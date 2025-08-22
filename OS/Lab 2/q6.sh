#!/bin/bash


echo "Enter the number:"
read num

if [ $num -gt 0 ];
then
echo "Number is zero"
elif [ $num -lt 0 ]; 
then 
echo "Negative Number"
else
echo "Positive number."
fi
