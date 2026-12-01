jmp start
DB "hello"
DB 0
start:
mov DL,02
mov bl,C0
call 50
ORG 50
	poczatek:
	mov cl,[dl]
	cmp cl,0
	jz koniec
	mov [bl],cl
	inc bl
	inc dl
	
	
	jmp poczatek
	koniec:
RET

end