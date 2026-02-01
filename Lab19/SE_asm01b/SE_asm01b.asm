.586
.model flat, stdcall
includelib kernel32.lib
includelib SE_asm01a.lib
ExitProcess PROTO :DWORD
GetStdHandle PROTO :DWORD
WriteConsoleA PROTO :DWORD, :DWORD, :DWORD, :DWORD, :DWORD


getmin PROTO :DWORD, :DWORD
getmax PROTO :DWORD, :DWORD

.STACK 4096

.data
    array SDWORD 45, -23, 67, -89, 12, 0, -5, 34, -100, 56
    message byte "getmax + getmin = ", 0
    result byte 20 dup(0)
    consolehandle dword 0
    charsWritten dword 0

.code

int_to_str PROC
    push ebp
    mov ebp, esp
    push esi
    push edi
    push ebx
    
    mov eax, [ebp+8]        
    mov edi, [ebp+12]       
    mov esi, 0              
    
    
    test eax, eax
    jns positive
    neg eax
    mov byte ptr [edi], '-'
    inc edi
    
positive:
    
    mov ebx, 10
    
decompose:
    xor edx, edx
    div ebx                 
    push edx                
    inc esi
    test eax, eax
    jnz decompose
    
    
    mov ecx, esi
write_digits:
    pop eax
    add al, '0'
    mov [edi], al
    inc edi
    loop write_digits
    
    mov byte ptr [edi], 0   
    
    pop ebx
    pop edi
    pop esi
    pop ebp
    ret 8
int_to_str ENDP

main PROC
    
    push -11
    call GetStdHandle
    mov consolehandle, eax
    
    
    push 10
    push offset array
    call getmin
    mov ebx, eax            
    
    
    push 10
    push offset array
    call getmax
    
    
    add eax, ebx
    
    ; Преобразование результата в строку
    push offset result
    push eax
    call int_to_str
    
    
    push 0
    push offset charsWritten
    push 18
    push offset message
    push consolehandle
    call WriteConsoleA
    
    ; Вывод результата
    mov esi, offset result
    xor ecx, ecx
count_chars:
    cmp byte ptr [esi+ecx], 0
    je done_count
    inc ecx
    jmp count_chars
    
done_count:
    push 0
    push offset charsWritten
    push ecx
    push offset result
    push consolehandle
    call WriteConsoleA
    
    push 0
    call ExitProcess
main ENDP
end main