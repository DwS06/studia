call 10
ORG 10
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
  call 40
  call 70
RET
ORG 40
 petla:
  mov al, [bl]
  sub al, 20
  mov [bl], al
  dec bl
  cmp bl, AF
  jnz petla
RET
ORG 70
 mov bl, B0
 mov cl, C0
 petla2:
  mov al, [bl]
  mov [cl], al
  inc bl
  inc cl
  cmp bl, dl
  jnz petla2
RET

end