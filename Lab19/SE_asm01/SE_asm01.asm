.586
.model flat, stdcall
includelib kernel32.lib

ExitProcess PROTO :DWORD

.STACK 4096

.data
    array SDWORD 45, -23, 67, -89, 12, 0, -5, 34, -100, 56
    arrayl DD 0
.code

; Процедура getmin
; Параметры:
;   [ebp+8]  - адрес первого элемента массива
;   [ebp+12] - количество элементов
; Возвращает: минимальное значение в EAX
getmin PROC
    push ebp
    mov ebp, esp
    push esi
    push ecx
    
    mov esi, [ebp+8]        
    mov ecx, [ebp+12]       
    
    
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
    pop ecx
    pop esi
    pop ebp
    ret 8                   
getmin ENDP

main PROC
    ; Вызов процедуры getmin
    push lengthof array  
    push offset array       
    call getmin
    ; результат в EAX
    
    push 0
    call ExitProcess
main ENDP
end main