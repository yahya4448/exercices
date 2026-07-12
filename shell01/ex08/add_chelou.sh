#!/bin/sh
echo "ibase=5; obase=23; $(echo $FT_NBR1 | tr '\'"?!' '01234') + $(echo $FT_NBR2 | tr 'mrdoc' '01234')" | bc | tr '0123456789ABCDEFGHIJKLM' 'gtaio luSnemf'