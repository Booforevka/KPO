.586
.model flat, stdcall
includelib kernel32.lib
includelib user32.lib

ExitProcess PROTO :DWORD
MessageBoxA PROTO :DWORD, :DWORD, :DWORD, :DWORD

.STACK 4096

.CONST

.data
    var1 SDWORD -12345    ; signed int
    var2 DWORD 9    ; unsigned int
    var3 SDWORD 2147483647    ; signed int
    var4 DWORD 4294967295    ; unsigned int

.code
main PROC
start:
    
    push 0
    call ExitProcess
main ENDP
end main
