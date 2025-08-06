#!/bin/bash
echo "Enter customer email:"
read EMAIL
echo "enter customer name:"
read NAME
echo "enter customer balance:"
read balance

sqlplus -s ece/ece12345@PINDB  <<EOF
insert into customers(email , name, balance) values ('$EMAIL' ,'$NAME' ,'$BALANCE');
commit;
exit;
eof
echo" customer inserted successfully"
