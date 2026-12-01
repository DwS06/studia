jmp start
DB "kamil slimak"
DB 0
start:
mov DL,02
mov bl,C0
call 50
ORG 50
	poczatek:
	mov cl,[dl]
	cmp cl,0
	jz dalej
	inc dl
	jmp poczatek
	dalej:
	mov cl,[dl]
	mov [bl],cl
	cmp dl,02
	jz koniec
	dec dl
	inc bl
	jmp dalej
	koniec:
RET

end