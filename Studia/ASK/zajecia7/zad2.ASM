jmp start
DB 1
DB 2
DB 3
DB ff
start:
mov DL,02
mov bl,C0
call 50
ORG 50
	poczatek:
	mov cl,[dl]
	cmp cl,ff
	jz koniec
	add cl,30
	mov [bl],cl
	inc bl
	inc dl
	
	
	jmp poczatek
	koniec:
RET

end