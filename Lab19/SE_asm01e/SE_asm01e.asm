.586
.model flat, stdcall
includelib kernel32.lib
includelib SE_asm01d.lib
includelib libucrt.lib
ExitProcess PROTO :DWORD
GetStdHandle PROTO :DWORD
WriteConsoleA PROTO :DWORD, :DWORD, :DWORD, :DWORD, :DWORD


EXTERN getmin: PROC
EXTERN getmax: PROC
.STACK 4096

.data
    array SDWORD 45, -23, 67, -89, 12, 0, -5, 34, -100, 56
    message byte "getmax + getmin = ", 0
    result byte 20 dup(0)
    consolehandle dword 0
    charsWritten dword 0

.code


int_to_str PROC uses esi edi ebx,
    num:SDWORD,
    buffer:DWORD
    
    mov eax, num
    mov edi, buffer
    mov esi, 0
    
    
    test eax, eax
    jns positive
    neg eax
    mov byte ptr [edi], '-'
    inc edi
    
positive:
    ; Разложение числа
    mov ebx, 10
    
decompose:
    xor edx, edx
    div ebx
    push edx
    inc esi
    test eax, eax
    jnz decompose
    
    ; Запись цифр
    mov ecx, esi
write_loop:
    pop eax
    add al, '0'
    mov [edi], al
    inc edi
    loop write_loop
    
    mov byte ptr [edi], 0
    ret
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
    
    
    invoke int_to_str, eax, offset result
    
    ; Вывод "getmax + getmin = "
    push 0
    push offset charsWritten
    push 18
    push offset message
    push consolehandle
    call WriteConsoleA
    
    ; Подсчет длины результата
    mov esi, offset result
    xor ecx, ecx
count_len:
    cmp byte ptr [esi+ecx], 0
    je output_result
    inc ecx
    jmp count_len
    
output_result:
    ; Вывод результата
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