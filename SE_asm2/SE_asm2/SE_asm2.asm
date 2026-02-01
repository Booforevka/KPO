.586
.MODEL FLAT,STDCALL
includelib kernel32.lib
includelib user32.lib
ExitProcess PROTO :DWORD
MessageBoxA PROTO :DWORD, :DWORD, :DWORD, :DWORD

.STACK 4096

.CONST

.DATA
MB_OK	EQU 0
STR1	DB"Моя вторая программа",0
STR2	DB"Результат вычисления = 0",0
N1		DD 1
N2		DD 5
Result	dd 0


.CODE
main PROC
START:
		mov	eax, N1
		add	eax, N2
		add al, '0'
		mov [STR2+23],al	
		
		Push	MB_OK
		PUSH	OFFSET STR1
		PUSH	OFFSET STR2
		PUSH	0
		CALL	MessageBoxA

	push 0
	call ExitProcess
main ENDP

end main
