mov cl,C0
start:
in 00
mov [cl], al
inc cl
cmp cl,D0
jz reset
JMP start
reset:
mov cl,C0
JMP start
end