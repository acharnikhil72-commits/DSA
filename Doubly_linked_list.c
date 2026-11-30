#!bin/bash 

if[$# -ne 3]
then 

    echo "Usage: $0 <input_file> <output_file> <log_file>"
    exit 1
fi

filename = $1
first = $2
last = $3

sed -n "${first},${last}p" "$filename"     #sed → A Linux command used to process and manipulate text.


#!/bin/bash

word=$1
shift

for file in "$@"
do
    sed -i "${word}d" "$file"
done
