; Ghidra listing for stream_003_000131ac.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_NT_HEADERS32 
00400178  IMAGE_SECTION_HEADER 
004001a0  IMAGE_SECTION_HEADER 
004001c8  IMAGE_SECTION_HEADER 
004001f0  IMAGE_SECTION_HEADER 
00400218  IMAGE_SECTION_HEADER 
; undefined 448 bytes at 00400240

; ==== FUNCTION entry entry=00401000 sig=undefined4 __stdcall entry(HMODULE param_1)
00401000  55                   PUSH EBP
00401001  8bec                 MOV EBP,ESP
00401003  81ec18010000         SUB ESP,0x118
00401009  56                   PUSH ESI
0040100a  8d85e8feffff         LEA EAX,[EBP + 0xfffffee8]
00401010  6804010000           PUSH 0x104
00401015  50                   PUSH EAX
00401016  ff7508               PUSH dword ptr [EBP + 0x8]
00401019  ff158c404000         CALL dword ptr [0x0040408c]
0040101f  85c0                 TEST EAX,EAX
00401021  7411                 JZ 0x00401034
00401023  6a05                 PUSH 0x5
00401025  8d85e8feffff         LEA EAX,[EBP + 0xfffffee8]
0040102b  6a00                 PUSH 0x0
0040102d  50                   PUSH EAX
0040102e  ff1590404000         CALL dword ptr [0x00404090]
00401034  8d45fc               LEA EAX,[EBP + -0x4]
00401037  50                   PUSH EAX
00401038  6a28                 PUSH 0x28
0040103a  ff1588404000         CALL dword ptr [0x00404088]
00401040  50                   PUSH EAX
00401041  ff1580404000         CALL dword ptr [0x00404080]
00401047  85c0                 TEST EAX,EAX
00401049  743e                 JZ 0x00401089
0040104b  8d45f0               LEA EAX,[EBP + -0x10]
0040104e  33f6                 XOR ESI,ESI
00401050  50                   PUSH EAX
00401051  6800304000           PUSH 0x403000
00401056  56                   PUSH ESI
00401057  ff1578404000         CALL dword ptr [0x00404078]
0040105d  56                   PUSH ESI
0040105e  8d4dec               LEA ECX,[EBP + -0x14]
00401061  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
00401068  c745f802000000       MOV dword ptr [EBP + -0x8],0x2
0040106f  56                   PUSH ESI
00401070  56                   PUSH ESI
00401071  51                   PUSH ECX
00401072  56                   PUSH ESI
00401073  ff75fc               PUSH dword ptr [EBP + -0x4]
00401076  ff157c404000         CALL dword ptr [0x0040407c]
0040107c  85c0                 TEST EAX,EAX
0040107e  7409                 JZ 0x00401089
00401080  56                   PUSH ESI
00401081  6a02                 PUSH 0x2
00401083  ff1598404000         CALL dword ptr [0x00404098]
00401089  33c0                 XOR EAX,EAX
0040108b  5e                   POP ESI
0040108c  8be5                 MOV ESP,EBP
0040108e  5d                   POP EBP
0040108f  c21000               RET 0x10
; undefined 366 bytes at 00401092
00402000  IMAGE_DIRECTORY_ENTRY_EXPORT 
00402028  ds "REBOOTNT.EXE"
; undefined 459 bytes at 00402035
00403000  ds "SeShutdownPrivilege"
; undefined 492 bytes at 00403014
00404000  ddw 4060h
00404004  ddw 0h
00404008  ddw 0h
0040400c  ddw 40D8h
00404010  ddw 4088h
00404014  ddw 4070h
00404018  ddw 0h
0040401c  ddw 0h
00404020  ddw 40F6h
00404024  ddw 4098h
00404028  ddw 4050h
0040402c  ddw 0h
00404030  ddw 0h
00404034  ddw 4146h
00404038  ddw 4078h
; undefined 20 bytes at 0040403c
00404050  ddw 411Ah
00404054  ddw 4102h
00404058  ddw 4132h
; undefined 4 bytes at 0040405c
00404060  ddw 40A0h
00404064  ddw 40C2h
00404068  ddw 40B4h
; undefined 4 bytes at 0040406c
00404070  ddw 40E6h
; undefined 4 bytes at 00404074
00404078  addr 0000411a
0040407c  addr 00004102
00404080  addr 00004132
; undefined 4 bytes at 00404084
00404088  addr 000040a0
0040408c  addr 000040c2
00404090  addr 000040b4
; undefined 4 bytes at 00404094
00404098  addr 000040e6
; undefined 4 bytes at 0040409c
004040a0  dw D2h
004040a2  ds "GetCurrentProcess"
004040b4  dw 1A5h
004040b6  ds "MoveFileExA"
004040c2  dw FBh
004040c4  ds "GetModuleFileNameA"
; undefined 1 bytes at 004040d7
004040d8  ds "KERNEL32.dll"
; undefined 1 bytes at 004040e5
004040e6  dw CBh
004040e8  ds "ExitWindowsEx"
004040f6  ds "USER32.dll"
; undefined 1 bytes at 00404101
00404102  dw Ah
00404104  ds "AdjustTokenPrivileges"
0040411a  dw BFh
0040411c  ds "LookupPrivilegeValueA"
00404132  dw 104h
00404134  ds "OpenProcessToken"
; undefined 1 bytes at 00404145
00404146  ds "ADVAPI32.dll"
; undefined 173 bytes at 00404153
00405000  IMAGE_BASE_RELOCATION 
00405008  dw 301Bh
0040500a  dw 3030h
0040500c  dw 303Ch
0040500e  dw 3043h
00405010  dw 3052h
00405012  dw 3059h
00405014  dw 3078h
00405016  dw 3085h
; undefined 488 bytes at 00405018
