#!/ bin / bash

#Program to check whether a string or number is palindrome or not

echo "Enter the string or number:" read str

    length = ${#str} reverse = ""

    for ((i = length - 1; i >= 0; i--)) do reverse = $reverse${str : $i : 1} done

    if [[$reverse == $str]] then echo "$str is a palindrome" else echo "$str is not a palindrome" fi