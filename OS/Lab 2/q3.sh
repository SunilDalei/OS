#!/bin/bash

password="password"
echo "Enter your password:"
read pass
 if [ $password == $pass ]
 then
   echo "Access granted"
 else 
   echo "Access Denied"
 fi 
