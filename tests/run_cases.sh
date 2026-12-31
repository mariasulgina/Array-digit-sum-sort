#!/usr/bin/env bash
set -euo pipefail

root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
app="$root/build/app"
if [[ ! -x "$app" ]]; then
    echo "Сначала соберите build/app по инструкции в README." >&2
    exit 1
fi

tmp="$(mktemp)"
trap 'rm -f "$tmp"' EXIT
failed=0
for i in {1..10}; do
    "$app" < "$root/tests/cases/in_$i.txt" > "$tmp" || true
    if cmp -s "$tmp" "$root/tests/cases/out_$i.txt"; then
        echo "Тест $i: успешно"
    else
        echo "Тест $i: не пройден"
        failed=$((failed + 1))
    fi
done
exit "$failed"
