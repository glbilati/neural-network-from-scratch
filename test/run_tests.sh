#!/usr/bin/env bash

print_failed() {
    printf "\033[31m$1\033[0m\n"
}

print_success() {
    printf "\033[32m$1\033[0m\n"
}

status=0

for test in "$@"
do
    printf "%-20s " "$(basename "$test")"
    if output=$("$test" 2>&1 >/dev/null)
    then
        print_success "➔  PASS"
    else
        print_failed "➔  FAIL"
        echo "$output"
        exit 0
    fi
done

print_success "\n ALL TESTS PASSED \n"
