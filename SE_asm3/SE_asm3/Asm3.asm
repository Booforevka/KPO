.586
.MODEL FLAT,STDCALL
includelib kernel32.lib
includelib user32.lib
ExitProcess PROTO :DWORD


.STACK 4096

.CONST




.DATA
myBytes	byte	10h,20h,30h,40h
myWords Word	8Ah,3Bh,44h,5Fh,99h
myDoubles	DWORD	0,1,2,3,4,5,6,7,0
myPointer	DWORD	myDoubles



.CODE
main PROC
START:
		mov ESI, OFFSET myBytes
    mov AH, [ESI+1]        
    mov AL, [ESI+3]        
    mov ESI, OFFSET myDoubles 
    mov ECX, lengthof myDoubles              
    mov EAX, 0             
    mov EBX, 1             
    
sum_loop:
		add eax,[ESI]
		cmp dword ptr [ESI], 0
		jne not_zero
		mov EBX, 0
not_zero:
	add ESI, TYPE myDoubles
	loop sum_loop


	push 0
	call ExitProcess
main ENDP

end main
