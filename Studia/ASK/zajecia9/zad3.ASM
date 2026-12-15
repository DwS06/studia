mov bl, B0
mov dl, B0
start:
in 00
cmp al,0D
jz koniec
mov [bl], al
inc bl
cmp bl, C0
jz koniec
inc dl
jmp start
koniec:
; mov bl, B0
dec bl
mov cl, C0
petla:
mov al, [bl]
mov [cl], al
dec bl
inc cl
cmp bl, AF
jnz petla
end