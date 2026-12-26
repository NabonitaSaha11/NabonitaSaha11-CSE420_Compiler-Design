#!/bin/bash

yacc -d -y --debug --verbose 22301645.y
echo 'Generated the parser C file as well the header file'
g++ -w -c -o y.o 22301645.tab.c
echo 'Generated the parser object file'
flex 22301645.l
echo 'Generated the scanner C file'
g++ -fpermissive -w -c -o l.o lex.yy.c
# if the above command doesn't work try g++ -fpermissive -w -c -o l.o lex.yy.c
echo 'Generated the scanner object file'
g++ y.o l.o -o a.exe
echo 'All ready, running'
./a.exe input.txt