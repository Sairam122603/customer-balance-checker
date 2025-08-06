#!/bin/bash

# Title
echo "==============================="
echo "   Customer Balance Checker"
echo "==============================="

# Loop for multiple checks
while true; do
    echo ""
    read -p "Enter customer email (or type 'exit' to quit): " email

    # Exit condition
    if [[ "$email" == "exit" ]]; then
        echo "Exiting balance checker..."
        break
    fi

    # Run C program with input
    echo "$email" | ./checker

    echo ""
    read -p "Do you want to check another? (y/n): " choice
    if [[ "$choice" != "y" ]]; then
        echo "Goodbye!"
        break
    fi
done

