#!/bin/sh
[ -z "$1" ] && { echo "Usage: $0 <source.cpp>"; exit 1; }

clear
rm -f a.out

# To use debug mode run as "DBG=1 ./compile_run.sh <source.cpp>"
if [ "$DBG" = "1" ]; then
    g++ "$1" -g -Wall -Wextra -Wshadow \
        -fsanitize=address,undefined -D_GLIBCXX_DEBUG -DLOCAL -o a.out
else
    g++ "$1" -Wall -Wextra -Wshadow -o a.out
fi

[ $? -ne 0 ] && exit 1

if ! ./a.out < input > output 2>stderr; then
    echo "### RUNTIME ERROR ###" >> output
    cat stderr
    less output
    exit 1
fi

if [ -f expected ]; then
    if diff -q output expected > /dev/null; then
        echo "TEST PASSED"
    else
        echo "WRONG ANSWER"
        diff -y --suppress-common-lines -W 80 output expected | head -20
    fi
else
    less output
fi