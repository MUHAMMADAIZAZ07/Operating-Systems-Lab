#!/bin/bash

echo "Enter number of sessions:"
read n

for i in $(seq 1 "$n")
do
    mkdir "lab$i"
    echo "lab$i"
done
