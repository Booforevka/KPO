.586
.model flat, stdcall
option casemap:none

.code


; Параметры через стек: адрес массива, количество элементов

getmin PROC parray:DWORD, count:DWORD
    push esi
    push ecx
    push edx
    
    mov esi, parray         
    mov ecx, count          
    
    test ecx, ecx
    jz getmin_end
    
    mov eax, [esi]
    dec ecx
    jz getmin_end
    
    add esi, 4
    
getmin_loop:
    mov edx, [esi]
    cmp edx, eax
    jge getmin_skip
    mov eax, edx
    
getmin_skip:
    add esi, 4
    loop getmin_loop
    
getmin_end:
    pop edx
    pop ecx
    pop esi
    ret
getmin ENDP


; Параметры через стек: адрес массива, количество элементов

getmax PROC parray:DWORD, count:DWORD
    push esi
    push ecx
    push edx
    
    mov esi, parray         
    mov ecx, count          
    
    test ecx, ecx
    jz getmax_end
    
    mov eax, [esi]
    dec ecx
    jz getmax_end
    
    add esi, 4
    
getmax_loop:
    mov edx, [esi]
    cmp edx, eax
    jle getmax_skip
    mov eax, edx
    
getmax_skip:
    add esi, 4
    loop getmax_loop
    
getmax_end:
    pop edx
    pop ecx
    pop esi
    ret
getmax ENDP

end