#!/bin/bash

# Set Oracle credentials
USER="ECE"
PASS="ece12345"

# Run the SQL and store output
count=$(sqlplus -s ${USER}/${PASS} <<EOF
SET HEADING OFF
SET FEEDBACK OFF
SELECT COUNT(*) FROM customers;
EXIT;
EOF
)

# Print the result
echo "Total customers in database: $count"

