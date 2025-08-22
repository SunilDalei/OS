#!/bin/bash

echo "File Content in f1.txt "
cat f1.txt

echo "File content in f2.txt"
cat f2.txt

cat f1.txt f2.txt > combined.txt

echo "File content in coombined.txt:"
cat combined.txt 		
