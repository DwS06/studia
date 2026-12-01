mov al,3
call 50
mov [C0],al
mov al,7
call 50
mov [C0],al
ORG 50
add al,30
RET
END