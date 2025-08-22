#!/bin/bash


echo "Enter the number:"
read num

if [ $((num %2 == 0))  -eq  0 ];
then
echo "even number."
else
echo "Odd number."
fi

