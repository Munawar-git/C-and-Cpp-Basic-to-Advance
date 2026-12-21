#!/bin/bash

gcc "$1" -o a.out -lm && ./a.out
status=$?
rm -f a.out
exit "$status"