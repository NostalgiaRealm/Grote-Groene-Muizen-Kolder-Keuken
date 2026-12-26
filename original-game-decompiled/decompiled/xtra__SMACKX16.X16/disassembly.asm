; Ghidra listing for SMACKX16.X16 (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.

; ==== FUNCTION entry entry=1000:0000 sig=undefined __cdecl16far entry(void)
1000:0000  8cd8                 MOV AX,DS
1000:0002  90                   NOP
1000:0003  45                   INC BP
1000:0004  55                   PUSH BP
1000:0005  89e5                 MOV BP,SP
1000:0007  1e                   PUSH DS
1000:0008  8ed8                 MOV AX,DS
1000:000a  57                   PUSH DI
1000:000b  1e                   PUSH DS
1000:000c  51                   PUSH CX
1000:000d  06                   PUSH ES
1000:000e  56                   PUSH SI
1000:000f  e30e                 JCXZ 0x1000:001f
1000:0011  31c0                 XOR AX,AX
1000:0013  1e                   PUSH DS
1000:0014  50                   PUSH AX
1000:0015  51                   PUSH CX
1000:0016  9a00002010           CALLF 0x1020:0000
1000:001b  09c0                 OR AX,AX
1000:001d  7434                 JZ 0x1000:0053
1000:001f  810e900d0020         OR word ptr [0xd90],0x2000
1000:0025  810e940d0020         OR word ptr [0xd94],0x2000
1000:002b  b83400               MOV AX,0x34
1000:002e  a21900               MOV [0x19],AL
1000:0031  3c0c                 CMP AL,0xc
1000:0033  7405                 JZ 0x1000:003a
1000:0035  b001                 MOV AL,0x1
1000:0037  a21800               MOV [0x18],AL
1000:003a  b87200               MOV AX,0x72
1000:003d  a32800               MOV [0x28],AX
1000:0040  8c0e2a00             MOV word ptr [0x2a],CS
1000:0044  b8ff00               MOV AX,0xff
1000:0047  9a75020010           CALLF 0x1000:0275
1000:004c  9a300b0010           CALLF 0x1000:0b30
1000:0051  eb18                 JMP 0x1000:006b
1000:0053  5e                   POP SI
1000:0054  07                   POP ES
1000:0055  59                   POP CX
1000:0056  1f                   POP DS
1000:0057  5f                   POP DI
1000:0058  eb11                 JMP 0x1000:006b
; undefined 17 bytes at 1000:005a
1000:006b  8d66fe               LEA SP,[BP + -0x2]
1000:006e  1f                   POP DS
1000:006f  5d                   POP BP
1000:0070  4d                   DEC BP
1000:0071  cb                   RETF
; undefined 1 bytes at 1000:0072

; ==== FUNCTION FUN_1000_0073 entry=1000:0073 sig=undefined __cdecl16near FUN_1000_0073(void)
1000:0073  c3                   RET
; undefined 92 bytes at 1000:0074

; ==== FUNCTION FUN_1000_00d0 entry=1000:00d0 sig=undefined __cdecl16far FUN_1000_00d0(ulong param_1, long param_2, ulong param_3, long param_4, ulong param_5, long param_6, long param_7, long param_8)
1000:00d0  6655                 PUSH EBP
1000:00d2  660fb7ec             MOVZX EBP,SP
1000:00d6  6657                 PUSH EDI
1000:00d8  6656                 PUSH ESI
1000:00da  6653                 PUSH EBX
1000:00dc  6651                 PUSH ECX
1000:00de  6652                 PUSH EDX
1000:00e0  1e                   PUSH DS
1000:00e1  06                   PUSH ES
1000:00e2  fc                   CLD
1000:00e3  668b5618             MOV EDX,dword ptr [BP + 0x18]
1000:00e7  c57610               LDS SI,[BP + 0x10]
1000:00ea  c47e08               LES DI,[BP + 0x8]
1000:00ed  668b461c             MOV EAX,dword ptr [BP + 0x1c]
1000:00f1  668b5e0c             MOV EBX,dword ptr [BP + 0xc]
1000:00f5  6681e7ffff0000       AND EDI,0xffff
1000:00fc  6681e6ffff0000       AND ESI,0xffff
1000:0103  66037e20             ADD EDI,dword ptr [BP + 0x20]
1000:0107  66037624             ADD ESI,dword ptr [BP + 0x24]
1000:010b  668b6e14             MOV EBP,dword ptr [BP + 0x14]
1000:010f  668bca               MOV ECX,EDX
1000:0112  66c1e902             SHR ECX,0x2
1000:0116  e304                 JCXZ 0x1000:011c
1000:0118  67f366a5             MOVSD.REP ES:EDI,ESI
1000:011c  668bca               MOV ECX,EDX
1000:011f  6683e103             AND ECX,0x3
1000:0123  67f3a4               MOVSB.REP ES:EDI,ESI
1000:0126  6603fb               ADD EDI,EBX
1000:0129  6603f5               ADD ESI,EBP
1000:012c  6648                 DEC EAX
1000:012e  75df                 JNZ 0x1000:010f
1000:0130  07                   POP ES
1000:0131  1f                   POP DS
1000:0132  665a                 POP EDX
1000:0134  6659                 POP ECX
1000:0136  665b                 POP EBX
1000:0138  665e                 POP ESI
1000:013a  665f                 POP EDI
1000:013c  665d                 POP EBP
1000:013e  cb                   RETF

; ==== FUNCTION FUN_1000_013f entry=1000:013f sig=undefined2 __cdecl16far FUN_1000_013f(ulong param_1, long param_2, ulong param_3, long param_4, long param_5, long param_6, long param_7, long param_8, char param_9)
1000:013f  6655                 PUSH EBP
1000:0141  660fb7ec             MOVZX EBP,SP
1000:0145  6657                 PUSH EDI
1000:0147  6656                 PUSH ESI
1000:0149  6650                 PUSH EAX
1000:014b  6653                 PUSH EBX
1000:014d  6651                 PUSH ECX
1000:014f  6652                 PUSH EDX
1000:0151  1e                   PUSH DS
1000:0152  06                   PUSH ES
1000:0153  668b5618             MOV EDX,dword ptr [BP + 0x18]
1000:0157  c57610               LDS SI,[BP + 0x10]
1000:015a  c47e08               LES DI,[BP + 0x8]
1000:015d  668b5e0c             MOV EBX,dword ptr [BP + 0xc]
1000:0161  6681e7ffff0000       AND EDI,0xffff
1000:0168  6681e6ffff0000       AND ESI,0xffff
1000:016f  66037e20             ADD EDI,dword ptr [BP + 0x20]
1000:0173  66037624             ADD ESI,dword ptr [BP + 0x24]
1000:0177  668bca               MOV ECX,EDX
1000:017a  678a06               MOV AL,byte ptr [ESI]
1000:017d  6646                 INC ESI
1000:017f  3a4628               CMP AL,byte ptr [BP + 0x28]
1000:0182  7404                 JZ 0x1000:0188
1000:0184  26678807             MOV byte ptr ES:[EDI],AL
1000:0188  6647                 INC EDI
1000:018a  6649                 DEC ECX
1000:018c  75ec                 JNZ 0x1000:017a
1000:018e  6603fb               ADD EDI,EBX
1000:0191  66037614             ADD ESI,dword ptr [BP + 0x14]
1000:0195  66ff4e1c             DEC dword ptr [BP + 0x1c]
1000:0199  75dc                 JNZ 0x1000:0177
1000:019b  07                   POP ES
1000:019c  1f                   POP DS
1000:019d  665a                 POP EDX
1000:019f  6659                 POP ECX
1000:01a1  665b                 POP EBX
1000:01a3  6658                 POP EAX
1000:01a5  665e                 POP ESI
1000:01a7  665f                 POP EDI
1000:01a9  665d                 POP EBP
1000:01ab  cb                   RETF

; ==== FUNCTION FUN_1000_01ac entry=1000:01ac sig=undefined __cdecl16far FUN_1000_01ac(ulong param_1, long param_2, undefined4 param_3)
1000:01ac  6655                 PUSH EBP
1000:01ae  660fb7ec             MOVZX EBP,SP
1000:01b2  6656                 PUSH ESI
1000:01b4  6651                 PUSH ECX
1000:01b6  53                   PUSH BX
1000:01b7  57                   PUSH DI
1000:01b8  1e                   PUSH DS
1000:01b9  06                   PUSH ES
1000:01ba  c57608               LDS SI,[BP + 0x8]
1000:01bd  6681e6ffff0000       AND ESI,0xffff
1000:01c4  668b4e0c             MOV ECX,dword ptr [BP + 0xc]
1000:01c8  c47e10               LES DI,[BP + 0x10]
1000:01cb  33db                 XOR BX,BX
1000:01cd  678a1e               MOV BL,byte ptr [ESI]
1000:01d0  268a19               MOV BL,byte ptr ES:[BX + DI]
1000:01d3  67881e               MOV byte ptr [ESI],BL
1000:01d6  6646                 INC ESI
1000:01d8  6649                 DEC ECX
1000:01da  75f1                 JNZ 0x1000:01cd
1000:01dc  07                   POP ES
1000:01dd  1f                   POP DS
1000:01de  5f                   POP DI
1000:01df  5b                   POP BX
1000:01e0  6659                 POP ECX
1000:01e2  665e                 POP ESI
1000:01e4  665d                 POP EBP
1000:01e6  cb                   RETF
; undefined 1 bytes at 1000:01e7

; ==== FUNCTION FUN_1000_01e8 entry=1000:01e8 sig=uint __cdecl16near FUN_1000_01e8(void)
1000:01e8  1e                   PUSH DS
1000:01e9  53                   PUSH BX
1000:01ea  e886fe               CALL 0x1000:0073
1000:01ed  89fb                 MOV BX,DI
1000:01ef  56                   PUSH SI
1000:01f0  88d0                 MOV AL,DL
1000:01f2  39fe                 CMP SI,DI
1000:01f4  7315                 JNC 0x1000:020b
1000:01f6  803c02               CMP byte ptr [SI],0x2
1000:01f9  740b                 JZ 0x1000:0206
1000:01fb  8a6401               MOV AH,byte ptr [SI + 0x1]
1000:01fe  ffd1                 CALL CX
1000:0200  7704                 JA 0x1000:0206
1000:0202  89f3                 MOV BX,SI
1000:0204  88e0                 MOV AL,AH
1000:0206  83c606               ADD SI,0x6
1000:0209  ebe7                 JMP 0x1000:01f2
1000:020b  5e                   POP SI
1000:020c  39fb                 CMP BX,DI
1000:020e  7428                 JZ 0x1000:0238
1000:0210  88f4                 MOV AH,DH
1000:0212  ffd1                 CALL CX
1000:0214  771d                 JA 0x1000:0233
1000:0216  8b4702               MOV AX,word ptr [BX + 0x2]
1000:0219  52                   PUSH DX
1000:021a  1e                   PUSH DS
1000:021b  803f01               CMP byte ptr [BX],0x1
1000:021e  750a                 JNZ 0x1000:022a
1000:0220  0b4704               OR AX,word ptr [BX + 0x4]
1000:0223  7403                 JZ 0x1000:0228
1000:0225  ff5f02               CALLF [BX + 0x2]
1000:0228  eb07                 JMP 0x1000:0231
1000:022a  09c0                 OR AX,AX
1000:022c  7403                 JZ 0x1000:0231
1000:022e  ff5702               CALL word ptr [BX + 0x2]
1000:0231  1f                   POP DS
1000:0232  5a                   POP DX
1000:0233  c60702               MOV byte ptr [BX],0x2
1000:0236  ebb5                 JMP 0x1000:01ed
1000:0238  5b                   POP BX
1000:0239  1f                   POP DS
1000:023a  c3                   RET

; ==== FUNCTION FUN_1000_023b entry=1000:023b sig=undefined FUN_1000_023b(void)
1000:023b  38c4                 CMP AH,AL
1000:023d  c3                   RET

; ==== FUNCTION FUN_1000_023e entry=1000:023e sig=undefined __cdecl16far FUN_1000_023e(void)
1000:023e  57                   PUSH DI
1000:023f  56                   PUSH SI
1000:0240  52                   PUSH DX
1000:0241  51                   PUSH CX
1000:0242  3ebe4e15             MOV SI,0x154e
1000:0246  3ebf4e15             MOV DI,0x154e
1000:024a  b93b02               MOV CX,0x23b
1000:024d  b600                 MOV DH,0x0
1000:024f  88c2                 MOV DL,AL
1000:0251  e894ff               CALL 0x1000:01e8
1000:0254  59                   POP CX
1000:0255  5a                   POP DX
1000:0256  5e                   POP SI
1000:0257  5f                   POP DI
1000:0258  cb                   RETF

; ==== FUNCTION FUN_1000_0259 entry=1000:0259 sig=undefined FUN_1000_0259(void)
1000:0259  38e0                 CMP AL,AH
1000:025b  c3                   RET

; ==== FUNCTION FUN_1000_025c entry=1000:025c sig=undefined __cdecl16far FUN_1000_025c(void)
1000:025c  57                   PUSH DI
1000:025d  56                   PUSH SI
1000:025e  51                   PUSH CX
1000:025f  3ebe4e15             MOV SI,0x154e
1000:0263  3ebf4e15             MOV DI,0x154e
1000:0267  b95902               MOV CX,0x259
1000:026a  88d6                 MOV DH,DL
1000:026c  88c2                 MOV DL,AL
1000:026e  e877ff               CALL 0x1000:01e8
1000:0271  59                   POP CX
1000:0272  5e                   POP SI
1000:0273  5f                   POP DI
1000:0274  cb                   RETF

; ==== FUNCTION FUN_1000_0275 entry=1000:0275 sig=undefined __cdecl16far FUN_1000_0275(void)
1000:0275  9a3e020010           CALLF 0x1000:023e
1000:027a  cb                   RETF

; ==== FUNCTION FUN_1000_027b entry=1000:027b sig=undefined __cdecl16far FUN_1000_027b(void)
1000:027b  9a5c020010           CALLF 0x1000:025c
1000:0280  cb                   RETF
; undefined 15 bytes at 1000:0281

; ==== FUNCTION FUN_1000_0290 entry=1000:0290 sig=int __cdecl16far FUN_1000_0290(void)
1000:0290  93                   XCHG AX,BX
1000:0291  50                   PUSH AX
1000:0292  92                   XCHG AX,DX
1000:0293  09c0                 OR AX,AX
1000:0295  7402                 JZ 0x1000:0299
1000:0297  f7e2                 MUL DX
1000:0299  91                   XCHG AX,CX
1000:029a  09c0                 OR AX,AX
1000:029c  7404                 JZ 0x1000:02a2
1000:029e  f7e3                 MUL BX
1000:02a0  01c1                 ADD CX,AX
1000:02a2  58                   POP AX
1000:02a3  f7e3                 MUL BX
1000:02a5  01ca                 ADD DX,CX
1000:02a7  cb                   RETF
; undefined 8 bytes at 1000:02a8

; ==== FUNCTION FUN_1000_02b0 entry=1000:02b0 sig=undefined4 __stdcall16near FUN_1000_02b0(void)
1000:02b0  f7d9                 NEG CX
1000:02b2  f7db                 NEG BX
1000:02b4  83d900               SBB CX,0x0

; ==== FUNCTION FUN_1000_02b7 entry=1000:02b7 sig=int __cdecl16far FUN_1000_02b7(void)
1000:02b7  01d8                 ADD AX,BX
1000:02b9  83d100               ADC CX,0x0
1000:02bc  89cb                 MOV BX,CX
1000:02be  8a0e1900             MOV CL,byte ptr [0x19]
1000:02c2  d3e3                 SHL BX,CL
1000:02c4  01da                 ADD DX,BX
1000:02c6  cb                   RETF
; undefined 9 bytes at 1000:02c7

; ==== FUNCTION FUN_1000_02d0 entry=1000:02d0 sig=uint __cdecl16far FUN_1000_02d0(void)
1000:02d0  09d2                 OR DX,DX
1000:02d2  781e                 JS 0x1000:02f2
1000:02d4  09c9                 OR CX,CX
1000:02d6  7806                 JS 0x1000:02de
1000:02d8  9a25030010           CALLF 0x1000:0325
1000:02dd  cb                   RETF
1000:02de  f7d9                 NEG CX
1000:02e0  f7db                 NEG BX
1000:02e2  83d900               SBB CX,0x0
1000:02e5  9a25030010           CALLF 0x1000:0325
1000:02ea  f7da                 NEG DX
1000:02ec  f7d8                 NEG AX
1000:02ee  83da00               SBB DX,0x0
1000:02f1  cb                   RETF
1000:02f2  f7da                 NEG DX
1000:02f4  f7d8                 NEG AX
1000:02f6  83da00               SBB DX,0x0
1000:02f9  09c9                 OR CX,CX
1000:02fb  7914                 JNS 0x1000:0311
1000:02fd  f7d9                 NEG CX
1000:02ff  f7db                 NEG BX
1000:0301  83d900               SBB CX,0x0
1000:0304  9a25030010           CALLF 0x1000:0325
1000:0309  f7d9                 NEG CX
1000:030b  f7db                 NEG BX
1000:030d  83d900               SBB CX,0x0
1000:0310  cb                   RETF
1000:0311  9a25030010           CALLF 0x1000:0325
1000:0316  f7d9                 NEG CX
1000:0318  f7db                 NEG BX
1000:031a  83d900               SBB CX,0x0
1000:031d  f7da                 NEG DX
1000:031f  f7d8                 NEG AX
1000:0321  83da00               SBB DX,0x0
1000:0324  cb                   RETF

; ==== FUNCTION FUN_1000_0325 entry=1000:0325 sig=uint __cdecl16far FUN_1000_0325(void)
1000:0325  09c9                 OR CX,CX
1000:0327  751c                 JNZ 0x1000:0345
1000:0329  4b                   DEC BX
1000:032a  7418                 JZ 0x1000:0344
1000:032c  43                   INC BX
1000:032d  7430                 JZ 0x1000:035f
1000:032f  39d3                 CMP BX,DX
1000:0331  7709                 JA 0x1000:033c
1000:0333  89c1                 MOV CX,AX
1000:0335  89d0                 MOV AX,DX
1000:0337  29d2                 SUB DX,DX
1000:0339  f7f3                 DIV BX
1000:033b  91                   XCHG AX,CX
1000:033c  f7f3                 DIV BX
1000:033e  89d3                 MOV BX,DX
1000:0340  89ca                 MOV DX,CX
1000:0342  29c9                 SUB CX,CX
1000:0344  cb                   RETF
1000:0345  39d1                 CMP CX,DX
1000:0347  721a                 JC 0x1000:0363
1000:0349  7510                 JNZ 0x1000:035b
1000:034b  39c3                 CMP BX,AX
1000:034d  770c                 JA 0x1000:035b
1000:034f  29d8                 SUB AX,BX
1000:0351  89c3                 MOV BX,AX
1000:0353  29c9                 SUB CX,CX
1000:0355  29d2                 SUB DX,DX
1000:0357  b80100               MOV AX,0x1
1000:035a  cb                   RETF
1000:035b  29c9                 SUB CX,CX
1000:035d  29db                 SUB BX,BX
1000:035f  93                   XCHG AX,BX
1000:0360  87ca                 XCHG DX,CX
1000:0362  cb                   RETF
1000:0363  55                   PUSH BP
1000:0364  56                   PUSH SI
1000:0365  57                   PUSH DI
1000:0366  29f6                 SUB SI,SI
1000:0368  89f7                 MOV DI,SI
1000:036a  89f5                 MOV BP,SI
1000:036c  01db                 ADD BX,BX
1000:036e  11c9                 ADC CX,CX
1000:0370  7213                 JC 0x1000:0385
1000:0372  45                   INC BP
1000:0373  39d1                 CMP CX,DX
1000:0375  72f5                 JC 0x1000:036c
1000:0377  7704                 JA 0x1000:037d
1000:0379  39c3                 CMP BX,AX
1000:037b  76ef                 JBE 0x1000:036c
1000:037d  f8                   CLC
1000:037e  11f6                 ADC SI,SI
1000:0380  11ff                 ADC DI,DI
1000:0382  4d                   DEC BP
1000:0383  7822                 JS 0x1000:03a7
1000:0385  d1d9                 RCR CX,0x1
1000:0387  d1db                 RCR BX,0x1
1000:0389  29d8                 SUB AX,BX
1000:038b  19ca                 SBB DX,CX
1000:038d  f5                   CMC
1000:038e  72ee                 JC 0x1000:037e
1000:0390  01f6                 ADD SI,SI
1000:0392  11ff                 ADC DI,DI
1000:0394  4d                   DEC BP
1000:0395  780c                 JS 0x1000:03a3
1000:0397  d1e9                 SHR CX,0x1
1000:0399  d1db                 RCR BX,0x1
1000:039b  01d8                 ADD AX,BX
1000:039d  11ca                 ADC DX,CX
1000:039f  73ef                 JNC 0x1000:0390
1000:03a1  ebdb                 JMP 0x1000:037e
1000:03a3  01d8                 ADD AX,BX
1000:03a5  11ca                 ADC DX,CX
1000:03a7  89c3                 MOV BX,AX
1000:03a9  89d1                 MOV CX,DX
1000:03ab  89f0                 MOV AX,SI
1000:03ad  89fa                 MOV DX,DI
1000:03af  5f                   POP DI
1000:03b0  5e                   POP SI
1000:03b1  5d                   POP BP
1000:03b2  cb                   RETF
; undefined 13 bytes at 1000:03b3

; ==== FUNCTION DLLGETCLASSINFO entry=1000:03c0 sig=undefined4 __stdcall16far DLLGETCLASSINFO(undefined2 * param_1, undefined2 param_2, int * param_3, undefined2 param_4)
1000:03c0  1e                   PUSH DS
1000:03c1  58                   POP AX
1000:03c2  90                   NOP
1000:03c3  45                   INC BP
1000:03c4  55                   PUSH BP
1000:03c5  89e5                 MOV BP,SP
1000:03c7  1e                   PUSH DS
1000:03c8  8ed8                 MOV AX,DS
1000:03ca  56                   PUSH SI
1000:03cb  57                   PUSH DI
1000:03cc  83ec0a               SUB SP,0xa
1000:03cf  8b7606               MOV SI,word ptr [BP + 0x6]
1000:03d2  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:03d5  31d2                 XOR DX,DX
1000:03d7  16                   PUSH SS
1000:03d8  8956f0               MOV word ptr [BP + -0x10],DX
1000:03db  8956f2               MOV word ptr [BP + -0xe],DX
1000:03de  8956f4               MOV word ptr [BP + -0xc],DX
1000:03e1  8956f6               MOV word ptr [BP + -0xa],DX
1000:03e4  8d56f0               LEA DX,[BP + -0x10]
1000:03e7  bb5005               MOV BX,0x550
1000:03ea  52                   PUSH DX
1000:03eb  b90010               MOV CX,0x1000
1000:03ee  680010               PUSH 0x1000
1000:03f1  31c0                 XOR AX,AX
1000:03f3  68b004               PUSH 0x4b0
1000:03f6  31d2                 XOR DX,DX
1000:03f8  0e                   PUSH CS
1000:03f9  e8e403               CALL 0x1000:07e0
1000:03fc  90                   NOP
1000:03fd  8e460c               MOV ES,word ptr [BP + 0xc]
1000:0400  268b1d               MOV BX,word ptr ES:[DI]
1000:0403  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:0406  895ef8               MOV word ptr [BP + -0x8],BX
1000:0409  bb2800               MOV BX,0x28
1000:040c  050100               ADD AX,0x1
1000:040f  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:0412  83d200               ADC DX,0x0
1000:0415  31c9                 XOR CX,CX
1000:0417  268e4502             MOV ES,word ptr ES:[DI + 0x2]
1000:041b  0e                   PUSH CS
1000:041c  3ee870fe             CALL 0x1000:0290
1000:0420  52                   PUSH DX
1000:0421  50                   PUSH AX
1000:0422  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0425  52                   PUSH DX
1000:0426  57                   PUSH DI
1000:0427  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:042a  26ff5d0c             CALLF [DI + 0xc]
1000:042e  8e4608               MOV ES,word ptr [BP + 0x8]
1000:0431  268904               MOV word ptr ES:[SI],AX
1000:0434  26895402             MOV word ptr ES:[SI + 0x2],DX
1000:0438  83c408               ADD SP,0x8
1000:043b  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:043f  268b14               MOV DX,word ptr ES:[SI]
1000:0442  85c0                 TEST AX,AX
1000:0444  750c                 JNZ 0x1000:0452
1000:0446  85d2                 TEST DX,DX
1000:0448  7508                 JNZ 0x1000:0452
1000:044a  b80200               MOV AX,0x2
1000:044d  ba0480               MOV DX,0x8004
1000:0450  eb4c                 JMP 0x1000:049e
1000:0452  bb5005               MOV BX,0x550
1000:0455  b90010               MOV CX,0x1000
1000:0458  8956f4               MOV word ptr [BP + -0xc],DX
1000:045b  16                   PUSH SS
1000:045c  8d56f0               LEA DX,[BP + -0x10]
1000:045f  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:0463  52                   PUSH DX
1000:0464  8946f6               MOV word ptr [BP + -0xa],AX
1000:0467  680010               PUSH 0x1000
1000:046a  31c0                 XOR AX,AX
1000:046c  68b004               PUSH 0x4b0
1000:046f  31d2                 XOR DX,DX
1000:0471  0e                   PUSH CS
1000:0472  3ee86a03             CALL 0x1000:07e0
1000:0476  b90800               MOV CX,0x8
1000:0479  c47ef4               LES DI,[BP + -0xc]
1000:047c  b80810               MOV AX,0x1008
1000:047f  1e                   PUSH DS
1000:0480  8ed8                 MOV AX,DS
1000:0482  be1000               MOV SI,0x10
1000:0485  31d2                 XOR DX,DX
1000:0487  f3a5                 MOVSW.REP ES:DI,SI
1000:0489  1f                   POP DS
1000:048a  b90800               MOV CX,0x8
1000:048d  c47ef4               LES DI,[BP + -0xc]
1000:0490  1e                   PUSH DS
1000:0491  8d7d14               LEA DI,[DI + 0x14]
1000:0494  8ed8                 MOV AX,DS
1000:0496  be1000               MOV SI,0x10
1000:0499  31c0                 XOR AX,AX
1000:049b  f3a5                 MOVSW.REP ES:DI,SI
1000:049d  1f                   POP DS
1000:049e  8d66fa               LEA SP,[BP + -0x6]
1000:04a1  5f                   POP DI
1000:04a2  5e                   POP SI
1000:04a3  1f                   POP DS
1000:04a4  5d                   POP BP
1000:04a5  4d                   DEC BP
1000:04a6  ca0800               RETF 0x8
; undefined 7 bytes at 1000:04a9

; ==== FUNCTION _DLL_XTRAGCIINFO entry=1000:04b0 sig=undefined2 __cdecl16far _DLL_XTRAGCIINFO(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, uint * param_11, undefined2 param_12)
1000:04b0  1e                   PUSH DS
1000:04b1  58                   POP AX
1000:04b2  90                   NOP
1000:04b3  45                   INC BP
1000:04b4  55                   PUSH BP
1000:04b5  89e5                 MOV BP,SP
1000:04b7  1e                   PUSH DS
1000:04b8  8ed8                 MOV AX,DS
1000:04ba  56                   PUSH SI
1000:04bb  57                   PUSH DI
1000:04bc  8b5610               MOV DX,word ptr [BP + 0x10]
1000:04bf  8b5e1a               MOV BX,word ptr [BP + 0x1a]
1000:04c2  8e461c               MOV ES,word ptr [BP + 0x1c]
1000:04c5  268b0f               MOV CX,word ptr ES:[BX]
1000:04c8  268b7702             MOV SI,word ptr ES:[BX + 0x2]
1000:04cc  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:04d0  83c101               ADD CX,0x1
1000:04d3  26890f               MOV word ptr ES:[BX],CX
1000:04d6  83d600               ADC SI,0x0
1000:04d9  268b7f06             MOV DI,word ptr ES:[BX + 0x6]
1000:04dd  26897702             MOV word ptr ES:[BX + 0x2],SI
1000:04e1  85ff                 TEST DI,DI
1000:04e3  7504                 JNZ 0x1000:04e9
1000:04e5  85c0                 TEST AX,AX
1000:04e7  745b                 JZ 0x1000:0544
1000:04e9  b90800               MOV CX,0x8
1000:04ec  8b7606               MOV SI,word ptr [BP + 0x6]
1000:04ef  89c7                 MOV DI,AX
1000:04f1  1e                   PUSH DS
1000:04f2  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:04f6  8e5e08               MOV DS,word ptr [BP + 0x8]
1000:04f9  8b460a               MOV AX,word ptr [BP + 0xa]
1000:04fc  f3a5                 MOVSW.REP ES:DI,SI
1000:04fe  8e461c               MOV ES,word ptr [BP + 0x1c]
1000:0501  1f                   POP DS
1000:0502  26c47f04             LES DI,ES:[BX + 0x4]
1000:0506  b90800               MOV CX,0x8
1000:0509  26894510             MOV word ptr ES:[DI + 0x10],AX
1000:050d  8b460c               MOV AX,word ptr [BP + 0xc]
1000:0510  8b760e               MOV SI,word ptr [BP + 0xe]
1000:0513  26894512             MOV word ptr ES:[DI + 0x12],AX
1000:0517  8e461c               MOV ES,word ptr [BP + 0x1c]
1000:051a  1e                   PUSH DS
1000:051b  26c47f04             LES DI,ES:[BX + 0x4]
1000:051f  8d7d14               LEA DI,[DI + 0x14]
1000:0522  8eda                 MOV DX,DS
1000:0524  f3a5                 MOVSW.REP ES:DI,SI
1000:0526  8e461c               MOV ES,word ptr [BP + 0x1c]
1000:0529  1f                   POP DS
1000:052a  26c47f04             LES DI,ES:[BX + 0x4]
1000:052e  8b4612               MOV AX,word ptr [BP + 0x12]
1000:0531  26894524             MOV word ptr ES:[DI + 0x24],AX
1000:0535  8b4614               MOV AX,word ptr [BP + 0x14]
1000:0538  26894526             MOV word ptr ES:[DI + 0x26],AX
1000:053c  8e461c               MOV ES,word ptr [BP + 0x1c]
1000:053f  2683470428           ADD word ptr ES:[BX + 0x4],0x28
1000:0544  31c0                 XOR AX,AX
1000:0546  31d2                 XOR DX,DX
1000:0548  5f                   POP DI
1000:0549  5e                   POP SI
1000:054a  1f                   POP DS
1000:054b  5d                   POP BP
1000:054c  4d                   DEC BP
1000:054d  cb                   RETF
; undefined 2 bytes at 1000:054e

; ==== FUNCTION _DLL_XTRAGCFINFO entry=1000:0550 sig=undefined2 __cdecl16far _DLL_XTRAGCFINFO(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1000:0550  1e                   PUSH DS
1000:0551  58                   POP AX
1000:0552  90                   NOP
1000:0553  45                   INC BP
1000:0554  55                   PUSH BP
1000:0555  89e5                 MOV BP,SP
1000:0557  1e                   PUSH DS
1000:0558  8ed8                 MOV AX,DS
1000:055a  56                   PUSH SI
1000:055b  57                   PUSH DI
1000:055c  8b5606               MOV DX,word ptr [BP + 0x6]
1000:055f  8b5e1a               MOV BX,word ptr [BP + 0x1a]
1000:0562  8e461c               MOV ES,word ptr [BP + 0x1c]
1000:0565  268b0f               MOV CX,word ptr ES:[BX]
1000:0568  268b7702             MOV SI,word ptr ES:[BX + 0x2]
1000:056c  83c101               ADD CX,0x1
1000:056f  83d600               ADC SI,0x0
1000:0572  26890f               MOV word ptr ES:[BX],CX
1000:0575  26897702             MOV word ptr ES:[BX + 0x2],SI
1000:0579  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:057d  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:0581  85c0                 TEST AX,AX
1000:0583  7504                 JNZ 0x1000:0589
1000:0585  85f6                 TEST SI,SI
1000:0587  7459                 JZ 0x1000:05e2
1000:0589  b90800               MOV CX,0x8
1000:058c  89f7                 MOV DI,SI
1000:058e  8ec0                 MOV AX,ES
1000:0590  1e                   PUSH DS
1000:0591  8e5e08               MOV DS,word ptr [BP + 0x8]
1000:0594  89d6                 MOV SI,DX
1000:0596  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0599  f3a5                 MOVSW.REP ES:DI,SI
1000:059b  8e461c               MOV ES,word ptr [BP + 0x1c]
1000:059e  1f                   POP DS
1000:059f  26c47704             LES SI,ES:[BX + 0x4]
1000:05a3  b90800               MOV CX,0x8
1000:05a6  26894410             MOV word ptr ES:[SI + 0x10],AX
1000:05aa  8b460c               MOV AX,word ptr [BP + 0xc]
1000:05ad  1e                   PUSH DS
1000:05ae  26894412             MOV word ptr ES:[SI + 0x12],AX
1000:05b2  8e461c               MOV ES,word ptr [BP + 0x1c]
1000:05b5  b80810               MOV AX,0x1008
1000:05b8  26c47f04             LES DI,ES:[BX + 0x4]
1000:05bc  8d7d14               LEA DI,[DI + 0x14]
1000:05bf  8ed8                 MOV AX,DS
1000:05c1  be4000               MOV SI,0x40
1000:05c4  f3a5                 MOVSW.REP ES:DI,SI
1000:05c6  8e461c               MOV ES,word ptr [BP + 0x1c]
1000:05c9  1f                   POP DS
1000:05ca  26c47704             LES SI,ES:[BX + 0x4]
1000:05ce  26c744240100         MOV word ptr ES:[SI + 0x24],0x1
1000:05d4  26c744260000         MOV word ptr ES:[SI + 0x26],0x0
1000:05da  8e461c               MOV ES,word ptr [BP + 0x1c]
1000:05dd  2683470428           ADD word ptr ES:[BX + 0x4],0x28
1000:05e2  31c0                 XOR AX,AX
1000:05e4  31d2                 XOR DX,DX
1000:05e6  5f                   POP DI
1000:05e7  5e                   POP SI
1000:05e8  1f                   POP DS
1000:05e9  5d                   POP BP
1000:05ea  4d                   DEC BP
1000:05eb  cb                   RETF
; undefined 4 bytes at 1000:05ec

; ==== FUNCTION DLLGETINTERFACE entry=1000:05f0 sig=undefined2 __stdcall16far DLLGETINTERFACE(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1000:05f0  1e                   PUSH DS
1000:05f1  58                   POP AX
1000:05f2  90                   NOP
1000:05f3  45                   INC BP
1000:05f4  55                   PUSH BP
1000:05f5  89e5                 MOV BP,SP
1000:05f7  1e                   PUSH DS
1000:05f8  8ed8                 MOV AX,DS
1000:05fa  56                   PUSH SI
1000:05fb  57                   PUSH DI
1000:05fc  83ec08               SUB SP,0x8
1000:05ff  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0602  16                   PUSH SS
1000:0603  31d2                 XOR DX,DX
1000:0605  31db                 XOR BX,BX
1000:0607  31c9                 XOR CX,CX
1000:0609  8946f2               MOV word ptr [BP + -0xe],AX
1000:060c  8956f6               MOV word ptr [BP + -0xa],DX
1000:060f  8956f8               MOV word ptr [BP + -0x8],DX
1000:0612  8d56f2               LEA DX,[BP + -0xe]
1000:0615  8b460c               MOV AX,word ptr [BP + 0xc]
1000:0618  52                   PUSH DX
1000:0619  8946f4               MOV word ptr [BP + -0xc],AX
1000:061c  680010               PUSH 0x1000
1000:061f  8b460e               MOV AX,word ptr [BP + 0xe]
1000:0622  687006               PUSH 0x670
1000:0625  8b5610               MOV DX,word ptr [BP + 0x10]
1000:0628  0e                   PUSH CS
1000:0629  e8b401               CALL 0x1000:07e0
1000:062c  90                   NOP
1000:062d  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:0630  8b76f6               MOV SI,word ptr [BP + -0xa]
1000:0633  85c9                 TEST CX,CX
1000:0635  7504                 JNZ 0x1000:063b
1000:0637  85f6                 TEST SI,SI
1000:0639  7418                 JZ 0x1000:0653
1000:063b  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:063e  57                   PUSH DI
1000:063f  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0642  50                   PUSH AX
1000:0643  8b5614               MOV DX,word ptr [BP + 0x14]
1000:0646  52                   PUSH DX
1000:0647  8b5e12               MOV BX,word ptr [BP + 0x12]
1000:064a  53                   PUSH BX
1000:064b  ff5ef6               CALLF [BP + -0xa]
1000:064e  83c408               ADD SP,0x8
1000:0651  eb06                 JMP 0x1000:0659
1000:0653  b80400               MOV AX,0x4
1000:0656  ba0480               MOV DX,0x8004
1000:0659  8d66fa               LEA SP,[BP + -0x6]
1000:065c  5f                   POP DI
1000:065d  5e                   POP SI
1000:065e  1f                   POP DS
1000:065f  5d                   POP BP
1000:0660  4d                   DEC BP
1000:0661  ca1000               RETF 0x10
; undefined 12 bytes at 1000:0664

; ==== FUNCTION _DLL_XTRAGETCLASSINTERFACE entry=1000:0670 sig=bool __cdecl16far _DLL_XTRAGETCLASSINTERFACE(void)
1000:0670  1e                   PUSH DS
1000:0671  58                   POP AX
1000:0672  90                   NOP
1000:0673  45                   INC BP
1000:0674  55                   PUSH BP
1000:0675  89e5                 MOV BP,SP
1000:0677  1e                   PUSH DS
1000:0678  8ed8                 MOV AX,DS
1000:067a  56                   PUSH SI
1000:067b  57                   PUSH DI
1000:067c  8b761a               MOV SI,word ptr [BP + 0x1a]
1000:067f  8b7e1c               MOV DI,word ptr [BP + 0x1c]
1000:0682  8b5610               MOV DX,word ptr [BP + 0x10]
1000:0685  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:0688  52                   PUSH DX
1000:0689  8ec7                 MOV DI,ES
1000:068b  53                   PUSH BX
1000:068c  268b4c02             MOV CX,word ptr ES:[SI + 0x2]
1000:0690  51                   PUSH CX
1000:0691  268b04               MOV AX,word ptr ES:[SI]
1000:0694  50                   PUSH AX
1000:0695  0e                   PUSH CS
1000:0696  3ee80604             CALL 0x1000:0aa0
1000:069a  09d0                 OR AX,DX
1000:069c  7417                 JZ 0x1000:06b5
1000:069e  8ec7                 MOV DI,ES
1000:06a0  8b4616               MOV AX,word ptr [BP + 0x16]
1000:06a3  26894404             MOV word ptr ES:[SI + 0x4],AX
1000:06a7  8b4618               MOV AX,word ptr [BP + 0x18]
1000:06aa  31d2                 XOR DX,DX
1000:06ac  26894406             MOV word ptr ES:[SI + 0x6],AX
1000:06b0  b80100               MOV AX,0x1
1000:06b3  eb02                 JMP 0x1000:06b7
1000:06b5  31d2                 XOR DX,DX
1000:06b7  5f                   POP DI
1000:06b8  5e                   POP SI
1000:06b9  1f                   POP DS
1000:06ba  5d                   POP BP
1000:06bb  4d                   DEC BP
1000:06bc  cb                   RETF
; undefined 3 bytes at 1000:06bd

; ==== FUNCTION DLLGETCLASSFORM entry=1000:06c0 sig=undefined4 __stdcall16far DLLGETCLASSFORM(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
1000:06c0  1e                   PUSH DS
1000:06c1  58                   POP AX
1000:06c2  90                   NOP
1000:06c3  45                   INC BP
1000:06c4  55                   PUSH BP
1000:06c5  89e5                 MOV BP,SP
1000:06c7  1e                   PUSH DS
1000:06c8  8ed8                 MOV AX,DS
1000:06ca  83ec10               SUB SP,0x10
1000:06cd  8b460e               MOV AX,word ptr [BP + 0xe]
1000:06d0  8d56ee               LEA DX,[BP + -0x12]
1000:06d3  bb3007               MOV BX,0x730
1000:06d6  8946ee               MOV word ptr [BP + -0x12],AX
1000:06d9  8b4610               MOV AX,word ptr [BP + 0x10]
1000:06dc  b90010               MOV CX,0x1000
1000:06df  8946f0               MOV word ptr [BP + -0x10],AX
1000:06e2  8b460a               MOV AX,word ptr [BP + 0xa]
1000:06e5  16                   PUSH SS
1000:06e6  8946f2               MOV word ptr [BP + -0xe],AX
1000:06e9  8b460c               MOV AX,word ptr [BP + 0xc]
1000:06ec  52                   PUSH DX
1000:06ed  8946f4               MOV word ptr [BP + -0xc],AX
1000:06f0  8b4606               MOV AX,word ptr [BP + 0x6]
1000:06f3  6a00                 PUSH 0x0
1000:06f5  8946f6               MOV word ptr [BP + -0xa],AX
1000:06f8  8b4608               MOV AX,word ptr [BP + 0x8]
1000:06fb  8b5614               MOV DX,word ptr [BP + 0x14]
1000:06fe  8946f8               MOV word ptr [BP + -0x8],AX
1000:0701  30e4                 XOR AH,AH
1000:0703  6a00                 PUSH 0x0
1000:0705  8866fa               MOV byte ptr [BP + -0x6],AH
1000:0708  8b4612               MOV AX,word ptr [BP + 0x12]
1000:070b  0e                   PUSH CS
1000:070c  3ee8d000             CALL 0x1000:07e0
1000:0710  807efa00             CMP byte ptr [BP + -0x6],0x0
1000:0714  7406                 JZ 0x1000:071c
1000:0716  31c0                 XOR AX,AX
1000:0718  31d2                 XOR DX,DX
1000:071a  eb06                 JMP 0x1000:0722
1000:071c  b80500               MOV AX,0x5
1000:071f  ba0480               MOV DX,0x8004
1000:0722  8d66fe               LEA SP,[BP + -0x2]
1000:0725  1f                   POP DS
1000:0726  5d                   POP BP
1000:0727  4d                   DEC BP
1000:0728  ca1000               RETF 0x10
; undefined 5 bytes at 1000:072b

; ==== FUNCTION _DLL_XTRAGETCLASSFORM entry=1000:0730 sig=undefined2 __cdecl16far _DLL_XTRAGETCLASSFORM(void)
1000:0730  1e                   PUSH DS
1000:0731  58                   POP AX
1000:0732  90                   NOP
1000:0733  45                   INC BP
1000:0734  55                   PUSH BP
1000:0735  89e5                 MOV BP,SP
1000:0737  1e                   PUSH DS
1000:0738  8ed8                 MOV AX,DS
1000:073a  56                   PUSH SI
1000:073b  8b5e1a               MOV BX,word ptr [BP + 0x1a]
1000:073e  8b561c               MOV DX,word ptr [BP + 0x1c]
1000:0741  8ec2                 MOV DX,ES
1000:0743  26c437               LES SI,ES:[BX]
1000:0746  8b460e               MOV AX,word ptr [BP + 0xe]
1000:0749  268904               MOV word ptr ES:[SI],AX
1000:074c  8b4610               MOV AX,word ptr [BP + 0x10]
1000:074f  26894402             MOV word ptr ES:[SI + 0x2],AX
1000:0753  8ec2                 MOV DX,ES
1000:0755  26c47704             LES SI,ES:[BX + 0x4]
1000:0759  8b4612               MOV AX,word ptr [BP + 0x12]
1000:075c  268904               MOV word ptr ES:[SI],AX
1000:075f  8b4614               MOV AX,word ptr [BP + 0x14]
1000:0762  26894402             MOV word ptr ES:[SI + 0x2],AX
1000:0766  8ec2                 MOV DX,ES
1000:0768  26c47708             LES SI,ES:[BX + 0x8]
1000:076c  8b4616               MOV AX,word ptr [BP + 0x16]
1000:076f  268904               MOV word ptr ES:[SI],AX
1000:0772  8b4618               MOV AX,word ptr [BP + 0x18]
1000:0775  26894402             MOV word ptr ES:[SI + 0x2],AX
1000:0779  8ec2                 MOV DX,ES
1000:077b  b80100               MOV AX,0x1
1000:077e  26c6470c01           MOV byte ptr ES:[BX + 0xc],0x1
1000:0783  31d2                 XOR DX,DX
1000:0785  5e                   POP SI
1000:0786  1f                   POP DS
1000:0787  5d                   POP BP
1000:0788  4d                   DEC BP
1000:0789  cb                   RETF
; undefined 6 bytes at 1000:078a

; ==== FUNCTION DLLCANUNLOADNOW entry=1000:0790 sig=undefined2 __cdecl16far DLLCANUNLOADNOW(void)
1000:0790  1e                   PUSH DS
1000:0791  58                   POP AX
1000:0792  90                   NOP
1000:0793  45                   INC BP
1000:0794  55                   PUSH BP
1000:0795  89e5                 MOV BP,SP
1000:0797  1e                   PUSH DS
1000:0798  8ed8                 MOV AX,DS
1000:079a  a16600               MOV AX,[0x66]
1000:079d  0b066400             OR AX,word ptr [0x64]
1000:07a1  7504                 JNZ 0x1000:07a7
1000:07a3  31d2                 XOR DX,DX
1000:07a5  eb06                 JMP 0x1000:07ad
1000:07a7  b80300               MOV AX,0x3
1000:07aa  ba0480               MOV DX,0x8004
1000:07ad  1f                   POP DS
1000:07ae  5d                   POP BP
1000:07af  4d                   DEC BP
1000:07b0  cb                   RETF
; undefined 15 bytes at 1000:07b1

; ==== FUNCTION DLLGETCLASSOBJECT entry=1000:07c0 sig=undefined4 __stdcall16far DLLGETCLASSOBJECT(void)
1000:07c0  1e                   PUSH DS
1000:07c1  58                   POP AX
1000:07c2  90                   NOP
1000:07c3  45                   INC BP
1000:07c4  55                   PUSH BP
1000:07c5  89e5                 MOV BP,SP
1000:07c7  1e                   PUSH DS
1000:07c8  8ed8                 MOV AX,DS
1000:07ca  b80500               MOV AX,0x5
1000:07cd  ba0480               MOV DX,0x8004
1000:07d0  1f                   POP DS
1000:07d1  5d                   POP BP
1000:07d2  4d                   DEC BP
1000:07d3  ca0c00               RETF 0xc
; undefined 10 bytes at 1000:07d6

; ==== FUNCTION FUN_1000_07e0 entry=1000:07e0 sig=long __stdcall16far FUN_1000_07e0(undefined * param_1, int param_2, undefined2 param_3, undefined2 param_4)
1000:07e0  45                   INC BP
1000:07e1  55                   PUSH BP
1000:07e2  89e5                 MOV BP,SP
1000:07e4  56                   PUSH SI
1000:07e5  57                   PUSH DI
1000:07e6  83ec18               SUB SP,0x18
1000:07e9  8946f8               MOV word ptr [BP + -0x8],AX
1000:07ec  8956fa               MOV word ptr [BP + -0x6],DX
1000:07ef  895ee4               MOV word ptr [BP + -0x1c],BX
1000:07f2  894ee6               MOV word ptr [BP + -0x1a],CX
1000:07f5  89c3                 MOV BX,AX
1000:07f7  31ff                 XOR DI,DI
1000:07f9  31f6                 XOR SI,SI
1000:07fb  85d2                 TEST DX,DX
1000:07fd  7504                 JNZ 0x1000:0803
1000:07ff  85db                 TEST BX,BX
1000:0801  7425                 JZ 0x1000:0828
1000:0803  52                   PUSH DX
1000:0804  50                   PUSH AX
1000:0805  680810               PUSH 0x1008
1000:0808  68e002               PUSH 0x2e0
1000:080b  0e                   PUSH CS
1000:080c  3ee89002             CALL 0x1000:0aa0
1000:0810  09d0                 OR AX,DX
1000:0812  7514                 JNZ 0x1000:0828
1000:0814  b80810               MOV AX,0x1008
1000:0817  3d0810               CMP AX,0x1008
1000:081a  0f85b600             JNZ 0x1000:08d4
1000:081e  b8e002               MOV AX,0x2e0
1000:0821  3d2000               CMP AX,0x20
1000:0824  0f85ac00             JNZ 0x1000:08d4
1000:0828  bae002               MOV DX,0x2e0
1000:082b  bb0810               MOV BX,0x1008
1000:082e  b90100               MOV CX,0x1
1000:0831  8b7ee6               MOV DI,word ptr [BP + -0x1a]
1000:0834  8b46e4               MOV AX,word ptr [BP + -0x1c]
1000:0837  31f6                 XOR SI,SI
1000:0839  8956ee               MOV word ptr [BP + -0x12],DX
1000:083c  895ef6               MOV word ptr [BP + -0xa],BX
1000:083f  894eea               MOV word ptr [BP + -0x16],CX
1000:0842  8976ec               MOV word ptr [BP + -0x14],SI
1000:0845  85ff                 TEST DI,DI
1000:0847  7504                 JNZ 0x1000:084d
1000:0849  85c0                 TEST AX,AX
1000:084b  7427                 JZ 0x1000:0874
1000:084d  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0850  52                   PUSH DX
1000:0851  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:0854  53                   PUSH BX
1000:0855  680010               PUSH 0x1000
1000:0858  6840b9               PUSH -0x46c0
1000:085b  680010               PUSH 0x1000
1000:085e  6850b9               PUSH -0x46b0
1000:0861  56                   PUSH SI
1000:0862  6a1c                 PUSH 0x1c
1000:0864  56                   PUSH SI
1000:0865  51                   PUSH CX
1000:0866  680810               PUSH 0x1008
1000:0869  68e002               PUSH 0x2e0
1000:086c  ff5ee4               CALLF [BP + -0x1c]
1000:086f  83c418               ADD SP,0x18
1000:0872  eb04                 JMP 0x1000:0878
1000:0874  31c0                 XOR AX,AX
1000:0876  31d2                 XOR DX,DX
1000:0878  89c7                 MOV DI,AX
1000:087a  89d6                 MOV SI,DX
1000:087c  85d2                 TEST DX,DX
1000:087e  0f852501             JNZ 0x1000:09a7
1000:0882  85c0                 TEST AX,AX
1000:0884  0f851f01             JNZ 0x1000:09a7
1000:0888  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:088b  8b4606               MOV AX,word ptr [BP + 0x6]
1000:088e  85c9                 TEST CX,CX
1000:0890  7504                 JNZ 0x1000:0896
1000:0892  85c0                 TEST AX,AX
1000:0894  743e                 JZ 0x1000:08d4
1000:0896  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0899  52                   PUSH DX
1000:089a  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:089d  53                   PUSH BX
1000:089e  680010               PUSH 0x1000
1000:08a1  6830be               PUSH -0x41d0
1000:08a4  6a00                 PUSH 0x0
1000:08a6  6a01                 PUSH 0x1
1000:08a8  680810               PUSH 0x1008
1000:08ab  68b000               PUSH 0xb0
1000:08ae  8b4eec               MOV CX,word ptr [BP + -0x14]
1000:08b1  51                   PUSH CX
1000:08b2  8b76ea               MOV SI,word ptr [BP + -0x16]
1000:08b5  56                   PUSH SI
1000:08b6  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:08b9  57                   PUSH DI
1000:08ba  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:08bd  50                   PUSH AX
1000:08be  ff5e06               CALLF [BP + 0x6]
1000:08c1  83c418               ADD SP,0x18
1000:08c4  89c7                 MOV DI,AX
1000:08c6  89d6                 MOV SI,DX
1000:08c8  85d2                 TEST DX,DX
1000:08ca  0f85d900             JNZ 0x1000:09a7
1000:08ce  85c0                 TEST AX,AX
1000:08d0  0f85d300             JNZ 0x1000:09a7
1000:08d4  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:08d7  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:08da  85d2                 TEST DX,DX
1000:08dc  7504                 JNZ 0x1000:08e2
1000:08de  85db                 TEST BX,BX
1000:08e0  7428                 JZ 0x1000:090a
1000:08e2  52                   PUSH DX
1000:08e3  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:08e6  50                   PUSH AX
1000:08e7  680810               PUSH 0x1008
1000:08ea  68f002               PUSH 0x2f0
1000:08ed  0e                   PUSH CS
1000:08ee  3ee8ae01             CALL 0x1000:0aa0
1000:08f2  09d0                 OR AX,DX
1000:08f4  7514                 JNZ 0x1000:090a
1000:08f6  b80810               MOV AX,0x1008
1000:08f9  3d0810               CMP AX,0x1008
1000:08fc  0f85a700             JNZ 0x1000:09a7
1000:0900  b8f002               MOV AX,0x2f0
1000:0903  3d2000               CMP AX,0x20
1000:0906  0f859d00             JNZ 0x1000:09a7
1000:090a  baf002               MOV DX,0x2f0
1000:090d  bb0810               MOV BX,0x1008
1000:0910  b90100               MOV CX,0x1
1000:0913  8b7ee6               MOV DI,word ptr [BP + -0x1a]
1000:0916  8b46e4               MOV AX,word ptr [BP + -0x1c]
1000:0919  31f6                 XOR SI,SI
1000:091b  8956f2               MOV word ptr [BP + -0xe],DX
1000:091e  895ef4               MOV word ptr [BP + -0xc],BX
1000:0921  894ee8               MOV word ptr [BP + -0x18],CX
1000:0924  8976f0               MOV word ptr [BP + -0x10],SI
1000:0927  85ff                 TEST DI,DI
1000:0929  7504                 JNZ 0x1000:092f
1000:092b  85c0                 TEST AX,AX
1000:092d  7428                 JZ 0x1000:0957
1000:092f  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0932  52                   PUSH DX
1000:0933  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:0936  53                   PUSH BX
1000:0937  680010               PUSH 0x1000
1000:093a  6820b5               PUSH -0x4ae0
1000:093d  680010               PUSH 0x1000
1000:0940  68e0b7               PUSH -0x4820
1000:0943  56                   PUSH SI
1000:0944  687001               PUSH 0x170
1000:0947  56                   PUSH SI
1000:0948  51                   PUSH CX
1000:0949  680810               PUSH 0x1008
1000:094c  68f002               PUSH 0x2f0
1000:094f  ff5ee4               CALLF [BP + -0x1c]
1000:0952  83c418               ADD SP,0x18
1000:0955  eb04                 JMP 0x1000:095b
1000:0957  31c0                 XOR AX,AX
1000:0959  31d2                 XOR DX,DX
1000:095b  89c7                 MOV DI,AX
1000:095d  89d6                 MOV SI,DX
1000:095f  85d2                 TEST DX,DX
1000:0961  7544                 JNZ 0x1000:09a7
1000:0963  85c0                 TEST AX,AX
1000:0965  7540                 JNZ 0x1000:09a7
1000:0967  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:096a  8b4606               MOV AX,word ptr [BP + 0x6]
1000:096d  85c9                 TEST CX,CX
1000:096f  7504                 JNZ 0x1000:0975
1000:0971  85c0                 TEST AX,AX
1000:0973  7432                 JZ 0x1000:09a7
1000:0975  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0978  52                   PUSH DX
1000:0979  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:097c  53                   PUSH BX
1000:097d  680010               PUSH 0x1000
1000:0980  68c0c0               PUSH -0x3f40
1000:0983  6a00                 PUSH 0x0
1000:0985  6a01                 PUSH 0x1
1000:0987  680810               PUSH 0x1008
1000:098a  68d002               PUSH 0x2d0
1000:098d  8b4ef0               MOV CX,word ptr [BP + -0x10]
1000:0990  51                   PUSH CX
1000:0991  8b76e8               MOV SI,word ptr [BP + -0x18]
1000:0994  56                   PUSH SI
1000:0995  8b7ef4               MOV DI,word ptr [BP + -0xc]
1000:0998  57                   PUSH DI
1000:0999  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:099c  50                   PUSH AX
1000:099d  ff5e06               CALLF [BP + 0x6]
1000:09a0  83c418               ADD SP,0x18
1000:09a3  89c7                 MOV DI,AX
1000:09a5  89d6                 MOV SI,DX
1000:09a7  89f8                 MOV AX,DI
1000:09a9  89f2                 MOV DX,SI
1000:09ab  8d66fc               LEA SP,[BP + -0x4]
1000:09ae  5f                   POP DI
1000:09af  5e                   POP SI
1000:09b0  5d                   POP BP
1000:09b1  4d                   DEC BP
1000:09b2  ca0800               RETF 0x8
; undefined 11 bytes at 1000:09b5

; ==== FUNCTION FUN_1000_09c0 entry=1000:09c0 sig=undefined2 * __stdcall16far FUN_1000_09c0(undefined * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5)
1000:09c0  45                   INC BP
1000:09c1  55                   PUSH BP
1000:09c2  89e5                 MOV BP,SP
1000:09c4  56                   PUSH SI
1000:09c5  57                   PUSH DI
1000:09c6  83ec08               SUB SP,0x8
1000:09c9  89c7                 MOV DI,AX
1000:09cb  8956f8               MOV word ptr [BP + -0x8],DX
1000:09ce  51                   PUSH CX
1000:09cf  8ec2                 MOV DX,ES
1000:09d1  53                   PUSH BX
1000:09d2  268b450e             MOV AX,word ptr ES:[DI + 0xe]
1000:09d6  268b750c             MOV SI,word ptr ES:[DI + 0xc]
1000:09da  8ec0                 MOV AX,ES
1000:09dc  50                   PUSH AX
1000:09dd  268b14               MOV DX,word ptr ES:[SI]
1000:09e0  56                   PUSH SI
1000:09e1  89d3                 MOV BX,DX
1000:09e3  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:09e7  26ff5f0c             CALLF [BX + 0xc]
1000:09eb  89c6                 MOV SI,AX
1000:09ed  8956fa               MOV word ptr [BP + -0x6],DX
1000:09f0  83c408               ADD SP,0x8
1000:09f3  8946f4               MOV word ptr [BP + -0xc],AX
1000:09f6  8956f6               MOV word ptr [BP + -0xa],DX
1000:09f9  85d2                 TEST DX,DX
1000:09fb  7504                 JNZ 0x1000:0a01
1000:09fd  85c0                 TEST AX,AX
1000:09ff  7477                 JZ 0x1000:0a78
1000:0a01  8ec2                 MOV DX,ES
1000:0a03  26c744080100         MOV word ptr ES:[SI + 0x8],0x1
1000:0a09  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0a0c  26c7440a0000         MOV word ptr ES:[SI + 0xa],0x0
1000:0a12  268904               MOV word ptr ES:[SI],AX
1000:0a15  8b460c               MOV AX,word ptr [BP + 0xc]
1000:0a18  26894402             MOV word ptr ES:[SI + 0x2],AX
1000:0a1c  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0a1f  26897c04             MOV word ptr ES:[SI + 0x4],DI
1000:0a23  50                   PUSH AX
1000:0a24  26894406             MOV word ptr ES:[SI + 0x6],AX
1000:0a28  8ec0                 MOV AX,ES
1000:0a2a  57                   PUSH DI
1000:0a2b  26c41d               LES BX,ES:[DI]
1000:0a2e  26ff5f04             CALLF [BX + 0x4]
1000:0a32  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:0a35  83c404               ADD SP,0x4
1000:0a38  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:0a3b  50                   PUSH AX
1000:0a3c  268b1d               MOV BX,word ptr ES:[DI]
1000:0a3f  57                   PUSH DI
1000:0a40  268e4502             MOV ES,word ptr ES:[DI + 0x2]
1000:0a44  26ff5f04             CALLF [BX + 0x4]
1000:0a48  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:0a4b  83c404               ADD SP,0x4
1000:0a4e  8b1e6400             MOV BX,word ptr [0x64]
1000:0a52  52                   PUSH DX
1000:0a53  8b0e6600             MOV CX,word ptr [0x66]
1000:0a57  56                   PUSH SI
1000:0a58  83c301               ADD BX,0x1
1000:0a5b  83d100               ADC CX,0x0
1000:0a5e  891e6400             MOV word ptr [0x64],BX
1000:0a62  890e6600             MOV word ptr [0x66],CX
1000:0a66  ff5e06               CALLF [BP + 0x6]
1000:0a69  c45e0e               LES BX,[BP + 0xe]
1000:0a6c  268907               MOV word ptr ES:[BX],AX
1000:0a6f  83c404               ADD SP,0x4
1000:0a72  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:0a76  eb0e                 JMP 0x1000:0a86
1000:0a78  c45e0e               LES BX,[BP + 0xe]
1000:0a7b  26c7070200           MOV word ptr ES:[BX],0x2
1000:0a80  26c747020480         MOV word ptr ES:[BX + 0x2],0x8004
1000:0a86  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:0a89  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:0a8c  8d66fc               LEA SP,[BP + -0x4]
1000:0a8f  5f                   POP DI
1000:0a90  5e                   POP SI
1000:0a91  5d                   POP BP
1000:0a92  4d                   DEC BP
1000:0a93  ca0c00               RETF 0xc
; undefined 10 bytes at 1000:0a96

; ==== FUNCTION MOAEQUALID entry=1000:0aa0 sig=undefined __stdcall16far MOAEQUALID(void)
1000:0aa0  1e                   PUSH DS
1000:0aa1  58                   POP AX
1000:0aa2  90                   NOP
1000:0aa3  45                   INC BP
1000:0aa4  55                   PUSH BP
1000:0aa5  89e5                 MOV BP,SP
1000:0aa7  1e                   PUSH DS
1000:0aa8  8ed8                 MOV AX,DS
1000:0aaa  56                   PUSH SI
1000:0aab  57                   PUSH DI
1000:0aac  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0aaf  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:0ab2  8b760a               MOV SI,word ptr [BP + 0xa]
1000:0ab5  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:0ab8  8ec7                 MOV DI,ES
1000:0aba  268b14               MOV DX,word ptr ES:[SI]
1000:0abd  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:0ac1  8ec1                 MOV CX,ES
1000:0ac3  263b4702             CMP AX,word ptr ES:[BX + 0x2]
1000:0ac7  7556                 JNZ 0x1000:0b1f
1000:0ac9  263b17               CMP DX,word ptr ES:[BX]
1000:0acc  7551                 JNZ 0x1000:0b1f
1000:0ace  8ec7                 MOV DI,ES
1000:0ad0  268b5404             MOV DX,word ptr ES:[SI + 0x4]
1000:0ad4  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:0ad8  8ec1                 MOV CX,ES
1000:0ada  263b4706             CMP AX,word ptr ES:[BX + 0x6]
1000:0ade  753f                 JNZ 0x1000:0b1f
1000:0ae0  263b5704             CMP DX,word ptr ES:[BX + 0x4]
1000:0ae4  7539                 JNZ 0x1000:0b1f
1000:0ae6  8ec7                 MOV DI,ES
1000:0ae8  268b5408             MOV DX,word ptr ES:[SI + 0x8]
1000:0aec  268b440a             MOV AX,word ptr ES:[SI + 0xa]
1000:0af0  8ec1                 MOV CX,ES
1000:0af2  263b470a             CMP AX,word ptr ES:[BX + 0xa]
1000:0af6  7527                 JNZ 0x1000:0b1f
1000:0af8  263b5708             CMP DX,word ptr ES:[BX + 0x8]
1000:0afc  7521                 JNZ 0x1000:0b1f
1000:0afe  8ec7                 MOV DI,ES
1000:0b00  268b540c             MOV DX,word ptr ES:[SI + 0xc]
1000:0b04  268b440e             MOV AX,word ptr ES:[SI + 0xe]
1000:0b08  8ec1                 MOV CX,ES
1000:0b0a  268b770e             MOV SI,word ptr ES:[BX + 0xe]
1000:0b0e  268b7f0c             MOV DI,word ptr ES:[BX + 0xc]
1000:0b12  39f0                 CMP AX,SI
1000:0b14  7509                 JNZ 0x1000:0b1f
1000:0b16  39fa                 CMP DX,DI
1000:0b18  7505                 JNZ 0x1000:0b1f
1000:0b1a  b80100               MOV AX,0x1
1000:0b1d  eb02                 JMP 0x1000:0b21
1000:0b1f  31c0                 XOR AX,AX
1000:0b21  99                   CWD
1000:0b22  5f                   POP DI
1000:0b23  5e                   POP SI
1000:0b24  1f                   POP DS
1000:0b25  5d                   POP BP
1000:0b26  4d                   DEC BP
1000:0b27  ca0800               RETF 0x8
; undefined 6 bytes at 1000:0b2a

; ==== FUNCTION FUN_1000_0b30 entry=1000:0b30 sig=undefined __stdcall16far FUN_1000_0b30(void)
1000:0b30  1e                   PUSH DS
1000:0b31  58                   POP AX
1000:0b32  90                   NOP
1000:0b33  45                   INC BP
1000:0b34  55                   PUSH BP
1000:0b35  89e5                 MOV BP,SP
1000:0b37  1e                   PUSH DS
1000:0b38  8ed8                 MOV AX,DS
1000:0b3a  56                   PUSH SI
1000:0b3b  8b460e               MOV AX,word ptr [BP + 0xe]
1000:0b3e  50                   PUSH AX
1000:0b3f  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0b42  52                   PUSH DX
1000:0b43  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:0b46  53                   PUSH BX
1000:0b47  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:0b4a  51                   PUSH CX
1000:0b4b  8b7606               MOV SI,word ptr [BP + 0x6]
1000:0b4e  56                   PUSH SI
1000:0b4f  a36000               MOV [0x60],AX
1000:0b52  0e                   PUSH CS
1000:0b53  e80a0c               CALL 0x1000:1760
1000:0b56  90                   NOP
1000:0b57  5e                   POP SI
1000:0b58  1f                   POP DS
1000:0b59  5d                   POP BP
1000:0b5a  4d                   DEC BP
1000:0b5b  ca0a00               RETF 0xa
; undefined 2 bytes at 1000:0b5e

; ==== FUNCTION WEP entry=1000:0b60 sig=undefined2 __stdcall16far WEP(void)
1000:0b60  1e                   PUSH DS
1000:0b61  58                   POP AX
1000:0b62  90                   NOP
1000:0b63  45                   INC BP
1000:0b64  55                   PUSH BP
1000:0b65  89e5                 MOV BP,SP
1000:0b67  1e                   PUSH DS
1000:0b68  8ed8                 MOV AX,DS
1000:0b6a  56                   PUSH SI
1000:0b6b  57                   PUSH DI
1000:0b6c  8b165400             MOV DX,word ptr [0x54]
1000:0b70  31c0                 XOR AX,AX
1000:0b72  7505                 JNZ 0x1000:0b79
1000:0b74  83fa20               CMP DX,0x20
1000:0b77  7206                 JC 0x1000:0b7f
1000:0b79  52                   PUSH DX
1000:0b7a  9a2c002010           CALLF 0x1020:002c
1000:0b7f  a15e00               MOV AX,[0x5e]
1000:0b82  8b165c00             MOV DX,word ptr [0x5c]
1000:0b86  09d0                 OR AX,DX
1000:0b88  740a                 JZ 0x1000:0b94
1000:0b8a  8b1e5e00             MOV BX,word ptr [0x5e]
1000:0b8e  53                   PUSH BX
1000:0b8f  52                   PUSH DX
1000:0b90  ff1e8419             CALLF [0x1984]
1000:0b94  8b365800             MOV SI,word ptr [0x58]
1000:0b98  85f6                 TEST SI,SI
1000:0b9a  7407                 JZ 0x1000:0ba3
1000:0b9c  6a00                 PUSH 0x0
1000:0b9e  56                   PUSH SI
1000:0b9f  ff1e8419             CALLF [0x1984]
1000:0ba3  8b164000             MOV DX,word ptr [0x40]
1000:0ba7  31c0                 XOR AX,AX
1000:0ba9  7505                 JNZ 0x1000:0bb0
1000:0bab  83fa20               CMP DX,0x20
1000:0bae  720c                 JC 0x1000:0bbc
1000:0bb0  52                   PUSH DX
1000:0bb1  31ff                 XOR DI,DI
1000:0bb3  9a2c002010           CALLF 0x1020:002c
1000:0bb8  893e4000             MOV word ptr [0x40],DI
1000:0bbc  b80100               MOV AX,0x1
1000:0bbf  5f                   POP DI
1000:0bc0  5e                   POP SI
1000:0bc1  1f                   POP DS
1000:0bc2  5d                   POP BP
1000:0bc3  4d                   DEC BP
1000:0bc4  ca0200               RETF 0x2
; undefined 9 bytes at 1000:0bc7

; ==== FUNCTION SMACKSETSYSTEMRES entry=1000:0bd0 sig=undefined2 __stdcall16far SMACKSETSYSTEMRES(void)
1000:0bd0  1e                   PUSH DS
1000:0bd1  58                   POP AX
1000:0bd2  90                   NOP
1000:0bd3  45                   INC BP
1000:0bd4  55                   PUSH BP
1000:0bd5  89e5                 MOV BP,SP
1000:0bd7  1e                   PUSH DS
1000:0bd8  8ed8                 MOV AX,DS
1000:0bda  56                   PUSH SI
1000:0bdb  57                   PUSH DI
1000:0bdc  8b165800             MOV DX,word ptr [0x58]
1000:0be0  85d2                 TEST DX,DX
1000:0be2  7423                 JZ 0x1000:0c07
1000:0be4  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:0be7  53                   PUSH BX
1000:0be8  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:0beb  51                   PUSH CX
1000:0bec  8b36a619             MOV SI,word ptr [0x19a6]
1000:0bf0  56                   PUSH SI
1000:0bf1  8b3ea419             MOV DI,word ptr [0x19a4]
1000:0bf5  57                   PUSH DI
1000:0bf6  6a00                 PUSH 0x0
1000:0bf8  6a00                 PUSH 0x0
1000:0bfa  6a00                 PUSH 0x0
1000:0bfc  6a01                 PUSH 0x1
1000:0bfe  ff1e7819             CALLF [0x1978]
1000:0c02  83c410               ADD SP,0x10
1000:0c05  eb02                 JMP 0x1000:0c09
1000:0c07  31c0                 XOR AX,AX
1000:0c09  5f                   POP DI
1000:0c0a  5e                   POP SI
1000:0c0b  1f                   POP DS
1000:0c0c  5d                   POP BP
1000:0c0d  4d                   DEC BP
1000:0c0e  ca0400               RETF 0x4
; undefined 15 bytes at 1000:0c11

; ==== FUNCTION SMACKSOUNDUSEDW entry=1000:0c20 sig=undefined __stdcall16far SMACKSOUNDUSEDW(void)
1000:0c20  1e                   PUSH DS
1000:0c21  58                   POP AX
1000:0c22  90                   NOP
1000:0c23  45                   INC BP
1000:0c24  55                   PUSH BP
1000:0c25  89e5                 MOV BP,SP
1000:0c27  1e                   PUSH DS
1000:0c28  8ed8                 MOV AX,DS
1000:0c2a  56                   PUSH SI
1000:0c2b  57                   PUSH DI
1000:0c2c  8b5606               MOV DX,word ptr [BP + 0x6]
1000:0c2f  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:0c32  8b460c               MOV AX,word ptr [BP + 0xc]
1000:0c35  8b4e0e               MOV CX,word ptr [BP + 0xe]
1000:0c38  833e580000           CMP word ptr [0x58],0x0
1000:0c3d  7426                 JZ 0x1000:0c65
1000:0c3f  8b7608               MOV SI,word ptr [BP + 0x8]
1000:0c42  56                   PUSH SI
1000:0c43  52                   PUSH DX
1000:0c44  50                   PUSH AX
1000:0c45  53                   PUSH BX
1000:0c46  8b7e10               MOV DI,word ptr [BP + 0x10]
1000:0c49  57                   PUSH DI
1000:0c4a  51                   PUSH CX
1000:0c4b  a1c619               MOV AX,[0x19c6]
1000:0c4e  50                   PUSH AX
1000:0c4f  8b16c419             MOV DX,word ptr [0x19c4]
1000:0c53  52                   PUSH DX
1000:0c54  6a00                 PUSH 0x0
1000:0c56  6a00                 PUSH 0x0
1000:0c58  6a00                 PUSH 0x0
1000:0c5a  6a01                 PUSH 0x1
1000:0c5c  ff1e7819             CALLF [0x1978]
1000:0c60  83c418               ADD SP,0x18
1000:0c63  eb12                 JMP 0x1000:0c77
1000:0c65  8b7e10               MOV DI,word ptr [BP + 0x10]
1000:0c68  57                   PUSH DI
1000:0c69  51                   PUSH CX
1000:0c6a  50                   PUSH AX
1000:0c6b  53                   PUSH BX
1000:0c6c  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0c6f  50                   PUSH AX
1000:0c70  52                   PUSH DX
1000:0c71  6a1d                 PUSH 0x1d
1000:0c73  ff1eec19             CALLF [0x19ec]
1000:0c77  5f                   POP DI
1000:0c78  5e                   POP SI
1000:0c79  1f                   POP DS
1000:0c7a  5d                   POP BP
1000:0c7b  4d                   DEC BP
1000:0c7c  ca0c00               RETF 0xc
; undefined 1 bytes at 1000:0c7f

; ==== FUNCTION SMACKSOUNDUSEDIRECTSOUND entry=1000:0c80 sig=undefined2 __stdcall16far SMACKSOUNDUSEDIRECTSOUND(void)
1000:0c80  1e                   PUSH DS
1000:0c81  58                   POP AX
1000:0c82  90                   NOP
1000:0c83  45                   INC BP
1000:0c84  55                   PUSH BP
1000:0c85  89e5                 MOV BP,SP
1000:0c87  1e                   PUSH DS
1000:0c88  8ed8                 MOV AX,DS
1000:0c8a  56                   PUSH SI
1000:0c8b  57                   PUSH DI
1000:0c8c  833e580000           CMP word ptr [0x58],0x0
1000:0c91  7423                 JZ 0x1000:0cb6
1000:0c93  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:0c96  53                   PUSH BX
1000:0c97  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:0c9a  51                   PUSH CX
1000:0c9b  8b368e19             MOV SI,word ptr [0x198e]
1000:0c9f  56                   PUSH SI
1000:0ca0  8b3e8c19             MOV DI,word ptr [0x198c]
1000:0ca4  57                   PUSH DI
1000:0ca5  6a00                 PUSH 0x0
1000:0ca7  6a00                 PUSH 0x0
1000:0ca9  6a00                 PUSH 0x0
1000:0cab  6a01                 PUSH 0x1
1000:0cad  ff1e7819             CALLF [0x1978]
1000:0cb1  83c410               ADD SP,0x10
1000:0cb4  eb02                 JMP 0x1000:0cb8
1000:0cb6  30c0                 XOR AL,AL
1000:0cb8  5f                   POP DI
1000:0cb9  5e                   POP SI
1000:0cba  1f                   POP DS
1000:0cbb  5d                   POP BP
1000:0cbc  4d                   DEC BP
1000:0cbd  ca0400               RETF 0x4

; ==== FUNCTION SMACKSOUNDUSEMSS entry=1000:0cc0 sig=undefined __stdcall16far SMACKSOUNDUSEMSS(void)
1000:0cc0  1e                   PUSH DS
1000:0cc1  58                   POP AX
1000:0cc2  90                   NOP
1000:0cc3  45                   INC BP
1000:0cc4  55                   PUSH BP
1000:0cc5  89e5                 MOV BP,SP
1000:0cc7  1e                   PUSH DS
1000:0cc8  8ed8                 MOV AX,DS
1000:0cca  56                   PUSH SI
1000:0ccb  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0cce  8b5608               MOV DX,word ptr [BP + 0x8]
1000:0cd1  833e580000           CMP word ptr [0x58],0x0
1000:0cd6  741d                 JZ 0x1000:0cf5
1000:0cd8  52                   PUSH DX
1000:0cd9  50                   PUSH AX
1000:0cda  8b0e8a19             MOV CX,word ptr [0x198a]
1000:0cde  51                   PUSH CX
1000:0cdf  8b368819             MOV SI,word ptr [0x1988]
1000:0ce3  56                   PUSH SI
1000:0ce4  6a00                 PUSH 0x0
1000:0ce6  6a00                 PUSH 0x0
1000:0ce8  6a00                 PUSH 0x0
1000:0cea  6a01                 PUSH 0x1
1000:0cec  ff1e7819             CALLF [0x1978]
1000:0cf0  83c410               ADD SP,0x10
1000:0cf3  eb08                 JMP 0x1000:0cfd
1000:0cf5  52                   PUSH DX
1000:0cf6  50                   PUSH AX
1000:0cf7  6a1c                 PUSH 0x1c
1000:0cf9  ff1eec19             CALLF [0x19ec]
1000:0cfd  5e                   POP SI
1000:0cfe  1f                   POP DS
1000:0cff  5d                   POP BP
1000:0d00  4d                   DEC BP
1000:0d01  ca0400               RETF 0x4
; undefined 12 bytes at 1000:0d04

; ==== FUNCTION SMACKBUFFERGET entry=1000:0d10 sig=undefined __stdcall16far SMACKBUFFERGET(uint param_1, undefined2 param_2, uint param_3, undefined2 param_4)
1000:0d10  1e                   PUSH DS
1000:0d11  58                   POP AX
1000:0d12  90                   NOP
1000:0d13  45                   INC BP
1000:0d14  55                   PUSH BP
1000:0d15  89e5                 MOV BP,SP
1000:0d17  1e                   PUSH DS
1000:0d18  8ed8                 MOV AX,DS
1000:0d1a  56                   PUSH SI
1000:0d1b  57                   PUSH DI
1000:0d1c  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0d1f  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0d22  bb7804               MOV BX,0x478
1000:0d25  8b760a               MOV SI,word ptr [BP + 0xa]
1000:0d28  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:0d2b  8ec0                 MOV AX,ES
1000:0d2d  31c9                 XOR CX,CX
1000:0d2f  fc                   CLD
1000:0d30  1e                   PUSH DS
1000:0d31  8eda                 MOV DX,DS
1000:0d33  6681e6ffff0000       AND ESI,0xffff
1000:0d3a  6681e7ffff0000       AND EDI,0xffff
1000:0d41  66c1e110             SHL ECX,0x10
1000:0d45  89d9                 MOV CX,BX
1000:0d47  66c1e902             SHR ECX,0x2
1000:0d4b  67f366a5             MOVSD.REP ES:EDI,ESI
1000:0d4f  88d9                 MOV CL,BL
1000:0d51  80e103               AND CL,0x3
1000:0d54  f3a4                 MOVSB.REP ES:DI,SI
1000:0d56  1f                   POP DS
1000:0d57  5f                   POP DI
1000:0d58  5e                   POP SI
1000:0d59  1f                   POP DS
1000:0d5a  5d                   POP BP
1000:0d5b  4d                   DEC BP
1000:0d5c  ca0800               RETF 0x8
; undefined 1 bytes at 1000:0d5f

; ==== FUNCTION SMACKSIMULATE entry=1000:0d60 sig=undefined __stdcall16far SMACKSIMULATE(void)
1000:0d60  1e                   PUSH DS
1000:0d61  58                   POP AX
1000:0d62  90                   NOP
1000:0d63  45                   INC BP
1000:0d64  55                   PUSH BP
1000:0d65  89e5                 MOV BP,SP
1000:0d67  1e                   PUSH DS
1000:0d68  8ed8                 MOV AX,DS
1000:0d6a  56                   PUSH SI
1000:0d6b  8b5606               MOV DX,word ptr [BP + 0x6]
1000:0d6e  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0d71  833e580000           CMP word ptr [0x58],0x0
1000:0d76  741d                 JZ 0x1000:0d95
1000:0d78  50                   PUSH AX
1000:0d79  52                   PUSH DX
1000:0d7a  8b0e9e19             MOV CX,word ptr [0x199e]
1000:0d7e  51                   PUSH CX
1000:0d7f  8b369c19             MOV SI,word ptr [0x199c]
1000:0d83  56                   PUSH SI
1000:0d84  6a00                 PUSH 0x0
1000:0d86  6a00                 PUSH 0x0
1000:0d88  6a00                 PUSH 0x0
1000:0d8a  6a01                 PUSH 0x1
1000:0d8c  ff1e7819             CALLF [0x1978]
1000:0d90  83c410               ADD SP,0x10
1000:0d93  eb08                 JMP 0x1000:0d9d
1000:0d95  50                   PUSH AX
1000:0d96  52                   PUSH DX
1000:0d97  6a19                 PUSH 0x19
1000:0d99  ff1eec19             CALLF [0x19ec]
1000:0d9d  5e                   POP SI
1000:0d9e  1f                   POP DS
1000:0d9f  5d                   POP BP
1000:0da0  4d                   DEC BP
1000:0da1  ca0400               RETF 0x4
; undefined 12 bytes at 1000:0da4

; ==== FUNCTION SMACKSUMMARY entry=1000:0db0 sig=undefined __stdcall16far SMACKSUMMARY(uint param_1, undefined2 param_2, undefined4 param_3)
1000:0db0  1e                   PUSH DS
1000:0db1  58                   POP AX
1000:0db2  90                   NOP
1000:0db3  45                   INC BP
1000:0db4  55                   PUSH BP
1000:0db5  89e5                 MOV BP,SP
1000:0db7  1e                   PUSH DS
1000:0db8  8ed8                 MOV AX,DS
1000:0dba  56                   PUSH SI
1000:0dbb  57                   PUSH DI
1000:0dbc  8b7606               MOV SI,word ptr [BP + 0x6]
1000:0dbf  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0dc2  c45e0a               LES BX,[BP + 0xa]
1000:0dc5  833e580000           CMP word ptr [0x58],0x0
1000:0dca  7429                 JZ 0x1000:0df5
1000:0dcc  50                   PUSH AX
1000:0dcd  56                   PUSH SI
1000:0dce  268b97ae03           MOV DX,word ptr ES:[BX + 0x3ae]
1000:0dd3  52                   PUSH DX
1000:0dd4  268b8fac03           MOV CX,word ptr ES:[BX + 0x3ac]
1000:0dd9  51                   PUSH CX
1000:0dda  8b36a219             MOV SI,word ptr [0x19a2]
1000:0dde  56                   PUSH SI
1000:0ddf  8b3ea019             MOV DI,word ptr [0x19a0]
1000:0de3  57                   PUSH DI
1000:0de4  6a00                 PUSH 0x0
1000:0de6  6a02                 PUSH 0x2
1000:0de8  6a00                 PUSH 0x0
1000:0dea  6a02                 PUSH 0x2
1000:0dec  ff1e7819             CALLF [0x1978]
1000:0df0  83c414               ADD SP,0x14
1000:0df3  eb31                 JMP 0x1000:0e26
1000:0df5  268b8fae03           MOV CX,word ptr ES:[BX + 0x3ae]
1000:0dfa  51                   PUSH CX
1000:0dfb  268bbfac03           MOV DI,word ptr ES:[BX + 0x3ac]
1000:0e00  57                   PUSH DI
1000:0e01  50                   PUSH AX
1000:0e02  9a44002010           CALLF 0x1020:0044
1000:0e07  31db                 XOR BX,BX
1000:0e09  01c6                 ADD SI,AX
1000:0e0b  a1161a               MOV AX,[0x1a16]
1000:0e0e  89d7                 MOV DI,DX
1000:0e10  50                   PUSH AX
1000:0e11  11df                 ADC DI,BX
1000:0e13  9a44002010           CALLF 0x1020:0044
1000:0e18  29c6                 SUB SI,AX
1000:0e1a  89f8                 MOV AX,DI
1000:0e1c  19d0                 SBB AX,DX
1000:0e1e  50                   PUSH AX
1000:0e1f  56                   PUSH SI
1000:0e20  6a18                 PUSH 0x18
1000:0e22  ff1eec19             CALLF [0x19ec]
1000:0e26  5f                   POP DI
1000:0e27  5e                   POP SI
1000:0e28  1f                   POP DS
1000:0e29  5d                   POP BP
1000:0e2a  4d                   DEC BP
1000:0e2b  ca0800               RETF 0x8
; undefined 2 bytes at 1000:0e2e

; ==== FUNCTION SMACKSOUNDCHECK entry=1000:0e30 sig=undefined __cdecl16far SMACKSOUNDCHECK(void)
1000:0e30  1e                   PUSH DS
1000:0e31  58                   POP AX
1000:0e32  90                   NOP
1000:0e33  45                   INC BP
1000:0e34  55                   PUSH BP
1000:0e35  89e5                 MOV BP,SP
1000:0e37  1e                   PUSH DS
1000:0e38  8ed8                 MOV AX,DS
1000:0e3a  833e580000           CMP word ptr [0x58],0x0
1000:0e3f  741b                 JZ 0x1000:0e5c
1000:0e41  8b1e9219             MOV BX,word ptr [0x1992]
1000:0e45  53                   PUSH BX
1000:0e46  8b0e9019             MOV CX,word ptr [0x1990]
1000:0e4a  51                   PUSH CX
1000:0e4b  6a00                 PUSH 0x0
1000:0e4d  6a00                 PUSH 0x0
1000:0e4f  6a00                 PUSH 0x0
1000:0e51  6a00                 PUSH 0x0
1000:0e53  ff1e7819             CALLF [0x1978]
1000:0e57  83c40c               ADD SP,0xc
1000:0e5a  eb06                 JMP 0x1000:0e62
1000:0e5c  6a17                 PUSH 0x17
1000:0e5e  ff1eec19             CALLF [0x19ec]
1000:0e62  1f                   POP DS
1000:0e63  5d                   POP BP
1000:0e64  4d                   DEC BP
1000:0e65  cb                   RETF
; undefined 10 bytes at 1000:0e66

; ==== FUNCTION SMACKSOUNDONOFF entry=1000:0e70 sig=undefined __stdcall16far SMACKSOUNDONOFF(void)
1000:0e70  1e                   PUSH DS
1000:0e71  58                   POP AX
1000:0e72  90                   NOP
1000:0e73  45                   INC BP
1000:0e74  55                   PUSH BP
1000:0e75  89e5                 MOV BP,SP
1000:0e77  1e                   PUSH DS
1000:0e78  8ed8                 MOV AX,DS
1000:0e7a  56                   PUSH SI
1000:0e7b  57                   PUSH DI
1000:0e7c  8b5606               MOV DX,word ptr [BP + 0x6]
1000:0e7f  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0e82  c45e0a               LES BX,[BP + 0xa]
1000:0e85  833e580000           CMP word ptr [0x58],0x0
1000:0e8a  7429                 JZ 0x1000:0eb5
1000:0e8c  50                   PUSH AX
1000:0e8d  52                   PUSH DX
1000:0e8e  268b87ae03           MOV AX,word ptr ES:[BX + 0x3ae]
1000:0e93  50                   PUSH AX
1000:0e94  268b97ac03           MOV DX,word ptr ES:[BX + 0x3ac]
1000:0e99  52                   PUSH DX
1000:0e9a  8b1eb619             MOV BX,word ptr [0x19b6]
1000:0e9e  53                   PUSH BX
1000:0e9f  8b0eb419             MOV CX,word ptr [0x19b4]
1000:0ea3  51                   PUSH CX
1000:0ea4  6a00                 PUSH 0x0
1000:0ea6  6a00                 PUSH 0x0
1000:0ea8  6a00                 PUSH 0x0
1000:0eaa  6a02                 PUSH 0x2
1000:0eac  ff1e7819             CALLF [0x1978]
1000:0eb0  83c414               ADD SP,0x14
1000:0eb3  eb14                 JMP 0x1000:0ec9
1000:0eb5  268bb7ae03           MOV SI,word ptr ES:[BX + 0x3ae]
1000:0eba  56                   PUSH SI
1000:0ebb  268bbfac03           MOV DI,word ptr ES:[BX + 0x3ac]
1000:0ec0  57                   PUSH DI
1000:0ec1  50                   PUSH AX
1000:0ec2  52                   PUSH DX
1000:0ec3  6a1a                 PUSH 0x1a
1000:0ec5  ff1eec19             CALLF [0x19ec]
1000:0ec9  5f                   POP DI
1000:0eca  5e                   POP SI
1000:0ecb  1f                   POP DS
1000:0ecc  5d                   POP BP
1000:0ecd  4d                   DEC BP
1000:0ece  ca0800               RETF 0x8
; undefined 15 bytes at 1000:0ed1

; ==== FUNCTION SMACKVOLUMEPAN entry=1000:0ee0 sig=undefined __stdcall16far SMACKVOLUMEPAN(void)
1000:0ee0  1e                   PUSH DS
1000:0ee1  58                   POP AX
1000:0ee2  90                   NOP
1000:0ee3  45                   INC BP
1000:0ee4  55                   PUSH BP
1000:0ee5  89e5                 MOV BP,SP
1000:0ee7  1e                   PUSH DS
1000:0ee8  8ed8                 MOV AX,DS
1000:0eea  56                   PUSH SI
1000:0eeb  57                   PUSH DI
1000:0eec  8b5606               MOV DX,word ptr [BP + 0x6]
1000:0eef  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:0ef2  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0ef5  c45e12               LES BX,[BP + 0x12]
1000:0ef8  833e580000           CMP word ptr [0x58],0x0
1000:0efd  7435                 JZ 0x1000:0f34
1000:0eff  51                   PUSH CX
1000:0f00  52                   PUSH DX
1000:0f01  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:0f04  57                   PUSH DI
1000:0f05  50                   PUSH AX
1000:0f06  8b4610               MOV AX,word ptr [BP + 0x10]
1000:0f09  50                   PUSH AX
1000:0f0a  8b560e               MOV DX,word ptr [BP + 0xe]
1000:0f0d  52                   PUSH DX
1000:0f0e  268b8fae03           MOV CX,word ptr ES:[BX + 0x3ae]
1000:0f13  51                   PUSH CX
1000:0f14  268bb7ac03           MOV SI,word ptr ES:[BX + 0x3ac]
1000:0f19  56                   PUSH SI
1000:0f1a  8b3eba19             MOV DI,word ptr [0x19ba]
1000:0f1e  57                   PUSH DI
1000:0f1f  a1b819               MOV AX,[0x19b8]
1000:0f22  50                   PUSH AX
1000:0f23  6a00                 PUSH 0x0
1000:0f25  6a00                 PUSH 0x0
1000:0f27  6a00                 PUSH 0x0
1000:0f29  6a04                 PUSH 0x4
1000:0f2b  ff1e7819             CALLF [0x1978]
1000:0f2f  83c41c               ADD SP,0x1c
1000:0f32  eb21                 JMP 0x1000:0f55
1000:0f34  268bbfae03           MOV DI,word ptr ES:[BX + 0x3ae]
1000:0f39  57                   PUSH DI
1000:0f3a  268bb7ac03           MOV SI,word ptr ES:[BX + 0x3ac]
1000:0f3f  56                   PUSH SI
1000:0f40  8b7e10               MOV DI,word ptr [BP + 0x10]
1000:0f43  57                   PUSH DI
1000:0f44  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:0f47  53                   PUSH BX
1000:0f48  8b760c               MOV SI,word ptr [BP + 0xc]
1000:0f4b  56                   PUSH SI
1000:0f4c  50                   PUSH AX
1000:0f4d  51                   PUSH CX
1000:0f4e  52                   PUSH DX
1000:0f4f  6a16                 PUSH 0x16
1000:0f51  ff1eec19             CALLF [0x19ec]
1000:0f55  5f                   POP DI
1000:0f56  5e                   POP SI
1000:0f57  1f                   POP DS
1000:0f58  5d                   POP BP
1000:0f59  4d                   DEC BP
1000:0f5a  ca1000               RETF 0x10
; undefined 3 bytes at 1000:0f5d

; ==== FUNCTION SMACKFRAMERATE entry=1000:0f60 sig=undefined __stdcall16far SMACKFRAMERATE(void)
1000:0f60  1e                   PUSH DS
1000:0f61  58                   POP AX
1000:0f62  90                   NOP
1000:0f63  45                   INC BP
1000:0f64  55                   PUSH BP
1000:0f65  89e5                 MOV BP,SP
1000:0f67  1e                   PUSH DS
1000:0f68  8ed8                 MOV AX,DS
1000:0f6a  56                   PUSH SI
1000:0f6b  8b5606               MOV DX,word ptr [BP + 0x6]
1000:0f6e  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0f71  833e580000           CMP word ptr [0x58],0x0
1000:0f76  741d                 JZ 0x1000:0f95
1000:0f78  50                   PUSH AX
1000:0f79  52                   PUSH DX
1000:0f7a  8b0eaa19             MOV CX,word ptr [0x19aa]
1000:0f7e  51                   PUSH CX
1000:0f7f  8b36a819             MOV SI,word ptr [0x19a8]
1000:0f83  56                   PUSH SI
1000:0f84  6a00                 PUSH 0x0
1000:0f86  6a00                 PUSH 0x0
1000:0f88  6a00                 PUSH 0x0
1000:0f8a  6a01                 PUSH 0x1
1000:0f8c  ff1e7819             CALLF [0x1978]
1000:0f90  83c410               ADD SP,0x10
1000:0f93  eb08                 JMP 0x1000:0f9d
1000:0f95  50                   PUSH AX
1000:0f96  52                   PUSH DX
1000:0f97  6a15                 PUSH 0x15
1000:0f99  ff1eec19             CALLF [0x19ec]
1000:0f9d  5e                   POP SI
1000:0f9e  1f                   POP DS
1000:0f9f  5d                   POP BP
1000:0fa0  4d                   DEC BP
1000:0fa1  ca0400               RETF 0x4
; undefined 12 bytes at 1000:0fa4

; ==== FUNCTION SMACKSOUNDINTRACK entry=1000:0fb0 sig=undefined __stdcall16far SMACKSOUNDINTRACK(void)
1000:0fb0  1e                   PUSH DS
1000:0fb1  58                   POP AX
1000:0fb2  90                   NOP
1000:0fb3  45                   INC BP
1000:0fb4  55                   PUSH BP
1000:0fb5  89e5                 MOV BP,SP
1000:0fb7  1e                   PUSH DS
1000:0fb8  8ed8                 MOV AX,DS
1000:0fba  56                   PUSH SI
1000:0fbb  57                   PUSH DI
1000:0fbc  8b5606               MOV DX,word ptr [BP + 0x6]
1000:0fbf  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0fc2  c45e0a               LES BX,[BP + 0xa]
1000:0fc5  833e580000           CMP word ptr [0x58],0x0
1000:0fca  7429                 JZ 0x1000:0ff5
1000:0fcc  50                   PUSH AX
1000:0fcd  52                   PUSH DX
1000:0fce  268b87ae03           MOV AX,word ptr ES:[BX + 0x3ae]
1000:0fd3  50                   PUSH AX
1000:0fd4  268b97ac03           MOV DX,word ptr ES:[BX + 0x3ac]
1000:0fd9  52                   PUSH DX
1000:0fda  8b1e7e19             MOV BX,word ptr [0x197e]
1000:0fde  53                   PUSH BX
1000:0fdf  8b0e7c19             MOV CX,word ptr [0x197c]
1000:0fe3  51                   PUSH CX
1000:0fe4  6a00                 PUSH 0x0
1000:0fe6  6a00                 PUSH 0x0
1000:0fe8  6a00                 PUSH 0x0
1000:0fea  6a02                 PUSH 0x2
1000:0fec  ff1e7819             CALLF [0x1978]
1000:0ff0  83c414               ADD SP,0x14
1000:0ff3  eb14                 JMP 0x1000:1009
1000:0ff5  268bb7ae03           MOV SI,word ptr ES:[BX + 0x3ae]
1000:0ffa  56                   PUSH SI
1000:0ffb  268bbfac03           MOV DI,word ptr ES:[BX + 0x3ac]
1000:1000  57                   PUSH DI
1000:1001  50                   PUSH AX
1000:1002  52                   PUSH DX
1000:1003  6a14                 PUSH 0x14
1000:1005  ff1eec19             CALLF [0x19ec]
1000:1009  5f                   POP DI
1000:100a  5e                   POP SI
1000:100b  1f                   POP DS
1000:100c  5d                   POP BP
1000:100d  4d                   DEC BP
1000:100e  ca0800               RETF 0x8
; undefined 15 bytes at 1000:1011

; ==== FUNCTION SMACKGET entry=1000:1020 sig=undefined __stdcall16far SMACKGET(uint param_1, undefined2 param_2, uint param_3, undefined2 param_4)
1000:1020  1e                   PUSH DS
1000:1021  58                   POP AX
1000:1022  90                   NOP
1000:1023  45                   INC BP
1000:1024  55                   PUSH BP
1000:1025  89e5                 MOV BP,SP
1000:1027  1e                   PUSH DS
1000:1028  8ed8                 MOV AX,DS
1000:102a  56                   PUSH SI
1000:102b  57                   PUSH DI
1000:102c  8b4608               MOV AX,word ptr [BP + 0x8]
1000:102f  8b560c               MOV DX,word ptr [BP + 0xc]
1000:1032  bbb003               MOV BX,0x3b0
1000:1035  8b760a               MOV SI,word ptr [BP + 0xa]
1000:1038  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:103b  8ec0                 MOV AX,ES
1000:103d  31c9                 XOR CX,CX
1000:103f  fc                   CLD
1000:1040  1e                   PUSH DS
1000:1041  8eda                 MOV DX,DS
1000:1043  6681e6ffff0000       AND ESI,0xffff
1000:104a  6681e7ffff0000       AND EDI,0xffff
1000:1051  66c1e110             SHL ECX,0x10
1000:1055  89d9                 MOV CX,BX
1000:1057  66c1e902             SHR ECX,0x2
1000:105b  67f366a5             MOVSD.REP ES:EDI,ESI
1000:105f  88d9                 MOV CL,BL
1000:1061  80e103               AND CL,0x3
1000:1064  f3a4                 MOVSB.REP ES:DI,SI
1000:1066  1f                   POP DS
1000:1067  5f                   POP DI
1000:1068  5e                   POP SI
1000:1069  1f                   POP DS
1000:106a  5d                   POP BP
1000:106b  4d                   DEC BP
1000:106c  ca0800               RETF 0x8
; undefined 1 bytes at 1000:106f

; ==== FUNCTION SMACKCOLORREMAP entry=1000:1070 sig=undefined __stdcall16far SMACKCOLORREMAP(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, undefined2 param_6, undefined4 param_7)
1000:1070  1e                   PUSH DS
1000:1071  58                   POP AX
1000:1072  90                   NOP
1000:1073  45                   INC BP
1000:1074  55                   PUSH BP
1000:1075  89e5                 MOV BP,SP
1000:1077  1e                   PUSH DS
1000:1078  8ed8                 MOV AX,DS
1000:107a  56                   PUSH SI
1000:107b  57                   PUSH DI
1000:107c  8b760e               MOV SI,word ptr [BP + 0xe]
1000:107f  8b4610               MOV AX,word ptr [BP + 0x10]
1000:1082  c45e12               LES BX,[BP + 0x12]
1000:1085  833e580000           CMP word ptr [0x58],0x0
1000:108a  7439                 JZ 0x1000:10c5
1000:108c  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:108f  57                   PUSH DI
1000:1090  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1093  52                   PUSH DX
1000:1094  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1097  51                   PUSH CX
1000:1098  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:109b  57                   PUSH DI
1000:109c  50                   PUSH AX
1000:109d  56                   PUSH SI
1000:109e  268b87ae03           MOV AX,word ptr ES:[BX + 0x3ae]
1000:10a3  50                   PUSH AX
1000:10a4  268b97ac03           MOV DX,word ptr ES:[BX + 0x3ac]
1000:10a9  52                   PUSH DX
1000:10aa  8b1e9a19             MOV BX,word ptr [0x199a]
1000:10ae  53                   PUSH BX
1000:10af  8b0e9819             MOV CX,word ptr [0x1998]
1000:10b3  51                   PUSH CX
1000:10b4  6a00                 PUSH 0x0
1000:10b6  6a02                 PUSH 0x2
1000:10b8  6a00                 PUSH 0x0
1000:10ba  6a04                 PUSH 0x4
1000:10bc  ff1e7819             CALLF [0x1978]
1000:10c0  83c41c               ADD SP,0x1c
1000:10c3  eb3f                 JMP 0x1000:1104
1000:10c5  268b8fae03           MOV CX,word ptr ES:[BX + 0x3ae]
1000:10ca  51                   PUSH CX
1000:10cb  268bbfac03           MOV DI,word ptr ES:[BX + 0x3ac]
1000:10d0  57                   PUSH DI
1000:10d1  50                   PUSH AX
1000:10d2  9a44002010           CALLF 0x1020:0044
1000:10d7  31db                 XOR BX,BX
1000:10d9  01c6                 ADD SI,AX
1000:10db  a1161a               MOV AX,[0x1a16]
1000:10de  89d7                 MOV DI,DX
1000:10e0  50                   PUSH AX
1000:10e1  11df                 ADC DI,BX
1000:10e3  9a44002010           CALLF 0x1020:0044
1000:10e8  29c6                 SUB SI,AX
1000:10ea  19d7                 SBB DI,DX
1000:10ec  57                   PUSH DI
1000:10ed  56                   PUSH SI
1000:10ee  8b560c               MOV DX,word ptr [BP + 0xc]
1000:10f1  52                   PUSH DX
1000:10f2  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:10f5  53                   PUSH BX
1000:10f6  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:10f9  51                   PUSH CX
1000:10fa  8b7606               MOV SI,word ptr [BP + 0x6]
1000:10fd  56                   PUSH SI
1000:10fe  6a0c                 PUSH 0xc
1000:1100  ff1eec19             CALLF [0x19ec]
1000:1104  5f                   POP DI
1000:1105  5e                   POP SI
1000:1106  1f                   POP DS
1000:1107  5d                   POP BP
1000:1108  4d                   DEC BP
1000:1109  ca1000               RETF 0x10
; undefined 4 bytes at 1000:110c

; ==== FUNCTION SMACKCOLORTRANS entry=1000:1110 sig=undefined __stdcall16far SMACKCOLORTRANS(uint param_1, undefined2 param_2, undefined4 param_3)
1000:1110  1e                   PUSH DS
1000:1111  58                   POP AX
1000:1112  90                   NOP
1000:1113  45                   INC BP
1000:1114  55                   PUSH BP
1000:1115  89e5                 MOV BP,SP
1000:1117  1e                   PUSH DS
1000:1118  8ed8                 MOV AX,DS
1000:111a  56                   PUSH SI
1000:111b  57                   PUSH DI
1000:111c  8b7606               MOV SI,word ptr [BP + 0x6]
1000:111f  8b4608               MOV AX,word ptr [BP + 0x8]
1000:1122  c45e0a               LES BX,[BP + 0xa]
1000:1125  833e580000           CMP word ptr [0x58],0x0
1000:112a  7429                 JZ 0x1000:1155
1000:112c  50                   PUSH AX
1000:112d  56                   PUSH SI
1000:112e  268b97ae03           MOV DX,word ptr ES:[BX + 0x3ae]
1000:1133  52                   PUSH DX
1000:1134  268b8fac03           MOV CX,word ptr ES:[BX + 0x3ac]
1000:1139  51                   PUSH CX
1000:113a  8b369619             MOV SI,word ptr [0x1996]
1000:113e  56                   PUSH SI
1000:113f  8b3e9419             MOV DI,word ptr [0x1994]
1000:1143  57                   PUSH DI
1000:1144  6a00                 PUSH 0x0
1000:1146  6a02                 PUSH 0x2
1000:1148  6a00                 PUSH 0x0
1000:114a  6a02                 PUSH 0x2
1000:114c  ff1e7819             CALLF [0x1978]
1000:1150  83c414               ADD SP,0x14
1000:1153  eb31                 JMP 0x1000:1186
1000:1155  268b8fae03           MOV CX,word ptr ES:[BX + 0x3ae]
1000:115a  51                   PUSH CX
1000:115b  268bbfac03           MOV DI,word ptr ES:[BX + 0x3ac]
1000:1160  57                   PUSH DI
1000:1161  50                   PUSH AX
1000:1162  9a44002010           CALLF 0x1020:0044
1000:1167  31db                 XOR BX,BX
1000:1169  01c6                 ADD SI,AX
1000:116b  a1161a               MOV AX,[0x1a16]
1000:116e  89d7                 MOV DI,DX
1000:1170  50                   PUSH AX
1000:1171  11df                 ADC DI,BX
1000:1173  9a44002010           CALLF 0x1020:0044
1000:1178  29c6                 SUB SI,AX
1000:117a  89f8                 MOV AX,DI
1000:117c  19d0                 SBB AX,DX
1000:117e  50                   PUSH AX
1000:117f  56                   PUSH SI
1000:1180  6a0b                 PUSH 0xb
1000:1182  ff1eec19             CALLF [0x19ec]
1000:1186  5f                   POP DI
1000:1187  5e                   POP SI
1000:1188  1f                   POP DS
1000:1189  5d                   POP BP
1000:118a  4d                   DEC BP
1000:118b  ca0800               RETF 0x8
; undefined 2 bytes at 1000:118e

; ==== FUNCTION SMACKTOBUFFERRECT entry=1000:1190 sig=undefined __stdcall16far SMACKTOBUFFERRECT(void)
1000:1190  1e                   PUSH DS
1000:1191  58                   POP AX
1000:1192  90                   NOP
1000:1193  45                   INC BP
1000:1194  55                   PUSH BP
1000:1195  89e5                 MOV BP,SP
1000:1197  1e                   PUSH DS
1000:1198  8ed8                 MOV AX,DS
1000:119a  56                   PUSH SI
1000:119b  57                   PUSH DI
1000:119c  8b5606               MOV DX,word ptr [BP + 0x6]
1000:119f  8b4608               MOV AX,word ptr [BP + 0x8]
1000:11a2  c45e0a               LES BX,[BP + 0xa]
1000:11a5  833e580000           CMP word ptr [0x58],0x0
1000:11aa  7429                 JZ 0x1000:11d5
1000:11ac  50                   PUSH AX
1000:11ad  52                   PUSH DX
1000:11ae  268b87ae03           MOV AX,word ptr ES:[BX + 0x3ae]
1000:11b3  50                   PUSH AX
1000:11b4  268b97ac03           MOV DX,word ptr ES:[BX + 0x3ac]
1000:11b9  52                   PUSH DX
1000:11ba  8b1eae19             MOV BX,word ptr [0x19ae]
1000:11be  53                   PUSH BX
1000:11bf  8b0eac19             MOV CX,word ptr [0x19ac]
1000:11c3  51                   PUSH CX
1000:11c4  6a00                 PUSH 0x0
1000:11c6  6a00                 PUSH 0x0
1000:11c8  6a00                 PUSH 0x0
1000:11ca  6a02                 PUSH 0x2
1000:11cc  ff1e7819             CALLF [0x1978]
1000:11d0  83c414               ADD SP,0x14
1000:11d3  eb14                 JMP 0x1000:11e9
1000:11d5  268bb7ae03           MOV SI,word ptr ES:[BX + 0x3ae]
1000:11da  56                   PUSH SI
1000:11db  268bbfac03           MOV DI,word ptr ES:[BX + 0x3ac]
1000:11e0  57                   PUSH DI
1000:11e1  50                   PUSH AX
1000:11e2  52                   PUSH DX
1000:11e3  6a0a                 PUSH 0xa
1000:11e5  ff1eec19             CALLF [0x19ec]
1000:11e9  5f                   POP DI
1000:11ea  5e                   POP SI
1000:11eb  1f                   POP DS
1000:11ec  5d                   POP BP
1000:11ed  4d                   DEC BP
1000:11ee  ca0800               RETF 0x8
; undefined 15 bytes at 1000:11f1

; ==== FUNCTION SMACKGOTO entry=1000:1200 sig=undefined __stdcall16far SMACKGOTO(void)
1000:1200  1e                   PUSH DS
1000:1201  58                   POP AX
1000:1202  90                   NOP
1000:1203  45                   INC BP
1000:1204  55                   PUSH BP
1000:1205  89e5                 MOV BP,SP
1000:1207  1e                   PUSH DS
1000:1208  8ed8                 MOV AX,DS
1000:120a  56                   PUSH SI
1000:120b  57                   PUSH DI
1000:120c  8b4606               MOV AX,word ptr [BP + 0x6]
1000:120f  8b5608               MOV DX,word ptr [BP + 0x8]
1000:1212  c45e0a               LES BX,[BP + 0xa]
1000:1215  833e580000           CMP word ptr [0x58],0x0
1000:121a  7429                 JZ 0x1000:1245
1000:121c  52                   PUSH DX
1000:121d  50                   PUSH AX
1000:121e  268b87ae03           MOV AX,word ptr ES:[BX + 0x3ae]
1000:1223  50                   PUSH AX
1000:1224  268b97ac03           MOV DX,word ptr ES:[BX + 0x3ac]
1000:1229  52                   PUSH DX
1000:122a  8b1e8219             MOV BX,word ptr [0x1982]
1000:122e  53                   PUSH BX
1000:122f  8b0e8019             MOV CX,word ptr [0x1980]
1000:1233  51                   PUSH CX
1000:1234  6a00                 PUSH 0x0
1000:1236  6a00                 PUSH 0x0
1000:1238  6a00                 PUSH 0x0
1000:123a  6a02                 PUSH 0x2
1000:123c  ff1e7819             CALLF [0x1978]
1000:1240  83c414               ADD SP,0x14
1000:1243  eb14                 JMP 0x1000:1259
1000:1245  268bb7ae03           MOV SI,word ptr ES:[BX + 0x3ae]
1000:124a  56                   PUSH SI
1000:124b  268bbfac03           MOV DI,word ptr ES:[BX + 0x3ac]
1000:1250  57                   PUSH DI
1000:1251  52                   PUSH DX
1000:1252  50                   PUSH AX
1000:1253  6a09                 PUSH 0x9
1000:1255  ff1eec19             CALLF [0x19ec]
1000:1259  5f                   POP DI
1000:125a  5e                   POP SI
1000:125b  1f                   POP DS
1000:125c  5d                   POP BP
1000:125d  4d                   DEC BP
1000:125e  ca0800               RETF 0x8
; undefined 15 bytes at 1000:1261

; ==== FUNCTION SMACKGETTRACKDATA entry=1000:1270 sig=undefined __stdcall16far SMACKGETTRACKDATA(undefined2 param_1, undefined2 param_2, uint param_3, undefined2 param_4, undefined4 param_5)
1000:1270  1e                   PUSH DS
1000:1271  58                   POP AX
1000:1272  90                   NOP
1000:1273  45                   INC BP
1000:1274  55                   PUSH BP
1000:1275  89e5                 MOV BP,SP
1000:1277  1e                   PUSH DS
1000:1278  8ed8                 MOV AX,DS
1000:127a  56                   PUSH SI
1000:127b  57                   PUSH DI
1000:127c  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:127f  8b460c               MOV AX,word ptr [BP + 0xc]
1000:1282  c45e0e               LES BX,[BP + 0xe]
1000:1285  833e580000           CMP word ptr [0x58],0x0
1000:128a  7431                 JZ 0x1000:12bd
1000:128c  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:128f  51                   PUSH CX
1000:1290  8b7606               MOV SI,word ptr [BP + 0x6]
1000:1293  56                   PUSH SI
1000:1294  50                   PUSH AX
1000:1295  57                   PUSH DI
1000:1296  268bbfae03           MOV DI,word ptr ES:[BX + 0x3ae]
1000:129b  57                   PUSH DI
1000:129c  268b87ac03           MOV AX,word ptr ES:[BX + 0x3ac]
1000:12a1  50                   PUSH AX
1000:12a2  8b16e219             MOV DX,word ptr [0x19e2]
1000:12a6  52                   PUSH DX
1000:12a7  8b1ee019             MOV BX,word ptr [0x19e0]
1000:12ab  53                   PUSH BX
1000:12ac  6a00                 PUSH 0x0
1000:12ae  6a02                 PUSH 0x2
1000:12b0  6a00                 PUSH 0x0
1000:12b2  6a03                 PUSH 0x3
1000:12b4  ff1e7819             CALLF [0x1978]
1000:12b8  83c418               ADD SP,0x18
1000:12bb  eb35                 JMP 0x1000:12f2
1000:12bd  268b8fae03           MOV CX,word ptr ES:[BX + 0x3ae]
1000:12c2  51                   PUSH CX
1000:12c3  268bb7ac03           MOV SI,word ptr ES:[BX + 0x3ac]
1000:12c8  56                   PUSH SI
1000:12c9  50                   PUSH AX
1000:12ca  9a44002010           CALLF 0x1020:0044
1000:12cf  31f6                 XOR SI,SI
1000:12d1  01c7                 ADD DI,AX
1000:12d3  a1161a               MOV AX,[0x1a16]
1000:12d6  50                   PUSH AX
1000:12d7  11d6                 ADC SI,DX
1000:12d9  9a44002010           CALLF 0x1020:0044
1000:12de  29c7                 SUB DI,AX
1000:12e0  19d6                 SBB SI,DX
1000:12e2  56                   PUSH SI
1000:12e3  57                   PUSH DI
1000:12e4  8b5608               MOV DX,word ptr [BP + 0x8]
1000:12e7  52                   PUSH DX
1000:12e8  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:12eb  53                   PUSH BX
1000:12ec  6a08                 PUSH 0x8
1000:12ee  ff1eec19             CALLF [0x19ec]
1000:12f2  5f                   POP DI
1000:12f3  5e                   POP SI
1000:12f4  1f                   POP DS
1000:12f5  5d                   POP BP
1000:12f6  4d                   DEC BP
1000:12f7  ca0c00               RETF 0xc
; undefined 6 bytes at 1000:12fa

; ==== FUNCTION SMACKCLOSE entry=1000:1300 sig=undefined __stdcall16far SMACKCLOSE(int param_1, undefined2 param_2)
1000:1300  1e                   PUSH DS
1000:1301  58                   POP AX
1000:1302  90                   NOP
1000:1303  45                   INC BP
1000:1304  55                   PUSH BP
1000:1305  89e5                 MOV BP,SP
1000:1307  1e                   PUSH DS
1000:1308  8ed8                 MOV AX,DS
1000:130a  56                   PUSH SI
1000:130b  57                   PUSH DI
1000:130c  8b7606               MOV SI,word ptr [BP + 0x6]
1000:130f  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:1312  833e580000           CMP word ptr [0x58],0x0
1000:1317  7429                 JZ 0x1000:1342
1000:1319  8ec7                 MOV DI,ES
1000:131b  268b84ae03           MOV AX,word ptr ES:[SI + 0x3ae]
1000:1320  50                   PUSH AX
1000:1321  268b94ac03           MOV DX,word ptr ES:[SI + 0x3ac]
1000:1326  52                   PUSH DX
1000:1327  8b1eca19             MOV BX,word ptr [0x19ca]
1000:132b  53                   PUSH BX
1000:132c  8b0ec819             MOV CX,word ptr [0x19c8]
1000:1330  51                   PUSH CX
1000:1331  6a00                 PUSH 0x0
1000:1333  6a00                 PUSH 0x0
1000:1335  6a00                 PUSH 0x0
1000:1337  6a01                 PUSH 0x1
1000:1339  ff1e7819             CALLF [0x1978]
1000:133d  83c410               ADD SP,0x10
1000:1340  eb14                 JMP 0x1000:1356
1000:1342  8ec7                 MOV DI,ES
1000:1344  268b9cae03           MOV BX,word ptr ES:[SI + 0x3ae]
1000:1349  53                   PUSH BX
1000:134a  268b8cac03           MOV CX,word ptr ES:[SI + 0x3ac]
1000:134f  51                   PUSH CX
1000:1350  6a07                 PUSH 0x7
1000:1352  ff1eec19             CALLF [0x19ec]
1000:1356  8ec7                 MOV DI,ES
1000:1358  268b74fc             MOV SI,word ptr ES:[SI + -0x4]
1000:135c  56                   PUSH SI
1000:135d  9a4c002010           CALLF 0x1020:004c
1000:1362  56                   PUSH SI
1000:1363  9a10002010           CALLF 0x1020:0010
1000:1368  56                   PUSH SI
1000:1369  9a08002010           CALLF 0x1020:0008
1000:136e  5f                   POP DI
1000:136f  5e                   POP SI
1000:1370  1f                   POP DS
1000:1371  5d                   POP BP
1000:1372  4d                   DEC BP
1000:1373  ca0400               RETF 0x4
; undefined 10 bytes at 1000:1376

; ==== FUNCTION SMACKNEXTFRAME entry=1000:1380 sig=undefined __stdcall16far SMACKNEXTFRAME(void)
1000:1380  1e                   PUSH DS
1000:1381  58                   POP AX
1000:1382  90                   NOP
1000:1383  45                   INC BP
1000:1384  55                   PUSH BP
1000:1385  89e5                 MOV BP,SP
1000:1387  1e                   PUSH DS
1000:1388  8ed8                 MOV AX,DS
1000:138a  56                   PUSH SI
1000:138b  57                   PUSH DI
1000:138c  c45e06               LES BX,[BP + 0x6]
1000:138f  833e580000           CMP word ptr [0x58],0x0
1000:1394  7427                 JZ 0x1000:13bd
1000:1396  268bbfae03           MOV DI,word ptr ES:[BX + 0x3ae]
1000:139b  57                   PUSH DI
1000:139c  268b87ac03           MOV AX,word ptr ES:[BX + 0x3ac]
1000:13a1  50                   PUSH AX
1000:13a2  8b16e619             MOV DX,word ptr [0x19e6]
1000:13a6  52                   PUSH DX
1000:13a7  8b1ee419             MOV BX,word ptr [0x19e4]
1000:13ab  53                   PUSH BX
1000:13ac  6a00                 PUSH 0x0
1000:13ae  6a00                 PUSH 0x0
1000:13b0  6a00                 PUSH 0x0
1000:13b2  6a01                 PUSH 0x1
1000:13b4  ff1e7819             CALLF [0x1978]
1000:13b8  83c410               ADD SP,0x10
1000:13bb  eb12                 JMP 0x1000:13cf
1000:13bd  268b8fae03           MOV CX,word ptr ES:[BX + 0x3ae]
1000:13c2  51                   PUSH CX
1000:13c3  268bb7ac03           MOV SI,word ptr ES:[BX + 0x3ac]
1000:13c8  56                   PUSH SI
1000:13c9  6a06                 PUSH 0x6
1000:13cb  ff1eec19             CALLF [0x19ec]
1000:13cf  5f                   POP DI
1000:13d0  5e                   POP SI
1000:13d1  1f                   POP DS
1000:13d2  5d                   POP BP
1000:13d3  4d                   DEC BP
1000:13d4  ca0400               RETF 0x4
; undefined 9 bytes at 1000:13d7

; ==== FUNCTION SMACKDOFRAME entry=1000:13e0 sig=undefined __stdcall16far SMACKDOFRAME(void)
1000:13e0  1e                   PUSH DS
1000:13e1  58                   POP AX
1000:13e2  90                   NOP
1000:13e3  45                   INC BP
1000:13e4  55                   PUSH BP
1000:13e5  89e5                 MOV BP,SP
1000:13e7  1e                   PUSH DS
1000:13e8  8ed8                 MOV AX,DS
1000:13ea  56                   PUSH SI
1000:13eb  57                   PUSH DI
1000:13ec  c45e06               LES BX,[BP + 0x6]
1000:13ef  833e580000           CMP word ptr [0x58],0x0
1000:13f4  7427                 JZ 0x1000:141d
1000:13f6  268bbfae03           MOV DI,word ptr ES:[BX + 0x3ae]
1000:13fb  57                   PUSH DI
1000:13fc  268b87ac03           MOV AX,word ptr ES:[BX + 0x3ac]
1000:1401  50                   PUSH AX
1000:1402  8b16d619             MOV DX,word ptr [0x19d6]
1000:1406  52                   PUSH DX
1000:1407  8b1ed419             MOV BX,word ptr [0x19d4]
1000:140b  53                   PUSH BX
1000:140c  6a00                 PUSH 0x0
1000:140e  6a00                 PUSH 0x0
1000:1410  6a00                 PUSH 0x0
1000:1412  6a01                 PUSH 0x1
1000:1414  ff1e7819             CALLF [0x1978]
1000:1418  83c410               ADD SP,0x10
1000:141b  eb12                 JMP 0x1000:142f
1000:141d  268b8fae03           MOV CX,word ptr ES:[BX + 0x3ae]
1000:1422  51                   PUSH CX
1000:1423  268bb7ac03           MOV SI,word ptr ES:[BX + 0x3ac]
1000:1428  56                   PUSH SI
1000:1429  6a05                 PUSH 0x5
1000:142b  ff1eec19             CALLF [0x19ec]
1000:142f  5f                   POP DI
1000:1430  5e                   POP SI
1000:1431  1f                   POP DS
1000:1432  5d                   POP BP
1000:1433  4d                   DEC BP
1000:1434  ca0400               RETF 0x4
; undefined 9 bytes at 1000:1437

; ==== FUNCTION SMACKWAIT entry=1000:1440 sig=undefined __stdcall16far SMACKWAIT(void)
1000:1440  1e                   PUSH DS
1000:1441  58                   POP AX
1000:1442  90                   NOP
1000:1443  45                   INC BP
1000:1444  55                   PUSH BP
1000:1445  89e5                 MOV BP,SP
1000:1447  1e                   PUSH DS
1000:1448  8ed8                 MOV AX,DS
1000:144a  56                   PUSH SI
1000:144b  57                   PUSH DI
1000:144c  c45e06               LES BX,[BP + 0x6]
1000:144f  833e580000           CMP word ptr [0x58],0x0
1000:1454  7427                 JZ 0x1000:147d
1000:1456  268bbfae03           MOV DI,word ptr ES:[BX + 0x3ae]
1000:145b  57                   PUSH DI
1000:145c  268b87ac03           MOV AX,word ptr ES:[BX + 0x3ac]
1000:1461  50                   PUSH AX
1000:1462  8b16d219             MOV DX,word ptr [0x19d2]
1000:1466  52                   PUSH DX
1000:1467  8b1ed019             MOV BX,word ptr [0x19d0]
1000:146b  53                   PUSH BX
1000:146c  6a00                 PUSH 0x0
1000:146e  6a00                 PUSH 0x0
1000:1470  6a00                 PUSH 0x0
1000:1472  6a01                 PUSH 0x1
1000:1474  ff1e7819             CALLF [0x1978]
1000:1478  83c410               ADD SP,0x10
1000:147b  eb12                 JMP 0x1000:148f
1000:147d  268b8fae03           MOV CX,word ptr ES:[BX + 0x3ae]
1000:1482  51                   PUSH CX
1000:1483  268bb7ac03           MOV SI,word ptr ES:[BX + 0x3ac]
1000:1488  56                   PUSH SI
1000:1489  6a04                 PUSH 0x4
1000:148b  ff1eec19             CALLF [0x19ec]
1000:148f  5f                   POP DI
1000:1490  5e                   POP SI
1000:1491  1f                   POP DS
1000:1492  5d                   POP BP
1000:1493  4d                   DEC BP
1000:1494  ca0400               RETF 0x4
; undefined 9 bytes at 1000:1497

; ==== FUNCTION SMACKTOBUFFER entry=1000:14a0 sig=undefined __stdcall16far SMACKTOBUFFER(undefined2 param_1, undefined2 param_2, uint param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined4 param_13)
1000:14a0  1e                   PUSH DS
1000:14a1  58                   POP AX
1000:14a2  90                   NOP
1000:14a3  45                   INC BP
1000:14a4  55                   PUSH BP
1000:14a5  89e5                 MOV BP,SP
1000:14a7  1e                   PUSH DS
1000:14a8  8ed8                 MOV AX,DS
1000:14aa  56                   PUSH SI
1000:14ab  57                   PUSH DI
1000:14ac  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:14af  8b560e               MOV DX,word ptr [BP + 0xe]
1000:14b2  8b7616               MOV SI,word ptr [BP + 0x16]
1000:14b5  8b4618               MOV AX,word ptr [BP + 0x18]
1000:14b8  8b4e1a               MOV CX,word ptr [BP + 0x1a]
1000:14bb  c45e1e               LES BX,[BP + 0x1e]
1000:14be  833e580000           CMP word ptr [0x58],0x0
1000:14c3  7445                 JZ 0x1000:150a
1000:14c5  ff7608               PUSH word ptr [BP + 0x8]
1000:14c8  ff7606               PUSH word ptr [BP + 0x6]
1000:14cb  ff760c               PUSH word ptr [BP + 0xc]
1000:14ce  57                   PUSH DI
1000:14cf  8b7e10               MOV DI,word ptr [BP + 0x10]
1000:14d2  57                   PUSH DI
1000:14d3  52                   PUSH DX
1000:14d4  8b5614               MOV DX,word ptr [BP + 0x14]
1000:14d7  52                   PUSH DX
1000:14d8  8b7e12               MOV DI,word ptr [BP + 0x12]
1000:14db  57                   PUSH DI
1000:14dc  50                   PUSH AX
1000:14dd  56                   PUSH SI
1000:14de  8b461c               MOV AX,word ptr [BP + 0x1c]
1000:14e1  50                   PUSH AX
1000:14e2  51                   PUSH CX
1000:14e3  268b97ae03           MOV DX,word ptr ES:[BX + 0x3ae]
1000:14e8  52                   PUSH DX
1000:14e9  268b8fac03           MOV CX,word ptr ES:[BX + 0x3ac]
1000:14ee  51                   PUSH CX
1000:14ef  8b36da19             MOV SI,word ptr [0x19da]
1000:14f3  56                   PUSH SI
1000:14f4  8b3ed819             MOV DI,word ptr [0x19d8]
1000:14f8  57                   PUSH DI
1000:14f9  6a00                 PUSH 0x0
1000:14fb  6a20                 PUSH 0x20
1000:14fd  6a00                 PUSH 0x0
1000:14ff  6a07                 PUSH 0x7
1000:1501  ff1e7819             CALLF [0x1978]
1000:1505  83c428               ADD SP,0x28
1000:1508  eb4b                 JMP 0x1000:1555
1000:150a  26ffb7ae03           PUSH word ptr ES:[BX + 0x3ae]
1000:150f  26ffb7ac03           PUSH word ptr ES:[BX + 0x3ac]
1000:1514  8b5e1c               MOV BX,word ptr [BP + 0x1c]
1000:1517  53                   PUSH BX
1000:1518  51                   PUSH CX
1000:1519  50                   PUSH AX
1000:151a  56                   PUSH SI
1000:151b  8b4e14               MOV CX,word ptr [BP + 0x14]
1000:151e  51                   PUSH CX
1000:151f  8b7612               MOV SI,word ptr [BP + 0x12]
1000:1522  56                   PUSH SI
1000:1523  8b4610               MOV AX,word ptr [BP + 0x10]
1000:1526  50                   PUSH AX
1000:1527  52                   PUSH DX
1000:1528  8b560c               MOV DX,word ptr [BP + 0xc]
1000:152b  52                   PUSH DX
1000:152c  9a44002010           CALLF 0x1020:0044
1000:1531  8b1e161a             MOV BX,word ptr [0x1a16]
1000:1535  31f6                 XOR SI,SI
1000:1537  53                   PUSH BX
1000:1538  01c7                 ADD DI,AX
1000:153a  11d6                 ADC SI,DX
1000:153c  9a44002010           CALLF 0x1020:0044
1000:1541  29c7                 SUB DI,AX
1000:1543  19d6                 SBB SI,DX
1000:1545  56                   PUSH SI
1000:1546  57                   PUSH DI
1000:1547  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:154a  51                   PUSH CX
1000:154b  8b7606               MOV SI,word ptr [BP + 0x6]
1000:154e  56                   PUSH SI
1000:154f  6a03                 PUSH 0x3
1000:1551  ff1eec19             CALLF [0x19ec]
1000:1555  5f                   POP DI
1000:1556  5e                   POP SI
1000:1557  1f                   POP DS
1000:1558  5d                   POP BP
1000:1559  4d                   DEC BP
1000:155a  ca1c00               RETF 0x1c
; undefined 3 bytes at 1000:155d

; ==== FUNCTION SMACKTOSCREEN entry=1000:1560 sig=undefined __stdcall16far SMACKTOSCREEN(void)
1000:1560  1e                   PUSH DS
1000:1561  58                   POP AX
1000:1562  90                   NOP
1000:1563  45                   INC BP
1000:1564  55                   PUSH BP
1000:1565  89e5                 MOV BP,SP
1000:1567  1e                   PUSH DS
1000:1568  8ed8                 MOV AX,DS
1000:156a  56                   PUSH SI
1000:156b  57                   PUSH DI
1000:156c  8b560a               MOV DX,word ptr [BP + 0xa]
1000:156f  8b460e               MOV AX,word ptr [BP + 0xe]
1000:1572  8b4e10               MOV CX,word ptr [BP + 0x10]
1000:1575  c45e1c               LES BX,[BP + 0x1c]
1000:1578  833e580000           CMP word ptr [0x58],0x0
1000:157d  744a                 JZ 0x1000:15c9
1000:157f  8b7608               MOV SI,word ptr [BP + 0x8]
1000:1582  56                   PUSH SI
1000:1583  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:1586  57                   PUSH DI
1000:1587  52                   PUSH DX
1000:1588  50                   PUSH AX
1000:1589  8b460c               MOV AX,word ptr [BP + 0xc]
1000:158c  50                   PUSH AX
1000:158d  8b5612               MOV DX,word ptr [BP + 0x12]
1000:1590  52                   PUSH DX
1000:1591  51                   PUSH CX
1000:1592  8b4e16               MOV CX,word ptr [BP + 0x16]
1000:1595  51                   PUSH CX
1000:1596  8b7614               MOV SI,word ptr [BP + 0x14]
1000:1599  56                   PUSH SI
1000:159a  8b7e1a               MOV DI,word ptr [BP + 0x1a]
1000:159d  57                   PUSH DI
1000:159e  8b4618               MOV AX,word ptr [BP + 0x18]
1000:15a1  50                   PUSH AX
1000:15a2  268b97ae03           MOV DX,word ptr ES:[BX + 0x3ae]
1000:15a7  52                   PUSH DX
1000:15a8  268b8fac03           MOV CX,word ptr ES:[BX + 0x3ac]
1000:15ad  51                   PUSH CX
1000:15ae  8b36de19             MOV SI,word ptr [0x19de]
1000:15b2  56                   PUSH SI
1000:15b3  8b3edc19             MOV DI,word ptr [0x19dc]
1000:15b7  57                   PUSH DI
1000:15b8  6a00                 PUSH 0x0
1000:15ba  6a00                 PUSH 0x0
1000:15bc  6a00                 PUSH 0x0
1000:15be  6a07                 PUSH 0x7
1000:15c0  ff1e7819             CALLF [0x1978]
1000:15c4  83c426               ADD SP,0x26
1000:15c7  eb35                 JMP 0x1000:15fe
1000:15c9  268bbfae03           MOV DI,word ptr ES:[BX + 0x3ae]
1000:15ce  57                   PUSH DI
1000:15cf  268bb7ac03           MOV SI,word ptr ES:[BX + 0x3ac]
1000:15d4  56                   PUSH SI
1000:15d5  8b7e1a               MOV DI,word ptr [BP + 0x1a]
1000:15d8  57                   PUSH DI
1000:15d9  8b5e18               MOV BX,word ptr [BP + 0x18]
1000:15dc  53                   PUSH BX
1000:15dd  8b7616               MOV SI,word ptr [BP + 0x16]
1000:15e0  56                   PUSH SI
1000:15e1  8b7e14               MOV DI,word ptr [BP + 0x14]
1000:15e4  57                   PUSH DI
1000:15e5  8b5e12               MOV BX,word ptr [BP + 0x12]
1000:15e8  53                   PUSH BX
1000:15e9  51                   PUSH CX
1000:15ea  50                   PUSH AX
1000:15eb  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:15ee  51                   PUSH CX
1000:15ef  52                   PUSH DX
1000:15f0  8b7608               MOV SI,word ptr [BP + 0x8]
1000:15f3  56                   PUSH SI
1000:15f4  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:15f7  57                   PUSH DI
1000:15f8  6a02                 PUSH 0x2
1000:15fa  ff1eec19             CALLF [0x19ec]
1000:15fe  5f                   POP DI
1000:15ff  5e                   POP SI
1000:1600  1f                   POP DS
1000:1601  5d                   POP BP
1000:1602  4d                   DEC BP
1000:1603  ca1a00               RETF 0x1a
; undefined 10 bytes at 1000:1606

; ==== FUNCTION SMACKOPEN entry=1000:1610 sig=int * __stdcall16far SMACKOPEN(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4, int * param_5, int param_6)
1000:1610  1e                   PUSH DS
1000:1611  58                   POP AX
1000:1612  90                   NOP
1000:1613  45                   INC BP
1000:1614  55                   PUSH BP
1000:1615  89e5                 MOV BP,SP
1000:1617  1e                   PUSH DS
1000:1618  8ed8                 MOV AX,DS
1000:161a  56                   PUSH SI
1000:161b  57                   PUSH DI
1000:161c  83ec06               SUB SP,0x6
1000:161f  8b760e               MOV SI,word ptr [BP + 0xe]
1000:1622  8b5e10               MOV BX,word ptr [BP + 0x10]
1000:1625  f6460d02             TEST byte ptr [BP + 0xd],0x2
1000:1629  740d                 JZ 0x1000:1638
1000:162b  8976f4               MOV word ptr [BP + -0xc],SI
1000:162e  30c9                 XOR CL,CL
1000:1630  895ef6               MOV word ptr [BP + -0xa],BX
1000:1633  884ef8               MOV byte ptr [BP + -0x8],CL
1000:1636  eb5b                 JMP 0x1000:1693
1000:1638  b80006               MOV AX,0x600
1000:163b  31d2                 XOR DX,DX
1000:163d  0e                   PUSH CS
1000:163e  3ee83e08             CALL 0x1000:1e80
1000:1642  89c7                 MOV DI,AX
1000:1644  8956f6               MOV word ptr [BP + -0xa],DX
1000:1647  89d0                 MOV AX,DX
1000:1649  897ef4               MOV word ptr [BP + -0xc],DI
1000:164c  85d2                 TEST DX,DX
1000:164e  750b                 JNZ 0x1000:165b
1000:1650  85ff                 TEST DI,DI
1000:1652  7507                 JNZ 0x1000:165b
1000:1654  31d0                 XOR AX,DX
1000:1656  31d2                 XOR DX,DX
1000:1658  e9f700               JMP 0x1000:1752
1000:165b  c646f801             MOV byte ptr [BP + -0x8],0x1
1000:165f  f6460b10             TEST byte ptr [BP + 0xb],0x10
1000:1663  740b                 JZ 0x1000:1670
1000:1665  8ec0                 MOV AX,ES
1000:1667  268935               MOV word ptr ES:[DI],SI
1000:166a  26895d02             MOV word ptr ES:[DI + 0x2],BX
1000:166e  eb1f                 JMP 0x1000:168f
1000:1670  89da                 MOV DX,BX
1000:1672  8ec0                 MOV AX,ES
1000:1674  fc                   CLD
1000:1675  1e                   PUSH DS
1000:1676  8eda                 MOV DX,DS
1000:1678  6681e6ffff0000       AND ESI,0xffff
1000:167f  6681e7ffff0000       AND EDI,0xffff
1000:1686  89fa                 MOV DX,DI
1000:1688  ac                   LODSB SI
1000:1689  aa                   STOSB ES:DI
1000:168a  a8ff                 TEST AL,0xff
1000:168c  75fa                 JNZ 0x1000:1688
1000:168e  1f                   POP DS
1000:168f  804e0d02             OR byte ptr [BP + 0xd],0x2
1000:1693  833e580000           CMP word ptr [0x58],0x0
1000:1698  7435                 JZ 0x1000:16cf
1000:169a  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:169d  53                   PUSH BX
1000:169e  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:16a1  51                   PUSH CX
1000:16a2  8b760c               MOV SI,word ptr [BP + 0xc]
1000:16a5  56                   PUSH SI
1000:16a6  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:16a9  57                   PUSH DI
1000:16aa  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:16ad  50                   PUSH AX
1000:16ae  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:16b1  52                   PUSH DX
1000:16b2  8b1ece19             MOV BX,word ptr [0x19ce]
1000:16b6  53                   PUSH BX
1000:16b7  8b0ecc19             MOV CX,word ptr [0x19cc]
1000:16bb  51                   PUSH CX
1000:16bc  6a00                 PUSH 0x0
1000:16be  6a01                 PUSH 0x1
1000:16c0  6a00                 PUSH 0x0
1000:16c2  6a03                 PUSH 0x3
1000:16c4  ff1e7819             CALLF [0x1978]
1000:16c8  89d3                 MOV BX,DX
1000:16ca  83c418               ADD SP,0x18
1000:16cd  eb3a                 JMP 0x1000:1709
1000:16cf  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:16d2  53                   PUSH BX
1000:16d3  8b7ef4               MOV DI,word ptr [BP + -0xc]
1000:16d6  9a44002010           CALLF 0x1020:0044
1000:16db  8b0e161a             MOV CX,word ptr [0x1a16]
1000:16df  31f6                 XOR SI,SI
1000:16e1  51                   PUSH CX
1000:16e2  01c7                 ADD DI,AX
1000:16e4  11d6                 ADC SI,DX
1000:16e6  9a44002010           CALLF 0x1020:0044
1000:16eb  29c7                 SUB DI,AX
1000:16ed  19d6                 SBB SI,DX
1000:16ef  56                   PUSH SI
1000:16f0  57                   PUSH DI
1000:16f1  8b760c               MOV SI,word ptr [BP + 0xc]
1000:16f4  56                   PUSH SI
1000:16f5  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:16f8  57                   PUSH DI
1000:16f9  8b4608               MOV AX,word ptr [BP + 0x8]
1000:16fc  50                   PUSH AX
1000:16fd  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1700  52                   PUSH DX
1000:1701  6a01                 PUSH 0x1
1000:1703  ff1eec19             CALLF [0x19ec]
1000:1707  89d3                 MOV BX,DX
1000:1709  89c2                 MOV DX,AX
1000:170b  89d8                 MOV AX,BX
1000:170d  89c3                 MOV BX,AX
1000:170f  09d3                 OR BX,DX
1000:1711  752e                 JNZ 0x1000:1741
1000:1713  807ef800             CMP byte ptr [BP + -0x8],0x0
1000:1717  7419                 JZ 0x1000:1732
1000:1719  c47ef4               LES DI,[BP + -0xc]
1000:171c  268b7dfc             MOV DI,word ptr ES:[DI + -0x4]
1000:1720  57                   PUSH DI
1000:1721  9a4c002010           CALLF 0x1020:004c
1000:1726  57                   PUSH DI
1000:1727  9a10002010           CALLF 0x1020:0010
1000:172c  57                   PUSH DI
1000:172d  9a08002010           CALLF 0x1020:0008
1000:1732  31c0                 XOR AX,AX
1000:1734  31d2                 XOR DX,DX
1000:1736  8d66fa               LEA SP,[BP + -0x6]
1000:1739  5f                   POP DI
1000:173a  5e                   POP SI
1000:173b  1f                   POP DS
1000:173c  5d                   POP BP
1000:173d  4d                   DEC BP
1000:173e  ca0c00               RETF 0xc
1000:1741  c45ef4               LES BX,[BP + -0xc]
1000:1744  268997ac03           MOV word ptr ES:[BX + 0x3ac],DX
1000:1749  268987ae03           MOV word ptr ES:[BX + 0x3ae],AX
1000:174e  89d8                 MOV AX,BX
1000:1750  8cc2                 MOV DX,ES
1000:1752  8d66fa               LEA SP,[BP + -0x6]
1000:1755  5f                   POP DI
1000:1756  5e                   POP SI
1000:1757  1f                   POP DS
1000:1758  5d                   POP BP
1000:1759  4d                   DEC BP
1000:175a  ca0c00               RETF 0xc
; undefined 3 bytes at 1000:175d

; ==== FUNCTION FUN_1000_1760 entry=1000:1760 sig=undefined __stdcall16near FUN_1000_1760(void)
1000:1760  1e                   PUSH DS
1000:1761  58                   POP AX
1000:1762  90                   NOP
1000:1763  45                   INC BP
1000:1764  55                   PUSH BP
1000:1765  89e5                 MOV BP,SP
1000:1767  1e                   PUSH DS
1000:1768  8ed8                 MOV AX,DS
1000:176a  56                   PUSH SI
1000:176b  57                   PUSH DI
1000:176c  81ec0201             SUB SP,0x102
1000:1770  8b560e               MOV DX,word ptr [BP + 0xe]
1000:1773  cc                   INT3
; undefined 1804 bytes at 1000:1774

; ==== FUNCTION FUN_1000_1e80 entry=1000:1e80 sig=int * __cdecl16far FUN_1000_1e80(void)
1000:1e80  45                   INC BP
1000:1e81  55                   PUSH BP
1000:1e82  89e5                 MOV BP,SP
1000:1e84  53                   PUSH BX
1000:1e85  51                   PUSH CX
1000:1e86  56                   PUSH SI
1000:1e87  680020               PUSH 0x2000
1000:1e8a  050400               ADD AX,0x4
1000:1e8d  83d200               ADC DX,0x0
1000:1e90  52                   PUSH DX
1000:1e91  50                   PUSH AX
1000:1e92  9a04002010           CALLF 0x1020:0004
1000:1e97  89c6                 MOV SI,AX
1000:1e99  85c0                 TEST AX,AX
1000:1e9b  741e                 JZ 0x1000:1ebb
1000:1e9d  50                   PUSH AX
1000:1e9e  9a48002010           CALLF 0x1020:0048
1000:1ea3  56                   PUSH SI
1000:1ea4  9a0c002010           CALLF 0x1020:000c
1000:1ea9  89c3                 MOV BX,AX
1000:1eab  8ec2                 MOV DX,ES
1000:1ead  26c747020000         MOV word ptr ES:[BX + 0x2],0x0
1000:1eb3  050400               ADD AX,0x4
1000:1eb6  268937               MOV word ptr ES:[BX],SI
1000:1eb9  89d6                 MOV SI,DX
1000:1ebb  89f2                 MOV DX,SI
1000:1ebd  5e                   POP SI
1000:1ebe  59                   POP CX
1000:1ebf  5b                   POP BX
1000:1ec0  5d                   POP BP
1000:1ec1  4d                   DEC BP
1000:1ec2  cb                   RETF
; undefined 13 bytes at 1000:1ec3

; ==== FUNCTION SMACKBUFFERCOPYPALETTE entry=1000:1ed0 sig=undefined __stdcall16far SMACKBUFFERCOPYPALETTE(int param_1, undefined4 param_2, undefined4 param_3)
1000:1ed0  1e                   PUSH DS
1000:1ed1  58                   POP AX
1000:1ed2  90                   NOP
1000:1ed3  45                   INC BP
1000:1ed4  55                   PUSH BP
1000:1ed5  89e5                 MOV BP,SP
1000:1ed7  1e                   PUSH DS
1000:1ed8  8ed8                 MOV AX,DS
1000:1eda  56                   PUSH SI
1000:1edb  57                   PUSH DI
1000:1edc  83ec0e               SUB SP,0xe
1000:1edf  8b560e               MOV DX,word ptr [BP + 0xe]
1000:1ee2  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:1ee5  85d2                 TEST DX,DX
1000:1ee7  7506                 JNZ 0x1000:1eef
1000:1ee9  85db                 TEST BX,BX
1000:1eeb  0f847201             JZ 0x1000:2061
1000:1eef  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:1ef2  8b7608               MOV SI,word ptr [BP + 0x8]
1000:1ef5  85c9                 TEST CX,CX
1000:1ef7  7506                 JNZ 0x1000:1eff
1000:1ef9  85f6                 TEST SI,SI
1000:1efb  0f846201             JZ 0x1000:2061
1000:1eff  837e0600             CMP word ptr [BP + 0x6],0x0
1000:1f03  0f84f300             JZ 0x1000:1ffa
1000:1f07  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:1f0a  8ec2                 MOV DX,ES
1000:1f0c  89de                 MOV SI,BX
1000:1f0e  268b874804           MOV AX,word ptr ES:[BX + 0x448]
1000:1f13  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:1f16  268bb44a04           MOV SI,word ptr ES:[SI + 0x44a]
1000:1f1b  8ec1                 MOV CX,ES
1000:1f1d  8946f6               MOV word ptr [BP + -0xa],AX
1000:1f20  268b875a04           MOV AX,word ptr ES:[BX + 0x45a]
1000:1f25  260b875804           OR AX,word ptr ES:[BX + 0x458]
1000:1f2a  7509                 JNZ 0x1000:1f35
1000:1f2c  89d8                 MOV AX,BX
1000:1f2e  89ca                 MOV DX,CX
1000:1f30  0e                   PUSH CS
1000:1f31  e8ac1e               CALL 0x1000:3de0
1000:1f34  90                   NOP
1000:1f35  8b460e               MOV AX,word ptr [BP + 0xe]
1000:1f38  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:1f3b  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:1f3e  83c33c               ADD BX,0x3c
1000:1f41  8946f0               MOV word ptr [BP + -0x10],AX
1000:1f44  895eee               MOV word ptr [BP + -0x12],BX
1000:1f47  31db                 XOR BX,BX
1000:1f49  8946ec               MOV word ptr [BP + -0x14],AX
1000:1f4c  895ef2               MOV word ptr [BP + -0xe],BX
1000:1f4f  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:1f52  8946f8               MOV word ptr [BP + -0x8],AX
1000:1f55  895ef4               MOV word ptr [BP + -0xc],BX
1000:1f58  c45e08               LES BX,[BP + 0x8]
1000:1f5b  268b8f5804           MOV CX,word ptr ES:[BX + 0x458]
1000:1f60  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:1f63  268a453d             MOV AL,byte ptr ES:[DI + 0x3d]
1000:1f67  30e4                 XOR AH,AH
1000:1f69  89c2                 MOV DX,AX
1000:1f6b  c1e208               SHL DX,0x8
1000:1f6e  268a453e             MOV AL,byte ptr ES:[DI + 0x3e]
1000:1f72  51                   PUSH CX
1000:1f73  09c2                 OR DX,AX
1000:1f75  268a453c             MOV AL,byte ptr ES:[DI + 0x3c]
1000:1f79  50                   PUSH AX
1000:1f7a  52                   PUSH DX
1000:1f7b  83c704               ADD DI,0x4
1000:1f7e  9a28012010           CALLF 0x1020:0128
1000:1f83  8e46ec               MOV ES,word ptr [BP + -0x14]
1000:1f86  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:1f89  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:1f8c  42                   INC DX
1000:1f8d  268807               MOV byte ptr ES:[BX],AL
1000:1f90  8d4701               LEA AX,[BX + 0x1]
1000:1f93  8956f2               MOV word ptr [BP + -0xe],DX
1000:1f96  8946f4               MOV word ptr [BP + -0xc],AX
1000:1f99  81fa0001             CMP DX,0x100
1000:1f9d  7cb9                 JL 0x1000:1f58
1000:1f9f  c45e0c               LES BX,[BP + 0xc]
1000:1fa2  268b4f14             MOV CX,word ptr ES:[BX + 0x14]
1000:1fa6  31ff                 XOR DI,DI
1000:1fa8  85c9                 TEST CX,CX
1000:1faa  7e4e                 JLE 0x1000:1ffa
1000:1fac  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:1faf  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:1fb2  8e460e               MOV ES,word ptr [BP + 0xe]
1000:1fb5  50                   PUSH AX
1000:1fb6  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:1fb9  52                   PUSH DX
1000:1fba  268b4f12             MOV CX,word ptr ES:[BX + 0x12]
1000:1fbe  51                   PUSH CX
1000:1fbf  268b4710             MOV AX,word ptr ES:[BX + 0x10]
1000:1fc3  50                   PUSH AX
1000:1fc4  56                   PUSH SI
1000:1fc5  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:1fc8  52                   PUSH DX
1000:1fc9  0e                   PUSH CS
1000:1fca  3ee8dee1             CALL 0x1000:01ac
1000:1fce  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:1fd1  c45e0c               LES BX,[BP + 0xc]
1000:1fd4  83c40c               ADD SP,0xc
1000:1fd7  89f2                 MOV DX,SI
1000:1fd9  8b760c               MOV SI,word ptr [BP + 0xc]
1000:1fdc  268b5f18             MOV BX,word ptr ES:[BX + 0x18]
1000:1fe0  268b4c1a             MOV CX,word ptr ES:[SI + 0x1a]
1000:1fe4  47                   INC DI
1000:1fe5  0e                   PUSH CS
1000:1fe6  3ee8cde2             CALL 0x1000:02b7
1000:1fea  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:1fed  8946f6               MOV word ptr [BP + -0xa],AX
1000:1ff0  268b4f14             MOV CX,word ptr ES:[BX + 0x14]
1000:1ff4  89d6                 MOV SI,DX
1000:1ff6  39cf                 CMP DI,CX
1000:1ff8  7cb2                 JL 0x1000:1fac
1000:1ffa  8b7608               MOV SI,word ptr [BP + 0x8]
1000:1ffd  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:2000  bb0004               MOV BX,0x400
1000:2003  8b560a               MOV DX,word ptr [BP + 0xa]
1000:2006  8e460e               MOV ES,word ptr [BP + 0xe]
1000:2009  31c9                 XOR CX,CX
1000:200b  83c63c               ADD SI,0x3c
1000:200e  83c73c               ADD DI,0x3c
1000:2011  fc                   CLD
1000:2012  1e                   PUSH DS
1000:2013  8eda                 MOV DX,DS
1000:2015  6681e6ffff0000       AND ESI,0xffff
1000:201c  6681e7ffff0000       AND EDI,0xffff
1000:2023  66c1e110             SHL ECX,0x10
1000:2027  89d9                 MOV CX,BX
1000:2029  66c1e902             SHR ECX,0x2
1000:202d  67f366a5             MOVSD.REP ES:EDI,ESI
1000:2031  88d9                 MOV CL,BL
1000:2033  80e103               AND CL,0x3
1000:2036  f3a4                 MOVSB.REP ES:DI,SI
1000:2038  1f                   POP DS
1000:2039  c45e0c               LES BX,[BP + 0xc]
1000:203c  268b875a04           MOV AX,word ptr ES:[BX + 0x45a]
1000:2041  268bb75804           MOV SI,word ptr ES:[BX + 0x458]
1000:2046  09f0                 OR AX,SI
1000:2048  7417                 JZ 0x1000:2061
1000:204a  56                   PUSH SI
1000:204b  9a18012010           CALLF 0x1020:0118
1000:2050  c45e0c               LES BX,[BP + 0xc]
1000:2053  26c78758040000       MOV word ptr ES:[BX + 0x458],0x0
1000:205a  26c7875a040000       MOV word ptr ES:[BX + 0x45a],0x0
1000:2061  8d66fa               LEA SP,[BP + -0x6]
1000:2064  5f                   POP DI
1000:2065  5e                   POP SI
1000:2066  1f                   POP DS
1000:2067  5d                   POP BP
1000:2068  4d                   DEC BP
1000:2069  ca0a00               RETF 0xa
; undefined 4 bytes at 1000:206c

; ==== FUNCTION SMACKBUFFERFROMSCREEN entry=1000:2070 sig=undefined __stdcall16far SMACKBUFFERFROMSCREEN(undefined2 param_1, undefined2 param_2, int param_3, int param_4, int param_5)
1000:2070  1e                   PUSH DS
1000:2071  58                   POP AX
1000:2072  90                   NOP
1000:2073  45                   INC BP
1000:2074  55                   PUSH BP
1000:2075  89e5                 MOV BP,SP
1000:2077  1e                   PUSH DS
1000:2078  8ed8                 MOV AX,DS
1000:207a  56                   PUSH SI
1000:207b  57                   PUSH DI
1000:207c  81ec1404             SUB SP,0x414
1000:2080  8b760c               MOV SI,word ptr [BP + 0xc]
1000:2083  837e0e00             CMP word ptr [BP + 0xe],0x0
1000:2087  7506                 JNZ 0x1000:208f
1000:2089  85f6                 TEST SI,SI
1000:208b  0f842302             JZ 0x1000:22b2
1000:208f  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:2092  85db                 TEST BX,BX
1000:2094  7435                 JZ 0x1000:20cb
1000:2096  53                   PUSH BX
1000:2097  9a94002010           CALLF 0x1020:0094
1000:209c  85c0                 TEST AX,AX
1000:209e  7426                 JZ 0x1000:20c6
1000:20a0  8b4608               MOV AX,word ptr [BP + 0x8]
1000:20a3  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:20a6  8d56ea               LEA DX,[BP + -0x16]
1000:20a9  57                   PUSH DI
1000:20aa  8946ea               MOV word ptr [BP + -0x16],AX
1000:20ad  16                   PUSH SS
1000:20ae  8b4606               MOV AX,word ptr [BP + 0x6]
1000:20b1  52                   PUSH DX
1000:20b2  8946ec               MOV word ptr [BP + -0x14],AX
1000:20b5  9a68002010           CALLF 0x1020:0068
1000:20ba  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:20bd  894608               MOV word ptr [BP + 0x8],AX
1000:20c0  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:20c3  894606               MOV word ptr [BP + 0x6],AX
1000:20c6  31c0                 XOR AX,AX
1000:20c8  89460a               MOV word ptr [BP + 0xa],AX
1000:20cb  8b560a               MOV DX,word ptr [BP + 0xa]
1000:20ce  52                   PUSH DX
1000:20cf  9aa8002010           CALLF 0x1020:00a8
1000:20d4  bb0003               MOV BX,0x300
1000:20d7  8e460e               MOV ES,word ptr [BP + 0xe]
1000:20da  89c2                 MOV DX,AX
1000:20dc  8946ee               MOV word ptr [BP + -0x12],AX
1000:20df  52                   PUSH DX
1000:20e0  899ee6fb             MOV word ptr [BP + 0xfbe6],BX
1000:20e4  6a00                 PUSH 0x0
1000:20e6  268b442c             MOV AX,word ptr ES:[SI + 0x2c]
1000:20ea  50                   PUSH AX
1000:20eb  16                   PUSH SS
1000:20ec  8d96eafb             LEA DX,[BP + 0xfbea]
1000:20f0  52                   PUSH DX
1000:20f1  8986e8fb             MOV word ptr [BP + 0xfbe8],AX
1000:20f5  9a30012010           CALLF 0x1020:0130
1000:20fa  8e460e               MOV ES,word ptr [BP + 0xe]
1000:20fd  268b7c2c             MOV DI,word ptr ES:[SI + 0x2c]
1000:2101  31c0                 XOR AX,AX
1000:2103  85ff                 TEST DI,DI
1000:2105  7e2b                 JLE 0x1000:2132
1000:2107  31ff                 XOR DI,DI
1000:2109  8e460e               MOV ES,word ptr [BP + 0xe]
1000:210c  263b4434             CMP AX,word ptr ES:[SI + 0x34]
1000:2110  7c06                 JL 0x1000:2118
1000:2112  263b4438             CMP AX,word ptr ES:[SI + 0x38]
1000:2116  7c04                 JL 0x1000:211c
1000:2118  31d2                 XOR DX,DX
1000:211a  eb03                 JMP 0x1000:211f
1000:211c  ba0400               MOV DX,0x4
1000:211f  8893edfb             MOV byte ptr [BP + DI + 0xfbed],DL
1000:2123  8e460e               MOV ES,word ptr [BP + 0xe]
1000:2126  40                   INC AX
1000:2127  268b542c             MOV DX,word ptr ES:[SI + 0x2c]
1000:212b  83c704               ADD DI,0x4
1000:212e  39d0                 CMP AX,DX
1000:2130  7cd7                 JL 0x1000:2109
1000:2132  16                   PUSH SS
1000:2133  8d96e6fb             LEA DX,[BP + 0xfbe6]
1000:2137  52                   PUSH DX
1000:2138  9a20012010           CALLF 0x1020:0120
1000:213d  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:2140  53                   PUSH BX
1000:2141  50                   PUSH AX
1000:2142  8b7eee               MOV DI,word ptr [BP + -0x12]
1000:2145  6a00                 PUSH 0x0
1000:2147  8946f6               MOV word ptr [BP + -0xa],AX
1000:214a  9ae8002010           CALLF 0x1020:00e8
1000:214f  57                   PUSH DI
1000:2150  8946f4               MOV word ptr [BP + -0xc],AX
1000:2153  9aec002010           CALLF 0x1020:00ec
1000:2158  57                   PUSH DI
1000:2159  9a10012010           CALLF 0x1020:0110
1000:215e  50                   PUSH AX
1000:215f  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:2162  52                   PUSH DX
1000:2163  6a00                 PUSH 0x0
1000:2165  89c7                 MOV DI,AX
1000:2167  9ae8002010           CALLF 0x1020:00e8
1000:216c  57                   PUSH DI
1000:216d  8946f2               MOV word ptr [BP + -0xe],AX
1000:2170  9aec002010           CALLF 0x1020:00ec
1000:2175  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:2178  8e460e               MOV ES,word ptr [BP + 0xe]
1000:217b  53                   PUSH BX
1000:217c  268b4c10             MOV CX,word ptr ES:[SI + 0x10]
1000:2180  51                   PUSH CX
1000:2181  268b4414             MOV AX,word ptr ES:[SI + 0x14]
1000:2185  50                   PUSH AX
1000:2186  9a0c012010           CALLF 0x1020:010c
1000:218b  57                   PUSH DI
1000:218c  50                   PUSH AX
1000:218d  8946f8               MOV word ptr [BP + -0x8],AX
1000:2190  9a08012010           CALLF 0x1020:0108
1000:2195  57                   PUSH DI
1000:2196  8e460e               MOV ES,word ptr [BP + 0xe]
1000:2199  6a00                 PUSH 0x0
1000:219b  268b5c10             MOV BX,word ptr ES:[SI + 0x10]
1000:219f  6a00                 PUSH 0x0
1000:21a1  268b4c14             MOV CX,word ptr ES:[SI + 0x14]
1000:21a5  53                   PUSH BX
1000:21a6  8946f0               MOV word ptr [BP + -0x10],AX
1000:21a9  51                   PUSH CX
1000:21aa  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:21ad  50                   PUSH AX
1000:21ae  8b5608               MOV DX,word ptr [BP + 0x8]
1000:21b1  52                   PUSH DX
1000:21b2  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:21b5  53                   PUSH BX
1000:21b6  68cc00               PUSH 0xcc
1000:21b9  6a20                 PUSH 0x20
1000:21bb  9a04012010           CALLF 0x1020:0104
1000:21c0  b92800               MOV CX,0x28
1000:21c3  ba0100               MOV DX,0x1
1000:21c6  31c0                 XOR AX,AX
1000:21c8  890e5015             MOV word ptr [0x1550],CX
1000:21cc  a35215               MOV [0x1552],AX
1000:21cf  a36015               MOV [0x1560],AX
1000:21d2  a36215               MOV [0x1562],AX
1000:21d5  b80800               MOV AX,0x8
1000:21d8  89165c15             MOV word ptr [0x155c],DX
1000:21dc  a35e15               MOV [0x155e],AX
1000:21df  8e460e               MOV ES,word ptr [BP + 0xe]
1000:21e2  268b4418             MOV AX,word ptr ES:[SI + 0x18]
1000:21e6  268b541a             MOV DX,word ptr ES:[SI + 0x1a]
1000:21ea  a35415               MOV [0x1554],AX
1000:21ed  89165615             MOV word ptr [0x1556],DX
1000:21f1  57                   PUSH DI
1000:21f2  268b5416             MOV DX,word ptr ES:[SI + 0x16]
1000:21f6  268b4414             MOV AX,word ptr ES:[SI + 0x14]
1000:21fa  89165a15             MOV word ptr [0x155a],DX
1000:21fe  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:2201  52                   PUSH DX
1000:2202  31db                 XOR BX,BX
1000:2204  53                   PUSH BX
1000:2205  a35815               MOV [0x1558],AX
1000:2208  50                   PUSH AX
1000:2209  268b8c4a04           MOV CX,word ptr ES:[SI + 0x44a]
1000:220e  51                   PUSH CX
1000:220f  268b844804           MOV AX,word ptr ES:[SI + 0x448]
1000:2214  50                   PUSH AX
1000:2215  1e                   PUSH DS
1000:2216  685015               PUSH 0x1550
1000:2219  53                   PUSH BX
1000:221a  9a38012010           CALLF 0x1020:0138
1000:221f  57                   PUSH DI
1000:2220  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:2223  52                   PUSH DX
1000:2224  6a00                 PUSH 0x0
1000:2226  9ae8002010           CALLF 0x1020:00e8
1000:222b  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:222e  53                   PUSH BX
1000:222f  8b4ef4               MOV CX,word ptr [BP + -0xc]
1000:2232  51                   PUSH CX
1000:2233  6a00                 PUSH 0x0
1000:2235  9ae8002010           CALLF 0x1020:00e8
1000:223a  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:223d  50                   PUSH AX
1000:223e  9a18012010           CALLF 0x1020:0118
1000:2243  57                   PUSH DI
1000:2244  8b56f0               MOV DX,word ptr [BP + -0x10]
1000:2247  52                   PUSH DX
1000:2248  9a08012010           CALLF 0x1020:0108
1000:224d  57                   PUSH DI
1000:224e  9a14012010           CALLF 0x1020:0114
1000:2253  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:2256  53                   PUSH BX
1000:2257  9a18012010           CALLF 0x1020:0118
1000:225c  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:225f  51                   PUSH CX
1000:2260  8b7eee               MOV DI,word ptr [BP + -0x12]
1000:2263  57                   PUSH DI
1000:2264  9aac002010           CALLF 0x1020:00ac
1000:2269  bb0004               MOV BX,0x400
1000:226c  8e460e               MOV ES,word ptr [BP + 0xe]
1000:226f  8d7c3c               LEA DI,[SI + 0x3c]
1000:2272  8cda                 MOV DX,DS
1000:2274  31c9                 XOR CX,CX
1000:2276  be7815               MOV SI,0x1578
1000:2279  fc                   CLD
1000:227a  1e                   PUSH DS
1000:227b  8eda                 MOV DX,DS
1000:227d  6681e6ffff0000       AND ESI,0xffff
1000:2284  6681e7ffff0000       AND EDI,0xffff
1000:228b  66c1e110             SHL ECX,0x10
1000:228f  89d9                 MOV CX,BX
1000:2291  66c1e902             SHR ECX,0x2
1000:2295  67f366a5             MOVSD.REP ES:EDI,ESI
1000:2299  88d9                 MOV CL,BL
1000:229b  80e103               AND CL,0x3
1000:229e  f3a4                 MOVSB.REP ES:DI,SI
1000:22a0  1f                   POP DS
1000:22a1  31c0                 XOR AX,AX
1000:22a3  31ff                 XOR DI,DI
1000:22a5  89857815             MOV word ptr [DI + 0x1578],AX
1000:22a9  40                   INC AX
1000:22aa  83c702               ADD DI,0x2
1000:22ad  3d0001               CMP AX,0x100
1000:22b0  7cf3                 JL 0x1000:22a5
1000:22b2  8d66fa               LEA SP,[BP + -0x6]
1000:22b5  5f                   POP DI
1000:22b6  5e                   POP SI
1000:22b7  1f                   POP DS
1000:22b8  5d                   POP BP
1000:22b9  4d                   DEC BP
1000:22ba  ca0a00               RETF 0xa
; undefined 3 bytes at 1000:22bd

; ==== FUNCTION SMACKBUFFERTOBUFFERTRANS entry=1000:22c0 sig=undefined2 __stdcall16far SMACKBUFFERTOBUFFERTRANS(char param_1, uint param_2, uint param_3, undefined2 param_4, uint param_5, int * param_6, int param_7, undefined2 param_8, uint param_9, int * param_10, int param_11)
1000:22c0  1e                   PUSH DS
1000:22c1  58                   POP AX
1000:22c2  90                   NOP
1000:22c3  45                   INC BP
1000:22c4  55                   PUSH BP
1000:22c5  89e5                 MOV BP,SP
1000:22c7  1e                   PUSH DS
1000:22c8  8ed8                 MOV AX,DS
1000:22ca  56                   PUSH SI
1000:22cb  57                   PUSH DI
1000:22cc  83ec04               SUB SP,0x4
1000:22cf  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:22d2  8b7610               MOV SI,word ptr [BP + 0x10]
1000:22d5  8b7e18               MOV DI,word ptr [BP + 0x18]
1000:22d8  8b561a               MOV DX,word ptr [BP + 0x1a]
1000:22db  85d2                 TEST DX,DX
1000:22dd  7506                 JNZ 0x1000:22e5
1000:22df  85ff                 TEST DI,DI
1000:22e1  0f845c01             JZ 0x1000:2441
1000:22e5  8b4e12               MOV CX,word ptr [BP + 0x12]
1000:22e8  85c9                 TEST CX,CX
1000:22ea  7506                 JNZ 0x1000:22f2
1000:22ec  85f6                 TEST SI,SI
1000:22ee  0f844f01             JZ 0x1000:2441
1000:22f2  8ec2                 MOV DX,ES
1000:22f4  268b4502             MOV AX,word ptr ES:[DI + 0x2]
1000:22f8  260b05               OR AX,word ptr ES:[DI]
1000:22fb  7462                 JZ 0x1000:235f
1000:22fd  8b5614               MOV DX,word ptr [BP + 0x14]
1000:2300  268b4514             MOV AX,word ptr ES:[DI + 0x14]
1000:2304  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:2307  29d0                 SUB AX,DX
1000:2309  8e4612               MOV ES,word ptr [BP + 0x12]
1000:230c  29c8                 SUB AX,CX
1000:230e  268b14               MOV DX,word ptr ES:[SI]
1000:2311  894614               MOV word ptr [BP + 0x14],AX
1000:2314  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:2318  09d0                 OR AX,DX
1000:231a  7415                 JZ 0x1000:2331
1000:231c  268b4414             MOV AX,word ptr ES:[SI + 0x14]
1000:2320  29d8                 SUB AX,BX
1000:2322  89c3                 MOV BX,AX
1000:2324  268b5418             MOV DX,word ptr ES:[SI + 0x18]
1000:2328  29cb                 SUB BX,CX
1000:232a  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:232d  31c0                 XOR AX,AX
1000:232f  eb74                 JMP 0x1000:23a5
1000:2331  268b4418             MOV AX,word ptr ES:[SI + 0x18]
1000:2335  01cb                 ADD BX,CX
1000:2337  31d2                 XOR DX,DX
1000:2339  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:233c  4b                   DEC BX
1000:233d  01c8                 ADD AX,CX
1000:233f  2613541a             ADC DX,word ptr ES:[SI + 0x1a]
1000:2343  8946f6               MOV word ptr [BP + -0xa],AX
1000:2346  8956f8               MOV word ptr [BP + -0x8],DX
1000:2349  f7da                 NEG DX
1000:234b  89c1                 MOV CX,AX
1000:234d  8956f8               MOV word ptr [BP + -0x8],DX
1000:2350  89d0                 MOV AX,DX
1000:2352  f7d9                 NEG CX
1000:2354  1d0000               SBB AX,0x0
1000:2357  894ef6               MOV word ptr [BP + -0xa],CX
1000:235a  8946f8               MOV word ptr [BP + -0x8],AX
1000:235d  eb54                 JMP 0x1000:23b3
1000:235f  8ec1                 MOV CX,ES
1000:2361  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:2365  260b04               OR AX,word ptr ES:[SI]
1000:2368  7434                 JZ 0x1000:239e
1000:236a  268b4414             MOV AX,word ptr ES:[SI + 0x14]
1000:236e  29d8                 SUB AX,BX
1000:2370  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:2373  89c3                 MOV BX,AX
1000:2375  268b5418             MOV DX,word ptr ES:[SI + 0x18]
1000:2379  4b                   DEC BX
1000:237a  31c0                 XOR AX,AX
1000:237c  01ca                 ADD DX,CX
1000:237e  268b4c1a             MOV CX,word ptr ES:[SI + 0x1a]
1000:2382  11c8                 ADC AX,CX
1000:2384  8946f8               MOV word ptr [BP + -0x8],AX
1000:2387  f7d8                 NEG AX
1000:2389  8956f6               MOV word ptr [BP + -0xa],DX
1000:238c  8946f8               MOV word ptr [BP + -0x8],AX
1000:238f  89c1                 MOV CX,AX
1000:2391  f7da                 NEG DX
1000:2393  83d900               SBB CX,0x0
1000:2396  8956f6               MOV word ptr [BP + -0xa],DX
1000:2399  894ef8               MOV word ptr [BP + -0x8],CX
1000:239c  eb15                 JMP 0x1000:23b3
1000:239e  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:23a1  268b5418             MOV DX,word ptr ES:[SI + 0x18]
1000:23a5  29ca                 SUB DX,CX
1000:23a7  8956f6               MOV word ptr [BP + -0xa],DX
1000:23aa  268b541a             MOV DX,word ptr ES:[SI + 0x1a]
1000:23ae  19c2                 SBB DX,AX
1000:23b0  8956f8               MOV word ptr [BP + -0x8],DX
1000:23b3  6a00                 PUSH 0x0
1000:23b5  8b4606               MOV AX,word ptr [BP + 0x6]
1000:23b8  8e4612               MOV ES,word ptr [BP + 0x12]
1000:23bb  31c9                 XOR CX,CX
1000:23bd  50                   PUSH AX
1000:23be  268b541a             MOV DX,word ptr ES:[SI + 0x1a]
1000:23c2  268b4418             MOV AX,word ptr ES:[SI + 0x18]
1000:23c6  0e                   PUSH CS
1000:23c7  e8c6de               CALL 0x1000:0290
1000:23ca  90                   NOP
1000:23cb  8b4e0e               MOV CX,word ptr [BP + 0xe]
1000:23ce  8e461a               MOV ES,word ptr [BP + 0x1a]
1000:23d1  31db                 XOR BX,BX
1000:23d3  01c8                 ADD AX,CX
1000:23d5  11da                 ADC DX,BX
1000:23d7  8b5e14               MOV BX,word ptr [BP + 0x14]
1000:23da  52                   PUSH DX
1000:23db  31c9                 XOR CX,CX
1000:23dd  50                   PUSH AX
1000:23de  268b5512             MOV DX,word ptr ES:[DI + 0x12]
1000:23e2  268b4510             MOV AX,word ptr ES:[DI + 0x10]
1000:23e6  0e                   PUSH CS
1000:23e7  e8a6de               CALL 0x1000:0290
1000:23ea  90                   NOP
1000:23eb  8b4e16               MOV CX,word ptr [BP + 0x16]
1000:23ee  31db                 XOR BX,BX
1000:23f0  01c8                 ADD AX,CX
1000:23f2  11da                 ADC DX,BX
1000:23f4  52                   PUSH DX
1000:23f5  8e4612               MOV ES,word ptr [BP + 0x12]
1000:23f8  50                   PUSH AX
1000:23f9  8b4608               MOV AX,word ptr [BP + 0x8]
1000:23fc  53                   PUSH BX
1000:23fd  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:2400  50                   PUSH AX
1000:2401  8b560a               MOV DX,word ptr [BP + 0xa]
1000:2404  53                   PUSH BX
1000:2405  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:2408  52                   PUSH DX
1000:2409  31c0                 XOR AX,AX
1000:240b  53                   PUSH BX
1000:240c  268b944a04           MOV DX,word ptr ES:[SI + 0x44a]
1000:2411  51                   PUSH CX
1000:2412  268b9c4804           MOV BX,word ptr ES:[SI + 0x448]
1000:2417  8e461a               MOV ES,word ptr [BP + 0x1a]
1000:241a  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:241d  52                   PUSH DX
1000:241e  268b5518             MOV DX,word ptr ES:[DI + 0x18]
1000:2422  53                   PUSH BX
1000:2423  29ca                 SUB DX,CX
1000:2425  268b5d1a             MOV BX,word ptr ES:[DI + 0x1a]
1000:2429  19c3                 SBB BX,AX
1000:242b  53                   PUSH BX
1000:242c  52                   PUSH DX
1000:242d  268bb54a04           MOV SI,word ptr ES:[DI + 0x44a]
1000:2432  56                   PUSH SI
1000:2433  268b854804           MOV AX,word ptr ES:[DI + 0x448]
1000:2438  50                   PUSH AX
1000:2439  0e                   PUSH CS
1000:243a  3ee801dd             CALL 0x1000:013f
1000:243e  83c424               ADD SP,0x24
1000:2441  8d66fa               LEA SP,[BP + -0x6]
1000:2444  5f                   POP DI
1000:2445  5e                   POP SI
1000:2446  1f                   POP DS
1000:2447  5d                   POP BP
1000:2448  4d                   DEC BP
1000:2449  ca1600               RETF 0x16
; undefined 4 bytes at 1000:244c

; ==== FUNCTION SMACKBUFFERTOBUFFER entry=1000:2450 sig=undefined2 __stdcall16far SMACKBUFFERTOBUFFER(uint param_1, uint param_2, undefined2 param_3, uint param_4, int * param_5, int param_6, undefined2 param_7, uint param_8, int * param_9, int param_10)
1000:2450  1e                   PUSH DS
1000:2451  58                   POP AX
1000:2452  90                   NOP
1000:2453  45                   INC BP
1000:2454  55                   PUSH BP
1000:2455  89e5                 MOV BP,SP
1000:2457  1e                   PUSH DS
1000:2458  8ed8                 MOV AX,DS
1000:245a  56                   PUSH SI
1000:245b  57                   PUSH DI
1000:245c  83ec04               SUB SP,0x4
1000:245f  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:2462  8b760e               MOV SI,word ptr [BP + 0xe]
1000:2465  8b7e16               MOV DI,word ptr [BP + 0x16]
1000:2468  8b5618               MOV DX,word ptr [BP + 0x18]
1000:246b  85d2                 TEST DX,DX
1000:246d  7506                 JNZ 0x1000:2475
1000:246f  85ff                 TEST DI,DI
1000:2471  0f845601             JZ 0x1000:25cb
1000:2475  8b4e10               MOV CX,word ptr [BP + 0x10]
1000:2478  85c9                 TEST CX,CX
1000:247a  7506                 JNZ 0x1000:2482
1000:247c  85f6                 TEST SI,SI
1000:247e  0f844901             JZ 0x1000:25cb
1000:2482  8ec2                 MOV DX,ES
1000:2484  268b4502             MOV AX,word ptr ES:[DI + 0x2]
1000:2488  260b05               OR AX,word ptr ES:[DI]
1000:248b  7462                 JZ 0x1000:24ef
1000:248d  8b5612               MOV DX,word ptr [BP + 0x12]
1000:2490  268b4514             MOV AX,word ptr ES:[DI + 0x14]
1000:2494  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:2497  29d0                 SUB AX,DX
1000:2499  8e4610               MOV ES,word ptr [BP + 0x10]
1000:249c  29c8                 SUB AX,CX
1000:249e  268b14               MOV DX,word ptr ES:[SI]
1000:24a1  894612               MOV word ptr [BP + 0x12],AX
1000:24a4  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:24a8  09d0                 OR AX,DX
1000:24aa  7417                 JZ 0x1000:24c3
1000:24ac  268b4414             MOV AX,word ptr ES:[SI + 0x14]
1000:24b0  29d8                 SUB AX,BX
1000:24b2  268b5418             MOV DX,word ptr ES:[SI + 0x18]
1000:24b6  89c3                 MOV BX,AX
1000:24b8  89c8                 MOV AX,CX
1000:24ba  29cb                 SUB BX,CX
1000:24bc  31c8                 XOR AX,CX
1000:24be  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:24c1  eb72                 JMP 0x1000:2535
1000:24c3  268b5418             MOV DX,word ptr ES:[SI + 0x18]
1000:24c7  01cb                 ADD BX,CX
1000:24c9  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:24cc  4b                   DEC BX
1000:24cd  01ca                 ADD DX,CX
1000:24cf  268b4c1a             MOV CX,word ptr ES:[SI + 0x1a]
1000:24d3  11c8                 ADC AX,CX
1000:24d5  8946f8               MOV word ptr [BP + -0x8],AX
1000:24d8  f7d8                 NEG AX
1000:24da  8956f6               MOV word ptr [BP + -0xa],DX
1000:24dd  8946f8               MOV word ptr [BP + -0x8],AX
1000:24e0  89c1                 MOV CX,AX
1000:24e2  f7da                 NEG DX
1000:24e4  83d900               SBB CX,0x0
1000:24e7  8956f6               MOV word ptr [BP + -0xa],DX
1000:24ea  894ef8               MOV word ptr [BP + -0x8],CX
1000:24ed  eb54                 JMP 0x1000:2543
1000:24ef  8ec1                 MOV CX,ES
1000:24f1  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:24f5  260b04               OR AX,word ptr ES:[SI]
1000:24f8  7434                 JZ 0x1000:252e
1000:24fa  268b4414             MOV AX,word ptr ES:[SI + 0x14]
1000:24fe  29d8                 SUB AX,BX
1000:2500  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:2503  89c3                 MOV BX,AX
1000:2505  268b5418             MOV DX,word ptr ES:[SI + 0x18]
1000:2509  4b                   DEC BX
1000:250a  31c0                 XOR AX,AX
1000:250c  01ca                 ADD DX,CX
1000:250e  268b4c1a             MOV CX,word ptr ES:[SI + 0x1a]
1000:2512  11c8                 ADC AX,CX
1000:2514  8946f8               MOV word ptr [BP + -0x8],AX
1000:2517  f7d8                 NEG AX
1000:2519  8956f6               MOV word ptr [BP + -0xa],DX
1000:251c  8946f8               MOV word ptr [BP + -0x8],AX
1000:251f  89c1                 MOV CX,AX
1000:2521  f7da                 NEG DX
1000:2523  83d900               SBB CX,0x0
1000:2526  8956f6               MOV word ptr [BP + -0xa],DX
1000:2529  894ef8               MOV word ptr [BP + -0x8],CX
1000:252c  eb15                 JMP 0x1000:2543
1000:252e  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:2531  268b5418             MOV DX,word ptr ES:[SI + 0x18]
1000:2535  29ca                 SUB DX,CX
1000:2537  8956f6               MOV word ptr [BP + -0xa],DX
1000:253a  268b541a             MOV DX,word ptr ES:[SI + 0x1a]
1000:253e  19c2                 SBB DX,AX
1000:2540  8956f8               MOV word ptr [BP + -0x8],DX
1000:2543  8e4610               MOV ES,word ptr [BP + 0x10]
1000:2546  31c9                 XOR CX,CX
1000:2548  268b4418             MOV AX,word ptr ES:[SI + 0x18]
1000:254c  268b541a             MOV DX,word ptr ES:[SI + 0x1a]
1000:2550  0e                   PUSH CS
1000:2551  e83cdd               CALL 0x1000:0290
1000:2554  90                   NOP
1000:2555  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:2558  8e4618               MOV ES,word ptr [BP + 0x18]
1000:255b  31db                 XOR BX,BX
1000:255d  01c8                 ADD AX,CX
1000:255f  11da                 ADC DX,BX
1000:2561  8b5e12               MOV BX,word ptr [BP + 0x12]
1000:2564  52                   PUSH DX
1000:2565  31c9                 XOR CX,CX
1000:2567  50                   PUSH AX
1000:2568  268b551a             MOV DX,word ptr ES:[DI + 0x1a]
1000:256c  268b4518             MOV AX,word ptr ES:[DI + 0x18]
1000:2570  0e                   PUSH CS
1000:2571  e81cdd               CALL 0x1000:0290
1000:2574  90                   NOP
1000:2575  8b4e14               MOV CX,word ptr [BP + 0x14]
1000:2578  31db                 XOR BX,BX
1000:257a  01c8                 ADD AX,CX
1000:257c  11da                 ADC DX,BX
1000:257e  52                   PUSH DX
1000:257f  8e4610               MOV ES,word ptr [BP + 0x10]
1000:2582  50                   PUSH AX
1000:2583  8b4606               MOV AX,word ptr [BP + 0x6]
1000:2586  53                   PUSH BX
1000:2587  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:258a  50                   PUSH AX
1000:258b  8b5608               MOV DX,word ptr [BP + 0x8]
1000:258e  53                   PUSH BX
1000:258f  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:2592  52                   PUSH DX
1000:2593  31c0                 XOR AX,AX
1000:2595  53                   PUSH BX
1000:2596  268b944a04           MOV DX,word ptr ES:[SI + 0x44a]
1000:259b  51                   PUSH CX
1000:259c  268b9c4804           MOV BX,word ptr ES:[SI + 0x448]
1000:25a1  8e4618               MOV ES,word ptr [BP + 0x18]
1000:25a4  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:25a7  52                   PUSH DX
1000:25a8  268b5518             MOV DX,word ptr ES:[DI + 0x18]
1000:25ac  53                   PUSH BX
1000:25ad  29ca                 SUB DX,CX
1000:25af  268b5d1a             MOV BX,word ptr ES:[DI + 0x1a]
1000:25b3  19c3                 SBB BX,AX
1000:25b5  53                   PUSH BX
1000:25b6  52                   PUSH DX
1000:25b7  268bb54a04           MOV SI,word ptr ES:[DI + 0x44a]
1000:25bc  56                   PUSH SI
1000:25bd  268b854804           MOV AX,word ptr ES:[DI + 0x448]
1000:25c2  50                   PUSH AX
1000:25c3  0e                   PUSH CS
1000:25c4  3ee808db             CALL 0x1000:00d0
1000:25c8  83c420               ADD SP,0x20
1000:25cb  8d66fa               LEA SP,[BP + -0x6]
1000:25ce  5f                   POP DI
1000:25cf  5e                   POP SI
1000:25d0  1f                   POP DS
1000:25d1  5d                   POP BP
1000:25d2  4d                   DEC BP
1000:25d3  ca1400               RETF 0x14
; undefined 10 bytes at 1000:25d6

; ==== FUNCTION SMACKBUFFERCLEAR entry=1000:25e0 sig=int __stdcall16far SMACKBUFFERCLEAR(undefined1 param_1, undefined4 param_2)
1000:25e0  1e                   PUSH DS
1000:25e1  58                   POP AX
1000:25e2  90                   NOP
1000:25e3  45                   INC BP
1000:25e4  55                   PUSH BP
1000:25e5  89e5                 MOV BP,SP
1000:25e7  1e                   PUSH DS
1000:25e8  8ed8                 MOV AX,DS
1000:25ea  56                   PUSH SI
1000:25eb  57                   PUSH DI
1000:25ec  83ec02               SUB SP,0x2
1000:25ef  8b560a               MOV DX,word ptr [BP + 0xa]
1000:25f2  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:25f5  85d2                 TEST DX,DX
1000:25f7  7506                 JNZ 0x1000:25ff
1000:25f9  85db                 TEST BX,BX
1000:25fb  0f848600             JZ 0x1000:2685
1000:25ff  8b7608               MOV SI,word ptr [BP + 0x8]
1000:2602  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:2605  31c9                 XOR CX,CX
1000:2607  8ec2                 MOV DX,ES
1000:2609  894ef8               MOV word ptr [BP + -0x8],CX
1000:260c  268bb44804           MOV SI,word ptr ES:[SI + 0x448]
1000:2611  268b7f14             MOV DI,word ptr ES:[BX + 0x14]
1000:2615  268b974a04           MOV DX,word ptr ES:[BX + 0x44a]
1000:261a  85ff                 TEST DI,DI
1000:261c  7e67                 JLE 0x1000:2685
1000:261e  c45e08               LES BX,[BP + 0x8]
1000:2621  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:2624  8a4606               MOV AL,byte ptr [BP + 0x6]
1000:2627  268b5f10             MOV BX,word ptr ES:[BX + 0x10]
1000:262b  268b4d12             MOV CX,word ptr ES:[DI + 0x12]
1000:262f  89f7                 MOV DI,SI
1000:2631  8ec2                 MOV DX,ES
1000:2633  fc                   CLD
1000:2634  6681e7ffff0000       AND EDI,0xffff
1000:263b  66c1e110             SHL ECX,0x10
1000:263f  89d9                 MOV CX,BX
1000:2641  88c4                 MOV AH,AL
1000:2643  89c3                 MOV BX,AX
1000:2645  66c1e010             SHL EAX,0x10
1000:2649  89d8                 MOV AX,BX
1000:264b  88cb                 MOV BL,CL
1000:264d  66c1e902             SHR ECX,0x2
1000:2651  67f366ab             STOSD.REP ES:EDI
1000:2655  88d9                 MOV CL,BL
1000:2657  80e103               AND CL,0x3
1000:265a  f3aa                 STOSB.REP ES:DI
1000:265c  c45e08               LES BX,[BP + 0x8]
1000:265f  89f0                 MOV AX,SI
1000:2661  8b7608               MOV SI,word ptr [BP + 0x8]
1000:2664  268b5f18             MOV BX,word ptr ES:[BX + 0x18]
1000:2668  268b4c1a             MOV CX,word ptr ES:[SI + 0x1a]
1000:266c  0e                   PUSH CS
1000:266d  e847dc               CALL 0x1000:02b7
1000:2670  90                   NOP
1000:2671  89c6                 MOV SI,AX
1000:2673  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:2676  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:2679  40                   INC AX
1000:267a  268b4d14             MOV CX,word ptr ES:[DI + 0x14]
1000:267e  8946f8               MOV word ptr [BP + -0x8],AX
1000:2681  39c8                 CMP AX,CX
1000:2683  7c99                 JL 0x1000:261e
1000:2685  8d66fa               LEA SP,[BP + -0x6]
1000:2688  5f                   POP DI
1000:2689  5e                   POP SI
1000:268a  1f                   POP DS
1000:268b  5d                   POP BP
1000:268c  4d                   DEC BP
1000:268d  ca0600               RETF 0x6

; ==== FUNCTION SMACKBUFFERSETPALETTE entry=1000:2690 sig=undefined2 __stdcall16far SMACKBUFFERSETPALETTE(int param_1, int param_2)
1000:2690  1e                   PUSH DS
1000:2691  58                   POP AX
1000:2692  90                   NOP
1000:2693  45                   INC BP
1000:2694  55                   PUSH BP
1000:2695  89e5                 MOV BP,SP
1000:2697  1e                   PUSH DS
1000:2698  8ed8                 MOV AX,DS
1000:269a  56                   PUSH SI
1000:269b  57                   PUSH DI
1000:269c  83ec04               SUB SP,0x4
1000:269f  8b7606               MOV SI,word ptr [BP + 0x6]
1000:26a2  8b5608               MOV DX,word ptr [BP + 0x8]
1000:26a5  85d2                 TEST DX,DX
1000:26a7  7506                 JNZ 0x1000:26af
1000:26a9  85f6                 TEST SI,SI
1000:26ab  0f849e00             JZ 0x1000:274d
1000:26af  8ec2                 MOV DX,ES
1000:26b1  268b440e             MOV AX,word ptr ES:[SI + 0xe]
1000:26b5  260b440c             OR AX,word ptr ES:[SI + 0xc]
1000:26b9  0f859000             JNZ 0x1000:274d
1000:26bd  268b845a04           MOV AX,word ptr ES:[SI + 0x45a]
1000:26c2  260b845804           OR AX,word ptr ES:[SI + 0x458]
1000:26c7  7507                 JNZ 0x1000:26d0
1000:26c9  89f0                 MOV AX,SI
1000:26cb  0e                   PUSH CS
1000:26cc  3ee81017             CALL 0x1000:3de0
1000:26d0  8e4608               MOV ES,word ptr [BP + 0x8]
1000:26d3  268bbc6404           MOV DI,word ptr ES:[SI + 0x464]
1000:26d8  57                   PUSH DI
1000:26d9  9aa8002010           CALLF 0x1020:00a8
1000:26de  8e4608               MOV ES,word ptr [BP + 0x8]
1000:26e1  89c7                 MOV DI,AX
1000:26e3  8946f8               MOV word ptr [BP + -0x8],AX
1000:26e6  50                   PUSH AX
1000:26e7  268b845804           MOV AX,word ptr ES:[SI + 0x458]
1000:26ec  50                   PUSH AX
1000:26ed  6a00                 PUSH 0x0
1000:26ef  9ae8002010           CALLF 0x1020:00e8
1000:26f4  57                   PUSH DI
1000:26f5  8946f6               MOV word ptr [BP + -0xa],AX
1000:26f8  9aec002010           CALLF 0x1020:00ec
1000:26fd  8e4608               MOV ES,word ptr [BP + 0x8]
1000:2700  89c7                 MOV DI,AX
1000:2702  268b844604           MOV AX,word ptr ES:[SI + 0x446]
1000:2707  260b844404           OR AX,word ptr ES:[SI + 0x444]
1000:270c  7411                 JZ 0x1000:271f
1000:270e  268b9c6404           MOV BX,word ptr ES:[SI + 0x464]
1000:2713  53                   PUSH BX
1000:2714  6a00                 PUSH 0x0
1000:2716  6a00                 PUSH 0x0
1000:2718  6a00                 PUSH 0x0
1000:271a  9acc002010           CALLF 0x1020:00cc
1000:271f  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:2722  51                   PUSH CX
1000:2723  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:2726  50                   PUSH AX
1000:2727  6a00                 PUSH 0x0
1000:2729  9ae8002010           CALLF 0x1020:00e8
1000:272e  8e4608               MOV ES,word ptr [BP + 0x8]
1000:2731  268b946404           MOV DX,word ptr ES:[SI + 0x464]
1000:2736  52                   PUSH DX
1000:2737  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:273a  53                   PUSH BX
1000:273b  9aac002010           CALLF 0x1020:00ac
1000:2740  89f8                 MOV AX,DI
1000:2742  8d66fa               LEA SP,[BP + -0x6]
1000:2745  5f                   POP DI
1000:2746  5e                   POP SI
1000:2747  1f                   POP DS
1000:2748  5d                   POP BP
1000:2749  4d                   DEC BP
1000:274a  ca0400               RETF 0x4
1000:274d  31c0                 XOR AX,AX
1000:274f  8d66fa               LEA SP,[BP + -0x6]
1000:2752  5f                   POP DI
1000:2753  5e                   POP SI
1000:2754  1f                   POP DS
1000:2755  5d                   POP BP
1000:2756  4d                   DEC BP
1000:2757  ca0400               RETF 0x4
; undefined 6 bytes at 1000:275a
switchD_1000:27a7::switchdataD_1000:2760:
1000:2760  uint 27D3h
1000:2762  uint 27D3h
1000:2764  uint 27EDh
1000:2766  uint 27ACh
1000:2768  uint 2841h

; ==== FUNCTION FUN_1000_276a entry=1000:276a sig=undefined FUN_1000_276a(void)
1000:276a  89c0                 MOV AX,AX

; ==== FUNCTION SMACKBUFFERCLOSE entry=1000:276c sig=undefined2 __stdcall16far SMACKBUFFERCLOSE(int param_1, int param_2)
1000:276c  1e                   PUSH DS
1000:276d  58                   POP AX
1000:276e  90                   NOP
1000:276f  45                   INC BP
1000:2770  55                   PUSH BP
1000:2771  89e5                 MOV BP,SP
1000:2773  1e                   PUSH DS
1000:2774  8ed8                 MOV AX,DS
1000:2776  56                   PUSH SI
1000:2777  57                   PUSH DI
1000:2778  8b7606               MOV SI,word ptr [BP + 0x6]
1000:277b  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:277e  85ff                 TEST DI,DI
1000:2780  7506                 JNZ 0x1000:2788
1000:2782  85f6                 TEST SI,SI
1000:2784  0f842701             JZ 0x1000:28af
1000:2788  8ec7                 MOV DI,ES
1000:278a  268b4408             MOV AX,word ptr ES:[SI + 0x8]
1000:278e  268b5c0a             MOV BX,word ptr ES:[SI + 0xa]
1000:2792  2d0100               SUB AX,0x1
1000:2795  83db00               SBB BX,0x0
1000:2798  0f85e500             JNZ 0x1000:2881
1000:279c  3d0400               CMP AX,0x4
1000:279f  0f87de00             JA 0x1000:2881
1000:27a3  89c3                 MOV BX,AX
1000:27a5  01c3                 ADD BX,AX
switchD_1000:27a7::switchD:
1000:27a7  2effa76027           JMP word ptr CS:[BX + 0x2760]
switchD_1000:27a7::caseD_4:
1000:27ac  268b844a04           MOV AX,word ptr ES:[SI + 0x44a]
1000:27b1  50                   PUSH AX
1000:27b2  9a14002010           CALLF 0x1020:0014
1000:27b7  50                   PUSH AX
1000:27b8  9a10002010           CALLF 0x1020:0010
1000:27bd  8ec7                 MOV DI,ES
1000:27bf  268b844a04           MOV AX,word ptr ES:[SI + 0x44a]
1000:27c4  50                   PUSH AX
1000:27c5  9a14002010           CALLF 0x1020:0014
1000:27ca  50                   PUSH AX
1000:27cb  9a08002010           CALLF 0x1020:0008
1000:27d0  e9ae00               JMP 0x1000:2881
switchD_1000:27a7::caseD_1:
1000:27d3  268b844a04           MOV AX,word ptr ES:[SI + 0x44a]
1000:27d8  50                   PUSH AX
1000:27d9  9a14002010           CALLF 0x1020:0014
1000:27de  50                   PUSH AX
1000:27df  9a10002010           CALLF 0x1020:0010
1000:27e4  8ec7                 MOV DI,ES
1000:27e6  268b844a04           MOV AX,word ptr ES:[SI + 0x44a]
1000:27eb  eb18                 JMP 0x1000:2805
switchD_1000:27a7::caseD_3:
1000:27ed  268b844e04           MOV AX,word ptr ES:[SI + 0x44e]
1000:27f2  50                   PUSH AX
1000:27f3  9a14002010           CALLF 0x1020:0014
1000:27f8  50                   PUSH AX
1000:27f9  9a10002010           CALLF 0x1020:0010
1000:27fe  8ec7                 MOV DI,ES
1000:2800  268b844e04           MOV AX,word ptr ES:[SI + 0x44e]
1000:2805  50                   PUSH AX
1000:2806  9a14002010           CALLF 0x1020:0014
1000:280b  50                   PUSH AX
1000:280c  9a08002010           CALLF 0x1020:0008
1000:2811  8ec7                 MOV DI,ES
1000:2813  268b847204           MOV AX,word ptr ES:[SI + 0x472]
1000:2818  268b8c7004           MOV CX,word ptr ES:[SI + 0x470]
1000:281d  09c8                 OR AX,CX
1000:281f  7460                 JZ 0x1000:2881
1000:2821  51                   PUSH CX
1000:2822  6a00                 PUSH 0x0
1000:2824  9a8c002010           CALLF 0x1020:008c
1000:2829  8ec7                 MOV DI,ES
1000:282b  268b947004           MOV DX,word ptr ES:[SI + 0x470]
1000:2830  52                   PUSH DX
1000:2831  680204               PUSH 0x402
1000:2834  6a00                 PUSH 0x0
1000:2836  6a00                 PUSH 0x0
1000:2838  6a00                 PUSH 0x0
1000:283a  9abc002010           CALLF 0x1020:00bc
1000:283f  eb40                 JMP 0x1000:2881
switchD_1000:27a7::caseD_5:
1000:2841  268b845204           MOV AX,word ptr ES:[SI + 0x452]
1000:2846  260b845004           OR AX,word ptr ES:[SI + 0x450]
1000:284b  7434                 JZ 0x1000:2881
1000:284d  268b9c5c04           MOV BX,word ptr ES:[SI + 0x45c]
1000:2852  53                   PUSH BX
1000:2853  268b8c5404           MOV CX,word ptr ES:[SI + 0x454]
1000:2858  51                   PUSH CX
1000:2859  9a08012010           CALLF 0x1020:0108
1000:285e  8ec7                 MOV DI,ES
1000:2860  268b845004           MOV AX,word ptr ES:[SI + 0x450]
1000:2865  50                   PUSH AX
1000:2866  9a18012010           CALLF 0x1020:0118
1000:286b  8ec7                 MOV DI,ES
1000:286d  268b845e04           MOV AX,word ptr ES:[SI + 0x45e]
1000:2872  268b945c04           MOV DX,word ptr ES:[SI + 0x45c]
1000:2877  09d0                 OR AX,DX
1000:2879  7406                 JZ 0x1000:2881
1000:287b  52                   PUSH DX
1000:287c  9a14012010           CALLF 0x1020:0114
switchD_1000:27a7::default:
1000:2881  8ec7                 MOV DI,ES
1000:2883  268b845a04           MOV AX,word ptr ES:[SI + 0x45a]
1000:2888  268b9c5804           MOV BX,word ptr ES:[SI + 0x458]
1000:288d  09d8                 OR AX,BX
1000:288f  7406                 JZ 0x1000:2897
1000:2891  53                   PUSH BX
1000:2892  9a18012010           CALLF 0x1020:0118
1000:2897  57                   PUSH DI
1000:2898  9a14002010           CALLF 0x1020:0014
1000:289d  50                   PUSH AX
1000:289e  9a10002010           CALLF 0x1020:0010
1000:28a3  57                   PUSH DI
1000:28a4  9a14002010           CALLF 0x1020:0014
1000:28a9  50                   PUSH AX
1000:28aa  9a08002010           CALLF 0x1020:0008
1000:28af  5f                   POP DI
1000:28b0  5e                   POP SI
1000:28b1  1f                   POP DS
1000:28b2  5d                   POP BP
1000:28b3  4d                   DEC BP
1000:28b4  ca0400               RETF 0x4
; undefined 9 bytes at 1000:28b7

; ==== FUNCTION SMACKBUFFERNEWPALETTE entry=1000:28c0 sig=undefined __stdcall16far SMACKBUFFERNEWPALETTE(uint param_1, int param_2, undefined2 param_3, int param_4, int param_5)
1000:28c0  1e                   PUSH DS
1000:28c1  58                   POP AX
1000:28c2  90                   NOP
1000:28c3  45                   INC BP
1000:28c4  55                   PUSH BP
1000:28c5  89e5                 MOV BP,SP
1000:28c7  1e                   PUSH DS
1000:28c8  8ed8                 MOV AX,DS
1000:28ca  56                   PUSH SI
1000:28cb  57                   PUSH DI
1000:28cc  81ec2004             SUB SP,0x420
1000:28d0  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:28d3  8b760c               MOV SI,word ptr [BP + 0xc]
1000:28d6  8b560e               MOV DX,word ptr [BP + 0xe]
1000:28d9  85d2                 TEST DX,DX
1000:28db  7506                 JNZ 0x1000:28e3
1000:28dd  85f6                 TEST SI,SI
1000:28df  0f849202             JZ 0x1000:2b75
1000:28e3  8ec2                 MOV DX,ES
1000:28e5  26c78444040100       MOV word ptr ES:[SI + 0x444],0x1
1000:28ec  26c78446040000       MOV word ptr ES:[SI + 0x446],0x0
1000:28f3  268b5c2e             MOV BX,word ptr ES:[SI + 0x2e]
1000:28f7  268b7c2c             MOV DI,word ptr ES:[SI + 0x2c]
1000:28fb  85db                 TEST BX,BX
1000:28fd  7508                 JNZ 0x1000:2907
1000:28ff  81ff0001             CMP DI,0x100
1000:2903  0f826e02             JC 0x1000:2b75
1000:2907  268b4436             MOV AX,word ptr ES:[SI + 0x36]
1000:290b  260b4434             OR AX,word ptr ES:[SI + 0x34]
1000:290f  7449                 JZ 0x1000:295a
1000:2911  31c0                 XOR AX,AX
1000:2913  8e460e               MOV ES,word ptr [BP + 0xe]
1000:2916  268b5c36             MOV BX,word ptr ES:[SI + 0x36]
1000:291a  268b7c34             MOV DI,word ptr ES:[SI + 0x34]
1000:291e  85db                 TEST BX,BX
1000:2920  7508                 JNZ 0x1000:292a
1000:2922  39f8                 CMP AX,DI
1000:2924  7504                 JNZ 0x1000:292a
1000:2926  268b4438             MOV AX,word ptr ES:[SI + 0x38]
1000:292a  89c7                 MOV DI,AX
1000:292c  89f3                 MOV BX,SI
1000:292e  c1e702               SHL DI,0x2
1000:2931  8e460e               MOV ES,word ptr [BP + 0xe]
1000:2934  01fb                 ADD BX,DI
1000:2936  268a573e             MOV DL,byte ptr ES:[BX + 0x3e]
1000:293a  8893defb             MOV byte ptr [BP + DI + 0xfbde],DL
1000:293e  268a573d             MOV DL,byte ptr ES:[BX + 0x3d]
1000:2942  8893dffb             MOV byte ptr [BP + DI + 0xfbdf],DL
1000:2946  268a573c             MOV DL,byte ptr ES:[BX + 0x3c]
1000:294a  8893e0fb             MOV byte ptr [BP + DI + 0xfbe0],DL
1000:294e  30d2                 XOR DL,DL
1000:2950  40                   INC AX
1000:2951  8893e1fb             MOV byte ptr [BP + DI + 0xfbe1],DL
1000:2955  3d0001               CMP AX,0x100
1000:2958  72b9                 JC 0x1000:2913
1000:295a  bb0100               MOV BX,0x1
1000:295d  31c0                 XOR AX,AX
1000:295f  31d2                 XOR DX,DX
1000:2961  8946e6               MOV word ptr [BP + -0x1a],AX
1000:2964  8946e8               MOV word ptr [BP + -0x18],AX
1000:2967  895ede               MOV word ptr [BP + -0x22],BX
1000:296a  8946e0               MOV word ptr [BP + -0x20],AX
1000:296d  8956ec               MOV word ptr [BP + -0x14],DX
1000:2970  8956e4               MOV word ptr [BP + -0x1c],DX
1000:2973  b80200               MOV AX,0x2
1000:2976  bb0300               MOV BX,0x3
1000:2979  8946ea               MOV word ptr [BP + -0x16],AX
1000:297c  895ee2               MOV word ptr [BP + -0x1e],BX
1000:297f  f6c104               TEST CL,0x4
1000:2982  741c                 JZ 0x1000:29a0
1000:2984  c746e20400           MOV word ptr [BP + -0x1e],0x4
1000:2989  f6c108               TEST CL,0x8
1000:298c  7412                 JZ 0x1000:29a0
1000:298e  bb0100               MOV BX,0x1
1000:2991  b80200               MOV AX,0x2
1000:2994  895ee6               MOV word ptr [BP + -0x1a],BX
1000:2997  bb0300               MOV BX,0x3
1000:299a  8946de               MOV word ptr [BP + -0x22],AX
1000:299d  895eea               MOV word ptr [BP + -0x16],BX
1000:29a0  f6c102               TEST CL,0x2
1000:29a3  7418                 JZ 0x1000:29bd
1000:29a5  8b56e6               MOV DX,word ptr [BP + -0x1a]
1000:29a8  8b5eea               MOV BX,word ptr [BP + -0x16]
1000:29ab  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:29ae  895ee6               MOV word ptr [BP + -0x1a],BX
1000:29b1  8b5eec               MOV BX,word ptr [BP + -0x14]
1000:29b4  8956ea               MOV word ptr [BP + -0x16],DX
1000:29b7  895ee8               MOV word ptr [BP + -0x18],BX
1000:29ba  8946ec               MOV word ptr [BP + -0x14],AX
1000:29bd  f6c101               TEST CL,0x1
1000:29c0  7418                 JZ 0x1000:29da
1000:29c2  d166e6               SHL word ptr [BP + -0x1a],0x1
1000:29c5  d156e8               RCL word ptr [BP + -0x18],0x1
1000:29c8  d166de               SHL word ptr [BP + -0x22],0x1
1000:29cb  d156e0               RCL word ptr [BP + -0x20],0x1
1000:29ce  d166ea               SHL word ptr [BP + -0x16],0x1
1000:29d1  d156ec               RCL word ptr [BP + -0x14],0x1
1000:29d4  d166e2               SHL word ptr [BP + -0x1e],0x1
1000:29d7  d156e4               RCL word ptr [BP + -0x1c],0x1
1000:29da  8e460e               MOV ES,word ptr [BP + 0xe]
1000:29dd  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:29e0  260faf4434           IMUL AX,word ptr ES:[SI + 0x34]
1000:29e5  8b560a               MOV DX,word ptr [BP + 0xa]
1000:29e8  8956f6               MOV word ptr [BP + -0xa],DX
1000:29eb  8b5608               MOV DX,word ptr [BP + 0x8]
1000:29ee  01c2                 ADD DX,AX
1000:29f0  268b4434             MOV AX,word ptr ES:[SI + 0x34]
1000:29f4  b503                 MOV CH,0x3
1000:29f6  89c3                 MOV BX,AX
1000:29f8  8c46f4               MOV word ptr [BP + -0xc],ES
1000:29fb  c1e302               SHL BX,0x2
1000:29fe  8956ee               MOV word ptr [BP + -0x12],DX
1000:2a01  01f3                 ADD BX,SI
1000:2a03  8946f2               MOV word ptr [BP + -0xe],AX
1000:2a06  895ef0               MOV word ptr [BP + -0x10],BX
1000:2a09  e9ae00               JMP 0x1000:2aba
1000:2a0c  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:2a0f  8b7ee6               MOV DI,word ptr [BP + -0x1a]
1000:2a12  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:2a15  01fb                 ADD BX,DI
1000:2a17  8b56de               MOV DX,word ptr [BP + -0x22]
1000:2a1a  268a07               MOV AL,byte ptr ES:[BX]
1000:2a1d  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:2a20  01d3                 ADD BX,DX
1000:2a22  8b7eea               MOV DI,word ptr [BP + -0x16]
1000:2a25  268a0f               MOV CL,byte ptr ES:[BX]
1000:2a28  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:2a2b  01fb                 ADD BX,DI
1000:2a2d  8b56e2               MOV DX,word ptr [BP + -0x1e]
1000:2a30  268a27               MOV AH,byte ptr ES:[BX]
1000:2a33  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:2a36  8e460e               MOV ES,word ptr [BP + 0xe]
1000:2a39  8866f8               MOV byte ptr [BP + -0x8],AH
1000:2a3c  01d3                 ADD BX,DX
1000:2a3e  268b5438             MOV DX,word ptr ES:[SI + 0x38]
1000:2a42  895eee               MOV word ptr [BP + -0x12],BX
1000:2a45  81fa0001             CMP DX,0x100
1000:2a49  7335                 JNC 0x1000:2a80
1000:2a4b  89d3                 MOV BX,DX
1000:2a4d  c1e302               SHL BX,0x2
1000:2a50  01f3                 ADD BX,SI
1000:2a52  263a473e             CMP AL,byte ptr ES:[BX + 0x3e]
1000:2a56  751e                 JNZ 0x1000:2a76
1000:2a58  263a4f3d             CMP CL,byte ptr ES:[BX + 0x3d]
1000:2a5c  7518                 JNZ 0x1000:2a76
1000:2a5e  8a66f8               MOV AH,byte ptr [BP + -0x8]
1000:2a61  263a673c             CMP AH,byte ptr ES:[BX + 0x3c]
1000:2a65  750f                 JNZ 0x1000:2a76
1000:2a67  88c4                 MOV AH,AL
1000:2a69  20ec                 AND AH,CH
1000:2a6b  80fc03               CMP AH,0x3
1000:2a6e  7504                 JNZ 0x1000:2a74
1000:2a70  fec8                 DEC AL
1000:2a72  eb02                 JMP 0x1000:2a76
1000:2a74  fec0                 INC AL
1000:2a76  42                   INC DX
1000:2a77  83c304               ADD BX,0x4
1000:2a7a  81fa0001             CMP DX,0x100
1000:2a7e  72d2                 JC 0x1000:2a52
1000:2a80  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:2a83  c1e702               SHL DI,0x2
1000:2a86  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:2a89  8883defb             MOV byte ptr [BP + DI + 0xfbde],AL
1000:2a8d  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:2a90  2688473e             MOV byte ptr ES:[BX + 0x3e],AL
1000:2a94  888bdffb             MOV byte ptr [BP + DI + 0xfbdf],CL
1000:2a98  8a46f8               MOV AL,byte ptr [BP + -0x8]
1000:2a9b  26884f3d             MOV byte ptr ES:[BX + 0x3d],CL
1000:2a9f  8883e0fb             MOV byte ptr [BP + DI + 0xfbe0],AL
1000:2aa3  b204                 MOV DL,0x4
1000:2aa5  2688473c             MOV byte ptr ES:[BX + 0x3c],AL
1000:2aa9  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:2aac  8893e1fb             MOV byte ptr [BP + DI + 0xfbe1],DL
1000:2ab0  8d7f04               LEA DI,[BX + 0x4]
1000:2ab3  40                   INC AX
1000:2ab4  897ef0               MOV word ptr [BP + -0x10],DI
1000:2ab7  8946f2               MOV word ptr [BP + -0xe],AX
1000:2aba  8e460e               MOV ES,word ptr [BP + 0xe]
1000:2abd  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:2ac0  268b5c3a             MOV BX,word ptr ES:[SI + 0x3a]
1000:2ac4  268b7c38             MOV DI,word ptr ES:[SI + 0x38]
1000:2ac8  85db                 TEST BX,BX
1000:2aca  0f873eff             JA 0x1000:2a0c
1000:2ace  7506                 JNZ 0x1000:2ad6
1000:2ad0  39f8                 CMP AX,DI
1000:2ad2  0f8236ff             JC 0x1000:2a0c
1000:2ad6  268b440e             MOV AX,word ptr ES:[SI + 0xe]
1000:2ada  260b440c             OR AX,word ptr ES:[SI + 0xc]
1000:2ade  740b                 JZ 0x1000:2aeb
1000:2ae0  89f0                 MOV AX,SI
1000:2ae2  8cc2                 MOV DX,ES
1000:2ae4  0e                   PUSH CS
1000:2ae5  e8c813               CALL 0x1000:3eb0
1000:2ae8  90                   NOP
1000:2ae9  eb67                 JMP 0x1000:2b52
1000:2aeb  268b845a04           MOV AX,word ptr ES:[SI + 0x45a]
1000:2af0  268b9c5804           MOV BX,word ptr ES:[SI + 0x458]
1000:2af5  09d8                 OR AX,BX
1000:2af7  7406                 JZ 0x1000:2aff
1000:2af9  53                   PUSH BX
1000:2afa  9a18012010           CALLF 0x1020:0118
1000:2aff  bf0003               MOV DI,0x300
1000:2b02  8e460e               MOV ES,word ptr [BP + 0xe]
1000:2b05  8d96dafb             LEA DX,[BP + 0xfbda]
1000:2b09  89bedafb             MOV word ptr [BP + 0xfbda],DI
1000:2b0d  16                   PUSH SS
1000:2b0e  268b442c             MOV AX,word ptr ES:[SI + 0x2c]
1000:2b12  52                   PUSH DX
1000:2b13  8986dcfb             MOV word ptr [BP + 0xfbdc],AX
1000:2b17  9a20012010           CALLF 0x1020:0120
1000:2b1c  8e460e               MOV ES,word ptr [BP + 0xe]
1000:2b1f  26c7845a040000       MOV word ptr ES:[SI + 0x45a],0x0
1000:2b26  2689845804           MOV word ptr ES:[SI + 0x458],AX
1000:2b2b  268b440a             MOV AX,word ptr ES:[SI + 0xa]
1000:2b2f  268b5408             MOV DX,word ptr ES:[SI + 0x8]
1000:2b33  85c0                 TEST AX,AX
1000:2b35  751b                 JNZ 0x1000:2b52
1000:2b37  83fa05               CMP DX,0x5
1000:2b3a  7516                 JNZ 0x1000:2b52
1000:2b3c  268b9c5c04           MOV BX,word ptr ES:[SI + 0x45c]
1000:2b41  53                   PUSH BX
1000:2b42  6a00                 PUSH 0x0
1000:2b44  268b4c2c             MOV CX,word ptr ES:[SI + 0x2c]
1000:2b48  51                   PUSH CX
1000:2b49  06                   PUSH ES
1000:2b4a  8d443c               LEA AX,[SI + 0x3c]
1000:2b4d  50                   PUSH AX
1000:2b4e  ff1e041a             CALLF [0x1a04]
1000:2b52  8e460e               MOV ES,word ptr [BP + 0xe]
1000:2b55  268b442a             MOV AX,word ptr ES:[SI + 0x2a]
1000:2b59  268b5428             MOV DX,word ptr ES:[SI + 0x28]
1000:2b5d  85c0                 TEST AX,AX
1000:2b5f  7506                 JNZ 0x1000:2b67
1000:2b61  81fa0001             CMP DX,0x100
1000:2b65  760e                 JBE 0x1000:2b75
1000:2b67  26c78440040100       MOV word ptr ES:[SI + 0x440],0x1
1000:2b6e  26c78442040000       MOV word ptr ES:[SI + 0x442],0x0
1000:2b75  8d66fa               LEA SP,[BP + -0x6]
1000:2b78  5f                   POP DI
1000:2b79  5e                   POP SI
1000:2b7a  1f                   POP DS
1000:2b7b  5d                   POP BP
1000:2b7c  4d                   DEC BP
1000:2b7d  ca0a00               RETF 0xa

; ==== FUNCTION SMACKBUFFERFOCUSED entry=1000:2b80 sig=undefined2 __stdcall16far SMACKBUFFERFOCUSED(int param_1, int param_2)
1000:2b80  1e                   PUSH DS
1000:2b81  58                   POP AX
1000:2b82  90                   NOP
1000:2b83  45                   INC BP
1000:2b84  55                   PUSH BP
1000:2b85  89e5                 MOV BP,SP
1000:2b87  1e                   PUSH DS
1000:2b88  8ed8                 MOV AX,DS
1000:2b8a  56                   PUSH SI
1000:2b8b  57                   PUSH DI
1000:2b8c  8b7606               MOV SI,word ptr [BP + 0x6]
1000:2b8f  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:2b92  85ff                 TEST DI,DI
1000:2b94  7508                 JNZ 0x1000:2b9e
1000:2b96  85f6                 TEST SI,SI
1000:2b98  7504                 JNZ 0x1000:2b9e
1000:2b9a  31c0                 XOR AX,AX
1000:2b9c  eb31                 JMP 0x1000:2bcf
1000:2b9e  8ec7                 MOV DI,ES
1000:2ba0  268b440e             MOV AX,word ptr ES:[SI + 0xe]
1000:2ba4  260b440c             OR AX,word ptr ES:[SI + 0xc]
1000:2ba8  740c                 JZ 0x1000:2bb6
1000:2baa  268b846004           MOV AX,word ptr ES:[SI + 0x460]
1000:2baf  268b946204           MOV DX,word ptr ES:[SI + 0x462]
1000:2bb4  eb12                 JMP 0x1000:2bc8
1000:2bb6  9a64002010           CALLF 0x1020:0064
1000:2bbb  8ec7                 MOV DI,ES
1000:2bbd  263b846404           CMP AX,word ptr ES:[SI + 0x464]
1000:2bc2  0f94c0               SETZ AL
1000:2bc5  30e4                 XOR AH,AH
1000:2bc7  99                   CWD
1000:2bc8  09d0                 OR AX,DX
1000:2bca  7403                 JZ 0x1000:2bcf
1000:2bcc  b80100               MOV AX,0x1
1000:2bcf  5f                   POP DI
1000:2bd0  5e                   POP SI
1000:2bd1  1f                   POP DS
1000:2bd2  5d                   POP BP
1000:2bd3  4d                   DEC BP
1000:2bd4  ca0400               RETF 0x4
; undefined 9 bytes at 1000:2bd7

; ==== FUNCTION SMACKBUFFERBLIT entry=1000:2be0 sig=undefined2 __stdcall16far SMACKBUFFERBLIT(uint param_1, uint param_2, uint param_3, uint param_4, int param_5, int param_6, int param_7, undefined4 param_8)
1000:2be0  1e                   PUSH DS
1000:2be1  58                   POP AX
1000:2be2  90                   NOP
1000:2be3  45                   INC BP
1000:2be4  55                   PUSH BP
1000:2be5  89e5                 MOV BP,SP
1000:2be7  1e                   PUSH DS
1000:2be8  8ed8                 MOV AX,DS
1000:2bea  56                   PUSH SI
1000:2beb  57                   PUSH DI
1000:2bec  83ec06               SUB SP,0x6
1000:2bef  8b5e16               MOV BX,word ptr [BP + 0x16]
1000:2bf2  31d2                 XOR DX,DX
1000:2bf4  8b4e14               MOV CX,word ptr [BP + 0x14]
1000:2bf7  8956f4               MOV word ptr [BP + -0xc],DX
1000:2bfa  85db                 TEST BX,BX
1000:2bfc  7509                 JNZ 0x1000:2c07
1000:2bfe  85c9                 TEST CX,CX
1000:2c00  7505                 JNZ 0x1000:2c07
1000:2c02  31c0                 XOR AX,AX
1000:2c04  e94305               JMP 0x1000:314a
1000:2c07  8ec3                 MOV BX,ES
1000:2c09  8b5e14               MOV BX,word ptr [BP + 0x14]
1000:2c0c  26c78744040100       MOV word ptr ES:[BX + 0x444],0x1
1000:2c13  268b470e             MOV AX,word ptr ES:[BX + 0xe]
1000:2c17  268b770c             MOV SI,word ptr ES:[BX + 0xc]
1000:2c1b  2689974604           MOV word ptr ES:[BX + 0x446],DX
1000:2c20  09f0                 OR AX,SI
1000:2c22  0f849700             JZ 0x1000:2cbd
1000:2c26  268b4f0a             MOV CX,word ptr ES:[BX + 0xa]
1000:2c2a  268b7708             MOV SI,word ptr ES:[BX + 0x8]
1000:2c2e  85c9                 TEST CX,CX
1000:2c30  7507                 JNZ 0x1000:2c39
1000:2c32  83fe03               CMP SI,0x3
1000:2c35  0f840e05             JZ 0x1000:3147
1000:2c39  bf2800               MOV DI,0x28
1000:2c3c  be0800               MOV SI,0x8
1000:2c3f  89165215             MOV word ptr [0x1552],DX
1000:2c43  31c0                 XOR AX,AX
1000:2c45  31db                 XOR BX,BX
1000:2c47  ba0100               MOV DX,0x1
1000:2c4a  893e5015             MOV word ptr [0x1550],DI
1000:2c4e  891e6015             MOV word ptr [0x1560],BX
1000:2c52  a36215               MOV [0x1562],AX
1000:2c55  89365e15             MOV word ptr [0x155e],SI
1000:2c59  8b5e14               MOV BX,word ptr [BP + 0x14]
1000:2c5c  89165c15             MOV word ptr [0x155c],DX
1000:2c60  268b4718             MOV AX,word ptr ES:[BX + 0x18]
1000:2c64  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:2c68  a35415               MOV [0x1554],AX
1000:2c6b  89165615             MOV word ptr [0x1556],DX
1000:2c6f  268b4714             MOV AX,word ptr ES:[BX + 0x14]
1000:2c73  268b5716             MOV DX,word ptr ES:[BX + 0x16]
1000:2c77  a35815               MOV [0x1558],AX
1000:2c7a  89165a15             MOV word ptr [0x155a],DX
1000:2c7e  31c9                 XOR CX,CX
1000:2c80  268bbf7004           MOV DI,word ptr ES:[BX + 0x470]
1000:2c85  8b7614               MOV SI,word ptr [BP + 0x14]
1000:2c88  57                   PUSH DI
1000:2c89  268b4710             MOV AX,word ptr ES:[BX + 0x10]
1000:2c8d  51                   PUSH CX
1000:2c8e  268b5712             MOV DX,word ptr ES:[BX + 0x12]
1000:2c92  68500a               PUSH 0xa50
1000:2c95  268b5f14             MOV BX,word ptr ES:[BX + 0x14]
1000:2c99  680104               PUSH 0x401
1000:2c9c  268b4c16             MOV CX,word ptr ES:[SI + 0x16]
1000:2ca0  0e                   PUSH CS
1000:2ca1  e8ecd5               CALL 0x1000:0290
1000:2ca4  90                   NOP
1000:2ca5  52                   PUSH DX
1000:2ca6  89f3                 MOV BX,SI
1000:2ca8  50                   PUSH AX
1000:2ca9  268b874a04           MOV AX,word ptr ES:[BX + 0x44a]
1000:2cae  50                   PUSH AX
1000:2caf  268b974804           MOV DX,word ptr ES:[BX + 0x448]
1000:2cb4  52                   PUSH DX
1000:2cb5  0e                   PUSH CS
1000:2cb6  3ee8d613             CALL 0x1000:4090
1000:2cba  e98a04               JMP 0x1000:3147
1000:2cbd  30f4                 XOR AH,DH
1000:2cbf  8b7e12               MOV DI,word ptr [BP + 0x12]
1000:2cc2  8866f8               MOV byte ptr [BP + -0x8],AH
1000:2cc5  85ff                 TEST DI,DI
1000:2cc7  7513                 JNZ 0x1000:2cdc
1000:2cc9  268b876404           MOV AX,word ptr ES:[BX + 0x464]
1000:2cce  50                   PUSH AX
1000:2ccf  9aa8002010           CALLF 0x1020:00a8
1000:2cd4  b201                 MOV DL,0x1
1000:2cd6  894612               MOV word ptr [BP + 0x12],AX
1000:2cd9  8856f8               MOV byte ptr [BP + -0x8],DL
1000:2cdc  c45e14               LES BX,[BP + 0x14]
1000:2cdf  268b875a04           MOV AX,word ptr ES:[BX + 0x45a]
1000:2ce4  260b875804           OR AX,word ptr ES:[BX + 0x458]
1000:2ce9  7509                 JNZ 0x1000:2cf4
1000:2ceb  89d8                 MOV AX,BX
1000:2ced  8cc2                 MOV DX,ES
1000:2cef  0e                   PUSH CS
1000:2cf0  3ee8ec10             CALL 0x1000:3de0
1000:2cf4  8b5e12               MOV BX,word ptr [BP + 0x12]
1000:2cf7  8e4616               MOV ES,word ptr [BP + 0x16]
1000:2cfa  53                   PUSH BX
1000:2cfb  8b5e14               MOV BX,word ptr [BP + 0x14]
1000:2cfe  268b8f5804           MOV CX,word ptr ES:[BX + 0x458]
1000:2d03  51                   PUSH CX
1000:2d04  6a00                 PUSH 0x0
1000:2d06  8b7e12               MOV DI,word ptr [BP + 0x12]
1000:2d09  9ae8002010           CALLF 0x1020:00e8
1000:2d0e  89c6                 MOV SI,AX
1000:2d10  57                   PUSH DI
1000:2d11  8946f6               MOV word ptr [BP + -0xa],AX
1000:2d14  9aec002010           CALLF 0x1020:00ec
1000:2d19  c45e14               LES BX,[BP + 0x14]
1000:2d1c  268b874204           MOV AX,word ptr ES:[BX + 0x442]
1000:2d21  260b874004           OR AX,word ptr ES:[BX + 0x440]
1000:2d26  7470                 JZ 0x1000:2d98
1000:2d28  bb0001               MOV BX,0x100
1000:2d2b  8a76f8               MOV DH,byte ptr [BP + -0x8]
1000:2d2e  895ef4               MOV word ptr [BP + -0xc],BX
1000:2d31  84f6                 TEST DH,DH
1000:2d33  753e                 JNZ 0x1000:2d73
1000:2d35  57                   PUSH DI
1000:2d36  56                   PUSH SI
1000:2d37  6a00                 PUSH 0x0
1000:2d39  9ae8002010           CALLF 0x1020:00e8
1000:2d3e  b301                 MOV BL,0x1
1000:2d40  8e4616               MOV ES,word ptr [BP + 0x16]
1000:2d43  885ef8               MOV byte ptr [BP + -0x8],BL
1000:2d46  8b5e14               MOV BX,word ptr [BP + 0x14]
1000:2d49  268bb76404           MOV SI,word ptr ES:[BX + 0x464]
1000:2d4e  56                   PUSH SI
1000:2d4f  9aa8002010           CALLF 0x1020:00a8
1000:2d54  c45e14               LES BX,[BP + 0x14]
1000:2d57  50                   PUSH AX
1000:2d58  268bbf5804           MOV DI,word ptr ES:[BX + 0x458]
1000:2d5d  57                   PUSH DI
1000:2d5e  89c6                 MOV SI,AX
1000:2d60  6a00                 PUSH 0x0
1000:2d62  894612               MOV word ptr [BP + 0x12],AX
1000:2d65  9ae8002010           CALLF 0x1020:00e8
1000:2d6a  56                   PUSH SI
1000:2d6b  8946f6               MOV word ptr [BP + -0xa],AX
1000:2d6e  9aec002010           CALLF 0x1020:00ec
1000:2d73  c45e14               LES BX,[BP + 0x14]
1000:2d76  31c0                 XOR AX,AX
1000:2d78  31d2                 XOR DX,DX
1000:2d7a  89460c               MOV word ptr [BP + 0xc],AX
1000:2d7d  89460a               MOV word ptr [BP + 0xa],AX
1000:2d80  268b4710             MOV AX,word ptr ES:[BX + 0x10]
1000:2d84  2689974004           MOV word ptr ES:[BX + 0x440],DX
1000:2d89  894608               MOV word ptr [BP + 0x8],AX
1000:2d8c  268b4714             MOV AX,word ptr ES:[BX + 0x14]
1000:2d90  2689974204           MOV word ptr ES:[BX + 0x442],DX
1000:2d95  894606               MOV word ptr [BP + 0x6],AX
1000:2d98  8b4608               MOV AX,word ptr [BP + 0x8]
1000:2d9b  0b4606               OR AX,word ptr [BP + 0x6]
1000:2d9e  0f848103             JZ 0x1000:3123
1000:2da2  c45e14               LES BX,[BP + 0x14]
1000:2da5  268b470a             MOV AX,word ptr ES:[BX + 0xa]
1000:2da9  268b5708             MOV DX,word ptr ES:[BX + 0x8]
1000:2dad  85c0                 TEST AX,AX
1000:2daf  7507                 JNZ 0x1000:2db8
1000:2db1  83fa04               CMP DX,0x4
1000:2db4  0f826b03             JC 0x1000:3123
1000:2db8  85c0                 TEST AX,AX
1000:2dba  7505                 JNZ 0x1000:2dc1
1000:2dbc  83fa04               CMP DX,0x4
1000:2dbf  7610                 JBE 0x1000:2dd1
1000:2dc1  85c0                 TEST AX,AX
1000:2dc3  0f855c03             JNZ 0x1000:3123
1000:2dc7  83fa05               CMP DX,0x5
1000:2dca  0f84bd01             JZ 0x1000:2f8b
1000:2dce  e95203               JMP 0x1000:3123
1000:2dd1  be2800               MOV SI,0x28
1000:2dd4  b80100               MOV AX,0x1
1000:2dd7  b90800               MOV CX,0x8
1000:2dda  31ff                 XOR DI,DI
1000:2ddc  89365015             MOV word ptr [0x1550],SI
1000:2de0  893e5215             MOV word ptr [0x1552],DI
1000:2de4  a35c15               MOV [0x155c],AX
1000:2de7  893e6015             MOV word ptr [0x1560],DI
1000:2deb  893e6215             MOV word ptr [0x1562],DI
1000:2def  890e5e15             MOV word ptr [0x155e],CX
1000:2df3  8b7612               MOV SI,word ptr [BP + 0x12]
1000:2df6  268b4718             MOV AX,word ptr ES:[BX + 0x18]
1000:2dfa  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:2dfe  a35415               MOV [0x1554],AX
1000:2e01  56                   PUSH SI
1000:2e02  89165615             MOV word ptr [0x1556],DX
1000:2e06  6a03                 PUSH 0x3
1000:2e08  268b4714             MOV AX,word ptr ES:[BX + 0x14]
1000:2e0c  268b5716             MOV DX,word ptr ES:[BX + 0x16]
1000:2e10  a35815               MOV [0x1558],AX
1000:2e13  89165a15             MOV word ptr [0x155a],DX
1000:2e17  9afc002010           CALLF 0x1020:00fc
1000:2e1c  c45e14               LES BX,[BP + 0x14]
1000:2e1f  56                   PUSH SI
1000:2e20  31c9                 XOR CX,CX
1000:2e22  89df                 MOV DI,BX
1000:2e24  89de                 MOV SI,BX
1000:2e26  268b4710             MOV AX,word ptr ES:[BX + 0x10]
1000:2e2a  268b5722             MOV DX,word ptr ES:[BX + 0x22]
1000:2e2e  89c3                 MOV BX,AX
1000:2e30  268b7d12             MOV DI,word ptr ES:[DI + 0x12]
1000:2e34  268b7420             MOV SI,word ptr ES:[SI + 0x20]
1000:2e38  8b460c               MOV AX,word ptr [BP + 0xc]
1000:2e3b  66c1e110             SHL ECX,0x10
1000:2e3f  89c1                 MOV CX,AX
1000:2e41  660facd010           SHRD EAX,EDX,0x10
1000:2e46  89f0                 MOV AX,SI
1000:2e48  66f7e1               MUL ECX
1000:2e4b  66c1e710             SHL EDI,0x10
1000:2e4f  89df                 MOV DI,BX
1000:2e51  66f7f7               DIV EDI
1000:2e54  660fa4c210           SHLD EDX,EAX,0x10
1000:2e59  6681e2ffff0000       AND EDX,0xffff
1000:2e60  6625ffff0000         AND EAX,0xffff
1000:2e66  8b5610               MOV DX,word ptr [BP + 0x10]
1000:2e69  c45e14               LES BX,[BP + 0x14]
1000:2e6c  31c9                 XOR CX,CX
1000:2e6e  89df                 MOV DI,BX
1000:2e70  01d0                 ADD AX,DX
1000:2e72  89de                 MOV SI,BX
1000:2e74  50                   PUSH AX
1000:2e75  268b7d16             MOV DI,word ptr ES:[DI + 0x16]
1000:2e79  268b7424             MOV SI,word ptr ES:[SI + 0x24]
1000:2e7d  268b4714             MOV AX,word ptr ES:[BX + 0x14]
1000:2e81  268b5726             MOV DX,word ptr ES:[BX + 0x26]
1000:2e85  89c3                 MOV BX,AX
1000:2e87  8b460a               MOV AX,word ptr [BP + 0xa]
1000:2e8a  66c1e110             SHL ECX,0x10
1000:2e8e  89c1                 MOV CX,AX
1000:2e90  660facd010           SHRD EAX,EDX,0x10
1000:2e95  89f0                 MOV AX,SI
1000:2e97  66f7e1               MUL ECX
1000:2e9a  66c1e710             SHL EDI,0x10
1000:2e9e  89df                 MOV DI,BX
1000:2ea0  66f7f7               DIV EDI
1000:2ea3  660fa4c210           SHLD EDX,EAX,0x10
1000:2ea8  6681e2ffff0000       AND EDX,0xffff
1000:2eaf  6625ffff0000         AND EAX,0xffff
1000:2eb5  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:2eb8  c47614               LES SI,[BP + 0x14]
1000:2ebb  8b7e14               MOV DI,word ptr [BP + 0x14]
1000:2ebe  31c9                 XOR CX,CX
1000:2ec0  268b5522             MOV DX,word ptr ES:[DI + 0x22]
1000:2ec4  01d8                 ADD AX,BX
1000:2ec6  8b5e14               MOV BX,word ptr [BP + 0x14]
1000:2ec9  50                   PUSH AX
1000:2eca  268b4412             MOV AX,word ptr ES:[SI + 0x12]
1000:2ece  268b5f10             MOV BX,word ptr ES:[BX + 0x10]
1000:2ed2  89c7                 MOV DI,AX
1000:2ed4  268b7420             MOV SI,word ptr ES:[SI + 0x20]
1000:2ed8  8b4608               MOV AX,word ptr [BP + 0x8]
1000:2edb  66c1e110             SHL ECX,0x10
1000:2edf  89c1                 MOV CX,AX
1000:2ee1  660facd010           SHRD EAX,EDX,0x10
1000:2ee6  89f0                 MOV AX,SI
1000:2ee8  66f7e1               MUL ECX
1000:2eeb  66c1e710             SHL EDI,0x10
1000:2eef  89df                 MOV DI,BX
1000:2ef1  66f7f7               DIV EDI
1000:2ef4  660fa4c210           SHLD EDX,EAX,0x10
1000:2ef9  6681e2ffff0000       AND EDX,0xffff
1000:2f00  6625ffff0000         AND EAX,0xffff
1000:2f06  c45e14               LES BX,[BP + 0x14]
1000:2f09  50                   PUSH AX
1000:2f0a  31c9                 XOR CX,CX
1000:2f0c  89df                 MOV DI,BX
1000:2f0e  89de                 MOV SI,BX
1000:2f10  268b4714             MOV AX,word ptr ES:[BX + 0x14]
1000:2f14  268b5726             MOV DX,word ptr ES:[BX + 0x26]
1000:2f18  89c3                 MOV BX,AX
1000:2f1a  268b7d16             MOV DI,word ptr ES:[DI + 0x16]
1000:2f1e  268b7424             MOV SI,word ptr ES:[SI + 0x24]
1000:2f22  8b4606               MOV AX,word ptr [BP + 0x6]
1000:2f25  66c1e110             SHL ECX,0x10
1000:2f29  89c1                 MOV CX,AX
1000:2f2b  660facd010           SHRD EAX,EDX,0x10
1000:2f30  89f0                 MOV AX,SI
1000:2f32  66f7e1               MUL ECX
1000:2f35  66c1e710             SHL EDI,0x10
1000:2f39  89df                 MOV DI,BX
1000:2f3b  66f7f7               DIV EDI
1000:2f3e  660fa4c210           SHLD EDX,EAX,0x10
1000:2f43  6681e2ffff0000       AND EDX,0xffff
1000:2f4a  6625ffff0000         AND EAX,0xffff
1000:2f50  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:2f53  8b7606               MOV SI,word ptr [BP + 0x6]
1000:2f56  c45e14               LES BX,[BP + 0x14]
1000:2f59  50                   PUSH AX
1000:2f5a  8b460a               MOV AX,word ptr [BP + 0xa]
1000:2f5d  268b5714             MOV DX,word ptr ES:[BX + 0x14]
1000:2f61  01f0                 ADD AX,SI
1000:2f63  51                   PUSH CX
1000:2f64  29c2                 SUB DX,AX
1000:2f66  52                   PUSH DX
1000:2f67  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:2f6a  57                   PUSH DI
1000:2f6b  56                   PUSH SI
1000:2f6c  268b974a04           MOV DX,word ptr ES:[BX + 0x44a]
1000:2f71  52                   PUSH DX
1000:2f72  268b8f4804           MOV CX,word ptr ES:[BX + 0x448]
1000:2f77  51                   PUSH CX
1000:2f78  1e                   PUSH DS
1000:2f79  685015               PUSH 0x1550
1000:2f7c  6a01                 PUSH 0x1
1000:2f7e  68cc00               PUSH 0xcc
1000:2f81  6a20                 PUSH 0x20
1000:2f83  9a34012010           CALLF 0x1020:0134
1000:2f88  e99801               JMP 0x1000:3123
1000:2f8b  268b471e             MOV AX,word ptr ES:[BX + 0x1e]
1000:2f8f  260b471c             OR AX,word ptr ES:[BX + 0x1c]
1000:2f93  7536                 JNZ 0x1000:2fcb
1000:2f95  8b5e12               MOV BX,word ptr [BP + 0x12]
1000:2f98  8b460c               MOV AX,word ptr [BP + 0xc]
1000:2f9b  8b4e10               MOV CX,word ptr [BP + 0x10]
1000:2f9e  53                   PUSH BX
1000:2f9f  01c8                 ADD AX,CX
1000:2fa1  8b760e               MOV SI,word ptr [BP + 0xe]
1000:2fa4  50                   PUSH AX
1000:2fa5  8b460a               MOV AX,word ptr [BP + 0xa]
1000:2fa8  01f0                 ADD AX,SI
1000:2faa  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:2fad  50                   PUSH AX
1000:2fae  8b4606               MOV AX,word ptr [BP + 0x6]
1000:2fb1  57                   PUSH DI
1000:2fb2  8b5e14               MOV BX,word ptr [BP + 0x14]
1000:2fb5  50                   PUSH AX
1000:2fb6  268b975c04           MOV DX,word ptr ES:[BX + 0x45c]
1000:2fbb  52                   PUSH DX
1000:2fbc  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:2fbf  53                   PUSH BX
1000:2fc0  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:2fc3  51                   PUSH CX
1000:2fc4  ff1e001a             CALLF [0x1a00]
1000:2fc8  e95801               JMP 0x1000:3123
1000:2fcb  8b7612               MOV SI,word ptr [BP + 0x12]
1000:2fce  8b7e14               MOV DI,word ptr [BP + 0x14]
1000:2fd1  268b5f10             MOV BX,word ptr ES:[BX + 0x10]
1000:2fd5  31c9                 XOR CX,CX
1000:2fd7  56                   PUSH SI
1000:2fd8  8b7614               MOV SI,word ptr [BP + 0x14]
1000:2fdb  268b7d12             MOV DI,word ptr ES:[DI + 0x12]
1000:2fdf  268b4420             MOV AX,word ptr ES:[SI + 0x20]
1000:2fe3  268b5422             MOV DX,word ptr ES:[SI + 0x22]
1000:2fe7  89c6                 MOV SI,AX
1000:2fe9  8b460c               MOV AX,word ptr [BP + 0xc]
1000:2fec  66c1e110             SHL ECX,0x10
1000:2ff0  89c1                 MOV CX,AX
1000:2ff2  660facd010           SHRD EAX,EDX,0x10
1000:2ff7  89f0                 MOV AX,SI
1000:2ff9  66f7e1               MUL ECX
1000:2ffc  66c1e710             SHL EDI,0x10
1000:3000  89df                 MOV DI,BX
1000:3002  66f7f7               DIV EDI
1000:3005  660fa4c210           SHLD EDX,EAX,0x10
1000:300a  6681e2ffff0000       AND EDX,0xffff
1000:3011  6625ffff0000         AND EAX,0xffff
1000:3017  8b7e10               MOV DI,word ptr [BP + 0x10]
1000:301a  c45e14               LES BX,[BP + 0x14]
1000:301d  8b7614               MOV SI,word ptr [BP + 0x14]
1000:3020  31c9                 XOR CX,CX
1000:3022  268b5f14             MOV BX,word ptr ES:[BX + 0x14]
1000:3026  01f8                 ADD AX,DI
1000:3028  8b7e14               MOV DI,word ptr [BP + 0x14]
1000:302b  50                   PUSH AX
1000:302c  268b4416             MOV AX,word ptr ES:[SI + 0x16]
1000:3030  268b5526             MOV DX,word ptr ES:[DI + 0x26]
1000:3034  89c7                 MOV DI,AX
1000:3036  268b7424             MOV SI,word ptr ES:[SI + 0x24]
1000:303a  8b460a               MOV AX,word ptr [BP + 0xa]
1000:303d  66c1e110             SHL ECX,0x10
1000:3041  89c1                 MOV CX,AX
1000:3043  660facd010           SHRD EAX,EDX,0x10
1000:3048  89f0                 MOV AX,SI
1000:304a  66f7e1               MUL ECX
1000:304d  66c1e710             SHL EDI,0x10
1000:3051  89df                 MOV DI,BX
1000:3053  66f7f7               DIV EDI
1000:3056  660fa4c210           SHLD EDX,EAX,0x10
1000:305b  6681e2ffff0000       AND EDX,0xffff
1000:3062  6625ffff0000         AND EAX,0xffff
1000:3068  8b560e               MOV DX,word ptr [BP + 0xe]
1000:306b  c45e14               LES BX,[BP + 0x14]
1000:306e  8b7e14               MOV DI,word ptr [BP + 0x14]
1000:3071  8b7614               MOV SI,word ptr [BP + 0x14]
1000:3074  31c9                 XOR CX,CX
1000:3076  268b5f10             MOV BX,word ptr ES:[BX + 0x10]
1000:307a  01d0                 ADD AX,DX
1000:307c  268b7d12             MOV DI,word ptr ES:[DI + 0x12]
1000:3080  50                   PUSH AX
1000:3081  268b4420             MOV AX,word ptr ES:[SI + 0x20]
1000:3085  268b5422             MOV DX,word ptr ES:[SI + 0x22]
1000:3089  89c6                 MOV SI,AX
1000:308b  8b4608               MOV AX,word ptr [BP + 0x8]
1000:308e  66c1e110             SHL ECX,0x10
1000:3092  89c1                 MOV CX,AX
1000:3094  660facd010           SHRD EAX,EDX,0x10
1000:3099  89f0                 MOV AX,SI
1000:309b  66f7e1               MUL ECX
1000:309e  66c1e710             SHL EDI,0x10
1000:30a2  89df                 MOV DI,BX
1000:30a4  66f7f7               DIV EDI
1000:30a7  660fa4c210           SHLD EDX,EAX,0x10
1000:30ac  6681e2ffff0000       AND EDX,0xffff
1000:30b3  6625ffff0000         AND EAX,0xffff
1000:30b9  c45e14               LES BX,[BP + 0x14]
1000:30bc  8b7614               MOV SI,word ptr [BP + 0x14]
1000:30bf  8b7e14               MOV DI,word ptr [BP + 0x14]
1000:30c2  50                   PUSH AX
1000:30c3  31c9                 XOR CX,CX
1000:30c5  268b5f14             MOV BX,word ptr ES:[BX + 0x14]
1000:30c9  268b4416             MOV AX,word ptr ES:[SI + 0x16]
1000:30cd  268b5526             MOV DX,word ptr ES:[DI + 0x26]
1000:30d1  89c7                 MOV DI,AX
1000:30d3  268b7424             MOV SI,word ptr ES:[SI + 0x24]
1000:30d7  8b4606               MOV AX,word ptr [BP + 0x6]
1000:30da  66c1e110             SHL ECX,0x10
1000:30de  89c1                 MOV CX,AX
1000:30e0  660facd010           SHRD EAX,EDX,0x10
1000:30e5  89f0                 MOV AX,SI
1000:30e7  66f7e1               MUL ECX
1000:30ea  66c1e710             SHL EDI,0x10
1000:30ee  89df                 MOV DI,BX
1000:30f0  66f7f7               DIV EDI
1000:30f3  660fa4c210           SHLD EDX,EAX,0x10
1000:30f8  6681e2ffff0000       AND EDX,0xffff
1000:30ff  6625ffff0000         AND EAX,0xffff
1000:3105  c45e14               LES BX,[BP + 0x14]
1000:3108  50                   PUSH AX
1000:3109  268b8f5c04           MOV CX,word ptr ES:[BX + 0x45c]
1000:310e  51                   PUSH CX
1000:310f  8b760c               MOV SI,word ptr [BP + 0xc]
1000:3112  56                   PUSH SI
1000:3113  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:3116  57                   PUSH DI
1000:3117  8b4608               MOV AX,word ptr [BP + 0x8]
1000:311a  50                   PUSH AX
1000:311b  8b5606               MOV DX,word ptr [BP + 0x6]
1000:311e  52                   PUSH DX
1000:311f  ff1efc19             CALLF [0x19fc]
1000:3123  8b7612               MOV SI,word ptr [BP + 0x12]
1000:3126  56                   PUSH SI
1000:3127  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:312a  57                   PUSH DI
1000:312b  6a00                 PUSH 0x0
1000:312d  9ae8002010           CALLF 0x1020:00e8
1000:3132  807ef800             CMP byte ptr [BP + -0x8],0x0
1000:3136  740f                 JZ 0x1000:3147
1000:3138  c45e14               LES BX,[BP + 0x14]
1000:313b  268b876404           MOV AX,word ptr ES:[BX + 0x464]
1000:3140  50                   PUSH AX
1000:3141  56                   PUSH SI
1000:3142  9aac002010           CALLF 0x1020:00ac
1000:3147  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:314a  8d66fa               LEA SP,[BP + -0x6]
1000:314d  5f                   POP DI
1000:314e  5e                   POP SI
1000:314f  1f                   POP DS
1000:3150  5d                   POP BP
1000:3151  4d                   DEC BP
1000:3152  ca1200               RETF 0x12
; undefined 11 bytes at 1000:3155
switchD_1000:33c9::switchdataD_1000:3160:
1000:3160  uint 3405h
1000:3162  uint 33E9h
1000:3164  uint 33E9h
1000:3166  uint 341Dh
1000:3168  uint 33CEh
switchD_1000:351b::switchdataD_1000:316a:
1000:316a  uint 3613h
1000:316c  uint 35D2h
1000:316e  uint 3671h
1000:3170  uint 3520h
1000:3172  uint 3736h

; ==== FUNCTION SMACKBUFFEROPEN entry=1000:3174 sig=uint * __stdcall16far SMACKBUFFEROPEN(uint param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6)
1000:3174  1e                   PUSH DS
1000:3175  58                   POP AX
1000:3176  90                   NOP
1000:3177  45                   INC BP
1000:3178  55                   PUSH BP
1000:3179  89e5                 MOV BP,SP
1000:317b  1e                   PUSH DS
1000:317c  8ed8                 MOV AX,DS
1000:317e  56                   PUSH SI
1000:317f  57                   PUSH DI
1000:3180  81ec1c04             SUB SP,0x41c
1000:3184  a14600               MOV AX,[0x46]
1000:3187  0b064400             OR AX,word ptr [0x44]
1000:318b  0f858a01             JNZ 0x1000:3319
1000:318f  1e                   PUSH DS
1000:3190  68940e               PUSH 0xe94
1000:3193  9a18002010           CALLF 0x1020:0018
1000:3198  50                   PUSH AX
1000:3199  1e                   PUSH DS
1000:319a  689c0e               PUSH 0xe9c
1000:319d  9a20002010           CALLF 0x1020:0020
1000:31a2  31db                 XOR BX,BX
1000:31a4  a3f619               MOV [0x19f6],AX
1000:31a7  53                   PUSH BX
1000:31a8  891ef419             MOV word ptr [0x19f4],BX
1000:31ac  9aa8002010           CALLF 0x1020:00a8
1000:31b1  50                   PUSH AX
1000:31b2  89c6                 MOV SI,AX
1000:31b4  6a0c                 PUSH 0xc
1000:31b6  8946ee               MOV word ptr [BP + -0x12],AX
1000:31b9  9a1c012010           CALLF 0x1020:011c
1000:31be  56                   PUSH SI
1000:31bf  6a0e                 PUSH 0xe
1000:31c1  89c7                 MOV DI,AX
1000:31c3  9a1c012010           CALLF 0x1020:011c
1000:31c8  0fafc7               IMUL AX,DI
1000:31cb  99                   CWD
1000:31cc  a34400               MOV [0x44],AX
1000:31cf  89164600             MOV word ptr [0x46],DX
1000:31d3  89c6                 MOV SI,AX
1000:31d5  85d2                 TEST DX,DX
1000:31d7  7505                 JNZ 0x1000:31de
1000:31d9  83fe18               CMP SI,0x18
1000:31dc  760c                 JBE 0x1000:31ea
1000:31de  bf1800               MOV DI,0x18
1000:31e1  31c0                 XOR AX,AX
1000:31e3  893e4400             MOV word ptr [0x44],DI
1000:31e7  a34600               MOV [0x46],AX
1000:31ea  b80100               MOV AX,0x1
1000:31ed  8b0e4400             MOV CX,word ptr [0x44]
1000:31f1  31d2                 XOR DX,DX
1000:31f3  e306                 JCXZ 0x1000:31fb
1000:31f5  d1e0                 SHL AX,0x1
1000:31f7  d1d2                 RCL DX,0x1
1000:31f9  e2fa                 LOOP 0x1000:31f5
1000:31fb  a34400               MOV [0x44],AX
1000:31fe  89164600             MOV word ptr [0x46],DX
1000:3202  85d2                 TEST DX,DX
1000:3204  7505                 JNZ 0x1000:320b
1000:3206  3d0001               CMP AX,0x100
1000:3209  7203                 JC 0x1000:320e
1000:320b  b80001               MOV AX,0x100
1000:320e  8b164600             MOV DX,word ptr [0x46]
1000:3212  8b1e4400             MOV BX,word ptr [0x44]
1000:3216  a31c1a               MOV [0x1a1c],AX
1000:3219  85d2                 TEST DX,DX
1000:321b  7518                 JNZ 0x1000:3235
1000:321d  81fb0001             CMP BX,0x100
1000:3221  7512                 JNZ 0x1000:3235
1000:3223  8b4eee               MOV CX,word ptr [BP + -0x12]
1000:3226  51                   PUSH CX
1000:3227  6a18                 PUSH 0x18
1000:3229  9a1c012010           CALLF 0x1020:011c
1000:322e  99                   CWD
1000:322f  2bc2                 SUB AX,DX
1000:3231  d1f8                 SAR AX,0x1
1000:3233  eb02                 JMP 0x1000:3237
1000:3235  31c0                 XOR AX,AX
1000:3237  bb2804               MOV BX,0x428
1000:323a  bf5015               MOV DI,0x1550
1000:323d  a3201a               MOV [0x1a20],AX
1000:3240  8cda                 MOV DX,DS
1000:3242  31c9                 XOR CX,CX
1000:3244  8ec2                 MOV DX,ES
1000:3246  30c0                 XOR AL,AL
1000:3248  fc                   CLD
1000:3249  6681e7ffff0000       AND EDI,0xffff
1000:3250  66c1e110             SHL ECX,0x10
1000:3254  89d9                 MOV CX,BX
1000:3256  88c4                 MOV AH,AL
1000:3258  89c3                 MOV BX,AX
1000:325a  66c1e010             SHL EAX,0x10
1000:325e  89d8                 MOV AX,BX
1000:3260  88cb                 MOV BL,CL
1000:3262  66c1e902             SHR ECX,0x2
1000:3266  67f366ab             STOSD.REP ES:EDI
1000:326a  88d9                 MOV CL,BL
1000:326c  80e103               AND CL,0x3
1000:326f  f3aa                 STOSB.REP ES:DI
1000:3271  31c0                 XOR AX,AX
1000:3273  31db                 XOR BX,BX
1000:3275  89877815             MOV word ptr [BX + 0x1578],AX
1000:3279  40                   INC AX
1000:327a  83c302               ADD BX,0x2
1000:327d  3d0001               CMP AX,0x100
1000:3280  72f3                 JC 0x1000:3275
1000:3282  be0003               MOV SI,0x300
1000:3285  bf0001               MOV DI,0x100
1000:3288  bb0004               MOV BX,0x400
1000:328b  8cd2                 MOV DX,SS
1000:328d  31c9                 XOR CX,CX
1000:328f  30c0                 XOR AL,AL
1000:3291  89bee0fb             MOV word ptr [BP + 0xfbe0],DI
1000:3295  8ec2                 MOV DX,ES
1000:3297  8dbee2fb             LEA DI,[BP + 0xfbe2]
1000:329b  89b6defb             MOV word ptr [BP + 0xfbde],SI
1000:329f  fc                   CLD
1000:32a0  6681e7ffff0000       AND EDI,0xffff
1000:32a7  66c1e110             SHL ECX,0x10
1000:32ab  89d9                 MOV CX,BX
1000:32ad  88c4                 MOV AH,AL
1000:32af  89c3                 MOV BX,AX
1000:32b1  66c1e010             SHL EAX,0x10
1000:32b5  89d8                 MOV AX,BX
1000:32b7  88cb                 MOV BL,CL
1000:32b9  66c1e902             SHR ECX,0x2
1000:32bd  67f366ab             STOSD.REP ES:EDI
1000:32c1  88d9                 MOV CL,BL
1000:32c3  80e103               AND CL,0x3
1000:32c6  f3aa                 STOSB.REP ES:DI
1000:32c8  31f6                 XOR SI,SI
1000:32ca  b80400               MOV AX,0x4
1000:32cd  83c604               ADD SI,0x4
1000:32d0  8882e1fb             MOV byte ptr [BP + SI + 0xfbe1],AL
1000:32d4  81fe0004             CMP SI,0x400
1000:32d8  75f3                 JNZ 0x1000:32cd
1000:32da  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:32dd  50                   PUSH AX
1000:32de  16                   PUSH SS
1000:32df  8d96defb             LEA DX,[BP + 0xfbde]
1000:32e3  52                   PUSH DX
1000:32e4  9a20012010           CALLF 0x1020:0120
1000:32e9  50                   PUSH AX
1000:32ea  6a01                 PUSH 0x1
1000:32ec  9ae8002010           CALLF 0x1020:00e8
1000:32f1  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:32f4  52                   PUSH DX
1000:32f5  89c6                 MOV SI,AX
1000:32f7  9aec002010           CALLF 0x1020:00ec
1000:32fc  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:32ff  53                   PUSH BX
1000:3300  56                   PUSH SI
1000:3301  6a01                 PUSH 0x1
1000:3303  9ae8002010           CALLF 0x1020:00e8
1000:3308  50                   PUSH AX
1000:3309  9a18012010           CALLF 0x1020:0118
1000:330e  6a00                 PUSH 0x0
1000:3310  8b4eee               MOV CX,word ptr [BP + -0x12]
1000:3313  51                   PUSH CX
1000:3314  9aac002010           CALLF 0x1020:00ac
1000:3319  6a00                 PUSH 0x0
1000:331b  9aa8002010           CALLF 0x1020:00a8
1000:3320  50                   PUSH AX
1000:3321  89c6                 MOV SI,AX
1000:3323  9a2c012010           CALLF 0x1020:012c
1000:3328  3d0200               CMP AX,0x2
1000:332b  7505                 JNZ 0x1000:3332
1000:332d  b80100               MOV AX,0x1
1000:3330  eb03                 JMP 0x1000:3335
1000:3332  a1201a               MOV AX,[0x1a20]
1000:3335  6a00                 PUSH 0x0
1000:3337  a31e1a               MOV [0x1a1e],AX
1000:333a  56                   PUSH SI
1000:333b  8b7608               MOV SI,word ptr [BP + 0x8]
1000:333e  9aac002010           CALLF 0x1020:00ac
1000:3343  85f6                 TEST SI,SI
1000:3345  7506                 JNZ 0x1000:334d
1000:3347  8b460c               MOV AX,word ptr [BP + 0xc]
1000:334a  894608               MOV word ptr [BP + 0x8],AX
1000:334d  837e0600             CMP word ptr [BP + 0x6],0x0
1000:3351  7506                 JNZ 0x1000:3359
1000:3353  8b460a               MOV AX,word ptr [BP + 0xa]
1000:3356  894606               MOV word ptr [BP + 0x6],AX
1000:3359  8b4608               MOV AX,word ptr [BP + 0x8]
1000:335c  3b460c               CMP AX,word ptr [BP + 0xc]
1000:335f  750a                 JNZ 0x1000:336b
1000:3361  8b4606               MOV AX,word ptr [BP + 0x6]
1000:3364  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:3367  39d8                 CMP AX,BX
1000:3369  7405                 JZ 0x1000:3370
1000:336b  b80100               MOV AX,0x1
1000:336e  eb02                 JMP 0x1000:3372
1000:3370  31d8                 XOR AX,BX
1000:3372  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:3375  8846f8               MOV byte ptr [BP + -0x8],AL
1000:3378  8b4608               MOV AX,word ptr [BP + 0x8]
1000:337b  31d2                 XOR DX,DX
1000:337d  c1e002               SHL AX,0x2
1000:3380  f7f1                 DIV CX
1000:3382  85d2                 TEST DX,DX
1000:3384  750f                 JNZ 0x1000:3395
1000:3386  8b4606               MOV AX,word ptr [BP + 0x6]
1000:3389  8b760a               MOV SI,word ptr [BP + 0xa]
1000:338c  c1e002               SHL AX,0x2
1000:338f  f7f6                 DIV SI
1000:3391  85d2                 TEST DX,DX
1000:3393  7405                 JZ 0x1000:339a
1000:3395  b80100               MOV AX,0x1
1000:3398  eb02                 JMP 0x1000:339c
1000:339a  31c0                 XOR AX,AX
1000:339c  8b7e0e               MOV DI,word ptr [BP + 0xe]
1000:339f  8846f6               MOV byte ptr [BP + -0xa],AL
1000:33a2  85ff                 TEST DI,DI
1000:33a4  7505                 JNZ 0x1000:33ab
1000:33a6  b80600               MOV AX,0x6
1000:33a9  eb03                 JMP 0x1000:33ae
1000:33ab  8d4501               LEA AX,[DI + 0x1]
1000:33ae  8946f0               MOV word ptr [BP + -0x10],AX
1000:33b1  be4001               MOV SI,0x140
1000:33b4  31ff                 XOR DI,DI
1000:33b6  31d2                 XOR DX,DX
1000:33b8  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:33bb  48                   DEC AX
1000:33bc  8946f0               MOV word ptr [BP + -0x10],AX
1000:33bf  48                   DEC AX
1000:33c0  3d0400               CMP AX,0x4
1000:33c3  774c                 JA 0x1000:3411
1000:33c5  89c3                 MOV BX,AX
1000:33c7  01c3                 ADD BX,AX
switchD_1000:33c9::switchD:
1000:33c9  2effa76031           JMP word ptr CS:[BX + 0x3160]
switchD_1000:33c9::caseD_6:
1000:33ce  3b164000             CMP DX,word ptr [0x40]
1000:33d2  7505                 JNZ 0x1000:33d9
1000:33d4  0e                   PUSH CS
1000:33d5  e8f80b               CALL 0x1000:3fd0
1000:33d8  90                   NOP
1000:33d9  a14000               MOV AX,[0x40]
1000:33dc  85ff                 TEST DI,DI
1000:33de  7731                 JA 0x1000:3411
1000:33e0  753b                 JNZ 0x1000:341d
1000:33e2  3d2000               CMP AX,0x20
1000:33e5  722a                 JC 0x1000:3411
1000:33e7  eb34                 JMP 0x1000:341d
switchD_1000:33c9::caseD_3:
1000:33e9  3b760c               CMP SI,word ptr [BP + 0xc]
1000:33ec  7223                 JC 0x1000:3411
1000:33ee  817e0ac800           CMP word ptr [BP + 0xa],0xc8
1000:33f3  771c                 JA 0x1000:3411
1000:33f5  3a56f8               CMP DL,byte ptr [BP + -0x8]
1000:33f8  7517                 JNZ 0x1000:3411
1000:33fa  0e                   PUSH CS
1000:33fb  e8720b               CALL 0x1000:3f70
1000:33fe  90                   NOP
1000:33ff  84c0                 TEST AL,AL
1000:3401  740e                 JZ 0x1000:3411
1000:3403  eb18                 JMP 0x1000:341d
switchD_1000:33c9::caseD_2:
1000:3405  3b760c               CMP SI,word ptr [BP + 0xc]
1000:3408  7207                 JC 0x1000:3411
1000:340a  817e0af000           CMP word ptr [BP + 0xa],0xf0
1000:340f  ebe2                 JMP 0x1000:33f3
switchD_1000:33c9::default:
1000:3411  3b560e               CMP DX,word ptr [BP + 0xe]
1000:3414  74a2                 JZ 0x1000:33b8
1000:3416  31c0                 XOR AX,AX
1000:3418  31d2                 XOR DX,DX
1000:341a  e93207               JMP 0x1000:3b4f
switchD_1000:33c9::caseD_5:
1000:341d  680220               PUSH 0x2002
1000:3420  6a00                 PUSH 0x0
1000:3422  687804               PUSH 0x478
1000:3425  9a04002010           CALLF 0x1020:0004
1000:342a  50                   PUSH AX
1000:342b  9a0c002010           CALLF 0x1020:000c
1000:3430  8956f2               MOV word ptr [BP + -0xe],DX
1000:3433  89c6                 MOV SI,AX
1000:3435  8956f4               MOV word ptr [BP + -0xc],DX
1000:3438  85d2                 TEST DX,DX
1000:343a  7513                 JNZ 0x1000:344f
1000:343c  85c0                 TEST AX,AX
1000:343e  750f                 JNZ 0x1000:344f
1000:3440  31c0                 XOR AX,AX
1000:3442  31d2                 XOR DX,DX
1000:3444  8d66fa               LEA SP,[BP + -0x6]
1000:3447  5f                   POP DI
1000:3448  5e                   POP SI
1000:3449  1f                   POP DS
1000:344a  5d                   POP BP
1000:344b  4d                   DEC BP
1000:344c  ca0c00               RETF 0xc
1000:344f  bb7804               MOV BX,0x478
1000:3452  89f7                 MOV DI,SI
1000:3454  8ec2                 MOV DX,ES
1000:3456  31c9                 XOR CX,CX
1000:3458  30c0                 XOR AL,AL
1000:345a  fc                   CLD
1000:345b  6681e7ffff0000       AND EDI,0xffff
1000:3462  66c1e110             SHL ECX,0x10
1000:3466  89d9                 MOV CX,BX
1000:3468  88c4                 MOV AH,AL
1000:346a  89c3                 MOV BX,AX
1000:346c  66c1e010             SHL EAX,0x10
1000:3470  89d8                 MOV AX,BX
1000:3472  88cb                 MOV BL,CL
1000:3474  66c1e902             SHR ECX,0x2
1000:3478  67f366ab             STOSD.REP ES:EDI
1000:347c  88d9                 MOV CL,BL
1000:347e  80e103               AND CL,0x3
1000:3481  f3aa                 STOSB.REP ES:DI
1000:3483  8ec2                 MOV DX,ES
1000:3485  89f3                 MOV BX,SI
1000:3487  26c7470a0000         MOV word ptr ES:[BX + 0xa],0x0
1000:348d  26c747120000         MOV word ptr ES:[BX + 0x12],0x0
1000:3493  26c747160000         MOV word ptr ES:[BX + 0x16],0x0
1000:3499  26c747220000         MOV word ptr ES:[BX + 0x22],0x0
1000:349f  26c747260000         MOV word ptr ES:[BX + 0x26],0x0
1000:34a5  26c7471e0000         MOV word ptr ES:[BX + 0x1e],0x0
1000:34ab  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:34ae  26c7873c040600       MOV word ptr ES:[BX + 0x43c],0x6
1000:34b5  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:34b9  8b460c               MOV AX,word ptr [BP + 0xc]
1000:34bc  26894710             MOV word ptr ES:[BX + 0x10],AX
1000:34c0  8b460a               MOV AX,word ptr [BP + 0xa]
1000:34c3  26894714             MOV word ptr ES:[BX + 0x14],AX
1000:34c7  268b4710             MOV AX,word ptr ES:[BX + 0x10]
1000:34cb  26c7873e040000       MOV word ptr ES:[BX + 0x43e],0x0
1000:34d2  050300               ADD AX,0x3
1000:34d5  268b5712             MOV DX,word ptr ES:[BX + 0x12]
1000:34d9  83d200               ADC DX,0x0
1000:34dc  24fc                 AND AL,0xfc
1000:34de  26894718             MOV word ptr ES:[BX + 0x18],AX
1000:34e2  a14400               MOV AX,[0x44]
1000:34e5  26894728             MOV word ptr ES:[BX + 0x28],AX
1000:34e9  8b4608               MOV AX,word ptr [BP + 0x8]
1000:34ec  26894720             MOV word ptr ES:[BX + 0x20],AX
1000:34f0  8b4606               MOV AX,word ptr [BP + 0x6]
1000:34f3  26894724             MOV word ptr ES:[BX + 0x24],AX
1000:34f7  8a46f8               MOV AL,byte ptr [BP + -0x8]
1000:34fa  2689571a             MOV word ptr ES:[BX + 0x1a],DX
1000:34fe  30e4                 XOR AH,AH
1000:3500  2689471c             MOV word ptr ES:[BX + 0x1c],AX
1000:3504  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:3507  8b164600             MOV DX,word ptr [0x46]
1000:350b  48                   DEC AX
1000:350c  2689572a             MOV word ptr ES:[BX + 0x2a],DX
1000:3510  3d0400               CMP AX,0x4
1000:3513  0f878703             JA 0x1000:389e
1000:3517  89c3                 MOV BX,AX
1000:3519  01c3                 ADD BX,AX
switchD_1000:351b::switchD:
1000:351b  2effa76a31           JMP word ptr CS:[BX + 0x316a]
switchD_1000:351b::caseD_4:
1000:3520  89f3                 MOV BX,SI
1000:3522  26c7472e0000         MOV word ptr ES:[BX + 0x2e],0x0
1000:3528  26c747360000         MOV word ptr ES:[BX + 0x36],0x0
1000:352e  26c7473a0000         MOV word ptr ES:[BX + 0x3a],0x0
1000:3534  26c747040100         MOV word ptr ES:[BX + 0x4],0x1
1000:353a  a11c1a               MOV AX,[0x1a1c]
1000:353d  26c747060000         MOV word ptr ES:[BX + 0x6],0x0
1000:3543  8b161e1a             MOV DX,word ptr [0x1a1e]
1000:3547  2689472c             MOV word ptr ES:[BX + 0x2c],AX
1000:354b  26895734             MOV word ptr ES:[BX + 0x34],DX
1000:354f  29d0                 SUB AX,DX
1000:3551  26894738             MOV word ptr ES:[BX + 0x38],AX
1000:3555  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:3558  680220               PUSH 0x2002
1000:355b  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:355e  26c7040100           MOV word ptr ES:[SI],0x1
1000:3563  31c9                 XOR CX,CX
1000:3565  268b4418             MOV AX,word ptr ES:[SI + 0x18]
1000:3569  268b541a             MOV DX,word ptr ES:[SI + 0x1a]
1000:356d  26c744020000         MOV word ptr ES:[SI + 0x2],0x0
1000:3573  0e                   PUSH CS
1000:3574  3ee818cd             CALL 0x1000:0290
1000:3578  52                   PUSH DX
1000:3579  50                   PUSH AX
1000:357a  9a04002010           CALLF 0x1020:0004
1000:357f  50                   PUSH AX
1000:3580  9a0c002010           CALLF 0x1020:000c
1000:3585  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:3588  2689844804           MOV word ptr ES:[SI + 0x448],AX
1000:358d  2689944a04           MOV word ptr ES:[SI + 0x44a],DX
1000:3592  268b844a04           MOV AX,word ptr ES:[SI + 0x44a]
1000:3597  268b944804           MOV DX,word ptr ES:[SI + 0x448]
1000:359c  85c0                 TEST AX,AX
1000:359e  0f85fc02             JNZ 0x1000:389e
1000:35a2  85d2                 TEST DX,DX
1000:35a4  0f85f602             JNZ 0x1000:389e
1000:35a8  06                   PUSH ES
1000:35a9  9a14002010           CALLF 0x1020:0014
1000:35ae  50                   PUSH AX
1000:35af  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:35b2  9a10002010           CALLF 0x1020:0010
1000:35b7  56                   PUSH SI
1000:35b8  9a14002010           CALLF 0x1020:0014
1000:35bd  50                   PUSH AX
1000:35be  9a08002010           CALLF 0x1020:0008
1000:35c3  31c0                 XOR AX,AX
1000:35c5  31d2                 XOR DX,DX
1000:35c7  8d66fa               LEA SP,[BP + -0x6]
1000:35ca  5f                   POP DI
1000:35cb  5e                   POP SI
1000:35cc  1f                   POP DS
1000:35cd  5d                   POP BP
1000:35ce  4d                   DEC BP
1000:35cf  ca0c00               RETF 0xc
switchD_1000:351b::caseD_2:
1000:35d2  89f3                 MOV BX,SI
1000:35d4  26c7472c0001         MOV word ptr ES:[BX + 0x2c],0x100
1000:35da  26c7472e0000         MOV word ptr ES:[BX + 0x2e],0x0
1000:35e0  26c747340000         MOV word ptr ES:[BX + 0x34],0x0
1000:35e6  26c747360000         MOV word ptr ES:[BX + 0x36],0x0
1000:35ec  26c747380001         MOV word ptr ES:[BX + 0x38],0x100
1000:35f2  26c7473a0000         MOV word ptr ES:[BX + 0x3a],0x0
1000:35f8  26c747040100         MOV word ptr ES:[BX + 0x4],0x1
1000:35fe  26c747060000         MOV word ptr ES:[BX + 0x6],0x0
1000:3604  26c7470c0100         MOV word ptr ES:[BX + 0xc],0x1
1000:360a  26c7470e0000         MOV word ptr ES:[BX + 0xe],0x0
1000:3610  e942ff               JMP 0x1000:3555
switchD_1000:351b::caseD_1:
1000:3613  89f3                 MOV BX,SI
1000:3615  26c7472c0001         MOV word ptr ES:[BX + 0x2c],0x100
1000:361b  26c7472e0000         MOV word ptr ES:[BX + 0x2e],0x0
1000:3621  26c747340000         MOV word ptr ES:[BX + 0x34],0x0
1000:3627  26c747360000         MOV word ptr ES:[BX + 0x36],0x0
1000:362d  26c747380001         MOV word ptr ES:[BX + 0x38],0x100
1000:3633  26c7473a0000         MOV word ptr ES:[BX + 0x3a],0x0
1000:3639  26c747040100         MOV word ptr ES:[BX + 0x4],0x1
1000:363f  26c747060000         MOV word ptr ES:[BX + 0x6],0x0
1000:3645  26c7470c0100         MOV word ptr ES:[BX + 0xc],0x1
1000:364b  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:364e  26c7470e0000         MOV word ptr ES:[BX + 0xe],0x0
1000:3654  81ffc800             CMP DI,0xc8
1000:3658  0f87f9fe             JA 0x1000:3555
1000:365c  26c74714cc00         MOV word ptr ES:[BX + 0x14],0xcc
1000:3662  b8cc00               MOV AX,0xcc
1000:3665  26c747160000         MOV word ptr ES:[BX + 0x16],0x0
1000:366b  89460a               MOV word ptr [BP + 0xa],AX
1000:366e  e9e4fe               JMP 0x1000:3555
switchD_1000:351b::caseD_3:
1000:3671  89f3                 MOV BX,SI
1000:3673  26c7472c0001         MOV word ptr ES:[BX + 0x2c],0x100
1000:3679  26c7472e0000         MOV word ptr ES:[BX + 0x2e],0x0
1000:367f  26c747340000         MOV word ptr ES:[BX + 0x34],0x0
1000:3685  26c747360000         MOV word ptr ES:[BX + 0x36],0x0
1000:368b  26c747380001         MOV word ptr ES:[BX + 0x38],0x100
1000:3691  26c7473a0000         MOV word ptr ES:[BX + 0x3a],0x0
1000:3697  26c747040200         MOV word ptr ES:[BX + 0x4],0x2
1000:369d  26c747060000         MOV word ptr ES:[BX + 0x6],0x0
1000:36a3  26c7470c0100         MOV word ptr ES:[BX + 0xc],0x1
1000:36a9  26c7470e0000         MOV word ptr ES:[BX + 0xe],0x0
1000:36af  26c747104001         MOV word ptr ES:[BX + 0x10],0x140
1000:36b5  680220               PUSH 0x2002
1000:36b8  26c747120000         MOV word ptr ES:[BX + 0x12],0x0
1000:36be  8b16f419             MOV DX,word ptr [0x19f4]
1000:36c2  26c74714c800         MOV word ptr ES:[BX + 0x14],0xc8
1000:36c8  a1f619               MOV AX,[0x19f6]
1000:36cb  26c747160000         MOV word ptr ES:[BX + 0x16],0x0
1000:36d1  6a00                 PUSH 0x0
1000:36d3  2689974804           MOV word ptr ES:[BX + 0x448],DX
1000:36d8  6800fa               PUSH -0x600
1000:36db  2689874a04           MOV word ptr ES:[BX + 0x44a],AX
1000:36e0  9a04002010           CALLF 0x1020:0004
1000:36e5  50                   PUSH AX
1000:36e6  9a0c002010           CALLF 0x1020:000c
1000:36eb  8e46f2               MOV ES,word ptr [BP + -0xe]
1000:36ee  89f3                 MOV BX,SI
1000:36f0  31c9                 XOR CX,CX
1000:36f2  2689874c04           MOV word ptr ES:[BX + 0x44c],AX
1000:36f7  89df                 MOV DI,BX
1000:36f9  2689974e04           MOV word ptr ES:[BX + 0x44e],DX
1000:36fe  bb00fa               MOV BX,0xfa00
1000:3701  268bbd4c04           MOV DI,word ptr ES:[DI + 0x44c]
1000:3706  30c0                 XOR AL,AL
1000:3708  8ec2                 MOV DX,ES
1000:370a  fc                   CLD
1000:370b  6681e7ffff0000       AND EDI,0xffff
1000:3712  66c1e110             SHL ECX,0x10
1000:3716  89d9                 MOV CX,BX
1000:3718  88c4                 MOV AH,AL
1000:371a  89c3                 MOV BX,AX
1000:371c  66c1e010             SHL EAX,0x10
1000:3720  89d8                 MOV AX,BX
1000:3722  88cb                 MOV BL,CL
1000:3724  66c1e902             SHR ECX,0x2
1000:3728  67f366ab             STOSD.REP ES:EDI
1000:372c  88d9                 MOV CL,BL
1000:372e  80e103               AND CL,0x3
1000:3731  f3aa                 STOSB.REP ES:DI
1000:3733  e96801               JMP 0x1000:389e
switchD_1000:351b::caseD_5:
1000:3736  89f3                 MOV BX,SI
1000:3738  26c7472e0000         MOV word ptr ES:[BX + 0x2e],0x0
1000:373e  26c747360000         MOV word ptr ES:[BX + 0x36],0x0
1000:3744  8b161c1a             MOV DX,word ptr [0x1a1c]
1000:3748  26c7473a0000         MOV word ptr ES:[BX + 0x3a],0x0
1000:374e  a11e1a               MOV AX,[0x1a1e]
1000:3751  2689572c             MOV word ptr ES:[BX + 0x2c],DX
1000:3755  26894734             MOV word ptr ES:[BX + 0x34],AX
1000:3759  29c2                 SUB DX,AX
1000:375b  26895738             MOV word ptr ES:[BX + 0x38],DX
1000:375f  807ef600             CMP byte ptr [BP + -0xa],0x0
1000:3763  0f95c0               SETNZ AL
1000:3766  1e                   PUSH DS
1000:3767  89f3                 MOV BX,SI
1000:3769  30e4                 XOR AH,AH
1000:376b  26c747060000         MOV word ptr ES:[BX + 0x6],0x0
1000:3771  685015               PUSH 0x1550
1000:3774  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:3778  ff1e0c1a             CALLF [0x1a0c]
1000:377c  833e5a1500           CMP word ptr [0x155a],0x0
1000:3781  7d04                 JGE 0x1000:3787
1000:3783  31c0                 XOR AX,AX
1000:3785  eb03                 JMP 0x1000:378a
1000:3787  b80100               MOV AX,0x1
1000:378a  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:378d  99                   CWD
1000:378e  268904               MOV word ptr ES:[SI],AX
1000:3791  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:3794  26895402             MOV word ptr ES:[SI + 0x2],DX
1000:3798  31c9                 XOR CX,CX
1000:379a  268b4418             MOV AX,word ptr ES:[SI + 0x18]
1000:379e  268b541a             MOV DX,word ptr ES:[SI + 0x1a]
1000:37a2  a35415               MOV [0x1554],AX
1000:37a5  89165615             MOV word ptr [0x1556],DX
1000:37a9  a15815               MOV AX,[0x1558]
1000:37ac  8b165a15             MOV DX,word ptr [0x155a]
1000:37b0  0e                   PUSH CS
1000:37b1  e8dcca               CALL 0x1000:0290
1000:37b4  90                   NOP
1000:37b5  a35815               MOV [0x1558],AX
1000:37b8  89165a15             MOV word ptr [0x155a],DX
1000:37bc  ff1e081a             CALLF [0x1a08]
1000:37c0  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:37c3  26c7845e040000       MOV word ptr ES:[SI + 0x45e],0x0
1000:37ca  2689845c04           MOV word ptr ES:[SI + 0x45c],AX
1000:37cf  268b845e04           MOV AX,word ptr ES:[SI + 0x45e]
1000:37d4  268b9c5c04           MOV BX,word ptr ES:[SI + 0x45c]
1000:37d9  09d8                 OR AX,BX
1000:37db  752a                 JNZ 0x1000:3807
1000:37dd  06                   PUSH ES
1000:37de  9a14002010           CALLF 0x1020:0014
1000:37e3  50                   PUSH AX
1000:37e4  9a10002010           CALLF 0x1020:0010
1000:37e9  8b4ef4               MOV CX,word ptr [BP + -0xc]
1000:37ec  51                   PUSH CX
1000:37ed  9a14002010           CALLF 0x1020:0014
1000:37f2  50                   PUSH AX
1000:37f3  9a08002010           CALLF 0x1020:0008
1000:37f8  31c0                 XOR AX,AX
1000:37fa  31d2                 XOR DX,DX
1000:37fc  8d66fa               LEA SP,[BP + -0x6]
1000:37ff  5f                   POP DI
1000:3800  5e                   POP SI
1000:3801  1f                   POP DS
1000:3802  5d                   POP BP
1000:3803  4d                   DEC BP
1000:3804  ca0c00               RETF 0xc
1000:3807  53                   PUSH BX
1000:3808  1e                   PUSH DS
1000:3809  685015               PUSH 0x1550
1000:380c  06                   PUSH ES
1000:380d  8d844804             LEA AX,[SI + 0x448]
1000:3811  50                   PUSH AX
1000:3812  8cc7                 MOV DI,ES
1000:3814  ff1e101a             CALLF [0x1a10]
1000:3818  8ec7                 MOV DI,ES
1000:381a  26c78452040000       MOV word ptr ES:[SI + 0x452],0x0
1000:3821  2689845004           MOV word ptr ES:[SI + 0x450],AX
1000:3826  268b845204           MOV AX,word ptr ES:[SI + 0x452]
1000:382b  260b845004           OR AX,word ptr ES:[SI + 0x450]
1000:3830  7412                 JZ 0x1000:3844
1000:3832  268b844a04           MOV AX,word ptr ES:[SI + 0x44a]
1000:3837  268b944804           MOV DX,word ptr ES:[SI + 0x448]
1000:383c  85c0                 TEST AX,AX
1000:383e  753f                 JNZ 0x1000:387f
1000:3840  85d2                 TEST DX,DX
1000:3842  753b                 JNZ 0x1000:387f
1000:3844  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:3847  268bbc5c04           MOV DI,word ptr ES:[SI + 0x45c]
1000:384c  57                   PUSH DI
1000:384d  9a14012010           CALLF 0x1020:0114
1000:3852  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:3855  50                   PUSH AX
1000:3856  9a14002010           CALLF 0x1020:0014
1000:385b  50                   PUSH AX
1000:385c  9a10002010           CALLF 0x1020:0010
1000:3861  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:3864  52                   PUSH DX
1000:3865  9a14002010           CALLF 0x1020:0014
1000:386a  50                   PUSH AX
1000:386b  9a08002010           CALLF 0x1020:0008
1000:3870  31c0                 XOR AX,AX
1000:3872  31d2                 XOR DX,DX
1000:3874  8d66fa               LEA SP,[BP + -0x6]
1000:3877  5f                   POP DI
1000:3878  5e                   POP SI
1000:3879  1f                   POP DS
1000:387a  5d                   POP BP
1000:387b  4d                   DEC BP
1000:387c  ca0c00               RETF 0xc
1000:387f  268b9c5c04           MOV BX,word ptr ES:[SI + 0x45c]
1000:3884  53                   PUSH BX
1000:3885  268b8c5004           MOV CX,word ptr ES:[SI + 0x450]
1000:388a  51                   PUSH CX
1000:388b  9a08012010           CALLF 0x1020:0108
1000:3890  8ec7                 MOV DI,ES
1000:3892  26c78456040000       MOV word ptr ES:[SI + 0x456],0x0
1000:3899  2689845404           MOV word ptr ES:[SI + 0x454],AX
switchD_1000:351b::default:
1000:389e  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:38a1  26c744320000         MOV word ptr ES:[SI + 0x32],0x0
1000:38a7  268b4438             MOV AX,word ptr ES:[SI + 0x38]
1000:38ab  268b5434             MOV DX,word ptr ES:[SI + 0x34]
1000:38af  268b5c06             MOV BX,word ptr ES:[SI + 0x6]
1000:38b3  29d0                 SUB AX,DX
1000:38b5  268b4c04             MOV CX,word ptr ES:[SI + 0x4]
1000:38b9  26894430             MOV word ptr ES:[SI + 0x30],AX
1000:38bd  85db                 TEST BX,BX
1000:38bf  7505                 JNZ 0x1000:38c6
1000:38c1  83f902               CMP CX,0x2
1000:38c4  7409                 JZ 0x1000:38cf
1000:38c6  06                   PUSH ES
1000:38c7  56                   PUSH SI
1000:38c8  6a00                 PUSH 0x0
1000:38ca  0e                   PUSH CS
1000:38cb  e812ed               CALL 0x1000:25e0
1000:38ce  90                   NOP
1000:38cf  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:38d2  268b442a             MOV AX,word ptr ES:[SI + 0x2a]
1000:38d6  268b5428             MOV DX,word ptr ES:[SI + 0x28]
1000:38da  85c0                 TEST AX,AX
1000:38dc  7573                 JNZ 0x1000:3951
1000:38de  81fa0001             CMP DX,0x100
1000:38e2  776d                 JA 0x1000:3951
1000:38e4  6a00                 PUSH 0x0
1000:38e6  9aa8002010           CALLF 0x1020:00a8
1000:38eb  50                   PUSH AX
1000:38ec  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:38ef  6a00                 PUSH 0x0
1000:38f1  268b5c2c             MOV BX,word ptr ES:[SI + 0x2c]
1000:38f5  53                   PUSH BX
1000:38f6  16                   PUSH SS
1000:38f7  8d96e2fb             LEA DX,[BP + 0xfbe2]
1000:38fb  52                   PUSH DX
1000:38fc  89c7                 MOV DI,AX
1000:38fe  9a30012010           CALLF 0x1020:0130
1000:3903  6a00                 PUSH 0x0
1000:3905  57                   PUSH DI
1000:3906  9aac002010           CALLF 0x1020:00ac
1000:390b  8b4ef4               MOV CX,word ptr [BP + -0xc]
1000:390e  89f3                 MOV BX,SI
1000:3910  31c0                 XOR AX,AX
1000:3912  eb28                 JMP 0x1000:393c
1000:3914  89c7                 MOV DI,AX
1000:3916  c1e702               SHL DI,0x2
1000:3919  8a93e2fb             MOV DL,byte ptr [BP + DI + 0xfbe2]
1000:391d  8ec1                 MOV CX,ES
1000:391f  2688573e             MOV byte ptr ES:[BX + 0x3e],DL
1000:3923  8a93e3fb             MOV DL,byte ptr [BP + DI + 0xfbe3]
1000:3927  2688573d             MOV byte ptr ES:[BX + 0x3d],DL
1000:392b  83c304               ADD BX,0x4
1000:392e  8a93e4fb             MOV DL,byte ptr [BP + DI + 0xfbe4]
1000:3932  26c6473b00           MOV byte ptr ES:[BX + 0x3b],0x0
1000:3937  40                   INC AX
1000:3938  26885738             MOV byte ptr ES:[BX + 0x38],DL
1000:393c  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:393f  268b542e             MOV DX,word ptr ES:[SI + 0x2e]
1000:3943  268b7c2c             MOV DI,word ptr ES:[SI + 0x2c]
1000:3947  85d2                 TEST DX,DX
1000:3949  77c9                 JA 0x1000:3914
1000:394b  7504                 JNZ 0x1000:3951
1000:394d  39f8                 CMP AX,DI
1000:394f  72c3                 JC 0x1000:3914
1000:3951  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:3954  8b4610               MOV AX,word ptr [BP + 0x10]
1000:3957  2689846404           MOV word ptr ES:[SI + 0x464],AX
1000:395c  268b540c             MOV DX,word ptr ES:[SI + 0xc]
1000:3960  268b440e             MOV AX,word ptr ES:[SI + 0xe]
1000:3964  26c78466040000       MOV word ptr ES:[SI + 0x466],0x0
1000:396b  09d0                 OR AX,DX
1000:396d  0f84d901             JZ 0x1000:3b4a
1000:3971  1e                   PUSH DS
1000:3972  68820e               PUSH 0xe82
1000:3975  1e                   PUSH DS
1000:3976  68a40e               PUSH 0xea4
1000:3979  680080               PUSH -0x8000
1000:397c  6a00                 PUSH 0x0
1000:397e  6a00                 PUSH 0x0
1000:3980  6a00                 PUSH 0x0
1000:3982  6a20                 PUSH 0x20
1000:3984  6a20                 PUSH 0x20
1000:3986  8b5e10               MOV BX,word ptr [BP + 0x10]
1000:3989  53                   PUSH BX
1000:398a  6a00                 PUSH 0x0
1000:398c  53                   PUSH BX
1000:398d  6afa                 PUSH -0x6
1000:398f  9ad0002010           CALLF 0x1020:00d0
1000:3994  50                   PUSH AX
1000:3995  6a00                 PUSH 0x0
1000:3997  6a00                 PUSH 0x0
1000:3999  9a88002010           CALLF 0x1020:0088
1000:399e  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:39a1  26c78472040000       MOV word ptr ES:[SI + 0x472],0x0
1000:39a8  2689847004           MOV word ptr ES:[SI + 0x470],AX
1000:39ad  268b847204           MOV AX,word ptr ES:[SI + 0x472]
1000:39b2  268bbc7004           MOV DI,word ptr ES:[SI + 0x470]
1000:39b7  09f8                 OR AX,DI
1000:39b9  0f858200             JNZ 0x1000:3a3f
1000:39bd  268b4c06             MOV CX,word ptr ES:[SI + 0x6]
1000:39c1  268b7c04             MOV DI,word ptr ES:[SI + 0x4]
1000:39c5  85c9                 TEST CX,CX
1000:39c7  750c                 JNZ 0x1000:39d5
1000:39c9  83ff01               CMP DI,0x1
1000:39cc  7507                 JNZ 0x1000:39d5
1000:39ce  268b844a04           MOV AX,word ptr ES:[SI + 0x44a]
1000:39d3  eb05                 JMP 0x1000:39da
1000:39d5  268b844e04           MOV AX,word ptr ES:[SI + 0x44e]
1000:39da  50                   PUSH AX
1000:39db  9a14002010           CALLF 0x1020:0014
1000:39e0  50                   PUSH AX
1000:39e1  9a10002010           CALLF 0x1020:0010
1000:39e6  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:39e9  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:39ed  268b5404             MOV DX,word ptr ES:[SI + 0x4]
1000:39f1  85c0                 TEST AX,AX
1000:39f3  750c                 JNZ 0x1000:3a01
1000:39f5  83fa01               CMP DX,0x1
1000:39f8  7507                 JNZ 0x1000:3a01
1000:39fa  268b844a04           MOV AX,word ptr ES:[SI + 0x44a]
1000:39ff  eb05                 JMP 0x1000:3a06
1000:3a01  268b844e04           MOV AX,word ptr ES:[SI + 0x44e]
1000:3a06  50                   PUSH AX
1000:3a07  9a14002010           CALLF 0x1020:0014
1000:3a0c  50                   PUSH AX
1000:3a0d  9a08002010           CALLF 0x1020:0008
1000:3a12  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:3a15  53                   PUSH BX
1000:3a16  9a14002010           CALLF 0x1020:0014
1000:3a1b  50                   PUSH AX
1000:3a1c  9a10002010           CALLF 0x1020:0010
1000:3a21  8b4ef4               MOV CX,word ptr [BP + -0xc]
1000:3a24  51                   PUSH CX
1000:3a25  9a14002010           CALLF 0x1020:0014
1000:3a2a  50                   PUSH AX
1000:3a2b  9a08002010           CALLF 0x1020:0008
1000:3a30  31c0                 XOR AX,AX
1000:3a32  31d2                 XOR DX,DX
1000:3a34  8d66fa               LEA SP,[BP + -0x6]
1000:3a37  5f                   POP DI
1000:3a38  5e                   POP SI
1000:3a39  1f                   POP DS
1000:3a3a  5d                   POP BP
1000:3a3b  4d                   DEC BP
1000:3a3c  ca0c00               RETF 0xc
1000:3a3f  57                   PUSH DI
1000:3a40  6afc                 PUSH -0x4
1000:3a42  680010               PUSH 0x1000
1000:3a45  8936f019             MOV word ptr [0x19f0],SI
1000:3a49  68603b               PUSH 0x3b60
1000:3a4c  8c06f019             MOV word ptr [0x19f0],ES
1000:3a50  9ad4002010           CALLF 0x1020:00d4
1000:3a55  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:3a58  2689946e04           MOV word ptr ES:[SI + 0x46e],DX
1000:3a5d  268b946404           MOV DX,word ptr ES:[SI + 0x464]
1000:3a62  52                   PUSH DX
1000:3a63  6afc                 PUSH -0x4
1000:3a65  680010               PUSH 0x1000
1000:3a68  68203d               PUSH 0x3d20
1000:3a6b  2689846c04           MOV word ptr ES:[SI + 0x46c],AX
1000:3a70  9ad4002010           CALLF 0x1020:00d4
1000:3a75  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:3a78  bf0100               MOV DI,0x1
1000:3a7b  2689846804           MOV word ptr ES:[SI + 0x468],AX
1000:3a80  bb2800               MOV BX,0x28
1000:3a83  2689946a04           MOV word ptr ES:[SI + 0x46a],DX
1000:3a88  31c9                 XOR CX,CX
1000:3a8a  891e5015             MOV word ptr [0x1550],BX
1000:3a8e  890e5015             MOV word ptr [0x1550],CX
1000:3a92  893e5015             MOV word ptr [0x1550],DI
1000:3a96  890e5015             MOV word ptr [0x1550],CX
1000:3a9a  bb0800               MOV BX,0x8
1000:3a9d  890e5015             MOV word ptr [0x1550],CX
1000:3aa1  891e5015             MOV word ptr [0x1550],BX
1000:3aa5  268b4418             MOV AX,word ptr ES:[SI + 0x18]
1000:3aa9  268b541a             MOV DX,word ptr ES:[SI + 0x1a]
1000:3aad  a35015               MOV [0x1550],AX
1000:3ab0  89165015             MOV word ptr [0x1550],DX
1000:3ab4  268b5414             MOV DX,word ptr ES:[SI + 0x14]
1000:3ab8  268b4416             MOV AX,word ptr ES:[SI + 0x16]
1000:3abc  89165815             MOV word ptr [0x1558],DX
1000:3ac0  a35a15               MOV [0x155a],AX
1000:3ac3  268b8c7004           MOV CX,word ptr ES:[SI + 0x470]
1000:3ac8  268b7c0a             MOV DI,word ptr ES:[SI + 0xa]
1000:3acc  268b4408             MOV AX,word ptr ES:[SI + 0x8]
1000:3ad0  31d2                 XOR DX,DX
1000:3ad2  85ff                 TEST DI,DI
1000:3ad4  750a                 JNZ 0x1000:3ae0
1000:3ad6  3d0100               CMP AX,0x1
1000:3ad9  7505                 JNZ 0x1000:3ae0
1000:3adb  b80500               MOV AX,0x5
1000:3ade  eb03                 JMP 0x1000:3ae3
1000:3ae0  b80100               MOV AX,0x1
1000:3ae3  0dd08a               OR AX,0x8ad0
1000:3ae6  8c5eec               MOV word ptr [BP + -0x14],DS
1000:3ae9  51                   PUSH CX
1000:3aea  31db                 XOR BX,BX
1000:3aec  6a4a                 PUSH 0x4a
1000:3aee  81c30004             ADD BX,0x400
1000:3af2  150000               ADC AX,0x0
1000:3af5  895ee2               MOV word ptr [BP + -0x1e],BX
1000:3af8  52                   PUSH DX
1000:3af9  bb2804               MOV BX,0x428
1000:3afc  8d56e2               LEA DX,[BP + -0x1e]
1000:3aff  8946e4               MOV word ptr [BP + -0x1c],AX
1000:3b02  16                   PUSH SS
1000:3b03  31ff                 XOR DI,DI
1000:3b05  b85015               MOV AX,0x1550
1000:3b08  895ee6               MOV word ptr [BP + -0x1a],BX
1000:3b0b  897ee8               MOV word ptr [BP + -0x18],DI
1000:3b0e  52                   PUSH DX
1000:3b0f  8946ea               MOV word ptr [BP + -0x16],AX
1000:3b12  9abc002010           CALLF 0x1020:00bc
1000:3b17  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:3b1a  268b946404           MOV DX,word ptr ES:[SI + 0x464]
1000:3b1f  52                   PUSH DX
1000:3b20  6a06                 PUSH 0x6
1000:3b22  9a8c002010           CALLF 0x1020:008c
1000:3b27  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:3b2a  268b9c7004           MOV BX,word ptr ES:[SI + 0x470]
1000:3b2f  53                   PUSH BX
1000:3b30  6aff                 PUSH -0x1
1000:3b32  57                   PUSH DI
1000:3b33  57                   PUSH DI
1000:3b34  57                   PUSH DI
1000:3b35  9ad8002010           CALLF 0x1020:00d8
1000:3b3a  50                   PUSH AX
1000:3b3b  6a01                 PUSH 0x1
1000:3b3d  9ad8002010           CALLF 0x1020:00d8
1000:3b42  50                   PUSH AX
1000:3b43  6a40                 PUSH 0x40
1000:3b45  9ae0002010           CALLF 0x1020:00e0
1000:3b4a  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:3b4d  89f0                 MOV AX,SI
1000:3b4f  8d66fa               LEA SP,[BP + -0x6]
1000:3b52  5f                   POP DI
1000:3b53  5e                   POP SI
1000:3b54  1f                   POP DS
1000:3b55  5d                   POP BP
1000:3b56  4d                   DEC BP
1000:3b57  ca0c00               RETF 0xc
; undefined 6 bytes at 1000:3b5a

; ==== FUNCTION DISPDIBPROC entry=1000:3b60 sig=undefined4 __stdcall16far DISPDIBPROC(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5)
1000:3b60  1e                   PUSH DS
1000:3b61  58                   POP AX
1000:3b62  90                   NOP
1000:3b63  45                   INC BP
1000:3b64  55                   PUSH BP
1000:3b65  89e5                 MOV BP,SP
1000:3b67  1e                   PUSH DS
1000:3b68  8ed8                 MOV AX,DS
1000:3b6a  56                   PUSH SI
1000:3b6b  57                   PUSH DI
1000:3b6c  83ec04               SUB SP,0x4
1000:3b6f  837e0c06             CMP word ptr [BP + 0xc],0x6
1000:3b73  0f856b01             JNZ 0x1000:3ce2
1000:3b77  c436f019             LES SI,[0x19f0]
1000:3b7b  268b9c6404           MOV BX,word ptr ES:[SI + 0x464]
1000:3b80  53                   PUSH BX
1000:3b81  68785a               PUSH 0x5a78
1000:3b84  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:3b87  51                   PUSH CX
1000:3b88  8b7608               MOV SI,word ptr [BP + 0x8]
1000:3b8b  56                   PUSH SI
1000:3b8c  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:3b8f  57                   PUSH DI
1000:3b90  9abc002010           CALLF 0x1020:00bc
1000:3b95  8b460a               MOV AX,word ptr [BP + 0xa]
1000:3b98  85c0                 TEST AX,AX
1000:3b9a  0f84e200             JZ 0x1000:3c80
1000:3b9e  c436f019             LES SI,[0x19f0]
1000:3ba2  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:3ba5  268b946e04           MOV DX,word ptr ES:[SI + 0x46e]
1000:3baa  268b846c04           MOV AX,word ptr ES:[SI + 0x46c]
1000:3baf  52                   PUSH DX
1000:3bb0  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:3bb3  50                   PUSH AX
1000:3bb4  26c78460040100       MOV word ptr ES:[SI + 0x460],0x1
1000:3bbb  53                   PUSH BX
1000:3bbc  26c78462040000       MOV word ptr ES:[SI + 0x462],0x0
1000:3bc3  51                   PUSH CX
1000:3bc4  8b760a               MOV SI,word ptr [BP + 0xa]
1000:3bc7  56                   PUSH SI
1000:3bc8  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:3bcb  57                   PUSH DI
1000:3bcc  8b4606               MOV AX,word ptr [BP + 0x6]
1000:3bcf  50                   PUSH AX
1000:3bd0  9ac8002010           CALLF 0x1020:00c8
1000:3bd5  8b36f019             MOV SI,word ptr [0x19f0]
1000:3bd9  8946f6               MOV word ptr [BP + -0xa],AX
1000:3bdc  8e06f219             MOV ES,word ptr [0x19f2]
1000:3be0  8956f8               MOV word ptr [BP + -0x8],DX
1000:3be3  268b540a             MOV DX,word ptr ES:[SI + 0xa]
1000:3be7  268b5c08             MOV BX,word ptr ES:[SI + 0x8]
1000:3beb  85d2                 TEST DX,DX
1000:3bed  754a                 JNZ 0x1000:3c39
1000:3bef  83fb03               CMP BX,0x3
1000:3bf2  7545                 JNZ 0x1000:3c39
1000:3bf4  bb00fa               MOV BX,0xfa00
1000:3bf7  268b844c04           MOV AX,word ptr ES:[SI + 0x44c]
1000:3bfc  268b944e04           MOV DX,word ptr ES:[SI + 0x44e]
1000:3c01  268bbc4804           MOV DI,word ptr ES:[SI + 0x448]
1000:3c06  31c9                 XOR CX,CX
1000:3c08  268e844a04           MOV ES,word ptr ES:[SI + 0x44a]
1000:3c0d  89c6                 MOV SI,AX
1000:3c0f  fc                   CLD
1000:3c10  1e                   PUSH DS
1000:3c11  8eda                 MOV DX,DS
1000:3c13  6681e6ffff0000       AND ESI,0xffff
1000:3c1a  6681e7ffff0000       AND EDI,0xffff
1000:3c21  66c1e110             SHL ECX,0x10
1000:3c25  89d9                 MOV CX,BX
1000:3c27  66c1e902             SHR ECX,0x2
1000:3c2b  67f366a5             MOVSD.REP ES:EDI,ESI
1000:3c2f  88d9                 MOV CL,BL
1000:3c31  80e103               AND CL,0x3
1000:3c34  f3a4                 MOVSB.REP ES:DI,SI
1000:3c36  1f                   POP DS
1000:3c37  eb36                 JMP 0x1000:3c6f
1000:3c39  268b8c7004           MOV CX,word ptr ES:[SI + 0x470]
1000:3c3e  51                   PUSH CX
1000:3c3f  268b4410             MOV AX,word ptr ES:[SI + 0x10]
1000:3c43  6a00                 PUSH 0x0
1000:3c45  268b5412             MOV DX,word ptr ES:[SI + 0x12]
1000:3c49  68500a               PUSH 0xa50
1000:3c4c  268b5c14             MOV BX,word ptr ES:[SI + 0x14]
1000:3c50  680104               PUSH 0x401
1000:3c53  268b4c16             MOV CX,word ptr ES:[SI + 0x16]
1000:3c57  0e                   PUSH CS
1000:3c58  3ee834c6             CALL 0x1000:0290
1000:3c5c  52                   PUSH DX
1000:3c5d  50                   PUSH AX
1000:3c5e  268bbc4a04           MOV DI,word ptr ES:[SI + 0x44a]
1000:3c63  57                   PUSH DI
1000:3c64  268b844804           MOV AX,word ptr ES:[SI + 0x448]
1000:3c69  50                   PUSH AX
1000:3c6a  0e                   PUSH CS
1000:3c6b  e82204               CALL 0x1000:4090
1000:3c6e  90                   NOP
1000:3c6f  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:3c72  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:3c75  8d66fa               LEA SP,[BP + -0x6]
1000:3c78  5f                   POP DI
1000:3c79  5e                   POP SI
1000:3c7a  1f                   POP DS
1000:3c7b  5d                   POP BP
1000:3c7c  4d                   DEC BP
1000:3c7d  ca0a00               RETF 0xa
1000:3c80  c436f019             LES SI,[0x19f0]
1000:3c84  2689846004           MOV word ptr ES:[SI + 0x460],AX
1000:3c89  268b540a             MOV DX,word ptr ES:[SI + 0xa]
1000:3c8d  268b5c08             MOV BX,word ptr ES:[SI + 0x8]
1000:3c91  2689846204           MOV word ptr ES:[SI + 0x462],AX
1000:3c96  85d2                 TEST DX,DX
1000:3c98  7548                 JNZ 0x1000:3ce2
1000:3c9a  83fb03               CMP BX,0x3
1000:3c9d  7543                 JNZ 0x1000:3ce2
1000:3c9f  bb00fa               MOV BX,0xfa00
1000:3ca2  268b844804           MOV AX,word ptr ES:[SI + 0x448]
1000:3ca7  268b944a04           MOV DX,word ptr ES:[SI + 0x44a]
1000:3cac  268bbc4c04           MOV DI,word ptr ES:[SI + 0x44c]
1000:3cb1  31c9                 XOR CX,CX
1000:3cb3  268e844e04           MOV ES,word ptr ES:[SI + 0x44e]
1000:3cb8  89c6                 MOV SI,AX
1000:3cba  fc                   CLD
1000:3cbb  1e                   PUSH DS
1000:3cbc  8eda                 MOV DX,DS
1000:3cbe  6681e6ffff0000       AND ESI,0xffff
1000:3cc5  6681e7ffff0000       AND EDI,0xffff
1000:3ccc  66c1e110             SHL ECX,0x10
1000:3cd0  89d9                 MOV CX,BX
1000:3cd2  66c1e902             SHR ECX,0x2
1000:3cd6  67f366a5             MOVSD.REP ES:EDI,ESI
1000:3cda  88d9                 MOV CL,BL
1000:3cdc  80e103               AND CL,0x3
1000:3cdf  f3a4                 MOVSB.REP ES:DI,SI
1000:3ce1  1f                   POP DS
1000:3ce2  c436f019             LES SI,[0x19f0]
1000:3ce6  268b846e04           MOV AX,word ptr ES:[SI + 0x46e]
1000:3ceb  50                   PUSH AX
1000:3cec  268b946c04           MOV DX,word ptr ES:[SI + 0x46c]
1000:3cf1  52                   PUSH DX
1000:3cf2  8b4e0e               MOV CX,word ptr [BP + 0xe]
1000:3cf5  51                   PUSH CX
1000:3cf6  8b760c               MOV SI,word ptr [BP + 0xc]
1000:3cf9  56                   PUSH SI
1000:3cfa  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:3cfd  57                   PUSH DI
1000:3cfe  8b4608               MOV AX,word ptr [BP + 0x8]
1000:3d01  50                   PUSH AX
1000:3d02  8b5606               MOV DX,word ptr [BP + 0x6]
1000:3d05  52                   PUSH DX
1000:3d06  9ac8002010           CALLF 0x1020:00c8
1000:3d0b  8d66fa               LEA SP,[BP + -0x6]
1000:3d0e  5f                   POP DI
1000:3d0f  5e                   POP SI
1000:3d10  1f                   POP DS
1000:3d11  5d                   POP BP
1000:3d12  4d                   DEC BP
1000:3d13  ca0a00               RETF 0xa
; undefined 10 bytes at 1000:3d16

; ==== FUNCTION PARENTPROC entry=1000:3d20 sig=undefined2 __stdcall16far PARENTPROC(undefined2 param_1, undefined2 param_2, uint param_3, int param_4, undefined2 param_5)
1000:3d20  1e                   PUSH DS
1000:3d21  58                   POP AX
1000:3d22  90                   NOP
1000:3d23  45                   INC BP
1000:3d24  55                   PUSH BP
1000:3d25  89e5                 MOV BP,SP
1000:3d27  1e                   PUSH DS
1000:3d28  8ed8                 MOV AX,DS
1000:3d2a  56                   PUSH SI
1000:3d2b  57                   PUSH DI
1000:3d2c  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:3d2f  817e0c1201           CMP word ptr [BP + 0xc],0x112
1000:3d34  751e                 JNZ 0x1000:3d54
1000:3d36  89c8                 MOV AX,CX
1000:3d38  24f0                 AND AL,0xf0
1000:3d3a  3d20f1               CMP AX,0xf120
1000:3d3d  7515                 JNZ 0x1000:3d54
1000:3d3f  c41ef019             LES BX,[0x19f0]
1000:3d43  268b977004           MOV DX,word ptr ES:[BX + 0x470]
1000:3d48  52                   PUSH DX
1000:3d49  9a60002010           CALLF 0x1020:0060
1000:3d4e  31c0                 XOR AX,AX
1000:3d50  31d2                 XOR DX,DX
1000:3d52  eb26                 JMP 0x1000:3d7a
1000:3d54  c41ef019             LES BX,[0x19f0]
1000:3d58  268b876a04           MOV AX,word ptr ES:[BX + 0x46a]
1000:3d5d  50                   PUSH AX
1000:3d5e  268b976804           MOV DX,word ptr ES:[BX + 0x468]
1000:3d63  52                   PUSH DX
1000:3d64  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:3d67  53                   PUSH BX
1000:3d68  8b760c               MOV SI,word ptr [BP + 0xc]
1000:3d6b  56                   PUSH SI
1000:3d6c  51                   PUSH CX
1000:3d6d  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:3d70  57                   PUSH DI
1000:3d71  8b4606               MOV AX,word ptr [BP + 0x6]
1000:3d74  50                   PUSH AX
1000:3d75  9ac8002010           CALLF 0x1020:00c8
1000:3d7a  5f                   POP DI
1000:3d7b  5e                   POP SI
1000:3d7c  1f                   POP DS
1000:3d7d  5d                   POP BP
1000:3d7e  4d                   DEC BP
1000:3d7f  ca0a00               RETF 0xa
; undefined 14 bytes at 1000:3d82

; ==== FUNCTION SMACKBUFFERSTRING entry=1000:3d90 sig=char * __stdcall16far SMACKBUFFERSTRING(uint param_1, char * param_2, undefined2 param_3)
1000:3d90  1e                   PUSH DS
1000:3d91  58                   POP AX
1000:3d92  90                   NOP
1000:3d93  45                   INC BP
1000:3d94  55                   PUSH BP
1000:3d95  89e5                 MOV BP,SP
1000:3d97  1e                   PUSH DS
1000:3d98  8ed8                 MOV AX,DS
1000:3d9a  56                   PUSH SI
1000:3d9b  57                   PUSH DI
1000:3d9c  8b7606               MOV SI,word ptr [BP + 0x6]
1000:3d9f  8b460a               MOV AX,word ptr [BP + 0xa]
1000:3da2  83fe05               CMP SI,0x5
1000:3da5  7603                 JBE 0x1000:3daa
1000:3da7  be0500               MOV SI,0x5
1000:3daa  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:3dad  01f6                 ADD SI,SI
1000:3daf  8cda                 MOV DX,DS
1000:3db1  8bb44800             MOV SI,word ptr [SI + 0x48]
1000:3db5  8ec0                 MOV AX,ES
1000:3db7  fc                   CLD
1000:3db8  1e                   PUSH DS
1000:3db9  8eda                 MOV DX,DS
1000:3dbb  6681e6ffff0000       AND ESI,0xffff
1000:3dc2  6681e7ffff0000       AND EDI,0xffff
1000:3dc9  ac                   LODSB SI
1000:3dca  aa                   STOSB ES:DI
1000:3dcb  a8ff                 TEST AL,0xff
1000:3dcd  75fa                 JNZ 0x1000:3dc9
1000:3dcf  4f                   DEC DI
1000:3dd0  1f                   POP DS
1000:3dd1  89f8                 MOV AX,DI
1000:3dd3  8cc2                 MOV DX,ES
1000:3dd5  5f                   POP DI
1000:3dd6  5e                   POP SI
1000:3dd7  1f                   POP DS
1000:3dd8  5d                   POP BP
1000:3dd9  4d                   DEC BP
1000:3dda  ca0600               RETF 0x6
; undefined 3 bytes at 1000:3ddd

; ==== FUNCTION FUN_1000_3de0 entry=1000:3de0 sig=undefined __cdecl16far FUN_1000_3de0(void)
1000:3de0  45                   INC BP
1000:3de1  55                   PUSH BP
1000:3de2  89e5                 MOV BP,SP
1000:3de4  53                   PUSH BX
1000:3de5  51                   PUSH CX
1000:3de6  56                   PUSH SI
1000:3de7  57                   PUSH DI
1000:3de8  81ec0604             SUB SP,0x406
1000:3dec  89c7                 MOV DI,AX
1000:3dee  8956f6               MOV word ptr [BP + -0xa],DX
1000:3df1  ba0003               MOV DX,0x300
1000:3df4  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:3df7  8996f2fb             MOV word ptr [BP + 0xfbf2],DX
1000:3dfb  268b452c             MOV AX,word ptr ES:[DI + 0x2c]
1000:3dff  8986f4fb             MOV word ptr [BP + 0xfbf4],AX
1000:3e03  268b5d2c             MOV BX,word ptr ES:[DI + 0x2c]
1000:3e07  31c0                 XOR AX,AX
1000:3e09  85db                 TEST BX,BX
1000:3e0b  7e4c                 JLE 0x1000:3e59
1000:3e0d  89fb                 MOV BX,DI
1000:3e0f  8cc1                 MOV CX,ES
1000:3e11  31f6                 XOR SI,SI
1000:3e13  8ec1                 MOV CX,ES
1000:3e15  268a573e             MOV DL,byte ptr ES:[BX + 0x3e]
1000:3e19  8892f6fb             MOV byte ptr [BP + SI + 0xfbf6],DL
1000:3e1d  268a573c             MOV DL,byte ptr ES:[BX + 0x3c]
1000:3e21  8892f8fb             MOV byte ptr [BP + SI + 0xfbf8],DL
1000:3e25  268a573d             MOV DL,byte ptr ES:[BX + 0x3d]
1000:3e29  8892f7fb             MOV byte ptr [BP + SI + 0xfbf7],DL
1000:3e2d  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:3e30  263b4534             CMP AX,word ptr ES:[DI + 0x34]
1000:3e34  7c06                 JL 0x1000:3e3c
1000:3e36  263b4538             CMP AX,word ptr ES:[DI + 0x38]
1000:3e3a  7c04                 JL 0x1000:3e40
1000:3e3c  31d2                 XOR DX,DX
1000:3e3e  eb03                 JMP 0x1000:3e43
1000:3e40  ba0400               MOV DX,0x4
1000:3e43  83c304               ADD BX,0x4
1000:3e46  8892f9fb             MOV byte ptr [BP + SI + 0xfbf9],DL
1000:3e4a  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:3e4d  40                   INC AX
1000:3e4e  268b552c             MOV DX,word ptr ES:[DI + 0x2c]
1000:3e52  83c604               ADD SI,0x4
1000:3e55  39d0                 CMP AX,DX
1000:3e57  7cba                 JL 0x1000:3e13
1000:3e59  16                   PUSH SS
1000:3e5a  8d96f2fb             LEA DX,[BP + 0xfbf2]
1000:3e5e  52                   PUSH DX
1000:3e5f  9a20012010           CALLF 0x1020:0120
1000:3e64  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:3e67  26c7855a040000       MOV word ptr ES:[DI + 0x45a],0x0
1000:3e6e  268b5d0a             MOV BX,word ptr ES:[DI + 0xa]
1000:3e72  268b4d08             MOV CX,word ptr ES:[DI + 0x8]
1000:3e76  2689855804           MOV word ptr ES:[DI + 0x458],AX
1000:3e7b  85db                 TEST BX,BX
1000:3e7d  751b                 JNZ 0x1000:3e9a
1000:3e7f  83f905               CMP CX,0x5
1000:3e82  7516                 JNZ 0x1000:3e9a
1000:3e84  268bb55c04           MOV SI,word ptr ES:[DI + 0x45c]
1000:3e89  56                   PUSH SI
1000:3e8a  6a00                 PUSH 0x0
1000:3e8c  268b452c             MOV AX,word ptr ES:[DI + 0x2c]
1000:3e90  50                   PUSH AX
1000:3e91  06                   PUSH ES
1000:3e92  83c73c               ADD DI,0x3c
1000:3e95  57                   PUSH DI
1000:3e96  ff1e041a             CALLF [0x1a04]
1000:3e9a  8d66f8               LEA SP,[BP + -0x8]
1000:3e9d  5f                   POP DI
1000:3e9e  5e                   POP SI
1000:3e9f  59                   POP CX
1000:3ea0  5b                   POP BX
1000:3ea1  5d                   POP BP
1000:3ea2  4d                   DEC BP
1000:3ea3  cb                   RETF
; undefined 12 bytes at 1000:3ea4

; ==== FUNCTION FUN_1000_3eb0 entry=1000:3eb0 sig=undefined __cdecl16far FUN_1000_3eb0(void)
1000:3eb0  45                   INC BP
1000:3eb1  55                   PUSH BP
1000:3eb2  89e5                 MOV BP,SP
1000:3eb4  53                   PUSH BX
1000:3eb5  51                   PUSH CX
1000:3eb6  56                   PUSH SI
1000:3eb7  57                   PUSH DI
1000:3eb8  83ec10               SUB SP,0x10
1000:3ebb  8946f4               MOV word ptr [BP + -0xc],AX
1000:3ebe  8956f6               MOV word ptr [BP + -0xa],DX
1000:3ec1  bb0004               MOV BX,0x400
1000:3ec4  bf7815               MOV DI,0x1578
1000:3ec7  89c6                 MOV SI,AX
1000:3ec9  1e                   PUSH DS
1000:3eca  07                   POP ES
1000:3ecb  31c9                 XOR CX,CX
1000:3ecd  83c63c               ADD SI,0x3c
1000:3ed0  fc                   CLD
1000:3ed1  1e                   PUSH DS
1000:3ed2  8eda                 MOV DX,DS
1000:3ed4  6681e6ffff0000       AND ESI,0xffff
1000:3edb  6681e7ffff0000       AND EDI,0xffff
1000:3ee2  66c1e110             SHL ECX,0x10
1000:3ee6  89d9                 MOV CX,BX
1000:3ee8  66c1e902             SHR ECX,0x2
1000:3eec  67f366a5             MOVSD.REP ES:EDI,ESI
1000:3ef0  88d9                 MOV CL,BL
1000:3ef2  80e103               AND CL,0x3
1000:3ef5  f3a4                 MOVSB.REP ES:DI,SI
1000:3ef7  1f                   POP DS
1000:3ef8  c45ef4               LES BX,[BP + -0xc]
1000:3efb  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:3efe  31d2                 XOR DX,DX
1000:3f00  268b9f7004           MOV BX,word ptr ES:[BX + 0x470]
1000:3f05  268b4c0a             MOV CX,word ptr ES:[SI + 0xa]
1000:3f09  268b7c08             MOV DI,word ptr ES:[SI + 0x8]
1000:3f0d  85c9                 TEST CX,CX
1000:3f0f  750a                 JNZ 0x1000:3f1b
1000:3f11  83ff01               CMP DI,0x1
1000:3f14  7505                 JNZ 0x1000:3f1b
1000:3f16  b80500               MOV AX,0x5
1000:3f19  eb03                 JMP 0x1000:3f1e
1000:3f1b  b80100               MOV AX,0x1
1000:3f1e  0dc08a               OR AX,0x8ac0
1000:3f21  8c5ef2               MOV word ptr [BP + -0xe],DS
1000:3f24  53                   PUSH BX
1000:3f25  31f6                 XOR SI,SI
1000:3f27  6a4a                 PUSH 0x4a
1000:3f29  8d5ee8               LEA BX,[BP + -0x18]
1000:3f2c  81c60004             ADD SI,0x400
1000:3f30  150000               ADC AX,0x0
1000:3f33  8976e8               MOV word ptr [BP + -0x18],SI
1000:3f36  52                   PUSH DX
1000:3f37  be5015               MOV SI,0x1550
1000:3f3a  8946ea               MOV word ptr [BP + -0x16],AX
1000:3f3d  16                   PUSH SS
1000:3f3e  31c9                 XOR CX,CX
1000:3f40  b82804               MOV AX,0x428
1000:3f43  894eee               MOV word ptr [BP + -0x12],CX
1000:3f46  8976f0               MOV word ptr [BP + -0x10],SI
1000:3f49  53                   PUSH BX
1000:3f4a  8946ec               MOV word ptr [BP + -0x14],AX
1000:3f4d  9abc002010           CALLF 0x1020:00bc
1000:3f52  31c0                 XOR AX,AX
1000:3f54  31db                 XOR BX,BX
1000:3f56  89877815             MOV word ptr [BX + 0x1578],AX
1000:3f5a  40                   INC AX
1000:3f5b  83c302               ADD BX,0x2
1000:3f5e  3d0001               CMP AX,0x100
1000:3f61  7cf3                 JL 0x1000:3f56
1000:3f63  8d66f8               LEA SP,[BP + -0x8]
1000:3f66  5f                   POP DI
1000:3f67  5e                   POP SI
1000:3f68  59                   POP CX
1000:3f69  5b                   POP BX
1000:3f6a  5d                   POP BP
1000:3f6b  4d                   DEC BP
1000:3f6c  cb                   RETF
; undefined 3 bytes at 1000:3f6d

; ==== FUNCTION FUN_1000_3f70 entry=1000:3f70 sig=bool __cdecl16far FUN_1000_3f70(void)
1000:3f70  45                   INC BP
1000:3f71  55                   PUSH BP
1000:3f72  89e5                 MOV BP,SP
1000:3f74  53                   PUSH BX
1000:3f75  51                   PUSH CX
1000:3f76  52                   PUSH DX
1000:3f77  56                   PUSH SI
1000:3f78  57                   PUSH DI
1000:3f79  83ec1a               SUB SP,0x1a
1000:3f7c  680080               PUSH -0x8000
1000:3f7f  9a30002010           CALLF 0x1020:0030
1000:3f84  1e                   PUSH DS
1000:3f85  68760e               PUSH 0xe76
1000:3f88  89c6                 MOV SI,AX
1000:3f8a  9a28002010           CALLF 0x1020:0028
1000:3f8f  56                   PUSH SI
1000:3f90  89c7                 MOV DI,AX
1000:3f92  9a30002010           CALLF 0x1020:0030
1000:3f97  31c0                 XOR AX,AX
1000:3f99  7505                 JNZ 0x1000:3fa0
1000:3f9b  83ff20               CMP DI,0x20
1000:3f9e  7216                 JC 0x1000:3fb6
1000:3fa0  50                   PUSH AX
1000:3fa1  1e                   PUSH DS
1000:3fa2  68820e               PUSH 0xe82
1000:3fa5  16                   PUSH SS
1000:3fa6  8d76dc               LEA SI,[BP + -0x24]
1000:3fa9  56                   PUSH SI
1000:3faa  9af0002010           CALLF 0x1020:00f0
1000:3faf  85c0                 TEST AX,AX
1000:3fb1  0f95c0               SETNZ AL
1000:3fb4  eb02                 JMP 0x1000:3fb8
1000:3fb6  30c0                 XOR AL,AL
1000:3fb8  8d66f6               LEA SP,[BP + -0xa]
1000:3fbb  5f                   POP DI
1000:3fbc  5e                   POP SI
1000:3fbd  5a                   POP DX
1000:3fbe  59                   POP CX
1000:3fbf  5b                   POP BX
1000:3fc0  5d                   POP BP
1000:3fc1  4d                   DEC BP
1000:3fc2  cb                   RETF
; undefined 13 bytes at 1000:3fc3

; ==== FUNCTION FUN_1000_3fd0 entry=1000:3fd0 sig=undefined __cdecl16far FUN_1000_3fd0(void)
1000:3fd0  45                   INC BP
1000:3fd1  55                   PUSH BP
1000:3fd2  89e5                 MOV BP,SP
1000:3fd4  53                   PUSH BX
1000:3fd5  51                   PUSH CX
1000:3fd6  52                   PUSH DX
1000:3fd7  56                   PUSH SI
1000:3fd8  57                   PUSH DI
1000:3fd9  680080               PUSH -0x8000
1000:3fdc  9a30002010           CALLF 0x1020:0030
1000:3fe1  1e                   PUSH DS
1000:3fe2  68020e               PUSH 0xe02
1000:3fe5  89c6                 MOV SI,AX
1000:3fe7  9a28002010           CALLF 0x1020:0028
1000:3fec  56                   PUSH SI
1000:3fed  a34000               MOV [0x40],AX
1000:3ff0  9a30002010           CALLF 0x1020:0030
1000:3ff5  8b164000             MOV DX,word ptr [0x40]
1000:3ff9  31c0                 XOR AX,AX
1000:3ffb  7505                 JNZ 0x1000:4002
1000:3ffd  83fa20               CMP DX,0x20
1000:4000  727b                 JC 0x1000:407d
1000:4002  52                   PUSH DX
1000:4003  1e                   PUSH DS
1000:4004  680c0e               PUSH 0xe0c
1000:4007  9a20002010           CALLF 0x1020:0020
1000:400c  8b1e4000             MOV BX,word ptr [0x40]
1000:4010  53                   PUSH BX
1000:4011  1e                   PUSH DS
1000:4012  a3081a               MOV [0x1a08],AX
1000:4015  681a0e               PUSH 0xe1a
1000:4018  89160a1a             MOV word ptr [0x1a0a],DX
1000:401c  9a20002010           CALLF 0x1020:0020
1000:4021  8b0e4000             MOV CX,word ptr [0x40]
1000:4025  51                   PUSH CX
1000:4026  1e                   PUSH DS
1000:4027  a3101a               MOV [0x1a10],AX
1000:402a  682c0e               PUSH 0xe2c
1000:402d  8916121a             MOV word ptr [0x1a12],DX
1000:4031  9a20002010           CALLF 0x1020:0020
1000:4036  8b364000             MOV SI,word ptr [0x40]
1000:403a  56                   PUSH SI
1000:403b  1e                   PUSH DS
1000:403c  a3001a               MOV [0x1a00],AX
1000:403f  68380e               PUSH 0xe38
1000:4042  8916021a             MOV word ptr [0x1a02],DX
1000:4046  9a20002010           CALLF 0x1020:0020
1000:404b  8b3e4000             MOV DI,word ptr [0x40]
1000:404f  57                   PUSH DI
1000:4050  1e                   PUSH DS
1000:4051  a3fc19               MOV [0x19fc],AX
1000:4054  68480e               PUSH 0xe48
1000:4057  8916fe19             MOV word ptr [0x19fe],DX
1000:405b  9a20002010           CALLF 0x1020:0020
1000:4060  a30c1a               MOV [0x1a0c],AX
1000:4063  a14000               MOV AX,[0x40]
1000:4066  50                   PUSH AX
1000:4067  1e                   PUSH DS
1000:4068  68600e               PUSH 0xe60
1000:406b  89160e1a             MOV word ptr [0x1a0e],DX
1000:406f  9a20002010           CALLF 0x1020:0020
1000:4074  a3041a               MOV [0x1a04],AX
1000:4077  8916061a             MOV word ptr [0x1a06],DX
1000:407b  eb06                 JMP 0x1000:4083
1000:407d  c70640000100         MOV word ptr [0x40],0x1
1000:4083  5f                   POP DI
1000:4084  5e                   POP SI
1000:4085  5a                   POP DX
1000:4086  59                   POP CX
1000:4087  5b                   POP BX
1000:4088  5d                   POP BP
1000:4089  4d                   DEC BP
1000:408a  cb                   RETF
; undefined 5 bytes at 1000:408b

; ==== FUNCTION COPYDATA entry=1000:4090 sig=undefined __stdcall16far COPYDATA(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
1000:4090  1e                   PUSH DS
1000:4091  58                   POP AX
1000:4092  90                   NOP
1000:4093  45                   INC BP
1000:4094  55                   PUSH BP
1000:4095  89e5                 MOV BP,SP
1000:4097  1e                   PUSH DS
1000:4098  8ed8                 MOV AX,DS
1000:409a  83ec0c               SUB SP,0xc
1000:409d  8b460e               MOV AX,word ptr [BP + 0xe]
1000:40a0  8b5614               MOV DX,word ptr [BP + 0x14]
1000:40a3  8b5e12               MOV BX,word ptr [BP + 0x12]
1000:40a6  8946f2               MOV word ptr [BP + -0xe],AX
1000:40a9  52                   PUSH DX
1000:40aa  8b4610               MOV AX,word ptr [BP + 0x10]
1000:40ad  6a4a                 PUSH 0x4a
1000:40af  8946f4               MOV word ptr [BP + -0xc],AX
1000:40b2  8b460a               MOV AX,word ptr [BP + 0xa]
1000:40b5  8d56f2               LEA DX,[BP + -0xe]
1000:40b8  8946f6               MOV word ptr [BP + -0xa],AX
1000:40bb  8b460c               MOV AX,word ptr [BP + 0xc]
1000:40be  53                   PUSH BX
1000:40bf  8946f8               MOV word ptr [BP + -0x8],AX
1000:40c2  8b4606               MOV AX,word ptr [BP + 0x6]
1000:40c5  16                   PUSH SS
1000:40c6  8946fa               MOV word ptr [BP + -0x6],AX
1000:40c9  8b4608               MOV AX,word ptr [BP + 0x8]
1000:40cc  52                   PUSH DX
1000:40cd  8946fc               MOV word ptr [BP + -0x4],AX
1000:40d0  9abc002010           CALLF 0x1020:00bc
1000:40d5  8d66fe               LEA SP,[BP + -0x2]
1000:40d8  1f                   POP DS
1000:40d9  5d                   POP BP
1000:40da  4d                   DEC BP
1000:40db  ca1000               RETF 0x10
; undefined 2 bytes at 1000:40de
switchD_1000:4145::switchdataD_1000:40e0:
1000:40e0  uint 418Eh
1000:40e2  uint 41B0h
1000:40e4  uint 417Dh
1000:40e6  uint 41B0h
1000:40e8  uint 41B0h
1000:40ea  uint 41B0h
1000:40ec  uint 41B0h
1000:40ee  uint 414Ah
1000:40f0  uint 41B0h
1000:40f2  uint 41B0h
1000:40f4  uint 41B0h
1000:40f6  uint 41B0h
1000:40f8  uint 41B0h
1000:40fa  uint 41B0h
1000:40fc  uint 41B0h
1000:40fe  uint 419Fh
1000:4100  uint 41B0h
1000:4102  uint 41B0h
1000:4104  uint 41B0h
1000:4106  uint 41B0h
1000:4108  uint 41B0h
1000:410a  uint 415Bh
1000:410c  uint 41B0h
1000:410e  uint 41B0h
1000:4110  uint 41B0h
1000:4112  uint 41B0h
1000:4114  uint 416Ch

; ==== FUNCTION FUN_1000_4116 entry=1000:4116 sig=undefined FUN_1000_4116(void)
1000:4116  89c0                 MOV AX,AX

; ==== FUNCTION FUN_1000_4118 entry=1000:4118 sig=undefined2 __cdecl16far FUN_1000_4118(void)
1000:4118  45                   INC BP
1000:4119  55                   PUSH BP
1000:411a  89e5                 MOV BP,SP
1000:411c  56                   PUSH SI
1000:411d  57                   PUSH DI
1000:411e  83ec06               SUB SP,0x6
1000:4121  89c6                 MOV SI,AX
1000:4123  8956fa               MOV word ptr [BP + -0x6],DX
1000:4126  89d8                 MOV AX,BX
1000:4128  8ec2                 MOV DX,ES
1000:412a  26c45c04             LES BX,ES:[SI + 0x4]
1000:412e  31ff                 XOR DI,DI
1000:4130  268b9f8400           MOV BX,word ptr ES:[BX + 0x84]
1000:4135  89da                 MOV DX,BX
1000:4137  83eb06               SUB BX,0x6
1000:413a  19ff                 SBB DI,DI
1000:413c  7572                 JNZ 0x1000:41b0
1000:413e  83fb1a               CMP BX,0x1a
1000:4141  776d                 JA 0x1000:41b0
1000:4143  01db                 ADD BX,BX
switchD_1000:4145::switchD:
1000:4145  2effa7e040           JMP word ptr CS:[BX + 0x40e0]
switchD_1000:4145::caseD_d:
1000:414a  b35c                 MOV BL,0x5c
1000:414c  30d2                 XOR DL,DL
1000:414e  885ef6               MOV byte ptr [BP + -0xa],BL
1000:4151  b763                 MOV BH,0x63
1000:4153  8856f8               MOV byte ptr [BP + -0x8],DL
1000:4156  887ef7               MOV byte ptr [BP + -0x9],BH
1000:4159  eb5d                 JMP 0x1000:41b8
switchD_1000:4145::caseD_1b:
1000:415b  b25c                 MOV DL,0x5c
1000:415d  30db                 XOR BL,BL
1000:415f  8856f6               MOV byte ptr [BP + -0xa],DL
1000:4162  b665                 MOV DH,0x65
1000:4164  885ef8               MOV byte ptr [BP + -0x8],BL
1000:4167  8876f7               MOV byte ptr [BP + -0x9],DH
1000:416a  eb4c                 JMP 0x1000:41b8
switchD_1000:4145::caseD_20:
1000:416c  b373                 MOV BL,0x73
1000:416e  b65c                 MOV DH,0x5c
1000:4170  885ef7               MOV byte ptr [BP + -0x9],BL
1000:4173  30ff                 XOR BH,BH
1000:4175  8876f6               MOV byte ptr [BP + -0xa],DH
1000:4178  887ef8               MOV byte ptr [BP + -0x8],BH
1000:417b  eb3b                 JMP 0x1000:41b8
switchD_1000:4145::caseD_8:
1000:417d  b362                 MOV BL,0x62
1000:417f  b65c                 MOV DH,0x5c
1000:4181  885ef7               MOV byte ptr [BP + -0x9],BL
1000:4184  30ff                 XOR BH,BH
1000:4186  8876f6               MOV byte ptr [BP + -0xa],DH
1000:4189  887ef8               MOV byte ptr [BP + -0x8],BH
1000:418c  eb2a                 JMP 0x1000:41b8
switchD_1000:4145::caseD_6:
1000:418e  b25c                 MOV DL,0x5c
1000:4190  30db                 XOR BL,BL
1000:4192  8856f6               MOV byte ptr [BP + -0xa],DL
1000:4195  b66d                 MOV DH,0x6d
1000:4197  885ef8               MOV byte ptr [BP + -0x8],BL
1000:419a  8876f7               MOV byte ptr [BP + -0x9],DH
1000:419d  eb19                 JMP 0x1000:41b8
switchD_1000:4145::caseD_15:
1000:419f  b272                 MOV DL,0x72
1000:41a1  b75c                 MOV BH,0x5c
1000:41a3  8856f7               MOV byte ptr [BP + -0x9],DL
1000:41a6  30f6                 XOR DH,DH
1000:41a8  887ef6               MOV byte ptr [BP + -0xa],BH
1000:41ab  8876f8               MOV byte ptr [BP + -0x8],DH
1000:41ae  eb08                 JMP 0x1000:41b8
switchD_1000:4145::caseD_7:
1000:41b0  8856f6               MOV byte ptr [BP + -0xa],DL
1000:41b3  30d2                 XOR DL,DL
1000:41b5  8856f7               MOV byte ptr [BP + -0x9],DL
1000:41b8  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:41bb  050c00               ADD AX,0xc
1000:41be  51                   PUSH CX
1000:41bf  8d56f6               LEA DX,[BP + -0xa]
1000:41c2  50                   PUSH AX
1000:41c3  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:41c7  16                   PUSH SS
1000:41c8  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:41cc  52                   PUSH DX
1000:41cd  268b7f26             MOV DI,word ptr ES:[BX + 0x26]
1000:41d1  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:41d5  57                   PUSH DI
1000:41d6  8ec7                 MOV DI,ES
1000:41d8  56                   PUSH SI
1000:41d9  26c41c               LES BX,ES:[SI]
1000:41dc  26ff5f64             CALLF [BX + 0x64]
1000:41e0  83c40c               ADD SP,0xc
1000:41e3  31c0                 XOR AX,AX
1000:41e5  31d2                 XOR DX,DX
1000:41e7  8d66fc               LEA SP,[BP + -0x4]
1000:41ea  5f                   POP DI
1000:41eb  5e                   POP SI
1000:41ec  5d                   POP BP
1000:41ed  4d                   DEC BP
1000:41ee  cb                   RETF
; undefined 1 bytes at 1000:41ef

; ==== FUNCTION FUN_1000_41f0 entry=1000:41f0 sig=undefined2 __cdecl16far FUN_1000_41f0(void)
1000:41f0  45                   INC BP
1000:41f1  55                   PUSH BP
1000:41f2  89e5                 MOV BP,SP
1000:41f4  56                   PUSH SI
1000:41f5  57                   PUSH DI
1000:41f6  81ec4001             SUB SP,0x140
1000:41fa  8946f8               MOV word ptr [BP + -0x8],AX
1000:41fd  8956fa               MOV word ptr [BP + -0x6],DX
1000:4200  895ef0               MOV word ptr [BP + -0x10],BX
1000:4203  894ef2               MOV word ptr [BP + -0xe],CX
1000:4206  b94000               MOV CX,0x40
1000:4209  8ec2                 MOV DX,ES
1000:420b  89c3                 MOV BX,AX
1000:420d  8dbe3cff             LEA DI,[BP + 0xff3c]
1000:4211  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:4215  1e                   PUSH DS
1000:4216  895ef4               MOV word ptr [BP + -0xc],BX
1000:4219  89c3                 MOV BX,AX
1000:421b  31d2                 XOR DX,DX
1000:421d  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:4221  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:4224  8946f6               MOV word ptr [BP + -0xa],AX
1000:4227  8956e8               MOV word ptr [BP + -0x18],DX
1000:422a  8956ea               MOV word ptr [BP + -0x16],DX
1000:422d  8956e4               MOV word ptr [BP + -0x1c],DX
1000:4230  8956e6               MOV word ptr [BP + -0x1a],DX
1000:4233  8cd0                 MOV AX,SS
1000:4235  8956e0               MOV word ptr [BP + -0x20],DX
1000:4238  8ec0                 MOV AX,ES
1000:423a  be900c               MOV SI,0xc90
1000:423d  8956e2               MOV word ptr [BP + -0x1e],DX
1000:4240  f3a5                 MOVSW.REP ES:DI,SI
1000:4242  8956dc               MOV word ptr [BP + -0x24],DX
1000:4245  b94000               MOV CX,0x40
1000:4248  8dbebcfe             LEA DI,[BP + 0xfebc]
1000:424c  be100d               MOV SI,0xd10
1000:424f  8956de               MOV word ptr [BP + -0x22],DX
1000:4252  f3a5                 MOVSW.REP ES:DI,SI
1000:4254  8e46f2               MOV ES,word ptr [BP + -0xe]
1000:4257  8d7ed4               LEA DI,[BP + -0x2c]
1000:425a  31c9                 XOR CX,CX
1000:425c  268b7718             MOV SI,word ptr ES:[BX + 0x18]
1000:4260  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:4264  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:4267  8ec0                 MOV AX,ES
1000:4269  8eda                 MOV DX,DS
1000:426b  8d7408               LEA SI,[SI + 0x8]
1000:426e  8d963cff             LEA DX,[BP + 0xff3c]
1000:4272  a5                   MOVSW ES:DI,SI
1000:4273  a5                   MOVSW ES:DI,SI
1000:4274  a5                   MOVSW ES:DI,SI
1000:4275  a5                   MOVSW ES:DI,SI
1000:4276  1f                   POP DS
1000:4277  c47ef8               LES DI,[BP + -0x8]
1000:427a  51                   PUSH CX
1000:427b  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:427f  6a7f                 PUSH 0x7f
1000:4281  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:4285  16                   PUSH SS
1000:4286  268b7524             MOV SI,word ptr ES:[DI + 0x24]
1000:428a  52                   PUSH DX
1000:428b  268b7d26             MOV DI,word ptr ES:[DI + 0x26]
1000:428f  8d56d4               LEA DX,[BP + -0x2c]
1000:4292  16                   PUSH SS
1000:4293  8ec7                 MOV DI,ES
1000:4295  52                   PUSH DX
1000:4296  268b1c               MOV BX,word ptr ES:[SI]
1000:4299  57                   PUSH DI
1000:429a  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:429e  56                   PUSH SI
1000:429f  8d7ed4               LEA DI,[BP + -0x2c]
1000:42a2  26ff5f44             CALLF [BX + 0x44]
1000:42a6  c476f0               LES SI,[BP + -0x10]
1000:42a9  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:42ac  83c410               ADD SP,0x10
1000:42af  8cd0                 MOV AX,SS
1000:42b1  1e                   PUSH DS
1000:42b2  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:42b6  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:42ba  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:42bd  8ec0                 MOV AX,ES
1000:42bf  8eda                 MOV DX,DS
1000:42c1  8d7410               LEA SI,[SI + 0x10]
1000:42c4  8d96bcfe             LEA DX,[BP + 0xfebc]
1000:42c8  a5                   MOVSW ES:DI,SI
1000:42c9  a5                   MOVSW ES:DI,SI
1000:42ca  a5                   MOVSW ES:DI,SI
1000:42cb  a5                   MOVSW ES:DI,SI
1000:42cc  1f                   POP DS
1000:42cd  c47ef8               LES DI,[BP + -0x8]
1000:42d0  6a00                 PUSH 0x0
1000:42d2  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:42d6  6a7f                 PUSH 0x7f
1000:42d8  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:42dc  16                   PUSH SS
1000:42dd  268b7524             MOV SI,word ptr ES:[DI + 0x24]
1000:42e1  52                   PUSH DX
1000:42e2  268b7d26             MOV DI,word ptr ES:[DI + 0x26]
1000:42e6  8d56d4               LEA DX,[BP + -0x2c]
1000:42e9  16                   PUSH SS
1000:42ea  8ec7                 MOV DI,ES
1000:42ec  52                   PUSH DX
1000:42ed  268b1c               MOV BX,word ptr ES:[SI]
1000:42f0  57                   PUSH DI
1000:42f1  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:42f5  56                   PUSH SI
1000:42f6  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:42f9  26ff5f44             CALLF [BX + 0x44]
1000:42fd  c45ef8               LES BX,[BP + -0x8]
1000:4300  8d56e8               LEA DX,[BP + -0x18]
1000:4303  30e4                 XOR AH,AH
1000:4305  83c410               ADD SP,0x10
1000:4308  8866bb               MOV byte ptr [BP + -0x45],AH
1000:430b  16                   PUSH SS
1000:430c  88a63bff             MOV byte ptr [BP + 0xff3b],AH
1000:4310  52                   PUSH DX
1000:4311  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:4315  680810               PUSH 0x1008
1000:4318  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:431c  688002               PUSH 0x280
1000:431f  268b7508             MOV SI,word ptr ES:[DI + 0x8]
1000:4323  268b7d0a             MOV DI,word ptr ES:[DI + 0xa]
1000:4327  57                   PUSH DI
1000:4328  8ec7                 MOV DI,ES
1000:432a  56                   PUSH SI
1000:432b  26c41c               LES BX,ES:[SI]
1000:432e  26ff1f               CALLF [BX]
1000:4331  83c40c               ADD SP,0xc
1000:4334  89c7                 MOV DI,AX
1000:4336  89d6                 MOV SI,DX
1000:4338  85d2                 TEST DX,DX
1000:433a  0f85a702             JNZ 0x1000:45e5
1000:433e  85c0                 TEST AX,AX
1000:4340  0f85a102             JNZ 0x1000:45e5
1000:4344  c45ee8               LES BX,[BP + -0x18]
1000:4347  8b76e8               MOV SI,word ptr [BP + -0x18]
1000:434a  8d56e4               LEA DX,[BP + -0x1c]
1000:434d  16                   PUSH SS
1000:434e  8b4eea               MOV CX,word ptr [BP + -0x16]
1000:4351  52                   PUSH DX
1000:4352  268b1f               MOV BX,word ptr ES:[BX]
1000:4355  51                   PUSH CX
1000:4356  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:435a  56                   PUSH SI
1000:435b  26ff5f18             CALLF [BX + 0x18]
1000:435f  83c408               ADD SP,0x8
1000:4362  89c7                 MOV DI,AX
1000:4364  89d6                 MOV SI,DX
1000:4366  85d2                 TEST DX,DX
1000:4368  0f856202             JNZ 0x1000:45ce
1000:436c  85c0                 TEST AX,AX
1000:436e  0f855c02             JNZ 0x1000:45ce
1000:4372  8e46e6               MOV ES,word ptr [BP + -0x1a]
1000:4375  8d56e0               LEA DX,[BP + -0x20]
1000:4378  16                   PUSH SS
1000:4379  8b5ee4               MOV BX,word ptr [BP + -0x1c]
1000:437c  52                   PUSH DX
1000:437d  8d963cff             LEA DX,[BP + 0xff3c]
1000:4381  16                   PUSH SS
1000:4382  8b7ee6               MOV DI,word ptr [BP + -0x1a]
1000:4385  52                   PUSH DX
1000:4386  268b37               MOV SI,word ptr ES:[BX]
1000:4389  57                   PUSH DI
1000:438a  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:438e  53                   PUSH BX
1000:438f  26ff5c2c             CALLF [SI + 0x2c]
1000:4393  83c40c               ADD SP,0xc
1000:4396  89c7                 MOV DI,AX
1000:4398  89d6                 MOV SI,DX
1000:439a  85d2                 TEST DX,DX
1000:439c  0f851302             JNZ 0x1000:45b3
1000:43a0  85c0                 TEST AX,AX
1000:43a2  0f850d02             JNZ 0x1000:45b3
1000:43a6  8d56ec               LEA DX,[BP + -0x14]
1000:43a9  16                   PUSH SS
1000:43aa  8e46e2               MOV ES,word ptr [BP + -0x1e]
1000:43ad  52                   PUSH DX
1000:43ae  8d96bcfe             LEA DX,[BP + 0xfebc]
1000:43b2  16                   PUSH SS
1000:43b3  8b5ee0               MOV BX,word ptr [BP + -0x20]
1000:43b6  52                   PUSH DX
1000:43b7  8b56e2               MOV DX,word ptr [BP + -0x1e]
1000:43ba  268b37               MOV SI,word ptr ES:[BX]
1000:43bd  52                   PUSH DX
1000:43be  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:43c2  53                   PUSH BX
1000:43c3  26ff5c30             CALLF [SI + 0x30]
1000:43c7  83c40c               ADD SP,0xc
1000:43ca  89c7                 MOV DI,AX
1000:43cc  89d6                 MOV SI,DX
1000:43ce  85d2                 TEST DX,DX
1000:43d0  0f85c401             JNZ 0x1000:4598
1000:43d4  85c0                 TEST AX,AX
1000:43d6  0f85be01             JNZ 0x1000:4598
1000:43da  c45ee0               LES BX,[BP + -0x20]
1000:43dd  8b76e0               MOV SI,word ptr [BP + -0x20]
1000:43e0  8d56dc               LEA DX,[BP + -0x24]
1000:43e3  16                   PUSH SS
1000:43e4  8b4eee               MOV CX,word ptr [BP + -0x12]
1000:43e7  52                   PUSH DX
1000:43e8  268b1f               MOV BX,word ptr ES:[BX]
1000:43eb  51                   PUSH CX
1000:43ec  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:43f0  8b76ec               MOV SI,word ptr [BP + -0x14]
1000:43f3  56                   PUSH SI
1000:43f4  8b7ee2               MOV DI,word ptr [BP + -0x1e]
1000:43f7  57                   PUSH DI
1000:43f8  8b46e0               MOV AX,word ptr [BP + -0x20]
1000:43fb  50                   PUSH AX
1000:43fc  26ff5f34             CALLF [BX + 0x34]
1000:4400  83c40c               ADD SP,0xc
1000:4403  89c7                 MOV DI,AX
1000:4405  89d6                 MOV SI,DX
1000:4407  85d2                 TEST DX,DX
1000:4409  0f858b01             JNZ 0x1000:4598
1000:440d  85c0                 TEST AX,AX
1000:440f  0f858501             JNZ 0x1000:4598
1000:4413  c47ef8               LES DI,[BP + -0x8]
1000:4416  8d56bc               LEA DX,[BP + -0x44]
1000:4419  16                   PUSH SS
1000:441a  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:441d  52                   PUSH DX
1000:441e  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:4422  1e                   PUSH DS
1000:4423  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:4427  683a15               PUSH 0x153a
1000:442a  268b7524             MOV SI,word ptr ES:[DI + 0x24]
1000:442e  268b7d26             MOV DI,word ptr ES:[DI + 0x26]
1000:4432  57                   PUSH DI
1000:4433  8ec7                 MOV DI,ES
1000:4435  56                   PUSH SI
1000:4436  26c41c               LES BX,ES:[SI]
1000:4439  26ff5f20             CALLF [BX + 0x20]
1000:443d  83c40c               ADD SP,0xc
1000:4440  89c7                 MOV DI,AX
1000:4442  89d6                 MOV SI,DX
1000:4444  85d2                 TEST DX,DX
1000:4446  7535                 JNZ 0x1000:447d
1000:4448  85c0                 TEST AX,AX
1000:444a  7531                 JNZ 0x1000:447d
1000:444c  c47ef8               LES DI,[BP + -0x8]
1000:444f  8d56c0               LEA DX,[BP + -0x40]
1000:4452  16                   PUSH SS
1000:4453  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:4456  52                   PUSH DX
1000:4457  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:445b  1e                   PUSH DS
1000:445c  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:4460  684215               PUSH 0x1542
1000:4463  268b7524             MOV SI,word ptr ES:[DI + 0x24]
1000:4467  268b7d26             MOV DI,word ptr ES:[DI + 0x26]
1000:446b  57                   PUSH DI
1000:446c  8ec7                 MOV DI,ES
1000:446e  56                   PUSH SI
1000:446f  26c41c               LES BX,ES:[SI]
1000:4472  26ff5f20             CALLF [BX + 0x20]
1000:4476  83c40c               ADD SP,0xc
1000:4479  89c7                 MOV DI,AX
1000:447b  89d6                 MOV SI,DX
1000:447d  85f6                 TEST SI,SI
1000:447f  0f85fe00             JNZ 0x1000:4581
1000:4483  85ff                 TEST DI,DI
1000:4485  0f85f800             JNZ 0x1000:4581
1000:4489  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:448c  8d56bc               LEA DX,[BP + -0x44]
1000:448f  16                   PUSH SS
1000:4490  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:4493  52                   PUSH DX
1000:4494  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:4497  6a00                 PUSH 0x0
1000:4499  8b4ec0               MOV CX,word ptr [BP + -0x40]
1000:449c  6a00                 PUSH 0x0
1000:449e  8b46be               MOV AX,word ptr [BP + -0x42]
1000:44a1  6a00                 PUSH 0x0
1000:44a3  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:44a7  6a00                 PUSH 0x0
1000:44a9  8b56c2               MOV DX,word ptr [BP + -0x3e]
1000:44ac  6a00                 PUSH 0x0
1000:44ae  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:44b2  6a00                 PUSH 0x0
1000:44b4  268b7530             MOV SI,word ptr ES:[DI + 0x30]
1000:44b8  52                   PUSH DX
1000:44b9  268b7d32             MOV DI,word ptr ES:[DI + 0x32]
1000:44bd  51                   PUSH CX
1000:44be  8b56bc               MOV DX,word ptr [BP + -0x44]
1000:44c1  50                   PUSH AX
1000:44c2  8ec7                 MOV DI,ES
1000:44c4  52                   PUSH DX
1000:44c5  268b1c               MOV BX,word ptr ES:[SI]
1000:44c8  57                   PUSH DI
1000:44c9  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:44cd  56                   PUSH SI
1000:44ce  26ff5f14             CALLF [BX + 0x14]
1000:44d2  83c41c               ADD SP,0x1c
1000:44d5  89c7                 MOV DI,AX
1000:44d7  89d6                 MOV SI,DX
1000:44d9  85d2                 TEST DX,DX
1000:44db  0f85a200             JNZ 0x1000:4581
1000:44df  85c0                 TEST AX,AX
1000:44e1  0f859c00             JNZ 0x1000:4581
1000:44e5  c45edc               LES BX,[BP + -0x24]
1000:44e8  8b76dc               MOV SI,word ptr [BP + -0x24]
1000:44eb  8d56bc               LEA DX,[BP + -0x44]
1000:44ee  16                   PUSH SS
1000:44ef  8b4ede               MOV CX,word ptr [BP + -0x22]
1000:44f2  52                   PUSH DX
1000:44f3  268b1f               MOV BX,word ptr ES:[BX]
1000:44f6  51                   PUSH CX
1000:44f7  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:44fb  56                   PUSH SI
1000:44fc  26ff5f14             CALLF [BX + 0x14]
1000:4500  83c408               ADD SP,0x8
1000:4503  89c7                 MOV DI,AX
1000:4505  89d6                 MOV SI,DX
1000:4507  85d2                 TEST DX,DX
1000:4509  0f857400             JNZ 0x1000:4581
1000:450d  85c0                 TEST AX,AX
1000:450f  7570                 JNZ 0x1000:4581
1000:4511  8b46c4               MOV AX,word ptr [BP + -0x3c]
1000:4514  50                   PUSH AX
1000:4515  6a00                 PUSH 0x0
1000:4517  680001               PUSH 0x100
1000:451a  1e                   PUSH DS
1000:451b  68b01a               PUSH 0x1ab0
1000:451e  9a24012010           CALLF 0x1020:0124
1000:4523  85c0                 TEST AX,AX
1000:4525  765a                 JBE 0x1000:4581
1000:4527  c45ef4               LES BX,[BP + -0xc]
1000:452a  268b573e             MOV DX,word ptr ES:[BX + 0x3e]
1000:452e  52                   PUSH DX
1000:452f  268b4f3c             MOV CX,word ptr ES:[BX + 0x3c]
1000:4533  51                   PUSH CX
1000:4534  1e                   PUSH DS
1000:4535  68b01a               PUSH 0x1ab0
1000:4538  26c747640500         MOV word ptr ES:[BX + 0x64],0x5
1000:453e  6a04                 PUSH 0x4
1000:4540  26c747660000         MOV word ptr ES:[BX + 0x66],0x0
1000:4546  0e                   PUSH CS
1000:4547  e876e3               CALL 0x1000:28c0
1000:454a  90                   NOP
1000:454b  c45ef4               LES BX,[BP + -0xc]
1000:454e  26837f7800           CMP word ptr ES:[BX + 0x78],0x0
1000:4553  7423                 JZ 0x1000:4578
1000:4555  268b5746             MOV DX,word ptr ES:[BX + 0x46]
1000:4559  268b4744             MOV AX,word ptr ES:[BX + 0x44]
1000:455d  85d2                 TEST DX,DX
1000:455f  7504                 JNZ 0x1000:4565
1000:4561  85c0                 TEST AX,AX
1000:4563  7413                 JZ 0x1000:4578
1000:4565  52                   PUSH DX
1000:4566  50                   PUSH AX
1000:4567  268b473e             MOV AX,word ptr ES:[BX + 0x3e]
1000:456b  50                   PUSH AX
1000:456c  268b573c             MOV DX,word ptr ES:[BX + 0x3c]
1000:4570  52                   PUSH DX
1000:4571  6a01                 PUSH 0x1
1000:4573  0e                   PUSH CS
1000:4574  3ee858d9             CALL 0x1000:1ed0
1000:4578  c45ef4               LES BX,[BP + -0xc]
1000:457b  26c7477c0100         MOV word ptr ES:[BX + 0x7c],0x1
1000:4581  c45edc               LES BX,[BP + -0x24]
1000:4584  26c407               LES AX,ES:[BX]
1000:4587  8b5ede               MOV BX,word ptr [BP + -0x22]
1000:458a  53                   PUSH BX
1000:458b  8b4edc               MOV CX,word ptr [BP + -0x24]
1000:458e  51                   PUSH CX
1000:458f  89c3                 MOV BX,AX
1000:4591  26ff5f08             CALLF [BX + 0x8]
1000:4595  83c404               ADD SP,0x4
1000:4598  8e46e2               MOV ES,word ptr [BP + -0x1e]
1000:459b  8b56e2               MOV DX,word ptr [BP + -0x1e]
1000:459e  8b5ee0               MOV BX,word ptr [BP + -0x20]
1000:45a1  52                   PUSH DX
1000:45a2  268b07               MOV AX,word ptr ES:[BX]
1000:45a5  53                   PUSH BX
1000:45a6  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:45aa  89c3                 MOV BX,AX
1000:45ac  26ff5f08             CALLF [BX + 0x8]
1000:45b0  83c404               ADD SP,0x4
1000:45b3  8e46e6               MOV ES,word ptr [BP + -0x1a]
1000:45b6  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1000:45b9  8b5ee4               MOV BX,word ptr [BP + -0x1c]
1000:45bc  51                   PUSH CX
1000:45bd  268b07               MOV AX,word ptr ES:[BX]
1000:45c0  53                   PUSH BX
1000:45c1  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:45c5  89c3                 MOV BX,AX
1000:45c7  26ff5f08             CALLF [BX + 0x8]
1000:45cb  83c404               ADD SP,0x4
1000:45ce  c45ee8               LES BX,[BP + -0x18]
1000:45d1  26c407               LES AX,ES:[BX]
1000:45d4  8b5eea               MOV BX,word ptr [BP + -0x16]
1000:45d7  53                   PUSH BX
1000:45d8  8b4ee8               MOV CX,word ptr [BP + -0x18]
1000:45db  51                   PUSH CX
1000:45dc  89c3                 MOV BX,AX
1000:45de  26ff5f08             CALLF [BX + 0x8]
1000:45e2  83c404               ADD SP,0x4
1000:45e5  89f8                 MOV AX,DI
1000:45e7  89f2                 MOV DX,SI
1000:45e9  8d66fc               LEA SP,[BP + -0x4]
1000:45ec  5f                   POP DI
1000:45ed  5e                   POP SI
1000:45ee  5d                   POP BP
1000:45ef  4d                   DEC BP
1000:45f0  cb                   RETF
; undefined 15 bytes at 1000:45f1

; ==== FUNCTION FUN_1000_4600 entry=1000:4600 sig=undefined2 __cdecl16far FUN_1000_4600(void)
1000:4600  45                   INC BP
1000:4601  55                   PUSH BP
1000:4602  89e5                 MOV BP,SP
1000:4604  56                   PUSH SI
1000:4605  57                   PUSH DI
1000:4606  83ec18               SUB SP,0x18
1000:4609  8946f4               MOV word ptr [BP + -0xc],AX
1000:460c  8956f6               MOV word ptr [BP + -0xa],DX
1000:460f  895ef0               MOV word ptr [BP + -0x10],BX
1000:4612  894ef2               MOV word ptr [BP + -0xe],CX
1000:4615  8ec2                 MOV DX,ES
1000:4617  89c3                 MOV BX,AX
1000:4619  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:461d  895ef8               MOV word ptr [BP + -0x8],BX
1000:4620  89c3                 MOV BX,AX
1000:4622  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:4626  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:4629  8ec0                 MOV AX,ES
1000:462b  8946fa               MOV word ptr [BP + -0x6],AX
1000:462e  268b574a             MOV DX,word ptr ES:[BX + 0x4a]
1000:4632  268b4748             MOV AX,word ptr ES:[BX + 0x48]
1000:4636  85d2                 TEST DX,DX
1000:4638  750d                 JNZ 0x1000:4647
1000:463a  85c0                 TEST AX,AX
1000:463c  7509                 JNZ 0x1000:4647
1000:463e  b80a00               MOV AX,0xa
1000:4641  ba0480               MOV DX,0x8004
1000:4644  e9a300               JMP 0x1000:46ea
1000:4647  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:464a  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:464d  8d7ee4               LEA DI,[BP + -0x1c]
1000:4650  8ec1                 MOV CX,ES
1000:4652  8cd0                 MOV AX,SS
1000:4654  1e                   PUSH DS
1000:4655  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:4659  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:465d  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:4660  8ec0                 MOV AX,ES
1000:4662  8eda                 MOV DX,DS
1000:4664  8d7408               LEA SI,[SI + 0x8]
1000:4667  8d56ec               LEA DX,[BP + -0x14]
1000:466a  a5                   MOVSW ES:DI,SI
1000:466b  a5                   MOVSW ES:DI,SI
1000:466c  a5                   MOVSW ES:DI,SI
1000:466d  a5                   MOVSW ES:DI,SI
1000:466e  1f                   POP DS
1000:466f  c476f4               LES SI,[BP + -0xc]
1000:4672  16                   PUSH SS
1000:4673  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:4677  52                   PUSH DX
1000:4678  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:467c  8d56e4               LEA DX,[BP + -0x1c]
1000:467f  16                   PUSH SS
1000:4680  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:4684  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:4688  52                   PUSH DX
1000:4689  8ec1                 MOV CX,ES
1000:468b  51                   PUSH CX
1000:468c  268b37               MOV SI,word ptr ES:[BX]
1000:468f  53                   PUSH BX
1000:4690  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:4694  26ff5c34             CALLF [SI + 0x34]
1000:4698  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:469b  83c40c               ADD SP,0xc
1000:469e  85d2                 TEST DX,DX
1000:46a0  7d0e                 JGE 0x1000:46b0
1000:46a2  b8d807               MOV AX,0x7d8
1000:46a5  ba0480               MOV DX,0x8004
1000:46a8  8d66fc               LEA SP,[BP + -0x4]
1000:46ab  5f                   POP DI
1000:46ac  5e                   POP SI
1000:46ad  5d                   POP BP
1000:46ae  4d                   DEC BP
1000:46af  cb                   RETF
1000:46b0  c45ef8               LES BX,[BP + -0x8]
1000:46b3  268b574c             MOV DX,word ptr ES:[BX + 0x4c]
1000:46b7  268b474e             MOV AX,word ptr ES:[BX + 0x4e]
1000:46bb  8b5eec               MOV BX,word ptr [BP + -0x14]
1000:46be  8b4eee               MOV CX,word ptr [BP + -0x12]
1000:46c1  01da                 ADD DX,BX
1000:46c3  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:46c6  11c8                 ADC AX,CX
1000:46c8  26895750             MOV word ptr ES:[BX + 0x50],DX
1000:46cc  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:46cf  26894752             MOV word ptr ES:[BX + 0x52],AX
1000:46d3  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:46d6  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:46d9  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:46dc  0e                   PUSH CS
1000:46dd  e82029               CALL 0x1000:7000
1000:46e0  90                   NOP
1000:46e1  c45ef8               LES BX,[BP + -0x8]
1000:46e4  26c7475a0080         MOV word ptr ES:[BX + 0x5a],0x8000
1000:46ea  8d66fc               LEA SP,[BP + -0x4]
1000:46ed  5f                   POP DI
1000:46ee  5e                   POP SI
1000:46ef  5d                   POP BP
1000:46f0  4d                   DEC BP
1000:46f1  cb                   RETF
; undefined 14 bytes at 1000:46f2

; ==== FUNCTION FUN_1000_4700 entry=1000:4700 sig=undefined2 __cdecl16far FUN_1000_4700(void)
1000:4700  45                   INC BP
1000:4701  55                   PUSH BP
1000:4702  89e5                 MOV BP,SP
1000:4704  56                   PUSH SI
1000:4705  57                   PUSH DI
1000:4706  83ec18               SUB SP,0x18
1000:4709  8946f4               MOV word ptr [BP + -0xc],AX
1000:470c  8956f6               MOV word ptr [BP + -0xa],DX
1000:470f  895ef0               MOV word ptr [BP + -0x10],BX
1000:4712  894ef2               MOV word ptr [BP + -0xe],CX
1000:4715  8ec2                 MOV DX,ES
1000:4717  89c3                 MOV BX,AX
1000:4719  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:471d  895ef8               MOV word ptr [BP + -0x8],BX
1000:4720  89c3                 MOV BX,AX
1000:4722  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:4726  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:4729  8ec0                 MOV AX,ES
1000:472b  8946fa               MOV word ptr [BP + -0x6],AX
1000:472e  268b474a             MOV AX,word ptr ES:[BX + 0x4a]
1000:4732  268b5748             MOV DX,word ptr ES:[BX + 0x48]
1000:4736  85c0                 TEST AX,AX
1000:4738  750d                 JNZ 0x1000:4747
1000:473a  85d2                 TEST DX,DX
1000:473c  7509                 JNZ 0x1000:4747
1000:473e  b80a00               MOV AX,0xa
1000:4741  ba0480               MOV DX,0x8004
1000:4744  e92601               JMP 0x1000:486d
1000:4747  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:474a  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:474d  8d7ee4               LEA DI,[BP + -0x1c]
1000:4750  8ec1                 MOV CX,ES
1000:4752  8cd0                 MOV AX,SS
1000:4754  1e                   PUSH DS
1000:4755  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:4759  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:475d  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:4760  8ec0                 MOV AX,ES
1000:4762  8eda                 MOV DX,DS
1000:4764  8d7408               LEA SI,[SI + 0x8]
1000:4767  8d56ec               LEA DX,[BP + -0x14]
1000:476a  a5                   MOVSW ES:DI,SI
1000:476b  a5                   MOVSW ES:DI,SI
1000:476c  a5                   MOVSW ES:DI,SI
1000:476d  a5                   MOVSW ES:DI,SI
1000:476e  1f                   POP DS
1000:476f  c476f4               LES SI,[BP + -0xc]
1000:4772  16                   PUSH SS
1000:4773  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:4777  52                   PUSH DX
1000:4778  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:477c  8d56e4               LEA DX,[BP + -0x1c]
1000:477f  16                   PUSH SS
1000:4780  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:4784  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:4788  52                   PUSH DX
1000:4789  8ec1                 MOV CX,ES
1000:478b  51                   PUSH CX
1000:478c  268b37               MOV SI,word ptr ES:[BX]
1000:478f  53                   PUSH BX
1000:4790  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:4794  26ff5c34             CALLF [SI + 0x34]
1000:4798  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:479b  83c40c               ADD SP,0xc
1000:479e  85d2                 TEST DX,DX
1000:47a0  7d0e                 JGE 0x1000:47b0
1000:47a2  b8d807               MOV AX,0x7d8
1000:47a5  ba0480               MOV DX,0x8004
1000:47a8  8d66fc               LEA SP,[BP + -0x4]
1000:47ab  5f                   POP DI
1000:47ac  5e                   POP SI
1000:47ad  5d                   POP BP
1000:47ae  4d                   DEC BP
1000:47af  cb                   RETF
1000:47b0  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:47b3  c45ef8               LES BX,[BP + -0x8]
1000:47b6  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:47b9  2689474c             MOV word ptr ES:[BX + 0x4c],AX
1000:47bd  8d7ee4               LEA DI,[BP + -0x1c]
1000:47c0  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:47c3  1e                   PUSH DS
1000:47c4  2689474e             MOV word ptr ES:[BX + 0x4e],AX
1000:47c8  c45ef0               LES BX,[BP + -0x10]
1000:47cb  8cd0                 MOV AX,SS
1000:47cd  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:47d1  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:47d5  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:47d8  8ec0                 MOV AX,ES
1000:47da  8eda                 MOV DX,DS
1000:47dc  8d7410               LEA SI,[SI + 0x10]
1000:47df  8d56ec               LEA DX,[BP + -0x14]
1000:47e2  a5                   MOVSW ES:DI,SI
1000:47e3  a5                   MOVSW ES:DI,SI
1000:47e4  a5                   MOVSW ES:DI,SI
1000:47e5  a5                   MOVSW ES:DI,SI
1000:47e6  1f                   POP DS
1000:47e7  c476f4               LES SI,[BP + -0xc]
1000:47ea  16                   PUSH SS
1000:47eb  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:47ef  52                   PUSH DX
1000:47f0  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:47f4  8d56e4               LEA DX,[BP + -0x1c]
1000:47f7  16                   PUSH SS
1000:47f8  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:47fc  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:4800  52                   PUSH DX
1000:4801  8ec1                 MOV CX,ES
1000:4803  51                   PUSH CX
1000:4804  268b37               MOV SI,word ptr ES:[BX]
1000:4807  53                   PUSH BX
1000:4808  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:480c  26ff5c34             CALLF [SI + 0x34]
1000:4810  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:4813  83c40c               ADD SP,0xc
1000:4816  85db                 TEST BX,BX
1000:4818  7d0e                 JGE 0x1000:4828
1000:481a  b8d807               MOV AX,0x7d8
1000:481d  ba0480               MOV DX,0x8004
1000:4820  8d66fc               LEA SP,[BP + -0x4]
1000:4823  5f                   POP DI
1000:4824  5e                   POP SI
1000:4825  5d                   POP BP
1000:4826  4d                   DEC BP
1000:4827  cb                   RETF
1000:4828  c45ef8               LES BX,[BP + -0x8]
1000:482b  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:482e  268b4f4e             MOV CX,word ptr ES:[BX + 0x4e]
1000:4832  268b774c             MOV SI,word ptr ES:[BX + 0x4c]
1000:4836  85c9                 TEST CX,CX
1000:4838  7206                 JC 0x1000:4840
1000:483a  7514                 JNZ 0x1000:4850
1000:483c  39f0                 CMP AX,SI
1000:483e  7210                 JC 0x1000:4850
1000:4840  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:4843  26894750             MOV word ptr ES:[BX + 0x50],AX
1000:4847  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:484a  26894752             MOV word ptr ES:[BX + 0x52],AX
1000:484e  eb0c                 JMP 0x1000:485c
1000:4850  268b474c             MOV AX,word ptr ES:[BX + 0x4c]
1000:4854  26894f52             MOV word ptr ES:[BX + 0x52],CX
1000:4858  26894750             MOV word ptr ES:[BX + 0x50],AX
1000:485c  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:485f  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:4862  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:4865  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:4868  0e                   PUSH CS
1000:4869  e89427               CALL 0x1000:7000
1000:486c  90                   NOP
1000:486d  8d66fc               LEA SP,[BP + -0x4]
1000:4870  5f                   POP DI
1000:4871  5e                   POP SI
1000:4872  5d                   POP BP
1000:4873  4d                   DEC BP
1000:4874  cb                   RETF
; undefined 11 bytes at 1000:4875

; ==== FUNCTION FUN_1000_4880 entry=1000:4880 sig=undefined2 __cdecl16far FUN_1000_4880(void)
1000:4880  45                   INC BP
1000:4881  55                   PUSH BP
1000:4882  89e5                 MOV BP,SP
1000:4884  56                   PUSH SI
1000:4885  57                   PUSH DI
1000:4886  83ec24               SUB SP,0x24
1000:4889  8946f8               MOV word ptr [BP + -0x8],AX
1000:488c  8956fa               MOV word ptr [BP + -0x6],DX
1000:488f  895ef0               MOV word ptr [BP + -0x10],BX
1000:4892  894ef2               MOV word ptr [BP + -0xe],CX
1000:4895  8ec2                 MOV DX,ES
1000:4897  89c3                 MOV BX,AX
1000:4899  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:489d  895ef4               MOV word ptr [BP + -0xc],BX
1000:48a0  89c3                 MOV BX,AX
1000:48a2  31d2                 XOR DX,DX
1000:48a4  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:48a8  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:48ab  8956e0               MOV word ptr [BP + -0x20],DX
1000:48ae  8956e2               MOV word ptr [BP + -0x1e],DX
1000:48b1  8ec0                 MOV AX,ES
1000:48b3  8946f6               MOV word ptr [BP + -0xa],AX
1000:48b6  268b4748             MOV AX,word ptr ES:[BX + 0x48]
1000:48ba  268b5f4a             MOV BX,word ptr ES:[BX + 0x4a]
1000:48be  85db                 TEST BX,BX
1000:48c0  750b                 JNZ 0x1000:48cd
1000:48c2  85c0                 TEST AX,AX
1000:48c4  7507                 JNZ 0x1000:48cd
1000:48c6  31c0                 XOR AX,AX
1000:48c8  31ff                 XOR DI,DI
1000:48ca  e9a501               JMP 0x1000:4a72
1000:48cd  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:48d0  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:48d3  8d7ed8               LEA DI,[BP + -0x28]
1000:48d6  8ec1                 MOV CX,ES
1000:48d8  8cd0                 MOV AX,SS
1000:48da  1e                   PUSH DS
1000:48db  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:48df  268b5f1a             MOV BX,word ptr ES:[BX + 0x1a]
1000:48e3  8ec0                 MOV AX,ES
1000:48e5  8edb                 MOV BX,DS
1000:48e7  8d7408               LEA SI,[SI + 0x8]
1000:48ea  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:48ed  a5                   MOVSW ES:DI,SI
1000:48ee  a5                   MOVSW ES:DI,SI
1000:48ef  a5                   MOVSW ES:DI,SI
1000:48f0  a5                   MOVSW ES:DI,SI
1000:48f1  c476f8               LES SI,[BP + -0x8]
1000:48f4  1f                   POP DS
1000:48f5  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:48f9  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:48fd  16                   PUSH SS
1000:48fe  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:4902  268b5426             MOV DX,word ptr ES:[SI + 0x26]
1000:4906  8d76e4               LEA SI,[BP + -0x1c]
1000:4909  56                   PUSH SI
1000:490a  8d76d8               LEA SI,[BP + -0x28]
1000:490d  16                   PUSH SS
1000:490e  8ec2                 MOV DX,ES
1000:4910  56                   PUSH SI
1000:4911  268b3f               MOV DI,word ptr ES:[BX]
1000:4914  52                   PUSH DX
1000:4915  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:4919  53                   PUSH BX
1000:491a  26ff5d34             CALLF [DI + 0x34]
1000:491e  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1000:4921  89d7                 MOV DI,DX
1000:4923  83c40c               ADD SP,0xc
1000:4926  89c6                 MOV SI,AX
1000:4928  85c9                 TEST CX,CX
1000:492a  7d10                 JGE 0x1000:493c
1000:492c  b8d807               MOV AX,0x7d8
1000:492f  bf0480               MOV DI,0x8004
1000:4932  89fa                 MOV DX,DI
1000:4934  8d66fc               LEA SP,[BP + -0x4]
1000:4937  5f                   POP DI
1000:4938  5e                   POP SI
1000:4939  5d                   POP BP
1000:493a  4d                   DEC BP
1000:493b  cb                   RETF
1000:493c  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:493f  8b56e4               MOV DX,word ptr [BP + -0x1c]
1000:4942  89cb                 MOV BX,CX
1000:4944  050c00               ADD AX,0xc
1000:4947  09d3                 OR BX,DX
1000:4949  7572                 JNZ 0x1000:49bd
1000:494b  8946e8               MOV word ptr [BP + -0x18],AX
1000:494e  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:4951  8946ea               MOV word ptr [BP + -0x16],AX
1000:4954  85ff                 TEST DI,DI
1000:4956  0f851601             JNZ 0x1000:4a70
1000:495a  85f6                 TEST SI,SI
1000:495c  0f851001             JNZ 0x1000:4a70
1000:4960  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:4963  8b56e0               MOV DX,word ptr [BP + -0x20]
1000:4966  85c0                 TEST AX,AX
1000:4968  7507                 JNZ 0x1000:4971
1000:496a  83fa02               CMP DX,0x2
1000:496d  0f84ff00             JZ 0x1000:4a70
1000:4971  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:4974  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:4977  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:497a  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:497d  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:4980  0e                   PUSH CS
1000:4981  e87c26               CALL 0x1000:7000
1000:4984  90                   NOP
1000:4985  c45ef8               LES BX,[BP + -0x8]
1000:4988  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:498c  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:4990  16                   PUSH SS
1000:4991  268b7524             MOV SI,word ptr ES:[DI + 0x24]
1000:4995  268b5526             MOV DX,word ptr ES:[DI + 0x26]
1000:4999  8d7ee0               LEA DI,[BP + -0x20]
1000:499c  8b4eea               MOV CX,word ptr [BP + -0x16]
1000:499f  57                   PUSH DI
1000:49a0  8b7ee8               MOV DI,word ptr [BP + -0x18]
1000:49a3  51                   PUSH CX
1000:49a4  8ec2                 MOV DX,ES
1000:49a6  57                   PUSH DI
1000:49a7  268b1c               MOV BX,word ptr ES:[SI]
1000:49aa  52                   PUSH DX
1000:49ab  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:49af  56                   PUSH SI
1000:49b0  26ff5f34             CALLF [BX + 0x34]
1000:49b4  89d7                 MOV DI,DX
1000:49b6  83c40c               ADD SP,0xc
1000:49b9  89c6                 MOV SI,AX
1000:49bb  eb97                 JMP 0x1000:4954
1000:49bd  8946ec               MOV word ptr [BP + -0x14],AX
1000:49c0  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:49c3  8946ee               MOV word ptr [BP + -0x12],AX
1000:49c6  8b5ee6               MOV BX,word ptr [BP + -0x1a]
1000:49c9  8b4ee4               MOV CX,word ptr [BP + -0x1c]
1000:49cc  85db                 TEST BX,BX
1000:49ce  7f0a                 JG 0x1000:49da
1000:49d0  0f859c00             JNZ 0x1000:4a70
1000:49d4  85c9                 TEST CX,CX
1000:49d6  0f869600             JBE 0x1000:4a70
1000:49da  85ff                 TEST DI,DI
1000:49dc  0f859000             JNZ 0x1000:4a70
1000:49e0  85f6                 TEST SI,SI
1000:49e2  0f858a00             JNZ 0x1000:4a70
1000:49e6  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:49e9  8b56e0               MOV DX,word ptr [BP + -0x20]
1000:49ec  85c0                 TEST AX,AX
1000:49ee  7505                 JNZ 0x1000:49f5
1000:49f0  83fa02               CMP DX,0x2
1000:49f3  747b                 JZ 0x1000:4a70
1000:49f5  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:49f8  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:49fb  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:49fe  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:4a01  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:4a04  0e                   PUSH CS
1000:4a05  e8f825               CALL 0x1000:7000
1000:4a08  90                   NOP
1000:4a09  c45ef8               LES BX,[BP + -0x8]
1000:4a0c  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:4a10  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:4a14  16                   PUSH SS
1000:4a15  268b7524             MOV SI,word ptr ES:[DI + 0x24]
1000:4a19  268b5526             MOV DX,word ptr ES:[DI + 0x26]
1000:4a1d  8d7ee0               LEA DI,[BP + -0x20]
1000:4a20  8b4eee               MOV CX,word ptr [BP + -0x12]
1000:4a23  57                   PUSH DI
1000:4a24  8b7eec               MOV DI,word ptr [BP + -0x14]
1000:4a27  51                   PUSH CX
1000:4a28  8ec2                 MOV DX,ES
1000:4a2a  57                   PUSH DI
1000:4a2b  268b1c               MOV BX,word ptr ES:[SI]
1000:4a2e  52                   PUSH DX
1000:4a2f  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:4a33  56                   PUSH SI
1000:4a34  26ff5f34             CALLF [BX + 0x34]
1000:4a38  c45ef4               LES BX,[BP + -0xc]
1000:4a3b  89d7                 MOV DI,DX
1000:4a3d  83c40c               ADD SP,0xc
1000:4a40  89c6                 MOV SI,AX
1000:4a42  8b46e4               MOV AX,word ptr [BP + -0x1c]
1000:4a45  8b56e6               MOV DX,word ptr [BP + -0x1a]
1000:4a48  2d0100               SUB AX,0x1
1000:4a4b  83da00               SBB DX,0x0
1000:4a4e  8946e4               MOV word ptr [BP + -0x1c],AX
1000:4a51  8956e6               MOV word ptr [BP + -0x1a],DX
1000:4a54  268b4f4a             MOV CX,word ptr ES:[BX + 0x4a]
1000:4a58  51                   PUSH CX
1000:4a59  268b4748             MOV AX,word ptr ES:[BX + 0x48]
1000:4a5d  50                   PUSH AX
1000:4a5e  268b574e             MOV DX,word ptr ES:[BX + 0x4e]
1000:4a62  52                   PUSH DX
1000:4a63  268b4f4c             MOV CX,word ptr ES:[BX + 0x4c]
1000:4a67  51                   PUSH CX
1000:4a68  0e                   PUSH CS
1000:4a69  e894c7               CALL 0x1000:1200
1000:4a6c  90                   NOP
1000:4a6d  e956ff               JMP 0x1000:49c6
1000:4a70  89f0                 MOV AX,SI
1000:4a72  89fa                 MOV DX,DI
1000:4a74  8d66fc               LEA SP,[BP + -0x4]
1000:4a77  5f                   POP DI
1000:4a78  5e                   POP SI
1000:4a79  5d                   POP BP
1000:4a7a  4d                   DEC BP
1000:4a7b  cb                   RETF
; undefined 4 bytes at 1000:4a7c
switchD_1000:4b21::switchdataD_1000:4a80:
1000:4a80  uint 4B26h
1000:4a82  uint 4B44h
1000:4a84  uint 4B7Bh
1000:4a86  uint 4BB0h
1000:4a88  uint 4BB7h
1000:4a8a  uint 4BBEh

; ==== FUNCTION FUN_1000_4a8c entry=1000:4a8c sig=undefined2 __cdecl16far FUN_1000_4a8c(void)
1000:4a8c  45                   INC BP
1000:4a8d  55                   PUSH BP
1000:4a8e  89e5                 MOV BP,SP
1000:4a90  56                   PUSH SI
1000:4a91  57                   PUSH DI
1000:4a92  83ec12               SUB SP,0x12
1000:4a95  8946fa               MOV word ptr [BP + -0x6],AX
1000:4a98  8ec2                 MOV DX,ES
1000:4a9a  89c6                 MOV SI,AX
1000:4a9c  268b4404             MOV AX,word ptr ES:[SI + 0x4]
1000:4aa0  8d7eea               LEA DI,[BP + -0x16]
1000:4aa3  8946f6               MOV word ptr [BP + -0xa],AX
1000:4aa6  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:4aaa  1e                   PUSH DS
1000:4aab  8946f8               MOV word ptr [BP + -0x8],AX
1000:4aae  8ec1                 MOV CX,ES
1000:4ab0  8cd0                 MOV AX,SS
1000:4ab2  268b7718             MOV SI,word ptr ES:[BX + 0x18]
1000:4ab6  268b5f1a             MOV BX,word ptr ES:[BX + 0x1a]
1000:4aba  8ec0                 MOV AX,ES
1000:4abc  8edb                 MOV BX,DS
1000:4abe  8d7408               LEA SI,[SI + 0x8]
1000:4ac1  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:4ac4  a5                   MOVSW ES:DI,SI
1000:4ac5  a5                   MOVSW ES:DI,SI
1000:4ac6  a5                   MOVSW ES:DI,SI
1000:4ac7  a5                   MOVSW ES:DI,SI
1000:4ac8  1f                   POP DS
1000:4ac9  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:4acc  8ec2                 MOV DX,ES
1000:4ace  8d56f2               LEA DX,[BP + -0xe]
1000:4ad1  16                   PUSH SS
1000:4ad2  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:4ad6  52                   PUSH DX
1000:4ad7  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:4adb  8d56ea               LEA DX,[BP + -0x16]
1000:4ade  16                   PUSH SS
1000:4adf  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:4ae3  268b7c26             MOV DI,word ptr ES:[SI + 0x26]
1000:4ae7  52                   PUSH DX
1000:4ae8  8ec7                 MOV DI,ES
1000:4aea  57                   PUSH DI
1000:4aeb  268b37               MOV SI,word ptr ES:[BX]
1000:4aee  53                   PUSH BX
1000:4aef  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:4af3  26ff5c34             CALLF [SI + 0x34]
1000:4af7  83c40c               ADD SP,0xc
1000:4afa  89c7                 MOV DI,AX
1000:4afc  89d6                 MOV SI,DX
1000:4afe  0e                   PUSH CS
1000:4aff  e84e60               CALL 0x1000:ab50
1000:4b02  90                   NOP
1000:4b03  85c0                 TEST AX,AX
1000:4b05  0f84ca00             JZ 0x1000:4bd3
1000:4b09  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:4b0c  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:4b0f  85d2                 TEST DX,DX
1000:4b11  0f85be00             JNZ 0x1000:4bd3
1000:4b15  83fb05               CMP BX,0x5
1000:4b18  0f87b700             JA 0x1000:4bd3
1000:4b1c  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:4b1f  01db                 ADD BX,BX
switchD_1000:4b21::switchD:
1000:4b21  2effa7804a           JMP word ptr CS:[BX + 0x4a80]
switchD_1000:4b21::caseD_0:
1000:4b26  31db                 XOR BX,BX
1000:4b28  891e9400             MOV word ptr [0x94],BX
1000:4b2c  891e9600             MOV word ptr [0x96],BX
1000:4b30  891e9800             MOV word ptr [0x98],BX
1000:4b34  891e9a00             MOV word ptr [0x9a],BX
1000:4b38  89f8                 MOV AX,DI
1000:4b3a  89f2                 MOV DX,SI
1000:4b3c  8d66fc               LEA SP,[BP + -0x4]
1000:4b3f  5f                   POP DI
1000:4b40  5e                   POP SI
1000:4b41  5d                   POP BP
1000:4b42  4d                   DEC BP
1000:4b43  cb                   RETF
switchD_1000:4b21::caseD_1:
1000:4b44  b80200               MOV AX,0x2
1000:4b47  1e                   PUSH DS
1000:4b48  31d2                 XOR DX,DX
1000:4b4a  682415               PUSH 0x1524
1000:4b4d  a39400               MOV [0x94],AX
1000:4b50  89169600             MOV word ptr [0x96],DX
1000:4b54  89169800             MOV word ptr [0x98],DX
1000:4b58  89169a00             MOV word ptr [0x9a],DX
1000:4b5c  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:4b5f  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:4b62  52                   PUSH DX
1000:4b63  05ee00               ADD AX,0xee
1000:4b66  50                   PUSH AX
1000:4b67  9af4002010           CALLF 0x1020:00f4
1000:4b6c  83c408               ADD SP,0x8
1000:4b6f  89f8                 MOV AX,DI
1000:4b71  89f2                 MOV DX,SI
1000:4b73  8d66fc               LEA SP,[BP + -0x4]
1000:4b76  5f                   POP DI
1000:4b77  5e                   POP SI
1000:4b78  5d                   POP BP
1000:4b79  4d                   DEC BP
1000:4b7a  cb                   RETF
switchD_1000:4b21::caseD_2:
1000:4b7b  b90100               MOV CX,0x1
1000:4b7e  1e                   PUSH DS
1000:4b7f  31c0                 XOR AX,AX
1000:4b81  682415               PUSH 0x1524
1000:4b84  890e9400             MOV word ptr [0x94],CX
1000:4b88  a39600               MOV [0x96],AX
1000:4b8b  a39800               MOV [0x98],AX
1000:4b8e  a39a00               MOV [0x9a],AX
1000:4b91  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:4b94  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:4b97  51                   PUSH CX
1000:4b98  05ee00               ADD AX,0xee
1000:4b9b  50                   PUSH AX
1000:4b9c  9af4002010           CALLF 0x1020:00f4
1000:4ba1  83c408               ADD SP,0x8
1000:4ba4  89f8                 MOV AX,DI
1000:4ba6  89f2                 MOV DX,SI
1000:4ba8  8d66fc               LEA SP,[BP + -0x4]
1000:4bab  5f                   POP DI
1000:4bac  5e                   POP SI
1000:4bad  5d                   POP BP
1000:4bae  4d                   DEC BP
1000:4baf  cb                   RETF
switchD_1000:4b21::caseD_3:
1000:4bb0  31c9                 XOR CX,CX
1000:4bb2  ba0100               MOV DX,0x1
1000:4bb5  eb0c                 JMP 0x1000:4bc3
switchD_1000:4b21::caseD_4:
1000:4bb7  31c9                 XOR CX,CX
1000:4bb9  ba0200               MOV DX,0x2
1000:4bbc  eb05                 JMP 0x1000:4bc3
switchD_1000:4b21::caseD_5:
1000:4bbe  31c9                 XOR CX,CX
1000:4bc0  ba0300               MOV DX,0x3
1000:4bc3  890e9400             MOV word ptr [0x94],CX
1000:4bc7  890e9600             MOV word ptr [0x96],CX
1000:4bcb  89169800             MOV word ptr [0x98],DX
1000:4bcf  890e9a00             MOV word ptr [0x9a],CX
switchD_1000:4b21::default:
1000:4bd3  89f8                 MOV AX,DI
1000:4bd5  89f2                 MOV DX,SI
1000:4bd7  8d66fc               LEA SP,[BP + -0x4]
1000:4bda  5f                   POP DI
1000:4bdb  5e                   POP SI
1000:4bdc  5d                   POP BP
1000:4bdd  4d                   DEC BP
1000:4bde  cb                   RETF
; undefined 1 bytes at 1000:4bdf

; ==== FUNCTION FUN_1000_4be0 entry=1000:4be0 sig=undefined2 __cdecl16far FUN_1000_4be0(void)
1000:4be0  45                   INC BP
1000:4be1  55                   PUSH BP
1000:4be2  89e5                 MOV BP,SP
1000:4be4  56                   PUSH SI
1000:4be5  57                   PUSH DI
1000:4be6  83ec0e               SUB SP,0xe
1000:4be9  8946f6               MOV word ptr [BP + -0xa],AX
1000:4bec  8ec2                 MOV DX,ES
1000:4bee  89c6                 MOV SI,AX
1000:4bf0  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:4bf4  8976f8               MOV word ptr [BP + -0x8],SI
1000:4bf7  89c6                 MOV SI,AX
1000:4bf9  8d7eee               LEA DI,[BP + -0x12]
1000:4bfc  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:4c00  1e                   PUSH DS
1000:4c01  8946fa               MOV word ptr [BP + -0x6],AX
1000:4c04  8ec1                 MOV CX,ES
1000:4c06  8cd0                 MOV AX,SS
1000:4c08  268b7718             MOV SI,word ptr ES:[BX + 0x18]
1000:4c0c  268b5f1a             MOV BX,word ptr ES:[BX + 0x1a]
1000:4c10  8ec0                 MOV AX,ES
1000:4c12  8edb                 MOV BX,DS
1000:4c14  8d7408               LEA SI,[SI + 0x8]
1000:4c17  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:4c1a  a5                   MOVSW ES:DI,SI
1000:4c1b  a5                   MOVSW ES:DI,SI
1000:4c1c  a5                   MOVSW ES:DI,SI
1000:4c1d  a5                   MOVSW ES:DI,SI
1000:4c1e  1f                   POP DS
1000:4c1f  8b76f6               MOV SI,word ptr [BP + -0xa]
1000:4c22  8ec2                 MOV DX,ES
1000:4c24  6a00                 PUSH 0x0
1000:4c26  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:4c29  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:4c2d  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:4c31  6a7f                 PUSH 0x7f
1000:4c33  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:4c37  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:4c3b  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:4c3e  52                   PUSH DX
1000:4c3f  81c6ee00             ADD SI,0xee
1000:4c43  56                   PUSH SI
1000:4c44  8d56ee               LEA DX,[BP + -0x12]
1000:4c47  16                   PUSH SS
1000:4c48  8ec1                 MOV CX,ES
1000:4c4a  52                   PUSH DX
1000:4c4b  268b3f               MOV DI,word ptr ES:[BX]
1000:4c4e  51                   PUSH CX
1000:4c4f  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:4c53  53                   PUSH BX
1000:4c54  26ff5d44             CALLF [DI + 0x44]
1000:4c58  c45ef8               LES BX,[BP + -0x8]
1000:4c5b  268b4f74             MOV CX,word ptr ES:[BX + 0x74]
1000:4c5f  83c410               ADD SP,0x10
1000:4c62  85c9                 TEST CX,CX
1000:4c64  7408                 JZ 0x1000:4c6e
1000:4c66  51                   PUSH CX
1000:4c67  06                   PUSH ES
1000:4c68  56                   PUSH SI
1000:4c69  9a7c002010           CALLF 0x1020:007c
1000:4c6e  c45ef8               LES BX,[BP + -0x8]
1000:4c71  2680bfee0000         CMP byte ptr ES:[BX + 0xee],0x0
1000:4c77  743c                 JZ 0x1000:4cb5
1000:4c79  268b4f56             MOV CX,word ptr ES:[BX + 0x56]
1000:4c7d  268b7754             MOV SI,word ptr ES:[BX + 0x54]
1000:4c81  81f90080             CMP CX,0x8000
1000:4c85  7504                 JNZ 0x1000:4c8b
1000:4c87  85f6                 TEST SI,SI
1000:4c89  7453                 JZ 0x1000:4cde
1000:4c8b  268a7756             MOV DH,byte ptr ES:[BX + 0x56]
1000:4c8f  f6c680               TEST DH,0x80
1000:4c92  740e                 JZ 0x1000:4ca2
1000:4c94  26c747540000         MOV word ptr ES:[BX + 0x54],0x0
1000:4c9a  26c747560000         MOV word ptr ES:[BX + 0x56],0x0
1000:4ca0  eb3c                 JMP 0x1000:4cde
1000:4ca2  f6c640               TEST DH,0x40
1000:4ca5  7437                 JZ 0x1000:4cde
1000:4ca7  26c747540100         MOV word ptr ES:[BX + 0x54],0x1
1000:4cad  26c747560000         MOV word ptr ES:[BX + 0x56],0x0
1000:4cb3  eb29                 JMP 0x1000:4cde
1000:4cb5  268b4756             MOV AX,word ptr ES:[BX + 0x56]
1000:4cb9  260b4754             OR AX,word ptr ES:[BX + 0x54]
1000:4cbd  750c                 JNZ 0x1000:4ccb
1000:4cbf  26c747568080         MOV word ptr ES:[BX + 0x56],0x8080
1000:4cc5  26894754             MOV word ptr ES:[BX + 0x54],AX
1000:4cc9  eb13                 JMP 0x1000:4cde
1000:4ccb  26f6475401           TEST byte ptr ES:[BX + 0x54],0x1
1000:4cd0  740c                 JZ 0x1000:4cde
1000:4cd2  26c747540000         MOV word ptr ES:[BX + 0x54],0x0
1000:4cd8  26c747564080         MOV word ptr ES:[BX + 0x56],0x8040
1000:4cde  31c0                 XOR AX,AX
1000:4ce0  31d2                 XOR DX,DX
1000:4ce2  8d66fc               LEA SP,[BP + -0x4]
1000:4ce5  5f                   POP DI
1000:4ce6  5e                   POP SI
1000:4ce7  5d                   POP BP
1000:4ce8  4d                   DEC BP
1000:4ce9  cb                   RETF
; undefined 6 bytes at 1000:4cea

; ==== FUNCTION FUN_1000_4cf0 entry=1000:4cf0 sig=int __cdecl16far FUN_1000_4cf0(void)
1000:4cf0  45                   INC BP
1000:4cf1  55                   PUSH BP
1000:4cf2  89e5                 MOV BP,SP
1000:4cf4  56                   PUSH SI
1000:4cf5  57                   PUSH DI
1000:4cf6  83ec1c               SUB SP,0x1c
1000:4cf9  8946f8               MOV word ptr [BP + -0x8],AX
1000:4cfc  8956fa               MOV word ptr [BP + -0x6],DX
1000:4cff  895ef0               MOV word ptr [BP + -0x10],BX
1000:4d02  894ef2               MOV word ptr [BP + -0xe],CX
1000:4d05  8ec2                 MOV DX,ES
1000:4d07  89c3                 MOV BX,AX
1000:4d09  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:4d0d  895ef4               MOV word ptr [BP + -0xc],BX
1000:4d10  89c3                 MOV BX,AX
1000:4d12  8cd1                 MOV CX,SS
1000:4d14  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:4d18  8d5ee8               LEA BX,[BP + -0x18]
1000:4d1b  8946f6               MOV word ptr [BP + -0xa],AX
1000:4d1e  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:4d21  0e                   PUSH CS
1000:4d22  3ee80a55             CALL 0x1000:a230
1000:4d26  85d2                 TEST DX,DX
1000:4d28  0f852901             JNZ 0x1000:4e55
1000:4d2c  85c0                 TEST AX,AX
1000:4d2e  0f852301             JNZ 0x1000:4e55
1000:4d32  c45ef4               LES BX,[BP + -0xc]
1000:4d35  26837f7400           CMP word ptr ES:[BX + 0x74],0x0
1000:4d3a  0f841101             JZ 0x1000:4e4f
1000:4d3e  c476f0               LES SI,[BP + -0x10]
1000:4d41  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:4d44  8d7ee0               LEA DI,[BP + -0x20]
1000:4d47  8cd0                 MOV AX,SS
1000:4d49  1e                   PUSH DS
1000:4d4a  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:4d4e  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:4d52  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:4d55  8ec0                 MOV AX,ES
1000:4d57  8eda                 MOV DX,DS
1000:4d59  8d7408               LEA SI,[SI + 0x8]
1000:4d5c  8d56ec               LEA DX,[BP + -0x14]
1000:4d5f  a5                   MOVSW ES:DI,SI
1000:4d60  a5                   MOVSW ES:DI,SI
1000:4d61  a5                   MOVSW ES:DI,SI
1000:4d62  a5                   MOVSW ES:DI,SI
1000:4d63  1f                   POP DS
1000:4d64  c476f8               LES SI,[BP + -0x8]
1000:4d67  16                   PUSH SS
1000:4d68  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:4d6c  52                   PUSH DX
1000:4d6d  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:4d71  8d56e0               LEA DX,[BP + -0x20]
1000:4d74  16                   PUSH SS
1000:4d75  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:4d79  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:4d7d  52                   PUSH DX
1000:4d7e  8ec1                 MOV CX,ES
1000:4d80  51                   PUSH CX
1000:4d81  268b37               MOV SI,word ptr ES:[BX]
1000:4d84  53                   PUSH BX
1000:4d85  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:4d89  8d7ee0               LEA DI,[BP + -0x20]
1000:4d8c  26ff5c34             CALLF [SI + 0x34]
1000:4d90  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:4d93  c45ef4               LES BX,[BP + -0xc]
1000:4d96  83c40c               ADD SP,0xc
1000:4d99  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:4d9c  1e                   PUSH DS
1000:4d9d  26894758             MOV word ptr ES:[BX + 0x58],AX
1000:4da1  c45ef0               LES BX,[BP + -0x10]
1000:4da4  8cd0                 MOV AX,SS
1000:4da6  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:4daa  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:4dae  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:4db1  8ec0                 MOV AX,ES
1000:4db3  8eda                 MOV DX,DS
1000:4db5  8d7410               LEA SI,[SI + 0x10]
1000:4db8  8d56ec               LEA DX,[BP + -0x14]
1000:4dbb  a5                   MOVSW ES:DI,SI
1000:4dbc  a5                   MOVSW ES:DI,SI
1000:4dbd  a5                   MOVSW ES:DI,SI
1000:4dbe  a5                   MOVSW ES:DI,SI
1000:4dbf  1f                   POP DS
1000:4dc0  c476f8               LES SI,[BP + -0x8]
1000:4dc3  16                   PUSH SS
1000:4dc4  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:4dc8  52                   PUSH DX
1000:4dc9  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:4dcd  8d56e0               LEA DX,[BP + -0x20]
1000:4dd0  16                   PUSH SS
1000:4dd1  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:4dd5  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:4dd9  52                   PUSH DX
1000:4dda  8ec1                 MOV CX,ES
1000:4ddc  51                   PUSH CX
1000:4ddd  268b37               MOV SI,word ptr ES:[BX]
1000:4de0  53                   PUSH BX
1000:4de1  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:4de5  26ff5c34             CALLF [SI + 0x34]
1000:4de9  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:4dec  8b4eec               MOV CX,word ptr [BP + -0x14]
1000:4def  83c40c               ADD SP,0xc
1000:4df2  83fbff               CMP BX,-0x1
1000:4df5  7f08                 JG 0x1000:4dff
1000:4df7  7512                 JNZ 0x1000:4e0b
1000:4df9  81f90180             CMP CX,0x8001
1000:4dfd  720c                 JC 0x1000:4e0b
1000:4dff  c45ef4               LES BX,[BP + -0xc]
1000:4e02  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:4e05  2689475a             MOV word ptr ES:[BX + 0x5a],AX
1000:4e09  eb09                 JMP 0x1000:4e14
1000:4e0b  c45ef4               LES BX,[BP + -0xc]
1000:4e0e  26c7475a0180         MOV word ptr ES:[BX + 0x5a],0x8001
1000:4e14  a19600               MOV AX,[0x96]
1000:4e17  0b069400             OR AX,word ptr [0x94]
1000:4e1b  7526                 JNZ 0x1000:4e43
1000:4e1d  c45ef4               LES BX,[BP + -0xc]
1000:4e20  268b7f74             MOV DI,word ptr ES:[BX + 0x74]
1000:4e24  57                   PUSH DI
1000:4e25  8b56e8               MOV DX,word ptr [BP + -0x18]
1000:4e28  50                   PUSH AX
1000:4e29  268b4758             MOV AX,word ptr ES:[BX + 0x58]
1000:4e2d  01d0                 ADD AX,DX
1000:4e2f  50                   PUSH AX
1000:4e30  268b475a             MOV AX,word ptr ES:[BX + 0x5a]
1000:4e34  0346ea               ADD AX,word ptr [BP + -0x16]
1000:4e37  50                   PUSH AX
1000:4e38  6a00                 PUSH 0x0
1000:4e3a  6a00                 PUSH 0x0
1000:4e3c  6a01                 PUSH 0x1
1000:4e3e  9ae0002010           CALLF 0x1020:00e0
1000:4e43  31c0                 XOR AX,AX
1000:4e45  31d2                 XOR DX,DX
1000:4e47  8d66fc               LEA SP,[BP + -0x4]
1000:4e4a  5f                   POP DI
1000:4e4b  5e                   POP SI
1000:4e4c  5d                   POP BP
1000:4e4d  4d                   DEC BP
1000:4e4e  cb                   RETF
1000:4e4f  b80200               MOV AX,0x2
1000:4e52  ba0480               MOV DX,0x8004
1000:4e55  8d66fc               LEA SP,[BP + -0x4]
1000:4e58  5f                   POP DI
1000:4e59  5e                   POP SI
1000:4e5a  5d                   POP BP
1000:4e5b  4d                   DEC BP
1000:4e5c  cb                   RETF
; undefined 3 bytes at 1000:4e5d

; ==== FUNCTION FUN_1000_4e60 entry=1000:4e60 sig=undefined2 __cdecl16far FUN_1000_4e60(void)
1000:4e60  45                   INC BP
1000:4e61  55                   PUSH BP
1000:4e62  89e5                 MOV BP,SP
1000:4e64  56                   PUSH SI
1000:4e65  57                   PUSH DI
1000:4e66  81ec9000             SUB SP,0x90
1000:4e6a  8946f4               MOV word ptr [BP + -0xc],AX
1000:4e6d  8956f6               MOV word ptr [BP + -0xa],DX
1000:4e70  89ca                 MOV DX,CX
1000:4e72  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:4e75  89c6                 MOV SI,AX
1000:4e77  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:4e7b  8976f8               MOV word ptr [BP + -0x8],SI
1000:4e7e  89c6                 MOV SI,AX
1000:4e80  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:4e84  b94000               MOV CX,0x40
1000:4e87  8946fa               MOV word ptr [BP + -0x6],AX
1000:4e8a  8cd0                 MOV AX,SS
1000:4e8c  8dbe6cff             LEA DI,[BP + 0xff6c]
1000:4e90  8ec0                 MOV AX,ES
1000:4e92  be100c               MOV SI,0xc10
1000:4e95  1e                   PUSH DS
1000:4e96  f3a5                 MOVSW.REP ES:DI,SI
1000:4e98  8ec2                 MOV DX,ES
1000:4e9a  8d7eec               LEA DI,[BP + -0x14]
1000:4e9d  268b7718             MOV SI,word ptr ES:[BX + 0x18]
1000:4ea1  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:4ea5  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:4ea8  8ec0                 MOV AX,ES
1000:4eaa  8eda                 MOV DX,DS
1000:4eac  8d7408               LEA SI,[SI + 0x8]
1000:4eaf  8d966cff             LEA DX,[BP + 0xff6c]
1000:4eb3  a5                   MOVSW ES:DI,SI
1000:4eb4  a5                   MOVSW ES:DI,SI
1000:4eb5  a5                   MOVSW ES:DI,SI
1000:4eb6  a5                   MOVSW ES:DI,SI
1000:4eb7  1f                   POP DS
1000:4eb8  c476f4               LES SI,[BP + -0xc]
1000:4ebb  6a00                 PUSH 0x0
1000:4ebd  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:4ec1  6a7f                 PUSH 0x7f
1000:4ec3  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:4ec7  16                   PUSH SS
1000:4ec8  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:4ecc  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:4ed0  52                   PUSH DX
1000:4ed1  8d56ec               LEA DX,[BP + -0x14]
1000:4ed4  16                   PUSH SS
1000:4ed5  8ec1                 MOV CX,ES
1000:4ed7  52                   PUSH DX
1000:4ed8  268b37               MOV SI,word ptr ES:[BX]
1000:4edb  51                   PUSH CX
1000:4edc  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:4ee0  53                   PUSH BX
1000:4ee1  26ff5c44             CALLF [SI + 0x44]
1000:4ee5  8d866cff             LEA AX,[BP + 0xff6c]
1000:4ee9  83c410               ADD SP,0x10
1000:4eec  8cd2                 MOV DX,SS
1000:4eee  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:4ef1  0e                   PUSH CS
1000:4ef2  3ee89a5c             CALL 0x1000:ab90
1000:4ef6  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:4ef9  26894754             MOV word ptr ES:[BX + 0x54],AX
1000:4efd  268aa7ee00           MOV AH,byte ptr ES:[BX + 0xee]
1000:4f02  26895756             MOV word ptr ES:[BX + 0x56],DX
1000:4f06  84e4                 TEST AH,AH
1000:4f08  7438                 JZ 0x1000:4f42
1000:4f0a  268b7754             MOV SI,word ptr ES:[BX + 0x54]
1000:4f0e  81fa0080             CMP DX,0x8000
1000:4f12  7504                 JNZ 0x1000:4f18
1000:4f14  85f6                 TEST SI,SI
1000:4f16  7451                 JZ 0x1000:4f69
1000:4f18  268a7756             MOV DH,byte ptr ES:[BX + 0x56]
1000:4f1c  f6c680               TEST DH,0x80
1000:4f1f  740e                 JZ 0x1000:4f2f
1000:4f21  26c747540000         MOV word ptr ES:[BX + 0x54],0x0
1000:4f27  26c747560000         MOV word ptr ES:[BX + 0x56],0x0
1000:4f2d  eb3a                 JMP 0x1000:4f69
1000:4f2f  f6c640               TEST DH,0x40
1000:4f32  7435                 JZ 0x1000:4f69
1000:4f34  26c747540100         MOV word ptr ES:[BX + 0x54],0x1
1000:4f3a  26c747560000         MOV word ptr ES:[BX + 0x56],0x0
1000:4f40  eb27                 JMP 0x1000:4f69
1000:4f42  89d0                 MOV AX,DX
1000:4f44  260b4754             OR AX,word ptr ES:[BX + 0x54]
1000:4f48  750c                 JNZ 0x1000:4f56
1000:4f4a  26c747568080         MOV word ptr ES:[BX + 0x56],0x8080
1000:4f50  26894754             MOV word ptr ES:[BX + 0x54],AX
1000:4f54  eb13                 JMP 0x1000:4f69
1000:4f56  26f6475401           TEST byte ptr ES:[BX + 0x54],0x1
1000:4f5b  740c                 JZ 0x1000:4f69
1000:4f5d  26c747540000         MOV word ptr ES:[BX + 0x54],0x0
1000:4f63  26c747564080         MOV word ptr ES:[BX + 0x56],0x8040
1000:4f69  31c0                 XOR AX,AX
1000:4f6b  31d2                 XOR DX,DX
1000:4f6d  8d66fc               LEA SP,[BP + -0x4]
1000:4f70  5f                   POP DI
1000:4f71  5e                   POP SI
1000:4f72  5d                   POP BP
1000:4f73  4d                   DEC BP
1000:4f74  cb                   RETF
; undefined 11 bytes at 1000:4f75

; ==== FUNCTION FUN_1000_4f80 entry=1000:4f80 sig=undefined2 __cdecl16far FUN_1000_4f80(void)
1000:4f80  45                   INC BP
1000:4f81  55                   PUSH BP
1000:4f82  89e5                 MOV BP,SP
1000:4f84  56                   PUSH SI
1000:4f85  57                   PUSH DI
1000:4f86  81ec4401             SUB SP,0x144
1000:4f8a  8946f8               MOV word ptr [BP + -0x8],AX
1000:4f8d  8956fa               MOV word ptr [BP + -0x6],DX
1000:4f90  895ef0               MOV word ptr [BP + -0x10],BX
1000:4f93  894ef2               MOV word ptr [BP + -0xe],CX
1000:4f96  b94000               MOV CX,0x40
1000:4f99  8ec2                 MOV DX,ES
1000:4f9b  89c3                 MOV BX,AX
1000:4f9d  8dbeb8fe             LEA DI,[BP + 0xfeb8]
1000:4fa1  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:4fa5  1e                   PUSH DS
1000:4fa6  895ef4               MOV word ptr [BP + -0xc],BX
1000:4fa9  89c3                 MOV BX,AX
1000:4fab  31d2                 XOR DX,DX
1000:4fad  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:4fb1  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:4fb4  8946f6               MOV word ptr [BP + -0xa],AX
1000:4fb7  8956e8               MOV word ptr [BP + -0x18],DX
1000:4fba  8956ea               MOV word ptr [BP + -0x16],DX
1000:4fbd  8956e4               MOV word ptr [BP + -0x1c],DX
1000:4fc0  8956e6               MOV word ptr [BP + -0x1a],DX
1000:4fc3  8956e0               MOV word ptr [BP + -0x20],DX
1000:4fc6  8956e2               MOV word ptr [BP + -0x1e],DX
1000:4fc9  8cd0                 MOV AX,SS
1000:4fcb  8956dc               MOV word ptr [BP + -0x24],DX
1000:4fce  8ec0                 MOV AX,ES
1000:4fd0  be100b               MOV SI,0xb10
1000:4fd3  8956de               MOV word ptr [BP + -0x22],DX
1000:4fd6  f3a5                 MOVSW.REP ES:DI,SI
1000:4fd8  8956d8               MOV word ptr [BP + -0x28],DX
1000:4fdb  b94000               MOV CX,0x40
1000:4fde  8dbe38ff             LEA DI,[BP + 0xff38]
1000:4fe2  be900b               MOV SI,0xb90
1000:4fe5  8956da               MOV word ptr [BP + -0x26],DX
1000:4fe8  f3a5                 MOVSW.REP ES:DI,SI
1000:4fea  8e46f2               MOV ES,word ptr [BP + -0xe]
1000:4fed  8d7ed0               LEA DI,[BP + -0x30]
1000:4ff0  268b7718             MOV SI,word ptr ES:[BX + 0x18]
1000:4ff4  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:4ff8  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:4ffb  8ec0                 MOV AX,ES
1000:4ffd  8eda                 MOV DX,DS
1000:4fff  8d7408               LEA SI,[SI + 0x8]
1000:5002  8d96b8fe             LEA DX,[BP + 0xfeb8]
1000:5006  a5                   MOVSW ES:DI,SI
1000:5007  a5                   MOVSW ES:DI,SI
1000:5008  a5                   MOVSW ES:DI,SI
1000:5009  a5                   MOVSW ES:DI,SI
1000:500a  1f                   POP DS
1000:500b  c476f8               LES SI,[BP + -0x8]
1000:500e  6a00                 PUSH 0x0
1000:5010  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:5014  6a7f                 PUSH 0x7f
1000:5016  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:501a  16                   PUSH SS
1000:501b  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:501f  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:5023  52                   PUSH DX
1000:5024  8d56d0               LEA DX,[BP + -0x30]
1000:5027  16                   PUSH SS
1000:5028  8ec1                 MOV CX,ES
1000:502a  52                   PUSH DX
1000:502b  268b1c               MOV BX,word ptr ES:[SI]
1000:502e  51                   PUSH CX
1000:502f  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:5033  56                   PUSH SI
1000:5034  8d7ed0               LEA DI,[BP + -0x30]
1000:5037  26ff5f44             CALLF [BX + 0x44]
1000:503b  c476f0               LES SI,[BP + -0x10]
1000:503e  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:5041  83c410               ADD SP,0x10
1000:5044  8cd0                 MOV AX,SS
1000:5046  1e                   PUSH DS
1000:5047  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:504b  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:504f  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:5052  8ec0                 MOV AX,ES
1000:5054  8eda                 MOV DX,DS
1000:5056  8d7410               LEA SI,[SI + 0x10]
1000:5059  8d9638ff             LEA DX,[BP + 0xff38]
1000:505d  a5                   MOVSW ES:DI,SI
1000:505e  a5                   MOVSW ES:DI,SI
1000:505f  a5                   MOVSW ES:DI,SI
1000:5060  a5                   MOVSW ES:DI,SI
1000:5061  1f                   POP DS
1000:5062  c476f8               LES SI,[BP + -0x8]
1000:5065  6a00                 PUSH 0x0
1000:5067  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:506b  6a7f                 PUSH 0x7f
1000:506d  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:5071  16                   PUSH SS
1000:5072  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:5076  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:507a  52                   PUSH DX
1000:507b  8d56d0               LEA DX,[BP + -0x30]
1000:507e  16                   PUSH SS
1000:507f  8ec1                 MOV CX,ES
1000:5081  52                   PUSH DX
1000:5082  268b1c               MOV BX,word ptr ES:[SI]
1000:5085  51                   PUSH CX
1000:5086  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:508a  56                   PUSH SI
1000:508b  26ff5f44             CALLF [BX + 0x44]
1000:508f  c45ef8               LES BX,[BP + -0x8]
1000:5092  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:5095  8d56e4               LEA DX,[BP + -0x1c]
1000:5098  30e4                 XOR AH,AH
1000:509a  83c410               ADD SP,0x10
1000:509d  88a637ff             MOV byte ptr [BP + 0xff37],AH
1000:50a1  16                   PUSH SS
1000:50a2  8866b7               MOV byte ptr [BP + -0x49],AH
1000:50a5  52                   PUSH DX
1000:50a6  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:50aa  680810               PUSH 0x1008
1000:50ad  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:50b1  688002               PUSH 0x280
1000:50b4  268b4f0a             MOV CX,word ptr ES:[BX + 0xa]
1000:50b8  268b7708             MOV SI,word ptr ES:[BX + 0x8]
1000:50bc  51                   PUSH CX
1000:50bd  8ec1                 MOV CX,ES
1000:50bf  56                   PUSH SI
1000:50c0  26c41c               LES BX,ES:[SI]
1000:50c3  26ff1f               CALLF [BX]
1000:50c6  83c40c               ADD SP,0xc
1000:50c9  89c7                 MOV DI,AX
1000:50cb  89d6                 MOV SI,DX
1000:50cd  85d2                 TEST DX,DX
1000:50cf  0f85c102             JNZ 0x1000:5394
1000:50d3  85c0                 TEST AX,AX
1000:50d5  0f85bb02             JNZ 0x1000:5394
1000:50d9  c45ee4               LES BX,[BP + -0x1c]
1000:50dc  8d56e0               LEA DX,[BP + -0x20]
1000:50df  16                   PUSH SS
1000:50e0  8b7ee6               MOV DI,word ptr [BP + -0x1a]
1000:50e3  52                   PUSH DX
1000:50e4  268b37               MOV SI,word ptr ES:[BX]
1000:50e7  57                   PUSH DI
1000:50e8  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:50ec  53                   PUSH BX
1000:50ed  26ff5c18             CALLF [SI + 0x18]
1000:50f1  83c408               ADD SP,0x8
1000:50f4  89c7                 MOV DI,AX
1000:50f6  89d6                 MOV SI,DX
1000:50f8  85d2                 TEST DX,DX
1000:50fa  0f857b02             JNZ 0x1000:5379
1000:50fe  85c0                 TEST AX,AX
1000:5100  0f857502             JNZ 0x1000:5379
1000:5104  8e46e2               MOV ES,word ptr [BP + -0x1e]
1000:5107  8d56dc               LEA DX,[BP + -0x24]
1000:510a  16                   PUSH SS
1000:510b  8b5ee0               MOV BX,word ptr [BP + -0x20]
1000:510e  52                   PUSH DX
1000:510f  8d96b8fe             LEA DX,[BP + 0xfeb8]
1000:5113  16                   PUSH SS
1000:5114  8b76e0               MOV SI,word ptr [BP + -0x20]
1000:5117  52                   PUSH DX
1000:5118  8b56e2               MOV DX,word ptr [BP + -0x1e]
1000:511b  268b1f               MOV BX,word ptr ES:[BX]
1000:511e  52                   PUSH DX
1000:511f  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:5123  56                   PUSH SI
1000:5124  26ff5f2c             CALLF [BX + 0x2c]
1000:5128  83c40c               ADD SP,0xc
1000:512b  89c7                 MOV DI,AX
1000:512d  89d6                 MOV SI,DX
1000:512f  85d2                 TEST DX,DX
1000:5131  0f852902             JNZ 0x1000:535e
1000:5135  85c0                 TEST AX,AX
1000:5137  0f852302             JNZ 0x1000:535e
1000:513b  c476dc               LES SI,[BP + -0x24]
1000:513e  8d56ec               LEA DX,[BP + -0x14]
1000:5141  16                   PUSH SS
1000:5142  8b5edc               MOV BX,word ptr [BP + -0x24]
1000:5145  52                   PUSH DX
1000:5146  8d9638ff             LEA DX,[BP + 0xff38]
1000:514a  16                   PUSH SS
1000:514b  8b7ede               MOV DI,word ptr [BP + -0x22]
1000:514e  52                   PUSH DX
1000:514f  268b34               MOV SI,word ptr ES:[SI]
1000:5152  57                   PUSH DI
1000:5153  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5157  53                   PUSH BX
1000:5158  26ff5c30             CALLF [SI + 0x30]
1000:515c  83c40c               ADD SP,0xc
1000:515f  89c7                 MOV DI,AX
1000:5161  89d6                 MOV SI,DX
1000:5163  85d2                 TEST DX,DX
1000:5165  0f85de01             JNZ 0x1000:5347
1000:5169  85c0                 TEST AX,AX
1000:516b  0f85d801             JNZ 0x1000:5347
1000:516f  c45edc               LES BX,[BP + -0x24]
1000:5172  8b76dc               MOV SI,word ptr [BP + -0x24]
1000:5175  8d56d8               LEA DX,[BP + -0x28]
1000:5178  16                   PUSH SS
1000:5179  8b4eec               MOV CX,word ptr [BP + -0x14]
1000:517c  52                   PUSH DX
1000:517d  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:5180  268b1f               MOV BX,word ptr ES:[BX]
1000:5183  52                   PUSH DX
1000:5184  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:5188  51                   PUSH CX
1000:5189  8b76de               MOV SI,word ptr [BP + -0x22]
1000:518c  56                   PUSH SI
1000:518d  8b7edc               MOV DI,word ptr [BP + -0x24]
1000:5190  57                   PUSH DI
1000:5191  26ff5f34             CALLF [BX + 0x34]
1000:5195  83c40c               ADD SP,0xc
1000:5198  89c7                 MOV DI,AX
1000:519a  89d6                 MOV SI,DX
1000:519c  85d2                 TEST DX,DX
1000:519e  0f85a501             JNZ 0x1000:5347
1000:51a2  85c0                 TEST AX,AX
1000:51a4  0f859f01             JNZ 0x1000:5347
1000:51a8  c45ef8               LES BX,[BP + -0x8]
1000:51ab  8d56b8               LEA DX,[BP + -0x48]
1000:51ae  16                   PUSH SS
1000:51af  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:51b2  52                   PUSH DX
1000:51b3  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:51b7  1e                   PUSH DS
1000:51b8  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:51bc  68e814               PUSH 0x14e8
1000:51bf  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:51c3  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:51c7  51                   PUSH CX
1000:51c8  8ec1                 MOV CX,ES
1000:51ca  56                   PUSH SI
1000:51cb  26c41c               LES BX,ES:[SI]
1000:51ce  26ff5f20             CALLF [BX + 0x20]
1000:51d2  83c40c               ADD SP,0xc
1000:51d5  89c7                 MOV DI,AX
1000:51d7  89d6                 MOV SI,DX
1000:51d9  85d2                 TEST DX,DX
1000:51db  7535                 JNZ 0x1000:5212
1000:51dd  85c0                 TEST AX,AX
1000:51df  7531                 JNZ 0x1000:5212
1000:51e1  c45ef8               LES BX,[BP + -0x8]
1000:51e4  8d56bc               LEA DX,[BP + -0x44]
1000:51e7  16                   PUSH SS
1000:51e8  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:51eb  52                   PUSH DX
1000:51ec  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:51f0  1e                   PUSH DS
1000:51f1  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:51f5  68ee14               PUSH 0x14ee
1000:51f8  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:51fc  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:5200  51                   PUSH CX
1000:5201  8ec1                 MOV CX,ES
1000:5203  56                   PUSH SI
1000:5204  26c41c               LES BX,ES:[SI]
1000:5207  26ff5f20             CALLF [BX + 0x20]
1000:520b  83c40c               ADD SP,0xc
1000:520e  89c7                 MOV DI,AX
1000:5210  89d6                 MOV SI,DX
1000:5212  85f6                 TEST SI,SI
1000:5214  0f851401             JNZ 0x1000:532c
1000:5218  85ff                 TEST DI,DI
1000:521a  0f850e01             JNZ 0x1000:532c
1000:521e  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:5221  8d56b8               LEA DX,[BP + -0x48]
1000:5224  16                   PUSH SS
1000:5225  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:5228  52                   PUSH DX
1000:5229  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:522c  6a00                 PUSH 0x0
1000:522e  8b46be               MOV AX,word ptr [BP + -0x42]
1000:5231  6a00                 PUSH 0x0
1000:5233  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:5237  6a00                 PUSH 0x0
1000:5239  8b56bc               MOV DX,word ptr [BP + -0x44]
1000:523c  6a00                 PUSH 0x0
1000:523e  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5242  6a00                 PUSH 0x0
1000:5244  268b7530             MOV SI,word ptr ES:[DI + 0x30]
1000:5248  6a00                 PUSH 0x0
1000:524a  268b4d32             MOV CX,word ptr ES:[DI + 0x32]
1000:524e  50                   PUSH AX
1000:524f  8b7eba               MOV DI,word ptr [BP + -0x46]
1000:5252  52                   PUSH DX
1000:5253  8b46b8               MOV AX,word ptr [BP + -0x48]
1000:5256  57                   PUSH DI
1000:5257  8ec1                 MOV CX,ES
1000:5259  50                   PUSH AX
1000:525a  268b1c               MOV BX,word ptr ES:[SI]
1000:525d  51                   PUSH CX
1000:525e  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:5262  56                   PUSH SI
1000:5263  26ff5f14             CALLF [BX + 0x14]
1000:5267  83c41c               ADD SP,0x1c
1000:526a  89c7                 MOV DI,AX
1000:526c  89d6                 MOV SI,DX
1000:526e  85d2                 TEST DX,DX
1000:5270  0f85b800             JNZ 0x1000:532c
1000:5274  85c0                 TEST AX,AX
1000:5276  0f85b200             JNZ 0x1000:532c
1000:527a  c476d8               LES SI,[BP + -0x28]
1000:527d  8d56b8               LEA DX,[BP + -0x48]
1000:5280  16                   PUSH SS
1000:5281  8b5ed8               MOV BX,word ptr [BP + -0x28]
1000:5284  52                   PUSH DX
1000:5285  8b56da               MOV DX,word ptr [BP + -0x26]
1000:5288  268b34               MOV SI,word ptr ES:[SI]
1000:528b  52                   PUSH DX
1000:528c  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5290  53                   PUSH BX
1000:5291  26ff5c14             CALLF [SI + 0x14]
1000:5295  83c408               ADD SP,0x8
1000:5298  89c7                 MOV DI,AX
1000:529a  89d6                 MOV SI,DX
1000:529c  85d2                 TEST DX,DX
1000:529e  0f858a00             JNZ 0x1000:532c
1000:52a2  85c0                 TEST AX,AX
1000:52a4  0f858400             JNZ 0x1000:532c
1000:52a8  8b4ec0               MOV CX,word ptr [BP + -0x40]
1000:52ab  51                   PUSH CX
1000:52ac  9a0c002010           CALLF 0x1020:000c
1000:52b1  85d2                 TEST DX,DX
1000:52b3  7504                 JNZ 0x1000:52b9
1000:52b5  85c0                 TEST AX,AX
1000:52b7  7473                 JZ 0x1000:532c
1000:52b9  8d5ee8               LEA BX,[BP + -0x18]
1000:52bc  8cd1                 MOV CX,SS
1000:52be  0e                   PUSH CS
1000:52bf  e80e57               CALL 0x1000:a9d0
1000:52c2  90                   NOP
1000:52c3  85d2                 TEST DX,DX
1000:52c5  7504                 JNZ 0x1000:52cb
1000:52c7  85c0                 TEST AX,AX
1000:52c9  7458                 JZ 0x1000:5323
1000:52cb  c45ef4               LES BX,[BP + -0xc]
1000:52ce  268b4f3e             MOV CX,word ptr ES:[BX + 0x3e]
1000:52d2  51                   PUSH CX
1000:52d3  268b4f3c             MOV CX,word ptr ES:[BX + 0x3c]
1000:52d7  51                   PUSH CX
1000:52d8  52                   PUSH DX
1000:52d9  50                   PUSH AX
1000:52da  26c747640400         MOV word ptr ES:[BX + 0x64],0x4
1000:52e0  6a06                 PUSH 0x6
1000:52e2  26c747660000         MOV word ptr ES:[BX + 0x66],0x0
1000:52e8  0e                   PUSH CS
1000:52e9  e8d4d5               CALL 0x1000:28c0
1000:52ec  90                   NOP
1000:52ed  c45ef4               LES BX,[BP + -0xc]
1000:52f0  26837f7800           CMP word ptr ES:[BX + 0x78],0x0
1000:52f5  7423                 JZ 0x1000:531a
1000:52f7  268b4746             MOV AX,word ptr ES:[BX + 0x46]
1000:52fb  268b5744             MOV DX,word ptr ES:[BX + 0x44]
1000:52ff  85c0                 TEST AX,AX
1000:5301  7504                 JNZ 0x1000:5307
1000:5303  85d2                 TEST DX,DX
1000:5305  7413                 JZ 0x1000:531a
1000:5307  50                   PUSH AX
1000:5308  52                   PUSH DX
1000:5309  268b473e             MOV AX,word ptr ES:[BX + 0x3e]
1000:530d  50                   PUSH AX
1000:530e  268b573c             MOV DX,word ptr ES:[BX + 0x3c]
1000:5312  52                   PUSH DX
1000:5313  6a01                 PUSH 0x1
1000:5315  0e                   PUSH CS
1000:5316  3ee8b6cb             CALL 0x1000:1ed0
1000:531a  c45ef4               LES BX,[BP + -0xc]
1000:531d  26c7477c0100         MOV word ptr ES:[BX + 0x7c],0x1
1000:5323  8b5ec0               MOV BX,word ptr [BP + -0x40]
1000:5326  53                   PUSH BX
1000:5327  9a10002010           CALLF 0x1020:0010
1000:532c  8e46da               MOV ES,word ptr [BP + -0x26]
1000:532f  8b4eda               MOV CX,word ptr [BP + -0x26]
1000:5332  8b5ed8               MOV BX,word ptr [BP + -0x28]
1000:5335  51                   PUSH CX
1000:5336  268b07               MOV AX,word ptr ES:[BX]
1000:5339  53                   PUSH BX
1000:533a  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:533e  89c3                 MOV BX,AX
1000:5340  26ff5f08             CALLF [BX + 0x8]
1000:5344  83c404               ADD SP,0x4
1000:5347  c45edc               LES BX,[BP + -0x24]
1000:534a  26c407               LES AX,ES:[BX]
1000:534d  8b5ede               MOV BX,word ptr [BP + -0x22]
1000:5350  53                   PUSH BX
1000:5351  8b4edc               MOV CX,word ptr [BP + -0x24]
1000:5354  51                   PUSH CX
1000:5355  89c3                 MOV BX,AX
1000:5357  26ff5f08             CALLF [BX + 0x8]
1000:535b  83c404               ADD SP,0x4
1000:535e  8e46e2               MOV ES,word ptr [BP + -0x1e]
1000:5361  8b56e2               MOV DX,word ptr [BP + -0x1e]
1000:5364  8b5ee0               MOV BX,word ptr [BP + -0x20]
1000:5367  52                   PUSH DX
1000:5368  268b07               MOV AX,word ptr ES:[BX]
1000:536b  53                   PUSH BX
1000:536c  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5370  89c3                 MOV BX,AX
1000:5372  26ff5f08             CALLF [BX + 0x8]
1000:5376  83c404               ADD SP,0x4
1000:5379  8e46e6               MOV ES,word ptr [BP + -0x1a]
1000:537c  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1000:537f  8b5ee4               MOV BX,word ptr [BP + -0x1c]
1000:5382  51                   PUSH CX
1000:5383  268b07               MOV AX,word ptr ES:[BX]
1000:5386  53                   PUSH BX
1000:5387  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:538b  89c3                 MOV BX,AX
1000:538d  26ff5f08             CALLF [BX + 0x8]
1000:5391  83c404               ADD SP,0x4
1000:5394  89f8                 MOV AX,DI
1000:5396  89f2                 MOV DX,SI
1000:5398  8d66fc               LEA SP,[BP + -0x4]
1000:539b  5f                   POP DI
1000:539c  5e                   POP SI
1000:539d  5d                   POP BP
1000:539e  4d                   DEC BP
1000:539f  cb                   RETF

; ==== FUNCTION FUN_1000_53a0 entry=1000:53a0 sig=undefined2 __cdecl16far FUN_1000_53a0(void)
1000:53a0  45                   INC BP
1000:53a1  55                   PUSH BP
1000:53a2  89e5                 MOV BP,SP
1000:53a4  56                   PUSH SI
1000:53a5  57                   PUSH DI
1000:53a6  83ec02               SUB SP,0x2
1000:53a9  89c7                 MOV DI,AX
1000:53ab  8ec2                 MOV DX,ES
1000:53ad  268b4506             MOV AX,word ptr ES:[DI + 0x6]
1000:53b1  268b7504             MOV SI,word ptr ES:[DI + 0x4]
1000:53b5  8946fa               MOV word ptr [BP + -0x6],AX
1000:53b8  85c0                 TEST AX,AX
1000:53ba  7506                 JNZ 0x1000:53c2
1000:53bc  85f6                 TEST SI,SI
1000:53be  0f84a800             JZ 0x1000:546a
1000:53c2  8ec0                 MOV AX,ES
1000:53c4  26837c7400           CMP word ptr ES:[SI + 0x74],0x0
1000:53c9  0f849d00             JZ 0x1000:546a
1000:53cd  268b443e             MOV AX,word ptr ES:[SI + 0x3e]
1000:53d1  268b7c3c             MOV DI,word ptr ES:[SI + 0x3c]
1000:53d5  8ec0                 MOV AX,ES
1000:53d7  268b4d2a             MOV CX,word ptr ES:[DI + 0x2a]
1000:53db  268b4528             MOV AX,word ptr ES:[DI + 0x28]
1000:53df  85c9                 TEST CX,CX
1000:53e1  0f858500             JNZ 0x1000:546a
1000:53e5  3d0001               CMP AX,0x100
1000:53e8  0f877e00             JA 0x1000:546a
1000:53ec  6a00                 PUSH 0x0
1000:53ee  9aa8002010           CALLF 0x1020:00a8
1000:53f3  89c7                 MOV DI,AX
1000:53f5  85c0                 TEST AX,AX
1000:53f7  7471                 JZ 0x1000:546a
1000:53f9  50                   PUSH AX
1000:53fa  6a00                 PUSH 0x0
1000:53fc  680001               PUSH 0x100
1000:53ff  1e                   PUSH DS
1000:5400  68b01a               PUSH 0x1ab0
1000:5403  9a30012010           CALLF 0x1020:0130
1000:5408  6a00                 PUSH 0x0
1000:540a  57                   PUSH DI
1000:540b  9aac002010           CALLF 0x1020:00ac
1000:5410  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:5413  268b543e             MOV DX,word ptr ES:[SI + 0x3e]
1000:5417  52                   PUSH DX
1000:5418  268b5c3c             MOV BX,word ptr ES:[SI + 0x3c]
1000:541c  53                   PUSH BX
1000:541d  1e                   PUSH DS
1000:541e  68b01a               PUSH 0x1ab0
1000:5421  6a04                 PUSH 0x4
1000:5423  0e                   PUSH CS
1000:5424  3ee898d4             CALL 0x1000:28c0
1000:5428  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:542b  26837c7800           CMP word ptr ES:[SI + 0x78],0x0
1000:5430  7423                 JZ 0x1000:5455
1000:5432  268b4446             MOV AX,word ptr ES:[SI + 0x46]
1000:5436  268b7c44             MOV DI,word ptr ES:[SI + 0x44]
1000:543a  85c0                 TEST AX,AX
1000:543c  7504                 JNZ 0x1000:5442
1000:543e  85ff                 TEST DI,DI
1000:5440  7413                 JZ 0x1000:5455
1000:5442  50                   PUSH AX
1000:5443  57                   PUSH DI
1000:5444  268b543e             MOV DX,word ptr ES:[SI + 0x3e]
1000:5448  52                   PUSH DX
1000:5449  268b5c3c             MOV BX,word ptr ES:[SI + 0x3c]
1000:544d  53                   PUSH BX
1000:544e  6a01                 PUSH 0x1
1000:5450  0e                   PUSH CS
1000:5451  e87cca               CALL 0x1000:1ed0
1000:5454  90                   NOP
1000:5455  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:5458  26c7447c0100         MOV word ptr ES:[SI + 0x7c],0x1
1000:545e  26c744640300         MOV word ptr ES:[SI + 0x64],0x3
1000:5464  26c744660000         MOV word ptr ES:[SI + 0x66],0x0
1000:546a  31c0                 XOR AX,AX
1000:546c  31d2                 XOR DX,DX
1000:546e  8d66fc               LEA SP,[BP + -0x4]
1000:5471  5f                   POP DI
1000:5472  5e                   POP SI
1000:5473  5d                   POP BP
1000:5474  4d                   DEC BP
1000:5475  cb                   RETF
; undefined 10 bytes at 1000:5476

; ==== FUNCTION FUN_1000_5480 entry=1000:5480 sig=uint __cdecl16far FUN_1000_5480(void)
1000:5480  45                   INC BP
1000:5481  55                   PUSH BP
1000:5482  89e5                 MOV BP,SP
1000:5484  56                   PUSH SI
1000:5485  57                   PUSH DI
1000:5486  81ecde01             SUB SP,0x1de
1000:548a  8946f8               MOV word ptr [BP + -0x8],AX
1000:548d  8956fa               MOV word ptr [BP + -0x6],DX
1000:5490  895eee               MOV word ptr [BP + -0x12],BX
1000:5493  894ef0               MOV word ptr [BP + -0x10],CX
1000:5496  8ec2                 MOV DX,ES
1000:5498  89c3                 MOV BX,AX
1000:549a  b94000               MOV CX,0x40
1000:549d  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:54a1  8dbe1eff             LEA DI,[BP + 0xff1e]
1000:54a5  895ef2               MOV word ptr [BP + -0xe],BX
1000:54a8  89c3                 MOV BX,AX
1000:54aa  31d2                 XOR DX,DX
1000:54ac  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:54b0  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:54b3  8946f4               MOV word ptr [BP + -0xc],AX
1000:54b6  8956e2               MOV word ptr [BP + -0x1e],DX
1000:54b9  8cd0                 MOV AX,SS
1000:54bb  8956e4               MOV word ptr [BP + -0x1c],DX
1000:54be  8ec0                 MOV AX,ES
1000:54c0  be9009               MOV SI,0x990
1000:54c3  8956de               MOV word ptr [BP + -0x22],DX
1000:54c6  f3a5                 MOVSW.REP ES:DI,SI
1000:54c8  8956e0               MOV word ptr [BP + -0x20],DX
1000:54cb  b94000               MOV CX,0x40
1000:54ce  8dbe1efe             LEA DI,[BP + 0xfe1e]
1000:54d2  be100a               MOV SI,0xa10
1000:54d5  8956da               MOV word ptr [BP + -0x26],DX
1000:54d8  f3a5                 MOVSW.REP ES:DI,SI
1000:54da  8956dc               MOV word ptr [BP + -0x24],DX
1000:54dd  b94000               MOV CX,0x40
1000:54e0  8dbe9efe             LEA DI,[BP + 0xfe9e]
1000:54e4  be900a               MOV SI,0xa90
1000:54e7  8956d6               MOV word ptr [BP + -0x2a],DX
1000:54ea  f3a5                 MOVSW.REP ES:DI,SI
1000:54ec  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:54ef  8956d8               MOV word ptr [BP + -0x28],DX
1000:54f2  268b473e             MOV AX,word ptr ES:[BX + 0x3e]
1000:54f6  268b573c             MOV DX,word ptr ES:[BX + 0x3c]
1000:54fa  85c0                 TEST AX,AX
1000:54fc  750d                 JNZ 0x1000:550b
1000:54fe  85d2                 TEST DX,DX
1000:5500  7509                 JNZ 0x1000:550b
1000:5502  b80a00               MOV AX,0xa
1000:5505  ba0480               MOV DX,0x8004
1000:5508  e91208               JMP 0x1000:5d1d
1000:550b  c45eee               LES BX,[BP + -0x12]
1000:550e  8d7eb6               LEA DI,[BP + -0x4a]
1000:5511  8cd0                 MOV AX,SS
1000:5513  1e                   PUSH DS
1000:5514  268b7718             MOV SI,word ptr ES:[BX + 0x18]
1000:5518  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:551c  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:551f  8ec0                 MOV AX,ES
1000:5521  8eda                 MOV DX,DS
1000:5523  8d7408               LEA SI,[SI + 0x8]
1000:5526  8d961eff             LEA DX,[BP + 0xff1e]
1000:552a  a5                   MOVSW ES:DI,SI
1000:552b  a5                   MOVSW ES:DI,SI
1000:552c  a5                   MOVSW ES:DI,SI
1000:552d  a5                   MOVSW ES:DI,SI
1000:552e  1f                   POP DS
1000:552f  c476f8               LES SI,[BP + -0x8]
1000:5532  6a00                 PUSH 0x0
1000:5534  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:5538  6a7f                 PUSH 0x7f
1000:553a  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:553e  16                   PUSH SS
1000:553f  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:5543  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:5547  52                   PUSH DX
1000:5548  8d56b6               LEA DX,[BP + -0x4a]
1000:554b  16                   PUSH SS
1000:554c  8ec1                 MOV CX,ES
1000:554e  52                   PUSH DX
1000:554f  268b37               MOV SI,word ptr ES:[BX]
1000:5552  51                   PUSH CX
1000:5553  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5557  53                   PUSH BX
1000:5558  8d7eb6               LEA DI,[BP + -0x4a]
1000:555b  26ff5c44             CALLF [SI + 0x44]
1000:555f  c476ee               LES SI,[BP + -0x12]
1000:5562  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:5565  83c410               ADD SP,0x10
1000:5568  8cd0                 MOV AX,SS
1000:556a  1e                   PUSH DS
1000:556b  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:556f  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:5573  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:5576  8ec0                 MOV AX,ES
1000:5578  8eda                 MOV DX,DS
1000:557a  8d7410               LEA SI,[SI + 0x10]
1000:557d  8d961efe             LEA DX,[BP + 0xfe1e]
1000:5581  a5                   MOVSW ES:DI,SI
1000:5582  a5                   MOVSW ES:DI,SI
1000:5583  a5                   MOVSW ES:DI,SI
1000:5584  a5                   MOVSW ES:DI,SI
1000:5585  1f                   POP DS
1000:5586  c476f8               LES SI,[BP + -0x8]
1000:5589  6a00                 PUSH 0x0
1000:558b  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:558f  6a7f                 PUSH 0x7f
1000:5591  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5595  16                   PUSH SS
1000:5596  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:559a  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:559e  52                   PUSH DX
1000:559f  8d56b6               LEA DX,[BP + -0x4a]
1000:55a2  16                   PUSH SS
1000:55a3  8ec1                 MOV CX,ES
1000:55a5  52                   PUSH DX
1000:55a6  268b37               MOV SI,word ptr ES:[BX]
1000:55a9  51                   PUSH CX
1000:55aa  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:55ae  53                   PUSH BX
1000:55af  26ff5c44             CALLF [SI + 0x44]
1000:55b3  c476f8               LES SI,[BP + -0x8]
1000:55b6  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:55b9  8d56e2               LEA DX,[BP + -0x1e]
1000:55bc  30e4                 XOR AH,AH
1000:55be  83c410               ADD SP,0x10
1000:55c1  88669d               MOV byte ptr [BP + -0x63],AH
1000:55c4  16                   PUSH SS
1000:55c5  88a69dfe             MOV byte ptr [BP + 0xfe9d],AH
1000:55c9  52                   PUSH DX
1000:55ca  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:55ce  680810               PUSH 0x1008
1000:55d1  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:55d5  688002               PUSH 0x280
1000:55d8  268b4c0a             MOV CX,word ptr ES:[SI + 0xa]
1000:55dc  268b5c08             MOV BX,word ptr ES:[SI + 0x8]
1000:55e0  51                   PUSH CX
1000:55e1  8ec1                 MOV CX,ES
1000:55e3  53                   PUSH BX
1000:55e4  26c437               LES SI,ES:[BX]
1000:55e7  26ff1c               CALLF [SI]
1000:55ea  83c40c               ADD SP,0xc
1000:55ed  8946f6               MOV word ptr [BP + -0xa],AX
1000:55f0  89d6                 MOV SI,DX
1000:55f2  85d2                 TEST DX,DX
1000:55f4  0f852007             JNZ 0x1000:5d18
1000:55f8  85c0                 TEST AX,AX
1000:55fa  0f851a07             JNZ 0x1000:5d18
1000:55fe  c45ee2               LES BX,[BP + -0x1e]
1000:5601  8d56de               LEA DX,[BP + -0x22]
1000:5604  16                   PUSH SS
1000:5605  8b4ee4               MOV CX,word ptr [BP + -0x1c]
1000:5608  52                   PUSH DX
1000:5609  268b37               MOV SI,word ptr ES:[BX]
1000:560c  51                   PUSH CX
1000:560d  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5611  53                   PUSH BX
1000:5612  26ff5c18             CALLF [SI + 0x18]
1000:5616  83c408               ADD SP,0x8
1000:5619  8946f6               MOV word ptr [BP + -0xa],AX
1000:561c  89d6                 MOV SI,DX
1000:561e  85d2                 TEST DX,DX
1000:5620  0f85db06             JNZ 0x1000:5cff
1000:5624  85c0                 TEST AX,AX
1000:5626  0f85d506             JNZ 0x1000:5cff
1000:562a  c45ede               LES BX,[BP + -0x22]
1000:562d  8d56da               LEA DX,[BP + -0x26]
1000:5630  16                   PUSH SS
1000:5631  8b76de               MOV SI,word ptr [BP + -0x22]
1000:5634  52                   PUSH DX
1000:5635  8d961eff             LEA DX,[BP + 0xff1e]
1000:5639  16                   PUSH SS
1000:563a  8b46e0               MOV AX,word ptr [BP + -0x20]
1000:563d  52                   PUSH DX
1000:563e  268b1f               MOV BX,word ptr ES:[BX]
1000:5641  50                   PUSH AX
1000:5642  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:5646  56                   PUSH SI
1000:5647  26ff5f2c             CALLF [BX + 0x2c]
1000:564b  83c40c               ADD SP,0xc
1000:564e  8946f6               MOV word ptr [BP + -0xa],AX
1000:5651  89d6                 MOV SI,DX
1000:5653  85d2                 TEST DX,DX
1000:5655  0f858a06             JNZ 0x1000:5ce3
1000:5659  85c0                 TEST AX,AX
1000:565b  0f858406             JNZ 0x1000:5ce3
1000:565f  8e46dc               MOV ES,word ptr [BP + -0x24]
1000:5662  8d56e6               LEA DX,[BP + -0x1a]
1000:5665  16                   PUSH SS
1000:5666  8b5eda               MOV BX,word ptr [BP + -0x26]
1000:5669  52                   PUSH DX
1000:566a  268b37               MOV SI,word ptr ES:[BX]
1000:566d  8d961efe             LEA DX,[BP + 0xfe1e]
1000:5671  16                   PUSH SS
1000:5672  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5676  52                   PUSH DX
1000:5677  8b5edc               MOV BX,word ptr [BP + -0x24]
1000:567a  53                   PUSH BX
1000:567b  8b4eda               MOV CX,word ptr [BP + -0x26]
1000:567e  51                   PUSH CX
1000:567f  26ff5c30             CALLF [SI + 0x30]
1000:5683  c476f8               LES SI,[BP + -0x8]
1000:5686  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:5689  83c40c               ADD SP,0xc
1000:568c  8d56ca               LEA DX,[BP + -0x36]
1000:568f  16                   PUSH SS
1000:5690  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:5694  52                   PUSH DX
1000:5695  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5699  1e                   PUSH DS
1000:569a  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:569e  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:56a2  68e814               PUSH 0x14e8
1000:56a5  8ec1                 MOV CX,ES
1000:56a7  51                   PUSH CX
1000:56a8  268b37               MOV SI,word ptr ES:[BX]
1000:56ab  53                   PUSH BX
1000:56ac  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:56b0  26ff5c20             CALLF [SI + 0x20]
1000:56b4  83c40c               ADD SP,0xc
1000:56b7  8946f6               MOV word ptr [BP + -0xa],AX
1000:56ba  89d6                 MOV SI,DX
1000:56bc  85d2                 TEST DX,DX
1000:56be  7536                 JNZ 0x1000:56f6
1000:56c0  85c0                 TEST AX,AX
1000:56c2  7532                 JNZ 0x1000:56f6
1000:56c4  c45ef8               LES BX,[BP + -0x8]
1000:56c7  8d56c6               LEA DX,[BP + -0x3a]
1000:56ca  16                   PUSH SS
1000:56cb  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:56ce  52                   PUSH DX
1000:56cf  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:56d3  1e                   PUSH DS
1000:56d4  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:56d8  68ee14               PUSH 0x14ee
1000:56db  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:56df  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:56e3  51                   PUSH CX
1000:56e4  8ec1                 MOV CX,ES
1000:56e6  56                   PUSH SI
1000:56e7  26c41c               LES BX,ES:[SI]
1000:56ea  26ff5f20             CALLF [BX + 0x20]
1000:56ee  83c40c               ADD SP,0xc
1000:56f1  8946f6               MOV word ptr [BP + -0xa],AX
1000:56f4  89d6                 MOV SI,DX
1000:56f6  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:56f9  85f6                 TEST SI,SI
1000:56fb  0f850904             JNZ 0x1000:5b08
1000:56ff  85ff                 TEST DI,DI
1000:5701  0f850304             JNZ 0x1000:5b08
1000:5705  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:5708  0b46e6               OR AX,word ptr [BP + -0x1a]
1000:570b  0f84ef00             JZ 0x1000:57fe
1000:570f  c45eda               LES BX,[BP + -0x26]
1000:5712  8d56d6               LEA DX,[BP + -0x2a]
1000:5715  16                   PUSH SS
1000:5716  8b76da               MOV SI,word ptr [BP + -0x26]
1000:5719  52                   PUSH DX
1000:571a  268b1f               MOV BX,word ptr ES:[BX]
1000:571d  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:5721  8b76e8               MOV SI,word ptr [BP + -0x18]
1000:5724  56                   PUSH SI
1000:5725  8b7ee6               MOV DI,word ptr [BP + -0x1a]
1000:5728  57                   PUSH DI
1000:5729  8b46dc               MOV AX,word ptr [BP + -0x24]
1000:572c  50                   PUSH AX
1000:572d  8b56da               MOV DX,word ptr [BP + -0x26]
1000:5730  52                   PUSH DX
1000:5731  26ff5f34             CALLF [BX + 0x34]
1000:5735  83c40c               ADD SP,0xc
1000:5738  8946f6               MOV word ptr [BP + -0xa],AX
1000:573b  89d6                 MOV SI,DX
1000:573d  85d2                 TEST DX,DX
1000:573f  0f858401             JNZ 0x1000:58c7
1000:5743  85c0                 TEST AX,AX
1000:5745  0f857e01             JNZ 0x1000:58c7
1000:5749  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:574c  8d569e               LEA DX,[BP + -0x62]
1000:574f  16                   PUSH SS
1000:5750  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:5753  52                   PUSH DX
1000:5754  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:5757  6a00                 PUSH 0x0
1000:5759  8b7ec8               MOV DI,word ptr [BP + -0x38]
1000:575c  6a00                 PUSH 0x0
1000:575e  8b46c6               MOV AX,word ptr [BP + -0x3a]
1000:5761  6a00                 PUSH 0x0
1000:5763  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:5767  6a00                 PUSH 0x0
1000:5769  8b56cc               MOV DX,word ptr [BP + -0x34]
1000:576c  6a00                 PUSH 0x0
1000:576e  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:5772  6a00                 PUSH 0x0
1000:5774  268b7730             MOV SI,word ptr ES:[BX + 0x30]
1000:5778  57                   PUSH DI
1000:5779  268b4f32             MOV CX,word ptr ES:[BX + 0x32]
1000:577d  50                   PUSH AX
1000:577e  8b7eca               MOV DI,word ptr [BP + -0x36]
1000:5781  52                   PUSH DX
1000:5782  8ec1                 MOV CX,ES
1000:5784  57                   PUSH DI
1000:5785  268b1c               MOV BX,word ptr ES:[SI]
1000:5788  51                   PUSH CX
1000:5789  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:578d  56                   PUSH SI
1000:578e  26ff5f14             CALLF [BX + 0x14]
1000:5792  83c41c               ADD SP,0x1c
1000:5795  8946f6               MOV word ptr [BP + -0xa],AX
1000:5798  89d6                 MOV SI,DX
1000:579a  85d2                 TEST DX,DX
1000:579c  0f852701             JNZ 0x1000:58c7
1000:57a0  85c0                 TEST AX,AX
1000:57a2  0f852101             JNZ 0x1000:58c7
1000:57a6  c45ed6               LES BX,[BP + -0x2a]
1000:57a9  8d569e               LEA DX,[BP + -0x62]
1000:57ac  16                   PUSH SS
1000:57ad  8b46d8               MOV AX,word ptr [BP + -0x28]
1000:57b0  52                   PUSH DX
1000:57b1  268b37               MOV SI,word ptr ES:[BX]
1000:57b4  50                   PUSH AX
1000:57b5  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:57b9  53                   PUSH BX
1000:57ba  26ff5c14             CALLF [SI + 0x14]
1000:57be  83c408               ADD SP,0x8
1000:57c1  8946f6               MOV word ptr [BP + -0xa],AX
1000:57c4  89d6                 MOV SI,DX
1000:57c6  85d2                 TEST DX,DX
1000:57c8  0f85fb00             JNZ 0x1000:58c7
1000:57cc  85c0                 TEST AX,AX
1000:57ce  0f85f500             JNZ 0x1000:58c7
1000:57d2  c476f8               LES SI,[BP + -0x8]
1000:57d5  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:57d8  8d569e               LEA DX,[BP + -0x62]
1000:57db  16                   PUSH SS
1000:57dc  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:57e0  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:57e4  52                   PUSH DX
1000:57e5  268b4c32             MOV CX,word ptr ES:[SI + 0x32]
1000:57e9  268b5c30             MOV BX,word ptr ES:[SI + 0x30]
1000:57ed  51                   PUSH CX
1000:57ee  8ec1                 MOV CX,ES
1000:57f0  53                   PUSH BX
1000:57f1  26c437               LES SI,ES:[BX]
1000:57f4  26ff5c18             CALLF [SI + 0x18]
1000:57f8  83c408               ADD SP,0x8
1000:57fb  e9c400               JMP 0x1000:58c2
1000:57fe  8e46dc               MOV ES,word ptr [BP + -0x24]
1000:5801  8d56e6               LEA DX,[BP + -0x1a]
1000:5804  16                   PUSH SS
1000:5805  8b5eda               MOV BX,word ptr [BP + -0x26]
1000:5808  52                   PUSH DX
1000:5809  26c437               LES SI,ES:[BX]
1000:580c  8b5edc               MOV BX,word ptr [BP + -0x24]
1000:580f  53                   PUSH BX
1000:5810  8b4eda               MOV CX,word ptr [BP + -0x26]
1000:5813  51                   PUSH CX
1000:5814  26ff5c24             CALLF [SI + 0x24]
1000:5818  83c408               ADD SP,0x8
1000:581b  8946f6               MOV word ptr [BP + -0xa],AX
1000:581e  89d6                 MOV SI,DX
1000:5820  85d2                 TEST DX,DX
1000:5822  0f85a100             JNZ 0x1000:58c7
1000:5826  85c0                 TEST AX,AX
1000:5828  0f859b00             JNZ 0x1000:58c7
1000:582c  c476f8               LES SI,[BP + -0x8]
1000:582f  8d56d2               LEA DX,[BP + -0x2e]
1000:5832  16                   PUSH SS
1000:5833  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:5836  52                   PUSH DX
1000:5837  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:583b  1e                   PUSH DS
1000:583c  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5840  68f614               PUSH 0x14f6
1000:5843  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:5847  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:584b  51                   PUSH CX
1000:584c  8ec1                 MOV CX,ES
1000:584e  53                   PUSH BX
1000:584f  26c437               LES SI,ES:[BX]
1000:5852  26ff5c20             CALLF [SI + 0x20]
1000:5856  83c40c               ADD SP,0xc
1000:5859  8946f6               MOV word ptr [BP + -0xa],AX
1000:585c  89d6                 MOV SI,DX
1000:585e  85d2                 TEST DX,DX
1000:5860  7565                 JNZ 0x1000:58c7
1000:5862  85c0                 TEST AX,AX
1000:5864  7561                 JNZ 0x1000:58c7
1000:5866  c45eda               LES BX,[BP + -0x26]
1000:5869  8b7ed4               MOV DI,word ptr [BP + -0x2c]
1000:586c  8b46d2               MOV AX,word ptr [BP + -0x2e]
1000:586f  8b56e8               MOV DX,word ptr [BP + -0x18]
1000:5872  57                   PUSH DI
1000:5873  268b37               MOV SI,word ptr ES:[BX]
1000:5876  50                   PUSH AX
1000:5877  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:587b  52                   PUSH DX
1000:587c  8b5ee6               MOV BX,word ptr [BP + -0x1a]
1000:587f  53                   PUSH BX
1000:5880  8b4edc               MOV CX,word ptr [BP + -0x24]
1000:5883  51                   PUSH CX
1000:5884  8b7eda               MOV DI,word ptr [BP + -0x26]
1000:5887  57                   PUSH DI
1000:5888  26ff5c38             CALLF [SI + 0x38]
1000:588c  83c40c               ADD SP,0xc
1000:588f  8946f6               MOV word ptr [BP + -0xa],AX
1000:5892  89d6                 MOV SI,DX
1000:5894  85d2                 TEST DX,DX
1000:5896  752f                 JNZ 0x1000:58c7
1000:5898  85c0                 TEST AX,AX
1000:589a  752b                 JNZ 0x1000:58c7
1000:589c  c45eda               LES BX,[BP + -0x26]
1000:589f  8d56d6               LEA DX,[BP + -0x2a]
1000:58a2  16                   PUSH SS
1000:58a3  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:58a6  52                   PUSH DX
1000:58a7  268b37               MOV SI,word ptr ES:[BX]
1000:58aa  8b56e6               MOV DX,word ptr [BP + -0x1a]
1000:58ad  50                   PUSH AX
1000:58ae  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:58b2  52                   PUSH DX
1000:58b3  8b5edc               MOV BX,word ptr [BP + -0x24]
1000:58b6  53                   PUSH BX
1000:58b7  8b4eda               MOV CX,word ptr [BP + -0x26]
1000:58ba  51                   PUSH CX
1000:58bb  26ff5c34             CALLF [SI + 0x34]
1000:58bf  83c40c               ADD SP,0xc
1000:58c2  8946f6               MOV word ptr [BP + -0xa],AX
1000:58c5  89d6                 MOV SI,DX
1000:58c7  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:58ca  85f6                 TEST SI,SI
1000:58cc  0f851902             JNZ 0x1000:5ae9
1000:58d0  85db                 TEST BX,BX
1000:58d2  0f851302             JNZ 0x1000:5ae9
1000:58d6  c45ef2               LES BX,[BP + -0xe]
1000:58d9  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:58dc  268b473e             MOV AX,word ptr ES:[BX + 0x3e]
1000:58e0  268b7d3c             MOV DI,word ptr ES:[DI + 0x3c]
1000:58e4  8ec0                 MOV AX,ES
1000:58e6  268b4518             MOV AX,word ptr ES:[DI + 0x18]
1000:58ea  268b551a             MOV DX,word ptr ES:[DI + 0x1a]
1000:58ee  268b5d14             MOV BX,word ptr ES:[DI + 0x14]
1000:58f2  268b4d16             MOV CX,word ptr ES:[DI + 0x16]
1000:58f6  0e                   PUSH CS
1000:58f7  e896a9               CALL 0x1000:0290
1000:58fa  90                   NOP
1000:58fb  6a02                 PUSH 0x2
1000:58fd  89d3                 MOV BX,DX
1000:58ff  053800               ADD AX,0x38
1000:5902  8946ea               MOV word ptr [BP + -0x16],AX
1000:5905  83d300               ADC BX,0x0
1000:5908  268b552e             MOV DX,word ptr ES:[DI + 0x2e]
1000:590c  268b452c             MOV AX,word ptr ES:[DI + 0x2c]
1000:5910  8b4eea               MOV CX,word ptr [BP + -0x16]
1000:5913  01c0                 ADD AX,AX
1000:5915  11d2                 ADC DX,DX
1000:5917  01c0                 ADD AX,AX
1000:5919  11d2                 ADC DX,DX
1000:591b  01c1                 ADD CX,AX
1000:591d  11d3                 ADC BX,DX
1000:591f  53                   PUSH BX
1000:5920  51                   PUSH CX
1000:5921  894eea               MOV word ptr [BP + -0x16],CX
1000:5924  9a04002010           CALLF 0x1020:0004
1000:5929  89c7                 MOV DI,AX
1000:592b  85c0                 TEST AX,AX
1000:592d  0f84b801             JZ 0x1000:5ae9
1000:5931  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:5934  85f6                 TEST SI,SI
1000:5936  7536                 JNZ 0x1000:596e
1000:5938  85c0                 TEST AX,AX
1000:593a  7532                 JNZ 0x1000:596e
1000:593c  c45ef8               LES BX,[BP + -0x8]
1000:593f  8d56ce               LEA DX,[BP + -0x32]
1000:5942  16                   PUSH SS
1000:5943  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:5946  52                   PUSH DX
1000:5947  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:594b  1e                   PUSH DS
1000:594c  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:5950  68fe14               PUSH 0x14fe
1000:5953  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:5957  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:595b  51                   PUSH CX
1000:595c  8ec1                 MOV CX,ES
1000:595e  56                   PUSH SI
1000:595f  26c41c               LES BX,ES:[SI]
1000:5962  26ff5f20             CALLF [BX + 0x20]
1000:5966  83c40c               ADD SP,0xc
1000:5969  8946f6               MOV word ptr [BP + -0xa],AX
1000:596c  89d6                 MOV SI,DX
1000:596e  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:5971  85f6                 TEST SI,SI
1000:5973  7538                 JNZ 0x1000:59ad
1000:5975  85d2                 TEST DX,DX
1000:5977  7534                 JNZ 0x1000:59ad
1000:5979  c45ef8               LES BX,[BP + -0x8]
1000:597c  8d56be               LEA DX,[BP + -0x42]
1000:597f  16                   PUSH SS
1000:5980  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:5983  52                   PUSH DX
1000:5984  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:5988  8d961efe             LEA DX,[BP + 0xfe1e]
1000:598c  16                   PUSH SS
1000:598d  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:5991  52                   PUSH DX
1000:5992  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:5996  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:599a  51                   PUSH CX
1000:599b  8ec1                 MOV CX,ES
1000:599d  56                   PUSH SI
1000:599e  26c41c               LES BX,ES:[SI]
1000:59a1  26ff5f64             CALLF [BX + 0x64]
1000:59a5  83c40c               ADD SP,0xc
1000:59a8  8946f6               MOV word ptr [BP + -0xa],AX
1000:59ab  89d6                 MOV SI,DX
1000:59ad  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:59b0  85f6                 TEST SI,SI
1000:59b2  7550                 JNZ 0x1000:5a04
1000:59b4  85db                 TEST BX,BX
1000:59b6  754c                 JNZ 0x1000:5a04
1000:59b8  c45ed6               LES BX,[BP + -0x2a]
1000:59bb  8d56be               LEA DX,[BP + -0x42]
1000:59be  16                   PUSH SS
1000:59bf  8b4ed0               MOV CX,word ptr [BP + -0x30]
1000:59c2  52                   PUSH DX
1000:59c3  8b46ce               MOV AX,word ptr [BP + -0x32]
1000:59c6  51                   PUSH CX
1000:59c7  8b56d8               MOV DX,word ptr [BP + -0x28]
1000:59ca  50                   PUSH AX
1000:59cb  268b37               MOV SI,word ptr ES:[BX]
1000:59ce  52                   PUSH DX
1000:59cf  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:59d3  53                   PUSH BX
1000:59d4  26ff5c10             CALLF [SI + 0x10]
1000:59d8  c476f8               LES SI,[BP + -0x8]
1000:59db  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:59de  83c40c               ADD SP,0xc
1000:59e1  8d56be               LEA DX,[BP + -0x42]
1000:59e4  16                   PUSH SS
1000:59e5  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:59e9  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:59ed  52                   PUSH DX
1000:59ee  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:59f2  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:59f6  51                   PUSH CX
1000:59f7  8ec1                 MOV CX,ES
1000:59f9  53                   PUSH BX
1000:59fa  26c437               LES SI,ES:[BX]
1000:59fd  26ff5c30             CALLF [SI + 0x30]
1000:5a01  83c408               ADD SP,0x8
1000:5a04  16                   PUSH SS
1000:5a05  8d961efe             LEA DX,[BP + 0xfe1e]
1000:5a09  52                   PUSH DX
1000:5a0a  1e                   PUSH DS
1000:5a0b  680415               PUSH 0x1504
1000:5a0e  16                   PUSH SS
1000:5a0f  8d969efe             LEA DX,[BP + 0xfe9e]
1000:5a13  52                   PUSH DX
1000:5a14  9af4002010           CALLF 0x1020:00f4
1000:5a19  8e46dc               MOV ES,word ptr [BP + -0x24]
1000:5a1c  83c40c               ADD SP,0xc
1000:5a1f  8d56e6               LEA DX,[BP + -0x1a]
1000:5a22  16                   PUSH SS
1000:5a23  8b5eda               MOV BX,word ptr [BP + -0x26]
1000:5a26  52                   PUSH DX
1000:5a27  8d969efe             LEA DX,[BP + 0xfe9e]
1000:5a2b  16                   PUSH SS
1000:5a2c  8b4edc               MOV CX,word ptr [BP + -0x24]
1000:5a2f  52                   PUSH DX
1000:5a30  268b37               MOV SI,word ptr ES:[BX]
1000:5a33  51                   PUSH CX
1000:5a34  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5a38  53                   PUSH BX
1000:5a39  26ff5c30             CALLF [SI + 0x30]
1000:5a3d  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:5a40  8b56e6               MOV DX,word ptr [BP + -0x1a]
1000:5a43  83c40c               ADD SP,0xc
1000:5a46  09d0                 OR AX,DX
1000:5a48  741a                 JZ 0x1000:5a64
1000:5a4a  c45eda               LES BX,[BP + -0x26]
1000:5a4d  26c437               LES SI,ES:[BX]
1000:5a50  8b5ee8               MOV BX,word ptr [BP + -0x18]
1000:5a53  53                   PUSH BX
1000:5a54  52                   PUSH DX
1000:5a55  8b46dc               MOV AX,word ptr [BP + -0x24]
1000:5a58  50                   PUSH AX
1000:5a59  8b56da               MOV DX,word ptr [BP + -0x26]
1000:5a5c  52                   PUSH DX
1000:5a5d  26ff5c3c             CALLF [SI + 0x3c]
1000:5a61  83c408               ADD SP,0x8
1000:5a64  c45ef2               LES BX,[BP + -0xe]
1000:5a67  268b473c             MOV AX,word ptr ES:[BX + 0x3c]
1000:5a6b  268b573e             MOV DX,word ptr ES:[BX + 0x3e]
1000:5a6f  89fb                 MOV BX,DI
1000:5a71  0e                   PUSH CS
1000:5a72  3ee83a4c             CALL 0x1000:a6b0
1000:5a76  8d569e               LEA DX,[BP + -0x62]
1000:5a79  16                   PUSH SS
1000:5a7a  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:5a7d  52                   PUSH DX
1000:5a7e  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:5a81  6a00                 PUSH 0x0
1000:5a83  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:5a86  6a00                 PUSH 0x0
1000:5a88  8b46c6               MOV AX,word ptr [BP + -0x3a]
1000:5a8b  6a00                 PUSH 0x0
1000:5a8d  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:5a91  6a01                 PUSH 0x1
1000:5a93  8b56cc               MOV DX,word ptr [BP + -0x34]
1000:5a96  1e                   PUSH DS
1000:5a97  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5a9b  57                   PUSH DI
1000:5a9c  8b7ec8               MOV DI,word ptr [BP + -0x38]
1000:5a9f  268b5c30             MOV BX,word ptr ES:[SI + 0x30]
1000:5aa3  57                   PUSH DI
1000:5aa4  268b4c32             MOV CX,word ptr ES:[SI + 0x32]
1000:5aa8  50                   PUSH AX
1000:5aa9  8b7eca               MOV DI,word ptr [BP + -0x36]
1000:5aac  52                   PUSH DX
1000:5aad  8ec1                 MOV CX,ES
1000:5aaf  57                   PUSH DI
1000:5ab0  268b37               MOV SI,word ptr ES:[BX]
1000:5ab3  51                   PUSH CX
1000:5ab4  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5ab8  53                   PUSH BX
1000:5ab9  26ff5c14             CALLF [SI + 0x14]
1000:5abd  c45ed6               LES BX,[BP + -0x2a]
1000:5ac0  83c41c               ADD SP,0x1c
1000:5ac3  8d569e               LEA DX,[BP + -0x62]
1000:5ac6  16                   PUSH SS
1000:5ac7  8b46d8               MOV AX,word ptr [BP + -0x28]
1000:5aca  52                   PUSH DX
1000:5acb  268b37               MOV SI,word ptr ES:[BX]
1000:5ace  50                   PUSH AX
1000:5acf  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5ad3  53                   PUSH BX
1000:5ad4  26ff5c18             CALLF [SI + 0x18]
1000:5ad8  8b5ea6               MOV BX,word ptr [BP + -0x5a]
1000:5adb  83c408               ADD SP,0x8
1000:5ade  8946f6               MOV word ptr [BP + -0xa],AX
1000:5ae1  53                   PUSH BX
1000:5ae2  89d6                 MOV SI,DX
1000:5ae4  9a08002010           CALLF 0x1020:0008
1000:5ae9  8b4ed8               MOV CX,word ptr [BP + -0x28]
1000:5aec  8b7ed6               MOV DI,word ptr [BP + -0x2a]
1000:5aef  85c9                 TEST CX,CX
1000:5af1  7504                 JNZ 0x1000:5af7
1000:5af3  85ff                 TEST DI,DI
1000:5af5  7411                 JZ 0x1000:5b08
1000:5af7  8b5ed6               MOV BX,word ptr [BP + -0x2a]
1000:5afa  51                   PUSH CX
1000:5afb  8ec1                 MOV CX,ES
1000:5afd  53                   PUSH BX
1000:5afe  26c43f               LES DI,ES:[BX]
1000:5b01  26ff5d08             CALLF [DI + 0x8]
1000:5b05  83c404               ADD SP,0x4
1000:5b08  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:5b0b  85f6                 TEST SI,SI
1000:5b0d  0f859701             JNZ 0x1000:5ca8
1000:5b11  85db                 TEST BX,BX
1000:5b13  0f859101             JNZ 0x1000:5ca8
1000:5b17  8e46dc               MOV ES,word ptr [BP + -0x24]
1000:5b1a  8d56e6               LEA DX,[BP + -0x1a]
1000:5b1d  16                   PUSH SS
1000:5b1e  8b5eda               MOV BX,word ptr [BP + -0x26]
1000:5b21  52                   PUSH DX
1000:5b22  8d961efe             LEA DX,[BP + 0xfe1e]
1000:5b26  16                   PUSH SS
1000:5b27  8b4edc               MOV CX,word ptr [BP + -0x24]
1000:5b2a  52                   PUSH DX
1000:5b2b  268b3f               MOV DI,word ptr ES:[BX]
1000:5b2e  51                   PUSH CX
1000:5b2f  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5b33  53                   PUSH BX
1000:5b34  26ff5d30             CALLF [DI + 0x30]
1000:5b38  83c40c               ADD SP,0xc
1000:5b3b  8b56e8               MOV DX,word ptr [BP + -0x18]
1000:5b3e  52                   PUSH DX
1000:5b3f  8b5ee6               MOV BX,word ptr [BP + -0x1a]
1000:5b42  53                   PUSH BX
1000:5b43  1e                   PUSH DS
1000:5b44  681015               PUSH 0x1510
1000:5b47  16                   PUSH SS
1000:5b48  8d969efe             LEA DX,[BP + 0xfe9e]
1000:5b4c  52                   PUSH DX
1000:5b4d  9af4002010           CALLF 0x1020:00f4
1000:5b52  8e46dc               MOV ES,word ptr [BP + -0x24]
1000:5b55  83c40c               ADD SP,0xc
1000:5b58  8d56e6               LEA DX,[BP + -0x1a]
1000:5b5b  16                   PUSH SS
1000:5b5c  8b5eda               MOV BX,word ptr [BP + -0x26]
1000:5b5f  52                   PUSH DX
1000:5b60  8d969efe             LEA DX,[BP + 0xfe9e]
1000:5b64  16                   PUSH SS
1000:5b65  8b4edc               MOV CX,word ptr [BP + -0x24]
1000:5b68  52                   PUSH DX
1000:5b69  268b3f               MOV DI,word ptr ES:[BX]
1000:5b6c  51                   PUSH CX
1000:5b6d  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5b71  53                   PUSH BX
1000:5b72  26ff5d30             CALLF [DI + 0x30]
1000:5b76  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:5b79  8b56e6               MOV DX,word ptr [BP + -0x1a]
1000:5b7c  83c40c               ADD SP,0xc
1000:5b7f  09d0                 OR AX,DX
1000:5b81  0f842301             JZ 0x1000:5ca8
1000:5b85  c45eda               LES BX,[BP + -0x26]
1000:5b88  8b76da               MOV SI,word ptr [BP + -0x26]
1000:5b8b  8d56d6               LEA DX,[BP + -0x2a]
1000:5b8e  16                   PUSH SS
1000:5b8f  8b4ee8               MOV CX,word ptr [BP + -0x18]
1000:5b92  52                   PUSH DX
1000:5b93  268b1f               MOV BX,word ptr ES:[BX]
1000:5b96  51                   PUSH CX
1000:5b97  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:5b9b  8b76e6               MOV SI,word ptr [BP + -0x1a]
1000:5b9e  56                   PUSH SI
1000:5b9f  8b7edc               MOV DI,word ptr [BP + -0x24]
1000:5ba2  57                   PUSH DI
1000:5ba3  8b46da               MOV AX,word ptr [BP + -0x26]
1000:5ba6  50                   PUSH AX
1000:5ba7  26ff5f34             CALLF [BX + 0x34]
1000:5bab  89d7                 MOV DI,DX
1000:5bad  83c40c               ADD SP,0xc
1000:5bb0  89d6                 MOV SI,DX
1000:5bb2  16                   PUSH SS
1000:5bb3  8d961efe             LEA DX,[BP + 0xfe1e]
1000:5bb7  52                   PUSH DX
1000:5bb8  1e                   PUSH DS
1000:5bb9  680415               PUSH 0x1504
1000:5bbc  8d969efe             LEA DX,[BP + 0xfe9e]
1000:5bc0  16                   PUSH SS
1000:5bc1  8946ec               MOV word ptr [BP + -0x14],AX
1000:5bc4  52                   PUSH DX
1000:5bc5  8946f6               MOV word ptr [BP + -0xa],AX
1000:5bc8  9af4002010           CALLF 0x1020:00f4
1000:5bcd  8b56ec               MOV DX,word ptr [BP + -0x14]
1000:5bd0  83c40c               ADD SP,0xc
1000:5bd3  85ff                 TEST DI,DI
1000:5bd5  7536                 JNZ 0x1000:5c0d
1000:5bd7  85d2                 TEST DX,DX
1000:5bd9  7532                 JNZ 0x1000:5c0d
1000:5bdb  c476f8               LES SI,[BP + -0x8]
1000:5bde  8d56ce               LEA DX,[BP + -0x32]
1000:5be1  16                   PUSH SS
1000:5be2  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:5be5  52                   PUSH DX
1000:5be6  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:5bea  1e                   PUSH DS
1000:5beb  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5bef  68fe14               PUSH 0x14fe
1000:5bf2  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:5bf6  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:5bfa  51                   PUSH CX
1000:5bfb  8ec1                 MOV CX,ES
1000:5bfd  53                   PUSH BX
1000:5bfe  26c437               LES SI,ES:[BX]
1000:5c01  26ff5c20             CALLF [SI + 0x20]
1000:5c05  83c40c               ADD SP,0xc
1000:5c08  8946f6               MOV word ptr [BP + -0xa],AX
1000:5c0b  89d6                 MOV SI,DX
1000:5c0d  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:5c10  85f6                 TEST SI,SI
1000:5c12  7538                 JNZ 0x1000:5c4c
1000:5c14  85db                 TEST BX,BX
1000:5c16  7534                 JNZ 0x1000:5c4c
1000:5c18  c476f8               LES SI,[BP + -0x8]
1000:5c1b  8d56be               LEA DX,[BP + -0x42]
1000:5c1e  16                   PUSH SS
1000:5c1f  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:5c22  52                   PUSH DX
1000:5c23  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:5c27  8d969efe             LEA DX,[BP + 0xfe9e]
1000:5c2b  16                   PUSH SS
1000:5c2c  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5c30  52                   PUSH DX
1000:5c31  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:5c35  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:5c39  51                   PUSH CX
1000:5c3a  8ec1                 MOV CX,ES
1000:5c3c  53                   PUSH BX
1000:5c3d  26c437               LES SI,ES:[BX]
1000:5c40  26ff5c64             CALLF [SI + 0x64]
1000:5c44  83c40c               ADD SP,0xc
1000:5c47  8946f6               MOV word ptr [BP + -0xa],AX
1000:5c4a  89d6                 MOV SI,DX
1000:5c4c  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:5c4f  85f6                 TEST SI,SI
1000:5c51  7555                 JNZ 0x1000:5ca8
1000:5c53  85c9                 TEST CX,CX
1000:5c55  7551                 JNZ 0x1000:5ca8
1000:5c57  c45ed6               LES BX,[BP + -0x2a]
1000:5c5a  8d56be               LEA DX,[BP + -0x42]
1000:5c5d  16                   PUSH SS
1000:5c5e  8b7ed0               MOV DI,word ptr [BP + -0x30]
1000:5c61  52                   PUSH DX
1000:5c62  8b46ce               MOV AX,word ptr [BP + -0x32]
1000:5c65  57                   PUSH DI
1000:5c66  8b56d8               MOV DX,word ptr [BP + -0x28]
1000:5c69  50                   PUSH AX
1000:5c6a  268b37               MOV SI,word ptr ES:[BX]
1000:5c6d  52                   PUSH DX
1000:5c6e  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5c72  53                   PUSH BX
1000:5c73  26ff5c10             CALLF [SI + 0x10]
1000:5c77  c45ef8               LES BX,[BP + -0x8]
1000:5c7a  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:5c7d  83c40c               ADD SP,0xc
1000:5c80  8d56be               LEA DX,[BP + -0x42]
1000:5c83  16                   PUSH SS
1000:5c84  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:5c88  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:5c8c  52                   PUSH DX
1000:5c8d  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:5c91  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:5c95  51                   PUSH CX
1000:5c96  8ec1                 MOV CX,ES
1000:5c98  56                   PUSH SI
1000:5c99  26c41c               LES BX,ES:[SI]
1000:5c9c  26ff5f30             CALLF [BX + 0x30]
1000:5ca0  83c408               ADD SP,0x8
1000:5ca3  8946f6               MOV word ptr [BP + -0xa],AX
1000:5ca6  89d6                 MOV SI,DX
1000:5ca8  8b4ed8               MOV CX,word ptr [BP + -0x28]
1000:5cab  8b7ed6               MOV DI,word ptr [BP + -0x2a]
1000:5cae  85c9                 TEST CX,CX
1000:5cb0  7504                 JNZ 0x1000:5cb6
1000:5cb2  85ff                 TEST DI,DI
1000:5cb4  7418                 JZ 0x1000:5cce
1000:5cb6  8b5ed6               MOV BX,word ptr [BP + -0x2a]
1000:5cb9  8b7ed6               MOV DI,word ptr [BP + -0x2a]
1000:5cbc  51                   PUSH CX
1000:5cbd  8ec1                 MOV CX,ES
1000:5cbf  57                   PUSH DI
1000:5cc0  268b1f               MOV BX,word ptr ES:[BX]
1000:5cc3  268e4502             MOV ES,word ptr ES:[DI + 0x2]
1000:5cc7  26ff5f08             CALLF [BX + 0x8]
1000:5ccb  83c404               ADD SP,0x4
1000:5cce  c45eda               LES BX,[BP + -0x26]
1000:5cd1  26c43f               LES DI,ES:[BX]
1000:5cd4  8b5edc               MOV BX,word ptr [BP + -0x24]
1000:5cd7  53                   PUSH BX
1000:5cd8  8b4eda               MOV CX,word ptr [BP + -0x26]
1000:5cdb  51                   PUSH CX
1000:5cdc  26ff5d08             CALLF [DI + 0x8]
1000:5ce0  83c404               ADD SP,0x4
1000:5ce3  c45ede               LES BX,[BP + -0x22]
1000:5ce6  8b7ede               MOV DI,word ptr [BP + -0x22]
1000:5ce9  268b1f               MOV BX,word ptr ES:[BX]
1000:5cec  268e4502             MOV ES,word ptr ES:[DI + 0x2]
1000:5cf0  8b7ee0               MOV DI,word ptr [BP + -0x20]
1000:5cf3  57                   PUSH DI
1000:5cf4  8b46de               MOV AX,word ptr [BP + -0x22]
1000:5cf7  50                   PUSH AX
1000:5cf8  26ff5f08             CALLF [BX + 0x8]
1000:5cfc  83c404               ADD SP,0x4
1000:5cff  c45ee2               LES BX,[BP + -0x1e]
1000:5d02  8b56e4               MOV DX,word ptr [BP + -0x1c]
1000:5d05  8b7ee2               MOV DI,word ptr [BP + -0x1e]
1000:5d08  52                   PUSH DX
1000:5d09  268b1f               MOV BX,word ptr ES:[BX]
1000:5d0c  57                   PUSH DI
1000:5d0d  268e4502             MOV ES,word ptr ES:[DI + 0x2]
1000:5d11  26ff5f08             CALLF [BX + 0x8]
1000:5d15  83c404               ADD SP,0x4
1000:5d18  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:5d1b  89f2                 MOV DX,SI
1000:5d1d  8d66fc               LEA SP,[BP + -0x4]
1000:5d20  5f                   POP DI
1000:5d21  5e                   POP SI
1000:5d22  5d                   POP BP
1000:5d23  4d                   DEC BP
1000:5d24  cb                   RETF
; undefined 11 bytes at 1000:5d25

; ==== FUNCTION FUN_1000_5d30 entry=1000:5d30 sig=undefined2 __cdecl16far FUN_1000_5d30(void)
1000:5d30  45                   INC BP
1000:5d31  55                   PUSH BP
1000:5d32  89e5                 MOV BP,SP
1000:5d34  56                   PUSH SI
1000:5d35  57                   PUSH DI
1000:5d36  81ec4201             SUB SP,0x142
1000:5d3a  8946f4               MOV word ptr [BP + -0xc],AX
1000:5d3d  8956f6               MOV word ptr [BP + -0xa],DX
1000:5d40  895ef0               MOV word ptr [BP + -0x10],BX
1000:5d43  894ef2               MOV word ptr [BP + -0xe],CX
1000:5d46  8ec2                 MOV DX,ES
1000:5d48  89c3                 MOV BX,AX
1000:5d4a  b94000               MOV CX,0x40
1000:5d4d  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:5d51  8dbe3aff             LEA DI,[BP + 0xff3a]
1000:5d55  895ef8               MOV word ptr [BP + -0x8],BX
1000:5d58  89c3                 MOV BX,AX
1000:5d5a  31d2                 XOR DX,DX
1000:5d5c  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:5d60  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:5d63  8946fa               MOV word ptr [BP + -0x6],AX
1000:5d66  8956e2               MOV word ptr [BP + -0x1e],DX
1000:5d69  8956e4               MOV word ptr [BP + -0x1c],DX
1000:5d6c  8956de               MOV word ptr [BP + -0x22],DX
1000:5d6f  8cd0                 MOV AX,SS
1000:5d71  8956e0               MOV word ptr [BP + -0x20],DX
1000:5d74  8ec0                 MOV AX,ES
1000:5d76  be9008               MOV SI,0x890
1000:5d79  8956da               MOV word ptr [BP + -0x26],DX
1000:5d7c  f3a5                 MOVSW.REP ES:DI,SI
1000:5d7e  8956dc               MOV word ptr [BP + -0x24],DX
1000:5d81  b94000               MOV CX,0x40
1000:5d84  8dbebafe             LEA DI,[BP + 0xfeba]
1000:5d88  be1009               MOV SI,0x910
1000:5d8b  8956ea               MOV word ptr [BP + -0x16],DX
1000:5d8e  f3a5                 MOVSW.REP ES:DI,SI
1000:5d90  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:5d93  8956ec               MOV word ptr [BP + -0x14],DX
1000:5d96  268b4746             MOV AX,word ptr ES:[BX + 0x46]
1000:5d9a  268b5744             MOV DX,word ptr ES:[BX + 0x44]
1000:5d9e  85c0                 TEST AX,AX
1000:5da0  7504                 JNZ 0x1000:5da6
1000:5da2  85d2                 TEST DX,DX
1000:5da4  7420                 JZ 0x1000:5dc6
1000:5da6  268b473e             MOV AX,word ptr ES:[BX + 0x3e]
1000:5daa  268b573c             MOV DX,word ptr ES:[BX + 0x3c]
1000:5dae  85c0                 TEST AX,AX
1000:5db0  7504                 JNZ 0x1000:5db6
1000:5db2  85d2                 TEST DX,DX
1000:5db4  7410                 JZ 0x1000:5dc6
1000:5db6  268b474a             MOV AX,word ptr ES:[BX + 0x4a]
1000:5dba  268b5748             MOV DX,word ptr ES:[BX + 0x48]
1000:5dbe  85c0                 TEST AX,AX
1000:5dc0  750d                 JNZ 0x1000:5dcf
1000:5dc2  85d2                 TEST DX,DX
1000:5dc4  7509                 JNZ 0x1000:5dcf
1000:5dc6  b80a00               MOV AX,0xa
1000:5dc9  ba0480               MOV DX,0x8004
1000:5dcc  e9b804               JMP 0x1000:6287
1000:5dcf  c45ef0               LES BX,[BP + -0x10]
1000:5dd2  8d7ed2               LEA DI,[BP + -0x2e]
1000:5dd5  8d8e3aff             LEA CX,[BP + 0xff3a]
1000:5dd9  8cd0                 MOV AX,SS
1000:5ddb  1e                   PUSH DS
1000:5ddc  268b7718             MOV SI,word ptr ES:[BX + 0x18]
1000:5de0  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:5de4  8ec0                 MOV AX,ES
1000:5de6  8eda                 MOV DX,DS
1000:5de8  8d7408               LEA SI,[SI + 0x8]
1000:5deb  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:5dee  a5                   MOVSW ES:DI,SI
1000:5def  a5                   MOVSW ES:DI,SI
1000:5df0  a5                   MOVSW ES:DI,SI
1000:5df1  a5                   MOVSW ES:DI,SI
1000:5df2  1f                   POP DS
1000:5df3  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:5df6  6a00                 PUSH 0x0
1000:5df8  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:5dfc  6a7f                 PUSH 0x7f
1000:5dfe  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5e02  16                   PUSH SS
1000:5e03  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:5e07  268b4426             MOV AX,word ptr ES:[SI + 0x26]
1000:5e0b  51                   PUSH CX
1000:5e0c  8d4ed2               LEA CX,[BP + -0x2e]
1000:5e0f  16                   PUSH SS
1000:5e10  8ec0                 MOV AX,ES
1000:5e12  51                   PUSH CX
1000:5e13  268b37               MOV SI,word ptr ES:[BX]
1000:5e16  50                   PUSH AX
1000:5e17  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5e1b  53                   PUSH BX
1000:5e1c  8d7ed2               LEA DI,[BP + -0x2e]
1000:5e1f  26ff5c44             CALLF [SI + 0x44]
1000:5e23  c45ef0               LES BX,[BP + -0x10]
1000:5e26  83c410               ADD SP,0x10
1000:5e29  8cd0                 MOV AX,SS
1000:5e2b  1e                   PUSH DS
1000:5e2c  268b7718             MOV SI,word ptr ES:[BX + 0x18]
1000:5e30  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:5e34  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:5e37  8ec0                 MOV AX,ES
1000:5e39  8eda                 MOV DX,DS
1000:5e3b  8d7410               LEA SI,[SI + 0x10]
1000:5e3e  8d96bafe             LEA DX,[BP + 0xfeba]
1000:5e42  a5                   MOVSW ES:DI,SI
1000:5e43  a5                   MOVSW ES:DI,SI
1000:5e44  a5                   MOVSW ES:DI,SI
1000:5e45  a5                   MOVSW ES:DI,SI
1000:5e46  1f                   POP DS
1000:5e47  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:5e4a  6a00                 PUSH 0x0
1000:5e4c  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:5e50  6a7f                 PUSH 0x7f
1000:5e52  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5e56  16                   PUSH SS
1000:5e57  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:5e5b  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:5e5f  52                   PUSH DX
1000:5e60  8d56d2               LEA DX,[BP + -0x2e]
1000:5e63  16                   PUSH SS
1000:5e64  8ec1                 MOV CX,ES
1000:5e66  52                   PUSH DX
1000:5e67  268b37               MOV SI,word ptr ES:[BX]
1000:5e6a  51                   PUSH CX
1000:5e6b  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5e6f  53                   PUSH BX
1000:5e70  8d7ed2               LEA DI,[BP + -0x2e]
1000:5e73  26ff5c44             CALLF [SI + 0x44]
1000:5e77  c45ef0               LES BX,[BP + -0x10]
1000:5e7a  30e4                 XOR AH,AH
1000:5e7c  83c410               ADD SP,0x10
1000:5e7f  8866b9               MOV byte ptr [BP + -0x47],AH
1000:5e82  88a639ff             MOV byte ptr [BP + 0xff39],AH
1000:5e86  1e                   PUSH DS
1000:5e87  8cd0                 MOV AX,SS
1000:5e89  268b7718             MOV SI,word ptr ES:[BX + 0x18]
1000:5e8d  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:5e91  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:5e94  8ec0                 MOV AX,ES
1000:5e96  8eda                 MOV DX,DS
1000:5e98  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:5e9b  8d56d2               LEA DX,[BP + -0x2e]
1000:5e9e  8d7418               LEA SI,[SI + 0x18]
1000:5ea1  056800               ADD AX,0x68
1000:5ea4  a5                   MOVSW ES:DI,SI
1000:5ea5  a5                   MOVSW ES:DI,SI
1000:5ea6  a5                   MOVSW ES:DI,SI
1000:5ea7  a5                   MOVSW ES:DI,SI
1000:5ea8  1f                   POP DS
1000:5ea9  8b7efa               MOV DI,word ptr [BP + -0x6]
1000:5eac  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:5eaf  57                   PUSH DI
1000:5eb0  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:5eb4  50                   PUSH AX
1000:5eb5  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5eb9  16                   PUSH SS
1000:5eba  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:5ebe  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:5ec2  52                   PUSH DX
1000:5ec3  8ec1                 MOV CX,ES
1000:5ec5  51                   PUSH CX
1000:5ec6  268b37               MOV SI,word ptr ES:[BX]
1000:5ec9  53                   PUSH BX
1000:5eca  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:5ece  8d7ed2               LEA DI,[BP + -0x2e]
1000:5ed1  26ff5c34             CALLF [SI + 0x34]
1000:5ed5  c476f0               LES SI,[BP + -0x10]
1000:5ed8  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:5edb  83c40c               ADD SP,0xc
1000:5ede  8cd0                 MOV AX,SS
1000:5ee0  1e                   PUSH DS
1000:5ee1  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:5ee5  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:5ee9  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:5eec  8ec0                 MOV AX,ES
1000:5eee  8eda                 MOV DX,DS
1000:5ef0  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:5ef3  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:5ef6  8d7420               LEA SI,[SI + 0x20]
1000:5ef9  056c00               ADD AX,0x6c
1000:5efc  a5                   MOVSW ES:DI,SI
1000:5efd  a5                   MOVSW ES:DI,SI
1000:5efe  a5                   MOVSW ES:DI,SI
1000:5eff  a5                   MOVSW ES:DI,SI
1000:5f00  1f                   POP DS
1000:5f01  c47ef4               LES DI,[BP + -0xc]
1000:5f04  52                   PUSH DX
1000:5f05  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:5f09  8d56d2               LEA DX,[BP + -0x2e]
1000:5f0c  50                   PUSH AX
1000:5f0d  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5f11  16                   PUSH SS
1000:5f12  268b7524             MOV SI,word ptr ES:[DI + 0x24]
1000:5f16  268b4d26             MOV CX,word ptr ES:[DI + 0x26]
1000:5f1a  52                   PUSH DX
1000:5f1b  8ec1                 MOV CX,ES
1000:5f1d  51                   PUSH CX
1000:5f1e  268b1c               MOV BX,word ptr ES:[SI]
1000:5f21  56                   PUSH SI
1000:5f22  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:5f26  8d7ed2               LEA DI,[BP + -0x2e]
1000:5f29  26ff5f34             CALLF [BX + 0x34]
1000:5f2d  c476f0               LES SI,[BP + -0x10]
1000:5f30  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:5f33  83c40c               ADD SP,0xc
1000:5f36  8cd0                 MOV AX,SS
1000:5f38  1e                   PUSH DS
1000:5f39  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:5f3d  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:5f41  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:5f44  8ec0                 MOV AX,ES
1000:5f46  8eda                 MOV DX,DS
1000:5f48  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:5f4b  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:5f4e  8d7428               LEA SI,[SI + 0x28]
1000:5f51  057000               ADD AX,0x70
1000:5f54  a5                   MOVSW ES:DI,SI
1000:5f55  a5                   MOVSW ES:DI,SI
1000:5f56  a5                   MOVSW ES:DI,SI
1000:5f57  a5                   MOVSW ES:DI,SI
1000:5f58  1f                   POP DS
1000:5f59  c47ef4               LES DI,[BP + -0xc]
1000:5f5c  52                   PUSH DX
1000:5f5d  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:5f61  8d56d2               LEA DX,[BP + -0x2e]
1000:5f64  50                   PUSH AX
1000:5f65  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5f69  16                   PUSH SS
1000:5f6a  268b7524             MOV SI,word ptr ES:[DI + 0x24]
1000:5f6e  268b4d26             MOV CX,word ptr ES:[DI + 0x26]
1000:5f72  52                   PUSH DX
1000:5f73  8ec1                 MOV CX,ES
1000:5f75  51                   PUSH CX
1000:5f76  268b1c               MOV BX,word ptr ES:[SI]
1000:5f79  56                   PUSH SI
1000:5f7a  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:5f7e  8b7ef4               MOV DI,word ptr [BP + -0xc]
1000:5f81  26ff5f34             CALLF [BX + 0x34]
1000:5f85  c45ef4               LES BX,[BP + -0xc]
1000:5f88  83c40c               ADD SP,0xc
1000:5f8b  8d56e2               LEA DX,[BP + -0x1e]
1000:5f8e  16                   PUSH SS
1000:5f8f  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:5f93  52                   PUSH DX
1000:5f94  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:5f98  680810               PUSH 0x1008
1000:5f9b  268b7508             MOV SI,word ptr ES:[DI + 0x8]
1000:5f9f  268b4d0a             MOV CX,word ptr ES:[DI + 0xa]
1000:5fa3  688002               PUSH 0x280
1000:5fa6  8ec1                 MOV CX,ES
1000:5fa8  51                   PUSH CX
1000:5fa9  268b1c               MOV BX,word ptr ES:[SI]
1000:5fac  56                   PUSH SI
1000:5fad  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:5fb1  26ff1f               CALLF [BX]
1000:5fb4  83c40c               ADD SP,0xc
1000:5fb7  89c7                 MOV DI,AX
1000:5fb9  89d6                 MOV SI,DX
1000:5fbb  85d2                 TEST DX,DX
1000:5fbd  0f85a102             JNZ 0x1000:6262
1000:5fc1  85c0                 TEST AX,AX
1000:5fc3  0f859b02             JNZ 0x1000:6262
1000:5fc7  c45ee2               LES BX,[BP + -0x1e]
1000:5fca  8b76e2               MOV SI,word ptr [BP + -0x1e]
1000:5fcd  8d56de               LEA DX,[BP + -0x22]
1000:5fd0  16                   PUSH SS
1000:5fd1  8b4ee4               MOV CX,word ptr [BP + -0x1c]
1000:5fd4  52                   PUSH DX
1000:5fd5  268b1f               MOV BX,word ptr ES:[BX]
1000:5fd8  51                   PUSH CX
1000:5fd9  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:5fdd  56                   PUSH SI
1000:5fde  26ff5f18             CALLF [BX + 0x18]
1000:5fe2  83c408               ADD SP,0x8
1000:5fe5  89c7                 MOV DI,AX
1000:5fe7  89d6                 MOV SI,DX
1000:5fe9  85d2                 TEST DX,DX
1000:5feb  0f855802             JNZ 0x1000:6247
1000:5fef  85c0                 TEST AX,AX
1000:5ff1  0f855202             JNZ 0x1000:6247
1000:5ff5  c45ede               LES BX,[BP + -0x22]
1000:5ff8  8d56da               LEA DX,[BP + -0x26]
1000:5ffb  16                   PUSH SS
1000:5ffc  8b76de               MOV SI,word ptr [BP + -0x22]
1000:5fff  52                   PUSH DX
1000:6000  8d963aff             LEA DX,[BP + 0xff3a]
1000:6004  16                   PUSH SS
1000:6005  8b7ee0               MOV DI,word ptr [BP + -0x20]
1000:6008  52                   PUSH DX
1000:6009  268b1f               MOV BX,word ptr ES:[BX]
1000:600c  57                   PUSH DI
1000:600d  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:6011  56                   PUSH SI
1000:6012  26ff5f2c             CALLF [BX + 0x2c]
1000:6016  83c40c               ADD SP,0xc
1000:6019  89c7                 MOV DI,AX
1000:601b  89d6                 MOV SI,DX
1000:601d  85d2                 TEST DX,DX
1000:601f  0f850d02             JNZ 0x1000:6230
1000:6023  85c0                 TEST AX,AX
1000:6025  0f850702             JNZ 0x1000:6230
1000:6029  8e46dc               MOV ES,word ptr [BP + -0x24]
1000:602c  8d56e6               LEA DX,[BP + -0x1a]
1000:602f  16                   PUSH SS
1000:6030  8b76da               MOV SI,word ptr [BP + -0x26]
1000:6033  52                   PUSH DX
1000:6034  8d96bafe             LEA DX,[BP + 0xfeba]
1000:6038  16                   PUSH SS
1000:6039  8b5eda               MOV BX,word ptr [BP + -0x26]
1000:603c  52                   PUSH DX
1000:603d  8b56dc               MOV DX,word ptr [BP + -0x24]
1000:6040  268b34               MOV SI,word ptr ES:[SI]
1000:6043  52                   PUSH DX
1000:6044  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:6048  53                   PUSH BX
1000:6049  26ff5c30             CALLF [SI + 0x30]
1000:604d  83c40c               ADD SP,0xc
1000:6050  89c7                 MOV DI,AX
1000:6052  89d6                 MOV SI,DX
1000:6054  85d2                 TEST DX,DX
1000:6056  0f85bb01             JNZ 0x1000:6215
1000:605a  85c0                 TEST AX,AX
1000:605c  0f85b501             JNZ 0x1000:6215
1000:6060  c45eda               LES BX,[BP + -0x26]
1000:6063  8b76da               MOV SI,word ptr [BP + -0x26]
1000:6066  8d56ea               LEA DX,[BP + -0x16]
1000:6069  16                   PUSH SS
1000:606a  8b4ee8               MOV CX,word ptr [BP + -0x18]
1000:606d  52                   PUSH DX
1000:606e  268b1f               MOV BX,word ptr ES:[BX]
1000:6071  51                   PUSH CX
1000:6072  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:6076  8b76e6               MOV SI,word ptr [BP + -0x1a]
1000:6079  56                   PUSH SI
1000:607a  8b7edc               MOV DI,word ptr [BP + -0x24]
1000:607d  57                   PUSH DI
1000:607e  8b46da               MOV AX,word ptr [BP + -0x26]
1000:6081  50                   PUSH AX
1000:6082  26ff5f34             CALLF [BX + 0x34]
1000:6086  83c40c               ADD SP,0xc
1000:6089  89c7                 MOV DI,AX
1000:608b  89d6                 MOV SI,DX
1000:608d  85d2                 TEST DX,DX
1000:608f  0f858201             JNZ 0x1000:6215
1000:6093  85c0                 TEST AX,AX
1000:6095  0f857c01             JNZ 0x1000:6215
1000:6099  c47ef4               LES DI,[BP + -0xc]
1000:609c  8d56ba               LEA DX,[BP + -0x46]
1000:609f  16                   PUSH SS
1000:60a0  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:60a3  52                   PUSH DX
1000:60a4  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:60a8  1e                   PUSH DS
1000:60a9  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:60ad  68e814               PUSH 0x14e8
1000:60b0  268b4d26             MOV CX,word ptr ES:[DI + 0x26]
1000:60b4  268b7524             MOV SI,word ptr ES:[DI + 0x24]
1000:60b8  51                   PUSH CX
1000:60b9  8ec1                 MOV CX,ES
1000:60bb  56                   PUSH SI
1000:60bc  26c41c               LES BX,ES:[SI]
1000:60bf  26ff5f20             CALLF [BX + 0x20]
1000:60c3  83c40c               ADD SP,0xc
1000:60c6  89c7                 MOV DI,AX
1000:60c8  89d6                 MOV SI,DX
1000:60ca  85d2                 TEST DX,DX
1000:60cc  7535                 JNZ 0x1000:6103
1000:60ce  85c0                 TEST AX,AX
1000:60d0  7531                 JNZ 0x1000:6103
1000:60d2  c47ef4               LES DI,[BP + -0xc]
1000:60d5  8d56be               LEA DX,[BP + -0x42]
1000:60d8  16                   PUSH SS
1000:60d9  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:60dc  52                   PUSH DX
1000:60dd  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:60e1  1e                   PUSH DS
1000:60e2  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:60e6  68ee14               PUSH 0x14ee
1000:60e9  268b4d26             MOV CX,word ptr ES:[DI + 0x26]
1000:60ed  268b7524             MOV SI,word ptr ES:[DI + 0x24]
1000:60f1  51                   PUSH CX
1000:60f2  8ec1                 MOV CX,ES
1000:60f4  56                   PUSH SI
1000:60f5  26c41c               LES BX,ES:[SI]
1000:60f8  26ff5f20             CALLF [BX + 0x20]
1000:60fc  83c40c               ADD SP,0xc
1000:60ff  89c7                 MOV DI,AX
1000:6101  89d6                 MOV SI,DX
1000:6103  85f6                 TEST SI,SI
1000:6105  0f85f100             JNZ 0x1000:61fa
1000:6109  85ff                 TEST DI,DI
1000:610b  0f85eb00             JNZ 0x1000:61fa
1000:610f  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:6112  8d56ba               LEA DX,[BP + -0x46]
1000:6115  16                   PUSH SS
1000:6116  8b7ef4               MOV DI,word ptr [BP + -0xc]
1000:6119  52                   PUSH DX
1000:611a  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:611d  6a00                 PUSH 0x0
1000:611f  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:6123  6a00                 PUSH 0x0
1000:6125  8b56c0               MOV DX,word ptr [BP + -0x40]
1000:6128  6a00                 PUSH 0x0
1000:612a  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:612e  6a00                 PUSH 0x0
1000:6130  268b7530             MOV SI,word ptr ES:[DI + 0x30]
1000:6134  6a00                 PUSH 0x0
1000:6136  268b4d32             MOV CX,word ptr ES:[DI + 0x32]
1000:613a  6a00                 PUSH 0x0
1000:613c  8b7ebe               MOV DI,word ptr [BP + -0x42]
1000:613f  52                   PUSH DX
1000:6140  8b46bc               MOV AX,word ptr [BP + -0x44]
1000:6143  57                   PUSH DI
1000:6144  8b56ba               MOV DX,word ptr [BP + -0x46]
1000:6147  50                   PUSH AX
1000:6148  8ec1                 MOV CX,ES
1000:614a  52                   PUSH DX
1000:614b  268b1c               MOV BX,word ptr ES:[SI]
1000:614e  51                   PUSH CX
1000:614f  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:6153  56                   PUSH SI
1000:6154  26ff5f14             CALLF [BX + 0x14]
1000:6158  83c41c               ADD SP,0x1c
1000:615b  89c7                 MOV DI,AX
1000:615d  89d6                 MOV SI,DX
1000:615f  85d2                 TEST DX,DX
1000:6161  0f859500             JNZ 0x1000:61fa
1000:6165  85c0                 TEST AX,AX
1000:6167  0f858f00             JNZ 0x1000:61fa
1000:616b  8e46ec               MOV ES,word ptr [BP + -0x14]
1000:616e  8d56ba               LEA DX,[BP + -0x46]
1000:6171  16                   PUSH SS
1000:6172  8b5eea               MOV BX,word ptr [BP + -0x16]
1000:6175  52                   PUSH DX
1000:6176  26c437               LES SI,ES:[BX]
1000:6179  8b5eec               MOV BX,word ptr [BP + -0x14]
1000:617c  53                   PUSH BX
1000:617d  8b4eea               MOV CX,word ptr [BP + -0x16]
1000:6180  51                   PUSH CX
1000:6181  26ff5c14             CALLF [SI + 0x14]
1000:6185  83c408               ADD SP,0x8
1000:6188  89c7                 MOV DI,AX
1000:618a  89d6                 MOV SI,DX
1000:618c  85d2                 TEST DX,DX
1000:618e  756a                 JNZ 0x1000:61fa
1000:6190  85c0                 TEST AX,AX
1000:6192  7566                 JNZ 0x1000:61fa
1000:6194  8b46c2               MOV AX,word ptr [BP + -0x3e]
1000:6197  50                   PUSH AX
1000:6198  9a0c002010           CALLF 0x1020:000c
1000:619d  85d2                 TEST DX,DX
1000:619f  7504                 JNZ 0x1000:61a5
1000:61a1  85c0                 TEST AX,AX
1000:61a3  7455                 JZ 0x1000:61fa
1000:61a5  c45ef8               LES BX,[BP + -0x8]
1000:61a8  268b4f44             MOV CX,word ptr ES:[BX + 0x44]
1000:61ac  894eee               MOV word ptr [BP + -0x12],CX
1000:61af  268b4f46             MOV CX,word ptr ES:[BX + 0x46]
1000:61b3  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:61b6  0e                   PUSH CS
1000:61b7  e81643               CALL 0x1000:a4d0
1000:61ba  90                   NOP
1000:61bb  c45ef8               LES BX,[BP + -0x8]
1000:61be  268b573e             MOV DX,word ptr ES:[BX + 0x3e]
1000:61c2  268b4f3c             MOV CX,word ptr ES:[BX + 0x3c]
1000:61c6  52                   PUSH DX
1000:61c7  268b4746             MOV AX,word ptr ES:[BX + 0x46]
1000:61cb  51                   PUSH CX
1000:61cc  268b5744             MOV DX,word ptr ES:[BX + 0x44]
1000:61d0  50                   PUSH AX
1000:61d1  83c23c               ADD DX,0x3c
1000:61d4  52                   PUSH DX
1000:61d5  26c747640100         MOV word ptr ES:[BX + 0x64],0x1
1000:61db  6a06                 PUSH 0x6
1000:61dd  26c747660000         MOV word ptr ES:[BX + 0x66],0x0
1000:61e3  0e                   PUSH CS
1000:61e4  3ee8d8c6             CALL 0x1000:28c0
1000:61e8  c45ef8               LES BX,[BP + -0x8]
1000:61eb  26c7477c0100         MOV word ptr ES:[BX + 0x7c],0x1
1000:61f1  8b46c2               MOV AX,word ptr [BP + -0x3e]
1000:61f4  50                   PUSH AX
1000:61f5  9a10002010           CALLF 0x1020:0010
1000:61fa  8e46ec               MOV ES,word ptr [BP + -0x14]
1000:61fd  8b56ec               MOV DX,word ptr [BP + -0x14]
1000:6200  8b5eea               MOV BX,word ptr [BP + -0x16]
1000:6203  52                   PUSH DX
1000:6204  268b07               MOV AX,word ptr ES:[BX]
1000:6207  53                   PUSH BX
1000:6208  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:620c  89c3                 MOV BX,AX
1000:620e  26ff5f08             CALLF [BX + 0x8]
1000:6212  83c404               ADD SP,0x4
1000:6215  8e46dc               MOV ES,word ptr [BP + -0x24]
1000:6218  8b4edc               MOV CX,word ptr [BP + -0x24]
1000:621b  8b5eda               MOV BX,word ptr [BP + -0x26]
1000:621e  51                   PUSH CX
1000:621f  268b07               MOV AX,word ptr ES:[BX]
1000:6222  53                   PUSH BX
1000:6223  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:6227  89c3                 MOV BX,AX
1000:6229  26ff5f08             CALLF [BX + 0x8]
1000:622d  83c404               ADD SP,0x4
1000:6230  c45ede               LES BX,[BP + -0x22]
1000:6233  26c407               LES AX,ES:[BX]
1000:6236  8b5ee0               MOV BX,word ptr [BP + -0x20]
1000:6239  53                   PUSH BX
1000:623a  8b4ede               MOV CX,word ptr [BP + -0x22]
1000:623d  51                   PUSH CX
1000:623e  89c3                 MOV BX,AX
1000:6240  26ff5f08             CALLF [BX + 0x8]
1000:6244  83c404               ADD SP,0x4
1000:6247  8e46e4               MOV ES,word ptr [BP + -0x1c]
1000:624a  8b56e4               MOV DX,word ptr [BP + -0x1c]
1000:624d  8b5ee2               MOV BX,word ptr [BP + -0x1e]
1000:6250  52                   PUSH DX
1000:6251  268b07               MOV AX,word ptr ES:[BX]
1000:6254  53                   PUSH BX
1000:6255  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:6259  89c3                 MOV BX,AX
1000:625b  26ff5f08             CALLF [BX + 0x8]
1000:625f  83c404               ADD SP,0x4
1000:6262  85f6                 TEST SI,SI
1000:6264  751d                 JNZ 0x1000:6283
1000:6266  85ff                 TEST DI,DI
1000:6268  7519                 JNZ 0x1000:6283
1000:626a  c45ef8               LES BX,[BP + -0x8]
1000:626d  268b4746             MOV AX,word ptr ES:[BX + 0x46]
1000:6271  268b5744             MOV DX,word ptr ES:[BX + 0x44]
1000:6275  85c0                 TEST AX,AX
1000:6277  7504                 JNZ 0x1000:627d
1000:6279  85d2                 TEST DX,DX
1000:627b  7406                 JZ 0x1000:6283
1000:627d  26c7477a0100         MOV word ptr ES:[BX + 0x7a],0x1
1000:6283  89f8                 MOV AX,DI
1000:6285  89f2                 MOV DX,SI
1000:6287  8d66fc               LEA SP,[BP + -0x4]
1000:628a  5f                   POP DI
1000:628b  5e                   POP SI
1000:628c  5d                   POP BP
1000:628d  4d                   DEC BP
1000:628e  cb                   RETF
; undefined 1 bytes at 1000:628f

; ==== FUNCTION FUN_1000_6290 entry=1000:6290 sig=undefined2 __cdecl16far FUN_1000_6290(void)
1000:6290  45                   INC BP
1000:6291  55                   PUSH BP
1000:6292  89e5                 MOV BP,SP
1000:6294  56                   PUSH SI
1000:6295  57                   PUSH DI
1000:6296  81ec7004             SUB SP,0x470
1000:629a  89c7                 MOV DI,AX
1000:629c  8956f8               MOV word ptr [BP + -0x8],DX
1000:629f  895ef4               MOV word ptr [BP + -0xc],BX
1000:62a2  894ef6               MOV word ptr [BP + -0xa],CX
1000:62a5  8ec2                 MOV DX,ES
1000:62a7  268b4506             MOV AX,word ptr ES:[DI + 0x6]
1000:62ab  268b7504             MOV SI,word ptr ES:[DI + 0x4]
1000:62af  8ec0                 MOV AX,ES
1000:62b1  8946fa               MOV word ptr [BP + -0x6],AX
1000:62b4  268b544a             MOV DX,word ptr ES:[SI + 0x4a]
1000:62b8  268b4448             MOV AX,word ptr ES:[SI + 0x48]
1000:62bc  85d2                 TEST DX,DX
1000:62be  750b                 JNZ 0x1000:62cb
1000:62c0  85c0                 TEST AX,AX
1000:62c2  7507                 JNZ 0x1000:62cb
1000:62c4  31c0                 XOR AX,AX
1000:62c6  31d2                 XOR DX,DX
1000:62c8  e9f602               JMP 0x1000:65c1
1000:62cb  52                   PUSH DX
1000:62cc  50                   PUSH AX
1000:62cd  16                   PUSH SS
1000:62ce  8d568c               LEA DX,[BP + -0x74]
1000:62d1  52                   PUSH DX
1000:62d2  0e                   PUSH CS
1000:62d3  e8daaa               CALL 0x1000:0db0
1000:62d6  90                   NOP
1000:62d7  8b4692               MOV AX,word ptr [BP + -0x6e]
1000:62da  8b4e90               MOV CX,word ptr [BP + -0x70]
1000:62dd  09c8                 OR AX,CX
1000:62df  7513                 JNZ 0x1000:62f4
1000:62e1  1e                   PUSH DS
1000:62e2  681212               PUSH 0x1212
1000:62e5  16                   PUSH SS
1000:62e6  8d56d8               LEA DX,[BP + -0x28]
1000:62e9  52                   PUSH DX
1000:62ea  9af4002010           CALLF 0x1020:00f4
1000:62ef  83c408               ADD SP,0x8
1000:62f2  eb36                 JMP 0x1000:632a
1000:62f4  b8a086               MOV AX,0x86a0
1000:62f7  ba0100               MOV DX,0x1
1000:62fa  89cb                 MOV BX,CX
1000:62fc  8b4e92               MOV CX,word ptr [BP + -0x6e]
1000:62ff  0e                   PUSH CS
1000:6300  3ee8cc02             CALL 0x1000:65d0
1000:6304  8b5e90               MOV BX,word ptr [BP + -0x70]
1000:6307  8b4e92               MOV CX,word ptr [BP + -0x6e]
1000:630a  52                   PUSH DX
1000:630b  ba0100               MOV DX,0x1
1000:630e  50                   PUSH AX
1000:630f  b8a086               MOV AX,0x86a0
1000:6312  0e                   PUSH CS
1000:6313  e8fa02               CALL 0x1000:6610
1000:6316  90                   NOP
1000:6317  52                   PUSH DX
1000:6318  50                   PUSH AX
1000:6319  1e                   PUSH DS
1000:631a  682812               PUSH 0x1228
1000:631d  16                   PUSH SS
1000:631e  8d56d8               LEA DX,[BP + -0x28]
1000:6321  52                   PUSH DX
1000:6322  9af4002010           CALLF 0x1020:00f4
1000:6327  83c410               ADD SP,0x10
1000:632a  8b5ebc               MOV BX,word ptr [BP + -0x44]
1000:632d  8b4ebe               MOV CX,word ptr [BP + -0x42]
1000:6330  b8e803               MOV AX,0x3e8
1000:6333  31d2                 XOR DX,DX
1000:6335  0e                   PUSH CS
1000:6336  3ee89602             CALL 0x1000:65d0
1000:633a  8b5ebc               MOV BX,word ptr [BP + -0x44]
1000:633d  52                   PUSH DX
1000:633e  8b4ebe               MOV CX,word ptr [BP + -0x42]
1000:6341  50                   PUSH AX
1000:6342  31d2                 XOR DX,DX
1000:6344  b8e803               MOV AX,0x3e8
1000:6347  0e                   PUSH CS
1000:6348  3ee8c402             CALL 0x1000:6610
1000:634c  8b5eb8               MOV BX,word ptr [BP + -0x48]
1000:634f  52                   PUSH DX
1000:6350  8b4eba               MOV CX,word ptr [BP + -0x46]
1000:6353  50                   PUSH AX
1000:6354  8b46c6               MOV AX,word ptr [BP + -0x3a]
1000:6357  8b56c4               MOV DX,word ptr [BP + -0x3c]
1000:635a  50                   PUSH AX
1000:635b  b8e803               MOV AX,0x3e8
1000:635e  52                   PUSH DX
1000:635f  31d2                 XOR DX,DX
1000:6361  0e                   PUSH CS
1000:6362  3ee86a02             CALL 0x1000:65d0
1000:6366  8b5eb8               MOV BX,word ptr [BP + -0x48]
1000:6369  52                   PUSH DX
1000:636a  8b4eba               MOV CX,word ptr [BP + -0x46]
1000:636d  50                   PUSH AX
1000:636e  31d2                 XOR DX,DX
1000:6370  b8e803               MOV AX,0x3e8
1000:6373  0e                   PUSH CS
1000:6374  3ee89802             CALL 0x1000:6610
1000:6378  8b5ec2               MOV BX,word ptr [BP + -0x3e]
1000:637b  8b4ec0               MOV CX,word ptr [BP + -0x40]
1000:637e  52                   PUSH DX
1000:637f  8b56b2               MOV DX,word ptr [BP + -0x4e]
1000:6382  50                   PUSH AX
1000:6383  8b46b0               MOV AX,word ptr [BP + -0x50]
1000:6386  53                   PUSH BX
1000:6387  bb6400               MOV BX,0x64
1000:638a  51                   PUSH CX
1000:638b  31c9                 XOR CX,CX
1000:638d  0e                   PUSH CS
1000:638e  3ee8fe9e             CALL 0x1000:0290
1000:6392  8b5e8c               MOV BX,word ptr [BP + -0x74]
1000:6395  8b4e8e               MOV CX,word ptr [BP + -0x72]
1000:6398  0e                   PUSH CS
1000:6399  e83402               CALL 0x1000:65d0
1000:639c  90                   NOP
1000:639d  bb6400               MOV BX,0x64
1000:63a0  52                   PUSH DX
1000:63a1  31c9                 XOR CX,CX
1000:63a3  8b56b2               MOV DX,word ptr [BP + -0x4e]
1000:63a6  50                   PUSH AX
1000:63a7  8b46b0               MOV AX,word ptr [BP + -0x50]
1000:63aa  0e                   PUSH CS
1000:63ab  e8e29e               CALL 0x1000:0290
1000:63ae  90                   NOP
1000:63af  8b5e8c               MOV BX,word ptr [BP + -0x74]
1000:63b2  8b4e8e               MOV CX,word ptr [BP + -0x72]
1000:63b5  0e                   PUSH CS
1000:63b6  3ee85602             CALL 0x1000:6610
1000:63ba  bb6400               MOV BX,0x64
1000:63bd  52                   PUSH DX
1000:63be  31c9                 XOR CX,CX
1000:63c0  8b56aa               MOV DX,word ptr [BP + -0x56]
1000:63c3  50                   PUSH AX
1000:63c4  8b46a8               MOV AX,word ptr [BP + -0x58]
1000:63c7  0e                   PUSH CS
1000:63c8  3ee8c49e             CALL 0x1000:0290
1000:63cc  8b5e8c               MOV BX,word ptr [BP + -0x74]
1000:63cf  8b4e8e               MOV CX,word ptr [BP + -0x72]
1000:63d2  0e                   PUSH CS
1000:63d3  e8fa01               CALL 0x1000:65d0
1000:63d6  90                   NOP
1000:63d7  bb6400               MOV BX,0x64
1000:63da  52                   PUSH DX
1000:63db  31c9                 XOR CX,CX
1000:63dd  8b56aa               MOV DX,word ptr [BP + -0x56]
1000:63e0  50                   PUSH AX
1000:63e1  8b46a8               MOV AX,word ptr [BP + -0x58]
1000:63e4  0e                   PUSH CS
1000:63e5  e8a89e               CALL 0x1000:0290
1000:63e8  90                   NOP
1000:63e9  8b5e8c               MOV BX,word ptr [BP + -0x74]
1000:63ec  8b4e8e               MOV CX,word ptr [BP + -0x72]
1000:63ef  0e                   PUSH CS
1000:63f0  3ee81c02             CALL 0x1000:6610
1000:63f4  bb6400               MOV BX,0x64
1000:63f7  52                   PUSH DX
1000:63f8  31c9                 XOR CX,CX
1000:63fa  8b56a6               MOV DX,word ptr [BP + -0x5a]
1000:63fd  50                   PUSH AX
1000:63fe  8b46a4               MOV AX,word ptr [BP + -0x5c]
1000:6401  0e                   PUSH CS
1000:6402  3ee88a9e             CALL 0x1000:0290
1000:6406  8b5e8c               MOV BX,word ptr [BP + -0x74]
1000:6409  8b4e8e               MOV CX,word ptr [BP + -0x72]
1000:640c  0e                   PUSH CS
1000:640d  e8c001               CALL 0x1000:65d0
1000:6410  90                   NOP
1000:6411  bb6400               MOV BX,0x64
1000:6414  52                   PUSH DX
1000:6415  31c9                 XOR CX,CX
1000:6417  8b56a6               MOV DX,word ptr [BP + -0x5a]
1000:641a  50                   PUSH AX
1000:641b  8b46a4               MOV AX,word ptr [BP + -0x5c]
1000:641e  0e                   PUSH CS
1000:641f  e86e9e               CALL 0x1000:0290
1000:6422  90                   NOP
1000:6423  8b5e8c               MOV BX,word ptr [BP + -0x74]
1000:6426  8b4e8e               MOV CX,word ptr [BP + -0x72]
1000:6429  0e                   PUSH CS
1000:642a  3ee8e201             CALL 0x1000:6610
1000:642e  bb6400               MOV BX,0x64
1000:6431  52                   PUSH DX
1000:6432  31c9                 XOR CX,CX
1000:6434  8b56ae               MOV DX,word ptr [BP + -0x52]
1000:6437  50                   PUSH AX
1000:6438  8b46ac               MOV AX,word ptr [BP + -0x54]
1000:643b  0e                   PUSH CS
1000:643c  3ee8509e             CALL 0x1000:0290
1000:6440  8b5e8c               MOV BX,word ptr [BP + -0x74]
1000:6443  8b4e8e               MOV CX,word ptr [BP + -0x72]
1000:6446  0e                   PUSH CS
1000:6447  e88601               CALL 0x1000:65d0
1000:644a  90                   NOP
1000:644b  bb6400               MOV BX,0x64
1000:644e  52                   PUSH DX
1000:644f  31c9                 XOR CX,CX
1000:6451  8b56ae               MOV DX,word ptr [BP + -0x52]
1000:6454  50                   PUSH AX
1000:6455  8b46ac               MOV AX,word ptr [BP + -0x54]
1000:6458  0e                   PUSH CS
1000:6459  e8349e               CALL 0x1000:0290
1000:645c  90                   NOP
1000:645d  8b5e8c               MOV BX,word ptr [BP + -0x74]
1000:6460  8b4e8e               MOV CX,word ptr [BP + -0x72]
1000:6463  0e                   PUSH CS
1000:6464  3ee8a801             CALL 0x1000:6610
1000:6468  52                   PUSH DX
1000:6469  8b5ed2               MOV BX,word ptr [BP + -0x2e]
1000:646c  50                   PUSH AX
1000:646d  8b46d6               MOV AX,word ptr [BP + -0x2a]
1000:6470  8b56d4               MOV DX,word ptr [BP + -0x2c]
1000:6473  50                   PUSH AX
1000:6474  8b4ed0               MOV CX,word ptr [BP + -0x30]
1000:6477  52                   PUSH DX
1000:6478  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:647b  53                   PUSH BX
1000:647c  8b46ce               MOV AX,word ptr [BP + -0x32]
1000:647f  51                   PUSH CX
1000:6480  8b56cc               MOV DX,word ptr [BP + -0x34]
1000:6483  50                   PUSH AX
1000:6484  8b5eb6               MOV BX,word ptr [BP + -0x4a]
1000:6487  52                   PUSH DX
1000:6488  8b4eb4               MOV CX,word ptr [BP + -0x4c]
1000:648b  53                   PUSH BX
1000:648c  26c45c48             LES BX,ES:[SI + 0x48]
1000:6490  51                   PUSH CX
1000:6491  268b97a603           MOV DX,word ptr ES:[BX + 0x3a6]
1000:6496  52                   PUSH DX
1000:6497  268b8fa403           MOV CX,word ptr ES:[BX + 0x3a4]
1000:649c  51                   PUSH CX
1000:649d  268b97a203           MOV DX,word ptr ES:[BX + 0x3a2]
1000:64a2  8b46ca               MOV AX,word ptr [BP + -0x36]
1000:64a5  52                   PUSH DX
1000:64a6  268b8fa003           MOV CX,word ptr ES:[BX + 0x3a0]
1000:64ab  8b56c8               MOV DX,word ptr [BP + -0x38]
1000:64ae  51                   PUSH CX
1000:64af  bbe803               MOV BX,0x3e8
1000:64b2  50                   PUSH AX
1000:64b3  31c9                 XOR CX,CX
1000:64b5  8b4694               MOV AX,word ptr [BP + -0x6c]
1000:64b8  52                   PUSH DX
1000:64b9  8b5696               MOV DX,word ptr [BP + -0x6a]
1000:64bc  0e                   PUSH CS
1000:64bd  e81001               CALL 0x1000:65d0
1000:64c0  90                   NOP
1000:64c1  bbe803               MOV BX,0x3e8
1000:64c4  52                   PUSH DX
1000:64c5  31c9                 XOR CX,CX
1000:64c7  8b5696               MOV DX,word ptr [BP + -0x6a]
1000:64ca  50                   PUSH AX
1000:64cb  8b4694               MOV AX,word ptr [BP + -0x6c]
1000:64ce  0e                   PUSH CS
1000:64cf  e83e01               CALL 0x1000:6610
1000:64d2  90                   NOP
1000:64d3  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:64d6  bbe803               MOV BX,0x3e8
1000:64d9  52                   PUSH DX
1000:64da  31c9                 XOR CX,CX
1000:64dc  50                   PUSH AX
1000:64dd  268b948a00           MOV DX,word ptr ES:[SI + 0x8a]
1000:64e2  268b848800           MOV AX,word ptr ES:[SI + 0x88]
1000:64e7  0e                   PUSH CS
1000:64e8  3ee82401             CALL 0x1000:6610
1000:64ec  8b5ea2               MOV BX,word ptr [BP + -0x5e]
1000:64ef  8b4ea0               MOV CX,word ptr [BP + -0x60]
1000:64f2  52                   PUSH DX
1000:64f3  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:64f6  50                   PUSH AX
1000:64f7  8b569c               MOV DX,word ptr [BP + -0x64]
1000:64fa  53                   PUSH BX
1000:64fb  8b469e               MOV AX,word ptr [BP + -0x62]
1000:64fe  51                   PUSH CX
1000:64ff  8b5e9a               MOV BX,word ptr [BP + -0x66]
1000:6502  50                   PUSH AX
1000:6503  8b4e98               MOV CX,word ptr [BP + -0x68]
1000:6506  52                   PUSH DX
1000:6507  268b848800           MOV AX,word ptr ES:[SI + 0x88]
1000:650c  53                   PUSH BX
1000:650d  8946f0               MOV word ptr [BP + -0x10],AX
1000:6510  89da                 MOV DX,BX
1000:6512  bbe803               MOV BX,0x3e8
1000:6515  268b848a00           MOV AX,word ptr ES:[SI + 0x8a]
1000:651a  51                   PUSH CX
1000:651b  8946f2               MOV word ptr [BP + -0xe],AX
1000:651e  89c8                 MOV AX,CX
1000:6520  31c9                 XOR CX,CX
1000:6522  0e                   PUSH CS
1000:6523  e86a9d               CALL 0x1000:0290
1000:6526  90                   NOP
1000:6527  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:652a  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:652d  0e                   PUSH CS
1000:652e  3ee89e00             CALL 0x1000:65d0
1000:6532  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:6535  bbe803               MOV BX,0x3e8
1000:6538  52                   PUSH DX
1000:6539  31c9                 XOR CX,CX
1000:653b  50                   PUSH AX
1000:653c  268b848800           MOV AX,word ptr ES:[SI + 0x88]
1000:6541  8b569a               MOV DX,word ptr [BP + -0x66]
1000:6544  8946f2               MOV word ptr [BP + -0xe],AX
1000:6547  8b4698               MOV AX,word ptr [BP + -0x68]
1000:654a  268bb48a00           MOV SI,word ptr ES:[SI + 0x8a]
1000:654f  0e                   PUSH CS
1000:6550  3ee83c9d             CALL 0x1000:0290
1000:6554  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:6557  89f1                 MOV CX,SI
1000:6559  0e                   PUSH CS
1000:655a  3ee8b200             CALL 0x1000:6610
1000:655e  52                   PUSH DX
1000:655f  50                   PUSH AX
1000:6560  16                   PUSH SS
1000:6561  8d56d8               LEA DX,[BP + -0x28]
1000:6564  52                   PUSH DX
1000:6565  1e                   PUSH DS
1000:6566  683012               PUSH 0x1230
1000:6569  16                   PUSH SS
1000:656a  8d968cfb             LEA DX,[BP + 0xfb8c]
1000:656e  52                   PUSH DX
1000:656f  9af4002010           CALLF 0x1020:00f4
1000:6574  81c48000             ADD SP,0x80
1000:6578  3d0004               CMP AX,0x400
1000:657b  7e0e                 JLE 0x1000:658b
1000:657d  b80200               MOV AX,0x2
1000:6580  ba0480               MOV DX,0x8004
1000:6583  8d66fc               LEA SP,[BP + -0x4]
1000:6586  5f                   POP DI
1000:6587  5e                   POP SI
1000:6588  5d                   POP BP
1000:6589  4d                   DEC BP
1000:658a  cb                   RETF
1000:658b  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:658e  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:6591  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:6594  050c00               ADD AX,0xc
1000:6597  52                   PUSH DX
1000:6598  268b7504             MOV SI,word ptr ES:[DI + 0x4]
1000:659c  8d968cfb             LEA DX,[BP + 0xfb8c]
1000:65a0  50                   PUSH AX
1000:65a1  268e4506             MOV ES,word ptr ES:[DI + 0x6]
1000:65a5  16                   PUSH SS
1000:65a6  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:65aa  268b7c26             MOV DI,word ptr ES:[SI + 0x26]
1000:65ae  52                   PUSH DX
1000:65af  8ec7                 MOV DI,ES
1000:65b1  57                   PUSH DI
1000:65b2  268b37               MOV SI,word ptr ES:[BX]
1000:65b5  53                   PUSH BX
1000:65b6  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:65ba  26ff5c64             CALLF [SI + 0x64]
1000:65be  83c40c               ADD SP,0xc
1000:65c1  8d66fc               LEA SP,[BP + -0x4]
1000:65c4  5f                   POP DI
1000:65c5  5e                   POP SI
1000:65c6  5d                   POP BP
1000:65c7  4d                   DEC BP
1000:65c8  cb                   RETF
; undefined 7 bytes at 1000:65c9

; ==== FUNCTION FUN_1000_65d0 entry=1000:65d0 sig=undefined __cdecl16far FUN_1000_65d0(void)
1000:65d0  56                   PUSH SI
1000:65d1  57                   PUSH DI
1000:65d2  89df                 MOV DI,BX
1000:65d4  89ce                 MOV SI,CX
1000:65d6  89cb                 MOV BX,CX
1000:65d8  09fb                 OR BX,DI
1000:65da  7505                 JNZ 0x1000:65e1
1000:65dc  bf0100               MOV DI,0x1
1000:65df  31ce                 XOR SI,CX
1000:65e1  89fb                 MOV BX,DI
1000:65e3  89f1                 MOV CX,SI
1000:65e5  0e                   PUSH CS
1000:65e6  3ee83b9d             CALL 0x1000:0325
1000:65ea  89d8                 MOV AX,BX
1000:65ec  89ca                 MOV DX,CX
1000:65ee  bb0a00               MOV BX,0xa
1000:65f1  31c9                 XOR CX,CX
1000:65f3  0e                   PUSH CS
1000:65f4  3ee8989c             CALL 0x1000:0290
1000:65f8  89fb                 MOV BX,DI
1000:65fa  89f1                 MOV CX,SI
1000:65fc  0e                   PUSH CS
1000:65fd  e8259d               CALL 0x1000:0325
1000:6600  90                   NOP
1000:6601  5f                   POP DI
1000:6602  5e                   POP SI
1000:6603  cb                   RETF
; undefined 12 bytes at 1000:6604

; ==== FUNCTION FUN_1000_6610 entry=1000:6610 sig=undefined __cdecl16far FUN_1000_6610(void)
1000:6610  56                   PUSH SI
1000:6611  89ce                 MOV SI,CX
1000:6613  09de                 OR SI,BX
1000:6615  7505                 JNZ 0x1000:661c
1000:6617  bb0100               MOV BX,0x1
1000:661a  31c9                 XOR CX,CX
1000:661c  0e                   PUSH CS
1000:661d  e8059d               CALL 0x1000:0325
1000:6620  90                   NOP
1000:6621  5e                   POP SI
1000:6622  cb                   RETF
; undefined 13 bytes at 1000:6623

; ==== FUNCTION FUN_1000_6630 entry=1000:6630 sig=undefined2 __cdecl16far FUN_1000_6630(void)
1000:6630  45                   INC BP
1000:6631  55                   PUSH BP
1000:6632  89e5                 MOV BP,SP
1000:6634  56                   PUSH SI
1000:6635  57                   PUSH DI
1000:6636  83ec20               SUB SP,0x20
1000:6639  89c6                 MOV SI,AX
1000:663b  8956fa               MOV word ptr [BP + -0x6],DX
1000:663e  895ef4               MOV word ptr [BP + -0xc],BX
1000:6641  89cf                 MOV DI,CX
1000:6643  8ec2                 MOV DX,ES
1000:6645  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:6649  8946f8               MOV word ptr [BP + -0x8],AX
1000:664c  a18c08               MOV AX,[0x88c]
1000:664f  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:6653  8946ee               MOV word ptr [BP + -0x12],AX
1000:6656  a18e08               MOV AX,[0x88e]
1000:6659  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:665c  8946f0               MOV word ptr [BP + -0x10],AX
1000:665f  268b5774             MOV DX,word ptr ES:[BX + 0x74]
1000:6663  895ef6               MOV word ptr [BP + -0xa],BX
1000:6666  85d2                 TEST DX,DX
1000:6668  7474                 JZ 0x1000:66de
1000:666a  16                   PUSH SS
1000:666b  8d56dc               LEA DX,[BP + -0x24]
1000:666e  52                   PUSH DX
1000:666f  6a00                 PUSH 0x0
1000:6671  6a00                 PUSH 0x0
1000:6673  6a00                 PUSH 0x0
1000:6675  6a01                 PUSH 0x1
1000:6677  9ab4002010           CALLF 0x1020:00b4
1000:667c  85c0                 TEST AX,AX
1000:667e  7416                 JZ 0x1000:6696
1000:6680  16                   PUSH SS
1000:6681  8d56dc               LEA DX,[BP + -0x24]
1000:6684  52                   PUSH DX
1000:6685  9ac0002010           CALLF 0x1020:00c0
1000:668a  16                   PUSH SS
1000:668b  8d56dc               LEA DX,[BP + -0x24]
1000:668e  52                   PUSH DX
1000:668f  9ac4002010           CALLF 0x1020:00c4
1000:6694  ebd4                 JMP 0x1000:666a
1000:6696  8d5eee               LEA BX,[BP + -0x12]
1000:6699  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:669c  8cd1                 MOV CX,SS
1000:669e  89f0                 MOV AX,SI
1000:66a0  0e                   PUSH CS
1000:66a1  e88c3b               CALL 0x1000:a230
1000:66a4  90                   NOP
1000:66a5  c45ef6               LES BX,[BP + -0xa]
1000:66a8  268b475e             MOV AX,word ptr ES:[BX + 0x5e]
1000:66ac  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:66af  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:66b2  29d8                 SUB AX,BX
1000:66b4  26c45c04             LES BX,ES:[SI + 0x4]
1000:66b8  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:66bc  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:66c0  8ec1                 MOV CX,ES
1000:66c2  268b1c               MOV BX,word ptr ES:[SI]
1000:66c5  895ef2               MOV word ptr [BP + -0xe],BX
1000:66c8  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:66cb  57                   PUSH DI
1000:66cc  83c30c               ADD BX,0xc
1000:66cf  53                   PUSH BX
1000:66d0  99                   CWD
1000:66d1  52                   PUSH DX
1000:66d2  50                   PUSH AX
1000:66d3  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:66d7  51                   PUSH CX
1000:66d8  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:66db  56                   PUSH SI
1000:66dc  eb2a                 JMP 0x1000:6708
1000:66de  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:66e1  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:66e4  51                   PUSH CX
1000:66e5  050c00               ADD AX,0xc
1000:66e8  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:66ec  50                   PUSH AX
1000:66ed  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:66f1  6a00                 PUSH 0x0
1000:66f3  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:66f7  268b5726             MOV DX,word ptr ES:[BX + 0x26]
1000:66fb  6a00                 PUSH 0x0
1000:66fd  8ec2                 MOV DX,ES
1000:66ff  52                   PUSH DX
1000:6700  268b1c               MOV BX,word ptr ES:[SI]
1000:6703  56                   PUSH SI
1000:6704  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:6708  26ff5f58             CALLF [BX + 0x58]
1000:670c  83c40c               ADD SP,0xc
1000:670f  31c0                 XOR AX,AX
1000:6711  31d2                 XOR DX,DX
1000:6713  8d66fc               LEA SP,[BP + -0x4]
1000:6716  5f                   POP DI
1000:6717  5e                   POP SI
1000:6718  5d                   POP BP
1000:6719  4d                   DEC BP
1000:671a  cb                   RETF
; undefined 5 bytes at 1000:671b

; ==== FUNCTION FUN_1000_6720 entry=1000:6720 sig=undefined2 __cdecl16far FUN_1000_6720(void)
1000:6720  45                   INC BP
1000:6721  55                   PUSH BP
1000:6722  89e5                 MOV BP,SP
1000:6724  56                   PUSH SI
1000:6725  57                   PUSH DI
1000:6726  83ec20               SUB SP,0x20
1000:6729  89c6                 MOV SI,AX
1000:672b  8956fa               MOV word ptr [BP + -0x6],DX
1000:672e  895ef4               MOV word ptr [BP + -0xc],BX
1000:6731  89cf                 MOV DI,CX
1000:6733  8ec2                 MOV DX,ES
1000:6735  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:6739  8946f8               MOV word ptr [BP + -0x8],AX
1000:673c  a18808               MOV AX,[0x888]
1000:673f  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:6743  8946ee               MOV word ptr [BP + -0x12],AX
1000:6746  a18a08               MOV AX,[0x88a]
1000:6749  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:674c  8946f0               MOV word ptr [BP + -0x10],AX
1000:674f  268b5774             MOV DX,word ptr ES:[BX + 0x74]
1000:6753  895ef6               MOV word ptr [BP + -0xa],BX
1000:6756  85d2                 TEST DX,DX
1000:6758  7474                 JZ 0x1000:67ce
1000:675a  16                   PUSH SS
1000:675b  8d56dc               LEA DX,[BP + -0x24]
1000:675e  52                   PUSH DX
1000:675f  6a00                 PUSH 0x0
1000:6761  6a00                 PUSH 0x0
1000:6763  6a00                 PUSH 0x0
1000:6765  6a01                 PUSH 0x1
1000:6767  9ab4002010           CALLF 0x1020:00b4
1000:676c  85c0                 TEST AX,AX
1000:676e  7416                 JZ 0x1000:6786
1000:6770  16                   PUSH SS
1000:6771  8d56dc               LEA DX,[BP + -0x24]
1000:6774  52                   PUSH DX
1000:6775  9ac0002010           CALLF 0x1020:00c0
1000:677a  16                   PUSH SS
1000:677b  8d56dc               LEA DX,[BP + -0x24]
1000:677e  52                   PUSH DX
1000:677f  9ac4002010           CALLF 0x1020:00c4
1000:6784  ebd4                 JMP 0x1000:675a
1000:6786  8d5eee               LEA BX,[BP + -0x12]
1000:6789  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:678c  8cd1                 MOV CX,SS
1000:678e  89f0                 MOV AX,SI
1000:6790  0e                   PUSH CS
1000:6791  e89c3a               CALL 0x1000:a230
1000:6794  90                   NOP
1000:6795  c45ef6               LES BX,[BP + -0xa]
1000:6798  268b475c             MOV AX,word ptr ES:[BX + 0x5c]
1000:679c  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:679f  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:67a2  29d8                 SUB AX,BX
1000:67a4  26c45c04             LES BX,ES:[SI + 0x4]
1000:67a8  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:67ac  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:67b0  8ec1                 MOV CX,ES
1000:67b2  268b1c               MOV BX,word ptr ES:[SI]
1000:67b5  895ef2               MOV word ptr [BP + -0xe],BX
1000:67b8  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:67bb  57                   PUSH DI
1000:67bc  83c30c               ADD BX,0xc
1000:67bf  53                   PUSH BX
1000:67c0  99                   CWD
1000:67c1  52                   PUSH DX
1000:67c2  50                   PUSH AX
1000:67c3  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:67c7  51                   PUSH CX
1000:67c8  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:67cb  56                   PUSH SI
1000:67cc  eb2a                 JMP 0x1000:67f8
1000:67ce  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:67d1  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:67d4  51                   PUSH CX
1000:67d5  050c00               ADD AX,0xc
1000:67d8  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:67dc  50                   PUSH AX
1000:67dd  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:67e1  6a00                 PUSH 0x0
1000:67e3  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:67e7  268b5726             MOV DX,word ptr ES:[BX + 0x26]
1000:67eb  6a00                 PUSH 0x0
1000:67ed  8ec2                 MOV DX,ES
1000:67ef  52                   PUSH DX
1000:67f0  268b1c               MOV BX,word ptr ES:[SI]
1000:67f3  56                   PUSH SI
1000:67f4  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:67f8  26ff5f58             CALLF [BX + 0x58]
1000:67fc  83c40c               ADD SP,0xc
1000:67ff  31c0                 XOR AX,AX
1000:6801  31d2                 XOR DX,DX
1000:6803  8d66fc               LEA SP,[BP + -0x4]
1000:6806  5f                   POP DI
1000:6807  5e                   POP SI
1000:6808  5d                   POP BP
1000:6809  4d                   DEC BP
1000:680a  cb                   RETF
; undefined 5 bytes at 1000:680b

; ==== FUNCTION FUN_1000_6810 entry=1000:6810 sig=undefined2 __cdecl16far FUN_1000_6810(void)
1000:6810  45                   INC BP
1000:6811  55                   PUSH BP
1000:6812  89e5                 MOV BP,SP
1000:6814  56                   PUSH SI
1000:6815  57                   PUSH DI
1000:6816  83ec20               SUB SP,0x20
1000:6819  89c6                 MOV SI,AX
1000:681b  8956fa               MOV word ptr [BP + -0x6],DX
1000:681e  895ef8               MOV word ptr [BP + -0x8],BX
1000:6821  89cf                 MOV DI,CX
1000:6823  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:6826  26c45c04             LES BX,ES:[SI + 0x4]
1000:682a  a18008               MOV AX,[0x880]
1000:682d  8946ee               MOV word ptr [BP + -0x12],AX
1000:6830  a18208               MOV AX,[0x882]
1000:6833  8946f0               MOV word ptr [BP + -0x10],AX
1000:6836  a18408               MOV AX,[0x884]
1000:6839  8946f2               MOV word ptr [BP + -0xe],AX
1000:683c  a18608               MOV AX,[0x886]
1000:683f  8946f4               MOV word ptr [BP + -0xc],AX
1000:6842  31c9                 XOR CX,CX
1000:6844  268b4774             MOV AX,word ptr ES:[BX + 0x74]
1000:6848  31d2                 XOR DX,DX
1000:684a  85c0                 TEST AX,AX
1000:684c  744e                 JZ 0x1000:689c
1000:684e  16                   PUSH SS
1000:684f  8d56dc               LEA DX,[BP + -0x24]
1000:6852  52                   PUSH DX
1000:6853  6a00                 PUSH 0x0
1000:6855  6a00                 PUSH 0x0
1000:6857  6a00                 PUSH 0x0
1000:6859  6a01                 PUSH 0x1
1000:685b  9ab4002010           CALLF 0x1020:00b4
1000:6860  85c0                 TEST AX,AX
1000:6862  7416                 JZ 0x1000:687a
1000:6864  16                   PUSH SS
1000:6865  8d56dc               LEA DX,[BP + -0x24]
1000:6868  52                   PUSH DX
1000:6869  9ac0002010           CALLF 0x1020:00c0
1000:686e  16                   PUSH SS
1000:686f  8d56dc               LEA DX,[BP + -0x24]
1000:6872  52                   PUSH DX
1000:6873  9ac4002010           CALLF 0x1020:00c4
1000:6878  ebd4                 JMP 0x1000:684e
1000:687a  16                   PUSH SS
1000:687b  8d56ee               LEA DX,[BP + -0x12]
1000:687e  52                   PUSH DX
1000:687f  9a58002010           CALLF 0x1020:0058
1000:6884  8d5ef2               LEA BX,[BP + -0xe]
1000:6887  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:688a  8cd1                 MOV CX,SS
1000:688c  89f0                 MOV AX,SI
1000:688e  0e                   PUSH CS
1000:688f  e89e39               CALL 0x1000:a230
1000:6892  90                   NOP
1000:6893  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:6896  2b46f4               SUB AX,word ptr [BP + -0xc]
1000:6899  99                   CWD
1000:689a  89c1                 MOV CX,AX
1000:689c  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:689f  26c45c04             LES BX,ES:[SI + 0x4]
1000:68a3  268b4726             MOV AX,word ptr ES:[BX + 0x26]
1000:68a7  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:68ab  8946f6               MOV word ptr [BP + -0xa],AX
1000:68ae  8ec0                 MOV AX,ES
1000:68b0  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:68b3  57                   PUSH DI
1000:68b4  050c00               ADD AX,0xc
1000:68b7  50                   PUSH AX
1000:68b8  52                   PUSH DX
1000:68b9  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:68bc  51                   PUSH CX
1000:68bd  268b1c               MOV BX,word ptr ES:[SI]
1000:68c0  50                   PUSH AX
1000:68c1  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:68c5  56                   PUSH SI
1000:68c6  26ff5f58             CALLF [BX + 0x58]
1000:68ca  83c40c               ADD SP,0xc
1000:68cd  31c0                 XOR AX,AX
1000:68cf  31d2                 XOR DX,DX
1000:68d1  8d66fc               LEA SP,[BP + -0x4]
1000:68d4  5f                   POP DI
1000:68d5  5e                   POP SI
1000:68d6  5d                   POP BP
1000:68d7  4d                   DEC BP
1000:68d8  cb                   RETF
; undefined 7 bytes at 1000:68d9

; ==== FUNCTION FUN_1000_68e0 entry=1000:68e0 sig=undefined2 __cdecl16far FUN_1000_68e0(void)
1000:68e0  45                   INC BP
1000:68e1  55                   PUSH BP
1000:68e2  89e5                 MOV BP,SP
1000:68e4  56                   PUSH SI
1000:68e5  57                   PUSH DI
1000:68e6  83ec20               SUB SP,0x20
1000:68e9  89c6                 MOV SI,AX
1000:68eb  8956fa               MOV word ptr [BP + -0x6],DX
1000:68ee  895ef8               MOV word ptr [BP + -0x8],BX
1000:68f1  89cf                 MOV DI,CX
1000:68f3  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:68f6  26c45c04             LES BX,ES:[SI + 0x4]
1000:68fa  a17808               MOV AX,[0x878]
1000:68fd  8946ee               MOV word ptr [BP + -0x12],AX
1000:6900  a17a08               MOV AX,[0x87a]
1000:6903  8946f0               MOV word ptr [BP + -0x10],AX
1000:6906  a17c08               MOV AX,[0x87c]
1000:6909  8946f2               MOV word ptr [BP + -0xe],AX
1000:690c  a17e08               MOV AX,[0x87e]
1000:690f  8946f4               MOV word ptr [BP + -0xc],AX
1000:6912  31c9                 XOR CX,CX
1000:6914  268b4774             MOV AX,word ptr ES:[BX + 0x74]
1000:6918  31d2                 XOR DX,DX
1000:691a  85c0                 TEST AX,AX
1000:691c  744e                 JZ 0x1000:696c
1000:691e  16                   PUSH SS
1000:691f  8d56dc               LEA DX,[BP + -0x24]
1000:6922  52                   PUSH DX
1000:6923  6a00                 PUSH 0x0
1000:6925  6a00                 PUSH 0x0
1000:6927  6a00                 PUSH 0x0
1000:6929  6a01                 PUSH 0x1
1000:692b  9ab4002010           CALLF 0x1020:00b4
1000:6930  85c0                 TEST AX,AX
1000:6932  7416                 JZ 0x1000:694a
1000:6934  16                   PUSH SS
1000:6935  8d56dc               LEA DX,[BP + -0x24]
1000:6938  52                   PUSH DX
1000:6939  9ac0002010           CALLF 0x1020:00c0
1000:693e  16                   PUSH SS
1000:693f  8d56dc               LEA DX,[BP + -0x24]
1000:6942  52                   PUSH DX
1000:6943  9ac4002010           CALLF 0x1020:00c4
1000:6948  ebd4                 JMP 0x1000:691e
1000:694a  16                   PUSH SS
1000:694b  8d56ee               LEA DX,[BP + -0x12]
1000:694e  52                   PUSH DX
1000:694f  9a58002010           CALLF 0x1020:0058
1000:6954  8d5ef2               LEA BX,[BP + -0xe]
1000:6957  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:695a  8cd1                 MOV CX,SS
1000:695c  89f0                 MOV AX,SI
1000:695e  0e                   PUSH CS
1000:695f  e8ce38               CALL 0x1000:a230
1000:6962  90                   NOP
1000:6963  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:6966  2b46f2               SUB AX,word ptr [BP + -0xe]
1000:6969  99                   CWD
1000:696a  89c1                 MOV CX,AX
1000:696c  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:696f  26c45c04             LES BX,ES:[SI + 0x4]
1000:6973  268b4726             MOV AX,word ptr ES:[BX + 0x26]
1000:6977  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:697b  8946f6               MOV word ptr [BP + -0xa],AX
1000:697e  8ec0                 MOV AX,ES
1000:6980  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:6983  57                   PUSH DI
1000:6984  050c00               ADD AX,0xc
1000:6987  50                   PUSH AX
1000:6988  52                   PUSH DX
1000:6989  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:698c  51                   PUSH CX
1000:698d  268b1c               MOV BX,word ptr ES:[SI]
1000:6990  50                   PUSH AX
1000:6991  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:6995  56                   PUSH SI
1000:6996  26ff5f58             CALLF [BX + 0x58]
1000:699a  83c40c               ADD SP,0xc
1000:699d  31c0                 XOR AX,AX
1000:699f  31d2                 XOR DX,DX
1000:69a1  8d66fc               LEA SP,[BP + -0x4]
1000:69a4  5f                   POP DI
1000:69a5  5e                   POP SI
1000:69a6  5d                   POP BP
1000:69a7  4d                   DEC BP
1000:69a8  cb                   RETF
; undefined 7 bytes at 1000:69a9

; ==== FUNCTION FUN_1000_69b0 entry=1000:69b0 sig=undefined2 __cdecl16far FUN_1000_69b0(void)
1000:69b0  45                   INC BP
1000:69b1  55                   PUSH BP
1000:69b2  89e5                 MOV BP,SP
1000:69b4  56                   PUSH SI
1000:69b5  57                   PUSH DI
1000:69b6  83ec02               SUB SP,0x2
1000:69b9  89c6                 MOV SI,AX
1000:69bb  8ec2                 MOV DX,ES
1000:69bd  89d8                 MOV AX,BX
1000:69bf  268b7c06             MOV DI,word ptr ES:[SI + 0x6]
1000:69c3  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:69c7  8ec7                 MOV DI,ES
1000:69c9  050c00               ADD AX,0xc
1000:69cc  268b574a             MOV DX,word ptr ES:[BX + 0x4a]
1000:69d0  268b7748             MOV SI,word ptr ES:[BX + 0x48]
1000:69d4  85d2                 TEST DX,DX
1000:69d6  7504                 JNZ 0x1000:69dc
1000:69d8  85f6                 TEST SI,SI
1000:69da  742c                 JZ 0x1000:6a08
1000:69dc  8ec2                 MOV DX,ES
1000:69de  51                   PUSH CX
1000:69df  268b5404             MOV DX,word ptr ES:[SI + 0x4]
1000:69e3  50                   PUSH AX
1000:69e4  8956fa               MOV word ptr [BP + -0x6],DX
1000:69e7  268b5406             MOV DX,word ptr ES:[SI + 0x6]
1000:69eb  8ec7                 MOV DI,ES
1000:69ed  52                   PUSH DX
1000:69ee  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:69f1  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:69f5  268b5f26             MOV BX,word ptr ES:[BX + 0x26]
1000:69f9  52                   PUSH DX
1000:69fa  895efa               MOV word ptr [BP + -0x6],BX
1000:69fd  8ec3                 MOV BX,ES
1000:69ff  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:6a02  268b1c               MOV BX,word ptr ES:[SI]
1000:6a05  51                   PUSH CX
1000:6a06  eb14                 JMP 0x1000:6a1c
1000:6a08  51                   PUSH CX
1000:6a09  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:6a0d  50                   PUSH AX
1000:6a0e  268b5726             MOV DX,word ptr ES:[BX + 0x26]
1000:6a12  6a00                 PUSH 0x0
1000:6a14  8ec2                 MOV DX,ES
1000:6a16  6a00                 PUSH 0x0
1000:6a18  268b1c               MOV BX,word ptr ES:[SI]
1000:6a1b  52                   PUSH DX
1000:6a1c  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:6a20  56                   PUSH SI
1000:6a21  26ff5f58             CALLF [BX + 0x58]
1000:6a25  83c40c               ADD SP,0xc
1000:6a28  31c0                 XOR AX,AX
1000:6a2a  31d2                 XOR DX,DX
1000:6a2c  8d66fc               LEA SP,[BP + -0x4]
1000:6a2f  5f                   POP DI
1000:6a30  5e                   POP SI
1000:6a31  5d                   POP BP
1000:6a32  4d                   DEC BP
1000:6a33  cb                   RETF
; undefined 12 bytes at 1000:6a34

; ==== FUNCTION FUN_1000_6a40 entry=1000:6a40 sig=undefined2 __cdecl16far FUN_1000_6a40(void)
1000:6a40  45                   INC BP
1000:6a41  55                   PUSH BP
1000:6a42  89e5                 MOV BP,SP
1000:6a44  56                   PUSH SI
1000:6a45  57                   PUSH DI
1000:6a46  83ec02               SUB SP,0x2
1000:6a49  89c6                 MOV SI,AX
1000:6a4b  8ec2                 MOV DX,ES
1000:6a4d  89d8                 MOV AX,BX
1000:6a4f  268b7c06             MOV DI,word ptr ES:[SI + 0x6]
1000:6a53  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:6a57  8ec7                 MOV DI,ES
1000:6a59  050c00               ADD AX,0xc
1000:6a5c  268b574a             MOV DX,word ptr ES:[BX + 0x4a]
1000:6a60  268b7748             MOV SI,word ptr ES:[BX + 0x48]
1000:6a64  85d2                 TEST DX,DX
1000:6a66  7504                 JNZ 0x1000:6a6c
1000:6a68  85f6                 TEST SI,SI
1000:6a6a  742c                 JZ 0x1000:6a98
1000:6a6c  8ec2                 MOV DX,ES
1000:6a6e  51                   PUSH CX
1000:6a6f  268b5408             MOV DX,word ptr ES:[SI + 0x8]
1000:6a73  50                   PUSH AX
1000:6a74  8956fa               MOV word ptr [BP + -0x6],DX
1000:6a77  268b540a             MOV DX,word ptr ES:[SI + 0xa]
1000:6a7b  8ec7                 MOV DI,ES
1000:6a7d  52                   PUSH DX
1000:6a7e  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:6a81  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:6a85  268b5f26             MOV BX,word ptr ES:[BX + 0x26]
1000:6a89  52                   PUSH DX
1000:6a8a  895efa               MOV word ptr [BP + -0x6],BX
1000:6a8d  8ec3                 MOV BX,ES
1000:6a8f  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:6a92  268b1c               MOV BX,word ptr ES:[SI]
1000:6a95  51                   PUSH CX
1000:6a96  eb14                 JMP 0x1000:6aac
1000:6a98  51                   PUSH CX
1000:6a99  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:6a9d  50                   PUSH AX
1000:6a9e  268b5726             MOV DX,word ptr ES:[BX + 0x26]
1000:6aa2  6a00                 PUSH 0x0
1000:6aa4  8ec2                 MOV DX,ES
1000:6aa6  6a00                 PUSH 0x0
1000:6aa8  268b1c               MOV BX,word ptr ES:[SI]
1000:6aab  52                   PUSH DX
1000:6aac  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:6ab0  56                   PUSH SI
1000:6ab1  26ff5f58             CALLF [BX + 0x58]
1000:6ab5  83c40c               ADD SP,0xc
1000:6ab8  31c0                 XOR AX,AX
1000:6aba  31d2                 XOR DX,DX
1000:6abc  8d66fc               LEA SP,[BP + -0x4]
1000:6abf  5f                   POP DI
1000:6ac0  5e                   POP SI
1000:6ac1  5d                   POP BP
1000:6ac2  4d                   DEC BP
1000:6ac3  cb                   RETF
; undefined 12 bytes at 1000:6ac4

; ==== FUNCTION FUN_1000_6ad0 entry=1000:6ad0 sig=undefined2 __cdecl16far FUN_1000_6ad0(void)
1000:6ad0  45                   INC BP
1000:6ad1  55                   PUSH BP
1000:6ad2  89e5                 MOV BP,SP
1000:6ad4  56                   PUSH SI
1000:6ad5  57                   PUSH DI
1000:6ad6  83ec02               SUB SP,0x2
1000:6ad9  89c6                 MOV SI,AX
1000:6adb  8ec2                 MOV DX,ES
1000:6add  89d8                 MOV AX,BX
1000:6adf  268b7c06             MOV DI,word ptr ES:[SI + 0x6]
1000:6ae3  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:6ae7  8ec7                 MOV DI,ES
1000:6ae9  050c00               ADD AX,0xc
1000:6aec  268b574a             MOV DX,word ptr ES:[BX + 0x4a]
1000:6af0  268b7748             MOV SI,word ptr ES:[BX + 0x48]
1000:6af4  85d2                 TEST DX,DX
1000:6af6  7504                 JNZ 0x1000:6afc
1000:6af8  85f6                 TEST SI,SI
1000:6afa  742c                 JZ 0x1000:6b28
1000:6afc  8ec2                 MOV DX,ES
1000:6afe  51                   PUSH CX
1000:6aff  268b540c             MOV DX,word ptr ES:[SI + 0xc]
1000:6b03  50                   PUSH AX
1000:6b04  8956fa               MOV word ptr [BP + -0x6],DX
1000:6b07  268b540e             MOV DX,word ptr ES:[SI + 0xe]
1000:6b0b  8ec7                 MOV DI,ES
1000:6b0d  52                   PUSH DX
1000:6b0e  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:6b11  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:6b15  268b5f26             MOV BX,word ptr ES:[BX + 0x26]
1000:6b19  52                   PUSH DX
1000:6b1a  895efa               MOV word ptr [BP + -0x6],BX
1000:6b1d  8ec3                 MOV BX,ES
1000:6b1f  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:6b22  268b1c               MOV BX,word ptr ES:[SI]
1000:6b25  51                   PUSH CX
1000:6b26  eb14                 JMP 0x1000:6b3c
1000:6b28  51                   PUSH CX
1000:6b29  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:6b2d  50                   PUSH AX
1000:6b2e  268b5726             MOV DX,word ptr ES:[BX + 0x26]
1000:6b32  6a00                 PUSH 0x0
1000:6b34  8ec2                 MOV DX,ES
1000:6b36  6a00                 PUSH 0x0
1000:6b38  268b1c               MOV BX,word ptr ES:[SI]
1000:6b3b  52                   PUSH DX
1000:6b3c  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:6b40  56                   PUSH SI
1000:6b41  26ff5f58             CALLF [BX + 0x58]
1000:6b45  83c40c               ADD SP,0xc
1000:6b48  31c0                 XOR AX,AX
1000:6b4a  31d2                 XOR DX,DX
1000:6b4c  8d66fc               LEA SP,[BP + -0x4]
1000:6b4f  5f                   POP DI
1000:6b50  5e                   POP SI
1000:6b51  5d                   POP BP
1000:6b52  4d                   DEC BP
1000:6b53  cb                   RETF
; undefined 12 bytes at 1000:6b54

; ==== FUNCTION FUN_1000_6b60 entry=1000:6b60 sig=undefined2 __cdecl16far FUN_1000_6b60(void)
1000:6b60  45                   INC BP
1000:6b61  55                   PUSH BP
1000:6b62  89e5                 MOV BP,SP
1000:6b64  56                   PUSH SI
1000:6b65  57                   PUSH DI
1000:6b66  83ec02               SUB SP,0x2
1000:6b69  89c6                 MOV SI,AX
1000:6b6b  8ec2                 MOV DX,ES
1000:6b6d  89d8                 MOV AX,BX
1000:6b6f  268b7c06             MOV DI,word ptr ES:[SI + 0x6]
1000:6b73  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:6b77  8ec7                 MOV DI,ES
1000:6b79  050c00               ADD AX,0xc
1000:6b7c  268b574a             MOV DX,word ptr ES:[BX + 0x4a]
1000:6b80  268b7748             MOV SI,word ptr ES:[BX + 0x48]
1000:6b84  85d2                 TEST DX,DX
1000:6b86  7504                 JNZ 0x1000:6b8c
1000:6b88  85f6                 TEST SI,SI
1000:6b8a  7434                 JZ 0x1000:6bc0
1000:6b8c  8ec2                 MOV DX,ES
1000:6b8e  51                   PUSH CX
1000:6b8f  268b947403           MOV DX,word ptr ES:[SI + 0x374]
1000:6b94  50                   PUSH AX
1000:6b95  83c201               ADD DX,0x1
1000:6b98  8956fa               MOV word ptr [BP + -0x6],DX
1000:6b9b  268b947603           MOV DX,word ptr ES:[SI + 0x376]
1000:6ba0  83d200               ADC DX,0x0
1000:6ba3  8ec7                 MOV DI,ES
1000:6ba5  52                   PUSH DX
1000:6ba6  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:6baa  268b5f26             MOV BX,word ptr ES:[BX + 0x26]
1000:6bae  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:6bb1  895efa               MOV word ptr [BP + -0x6],BX
1000:6bb4  8ec3                 MOV BX,ES
1000:6bb6  52                   PUSH DX
1000:6bb7  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:6bba  268b1c               MOV BX,word ptr ES:[SI]
1000:6bbd  51                   PUSH CX
1000:6bbe  eb14                 JMP 0x1000:6bd4
1000:6bc0  51                   PUSH CX
1000:6bc1  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:6bc5  50                   PUSH AX
1000:6bc6  268b5726             MOV DX,word ptr ES:[BX + 0x26]
1000:6bca  6a00                 PUSH 0x0
1000:6bcc  8ec2                 MOV DX,ES
1000:6bce  6a00                 PUSH 0x0
1000:6bd0  268b1c               MOV BX,word ptr ES:[SI]
1000:6bd3  52                   PUSH DX
1000:6bd4  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:6bd8  56                   PUSH SI
1000:6bd9  26ff5f58             CALLF [BX + 0x58]
1000:6bdd  83c40c               ADD SP,0xc
1000:6be0  31c0                 XOR AX,AX
1000:6be2  31d2                 XOR DX,DX
1000:6be4  8d66fc               LEA SP,[BP + -0x4]
1000:6be7  5f                   POP DI
1000:6be8  5e                   POP SI
1000:6be9  5d                   POP BP
1000:6bea  4d                   DEC BP
1000:6beb  cb                   RETF
; undefined 4 bytes at 1000:6bec

; ==== FUNCTION FUN_1000_6bf0 entry=1000:6bf0 sig=undefined2 __cdecl16far FUN_1000_6bf0(void)
1000:6bf0  45                   INC BP
1000:6bf1  55                   PUSH BP
1000:6bf2  89e5                 MOV BP,SP
1000:6bf4  56                   PUSH SI
1000:6bf5  57                   PUSH DI
1000:6bf6  83ec0a               SUB SP,0xa
1000:6bf9  89c6                 MOV SI,AX
1000:6bfb  8956fa               MOV word ptr [BP + -0x6],DX
1000:6bfe  895ef6               MOV word ptr [BP + -0xa],BX
1000:6c01  894ef8               MOV word ptr [BP + -0x8],CX
1000:6c04  31d2                 XOR DX,DX
1000:6c06  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:6c09  8956f2               MOV word ptr [BP + -0xe],DX
1000:6c0c  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:6c10  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:6c14  8ec0                 MOV AX,ES
1000:6c16  8956f4               MOV word ptr [BP + -0xc],DX
1000:6c19  268b7f4a             MOV DI,word ptr ES:[BX + 0x4a]
1000:6c1d  268b4f48             MOV CX,word ptr ES:[BX + 0x48]
1000:6c21  85ff                 TEST DI,DI
1000:6c23  7506                 JNZ 0x1000:6c2b
1000:6c25  85c9                 TEST CX,CX
1000:6c27  0f847b00             JZ 0x1000:6ca6
1000:6c2b  89cf                 MOV DI,CX
1000:6c2d  268e474a             MOV ES,word ptr ES:[BX + 0x4a]
1000:6c31  268b4d12             MOV CX,word ptr ES:[DI + 0x12]
1000:6c35  268b5d10             MOV BX,word ptr ES:[DI + 0x10]
1000:6c39  81f9ff7f             CMP CX,0x7fff
1000:6c3d  760b                 JBE 0x1000:6c4a
1000:6c3f  f7d3                 NOT BX
1000:6c41  f7d1                 NOT CX
1000:6c43  83c301               ADD BX,0x1
1000:6c46  11d1                 ADC CX,DX
1000:6c48  eb12                 JMP 0x1000:6c5c
1000:6c4a  89d8                 MOV AX,BX
1000:6c4c  89ca                 MOV DX,CX
1000:6c4e  bb6400               MOV BX,0x64
1000:6c51  31c9                 XOR CX,CX
1000:6c53  0e                   PUSH CS
1000:6c54  3ee83896             CALL 0x1000:0290
1000:6c58  89c3                 MOV BX,AX
1000:6c5a  89d1                 MOV CX,DX
1000:6c5c  89cf                 MOV DI,CX
1000:6c5e  09df                 OR DI,BX
1000:6c60  7411                 JZ 0x1000:6c73
1000:6c62  b88096               MOV AX,0x9680
1000:6c65  ba9800               MOV DX,0x98
1000:6c68  0e                   PUSH CS
1000:6c69  e8b996               CALL 0x1000:0325
1000:6c6c  90                   NOP
1000:6c6d  8946f2               MOV word ptr [BP + -0xe],AX
1000:6c70  8956f4               MOV word ptr [BP + -0xc],DX
1000:6c73  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:6c76  26c47c04             LES DI,ES:[SI + 0x4]
1000:6c7a  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:6c7d  268b5d24             MOV BX,word ptr ES:[DI + 0x24]
1000:6c81  268b4526             MOV AX,word ptr ES:[DI + 0x26]
1000:6c85  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:6c88  83c10c               ADD CX,0xc
1000:6c8b  57                   PUSH DI
1000:6c8c  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:6c8f  51                   PUSH CX
1000:6c90  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:6c93  52                   PUSH DX
1000:6c94  8ec0                 MOV AX,ES
1000:6c96  51                   PUSH CX
1000:6c97  268b37               MOV SI,word ptr ES:[BX]
1000:6c9a  50                   PUSH AX
1000:6c9b  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:6c9f  53                   PUSH BX
1000:6ca0  26ff5c58             CALLF [SI + 0x58]
1000:6ca4  eb24                 JMP 0x1000:6cca
1000:6ca6  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:6ca9  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:6cad  268b4726             MOV AX,word ptr ES:[BX + 0x26]
1000:6cb1  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:6cb4  51                   PUSH CX
1000:6cb5  83c30c               ADD BX,0xc
1000:6cb8  53                   PUSH BX
1000:6cb9  52                   PUSH DX
1000:6cba  8ec0                 MOV AX,ES
1000:6cbc  52                   PUSH DX
1000:6cbd  268b3c               MOV DI,word ptr ES:[SI]
1000:6cc0  50                   PUSH AX
1000:6cc1  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:6cc5  56                   PUSH SI
1000:6cc6  26ff5d58             CALLF [DI + 0x58]
1000:6cca  83c40c               ADD SP,0xc
1000:6ccd  31c0                 XOR AX,AX
1000:6ccf  31d2                 XOR DX,DX
1000:6cd1  8d66fc               LEA SP,[BP + -0x4]
1000:6cd4  5f                   POP DI
1000:6cd5  5e                   POP SI
1000:6cd6  5d                   POP BP
1000:6cd7  4d                   DEC BP
1000:6cd8  cb                   RETF
; undefined 7 bytes at 1000:6cd9

; ==== FUNCTION FUN_1000_6ce0 entry=1000:6ce0 sig=undefined2 __cdecl16far FUN_1000_6ce0(void)
1000:6ce0  45                   INC BP
1000:6ce1  55                   PUSH BP
1000:6ce2  89e5                 MOV BP,SP
1000:6ce4  56                   PUSH SI
1000:6ce5  57                   PUSH DI
1000:6ce6  83ec1a               SUB SP,0x1a
1000:6ce9  8946f4               MOV word ptr [BP + -0xc],AX
1000:6cec  8956f6               MOV word ptr [BP + -0xa],DX
1000:6cef  8ec2                 MOV DX,ES
1000:6cf1  89c6                 MOV SI,AX
1000:6cf3  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:6cf7  8976f8               MOV word ptr [BP + -0x8],SI
1000:6cfa  89c6                 MOV SI,AX
1000:6cfc  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:6d00  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:6d03  8ec0                 MOV AX,ES
1000:6d05  8946fa               MOV word ptr [BP + -0x6],AX
1000:6d08  268b544a             MOV DX,word ptr ES:[SI + 0x4a]
1000:6d0c  268b4448             MOV AX,word ptr ES:[SI + 0x48]
1000:6d10  85d2                 TEST DX,DX
1000:6d12  750d                 JNZ 0x1000:6d21
1000:6d14  85c0                 TEST AX,AX
1000:6d16  7509                 JNZ 0x1000:6d21
1000:6d18  b80a00               MOV AX,0xa
1000:6d1b  ba0480               MOV DX,0x8004
1000:6d1e  e9c900               JMP 0x1000:6dea
1000:6d21  8d7ee2               LEA DI,[BP + -0x1e]
1000:6d24  8ec1                 MOV CX,ES
1000:6d26  8cd0                 MOV AX,SS
1000:6d28  1e                   PUSH DS
1000:6d29  268b7718             MOV SI,word ptr ES:[BX + 0x18]
1000:6d2d  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:6d31  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:6d34  8ec0                 MOV AX,ES
1000:6d36  8eda                 MOV DX,DS
1000:6d38  8d7408               LEA SI,[SI + 0x8]
1000:6d3b  8d56ea               LEA DX,[BP + -0x16]
1000:6d3e  a5                   MOVSW ES:DI,SI
1000:6d3f  a5                   MOVSW ES:DI,SI
1000:6d40  a5                   MOVSW ES:DI,SI
1000:6d41  a5                   MOVSW ES:DI,SI
1000:6d42  1f                   POP DS
1000:6d43  c476f4               LES SI,[BP + -0xc]
1000:6d46  16                   PUSH SS
1000:6d47  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:6d4b  52                   PUSH DX
1000:6d4c  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:6d50  8d56e2               LEA DX,[BP + -0x1e]
1000:6d53  16                   PUSH SS
1000:6d54  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:6d58  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:6d5c  52                   PUSH DX
1000:6d5d  8ec1                 MOV CX,ES
1000:6d5f  51                   PUSH CX
1000:6d60  268b37               MOV SI,word ptr ES:[BX]
1000:6d63  53                   PUSH BX
1000:6d64  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:6d68  26ff5c34             CALLF [SI + 0x34]
1000:6d6c  83c40c               ADD SP,0xc
1000:6d6f  8956f0               MOV word ptr [BP + -0x10],DX
1000:6d72  8b56ec               MOV DX,word ptr [BP + -0x14]
1000:6d75  8946ee               MOV word ptr [BP + -0x12],AX
1000:6d78  85d2                 TEST DX,DX
1000:6d7a  7f10                 JG 0x1000:6d8c
1000:6d7c  740e                 JZ 0x1000:6d8c
1000:6d7e  b8d807               MOV AX,0x7d8
1000:6d81  ba0480               MOV DX,0x8004
1000:6d84  8d66fc               LEA SP,[BP + -0x4]
1000:6d87  5f                   POP DI
1000:6d88  5e                   POP SI
1000:6d89  5d                   POP BP
1000:6d8a  4d                   DEC BP
1000:6d8b  cb                   RETF
1000:6d8c  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:6d8f  c45ef8               LES BX,[BP + -0x8]
1000:6d92  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:6d95  31f6                 XOR SI,SI
1000:6d97  268b554a             MOV DX,word ptr ES:[DI + 0x4a]
1000:6d9b  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:6d9f  8ec2                 MOV DX,ES
1000:6da1  8946f2               MOV word ptr [BP + -0xe],AX
1000:6da4  268b4f0e             MOV CX,word ptr ES:[BX + 0xe]
1000:6da8  268b7f0c             MOV DI,word ptr ES:[BX + 0xc]
1000:6dac  85c9                 TEST CX,CX
1000:6dae  7206                 JC 0x1000:6db6
1000:6db0  750d                 JNZ 0x1000:6dbf
1000:6db2  39f8                 CMP AX,DI
1000:6db4  7609                 JBE 0x1000:6dbf
1000:6db6  268b470c             MOV AX,word ptr ES:[BX + 0xc]
1000:6dba  89ce                 MOV SI,CX
1000:6dbc  8946f2               MOV word ptr [BP + -0xe],AX
1000:6dbf  c45ef8               LES BX,[BP + -0x8]
1000:6dc2  268b474a             MOV AX,word ptr ES:[BX + 0x4a]
1000:6dc6  50                   PUSH AX
1000:6dc7  268b5748             MOV DX,word ptr ES:[BX + 0x48]
1000:6dcb  52                   PUSH DX
1000:6dcc  56                   PUSH SI
1000:6dcd  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:6dd0  53                   PUSH BX
1000:6dd1  0e                   PUSH CS
1000:6dd2  3ee82aa4             CALL 0x1000:1200
1000:6dd6  c45ef8               LES BX,[BP + -0x8]
1000:6dd9  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:6ddc  2689474c             MOV word ptr ES:[BX + 0x4c],AX
1000:6de0  8b56f0               MOV DX,word ptr [BP + -0x10]
1000:6de3  2689774e             MOV word ptr ES:[BX + 0x4e],SI
1000:6de7  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:6dea  8d66fc               LEA SP,[BP + -0x4]
1000:6ded  5f                   POP DI
1000:6dee  5e                   POP SI
1000:6def  5d                   POP BP
1000:6df0  4d                   DEC BP
1000:6df1  cb                   RETF
; undefined 14 bytes at 1000:6df2

; ==== FUNCTION FUN_1000_6e00 entry=1000:6e00 sig=undefined2 __cdecl16far FUN_1000_6e00(void)
1000:6e00  45                   INC BP
1000:6e01  55                   PUSH BP
1000:6e02  89e5                 MOV BP,SP
1000:6e04  56                   PUSH SI
1000:6e05  57                   PUSH DI
1000:6e06  83ec1a               SUB SP,0x1a
1000:6e09  89c7                 MOV DI,AX
1000:6e0b  8956f8               MOV word ptr [BP + -0x8],DX
1000:6e0e  31d2                 XOR DX,DX
1000:6e10  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:6e13  8956f4               MOV word ptr [BP + -0xc],DX
1000:6e16  268b4506             MOV AX,word ptr ES:[DI + 0x6]
1000:6e1a  268b7504             MOV SI,word ptr ES:[DI + 0x4]
1000:6e1e  8ec0                 MOV AX,ES
1000:6e20  8956f6               MOV word ptr [BP + -0xa],DX
1000:6e23  268b4c74             MOV CX,word ptr ES:[SI + 0x74]
1000:6e27  8946fa               MOV word ptr [BP + -0x6],AX
1000:6e2a  85c9                 TEST CX,CX
1000:6e2c  745f                 JZ 0x1000:6e8d
1000:6e2e  a19200               MOV AX,[0x92]
1000:6e31  85c0                 TEST AX,AX
1000:6e33  7409                 JZ 0x1000:6e3e
1000:6e35  7456                 JZ 0x1000:6e8d
1000:6e37  833e900001           CMP word ptr [0x90],0x1
1000:6e3c  754f                 JNZ 0x1000:6e8d
1000:6e3e  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:6e41  89f8                 MOV AX,DI
1000:6e43  0e                   PUSH CS
1000:6e44  3ee89832             CALL 0x1000:a0e0
1000:6e48  50                   PUSH AX
1000:6e49  9a60002010           CALLF 0x1020:0060
1000:6e4e  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:6e51  268b4c74             MOV CX,word ptr ES:[SI + 0x74]
1000:6e55  51                   PUSH CX
1000:6e56  9a9c002010           CALLF 0x1020:009c
1000:6e5b  16                   PUSH SS
1000:6e5c  8d46e2               LEA AX,[BP + -0x1e]
1000:6e5f  50                   PUSH AX
1000:6e60  6a00                 PUSH 0x0
1000:6e62  6a00                 PUSH 0x0
1000:6e64  6a00                 PUSH 0x0
1000:6e66  6a01                 PUSH 0x1
1000:6e68  9ab4002010           CALLF 0x1020:00b4
1000:6e6d  85c0                 TEST AX,AX
1000:6e6f  74ea                 JZ 0x1000:6e5b
1000:6e71  837ee412             CMP word ptr [BP + -0x1c],0x12
1000:6e75  7416                 JZ 0x1000:6e8d
1000:6e77  16                   PUSH SS
1000:6e78  8d5ee2               LEA BX,[BP + -0x1e]
1000:6e7b  53                   PUSH BX
1000:6e7c  9ac0002010           CALLF 0x1020:00c0
1000:6e81  16                   PUSH SS
1000:6e82  8d5ee2               LEA BX,[BP + -0x1e]
1000:6e85  53                   PUSH BX
1000:6e86  9ac4002010           CALLF 0x1020:00c4
1000:6e8b  ebce                 JMP 0x1000:6e5b
1000:6e8d  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:6e90  268b543e             MOV DX,word ptr ES:[SI + 0x3e]
1000:6e94  268b443c             MOV AX,word ptr ES:[SI + 0x3c]
1000:6e98  85d2                 TEST DX,DX
1000:6e9a  7504                 JNZ 0x1000:6ea0
1000:6e9c  85c0                 TEST AX,AX
1000:6e9e  741e                 JZ 0x1000:6ebe
1000:6ea0  a18e00               MOV AX,[0x8e]
1000:6ea3  8b168c00             MOV DX,word ptr [0x8c]
1000:6ea7  85c0                 TEST AX,AX
1000:6ea9  7513                 JNZ 0x1000:6ebe
1000:6eab  85d2                 TEST DX,DX
1000:6ead  750f                 JNZ 0x1000:6ebe
1000:6eaf  268b543e             MOV DX,word ptr ES:[SI + 0x3e]
1000:6eb3  52                   PUSH DX
1000:6eb4  268b5c3c             MOV BX,word ptr ES:[SI + 0x3c]
1000:6eb8  53                   PUSH BX
1000:6eb9  0e                   PUSH CS
1000:6eba  3ee8aeb8             CALL 0x1000:276c
1000:6ebe  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:6ec1  268b4442             MOV AX,word ptr ES:[SI + 0x42]
1000:6ec5  268b5440             MOV DX,word ptr ES:[SI + 0x40]
1000:6ec9  85c0                 TEST AX,AX
1000:6ecb  7504                 JNZ 0x1000:6ed1
1000:6ecd  85d2                 TEST DX,DX
1000:6ecf  7407                 JZ 0x1000:6ed8
1000:6ed1  50                   PUSH AX
1000:6ed2  52                   PUSH DX
1000:6ed3  0e                   PUSH CS
1000:6ed4  3ee894b8             CALL 0x1000:276c
1000:6ed8  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:6edb  268b5446             MOV DX,word ptr ES:[SI + 0x46]
1000:6edf  268b4444             MOV AX,word ptr ES:[SI + 0x44]
1000:6ee3  85d2                 TEST DX,DX
1000:6ee5  7504                 JNZ 0x1000:6eeb
1000:6ee7  85c0                 TEST AX,AX
1000:6ee9  7407                 JZ 0x1000:6ef2
1000:6eeb  52                   PUSH DX
1000:6eec  50                   PUSH AX
1000:6eed  0e                   PUSH CS
1000:6eee  3ee87ab8             CALL 0x1000:276c
1000:6ef2  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:6ef5  268b444a             MOV AX,word ptr ES:[SI + 0x4a]
1000:6ef9  268b5448             MOV DX,word ptr ES:[SI + 0x48]
1000:6efd  85c0                 TEST AX,AX
1000:6eff  7504                 JNZ 0x1000:6f05
1000:6f01  85d2                 TEST DX,DX
1000:6f03  7407                 JZ 0x1000:6f0c
1000:6f05  50                   PUSH AX
1000:6f06  52                   PUSH DX
1000:6f07  0e                   PUSH CS
1000:6f08  3ee8f4a3             CALL 0x1000:1300
1000:6f0c  31db                 XOR BX,BX
1000:6f0e  31c9                 XOR CX,CX
1000:6f10  8b97321a             MOV DX,word ptr [BX + 0x1a32]
1000:6f14  8b87301a             MOV AX,word ptr [BX + 0x1a30]
1000:6f18  3b56f8               CMP DX,word ptr [BP + -0x8]
1000:6f1b  7512                 JNZ 0x1000:6f2f
1000:6f1d  39f8                 CMP AX,DI
1000:6f1f  750e                 JNZ 0x1000:6f2f
1000:6f21  898f301a             MOV word ptr [BX + 0x1a30],CX
1000:6f25  31d2                 XOR DX,DX
1000:6f27  898f341a             MOV word ptr [BX + 0x1a34],CX
1000:6f2b  8997321a             MOV word ptr [BX + 0x1a32],DX
1000:6f2f  83c308               ADD BX,0x8
1000:6f32  81fb8000             CMP BX,0x80
1000:6f36  75d8                 JNZ 0x1000:6f10
1000:6f38  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:6f3b  26c7443c0000         MOV word ptr ES:[SI + 0x3c],0x0
1000:6f41  26c7443e0000         MOV word ptr ES:[SI + 0x3e],0x0
1000:6f47  26c744400000         MOV word ptr ES:[SI + 0x40],0x0
1000:6f4d  26c744420000         MOV word ptr ES:[SI + 0x42],0x0
1000:6f53  26c744440000         MOV word ptr ES:[SI + 0x44],0x0
1000:6f59  26c744460000         MOV word ptr ES:[SI + 0x46],0x0
1000:6f5f  26c744480000         MOV word ptr ES:[SI + 0x48],0x0
1000:6f65  26c7444a0000         MOV word ptr ES:[SI + 0x4a],0x0
1000:6f6b  26c744740000         MOV word ptr ES:[SI + 0x74],0x0
1000:6f71  a19a00               MOV AX,[0x9a]
1000:6f74  26c744640000         MOV word ptr ES:[SI + 0x64],0x0
1000:6f7a  8b1e9800             MOV BX,word ptr [0x98]
1000:6f7e  26c744660000         MOV word ptr ES:[SI + 0x66],0x0
1000:6f84  09d8                 OR AX,BX
1000:6f86  7413                 JZ 0x1000:6f9b
1000:6f88  6a00                 PUSH 0x0
1000:6f8a  6a00                 PUSH 0x0
1000:6f8c  0e                   PUSH CS
1000:6f8d  e8409c               CALL 0x1000:0bd0
1000:6f90  90                   NOP
1000:6f91  31c0                 XOR AX,AX
1000:6f93  a39800               MOV [0x98],AX
1000:6f96  a39a00               MOV [0x9a],AX
1000:6f99  eb2c                 JMP 0x1000:6fc7
1000:6f9b  a19600               MOV AX,[0x96]
1000:6f9e  0b069400             OR AX,word ptr [0x94]
1000:6fa2  7423                 JZ 0x1000:6fc7
1000:6fa4  a18e00               MOV AX,[0x8e]
1000:6fa7  8b168c00             MOV DX,word ptr [0x8c]
1000:6fab  85c0                 TEST AX,AX
1000:6fad  7504                 JNZ 0x1000:6fb3
1000:6faf  85d2                 TEST DX,DX
1000:6fb1  7414                 JZ 0x1000:6fc7
1000:6fb3  8b369000             MOV SI,word ptr [0x90]
1000:6fb7  83fe01               CMP SI,0x1
1000:6fba  750b                 JNZ 0x1000:6fc7
1000:6fbc  50                   PUSH AX
1000:6fbd  52                   PUSH DX
1000:6fbe  0e                   PUSH CS
1000:6fbf  e8aab7               CALL 0x1000:276c
1000:6fc2  90                   NOP
1000:6fc3  29369000             SUB word ptr [0x90],SI
1000:6fc7  8b1e9000             MOV BX,word ptr [0x90]
1000:6fcb  85db                 TEST BX,BX
1000:6fcd  750c                 JNZ 0x1000:6fdb
1000:6fcf  891e8c00             MOV word ptr [0x8c],BX
1000:6fd3  891e8e00             MOV word ptr [0x8e],BX
1000:6fd7  891e9200             MOV word ptr [0x92],BX
1000:6fdb  31c0                 XOR AX,AX
1000:6fdd  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:6fe0  a39400               MOV [0x94],AX
1000:6fe3  a39600               MOV [0x96],AX
1000:6fe6  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:6fe9  8d66fc               LEA SP,[BP + -0x4]
1000:6fec  5f                   POP DI
1000:6fed  5e                   POP SI
1000:6fee  5d                   POP BP
1000:6fef  4d                   DEC BP
1000:6ff0  cb                   RETF
; undefined 15 bytes at 1000:6ff1

; ==== FUNCTION FUN_1000_7000 entry=1000:7000 sig=undefined2 __cdecl16far FUN_1000_7000(void)
1000:7000  45                   INC BP
1000:7001  55                   PUSH BP
1000:7002  89e5                 MOV BP,SP
1000:7004  56                   PUSH SI
1000:7005  57                   PUSH DI
1000:7006  83ec3c               SUB SP,0x3c
1000:7009  8946f4               MOV word ptr [BP + -0xc],AX
1000:700c  8956f6               MOV word ptr [BP + -0xa],DX
1000:700f  895eec               MOV word ptr [BP + -0x14],BX
1000:7012  894ef2               MOV word ptr [BP + -0xe],CX
1000:7015  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:7018  89c6                 MOV SI,AX
1000:701a  31d2                 XOR DX,DX
1000:701c  89c3                 MOV BX,AX
1000:701e  8956ee               MOV word ptr [BP + -0x12],DX
1000:7021  8956f0               MOV word ptr [BP + -0x10],DX
1000:7024  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:7028  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:702c  8ec0                 MOV AX,ES
1000:702e  8946fa               MOV word ptr [BP + -0x6],AX
1000:7031  268b444a             MOV AX,word ptr ES:[SI + 0x4a]
1000:7035  268b5448             MOV DX,word ptr ES:[SI + 0x48]
1000:7039  85c0                 TEST AX,AX
1000:703b  7504                 JNZ 0x1000:7041
1000:703d  85d2                 TEST DX,DX
1000:703f  7410                 JZ 0x1000:7051
1000:7041  268b543e             MOV DX,word ptr ES:[SI + 0x3e]
1000:7045  268b443c             MOV AX,word ptr ES:[SI + 0x3c]
1000:7049  85d2                 TEST DX,DX
1000:704b  7513                 JNZ 0x1000:7060
1000:704d  85c0                 TEST AX,AX
1000:704f  750f                 JNZ 0x1000:7060
1000:7051  b90a00               MOV CX,0xa
1000:7054  be0480               MOV SI,0x8004
1000:7057  894eee               MOV word ptr [BP + -0x12],CX
1000:705a  8976f0               MOV word ptr [BP + -0x10],SI
1000:705d  e9af04               JMP 0x1000:750f
1000:7060  a18e00               MOV AX,[0x8e]
1000:7063  8b1e8c00             MOV BX,word ptr [0x8c]
1000:7067  85c0                 TEST AX,AX
1000:7069  7504                 JNZ 0x1000:706f
1000:706b  85db                 TEST BX,BX
1000:706d  7409                 JZ 0x1000:7078
1000:706f  8ec0                 MOV AX,ES
1000:7071  268b877004           MOV AX,word ptr ES:[BX + 0x470]
1000:7076  eb04                 JMP 0x1000:707c
1000:7078  268b4474             MOV AX,word ptr ES:[SI + 0x74]
1000:707c  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:707f  a3ba1e               MOV [0x1eba],AX
1000:7082  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:7085  0e                   PUSH CS
1000:7086  3ee85630             CALL 0x1000:a0e0
1000:708a  a3b81e               MOV [0x1eb8],AX
1000:708d  8b3eb81e             MOV DI,word ptr [0x1eb8]
1000:7091  57                   PUSH DI
1000:7092  9a90002010           CALLF 0x1020:0090
1000:7097  85c0                 TEST AX,AX
1000:7099  740b                 JZ 0x1000:70a6
1000:709b  a1b81e               MOV AX,[0x1eb8]
1000:709e  50                   PUSH AX
1000:709f  9a90002010           CALLF 0x1020:0090
1000:70a4  ebe4                 JMP 0x1000:708a
1000:70a6  a1b81e               MOV AX,[0x1eb8]
1000:70a9  50                   PUSH AX
1000:70aa  6afc                 PUSH -0x4
1000:70ac  680010               PUSH 0x1000
1000:70af  684075               PUSH 0x7540
1000:70b2  9ad4002010           CALLF 0x1020:00d4
1000:70b7  8916b21e             MOV word ptr [0x1eb2],DX
1000:70bb  8b16b81e             MOV DX,word ptr [0x1eb8]
1000:70bf  52                   PUSH DX
1000:70c0  a3b01e               MOV [0x1eb0],AX
1000:70c3  9a5c002010           CALLF 0x1020:005c
1000:70c8  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:70cb  26c78484000000       MOV word ptr ES:[SI + 0x84],0x0
1000:70d2  8946ea               MOV word ptr [BP + -0x16],AX
1000:70d5  268b7c48             MOV DI,word ptr ES:[SI + 0x48]
1000:70d9  268b5c4a             MOV BX,word ptr ES:[SI + 0x4a]
1000:70dd  268b544c             MOV DX,word ptr ES:[SI + 0x4c]
1000:70e1  268b444e             MOV AX,word ptr ES:[SI + 0x4e]
1000:70e5  8ec3                 MOV BX,ES
1000:70e7  268b4d0e             MOV CX,word ptr ES:[DI + 0xe]
1000:70eb  39c8                 CMP AX,CX
1000:70ed  7708                 JA 0x1000:70f7
1000:70ef  7515                 JNZ 0x1000:7106
1000:70f1  263b550c             CMP DX,word ptr ES:[DI + 0xc]
1000:70f5  760f                 JBE 0x1000:7106
1000:70f7  268b550c             MOV DX,word ptr ES:[DI + 0xc]
1000:70fb  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:70fe  2689544c             MOV word ptr ES:[SI + 0x4c],DX
1000:7102  26894c4e             MOV word ptr ES:[SI + 0x4e],CX
1000:7106  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7109  268b7c48             MOV DI,word ptr ES:[SI + 0x48]
1000:710d  268b5c4a             MOV BX,word ptr ES:[SI + 0x4a]
1000:7111  268b5450             MOV DX,word ptr ES:[SI + 0x50]
1000:7115  268b4452             MOV AX,word ptr ES:[SI + 0x52]
1000:7119  8ec3                 MOV BX,ES
1000:711b  268b4d0e             MOV CX,word ptr ES:[DI + 0xe]
1000:711f  39c8                 CMP AX,CX
1000:7121  7708                 JA 0x1000:712b
1000:7123  7515                 JNZ 0x1000:713a
1000:7125  263b550c             CMP DX,word ptr ES:[DI + 0xc]
1000:7129  760f                 JBE 0x1000:713a
1000:712b  268b450c             MOV AX,word ptr ES:[DI + 0xc]
1000:712f  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7132  26894450             MOV word ptr ES:[SI + 0x50],AX
1000:7136  26894c52             MOV word ptr ES:[SI + 0x52],CX
1000:713a  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:713d  268b7c48             MOV DI,word ptr ES:[SI + 0x48]
1000:7141  268b5c4a             MOV BX,word ptr ES:[SI + 0x4a]
1000:7145  268b544c             MOV DX,word ptr ES:[SI + 0x4c]
1000:7149  268b444e             MOV AX,word ptr ES:[SI + 0x4e]
1000:714d  8ec3                 MOV BX,ES
1000:714f  263b857603           CMP AX,word ptr ES:[DI + 0x376]
1000:7154  7507                 JNZ 0x1000:715d
1000:7156  263b957403           CMP DX,word ptr ES:[DI + 0x374]
1000:715b  7414                 JZ 0x1000:7171
1000:715d  53                   PUSH BX
1000:715e  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7161  57                   PUSH DI
1000:7162  268b544e             MOV DX,word ptr ES:[SI + 0x4e]
1000:7166  52                   PUSH DX
1000:7167  268b5c4c             MOV BX,word ptr ES:[SI + 0x4c]
1000:716b  53                   PUSH BX
1000:716c  0e                   PUSH CS
1000:716d  e890a0               CALL 0x1000:1200
1000:7170  90                   NOP
1000:7171  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7174  268b4c74             MOV CX,word ptr ES:[SI + 0x74]
1000:7178  85c9                 TEST CX,CX
1000:717a  750f                 JNZ 0x1000:718b
1000:717c  be0a00               MOV SI,0xa
1000:717f  bf0480               MOV DI,0x8004
1000:7182  8976ee               MOV word ptr [BP + -0x12],SI
1000:7185  897ef0               MOV word ptr [BP + -0x10],DI
1000:7188  e98403               JMP 0x1000:750f
1000:718b  51                   PUSH CX
1000:718c  16                   PUSH SS
1000:718d  8d56da               LEA DX,[BP + -0x26]
1000:7190  52                   PUSH DX
1000:7191  9a78002010           CALLF 0x1020:0078
1000:7196  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7199  268b4474             MOV AX,word ptr ES:[SI + 0x74]
1000:719d  50                   PUSH AX
1000:719e  16                   PUSH SS
1000:719f  8d56d2               LEA DX,[BP + -0x2e]
1000:71a2  52                   PUSH DX
1000:71a3  9a74002010           CALLF 0x1020:0074
1000:71a8  8b56d6               MOV DX,word ptr [BP + -0x2a]
1000:71ab  8b5ede               MOV BX,word ptr [BP + -0x22]
1000:71ae  8b46da               MOV AX,word ptr [BP + -0x26]
1000:71b1  8b4ed2               MOV CX,word ptr [BP + -0x2e]
1000:71b4  8b7ed4               MOV DI,word ptr [BP + -0x2c]
1000:71b7  29da                 SUB DX,BX
1000:71b9  29c8                 SUB AX,CX
1000:71bb  8b5ee0               MOV BX,word ptr [BP + -0x20]
1000:71be  8cd1                 MOV CX,SS
1000:71c0  01d0                 ADD AX,DX
1000:71c2  8b56dc               MOV DX,word ptr [BP + -0x24]
1000:71c5  a3b41e               MOV [0x1eb4],AX
1000:71c8  8b46d8               MOV AX,word ptr [BP + -0x28]
1000:71cb  29fa                 SUB DX,DI
1000:71cd  29d8                 SUB AX,BX
1000:71cf  8d5ee2               LEA BX,[BP + -0x1e]
1000:71d2  01c2                 ADD DX,AX
1000:71d4  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:71d7  8916b61e             MOV word ptr [0x1eb6],DX
1000:71db  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:71de  0e                   PUSH CS
1000:71df  e84e30               CALL 0x1000:a230
1000:71e2  90                   NOP
1000:71e3  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:71e6  26837c7800           CMP word ptr ES:[SI + 0x78],0x0
1000:71eb  7510                 JNZ 0x1000:71fd
1000:71ed  268b443e             MOV AX,word ptr ES:[SI + 0x3e]
1000:71f1  268b543c             MOV DX,word ptr ES:[SI + 0x3c]
1000:71f5  85c0                 TEST AX,AX
1000:71f7  7546                 JNZ 0x1000:723f
1000:71f9  85d2                 TEST DX,DX
1000:71fb  7542                 JNZ 0x1000:723f
1000:71fd  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7200  26837c7800           CMP word ptr ES:[SI + 0x78],0x0
1000:7205  0f849d01             JZ 0x1000:73a6
1000:7209  268b543e             MOV DX,word ptr ES:[SI + 0x3e]
1000:720d  268b443c             MOV AX,word ptr ES:[SI + 0x3c]
1000:7211  85d2                 TEST DX,DX
1000:7213  7506                 JNZ 0x1000:721b
1000:7215  85c0                 TEST AX,AX
1000:7217  0f848b01             JZ 0x1000:73a6
1000:721b  268b4442             MOV AX,word ptr ES:[SI + 0x42]
1000:721f  268b5440             MOV DX,word ptr ES:[SI + 0x40]
1000:7223  85c0                 TEST AX,AX
1000:7225  7506                 JNZ 0x1000:722d
1000:7227  85d2                 TEST DX,DX
1000:7229  0f847901             JZ 0x1000:73a6
1000:722d  268b5446             MOV DX,word ptr ES:[SI + 0x46]
1000:7231  268b4444             MOV AX,word ptr ES:[SI + 0x44]
1000:7235  85d2                 TEST DX,DX
1000:7237  7506                 JNZ 0x1000:723f
1000:7239  85c0                 TEST AX,AX
1000:723b  0f846701             JZ 0x1000:73a6
1000:723f  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7242  268b543e             MOV DX,word ptr ES:[SI + 0x3e]
1000:7246  268b7c3c             MOV DI,word ptr ES:[SI + 0x3c]
1000:724a  8ec2                 MOV DX,ES
1000:724c  268b450e             MOV AX,word ptr ES:[DI + 0xe]
1000:7250  260b450c             OR AX,word ptr ES:[DI + 0xc]
1000:7254  754d                 JNZ 0x1000:72a3
1000:7256  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7259  26817c5a0080         CMP word ptr ES:[SI + 0x5a],0x8000
1000:725f  7442                 JZ 0x1000:72a3
1000:7261  a19600               MOV AX,[0x96]
1000:7264  0b069400             OR AX,word ptr [0x94]
1000:7268  7539                 JNZ 0x1000:72a3
1000:726a  268b4c74             MOV CX,word ptr ES:[SI + 0x74]
1000:726e  51                   PUSH CX
1000:726f  8b5ee2               MOV BX,word ptr [BP + -0x1e]
1000:7272  50                   PUSH AX
1000:7273  268b4458             MOV AX,word ptr ES:[SI + 0x58]
1000:7277  01d8                 ADD AX,BX
1000:7279  8b4ee4               MOV CX,word ptr [BP + -0x1c]
1000:727c  50                   PUSH AX
1000:727d  268b445a             MOV AX,word ptr ES:[SI + 0x5a]
1000:7281  8ec2                 MOV DX,ES
1000:7283  01c8                 ADD AX,CX
1000:7285  8b1eb41e             MOV BX,word ptr [0x1eb4]
1000:7289  50                   PUSH AX
1000:728a  268b4510             MOV AX,word ptr ES:[DI + 0x10]
1000:728e  01d8                 ADD AX,BX
1000:7290  8b0eb61e             MOV CX,word ptr [0x1eb6]
1000:7294  50                   PUSH AX
1000:7295  268b4514             MOV AX,word ptr ES:[DI + 0x14]
1000:7299  01c8                 ADD AX,CX
1000:729b  50                   PUSH AX
1000:729c  6a00                 PUSH 0x0
1000:729e  9ae0002010           CALLF 0x1020:00e0
1000:72a3  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:72a6  268b4466             MOV AX,word ptr ES:[SI + 0x66]
1000:72aa  260b4464             OR AX,word ptr ES:[SI + 0x64]
1000:72ae  7513                 JNZ 0x1000:72c3
1000:72b0  26837c7800           CMP word ptr ES:[SI + 0x78],0x0
1000:72b5  740c                 JZ 0x1000:72c3
1000:72b7  26c744640200         MOV word ptr ES:[SI + 0x64],0x2
1000:72bd  26c744660000         MOV word ptr ES:[SI + 0x66],0x0
1000:72c3  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:72c6  2683bc820000         CMP word ptr ES:[SI + 0x82],0x0
1000:72cc  7507                 JNZ 0x1000:72d5
1000:72ce  26c78482000100       MOV word ptr ES:[SI + 0x82],0x1
1000:72d5  31db                 XOR BX,BX
1000:72d7  891ef405             MOV word ptr [0x5f4],BX
1000:72db  891ef605             MOV word ptr [0x5f6],BX
1000:72df  9a3c012010           CALLF 0x1020:013c
1000:72e4  8946e6               MOV word ptr [BP + -0x1a],AX
1000:72e7  8956e8               MOV word ptr [BP + -0x18],DX
1000:72ea  16                   PUSH SS
1000:72eb  8d56c0               LEA DX,[BP + -0x40]
1000:72ee  52                   PUSH DX
1000:72ef  6a00                 PUSH 0x0
1000:72f1  6a00                 PUSH 0x0
1000:72f3  6a00                 PUSH 0x0
1000:72f5  6a01                 PUSH 0x1
1000:72f7  9ab4002010           CALLF 0x1020:00b4
1000:72fc  85c0                 TEST AX,AX
1000:72fe  741e                 JZ 0x1000:731e
1000:7300  837ec212             CMP word ptr [BP + -0x3e],0x12
1000:7304  0f849e00             JZ 0x1000:73a6
1000:7308  16                   PUSH SS
1000:7309  8d56c0               LEA DX,[BP + -0x40]
1000:730c  52                   PUSH DX
1000:730d  9ac0002010           CALLF 0x1020:00c0
1000:7312  16                   PUSH SS
1000:7313  8d56c0               LEA DX,[BP + -0x40]
1000:7316  52                   PUSH DX
1000:7317  9ac4002010           CALLF 0x1020:00c4
1000:731c  ebcc                 JMP 0x1000:72ea
1000:731e  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7321  2683bc820002         CMP word ptr ES:[SI + 0x82],0x2
1000:7327  0f847b00             JZ 0x1000:73a6
1000:732b  26f684800004         TEST byte ptr ES:[SI + 0x80],0x4
1000:7331  7444                 JZ 0x1000:7377
1000:7333  268b443e             MOV AX,word ptr ES:[SI + 0x3e]
1000:7337  268b7c3c             MOV DI,word ptr ES:[SI + 0x3c]
1000:733b  8ec0                 MOV AX,ES
1000:733d  8946f8               MOV word ptr [BP + -0x8],AX
1000:7340  268b5d0e             MOV BX,word ptr ES:[DI + 0xe]
1000:7344  268b4d0c             MOV CX,word ptr ES:[DI + 0xc]
1000:7348  85db                 TEST BX,BX
1000:734a  7504                 JNZ 0x1000:7350
1000:734c  85c9                 TEST CX,CX
1000:734e  740c                 JZ 0x1000:735c
1000:7350  268b856004           MOV AX,word ptr ES:[DI + 0x460]
1000:7355  268b956204           MOV DX,word ptr ES:[DI + 0x462]
1000:735a  eb13                 JMP 0x1000:736f
1000:735c  9a64002010           CALLF 0x1020:0064
1000:7361  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:7364  263b856404           CMP AX,word ptr ES:[DI + 0x464]
1000:7369  0f94c0               SETZ AL
1000:736c  30e4                 XOR AH,AH
1000:736e  99                   CWD
1000:736f  85d2                 TEST DX,DX
1000:7371  7504                 JNZ 0x1000:7377
1000:7373  85c0                 TEST AX,AX
1000:7375  742f                 JZ 0x1000:73a6
1000:7377  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:737a  268b5c4a             MOV BX,word ptr ES:[SI + 0x4a]
1000:737e  53                   PUSH BX
1000:737f  268b4c48             MOV CX,word ptr ES:[SI + 0x48]
1000:7383  51                   PUSH CX
1000:7384  0e                   PUSH CS
1000:7385  e8b8a0               CALL 0x1000:1440
1000:7388  90                   NOP
1000:7389  85d2                 TEST DX,DX
1000:738b  0f855bff             JNZ 0x1000:72ea
1000:738f  85c0                 TEST AX,AX
1000:7391  0f8555ff             JNZ 0x1000:72ea
1000:7395  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:7398  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:739b  0e                   PUSH CS
1000:739c  3ee8b01f             CALL 0x1000:9350
1000:73a0  85c0                 TEST AX,AX
1000:73a2  0f8544ff             JNZ 0x1000:72ea
1000:73a6  9a3c012010           CALLF 0x1020:013c
1000:73ab  8b5ee6               MOV BX,word ptr [BP + -0x1a]
1000:73ae  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:73b1  8b4ee8               MOV CX,word ptr [BP + -0x18]
1000:73b4  29d8                 SUB AX,BX
1000:73b6  19ca                 SBB DX,CX
1000:73b8  2689848800           MOV word ptr ES:[SI + 0x88],AX
1000:73bd  2689948a00           MOV word ptr ES:[SI + 0x8a],DX
1000:73c2  268b5442             MOV DX,word ptr ES:[SI + 0x42]
1000:73c6  268b4440             MOV AX,word ptr ES:[SI + 0x40]
1000:73ca  85d2                 TEST DX,DX
1000:73cc  7504                 JNZ 0x1000:73d2
1000:73ce  85c0                 TEST AX,AX
1000:73d0  7410                 JZ 0x1000:73e2
1000:73d2  268b4446             MOV AX,word ptr ES:[SI + 0x46]
1000:73d6  268b5444             MOV DX,word ptr ES:[SI + 0x44]
1000:73da  85c0                 TEST AX,AX
1000:73dc  750d                 JNZ 0x1000:73eb
1000:73de  85d2                 TEST DX,DX
1000:73e0  7509                 JNZ 0x1000:73eb
1000:73e2  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:73e5  26c744780000         MOV word ptr ES:[SI + 0x78],0x0
1000:73eb  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:73ee  268b5c4a             MOV BX,word ptr ES:[SI + 0x4a]
1000:73f2  268b7c48             MOV DI,word ptr ES:[SI + 0x48]
1000:73f6  8ec3                 MOV BX,ES
1000:73f8  268b957603           MOV DX,word ptr ES:[DI + 0x376]
1000:73fd  268b4d0e             MOV CX,word ptr ES:[DI + 0xe]
1000:7401  268b857403           MOV AX,word ptr ES:[DI + 0x374]
1000:7406  39ca                 CMP DX,CX
1000:7408  7517                 JNZ 0x1000:7421
1000:740a  263b450c             CMP AX,word ptr ES:[DI + 0xc]
1000:740e  7511                 JNZ 0x1000:7421
1000:7410  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7413  26c7444c0100         MOV word ptr ES:[SI + 0x4c],0x1
1000:7419  26c7444e0000         MOV word ptr ES:[SI + 0x4e],0x0
1000:741f  eb10                 JMP 0x1000:7431
1000:7421  268b957603           MOV DX,word ptr ES:[DI + 0x376]
1000:7426  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7429  2689444c             MOV word ptr ES:[SI + 0x4c],AX
1000:742d  2689544e             MOV word ptr ES:[SI + 0x4e],DX
1000:7431  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7434  2683bc820002         CMP word ptr ES:[SI + 0x82],0x2
1000:743a  0f95c0               SETNZ AL
1000:743d  31d2                 XOR DX,DX
1000:743f  30e4                 XOR AH,AH
1000:7441  26c78482000000       MOV word ptr ES:[SI + 0x82],0x0
1000:7448  05feff               ADD AX,0xfffe
1000:744b  83d2ff               ADC DX,-0x1
1000:744e  26894450             MOV word ptr ES:[SI + 0x50],AX
1000:7452  26895452             MOV word ptr ES:[SI + 0x52],DX
1000:7456  26c45c48             LES BX,ES:[SI + 0x48]
1000:745a  268b877603           MOV AX,word ptr ES:[BX + 0x376]
1000:745f  260b877403           OR AX,word ptr ES:[BX + 0x374]
1000:7464  753c                 JNZ 0x1000:74a2
1000:7466  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7469  268b7c52             MOV DI,word ptr ES:[SI + 0x52]
1000:746d  268b4450             MOV AX,word ptr ES:[SI + 0x50]
1000:7471  83ffff               CMP DI,-0x1
1000:7474  7505                 JNZ 0x1000:747b
1000:7476  3dfeff               CMP AX,0xfffe
1000:7479  7427                 JZ 0x1000:74a2
1000:747b  c45ef4               LES BX,[BP + -0xc]
1000:747e  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:7481  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:7484  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:7487  050c00               ADD AX,0xc
1000:748a  51                   PUSH CX
1000:748b  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:748f  50                   PUSH AX
1000:7490  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:7494  6a00                 PUSH 0x0
1000:7496  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:749a  268b5726             MOV DX,word ptr ES:[BX + 0x26]
1000:749e  6a01                 PUSH 0x1
1000:74a0  eb5b                 JMP 0x1000:74fd
1000:74a2  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:74a5  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:74a8  050c00               ADD AX,0xc
1000:74ab  268b5452             MOV DX,word ptr ES:[SI + 0x52]
1000:74af  268b5c50             MOV BX,word ptr ES:[SI + 0x50]
1000:74b3  83faff               CMP DX,-0x1
1000:74b6  7526                 JNZ 0x1000:74de
1000:74b8  83fbfe               CMP BX,-0x2
1000:74bb  7521                 JNZ 0x1000:74de
1000:74bd  c45ef4               LES BX,[BP + -0xc]
1000:74c0  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:74c3  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:74c6  57                   PUSH DI
1000:74c7  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:74cb  50                   PUSH AX
1000:74cc  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:74d0  6a00                 PUSH 0x0
1000:74d2  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:74d6  268b5726             MOV DX,word ptr ES:[BX + 0x26]
1000:74da  6a02                 PUSH 0x2
1000:74dc  eb1f                 JMP 0x1000:74fd
1000:74de  c45ef4               LES BX,[BP + -0xc]
1000:74e1  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:74e4  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:74e7  51                   PUSH CX
1000:74e8  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:74ec  50                   PUSH AX
1000:74ed  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:74f1  6a00                 PUSH 0x0
1000:74f3  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:74f7  268b5726             MOV DX,word ptr ES:[BX + 0x26]
1000:74fb  6a00                 PUSH 0x0
1000:74fd  8ec2                 MOV DX,ES
1000:74ff  52                   PUSH DX
1000:7500  268b1c               MOV BX,word ptr ES:[SI]
1000:7503  56                   PUSH SI
1000:7504  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:7508  26ff5f58             CALLF [BX + 0x58]
1000:750c  83c40c               ADD SP,0xc
1000:750f  8b36b81e             MOV SI,word ptr [0x1eb8]
1000:7513  56                   PUSH SI
1000:7514  6afc                 PUSH -0x4
1000:7516  8b3eb21e             MOV DI,word ptr [0x1eb2]
1000:751a  57                   PUSH DI
1000:751b  a1b01e               MOV AX,[0x1eb0]
1000:751e  50                   PUSH AX
1000:751f  9ad4002010           CALLF 0x1020:00d4
1000:7524  8b56ea               MOV DX,word ptr [BP + -0x16]
1000:7527  52                   PUSH DX
1000:7528  9a5c002010           CALLF 0x1020:005c
1000:752d  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:7530  8b56f0               MOV DX,word ptr [BP + -0x10]
1000:7533  8d66fc               LEA SP,[BP + -0x4]
1000:7536  5f                   POP DI
1000:7537  5e                   POP SI
1000:7538  5d                   POP BP
1000:7539  4d                   DEC BP
1000:753a  cb                   RETF
; undefined 5 bytes at 1000:753b

; ==== FUNCTION CAPPROC entry=1000:7540 sig=undefined2 __stdcall16far CAPPROC(undefined2 param_1, undefined2 param_2, int param_3, uint param_4, undefined2 param_5)
1000:7540  1e                   PUSH DS
1000:7541  58                   POP AX
1000:7542  90                   NOP
1000:7543  45                   INC BP
1000:7544  55                   PUSH BP
1000:7545  89e5                 MOV BP,SP
1000:7547  1e                   PUSH DS
1000:7548  8ed8                 MOV AX,DS
1000:754a  56                   PUSH SI
1000:754b  57                   PUSH DI
1000:754c  83ec06               SUB SP,0x6
1000:754f  8b560c               MOV DX,word ptr [BP + 0xc]
1000:7552  81fa0202             CMP DX,0x202
1000:7556  7222                 JC 0x1000:757a
1000:7558  0f867d00             JBE 0x1000:75d9
1000:755c  81fa0502             CMP DX,0x205
1000:7560  720d                 JC 0x1000:756f
1000:7562  7675                 JBE 0x1000:75d9
1000:7564  81fa888c             CMP DX,0x8c88
1000:7568  0f848401             JZ 0x1000:76f0
1000:756c  e99b01               JMP 0x1000:770a
1000:756f  81fa0402             CMP DX,0x204
1000:7573  0f847901             JZ 0x1000:76f0
1000:7577  e99001               JMP 0x1000:770a
1000:757a  83fa1c               CMP DX,0x1c
1000:757d  720d                 JC 0x1000:758c
1000:757f  7615                 JBE 0x1000:7596
1000:7581  81fa0102             CMP DX,0x201
1000:7585  0f846701             JZ 0x1000:76f0
1000:7589  e97e01               JMP 0x1000:770a
1000:758c  83fa07               CMP DX,0x7
1000:758f  0f845d01             JZ 0x1000:76f0
1000:7593  e97401               JMP 0x1000:770a
1000:7596  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:759a  741d                 JZ 0x1000:75b9
1000:759c  8b0eb81e             MOV CX,word ptr [0x1eb8]
1000:75a0  51                   PUSH CX
1000:75a1  9a5c002010           CALLF 0x1020:005c
1000:75a6  8b36b81e             MOV SI,word ptr [0x1eb8]
1000:75aa  56                   PUSH SI
1000:75ab  68888c               PUSH -0x7378
1000:75ae  6a00                 PUSH 0x0
1000:75b0  6a00                 PUSH 0x0
1000:75b2  6a00                 PUSH 0x0
1000:75b4  9ab8002010           CALLF 0x1020:00b8
1000:75b9  8b168e00             MOV DX,word ptr [0x8e]
1000:75bd  a18c00               MOV AX,[0x8c]
1000:75c0  85d2                 TEST DX,DX
1000:75c2  7506                 JNZ 0x1000:75ca
1000:75c4  85c0                 TEST AX,AX
1000:75c6  0f844001             JZ 0x1000:770a
1000:75ca  bf0100               MOV DI,0x1
1000:75cd  31c0                 XOR AX,AX
1000:75cf  893ef405             MOV word ptr [0x5f4],DI
1000:75d3  a3f605               MOV [0x5f6],AX
1000:75d6  e93101               JMP 0x1000:770a
1000:75d9  a1f605               MOV AX,[0x5f6]
1000:75dc  0b06f405             OR AX,word ptr [0x5f4]
1000:75e0  0f850c01             JNZ 0x1000:76f0
1000:75e4  8b168e00             MOV DX,word ptr [0x8e]
1000:75e8  a18c00               MOV AX,[0x8c]
1000:75eb  85d2                 TEST DX,DX
1000:75ed  7504                 JNZ 0x1000:75f3
1000:75ef  85c0                 TEST AX,AX
1000:75f1  7405                 JZ 0x1000:75f8
1000:75f3  a19200               MOV AX,[0x92]
1000:75f6  eb03                 JMP 0x1000:75fb
1000:75f8  a1ba1e               MOV AX,[0x1eba]
1000:75fb  0e                   PUSH CS
1000:75fc  3ee8702e             CALL 0x1000:a470
1000:7600  89c7                 MOV DI,AX
1000:7602  8956f8               MOV word ptr [BP + -0x8],DX
1000:7605  85d2                 TEST DX,DX
1000:7607  7506                 JNZ 0x1000:760f
1000:7609  85c0                 TEST AX,AX
1000:760b  0f84e100             JZ 0x1000:76f0
1000:760f  8b4606               MOV AX,word ptr [BP + 0x6]
1000:7612  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:7615  8d56f4               LEA DX,[BP + -0xc]
1000:7618  53                   PUSH BX
1000:7619  8946f4               MOV word ptr [BP + -0xc],AX
1000:761c  16                   PUSH SS
1000:761d  8b4608               MOV AX,word ptr [BP + 0x8]
1000:7620  52                   PUSH DX
1000:7621  8946f6               MOV word ptr [BP + -0xa],AX
1000:7624  9a68002010           CALLF 0x1020:0068
1000:7629  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:762c  51                   PUSH CX
1000:762d  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:7630  56                   PUSH SI
1000:7631  9a6c002010           CALLF 0x1020:006c
1000:7636  89c6                 MOV SI,AX
1000:7638  a18e00               MOV AX,[0x8e]
1000:763b  8b168c00             MOV DX,word ptr [0x8c]
1000:763f  85c0                 TEST AX,AX
1000:7641  7517                 JNZ 0x1000:765a
1000:7643  85d2                 TEST DX,DX
1000:7645  7513                 JNZ 0x1000:765a
1000:7647  8b1eb81e             MOV BX,word ptr [0x1eb8]
1000:764b  39de                 CMP SI,BX
1000:764d  740b                 JZ 0x1000:765a
1000:764f  53                   PUSH BX
1000:7650  56                   PUSH SI
1000:7651  9a98002010           CALLF 0x1020:0098
1000:7656  85c0                 TEST AX,AX
1000:7658  745f                 JZ 0x1000:76b9
1000:765a  817e0c0202           CMP word ptr [BP + 0xc],0x202
1000:765f  752c                 JNZ 0x1000:768d
1000:7661  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:7664  268b4506             MOV AX,word ptr ES:[DI + 0x6]
1000:7668  268b7504             MOV SI,word ptr ES:[DI + 0x4]
1000:766c  8ec0                 MOV AX,ES
1000:766e  26f684800001         TEST byte ptr ES:[SI + 0x80],0x1
1000:7674  745e                 JZ 0x1000:76d4
1000:7676  26c78482000200       MOV word ptr ES:[SI + 0x82],0x2
1000:767d  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:7680  26c47504             LES SI,ES:[DI + 0x4]
1000:7684  26c78484000600       MOV word ptr ES:[SI + 0x84],0x6
1000:768b  eb47                 JMP 0x1000:76d4
1000:768d  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:7690  268b4506             MOV AX,word ptr ES:[DI + 0x6]
1000:7694  268b7504             MOV SI,word ptr ES:[DI + 0x4]
1000:7698  8ec0                 MOV AX,ES
1000:769a  26f684800002         TEST byte ptr ES:[SI + 0x80],0x2
1000:76a0  7432                 JZ 0x1000:76d4
1000:76a2  26c78482000200       MOV word ptr ES:[SI + 0x82],0x2
1000:76a9  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:76ac  26c47504             LES SI,ES:[DI + 0x4]
1000:76b0  26c78484001500       MOV word ptr ES:[SI + 0x84],0x15
1000:76b7  eb1b                 JMP 0x1000:76d4
1000:76b9  56                   PUSH SI
1000:76ba  9a90002010           CALLF 0x1020:0090
1000:76bf  85c0                 TEST AX,AX
1000:76c1  0f8571ff             JNZ 0x1000:7636
1000:76c5  56                   PUSH SI
1000:76c6  6a04                 PUSH 0x4
1000:76c8  9ae4002010           CALLF 0x1020:00e4
1000:76cd  85c0                 TEST AX,AX
1000:76cf  7439                 JZ 0x1000:770a
1000:76d1  e962ff               JMP 0x1000:7636
1000:76d4  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:76d7  26c47504             LES SI,ES:[DI + 0x4]
1000:76db  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:76de  2689445c             MOV word ptr ES:[SI + 0x5c],AX
1000:76e2  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:76e5  26c47504             LES SI,ES:[DI + 0x4]
1000:76e9  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:76ec  2689445e             MOV word ptr ES:[SI + 0x5e],AX
1000:76f0  8b36b81e             MOV SI,word ptr [0x1eb8]
1000:76f4  56                   PUSH SI
1000:76f5  9a5c002010           CALLF 0x1020:005c
1000:76fa  8b3eba1e             MOV DI,word ptr [0x1eba]
1000:76fe  57                   PUSH DI
1000:76ff  9a60002010           CALLF 0x1020:0060
1000:7704  31c0                 XOR AX,AX
1000:7706  31d2                 XOR DX,DX
1000:7708  eb22                 JMP 0x1000:772c
1000:770a  8b16b21e             MOV DX,word ptr [0x1eb2]
1000:770e  52                   PUSH DX
1000:770f  a1b01e               MOV AX,[0x1eb0]
1000:7712  50                   PUSH AX
1000:7713  8b7e0e               MOV DI,word ptr [BP + 0xe]
1000:7716  57                   PUSH DI
1000:7717  8b460c               MOV AX,word ptr [BP + 0xc]
1000:771a  50                   PUSH AX
1000:771b  8b560a               MOV DX,word ptr [BP + 0xa]
1000:771e  52                   PUSH DX
1000:771f  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:7722  53                   PUSH BX
1000:7723  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:7726  51                   PUSH CX
1000:7727  9ac8002010           CALLF 0x1020:00c8
1000:772c  8d66fa               LEA SP,[BP + -0x6]
1000:772f  5f                   POP DI
1000:7730  5e                   POP SI
1000:7731  1f                   POP DS
1000:7732  5d                   POP BP
1000:7733  4d                   DEC BP
1000:7734  ca0a00               RETF 0xa
; undefined 9 bytes at 1000:7737

; ==== FUNCTION FUN_1000_7740 entry=1000:7740 sig=int __cdecl16far FUN_1000_7740(void)
1000:7740  45                   INC BP
1000:7741  55                   PUSH BP
1000:7742  89e5                 MOV BP,SP
1000:7744  56                   PUSH SI
1000:7745  57                   PUSH DI
1000:7746  81ec2601             SUB SP,0x126
1000:774a  8946f4               MOV word ptr [BP + -0xc],AX
1000:774d  8956f6               MOV word ptr [BP + -0xa],DX
1000:7750  895ef0               MOV word ptr [BP + -0x10],BX
1000:7753  894ef2               MOV word ptr [BP + -0xe],CX
1000:7756  b94000               MOV CX,0x40
1000:7759  8cd0                 MOV AX,SS
1000:775b  8dbed6fe             LEA DI,[BP + 0xfed6]
1000:775f  8ec0                 MOV AX,ES
1000:7761  be7807               MOV SI,0x778
1000:7764  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7767  f3a5                 MOVSW.REP ES:DI,SI
1000:7769  31d2                 XOR DX,DX
1000:776b  b94000               MOV CX,0x40
1000:776e  8dbe56ff             LEA DI,[BP + 0xff56]
1000:7772  bef807               MOV SI,0x7f8
1000:7775  8956ec               MOV word ptr [BP + -0x14],DX
1000:7778  f3a5                 MOVSW.REP ES:DI,SI
1000:777a  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:777d  8956ee               MOV word ptr [BP + -0x12],DX
1000:7780  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:7784  8956e4               MOV word ptr [BP + -0x1c],DX
1000:7787  895ef8               MOV word ptr [BP + -0x8],BX
1000:778a  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:778d  8956e6               MOV word ptr [BP + -0x1a],DX
1000:7790  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:7794  8cc2                 MOV DX,ES
1000:7796  8946fa               MOV word ptr [BP + -0x6],AX
1000:7799  89d8                 MOV AX,BX
1000:779b  0e                   PUSH CS
1000:779c  3ee8002c             CALL 0x1000:a3a0
1000:77a0  c45ef8               LES BX,[BP + -0x8]
1000:77a3  83c368               ADD BX,0x68
1000:77a6  26c747120000         MOV word ptr ES:[BX + 0x12],0x0
1000:77ac  26c747e40000         MOV word ptr ES:[BX + -0x1c],0x0
1000:77b2  26c747e60000         MOV word ptr ES:[BX + -0x1a],0x0
1000:77b8  26c747e8ffff         MOV word ptr ES:[BX + -0x18],0xffff
1000:77be  26c747eaffff         MOV word ptr ES:[BX + -0x16],0xffff
1000:77c4  26c747f800e0         MOV word ptr ES:[BX + -0x8],0xe000
1000:77ca  26c747fa0f00         MOV word ptr ES:[BX + -0x6],0xf
1000:77d0  26c7471a0000         MOV word ptr ES:[BX + 0x1a],0x0
1000:77d6  26c747fc0000         MOV word ptr ES:[BX + -0x4],0x0
1000:77dc  8b3e8000             MOV DI,word ptr [0x80]
1000:77e0  26c747fe0000         MOV word ptr ES:[BX + -0x2],0x0
1000:77e6  895ee8               MOV word ptr [BP + -0x18],BX
1000:77e9  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:77ec  8c46e0               MOV word ptr [BP + -0x20],ES
1000:77ef  83c360               ADD BX,0x60
1000:77f2  8c46e2               MOV word ptr [BP + -0x1e],ES
1000:77f5  895eea               MOV word ptr [BP + -0x16],BX
1000:77f8  85ff                 TEST DI,DI
1000:77fa  0f849002             JZ 0x1000:7a8e
1000:77fe  c476f0               LES SI,[BP + -0x10]
1000:7801  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:7804  8d7ed6               LEA DI,[BP + -0x2a]
1000:7807  8cd0                 MOV AX,SS
1000:7809  1e                   PUSH DS
1000:780a  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:780e  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:7812  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7815  8ec0                 MOV AX,ES
1000:7817  8eda                 MOV DX,DS
1000:7819  8d96d6fe             LEA DX,[BP + 0xfed6]
1000:781d  a5                   MOVSW ES:DI,SI
1000:781e  a5                   MOVSW ES:DI,SI
1000:781f  a5                   MOVSW ES:DI,SI
1000:7820  a5                   MOVSW ES:DI,SI
1000:7821  1f                   POP DS
1000:7822  c476f4               LES SI,[BP + -0xc]
1000:7825  6a00                 PUSH 0x0
1000:7827  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:782b  6a7f                 PUSH 0x7f
1000:782d  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7831  16                   PUSH SS
1000:7832  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7836  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:783a  52                   PUSH DX
1000:783b  8d56d6               LEA DX,[BP + -0x2a]
1000:783e  16                   PUSH SS
1000:783f  8ec1                 MOV CX,ES
1000:7841  52                   PUSH DX
1000:7842  268b37               MOV SI,word ptr ES:[BX]
1000:7845  51                   PUSH CX
1000:7846  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:784a  53                   PUSH BX
1000:784b  8d7ed6               LEA DI,[BP + -0x2a]
1000:784e  26ff5c44             CALLF [SI + 0x44]
1000:7852  c476f0               LES SI,[BP + -0x10]
1000:7855  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:7858  83c410               ADD SP,0x10
1000:785b  8cd0                 MOV AX,SS
1000:785d  1e                   PUSH DS
1000:785e  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:7862  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:7866  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7869  8ec0                 MOV AX,ES
1000:786b  8eda                 MOV DX,DS
1000:786d  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:7870  8d7408               LEA SI,[SI + 0x8]
1000:7873  8b56ea               MOV DX,word ptr [BP + -0x16]
1000:7876  a5                   MOVSW ES:DI,SI
1000:7877  a5                   MOVSW ES:DI,SI
1000:7878  a5                   MOVSW ES:DI,SI
1000:7879  a5                   MOVSW ES:DI,SI
1000:787a  1f                   POP DS
1000:787b  c476f4               LES SI,[BP + -0xc]
1000:787e  50                   PUSH AX
1000:787f  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:7883  52                   PUSH DX
1000:7884  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7888  8d56d6               LEA DX,[BP + -0x2a]
1000:788b  16                   PUSH SS
1000:788c  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7890  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:7894  52                   PUSH DX
1000:7895  8ec1                 MOV CX,ES
1000:7897  51                   PUSH CX
1000:7898  268b37               MOV SI,word ptr ES:[BX]
1000:789b  53                   PUSH BX
1000:789c  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:78a0  8d7ed6               LEA DI,[BP + -0x2a]
1000:78a3  26ff5c34             CALLF [SI + 0x34]
1000:78a7  c45ef8               LES BX,[BP + -0x8]
1000:78aa  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:78ad  83c40c               ADD SP,0xc
1000:78b0  8cd0                 MOV AX,SS
1000:78b2  1e                   PUSH DS
1000:78b3  b90d00               MOV CX,0xd
1000:78b6  26d16760             SHL word ptr ES:[BX + 0x60],0x1
1000:78ba  26d15762             RCL word ptr ES:[BX + 0x62],0x1
1000:78be  e2f6                 LOOP 0x1000:78b6
1000:78c0  c45ef0               LES BX,[BP + -0x10]
1000:78c3  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:78c7  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:78cb  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:78ce  8ec0                 MOV AX,ES
1000:78d0  8eda                 MOV DX,DS
1000:78d2  8b46e0               MOV AX,word ptr [BP + -0x20]
1000:78d5  8d7410               LEA SI,[SI + 0x10]
1000:78d8  8b56e8               MOV DX,word ptr [BP + -0x18]
1000:78db  a5                   MOVSW ES:DI,SI
1000:78dc  a5                   MOVSW ES:DI,SI
1000:78dd  a5                   MOVSW ES:DI,SI
1000:78de  a5                   MOVSW ES:DI,SI
1000:78df  1f                   POP DS
1000:78e0  c476f4               LES SI,[BP + -0xc]
1000:78e3  50                   PUSH AX
1000:78e4  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:78e8  52                   PUSH DX
1000:78e9  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:78ed  8d56d6               LEA DX,[BP + -0x2a]
1000:78f0  16                   PUSH SS
1000:78f1  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:78f5  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:78f9  52                   PUSH DX
1000:78fa  8ec1                 MOV CX,ES
1000:78fc  51                   PUSH CX
1000:78fd  268b37               MOV SI,word ptr ES:[BX]
1000:7900  53                   PUSH BX
1000:7901  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:7905  26ff5c34             CALLF [SI + 0x34]
1000:7909  c45ef8               LES BX,[BP + -0x8]
1000:790c  268b476a             MOV AX,word ptr ES:[BX + 0x6a]
1000:7910  268b4f68             MOV CX,word ptr ES:[BX + 0x68]
1000:7914  83c40c               ADD SP,0xc
1000:7917  09c8                 OR AX,CX
1000:7919  7405                 JZ 0x1000:7920
1000:791b  26804f6102           OR byte ptr ES:[BX + 0x61],0x2
1000:7920  c45ef8               LES BX,[BP + -0x8]
1000:7923  268b7760             MOV SI,word ptr ES:[BX + 0x60]
1000:7927  268b7f62             MOV DI,word ptr ES:[BX + 0x62]
1000:792b  81e600e2             AND SI,0xe200
1000:792f  26897760             MOV word ptr ES:[BX + 0x60],SI
1000:7933  83e70f               AND DI,0xf
1000:7936  268b4778             MOV AX,word ptr ES:[BX + 0x78]
1000:793a  26897f62             MOV word ptr ES:[BX + 0x62],DI
1000:793e  85c0                 TEST AX,AX
1000:7940  0f84d700             JZ 0x1000:7a1b
1000:7944  c476f0               LES SI,[BP + -0x10]
1000:7947  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:794a  8d7ed6               LEA DI,[BP + -0x2a]
1000:794d  8cd0                 MOV AX,SS
1000:794f  1e                   PUSH DS
1000:7950  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:7954  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:7958  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:795b  8ec0                 MOV AX,ES
1000:795d  8eda                 MOV DX,DS
1000:795f  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:7962  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:7965  8d7418               LEA SI,[SI + 0x18]
1000:7968  056800               ADD AX,0x68
1000:796b  a5                   MOVSW ES:DI,SI
1000:796c  a5                   MOVSW ES:DI,SI
1000:796d  a5                   MOVSW ES:DI,SI
1000:796e  a5                   MOVSW ES:DI,SI
1000:796f  1f                   POP DS
1000:7970  c476f4               LES SI,[BP + -0xc]
1000:7973  52                   PUSH DX
1000:7974  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:7978  8d56d6               LEA DX,[BP + -0x2a]
1000:797b  50                   PUSH AX
1000:797c  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7980  16                   PUSH SS
1000:7981  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7985  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:7989  52                   PUSH DX
1000:798a  8ec1                 MOV CX,ES
1000:798c  51                   PUSH CX
1000:798d  268b37               MOV SI,word ptr ES:[BX]
1000:7990  53                   PUSH BX
1000:7991  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:7995  8d7ed6               LEA DI,[BP + -0x2a]
1000:7998  26ff5c34             CALLF [SI + 0x34]
1000:799c  c476f0               LES SI,[BP + -0x10]
1000:799f  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:79a2  83c40c               ADD SP,0xc
1000:79a5  8cd0                 MOV AX,SS
1000:79a7  1e                   PUSH DS
1000:79a8  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:79ac  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:79b0  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:79b3  8ec0                 MOV AX,ES
1000:79b5  8eda                 MOV DX,DS
1000:79b7  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:79ba  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:79bd  8d7420               LEA SI,[SI + 0x20]
1000:79c0  056c00               ADD AX,0x6c
1000:79c3  a5                   MOVSW ES:DI,SI
1000:79c4  a5                   MOVSW ES:DI,SI
1000:79c5  a5                   MOVSW ES:DI,SI
1000:79c6  a5                   MOVSW ES:DI,SI
1000:79c7  1f                   POP DS
1000:79c8  c476f4               LES SI,[BP + -0xc]
1000:79cb  52                   PUSH DX
1000:79cc  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:79d0  8d56d6               LEA DX,[BP + -0x2a]
1000:79d3  50                   PUSH AX
1000:79d4  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:79d8  16                   PUSH SS
1000:79d9  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:79dd  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:79e1  52                   PUSH DX
1000:79e2  8ec1                 MOV CX,ES
1000:79e4  51                   PUSH CX
1000:79e5  268b37               MOV SI,word ptr ES:[BX]
1000:79e8  53                   PUSH BX
1000:79e9  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:79ed  8d7ed6               LEA DI,[BP + -0x2a]
1000:79f0  26ff5c34             CALLF [SI + 0x34]
1000:79f4  c476f0               LES SI,[BP + -0x10]
1000:79f7  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:79fa  83c40c               ADD SP,0xc
1000:79fd  8cd0                 MOV AX,SS
1000:79ff  1e                   PUSH DS
1000:7a00  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:7a04  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:7a08  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7a0b  8ec0                 MOV AX,ES
1000:7a0d  8eda                 MOV DX,DS
1000:7a0f  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:7a12  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:7a15  8d7428               LEA SI,[SI + 0x28]
1000:7a18  e99002               JMP 0x1000:7cab
1000:7a1b  c476f0               LES SI,[BP + -0x10]
1000:7a1e  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:7a21  8d7ed6               LEA DI,[BP + -0x2a]
1000:7a24  8cd0                 MOV AX,SS
1000:7a26  1e                   PUSH DS
1000:7a27  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:7a2b  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:7a2f  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7a32  8ec0                 MOV AX,ES
1000:7a34  8eda                 MOV DX,DS
1000:7a36  8d7418               LEA SI,[SI + 0x18]
1000:7a39  8d9656ff             LEA DX,[BP + 0xff56]
1000:7a3d  a5                   MOVSW ES:DI,SI
1000:7a3e  a5                   MOVSW ES:DI,SI
1000:7a3f  a5                   MOVSW ES:DI,SI
1000:7a40  a5                   MOVSW ES:DI,SI
1000:7a41  1f                   POP DS
1000:7a42  c476f4               LES SI,[BP + -0xc]
1000:7a45  6a00                 PUSH 0x0
1000:7a47  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:7a4b  6a7f                 PUSH 0x7f
1000:7a4d  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7a51  16                   PUSH SS
1000:7a52  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7a56  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:7a5a  52                   PUSH DX
1000:7a5b  8d56d6               LEA DX,[BP + -0x2a]
1000:7a5e  16                   PUSH SS
1000:7a5f  8ec1                 MOV CX,ES
1000:7a61  52                   PUSH DX
1000:7a62  268b37               MOV SI,word ptr ES:[BX]
1000:7a65  51                   PUSH CX
1000:7a66  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:7a6a  53                   PUSH BX
1000:7a6b  26ff5c44             CALLF [SI + 0x44]
1000:7a6f  8d8656ff             LEA AX,[BP + 0xff56]
1000:7a73  83c410               ADD SP,0x10
1000:7a76  8cd2                 MOV DX,SS
1000:7a78  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:7a7b  0e                   PUSH CS
1000:7a7c  3ee81031             CALL 0x1000:ab90
1000:7a80  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7a83  26894754             MOV word ptr ES:[BX + 0x54],AX
1000:7a87  26895756             MOV word ptr ES:[BX + 0x56],DX
1000:7a8b  e95102               JMP 0x1000:7cdf
1000:7a8e  c476f0               LES SI,[BP + -0x10]
1000:7a91  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:7a94  8d7ed6               LEA DI,[BP + -0x2a]
1000:7a97  8cd0                 MOV AX,SS
1000:7a99  1e                   PUSH DS
1000:7a9a  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:7a9e  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:7aa2  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7aa5  8ec0                 MOV AX,ES
1000:7aa7  8eda                 MOV DX,DS
1000:7aa9  8d7408               LEA SI,[SI + 0x8]
1000:7aac  8d96d6fe             LEA DX,[BP + 0xfed6]
1000:7ab0  a5                   MOVSW ES:DI,SI
1000:7ab1  a5                   MOVSW ES:DI,SI
1000:7ab2  a5                   MOVSW ES:DI,SI
1000:7ab3  a5                   MOVSW ES:DI,SI
1000:7ab4  1f                   POP DS
1000:7ab5  c476f4               LES SI,[BP + -0xc]
1000:7ab8  6a00                 PUSH 0x0
1000:7aba  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:7abe  6a7f                 PUSH 0x7f
1000:7ac0  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7ac4  16                   PUSH SS
1000:7ac5  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7ac9  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:7acd  52                   PUSH DX
1000:7ace  8d56d6               LEA DX,[BP + -0x2a]
1000:7ad1  16                   PUSH SS
1000:7ad2  8ec1                 MOV CX,ES
1000:7ad4  52                   PUSH DX
1000:7ad5  268b37               MOV SI,word ptr ES:[BX]
1000:7ad8  51                   PUSH CX
1000:7ad9  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:7add  53                   PUSH BX
1000:7ade  8d7ed6               LEA DI,[BP + -0x2a]
1000:7ae1  26ff5c44             CALLF [SI + 0x44]
1000:7ae5  c476f0               LES SI,[BP + -0x10]
1000:7ae8  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:7aeb  83c410               ADD SP,0x10
1000:7aee  8cd0                 MOV AX,SS
1000:7af0  1e                   PUSH DS
1000:7af1  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:7af5  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:7af9  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7afc  8ec0                 MOV AX,ES
1000:7afe  8eda                 MOV DX,DS
1000:7b00  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:7b03  8d7410               LEA SI,[SI + 0x10]
1000:7b06  8b56ea               MOV DX,word ptr [BP + -0x16]
1000:7b09  a5                   MOVSW ES:DI,SI
1000:7b0a  a5                   MOVSW ES:DI,SI
1000:7b0b  a5                   MOVSW ES:DI,SI
1000:7b0c  a5                   MOVSW ES:DI,SI
1000:7b0d  1f                   POP DS
1000:7b0e  c476f4               LES SI,[BP + -0xc]
1000:7b11  50                   PUSH AX
1000:7b12  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:7b16  52                   PUSH DX
1000:7b17  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7b1b  8d56d6               LEA DX,[BP + -0x2a]
1000:7b1e  16                   PUSH SS
1000:7b1f  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7b23  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:7b27  52                   PUSH DX
1000:7b28  8ec1                 MOV CX,ES
1000:7b2a  51                   PUSH CX
1000:7b2b  268b37               MOV SI,word ptr ES:[BX]
1000:7b2e  53                   PUSH BX
1000:7b2f  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:7b33  8d7ed6               LEA DI,[BP + -0x2a]
1000:7b36  26ff5c34             CALLF [SI + 0x34]
1000:7b3a  c45ef8               LES BX,[BP + -0x8]
1000:7b3d  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:7b40  83c40c               ADD SP,0xc
1000:7b43  8cd0                 MOV AX,SS
1000:7b45  1e                   PUSH DS
1000:7b46  b90d00               MOV CX,0xd
1000:7b49  26d16760             SHL word ptr ES:[BX + 0x60],0x1
1000:7b4d  26d15762             RCL word ptr ES:[BX + 0x62],0x1
1000:7b51  e2f6                 LOOP 0x1000:7b49
1000:7b53  c45ef0               LES BX,[BP + -0x10]
1000:7b56  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:7b5a  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:7b5e  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7b61  8ec0                 MOV AX,ES
1000:7b63  8eda                 MOV DX,DS
1000:7b65  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:7b68  8d7418               LEA SI,[SI + 0x18]
1000:7b6b  8b56e8               MOV DX,word ptr [BP + -0x18]
1000:7b6e  a5                   MOVSW ES:DI,SI
1000:7b6f  a5                   MOVSW ES:DI,SI
1000:7b70  a5                   MOVSW ES:DI,SI
1000:7b71  a5                   MOVSW ES:DI,SI
1000:7b72  1f                   POP DS
1000:7b73  c476f4               LES SI,[BP + -0xc]
1000:7b76  50                   PUSH AX
1000:7b77  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:7b7b  52                   PUSH DX
1000:7b7c  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7b80  8d56d6               LEA DX,[BP + -0x2a]
1000:7b83  16                   PUSH SS
1000:7b84  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7b88  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:7b8c  52                   PUSH DX
1000:7b8d  8ec1                 MOV CX,ES
1000:7b8f  51                   PUSH CX
1000:7b90  268b37               MOV SI,word ptr ES:[BX]
1000:7b93  53                   PUSH BX
1000:7b94  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:7b98  26ff5c34             CALLF [SI + 0x34]
1000:7b9c  c45ef8               LES BX,[BP + -0x8]
1000:7b9f  268b476a             MOV AX,word ptr ES:[BX + 0x6a]
1000:7ba3  268b4f68             MOV CX,word ptr ES:[BX + 0x68]
1000:7ba7  83c40c               ADD SP,0xc
1000:7baa  09c8                 OR AX,CX
1000:7bac  7405                 JZ 0x1000:7bb3
1000:7bae  26804f6102           OR byte ptr ES:[BX + 0x61],0x2
1000:7bb3  c45ef8               LES BX,[BP + -0x8]
1000:7bb6  268b7760             MOV SI,word ptr ES:[BX + 0x60]
1000:7bba  268b7f62             MOV DI,word ptr ES:[BX + 0x62]
1000:7bbe  81e600e2             AND SI,0xe200
1000:7bc2  26897760             MOV word ptr ES:[BX + 0x60],SI
1000:7bc6  83e70f               AND DI,0xf
1000:7bc9  268b4778             MOV AX,word ptr ES:[BX + 0x78]
1000:7bcd  26897f62             MOV word ptr ES:[BX + 0x62],DI
1000:7bd1  85c0                 TEST AX,AX
1000:7bd3  0f840801             JZ 0x1000:7cdf
1000:7bd7  c476f0               LES SI,[BP + -0x10]
1000:7bda  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:7bdd  8d7ed6               LEA DI,[BP + -0x2a]
1000:7be0  8cd0                 MOV AX,SS
1000:7be2  1e                   PUSH DS
1000:7be3  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:7be7  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:7beb  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7bee  8ec0                 MOV AX,ES
1000:7bf0  8eda                 MOV DX,DS
1000:7bf2  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:7bf5  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:7bf8  8d7420               LEA SI,[SI + 0x20]
1000:7bfb  056800               ADD AX,0x68
1000:7bfe  a5                   MOVSW ES:DI,SI
1000:7bff  a5                   MOVSW ES:DI,SI
1000:7c00  a5                   MOVSW ES:DI,SI
1000:7c01  a5                   MOVSW ES:DI,SI
1000:7c02  1f                   POP DS
1000:7c03  c476f4               LES SI,[BP + -0xc]
1000:7c06  52                   PUSH DX
1000:7c07  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:7c0b  8d56d6               LEA DX,[BP + -0x2a]
1000:7c0e  50                   PUSH AX
1000:7c0f  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7c13  16                   PUSH SS
1000:7c14  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7c18  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:7c1c  52                   PUSH DX
1000:7c1d  8ec1                 MOV CX,ES
1000:7c1f  51                   PUSH CX
1000:7c20  268b37               MOV SI,word ptr ES:[BX]
1000:7c23  53                   PUSH BX
1000:7c24  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:7c28  8d7ed6               LEA DI,[BP + -0x2a]
1000:7c2b  26ff5c34             CALLF [SI + 0x34]
1000:7c2f  c476f0               LES SI,[BP + -0x10]
1000:7c32  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:7c35  83c40c               ADD SP,0xc
1000:7c38  8cd0                 MOV AX,SS
1000:7c3a  1e                   PUSH DS
1000:7c3b  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:7c3f  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:7c43  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7c46  8ec0                 MOV AX,ES
1000:7c48  8eda                 MOV DX,DS
1000:7c4a  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:7c4d  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:7c50  8d7428               LEA SI,[SI + 0x28]
1000:7c53  056c00               ADD AX,0x6c
1000:7c56  a5                   MOVSW ES:DI,SI
1000:7c57  a5                   MOVSW ES:DI,SI
1000:7c58  a5                   MOVSW ES:DI,SI
1000:7c59  a5                   MOVSW ES:DI,SI
1000:7c5a  1f                   POP DS
1000:7c5b  c476f4               LES SI,[BP + -0xc]
1000:7c5e  52                   PUSH DX
1000:7c5f  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:7c63  8d56d6               LEA DX,[BP + -0x2a]
1000:7c66  50                   PUSH AX
1000:7c67  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7c6b  16                   PUSH SS
1000:7c6c  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7c70  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:7c74  52                   PUSH DX
1000:7c75  8ec1                 MOV CX,ES
1000:7c77  51                   PUSH CX
1000:7c78  268b37               MOV SI,word ptr ES:[BX]
1000:7c7b  53                   PUSH BX
1000:7c7c  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:7c80  8d7ed6               LEA DI,[BP + -0x2a]
1000:7c83  26ff5c34             CALLF [SI + 0x34]
1000:7c87  c476f0               LES SI,[BP + -0x10]
1000:7c8a  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:7c8d  83c40c               ADD SP,0xc
1000:7c90  8cd0                 MOV AX,SS
1000:7c92  1e                   PUSH DS
1000:7c93  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:7c97  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:7c9b  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7c9e  8ec0                 MOV AX,ES
1000:7ca0  8eda                 MOV DX,DS
1000:7ca2  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:7ca5  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:7ca8  8d7430               LEA SI,[SI + 0x30]
1000:7cab  057000               ADD AX,0x70
1000:7cae  a5                   MOVSW ES:DI,SI
1000:7caf  a5                   MOVSW ES:DI,SI
1000:7cb0  a5                   MOVSW ES:DI,SI
1000:7cb1  a5                   MOVSW ES:DI,SI
1000:7cb2  1f                   POP DS
1000:7cb3  c476f4               LES SI,[BP + -0xc]
1000:7cb6  52                   PUSH DX
1000:7cb7  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:7cbb  8d56d6               LEA DX,[BP + -0x2a]
1000:7cbe  50                   PUSH AX
1000:7cbf  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7cc3  16                   PUSH SS
1000:7cc4  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7cc8  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:7ccc  52                   PUSH DX
1000:7ccd  8ec1                 MOV CX,ES
1000:7ccf  51                   PUSH CX
1000:7cd0  268b37               MOV SI,word ptr ES:[BX]
1000:7cd3  53                   PUSH BX
1000:7cd4  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:7cd8  26ff5c34             CALLF [SI + 0x34]
1000:7cdc  83c40c               ADD SP,0xc
1000:7cdf  8d96d6fe             LEA DX,[BP + 0xfed6]
1000:7ce3  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7ce6  16                   PUSH SS
1000:7ce7  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:7cea  52                   PUSH DX
1000:7ceb  268b4f62             MOV CX,word ptr ES:[BX + 0x62]
1000:7cef  51                   PUSH CX
1000:7cf0  268b7760             MOV SI,word ptr ES:[BX + 0x60]
1000:7cf4  56                   PUSH SI
1000:7cf5  6aff                 PUSH -0x1
1000:7cf7  6aff                 PUSH -0x1
1000:7cf9  0e                   PUSH CS
1000:7cfa  3ee81299             CALL 0x1000:1610
1000:7cfe  c45ef8               LES BX,[BP + -0x8]
1000:7d01  26894748             MOV word ptr ES:[BX + 0x48],AX
1000:7d05  2689574a             MOV word ptr ES:[BX + 0x4a],DX
1000:7d09  268b474a             MOV AX,word ptr ES:[BX + 0x4a]
1000:7d0d  268b5748             MOV DX,word ptr ES:[BX + 0x48]
1000:7d11  85c0                 TEST AX,AX
1000:7d13  7544                 JNZ 0x1000:7d59
1000:7d15  85d2                 TEST DX,DX
1000:7d17  7540                 JNZ 0x1000:7d59
1000:7d19  c476f4               LES SI,[BP + -0xc]
1000:7d1c  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7d1f  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:7d22  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:7d25  050c00               ADD AX,0xc
1000:7d28  57                   PUSH DI
1000:7d29  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:7d2d  50                   PUSH AX
1000:7d2e  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7d32  6a00                 PUSH 0x0
1000:7d34  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7d38  268b5426             MOV DX,word ptr ES:[SI + 0x26]
1000:7d3c  6a01                 PUSH 0x1
1000:7d3e  8ec2                 MOV DX,ES
1000:7d40  52                   PUSH DX
1000:7d41  268b37               MOV SI,word ptr ES:[BX]
1000:7d44  53                   PUSH BX
1000:7d45  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:7d49  26ff5c58             CALLF [SI + 0x58]
1000:7d4d  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:7d50  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:7d53  83c40c               ADD SP,0xc
1000:7d56  e9e205               JMP 0x1000:833b
1000:7d59  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:7d5c  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:7d5f  0e                   PUSH CS
1000:7d60  3ee87c23             CALL 0x1000:a0e0
1000:7d64  c476f8               LES SI,[BP + -0x8]
1000:7d67  26894776             MOV word ptr ES:[BX + 0x76],AX
1000:7d6b  268b7c74             MOV DI,word ptr ES:[SI + 0x74]
1000:7d6f  89c3                 MOV BX,AX
1000:7d71  85ff                 TEST DI,DI
1000:7d73  0f858e00             JNZ 0x1000:7e05
1000:7d77  a19600               MOV AX,[0x96]
1000:7d7a  8b0e9400             MOV CX,word ptr [0x94]
1000:7d7e  8d94ee00             LEA DX,[SI + 0xee]
1000:7d82  09c8                 OR AX,CX
1000:7d84  7535                 JNZ 0x1000:7dbb
1000:7d86  268b4454             MOV AX,word ptr ES:[SI + 0x54]
1000:7d8a  57                   PUSH DI
1000:7d8b  253f00               AND AX,0x3f
1000:7d8e  50                   PUSH AX
1000:7d8f  1e                   PUSH DS
1000:7d90  68c611               PUSH 0x11c6
1000:7d93  06                   PUSH ES
1000:7d94  268b4456             MOV AX,word ptr ES:[SI + 0x56]
1000:7d98  52                   PUSH DX
1000:7d99  268b5454             MOV DX,word ptr ES:[SI + 0x54]
1000:7d9d  50                   PUSH AX
1000:7d9e  80e2c0               AND DL,0xc0
1000:7da1  52                   PUSH DX
1000:7da2  57                   PUSH DI
1000:7da3  57                   PUSH DI
1000:7da4  6a50                 PUSH 0x50
1000:7da6  6a50                 PUSH 0x50
1000:7da8  53                   PUSH BX
1000:7da9  57                   PUSH DI
1000:7daa  8b36bc1e             MOV SI,word ptr [0x1ebc]
1000:7dae  56                   PUSH SI
1000:7daf  57                   PUSH DI
1000:7db0  57                   PUSH DI
1000:7db1  9af8002010           CALLF 0x1020:00f8
1000:7db6  c45ef8               LES BX,[BP + -0x8]
1000:7db9  eb46                 JMP 0x1000:7e01
1000:7dbb  a19600               MOV AX,[0x96]
1000:7dbe  09c8                 OR AX,CX
1000:7dc0  7443                 JZ 0x1000:7e05
1000:7dc2  8b3e9200             MOV DI,word ptr [0x92]
1000:7dc6  85ff                 TEST DI,DI
1000:7dc8  753b                 JNZ 0x1000:7e05
1000:7dca  268b4454             MOV AX,word ptr ES:[SI + 0x54]
1000:7dce  57                   PUSH DI
1000:7dcf  253f00               AND AX,0x3f
1000:7dd2  50                   PUSH AX
1000:7dd3  1e                   PUSH DS
1000:7dd4  68c611               PUSH 0x11c6
1000:7dd7  268b4456             MOV AX,word ptr ES:[SI + 0x56]
1000:7ddb  06                   PUSH ES
1000:7ddc  0c08                 OR AL,0x8
1000:7dde  52                   PUSH DX
1000:7ddf  268b5454             MOV DX,word ptr ES:[SI + 0x54]
1000:7de3  50                   PUSH AX
1000:7de4  80e2c0               AND DL,0xc0
1000:7de7  52                   PUSH DX
1000:7de8  57                   PUSH DI
1000:7de9  57                   PUSH DI
1000:7dea  6a50                 PUSH 0x50
1000:7dec  6a50                 PUSH 0x50
1000:7dee  53                   PUSH BX
1000:7def  57                   PUSH DI
1000:7df0  8b16bc1e             MOV DX,word ptr [0x1ebc]
1000:7df4  52                   PUSH DX
1000:7df5  57                   PUSH DI
1000:7df6  57                   PUSH DI
1000:7df7  9af8002010           CALLF 0x1020:00f8
1000:7dfc  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:7dff  89f3                 MOV BX,SI
1000:7e01  26894774             MOV word ptr ES:[BX + 0x74],AX
1000:7e05  a19600               MOV AX,[0x96]
1000:7e08  0b069400             OR AX,word ptr [0x94]
1000:7e0c  741a                 JZ 0x1000:7e28
1000:7e0e  a19200               MOV AX,[0x92]
1000:7e11  85c0                 TEST AX,AX
1000:7e13  750c                 JNZ 0x1000:7e21
1000:7e15  c45ef8               LES BX,[BP + -0x8]
1000:7e18  268b4774             MOV AX,word ptr ES:[BX + 0x74]
1000:7e1c  a39200               MOV [0x92],AX
1000:7e1f  eb07                 JMP 0x1000:7e28
1000:7e21  c45ef8               LES BX,[BP + -0x8]
1000:7e24  26894774             MOV word ptr ES:[BX + 0x74],AX
1000:7e28  c45ef8               LES BX,[BP + -0x8]
1000:7e2b  26837f7400           CMP word ptr ES:[BX + 0x74],0x0
1000:7e30  7562                 JNZ 0x1000:7e94
1000:7e32  268b774a             MOV SI,word ptr ES:[BX + 0x4a]
1000:7e36  56                   PUSH SI
1000:7e37  268b7f48             MOV DI,word ptr ES:[BX + 0x48]
1000:7e3b  57                   PUSH DI
1000:7e3c  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:7e3f  0e                   PUSH CS
1000:7e40  3ee8bc94             CALL 0x1000:1300
1000:7e44  c45ef8               LES BX,[BP + -0x8]
1000:7e47  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:7e4a  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:7e4d  050c00               ADD AX,0xc
1000:7e50  26c747480000         MOV word ptr ES:[BX + 0x48],0x0
1000:7e56  51                   PUSH CX
1000:7e57  26c7474a0000         MOV word ptr ES:[BX + 0x4a],0x0
1000:7e5d  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:7e60  50                   PUSH AX
1000:7e61  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:7e64  6a00                 PUSH 0x0
1000:7e66  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:7e6a  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7e6e  6a02                 PUSH 0x2
1000:7e70  268b5426             MOV DX,word ptr ES:[SI + 0x26]
1000:7e74  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7e78  52                   PUSH DX
1000:7e79  8ec2                 MOV DX,ES
1000:7e7b  53                   PUSH BX
1000:7e7c  26c437               LES SI,ES:[BX]
1000:7e7f  26ff5c58             CALLF [SI + 0x58]
1000:7e83  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:7e86  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:7e89  83c40c               ADD SP,0xc
1000:7e8c  8d66fc               LEA SP,[BP + -0x4]
1000:7e8f  5f                   POP DI
1000:7e90  5e                   POP SI
1000:7e91  5d                   POP BP
1000:7e92  4d                   DEC BP
1000:7e93  cb                   RETF
1000:7e94  8b1e9600             MOV BX,word ptr [0x96]
1000:7e98  8b0e9400             MOV CX,word ptr [0x94]
1000:7e9c  85db                 TEST BX,BX
1000:7e9e  0f859700             JNZ 0x1000:7f39
1000:7ea2  83f902               CMP CX,0x2
1000:7ea5  0f859000             JNZ 0x1000:7f39
1000:7ea9  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:7eac  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:7eaf  268b444a             MOV AX,word ptr ES:[SI + 0x4a]
1000:7eb3  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:7eb7  8ec0                 MOV AX,ES
1000:7eb9  268b570a             MOV DX,word ptr ES:[BX + 0xa]
1000:7ebd  268b4f08             MOV CX,word ptr ES:[BX + 0x8]
1000:7ec1  85d2                 TEST DX,DX
1000:7ec3  751a                 JNZ 0x1000:7edf
1000:7ec5  81f9c800             CMP CX,0xc8
1000:7ec9  7714                 JA 0x1000:7edf
1000:7ecb  268b7706             MOV SI,word ptr ES:[BX + 0x6]
1000:7ecf  268b7f04             MOV DI,word ptr ES:[BX + 0x4]
1000:7ed3  85f6                 TEST SI,SI
1000:7ed5  7508                 JNZ 0x1000:7edf
1000:7ed7  81ff4001             CMP DI,0x140
1000:7edb  0f86f800             JBE 0x1000:7fd7
1000:7edf  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:7ee2  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:7ee5  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:7ee8  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:7eeb  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:7eee  0e                   PUSH CS
1000:7eef  e80eef               CALL 0x1000:6e00
1000:7ef2  90                   NOP
1000:7ef3  c45ef4               LES BX,[BP + -0xc]
1000:7ef6  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:7ef9  8946de               MOV word ptr [BP + -0x22],AX
1000:7efc  89d7                 MOV DI,DX
1000:7efe  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:7f01  51                   PUSH CX
1000:7f02  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:7f06  050c00               ADD AX,0xc
1000:7f09  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7f0d  50                   PUSH AX
1000:7f0e  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:7f12  268b5426             MOV DX,word ptr ES:[SI + 0x26]
1000:7f16  6a00                 PUSH 0x0
1000:7f18  8ec2                 MOV DX,ES
1000:7f1a  6a04                 PUSH 0x4
1000:7f1c  268b37               MOV SI,word ptr ES:[BX]
1000:7f1f  52                   PUSH DX
1000:7f20  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:7f24  53                   PUSH BX
1000:7f25  26ff5c58             CALLF [SI + 0x58]
1000:7f29  8b46de               MOV AX,word ptr [BP + -0x22]
1000:7f2c  83c40c               ADD SP,0xc
1000:7f2f  89fa                 MOV DX,DI
1000:7f31  8d66fc               LEA SP,[BP + -0x4]
1000:7f34  5f                   POP DI
1000:7f35  5e                   POP SI
1000:7f36  5d                   POP BP
1000:7f37  4d                   DEC BP
1000:7f38  cb                   RETF
1000:7f39  8b3e9400             MOV DI,word ptr [0x94]
1000:7f3d  85db                 TEST BX,BX
1000:7f3f  0f859400             JNZ 0x1000:7fd7
1000:7f43  83ff01               CMP DI,0x1
1000:7f46  0f858d00             JNZ 0x1000:7fd7
1000:7f4a  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:7f4d  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:7f50  268b444a             MOV AX,word ptr ES:[SI + 0x4a]
1000:7f54  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:7f58  8ec0                 MOV AX,ES
1000:7f5a  268b570a             MOV DX,word ptr ES:[BX + 0xa]
1000:7f5e  268b4f08             MOV CX,word ptr ES:[BX + 0x8]
1000:7f62  85d2                 TEST DX,DX
1000:7f64  7518                 JNZ 0x1000:7f7e
1000:7f66  81f9f000             CMP CX,0xf0
1000:7f6a  7712                 JA 0x1000:7f7e
1000:7f6c  268b7706             MOV SI,word ptr ES:[BX + 0x6]
1000:7f70  268b7f04             MOV DI,word ptr ES:[BX + 0x4]
1000:7f74  85f6                 TEST SI,SI
1000:7f76  7506                 JNZ 0x1000:7f7e
1000:7f78  81ff4001             CMP DI,0x140
1000:7f7c  7659                 JBE 0x1000:7fd7
1000:7f7e  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:7f81  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:7f84  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:7f87  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:7f8a  8b7ef4               MOV DI,word ptr [BP + -0xc]
1000:7f8d  0e                   PUSH CS
1000:7f8e  3ee86eee             CALL 0x1000:6e00
1000:7f92  c45ef4               LES BX,[BP + -0xc]
1000:7f95  ff76f2               PUSH word ptr [BP + -0xe]
1000:7f98  89c6                 MOV SI,AX
1000:7f9a  8956de               MOV word ptr [BP + -0x22],DX
1000:7f9d  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:7fa0  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:7fa4  050c00               ADD AX,0xc
1000:7fa7  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:7fab  50                   PUSH AX
1000:7fac  268b5d24             MOV BX,word ptr ES:[DI + 0x24]
1000:7fb0  268b5526             MOV DX,word ptr ES:[DI + 0x26]
1000:7fb4  6a00                 PUSH 0x0
1000:7fb6  8ec2                 MOV DX,ES
1000:7fb8  6a04                 PUSH 0x4
1000:7fba  268b3f               MOV DI,word ptr ES:[BX]
1000:7fbd  52                   PUSH DX
1000:7fbe  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:7fc2  53                   PUSH BX
1000:7fc3  26ff5d58             CALLF [DI + 0x58]
1000:7fc7  8b56de               MOV DX,word ptr [BP + -0x22]
1000:7fca  83c40c               ADD SP,0xc
1000:7fcd  89f0                 MOV AX,SI
1000:7fcf  8d66fc               LEA SP,[BP + -0x4]
1000:7fd2  5f                   POP DI
1000:7fd3  5e                   POP SI
1000:7fd4  5d                   POP BP
1000:7fd5  4d                   DEC BP
1000:7fd6  cb                   RETF
1000:7fd7  a18e00               MOV AX,[0x8e]
1000:7fda  8b168c00             MOV DX,word ptr [0x8c]
1000:7fde  85c0                 TEST AX,AX
1000:7fe0  7539                 JNZ 0x1000:801b
1000:7fe2  85d2                 TEST DX,DX
1000:7fe4  7535                 JNZ 0x1000:801b
1000:7fe6  c45ef8               LES BX,[BP + -0x8]
1000:7fe9  268b4774             MOV AX,word ptr ES:[BX + 0x74]
1000:7fed  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:7ff0  50                   PUSH AX
1000:7ff1  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:7ff5  268e444a             MOV ES,word ptr ES:[SI + 0x4a]
1000:7ff9  6a00                 PUSH 0x0
1000:7ffb  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:7fff  52                   PUSH DX
1000:8000  268b4f08             MOV CX,word ptr ES:[BX + 0x8]
1000:8004  51                   PUSH CX
1000:8005  6a00                 PUSH 0x0
1000:8007  6a00                 PUSH 0x0
1000:8009  0e                   PUSH CS
1000:800a  3ee866b1             CALL 0x1000:3174
1000:800e  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:8011  89f3                 MOV BX,SI
1000:8013  2689473c             MOV word ptr ES:[BX + 0x3c],AX
1000:8017  2689573e             MOV word ptr ES:[BX + 0x3e],DX
1000:801b  a19600               MOV AX,[0x96]
1000:801e  0b069400             OR AX,word ptr [0x94]
1000:8022  742e                 JZ 0x1000:8052
1000:8024  8b168e00             MOV DX,word ptr [0x8e]
1000:8028  a18c00               MOV AX,[0x8c]
1000:802b  85d2                 TEST DX,DX
1000:802d  7518                 JNZ 0x1000:8047
1000:802f  85c0                 TEST AX,AX
1000:8031  7514                 JNZ 0x1000:8047
1000:8033  c45ef8               LES BX,[BP + -0x8]
1000:8036  268b473c             MOV AX,word ptr ES:[BX + 0x3c]
1000:803a  268b573e             MOV DX,word ptr ES:[BX + 0x3e]
1000:803e  a38c00               MOV [0x8c],AX
1000:8041  89168e00             MOV word ptr [0x8e],DX
1000:8045  eb0b                 JMP 0x1000:8052
1000:8047  c45ef8               LES BX,[BP + -0x8]
1000:804a  2689473c             MOV word ptr ES:[BX + 0x3c],AX
1000:804e  2689573e             MOV word ptr ES:[BX + 0x3e],DX
1000:8052  c45ef8               LES BX,[BP + -0x8]
1000:8055  26837f7800           CMP word ptr ES:[BX + 0x78],0x0
1000:805a  0f84d500             JZ 0x1000:8133
1000:805e  8b168e00             MOV DX,word ptr [0x8e]
1000:8062  a18c00               MOV AX,[0x8c]
1000:8065  85d2                 TEST DX,DX
1000:8067  7504                 JNZ 0x1000:806d
1000:8069  85c0                 TEST AX,AX
1000:806b  7468                 JZ 0x1000:80d5
1000:806d  a19600               MOV AX,[0x96]
1000:8070  8b169400             MOV DX,word ptr [0x94]
1000:8074  85c0                 TEST AX,AX
1000:8076  755d                 JNZ 0x1000:80d5
1000:8078  83fa01               CMP DX,0x1
1000:807b  7558                 JNZ 0x1000:80d5
1000:807d  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:8080  268b444a             MOV AX,word ptr ES:[SI + 0x4a]
1000:8084  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:8088  8ec0                 MOV AX,ES
1000:808a  268b4f0a             MOV CX,word ptr ES:[BX + 0xa]
1000:808e  268b7708             MOV SI,word ptr ES:[BX + 0x8]
1000:8092  85c9                 TEST CX,CX
1000:8094  753f                 JNZ 0x1000:80d5
1000:8096  81fec800             CMP SI,0xc8
1000:809a  7739                 JA 0x1000:80d5
1000:809c  6a00                 PUSH 0x0
1000:809e  6a04                 PUSH 0x4
1000:80a0  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:80a4  56                   PUSH SI
1000:80a5  68cc00               PUSH 0xcc
1000:80a8  6a00                 PUSH 0x0
1000:80aa  6a00                 PUSH 0x0
1000:80ac  0e                   PUSH CS
1000:80ad  e8c4b0               CALL 0x1000:3174
1000:80b0  90                   NOP
1000:80b1  c45ef8               LES BX,[BP + -0x8]
1000:80b4  26894740             MOV word ptr ES:[BX + 0x40],AX
1000:80b8  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:80bb  26895742             MOV word ptr ES:[BX + 0x42],DX
1000:80bf  6a00                 PUSH 0x0
1000:80c1  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:80c5  268e444a             MOV ES,word ptr ES:[SI + 0x4a]
1000:80c9  6a04                 PUSH 0x4
1000:80cb  268b7f04             MOV DI,word ptr ES:[BX + 0x4]
1000:80cf  57                   PUSH DI
1000:80d0  68cc00               PUSH 0xcc
1000:80d3  eb48                 JMP 0x1000:811d
1000:80d5  6a00                 PUSH 0x0
1000:80d7  c45ef8               LES BX,[BP + -0x8]
1000:80da  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:80dd  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:80e1  268e444a             MOV ES,word ptr ES:[SI + 0x4a]
1000:80e5  6a04                 PUSH 0x4
1000:80e7  268b7f04             MOV DI,word ptr ES:[BX + 0x4]
1000:80eb  57                   PUSH DI
1000:80ec  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1000:80f0  50                   PUSH AX
1000:80f1  6a00                 PUSH 0x0
1000:80f3  6a00                 PUSH 0x0
1000:80f5  0e                   PUSH CS
1000:80f6  3ee87ab0             CALL 0x1000:3174
1000:80fa  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:80fd  89f3                 MOV BX,SI
1000:80ff  26894740             MOV word ptr ES:[BX + 0x40],AX
1000:8103  26895742             MOV word ptr ES:[BX + 0x42],DX
1000:8107  6a00                 PUSH 0x0
1000:8109  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:810d  268e444a             MOV ES,word ptr ES:[SI + 0x4a]
1000:8111  6a04                 PUSH 0x4
1000:8113  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:8117  52                   PUSH DX
1000:8118  268b4f08             MOV CX,word ptr ES:[BX + 0x8]
1000:811c  51                   PUSH CX
1000:811d  6a00                 PUSH 0x0
1000:811f  6a00                 PUSH 0x0
1000:8121  0e                   PUSH CS
1000:8122  3ee84eb0             CALL 0x1000:3174
1000:8126  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:8129  89f3                 MOV BX,SI
1000:812b  26894744             MOV word ptr ES:[BX + 0x44],AX
1000:812f  26895746             MOV word ptr ES:[BX + 0x46],DX
1000:8133  c45ef8               LES BX,[BP + -0x8]
1000:8136  268b473e             MOV AX,word ptr ES:[BX + 0x3e]
1000:813a  268b573c             MOV DX,word ptr ES:[BX + 0x3c]
1000:813e  85c0                 TEST AX,AX
1000:8140  7504                 JNZ 0x1000:8146
1000:8142  85d2                 TEST DX,DX
1000:8144  7429                 JZ 0x1000:816f
1000:8146  26837f7800           CMP word ptr ES:[BX + 0x78],0x0
1000:814b  0f847a00             JZ 0x1000:81c9
1000:814f  268b5742             MOV DX,word ptr ES:[BX + 0x42]
1000:8153  268b4740             MOV AX,word ptr ES:[BX + 0x40]
1000:8157  85d2                 TEST DX,DX
1000:8159  7504                 JNZ 0x1000:815f
1000:815b  85c0                 TEST AX,AX
1000:815d  7410                 JZ 0x1000:816f
1000:815f  268b4746             MOV AX,word ptr ES:[BX + 0x46]
1000:8163  268b5744             MOV DX,word ptr ES:[BX + 0x44]
1000:8167  85c0                 TEST AX,AX
1000:8169  755e                 JNZ 0x1000:81c9
1000:816b  85d2                 TEST DX,DX
1000:816d  755a                 JNZ 0x1000:81c9
1000:816f  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:8172  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:8175  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:8178  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:817b  8b7ef4               MOV DI,word ptr [BP + -0xc]
1000:817e  0e                   PUSH CS
1000:817f  e87eec               CALL 0x1000:6e00
1000:8182  90                   NOP
1000:8183  c45ef4               LES BX,[BP + -0xc]
1000:8186  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:8189  89c6                 MOV SI,AX
1000:818b  8956de               MOV word ptr [BP + -0x22],DX
1000:818e  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:8191  51                   PUSH CX
1000:8192  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:8196  050c00               ADD AX,0xc
1000:8199  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:819d  50                   PUSH AX
1000:819e  268b5d24             MOV BX,word ptr ES:[DI + 0x24]
1000:81a2  268b5526             MOV DX,word ptr ES:[DI + 0x26]
1000:81a6  6a00                 PUSH 0x0
1000:81a8  8ec2                 MOV DX,ES
1000:81aa  6a03                 PUSH 0x3
1000:81ac  268b3f               MOV DI,word ptr ES:[BX]
1000:81af  52                   PUSH DX
1000:81b0  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:81b4  53                   PUSH BX
1000:81b5  26ff5d58             CALLF [DI + 0x58]
1000:81b9  8b56de               MOV DX,word ptr [BP + -0x22]
1000:81bc  83c40c               ADD SP,0xc
1000:81bf  89f0                 MOV AX,SI
1000:81c1  8d66fc               LEA SP,[BP + -0x4]
1000:81c4  5f                   POP DI
1000:81c5  5e                   POP SI
1000:81c6  5d                   POP BP
1000:81c7  4d                   DEC BP
1000:81c8  cb                   RETF
1000:81c9  c45ef8               LES BX,[BP + -0x8]
1000:81cc  26837f7800           CMP word ptr ES:[BX + 0x78],0x0
1000:81d1  7430                 JZ 0x1000:8203
1000:81d3  268b4742             MOV AX,word ptr ES:[BX + 0x42]
1000:81d7  268b5740             MOV DX,word ptr ES:[BX + 0x40]
1000:81db  85c0                 TEST AX,AX
1000:81dd  7504                 JNZ 0x1000:81e3
1000:81df  85d2                 TEST DX,DX
1000:81e1  7420                 JZ 0x1000:8203
1000:81e3  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:81e6  268b4f4a             MOV CX,word ptr ES:[BX + 0x4a]
1000:81ea  268b7748             MOV SI,word ptr ES:[BX + 0x48]
1000:81ee  51                   PUSH CX
1000:81ef  89d3                 MOV BX,DX
1000:81f1  56                   PUSH SI
1000:81f2  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:81f5  268b454a             MOV AX,word ptr ES:[DI + 0x4a]
1000:81f9  268b4c42             MOV CX,word ptr ES:[SI + 0x42]
1000:81fd  268b7448             MOV SI,word ptr ES:[SI + 0x48]
1000:8201  eb3c                 JMP 0x1000:823f
1000:8203  c45ef8               LES BX,[BP + -0x8]
1000:8206  26837f7800           CMP word ptr ES:[BX + 0x78],0x0
1000:820b  0f859800             JNZ 0x1000:82a7
1000:820f  268b573e             MOV DX,word ptr ES:[BX + 0x3e]
1000:8213  268b473c             MOV AX,word ptr ES:[BX + 0x3c]
1000:8217  85d2                 TEST DX,DX
1000:8219  7506                 JNZ 0x1000:8221
1000:821b  85c0                 TEST AX,AX
1000:821d  0f848600             JZ 0x1000:82a7
1000:8221  268b774a             MOV SI,word ptr ES:[BX + 0x4a]
1000:8225  268b7f48             MOV DI,word ptr ES:[BX + 0x48]
1000:8229  56                   PUSH SI
1000:822a  89c3                 MOV BX,AX
1000:822c  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:822f  57                   PUSH DI
1000:8230  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:8233  268b4c3e             MOV CX,word ptr ES:[SI + 0x3e]
1000:8237  268b7448             MOV SI,word ptr ES:[SI + 0x48]
1000:823b  268b454a             MOV AX,word ptr ES:[DI + 0x4a]
1000:823f  8ec1                 MOV CX,ES
1000:8241  8946de               MOV word ptr [BP + -0x22],AX
1000:8244  268b4710             MOV AX,word ptr ES:[BX + 0x10]
1000:8248  268b5712             MOV DX,word ptr ES:[BX + 0x12]
1000:824c  8e46de               MOV ES,word ptr [BP + -0x22]
1000:824f  262b4404             SUB AX,word ptr ES:[SI + 0x4]
1000:8253  261b5406             SBB DX,word ptr ES:[SI + 0x6]
1000:8257  d1ea                 SHR DX,0x1
1000:8259  d1d8                 RCR AX,0x1
1000:825b  52                   PUSH DX
1000:825c  8ec1                 MOV CX,ES
1000:825e  50                   PUSH AX
1000:825f  268b5716             MOV DX,word ptr ES:[BX + 0x16]
1000:8263  268b4714             MOV AX,word ptr ES:[BX + 0x14]
1000:8267  8e46de               MOV ES,word ptr [BP + -0x22]
1000:826a  262b4408             SUB AX,word ptr ES:[SI + 0x8]
1000:826e  261b540a             SBB DX,word ptr ES:[SI + 0xa]
1000:8272  d1ea                 SHR DX,0x1
1000:8274  d1d8                 RCR AX,0x1
1000:8276  52                   PUSH DX
1000:8277  8ec1                 MOV CX,ES
1000:8279  50                   PUSH AX
1000:827a  268b471a             MOV AX,word ptr ES:[BX + 0x1a]
1000:827e  50                   PUSH AX
1000:827f  268b5718             MOV DX,word ptr ES:[BX + 0x18]
1000:8283  52                   PUSH DX
1000:8284  268b7716             MOV SI,word ptr ES:[BX + 0x16]
1000:8288  56                   PUSH SI
1000:8289  268b7f14             MOV DI,word ptr ES:[BX + 0x14]
1000:828d  57                   PUSH DI
1000:828e  268b874a04           MOV AX,word ptr ES:[BX + 0x44a]
1000:8293  50                   PUSH AX
1000:8294  268b974804           MOV DX,word ptr ES:[BX + 0x448]
1000:8299  52                   PUSH DX
1000:829a  268a07               MOV AL,byte ptr ES:[BX]
1000:829d  6a00                 PUSH 0x0
1000:829f  30e4                 XOR AH,AH
1000:82a1  50                   PUSH AX
1000:82a2  0e                   PUSH CS
1000:82a3  e8fa91               CALL 0x1000:14a0
1000:82a6  90                   NOP
1000:82a7  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:82aa  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:82ad  8b16301a             MOV DX,word ptr [0x1a30]
1000:82b1  a1321a               MOV AX,[0x1a32]
1000:82b4  31db                 XOR BX,BX
1000:82b6  39c8                 CMP AX,CX
1000:82b8  7511                 JNZ 0x1000:82cb
1000:82ba  39f2                 CMP DX,SI
1000:82bc  750d                 JNZ 0x1000:82cb
1000:82be  c476f8               LES SI,[BP + -0x8]
1000:82c1  268b4474             MOV AX,word ptr ES:[SI + 0x74]
1000:82c5  8987341a             MOV word ptr [BX + 0x1a34],AX
1000:82c9  eb21                 JMP 0x1000:82ec
1000:82cb  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:82ce  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:82d1  83c308               ADD BX,0x8
1000:82d4  81fb8000             CMP BX,0x80
1000:82d8  7d12                 JGE 0x1000:82ec
1000:82da  8b97321a             MOV DX,word ptr [BX + 0x1a32]
1000:82de  8b87301a             MOV AX,word ptr [BX + 0x1a30]
1000:82e2  39ca                 CMP DX,CX
1000:82e4  75eb                 JNZ 0x1000:82d1
1000:82e6  39f0                 CMP AX,SI
1000:82e8  74d4                 JZ 0x1000:82be
1000:82ea  ebe5                 JMP 0x1000:82d1
1000:82ec  8b7eee               MOV DI,word ptr [BP + -0x12]
1000:82ef  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:82f2  85ff                 TEST DI,DI
1000:82f4  753f                 JNZ 0x1000:8335
1000:82f6  85c0                 TEST AX,AX
1000:82f8  753b                 JNZ 0x1000:8335
1000:82fa  c476f4               LES SI,[BP + -0xc]
1000:82fd  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:8300  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:8303  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:8306  8b7ee6               MOV DI,word ptr [BP + -0x1a]
1000:8309  050c00               ADD AX,0xc
1000:830c  51                   PUSH CX
1000:830d  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:8311  50                   PUSH AX
1000:8312  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:8316  8b46e4               MOV AX,word ptr [BP + -0x1c]
1000:8319  57                   PUSH DI
1000:831a  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:831e  268b5426             MOV DX,word ptr ES:[SI + 0x26]
1000:8322  50                   PUSH AX
1000:8323  8ec2                 MOV DX,ES
1000:8325  52                   PUSH DX
1000:8326  268b37               MOV SI,word ptr ES:[BX]
1000:8329  53                   PUSH BX
1000:832a  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:832e  26ff5c58             CALLF [SI + 0x58]
1000:8332  83c40c               ADD SP,0xc
1000:8335  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:8338  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:833b  8d66fc               LEA SP,[BP + -0x4]
1000:833e  5f                   POP DI
1000:833f  5e                   POP SI
1000:8340  5d                   POP BP
1000:8341  4d                   DEC BP
1000:8342  cb                   RETF
; undefined 13 bytes at 1000:8343

; ==== FUNCTION FUN_1000_8350 entry=1000:8350 sig=int __cdecl16far FUN_1000_8350(void)
1000:8350  45                   INC BP
1000:8351  55                   PUSH BP
1000:8352  89e5                 MOV BP,SP
1000:8354  56                   PUSH SI
1000:8355  57                   PUSH DI
1000:8356  81ec2601             SUB SP,0x126
1000:835a  8946f4               MOV word ptr [BP + -0xc],AX
1000:835d  8956f6               MOV word ptr [BP + -0xa],DX
1000:8360  895ef0               MOV word ptr [BP + -0x10],BX
1000:8363  894ef2               MOV word ptr [BP + -0xe],CX
1000:8366  b94000               MOV CX,0x40
1000:8369  8cd0                 MOV AX,SS
1000:836b  8dbe56ff             LEA DI,[BP + 0xff56]
1000:836f  8ec0                 MOV AX,ES
1000:8371  be7806               MOV SI,0x678
1000:8374  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:8377  f3a5                 MOVSW.REP ES:DI,SI
1000:8379  31d2                 XOR DX,DX
1000:837b  b94000               MOV CX,0x40
1000:837e  8dbed6fe             LEA DI,[BP + 0xfed6]
1000:8382  bef806               MOV SI,0x6f8
1000:8385  8956ec               MOV word ptr [BP + -0x14],DX
1000:8388  f3a5                 MOVSW.REP ES:DI,SI
1000:838a  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:838d  8956ee               MOV word ptr [BP + -0x12],DX
1000:8390  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:8394  8956e2               MOV word ptr [BP + -0x1e],DX
1000:8397  895ef8               MOV word ptr [BP + -0x8],BX
1000:839a  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:839d  8956e4               MOV word ptr [BP + -0x1c],DX
1000:83a0  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:83a4  8cc2                 MOV DX,ES
1000:83a6  8946fa               MOV word ptr [BP + -0x6],AX
1000:83a9  89d8                 MOV AX,BX
1000:83ab  0e                   PUSH CS
1000:83ac  3ee8902f             CALL 0x1000:b340
1000:83b0  85c0                 TEST AX,AX
1000:83b2  750f                 JNZ 0x1000:83c3
1000:83b4  50                   PUSH AX
1000:83b5  1e                   PUSH DS
1000:83b6  68d011               PUSH 0x11d0
1000:83b9  1e                   PUSH DS
1000:83ba  68fc11               PUSH 0x11fc
1000:83bd  50                   PUSH AX
1000:83be  9a50002010           CALLF 0x1020:0050
1000:83c3  c45ef8               LES BX,[BP + -0x8]
1000:83c6  268b474a             MOV AX,word ptr ES:[BX + 0x4a]
1000:83ca  268b5748             MOV DX,word ptr ES:[BX + 0x48]
1000:83ce  85c0                 TEST AX,AX
1000:83d0  7504                 JNZ 0x1000:83d6
1000:83d2  85d2                 TEST DX,DX
1000:83d4  7414                 JZ 0x1000:83ea
1000:83d6  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:83d9  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:83dc  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:83df  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:83e2  0e                   PUSH CS
1000:83e3  e85af3               CALL 0x1000:7740
1000:83e6  90                   NOP
1000:83e7  e93a0c               JMP 0x1000:9024
1000:83ea  83c368               ADD BX,0x68
1000:83ed  26c747120000         MOV word ptr ES:[BX + 0x12],0x0
1000:83f3  26c747d40000         MOV word ptr ES:[BX + -0x2c],0x0
1000:83f9  26c747d60000         MOV word ptr ES:[BX + -0x2a],0x0
1000:83ff  26c747d80000         MOV word ptr ES:[BX + -0x28],0x0
1000:8405  26c747da0000         MOV word ptr ES:[BX + -0x26],0x0
1000:840b  26c747dc0000         MOV word ptr ES:[BX + -0x24],0x0
1000:8411  26c747de0000         MOV word ptr ES:[BX + -0x22],0x0
1000:8417  26c747e40000         MOV word ptr ES:[BX + -0x1c],0x0
1000:841d  26c747e60000         MOV word ptr ES:[BX + -0x1a],0x0
1000:8423  26c747e8ffff         MOV word ptr ES:[BX + -0x18],0xffff
1000:8429  26c747eaffff         MOV word ptr ES:[BX + -0x16],0xffff
1000:842f  26c747f800e0         MOV word ptr ES:[BX + -0x8],0xe000
1000:8435  26c747fa0f00         MOV word ptr ES:[BX + -0x6],0xf
1000:843b  26c7471a0000         MOV word ptr ES:[BX + 0x1a],0x0
1000:8441  26c747f20000         MOV word ptr ES:[BX + -0xe],0x0
1000:8447  26c747f00000         MOV word ptr ES:[BX + -0x10],0x0
1000:844d  26c747fc0000         MOV word ptr ES:[BX + -0x4],0x0
1000:8453  8b3e8000             MOV DI,word ptr [0x80]
1000:8457  26c747fe0000         MOV word ptr ES:[BX + -0x2],0x0
1000:845d  895ee6               MOV word ptr [BP + -0x1a],BX
1000:8460  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:8463  8c46e8               MOV word ptr [BP + -0x18],ES
1000:8466  83c360               ADD BX,0x60
1000:8469  8c46e0               MOV word ptr [BP + -0x20],ES
1000:846c  895eea               MOV word ptr [BP + -0x16],BX
1000:846f  85ff                 TEST DI,DI
1000:8471  0f849002             JZ 0x1000:8705
1000:8475  c476f0               LES SI,[BP + -0x10]
1000:8478  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:847b  8d7ed6               LEA DI,[BP + -0x2a]
1000:847e  8cd0                 MOV AX,SS
1000:8480  1e                   PUSH DS
1000:8481  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:8485  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:8489  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:848c  8ec0                 MOV AX,ES
1000:848e  8eda                 MOV DX,DS
1000:8490  8d9656ff             LEA DX,[BP + 0xff56]
1000:8494  a5                   MOVSW ES:DI,SI
1000:8495  a5                   MOVSW ES:DI,SI
1000:8496  a5                   MOVSW ES:DI,SI
1000:8497  a5                   MOVSW ES:DI,SI
1000:8498  1f                   POP DS
1000:8499  c476f4               LES SI,[BP + -0xc]
1000:849c  6a00                 PUSH 0x0
1000:849e  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:84a2  6a7f                 PUSH 0x7f
1000:84a4  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:84a8  16                   PUSH SS
1000:84a9  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:84ad  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:84b1  52                   PUSH DX
1000:84b2  8d56d6               LEA DX,[BP + -0x2a]
1000:84b5  16                   PUSH SS
1000:84b6  8ec1                 MOV CX,ES
1000:84b8  52                   PUSH DX
1000:84b9  268b37               MOV SI,word ptr ES:[BX]
1000:84bc  51                   PUSH CX
1000:84bd  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:84c1  53                   PUSH BX
1000:84c2  8d7ed6               LEA DI,[BP + -0x2a]
1000:84c5  26ff5c44             CALLF [SI + 0x44]
1000:84c9  c476f0               LES SI,[BP + -0x10]
1000:84cc  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:84cf  83c410               ADD SP,0x10
1000:84d2  8cd0                 MOV AX,SS
1000:84d4  1e                   PUSH DS
1000:84d5  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:84d9  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:84dd  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:84e0  8ec0                 MOV AX,ES
1000:84e2  8eda                 MOV DX,DS
1000:84e4  8b46e0               MOV AX,word ptr [BP + -0x20]
1000:84e7  8d7408               LEA SI,[SI + 0x8]
1000:84ea  8b56ea               MOV DX,word ptr [BP + -0x16]
1000:84ed  a5                   MOVSW ES:DI,SI
1000:84ee  a5                   MOVSW ES:DI,SI
1000:84ef  a5                   MOVSW ES:DI,SI
1000:84f0  a5                   MOVSW ES:DI,SI
1000:84f1  1f                   POP DS
1000:84f2  c476f4               LES SI,[BP + -0xc]
1000:84f5  50                   PUSH AX
1000:84f6  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:84fa  52                   PUSH DX
1000:84fb  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:84ff  8d56d6               LEA DX,[BP + -0x2a]
1000:8502  16                   PUSH SS
1000:8503  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:8507  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:850b  52                   PUSH DX
1000:850c  8ec1                 MOV CX,ES
1000:850e  51                   PUSH CX
1000:850f  268b37               MOV SI,word ptr ES:[BX]
1000:8512  53                   PUSH BX
1000:8513  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:8517  8d7ed6               LEA DI,[BP + -0x2a]
1000:851a  26ff5c34             CALLF [SI + 0x34]
1000:851e  c45ef8               LES BX,[BP + -0x8]
1000:8521  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:8524  83c40c               ADD SP,0xc
1000:8527  8cd0                 MOV AX,SS
1000:8529  1e                   PUSH DS
1000:852a  b90d00               MOV CX,0xd
1000:852d  26d16760             SHL word ptr ES:[BX + 0x60],0x1
1000:8531  26d15762             RCL word ptr ES:[BX + 0x62],0x1
1000:8535  e2f6                 LOOP 0x1000:852d
1000:8537  c45ef0               LES BX,[BP + -0x10]
1000:853a  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:853e  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:8542  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:8545  8ec0                 MOV AX,ES
1000:8547  8eda                 MOV DX,DS
1000:8549  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:854c  8d7410               LEA SI,[SI + 0x10]
1000:854f  8b56e6               MOV DX,word ptr [BP + -0x1a]
1000:8552  a5                   MOVSW ES:DI,SI
1000:8553  a5                   MOVSW ES:DI,SI
1000:8554  a5                   MOVSW ES:DI,SI
1000:8555  a5                   MOVSW ES:DI,SI
1000:8556  1f                   POP DS
1000:8557  c476f4               LES SI,[BP + -0xc]
1000:855a  50                   PUSH AX
1000:855b  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:855f  52                   PUSH DX
1000:8560  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:8564  8d56d6               LEA DX,[BP + -0x2a]
1000:8567  16                   PUSH SS
1000:8568  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:856c  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:8570  52                   PUSH DX
1000:8571  8ec1                 MOV CX,ES
1000:8573  51                   PUSH CX
1000:8574  268b37               MOV SI,word ptr ES:[BX]
1000:8577  53                   PUSH BX
1000:8578  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:857c  26ff5c34             CALLF [SI + 0x34]
1000:8580  c45ef8               LES BX,[BP + -0x8]
1000:8583  268b476a             MOV AX,word ptr ES:[BX + 0x6a]
1000:8587  268b4f68             MOV CX,word ptr ES:[BX + 0x68]
1000:858b  83c40c               ADD SP,0xc
1000:858e  09c8                 OR AX,CX
1000:8590  7405                 JZ 0x1000:8597
1000:8592  26804f6102           OR byte ptr ES:[BX + 0x61],0x2
1000:8597  c45ef8               LES BX,[BP + -0x8]
1000:859a  268b7760             MOV SI,word ptr ES:[BX + 0x60]
1000:859e  268b7f62             MOV DI,word ptr ES:[BX + 0x62]
1000:85a2  81e600e2             AND SI,0xe200
1000:85a6  26897760             MOV word ptr ES:[BX + 0x60],SI
1000:85aa  83e70f               AND DI,0xf
1000:85ad  268b4778             MOV AX,word ptr ES:[BX + 0x78]
1000:85b1  26897f62             MOV word ptr ES:[BX + 0x62],DI
1000:85b5  85c0                 TEST AX,AX
1000:85b7  0f84d700             JZ 0x1000:8692
1000:85bb  c476f0               LES SI,[BP + -0x10]
1000:85be  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:85c1  8d7ed6               LEA DI,[BP + -0x2a]
1000:85c4  8cd0                 MOV AX,SS
1000:85c6  1e                   PUSH DS
1000:85c7  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:85cb  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:85cf  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:85d2  8ec0                 MOV AX,ES
1000:85d4  8eda                 MOV DX,DS
1000:85d6  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:85d9  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:85dc  8d7418               LEA SI,[SI + 0x18]
1000:85df  056800               ADD AX,0x68
1000:85e2  a5                   MOVSW ES:DI,SI
1000:85e3  a5                   MOVSW ES:DI,SI
1000:85e4  a5                   MOVSW ES:DI,SI
1000:85e5  a5                   MOVSW ES:DI,SI
1000:85e6  1f                   POP DS
1000:85e7  c476f4               LES SI,[BP + -0xc]
1000:85ea  52                   PUSH DX
1000:85eb  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:85ef  8d56d6               LEA DX,[BP + -0x2a]
1000:85f2  50                   PUSH AX
1000:85f3  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:85f7  16                   PUSH SS
1000:85f8  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:85fc  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:8600  52                   PUSH DX
1000:8601  8ec1                 MOV CX,ES
1000:8603  51                   PUSH CX
1000:8604  268b37               MOV SI,word ptr ES:[BX]
1000:8607  53                   PUSH BX
1000:8608  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:860c  8d7ed6               LEA DI,[BP + -0x2a]
1000:860f  26ff5c34             CALLF [SI + 0x34]
1000:8613  c476f0               LES SI,[BP + -0x10]
1000:8616  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:8619  83c40c               ADD SP,0xc
1000:861c  8cd0                 MOV AX,SS
1000:861e  1e                   PUSH DS
1000:861f  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:8623  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:8627  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:862a  8ec0                 MOV AX,ES
1000:862c  8eda                 MOV DX,DS
1000:862e  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:8631  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:8634  8d7420               LEA SI,[SI + 0x20]
1000:8637  056c00               ADD AX,0x6c
1000:863a  a5                   MOVSW ES:DI,SI
1000:863b  a5                   MOVSW ES:DI,SI
1000:863c  a5                   MOVSW ES:DI,SI
1000:863d  a5                   MOVSW ES:DI,SI
1000:863e  1f                   POP DS
1000:863f  c476f4               LES SI,[BP + -0xc]
1000:8642  52                   PUSH DX
1000:8643  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:8647  8d56d6               LEA DX,[BP + -0x2a]
1000:864a  50                   PUSH AX
1000:864b  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:864f  16                   PUSH SS
1000:8650  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:8654  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:8658  52                   PUSH DX
1000:8659  8ec1                 MOV CX,ES
1000:865b  51                   PUSH CX
1000:865c  268b37               MOV SI,word ptr ES:[BX]
1000:865f  53                   PUSH BX
1000:8660  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:8664  8d7ed6               LEA DI,[BP + -0x2a]
1000:8667  26ff5c34             CALLF [SI + 0x34]
1000:866b  c476f0               LES SI,[BP + -0x10]
1000:866e  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:8671  83c40c               ADD SP,0xc
1000:8674  8cd0                 MOV AX,SS
1000:8676  1e                   PUSH DS
1000:8677  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:867b  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:867f  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:8682  8ec0                 MOV AX,ES
1000:8684  8eda                 MOV DX,DS
1000:8686  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:8689  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:868c  8d7428               LEA SI,[SI + 0x28]
1000:868f  e99002               JMP 0x1000:8922
1000:8692  c476f0               LES SI,[BP + -0x10]
1000:8695  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:8698  8d7ed6               LEA DI,[BP + -0x2a]
1000:869b  8cd0                 MOV AX,SS
1000:869d  1e                   PUSH DS
1000:869e  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:86a2  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:86a6  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:86a9  8ec0                 MOV AX,ES
1000:86ab  8eda                 MOV DX,DS
1000:86ad  8d7418               LEA SI,[SI + 0x18]
1000:86b0  8d96d6fe             LEA DX,[BP + 0xfed6]
1000:86b4  a5                   MOVSW ES:DI,SI
1000:86b5  a5                   MOVSW ES:DI,SI
1000:86b6  a5                   MOVSW ES:DI,SI
1000:86b7  a5                   MOVSW ES:DI,SI
1000:86b8  1f                   POP DS
1000:86b9  c476f4               LES SI,[BP + -0xc]
1000:86bc  6a00                 PUSH 0x0
1000:86be  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:86c2  6a7f                 PUSH 0x7f
1000:86c4  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:86c8  16                   PUSH SS
1000:86c9  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:86cd  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:86d1  52                   PUSH DX
1000:86d2  8d56d6               LEA DX,[BP + -0x2a]
1000:86d5  16                   PUSH SS
1000:86d6  8ec1                 MOV CX,ES
1000:86d8  52                   PUSH DX
1000:86d9  268b37               MOV SI,word ptr ES:[BX]
1000:86dc  51                   PUSH CX
1000:86dd  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:86e1  53                   PUSH BX
1000:86e2  26ff5c44             CALLF [SI + 0x44]
1000:86e6  8d86d6fe             LEA AX,[BP + 0xfed6]
1000:86ea  83c410               ADD SP,0x10
1000:86ed  8cd2                 MOV DX,SS
1000:86ef  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:86f2  0e                   PUSH CS
1000:86f3  e89a24               CALL 0x1000:ab90
1000:86f6  90                   NOP
1000:86f7  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:86fa  26894754             MOV word ptr ES:[BX + 0x54],AX
1000:86fe  26895756             MOV word ptr ES:[BX + 0x56],DX
1000:8702  e95102               JMP 0x1000:8956
1000:8705  c476f0               LES SI,[BP + -0x10]
1000:8708  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:870b  8d7ed6               LEA DI,[BP + -0x2a]
1000:870e  8cd0                 MOV AX,SS
1000:8710  1e                   PUSH DS
1000:8711  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:8715  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:8719  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:871c  8ec0                 MOV AX,ES
1000:871e  8eda                 MOV DX,DS
1000:8720  8d7408               LEA SI,[SI + 0x8]
1000:8723  8d9656ff             LEA DX,[BP + 0xff56]
1000:8727  a5                   MOVSW ES:DI,SI
1000:8728  a5                   MOVSW ES:DI,SI
1000:8729  a5                   MOVSW ES:DI,SI
1000:872a  a5                   MOVSW ES:DI,SI
1000:872b  1f                   POP DS
1000:872c  c476f4               LES SI,[BP + -0xc]
1000:872f  6a00                 PUSH 0x0
1000:8731  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:8735  6a7f                 PUSH 0x7f
1000:8737  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:873b  16                   PUSH SS
1000:873c  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:8740  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:8744  52                   PUSH DX
1000:8745  8d56d6               LEA DX,[BP + -0x2a]
1000:8748  16                   PUSH SS
1000:8749  8ec1                 MOV CX,ES
1000:874b  52                   PUSH DX
1000:874c  268b37               MOV SI,word ptr ES:[BX]
1000:874f  51                   PUSH CX
1000:8750  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:8754  53                   PUSH BX
1000:8755  8d7ed6               LEA DI,[BP + -0x2a]
1000:8758  26ff5c44             CALLF [SI + 0x44]
1000:875c  c476f0               LES SI,[BP + -0x10]
1000:875f  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:8762  83c410               ADD SP,0x10
1000:8765  8cd0                 MOV AX,SS
1000:8767  1e                   PUSH DS
1000:8768  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:876c  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:8770  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:8773  8ec0                 MOV AX,ES
1000:8775  8eda                 MOV DX,DS
1000:8777  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:877a  8d7410               LEA SI,[SI + 0x10]
1000:877d  8b56ea               MOV DX,word ptr [BP + -0x16]
1000:8780  a5                   MOVSW ES:DI,SI
1000:8781  a5                   MOVSW ES:DI,SI
1000:8782  a5                   MOVSW ES:DI,SI
1000:8783  a5                   MOVSW ES:DI,SI
1000:8784  1f                   POP DS
1000:8785  c476f4               LES SI,[BP + -0xc]
1000:8788  50                   PUSH AX
1000:8789  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:878d  52                   PUSH DX
1000:878e  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:8792  8d56d6               LEA DX,[BP + -0x2a]
1000:8795  16                   PUSH SS
1000:8796  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:879a  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:879e  52                   PUSH DX
1000:879f  8ec1                 MOV CX,ES
1000:87a1  51                   PUSH CX
1000:87a2  268b37               MOV SI,word ptr ES:[BX]
1000:87a5  53                   PUSH BX
1000:87a6  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:87aa  8d7ed6               LEA DI,[BP + -0x2a]
1000:87ad  26ff5c34             CALLF [SI + 0x34]
1000:87b1  c45ef8               LES BX,[BP + -0x8]
1000:87b4  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:87b7  83c40c               ADD SP,0xc
1000:87ba  8cd0                 MOV AX,SS
1000:87bc  1e                   PUSH DS
1000:87bd  b90d00               MOV CX,0xd
1000:87c0  26d16760             SHL word ptr ES:[BX + 0x60],0x1
1000:87c4  26d15762             RCL word ptr ES:[BX + 0x62],0x1
1000:87c8  e2f6                 LOOP 0x1000:87c0
1000:87ca  c45ef0               LES BX,[BP + -0x10]
1000:87cd  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:87d1  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:87d5  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:87d8  8ec0                 MOV AX,ES
1000:87da  8eda                 MOV DX,DS
1000:87dc  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:87df  8d7418               LEA SI,[SI + 0x18]
1000:87e2  8b56e6               MOV DX,word ptr [BP + -0x1a]
1000:87e5  a5                   MOVSW ES:DI,SI
1000:87e6  a5                   MOVSW ES:DI,SI
1000:87e7  a5                   MOVSW ES:DI,SI
1000:87e8  a5                   MOVSW ES:DI,SI
1000:87e9  1f                   POP DS
1000:87ea  c476f4               LES SI,[BP + -0xc]
1000:87ed  50                   PUSH AX
1000:87ee  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:87f2  52                   PUSH DX
1000:87f3  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:87f7  8d56d6               LEA DX,[BP + -0x2a]
1000:87fa  16                   PUSH SS
1000:87fb  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:87ff  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:8803  52                   PUSH DX
1000:8804  8ec1                 MOV CX,ES
1000:8806  51                   PUSH CX
1000:8807  268b37               MOV SI,word ptr ES:[BX]
1000:880a  53                   PUSH BX
1000:880b  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:880f  26ff5c34             CALLF [SI + 0x34]
1000:8813  c45ef8               LES BX,[BP + -0x8]
1000:8816  268b476a             MOV AX,word ptr ES:[BX + 0x6a]
1000:881a  268b4f68             MOV CX,word ptr ES:[BX + 0x68]
1000:881e  83c40c               ADD SP,0xc
1000:8821  09c8                 OR AX,CX
1000:8823  7405                 JZ 0x1000:882a
1000:8825  26804f6102           OR byte ptr ES:[BX + 0x61],0x2
1000:882a  c45ef8               LES BX,[BP + -0x8]
1000:882d  268b7760             MOV SI,word ptr ES:[BX + 0x60]
1000:8831  268b7f62             MOV DI,word ptr ES:[BX + 0x62]
1000:8835  81e600e2             AND SI,0xe200
1000:8839  26897760             MOV word ptr ES:[BX + 0x60],SI
1000:883d  83e70f               AND DI,0xf
1000:8840  268b4778             MOV AX,word ptr ES:[BX + 0x78]
1000:8844  26897f62             MOV word ptr ES:[BX + 0x62],DI
1000:8848  85c0                 TEST AX,AX
1000:884a  0f840801             JZ 0x1000:8956
1000:884e  c476f0               LES SI,[BP + -0x10]
1000:8851  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:8854  8d7ed6               LEA DI,[BP + -0x2a]
1000:8857  8cd0                 MOV AX,SS
1000:8859  1e                   PUSH DS
1000:885a  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:885e  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:8862  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:8865  8ec0                 MOV AX,ES
1000:8867  8eda                 MOV DX,DS
1000:8869  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:886c  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:886f  8d7420               LEA SI,[SI + 0x20]
1000:8872  056800               ADD AX,0x68
1000:8875  a5                   MOVSW ES:DI,SI
1000:8876  a5                   MOVSW ES:DI,SI
1000:8877  a5                   MOVSW ES:DI,SI
1000:8878  a5                   MOVSW ES:DI,SI
1000:8879  1f                   POP DS
1000:887a  c476f4               LES SI,[BP + -0xc]
1000:887d  52                   PUSH DX
1000:887e  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:8882  8d56d6               LEA DX,[BP + -0x2a]
1000:8885  50                   PUSH AX
1000:8886  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:888a  16                   PUSH SS
1000:888b  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:888f  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:8893  52                   PUSH DX
1000:8894  8ec1                 MOV CX,ES
1000:8896  51                   PUSH CX
1000:8897  268b37               MOV SI,word ptr ES:[BX]
1000:889a  53                   PUSH BX
1000:889b  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:889f  8d7ed6               LEA DI,[BP + -0x2a]
1000:88a2  26ff5c34             CALLF [SI + 0x34]
1000:88a6  c476f0               LES SI,[BP + -0x10]
1000:88a9  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:88ac  83c40c               ADD SP,0xc
1000:88af  8cd0                 MOV AX,SS
1000:88b1  1e                   PUSH DS
1000:88b2  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:88b6  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:88ba  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:88bd  8ec0                 MOV AX,ES
1000:88bf  8eda                 MOV DX,DS
1000:88c1  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:88c4  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:88c7  8d7428               LEA SI,[SI + 0x28]
1000:88ca  056c00               ADD AX,0x6c
1000:88cd  a5                   MOVSW ES:DI,SI
1000:88ce  a5                   MOVSW ES:DI,SI
1000:88cf  a5                   MOVSW ES:DI,SI
1000:88d0  a5                   MOVSW ES:DI,SI
1000:88d1  1f                   POP DS
1000:88d2  c476f4               LES SI,[BP + -0xc]
1000:88d5  52                   PUSH DX
1000:88d6  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:88da  8d56d6               LEA DX,[BP + -0x2a]
1000:88dd  50                   PUSH AX
1000:88de  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:88e2  16                   PUSH SS
1000:88e3  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:88e7  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:88eb  52                   PUSH DX
1000:88ec  8ec1                 MOV CX,ES
1000:88ee  51                   PUSH CX
1000:88ef  268b37               MOV SI,word ptr ES:[BX]
1000:88f2  53                   PUSH BX
1000:88f3  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:88f7  8d7ed6               LEA DI,[BP + -0x2a]
1000:88fa  26ff5c34             CALLF [SI + 0x34]
1000:88fe  c476f0               LES SI,[BP + -0x10]
1000:8901  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:8904  83c40c               ADD SP,0xc
1000:8907  8cd0                 MOV AX,SS
1000:8909  1e                   PUSH DS
1000:890a  268b7418             MOV SI,word ptr ES:[SI + 0x18]
1000:890e  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:8912  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:8915  8ec0                 MOV AX,ES
1000:8917  8eda                 MOV DX,DS
1000:8919  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:891c  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:891f  8d7430               LEA SI,[SI + 0x30]
1000:8922  057000               ADD AX,0x70
1000:8925  a5                   MOVSW ES:DI,SI
1000:8926  a5                   MOVSW ES:DI,SI
1000:8927  a5                   MOVSW ES:DI,SI
1000:8928  a5                   MOVSW ES:DI,SI
1000:8929  1f                   POP DS
1000:892a  c476f4               LES SI,[BP + -0xc]
1000:892d  52                   PUSH DX
1000:892e  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:8932  8d56d6               LEA DX,[BP + -0x2a]
1000:8935  50                   PUSH AX
1000:8936  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:893a  16                   PUSH SS
1000:893b  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:893f  268b4c26             MOV CX,word ptr ES:[SI + 0x26]
1000:8943  52                   PUSH DX
1000:8944  8ec1                 MOV CX,ES
1000:8946  51                   PUSH CX
1000:8947  268b37               MOV SI,word ptr ES:[BX]
1000:894a  53                   PUSH BX
1000:894b  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:894f  26ff5c34             CALLF [SI + 0x34]
1000:8953  83c40c               ADD SP,0xc
1000:8956  a16000               MOV AX,[0x60]
1000:8959  8b1e8a00             MOV BX,word ptr [0x8a]
1000:895d  a3bc1e               MOV [0x1ebc],AX
1000:8960  85db                 TEST BX,BX
1000:8962  740b                 JZ 0x1000:896f
1000:8964  31c9                 XOR CX,CX
1000:8966  0e                   PUSH CS
1000:8967  e89611               CALL 0x1000:9b00
1000:896a  90                   NOP
1000:896b  890e8a00             MOV word ptr [0x8a],CX
1000:896f  8d9656ff             LEA DX,[BP + 0xff56]
1000:8973  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:8976  16                   PUSH SS
1000:8977  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:897a  52                   PUSH DX
1000:897b  268b7762             MOV SI,word ptr ES:[BX + 0x62]
1000:897f  56                   PUSH SI
1000:8980  268b7f60             MOV DI,word ptr ES:[BX + 0x60]
1000:8984  57                   PUSH DI
1000:8985  6aff                 PUSH -0x1
1000:8987  6aff                 PUSH -0x1
1000:8989  0e                   PUSH CS
1000:898a  3ee8828c             CALL 0x1000:1610
1000:898e  c45ef8               LES BX,[BP + -0x8]
1000:8991  26894748             MOV word ptr ES:[BX + 0x48],AX
1000:8995  2689574a             MOV word ptr ES:[BX + 0x4a],DX
1000:8999  268b4748             MOV AX,word ptr ES:[BX + 0x48]
1000:899d  85d2                 TEST DX,DX
1000:899f  7549                 JNZ 0x1000:89ea
1000:89a1  85c0                 TEST AX,AX
1000:89a3  7545                 JNZ 0x1000:89ea
1000:89a5  c476f4               LES SI,[BP + -0xc]
1000:89a8  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:89ab  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:89ae  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:89b1  050c00               ADD AX,0xc
1000:89b4  57                   PUSH DI
1000:89b5  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:89b9  50                   PUSH AX
1000:89ba  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:89be  6a00                 PUSH 0x0
1000:89c0  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:89c4  268b5426             MOV DX,word ptr ES:[SI + 0x26]
1000:89c8  6a01                 PUSH 0x1
1000:89ca  8ec2                 MOV DX,ES
1000:89cc  52                   PUSH DX
1000:89cd  268b37               MOV SI,word ptr ES:[BX]
1000:89d0  53                   PUSH BX
1000:89d1  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:89d5  26ff5c58             CALLF [SI + 0x58]
1000:89d9  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:89dc  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:89df  83c40c               ADD SP,0xc
1000:89e2  8d66fc               LEA SP,[BP + -0x4]
1000:89e5  5f                   POP DI
1000:89e6  5e                   POP SI
1000:89e7  5d                   POP BP
1000:89e8  4d                   DEC BP
1000:89e9  cb                   RETF
1000:89ea  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:89ed  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:89f0  0e                   PUSH CS
1000:89f1  e8ec16               CALL 0x1000:a0e0
1000:89f4  90                   NOP
1000:89f5  c456f8               LES DX,[BP + -0x8]
1000:89f8  8b0e9400             MOV CX,word ptr [0x94]
1000:89fc  8cc6                 MOV SI,ES
1000:89fe  26894776             MOV word ptr ES:[BX + 0x76],AX
1000:8a02  89c3                 MOV BX,AX
1000:8a04  a19600               MOV AX,[0x96]
1000:8a07  81c2ee00             ADD DX,0xee
1000:8a0b  09c8                 OR AX,CX
1000:8a0d  7541                 JNZ 0x1000:8a50
1000:8a0f  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:8a12  268b4554             MOV AX,word ptr ES:[DI + 0x54]
1000:8a16  6a00                 PUSH 0x0
1000:8a18  253f00               AND AX,0x3f
1000:8a1b  50                   PUSH AX
1000:8a1c  1e                   PUSH DS
1000:8a1d  68c611               PUSH 0x11c6
1000:8a20  06                   PUSH ES
1000:8a21  89fe                 MOV SI,DI
1000:8a23  52                   PUSH DX
1000:8a24  268b5456             MOV DX,word ptr ES:[SI + 0x56]
1000:8a28  268b4454             MOV AX,word ptr ES:[SI + 0x54]
1000:8a2c  52                   PUSH DX
1000:8a2d  24c0                 AND AL,0xc0
1000:8a2f  50                   PUSH AX
1000:8a30  6a00                 PUSH 0x0
1000:8a32  6a00                 PUSH 0x0
1000:8a34  6a50                 PUSH 0x50
1000:8a36  6a50                 PUSH 0x50
1000:8a38  53                   PUSH BX
1000:8a39  6a00                 PUSH 0x0
1000:8a3b  8b1ebc1e             MOV BX,word ptr [0x1ebc]
1000:8a3f  53                   PUSH BX
1000:8a40  6a00                 PUSH 0x0
1000:8a42  6a00                 PUSH 0x0
1000:8a44  9af8002010           CALLF 0x1020:00f8
1000:8a49  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:8a4c  89fb                 MOV BX,DI
1000:8a4e  eb49                 JMP 0x1000:8a99
1000:8a50  a19600               MOV AX,[0x96]
1000:8a53  09c8                 OR AX,CX
1000:8a55  7446                 JZ 0x1000:8a9d
1000:8a57  8b3e9200             MOV DI,word ptr [0x92]
1000:8a5b  85ff                 TEST DI,DI
1000:8a5d  753e                 JNZ 0x1000:8a9d
1000:8a5f  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:8a62  268b4454             MOV AX,word ptr ES:[SI + 0x54]
1000:8a66  57                   PUSH DI
1000:8a67  253f00               AND AX,0x3f
1000:8a6a  50                   PUSH AX
1000:8a6b  1e                   PUSH DS
1000:8a6c  68c611               PUSH 0x11c6
1000:8a6f  268b4456             MOV AX,word ptr ES:[SI + 0x56]
1000:8a73  06                   PUSH ES
1000:8a74  0c08                 OR AL,0x8
1000:8a76  52                   PUSH DX
1000:8a77  268b5454             MOV DX,word ptr ES:[SI + 0x54]
1000:8a7b  50                   PUSH AX
1000:8a7c  80e2c0               AND DL,0xc0
1000:8a7f  52                   PUSH DX
1000:8a80  57                   PUSH DI
1000:8a81  57                   PUSH DI
1000:8a82  6a50                 PUSH 0x50
1000:8a84  6a50                 PUSH 0x50
1000:8a86  53                   PUSH BX
1000:8a87  57                   PUSH DI
1000:8a88  8b16bc1e             MOV DX,word ptr [0x1ebc]
1000:8a8c  52                   PUSH DX
1000:8a8d  57                   PUSH DI
1000:8a8e  57                   PUSH DI
1000:8a8f  9af8002010           CALLF 0x1020:00f8
1000:8a94  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:8a97  89f3                 MOV BX,SI
1000:8a99  26894774             MOV word ptr ES:[BX + 0x74],AX
1000:8a9d  a19600               MOV AX,[0x96]
1000:8aa0  0b069400             OR AX,word ptr [0x94]
1000:8aa4  741b                 JZ 0x1000:8ac1
1000:8aa6  8b369200             MOV SI,word ptr [0x92]
1000:8aaa  85f6                 TEST SI,SI
1000:8aac  750c                 JNZ 0x1000:8aba
1000:8aae  c45ef8               LES BX,[BP + -0x8]
1000:8ab1  268b4774             MOV AX,word ptr ES:[BX + 0x74]
1000:8ab5  a39200               MOV [0x92],AX
1000:8ab8  eb07                 JMP 0x1000:8ac1
1000:8aba  c45ef8               LES BX,[BP + -0x8]
1000:8abd  26897774             MOV word ptr ES:[BX + 0x74],SI
1000:8ac1  c45ef8               LES BX,[BP + -0x8]
1000:8ac4  26837f7400           CMP word ptr ES:[BX + 0x74],0x0
1000:8ac9  7562                 JNZ 0x1000:8b2d
1000:8acb  268b774a             MOV SI,word ptr ES:[BX + 0x4a]
1000:8acf  56                   PUSH SI
1000:8ad0  268b7f48             MOV DI,word ptr ES:[BX + 0x48]
1000:8ad4  57                   PUSH DI
1000:8ad5  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:8ad8  0e                   PUSH CS
1000:8ad9  e82488               CALL 0x1000:1300
1000:8adc  90                   NOP
1000:8add  c45ef8               LES BX,[BP + -0x8]
1000:8ae0  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:8ae3  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:8ae6  050c00               ADD AX,0xc
1000:8ae9  26c747480000         MOV word ptr ES:[BX + 0x48],0x0
1000:8aef  51                   PUSH CX
1000:8af0  26c7474a0000         MOV word ptr ES:[BX + 0x4a],0x0
1000:8af6  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:8af9  50                   PUSH AX
1000:8afa  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:8afd  6a00                 PUSH 0x0
1000:8aff  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:8b03  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:8b07  6a02                 PUSH 0x2
1000:8b09  268b5426             MOV DX,word ptr ES:[SI + 0x26]
1000:8b0d  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:8b11  52                   PUSH DX
1000:8b12  8ec2                 MOV DX,ES
1000:8b14  53                   PUSH BX
1000:8b15  26c437               LES SI,ES:[BX]
1000:8b18  26ff5c58             CALLF [SI + 0x58]
1000:8b1c  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:8b1f  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:8b22  83c40c               ADD SP,0xc
1000:8b25  8d66fc               LEA SP,[BP + -0x4]
1000:8b28  5f                   POP DI
1000:8b29  5e                   POP SI
1000:8b2a  5d                   POP BP
1000:8b2b  4d                   DEC BP
1000:8b2c  cb                   RETF
1000:8b2d  8b169000             MOV DX,word ptr [0x90]
1000:8b31  a19600               MOV AX,[0x96]
1000:8b34  8b1e9400             MOV BX,word ptr [0x94]
1000:8b38  42                   INC DX
1000:8b39  85c0                 TEST AX,AX
1000:8b3b  0f85dc00             JNZ 0x1000:8c1b
1000:8b3f  83fb02               CMP BX,0x2
1000:8b42  0f85d500             JNZ 0x1000:8c1b
1000:8b46  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:8b49  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:8b4c  268b4c4a             MOV CX,word ptr ES:[SI + 0x4a]
1000:8b50  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:8b54  8ec1                 MOV CX,ES
1000:8b56  268b770a             MOV SI,word ptr ES:[BX + 0xa]
1000:8b5a  268b7f08             MOV DI,word ptr ES:[BX + 0x8]
1000:8b5e  85f6                 TEST SI,SI
1000:8b60  7518                 JNZ 0x1000:8b7a
1000:8b62  81ffc800             CMP DI,0xc8
1000:8b66  7712                 JA 0x1000:8b7a
1000:8b68  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:8b6c  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:8b70  85c0                 TEST AX,AX
1000:8b72  7506                 JNZ 0x1000:8b7a
1000:8b74  81fe4001             CMP SI,0x140
1000:8b78  765a                 JBE 0x1000:8bd4
1000:8b7a  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:8b7d  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:8b80  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:8b83  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:8b86  8b7ef4               MOV DI,word ptr [BP + -0xc]
1000:8b89  0e                   PUSH CS
1000:8b8a  3ee872e2             CALL 0x1000:6e00
1000:8b8e  c45ef4               LES BX,[BP + -0xc]
1000:8b91  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:8b94  8946de               MOV word ptr [BP + -0x22],AX
1000:8b97  89d6                 MOV SI,DX
1000:8b99  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:8b9c  51                   PUSH CX
1000:8b9d  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:8ba1  050c00               ADD AX,0xc
1000:8ba4  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:8ba8  50                   PUSH AX
1000:8ba9  268b5d24             MOV BX,word ptr ES:[DI + 0x24]
1000:8bad  268b5526             MOV DX,word ptr ES:[DI + 0x26]
1000:8bb1  6a00                 PUSH 0x0
1000:8bb3  8ec2                 MOV DX,ES
1000:8bb5  6a04                 PUSH 0x4
1000:8bb7  268b3f               MOV DI,word ptr ES:[BX]
1000:8bba  52                   PUSH DX
1000:8bbb  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:8bbf  53                   PUSH BX
1000:8bc0  26ff5d58             CALLF [DI + 0x58]
1000:8bc4  8b46de               MOV AX,word ptr [BP + -0x22]
1000:8bc7  83c40c               ADD SP,0xc
1000:8bca  89f2                 MOV DX,SI
1000:8bcc  8d66fc               LEA SP,[BP + -0x4]
1000:8bcf  5f                   POP DI
1000:8bd0  5e                   POP SI
1000:8bd1  5d                   POP BP
1000:8bd2  4d                   DEC BP
1000:8bd3  cb                   RETF
1000:8bd4  a18e00               MOV AX,[0x8e]
1000:8bd7  89169000             MOV word ptr [0x90],DX
1000:8bdb  8b168c00             MOV DX,word ptr [0x8c]
1000:8bdf  85c0                 TEST AX,AX
1000:8be1  0f855201             JNZ 0x1000:8d37
1000:8be5  85d2                 TEST DX,DX
1000:8be7  0f854c01             JNZ 0x1000:8d37
1000:8beb  8b3e9200             MOV DI,word ptr [0x92]
1000:8bef  57                   PUSH DI
1000:8bf0  6a02                 PUSH 0x2
1000:8bf2  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:8bf6  50                   PUSH AX
1000:8bf7  268b5708             MOV DX,word ptr ES:[BX + 0x8]
1000:8bfb  52                   PUSH DX
1000:8bfc  6a00                 PUSH 0x0
1000:8bfe  6a00                 PUSH 0x0
1000:8c00  0e                   PUSH CS
1000:8c01  e870a5               CALL 0x1000:3174
1000:8c04  90                   NOP
1000:8c05  a38c00               MOV [0x8c],AX
1000:8c08  89168e00             MOV word ptr [0x8e],DX
1000:8c0c  85d2                 TEST DX,DX
1000:8c0e  0f851a01             JNZ 0x1000:8d2c
1000:8c12  85c0                 TEST AX,AX
1000:8c14  0f841f01             JZ 0x1000:8d37
1000:8c18  e91101               JMP 0x1000:8d2c
1000:8c1b  8b369400             MOV SI,word ptr [0x94]
1000:8c1f  85c0                 TEST AX,AX
1000:8c21  0f85d100             JNZ 0x1000:8cf6
1000:8c25  83fe01               CMP SI,0x1
1000:8c28  0f85ca00             JNZ 0x1000:8cf6
1000:8c2c  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:8c2f  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:8c32  268b4c4a             MOV CX,word ptr ES:[SI + 0x4a]
1000:8c36  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:8c3a  8ec1                 MOV CX,ES
1000:8c3c  268b7f0a             MOV DI,word ptr ES:[BX + 0xa]
1000:8c40  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1000:8c44  85ff                 TEST DI,DI
1000:8c46  7517                 JNZ 0x1000:8c5f
1000:8c48  3df000               CMP AX,0xf0
1000:8c4b  7712                 JA 0x1000:8c5f
1000:8c4d  268b7706             MOV SI,word ptr ES:[BX + 0x6]
1000:8c51  268b7f04             MOV DI,word ptr ES:[BX + 0x4]
1000:8c55  85f6                 TEST SI,SI
1000:8c57  7506                 JNZ 0x1000:8c5f
1000:8c59  81ff4001             CMP DI,0x140
1000:8c5d  765a                 JBE 0x1000:8cb9
1000:8c5f  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:8c62  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:8c65  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:8c68  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:8c6b  8b7ef4               MOV DI,word ptr [BP + -0xc]
1000:8c6e  0e                   PUSH CS
1000:8c6f  e88ee1               CALL 0x1000:6e00
1000:8c72  90                   NOP
1000:8c73  c45ef4               LES BX,[BP + -0xc]
1000:8c76  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:8c79  89c6                 MOV SI,AX
1000:8c7b  8956de               MOV word ptr [BP + -0x22],DX
1000:8c7e  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:8c81  51                   PUSH CX
1000:8c82  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:8c86  050c00               ADD AX,0xc
1000:8c89  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:8c8d  50                   PUSH AX
1000:8c8e  268b5d24             MOV BX,word ptr ES:[DI + 0x24]
1000:8c92  268b5526             MOV DX,word ptr ES:[DI + 0x26]
1000:8c96  6a00                 PUSH 0x0
1000:8c98  8ec2                 MOV DX,ES
1000:8c9a  6a04                 PUSH 0x4
1000:8c9c  268b3f               MOV DI,word ptr ES:[BX]
1000:8c9f  52                   PUSH DX
1000:8ca0  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:8ca4  53                   PUSH BX
1000:8ca5  26ff5d58             CALLF [DI + 0x58]
1000:8ca9  8b56de               MOV DX,word ptr [BP + -0x22]
1000:8cac  83c40c               ADD SP,0xc
1000:8caf  89f0                 MOV AX,SI
1000:8cb1  8d66fc               LEA SP,[BP + -0x4]
1000:8cb4  5f                   POP DI
1000:8cb5  5e                   POP SI
1000:8cb6  5d                   POP BP
1000:8cb7  4d                   DEC BP
1000:8cb8  cb                   RETF
1000:8cb9  89169000             MOV word ptr [0x90],DX
1000:8cbd  8b168e00             MOV DX,word ptr [0x8e]
1000:8cc1  a18c00               MOV AX,[0x8c]
1000:8cc4  85d2                 TEST DX,DX
1000:8cc6  756f                 JNZ 0x1000:8d37
1000:8cc8  85c0                 TEST AX,AX
1000:8cca  756b                 JNZ 0x1000:8d37
1000:8ccc  a19200               MOV AX,[0x92]
1000:8ccf  50                   PUSH AX
1000:8cd0  6a01                 PUSH 0x1
1000:8cd2  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:8cd6  52                   PUSH DX
1000:8cd7  268b4f08             MOV CX,word ptr ES:[BX + 0x8]
1000:8cdb  51                   PUSH CX
1000:8cdc  6a00                 PUSH 0x0
1000:8cde  6a00                 PUSH 0x0
1000:8ce0  0e                   PUSH CS
1000:8ce1  e890a4               CALL 0x1000:3174
1000:8ce4  90                   NOP
1000:8ce5  a38c00               MOV [0x8c],AX
1000:8ce8  89168e00             MOV word ptr [0x8e],DX
1000:8cec  85d2                 TEST DX,DX
1000:8cee  753c                 JNZ 0x1000:8d2c
1000:8cf0  85c0                 TEST AX,AX
1000:8cf2  7443                 JZ 0x1000:8d37
1000:8cf4  eb36                 JMP 0x1000:8d2c
1000:8cf6  8b3e9a00             MOV DI,word ptr [0x9a]
1000:8cfa  57                   PUSH DI
1000:8cfb  a19800               MOV AX,[0x98]
1000:8cfe  50                   PUSH AX
1000:8cff  0e                   PUSH CS
1000:8d00  3ee8cc7e             CALL 0x1000:0bd0
1000:8d04  c45ef8               LES BX,[BP + -0x8]
1000:8d07  268b5774             MOV DX,word ptr ES:[BX + 0x74]
1000:8d0b  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:8d0e  52                   PUSH DX
1000:8d0f  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:8d13  268e444a             MOV ES,word ptr ES:[SI + 0x4a]
1000:8d17  6a00                 PUSH 0x0
1000:8d19  268b4f04             MOV CX,word ptr ES:[BX + 0x4]
1000:8d1d  51                   PUSH CX
1000:8d1e  268b7708             MOV SI,word ptr ES:[BX + 0x8]
1000:8d22  56                   PUSH SI
1000:8d23  6a00                 PUSH 0x0
1000:8d25  6a00                 PUSH 0x0
1000:8d27  0e                   PUSH CS
1000:8d28  3ee848a4             CALL 0x1000:3174
1000:8d2c  c45ef8               LES BX,[BP + -0x8]
1000:8d2f  2689473c             MOV word ptr ES:[BX + 0x3c],AX
1000:8d33  2689573e             MOV word ptr ES:[BX + 0x3e],DX
1000:8d37  c45ef8               LES BX,[BP + -0x8]
1000:8d3a  26837f7800           CMP word ptr ES:[BX + 0x78],0x0
1000:8d3f  0f84d700             JZ 0x1000:8e1a
1000:8d43  8b168e00             MOV DX,word ptr [0x8e]
1000:8d47  a18c00               MOV AX,[0x8c]
1000:8d4a  85d2                 TEST DX,DX
1000:8d4c  7504                 JNZ 0x1000:8d52
1000:8d4e  85c0                 TEST AX,AX
1000:8d50  7469                 JZ 0x1000:8dbb
1000:8d52  8b369600             MOV SI,word ptr [0x96]
1000:8d56  8b3e9400             MOV DI,word ptr [0x94]
1000:8d5a  85f6                 TEST SI,SI
1000:8d5c  755d                 JNZ 0x1000:8dbb
1000:8d5e  83ff01               CMP DI,0x1
1000:8d61  7558                 JNZ 0x1000:8dbb
1000:8d63  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:8d66  268b444a             MOV AX,word ptr ES:[SI + 0x4a]
1000:8d6a  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:8d6e  8ec0                 MOV AX,ES
1000:8d70  268b570a             MOV DX,word ptr ES:[BX + 0xa]
1000:8d74  268b4f08             MOV CX,word ptr ES:[BX + 0x8]
1000:8d78  85d2                 TEST DX,DX
1000:8d7a  753f                 JNZ 0x1000:8dbb
1000:8d7c  81f9c800             CMP CX,0xc8
1000:8d80  7739                 JA 0x1000:8dbb
1000:8d82  6a00                 PUSH 0x0
1000:8d84  6a04                 PUSH 0x4
1000:8d86  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:8d8a  56                   PUSH SI
1000:8d8b  68cc00               PUSH 0xcc
1000:8d8e  6a00                 PUSH 0x0
1000:8d90  6a00                 PUSH 0x0
1000:8d92  0e                   PUSH CS
1000:8d93  e8dea3               CALL 0x1000:3174
1000:8d96  90                   NOP
1000:8d97  c45ef8               LES BX,[BP + -0x8]
1000:8d9a  26894740             MOV word ptr ES:[BX + 0x40],AX
1000:8d9e  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:8da1  26895742             MOV word ptr ES:[BX + 0x42],DX
1000:8da5  6a00                 PUSH 0x0
1000:8da7  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:8dab  268e444a             MOV ES,word ptr ES:[SI + 0x4a]
1000:8daf  6a04                 PUSH 0x4
1000:8db1  268b7f04             MOV DI,word ptr ES:[BX + 0x4]
1000:8db5  57                   PUSH DI
1000:8db6  68cc00               PUSH 0xcc
1000:8db9  eb49                 JMP 0x1000:8e04
1000:8dbb  6a00                 PUSH 0x0
1000:8dbd  c45ef8               LES BX,[BP + -0x8]
1000:8dc0  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:8dc3  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:8dc7  268e444a             MOV ES,word ptr ES:[SI + 0x4a]
1000:8dcb  6a04                 PUSH 0x4
1000:8dcd  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:8dd1  56                   PUSH SI
1000:8dd2  268b7f08             MOV DI,word ptr ES:[BX + 0x8]
1000:8dd6  57                   PUSH DI
1000:8dd7  6a00                 PUSH 0x0
1000:8dd9  6a00                 PUSH 0x0
1000:8ddb  0e                   PUSH CS
1000:8ddc  3ee894a3             CALL 0x1000:3174
1000:8de0  c45ef8               LES BX,[BP + -0x8]
1000:8de3  26894740             MOV word ptr ES:[BX + 0x40],AX
1000:8de7  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:8dea  26895742             MOV word ptr ES:[BX + 0x42],DX
1000:8dee  6a00                 PUSH 0x0
1000:8df0  268b5f48             MOV BX,word ptr ES:[BX + 0x48]
1000:8df4  268e444a             MOV ES,word ptr ES:[SI + 0x4a]
1000:8df8  6a04                 PUSH 0x4
1000:8dfa  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:8dfe  52                   PUSH DX
1000:8dff  268b4f08             MOV CX,word ptr ES:[BX + 0x8]
1000:8e03  51                   PUSH CX
1000:8e04  6a00                 PUSH 0x0
1000:8e06  6a00                 PUSH 0x0
1000:8e08  0e                   PUSH CS
1000:8e09  e868a3               CALL 0x1000:3174
1000:8e0c  90                   NOP
1000:8e0d  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:8e10  89f3                 MOV BX,SI
1000:8e12  26894744             MOV word ptr ES:[BX + 0x44],AX
1000:8e16  26895746             MOV word ptr ES:[BX + 0x46],DX
1000:8e1a  c45ef8               LES BX,[BP + -0x8]
1000:8e1d  268b573e             MOV DX,word ptr ES:[BX + 0x3e]
1000:8e21  268b473c             MOV AX,word ptr ES:[BX + 0x3c]
1000:8e25  85d2                 TEST DX,DX
1000:8e27  7504                 JNZ 0x1000:8e2d
1000:8e29  85c0                 TEST AX,AX
1000:8e2b  7429                 JZ 0x1000:8e56
1000:8e2d  26837f7800           CMP word ptr ES:[BX + 0x78],0x0
1000:8e32  0f847a00             JZ 0x1000:8eb0
1000:8e36  268b4742             MOV AX,word ptr ES:[BX + 0x42]
1000:8e3a  268b5740             MOV DX,word ptr ES:[BX + 0x40]
1000:8e3e  85c0                 TEST AX,AX
1000:8e40  7504                 JNZ 0x1000:8e46
1000:8e42  85d2                 TEST DX,DX
1000:8e44  7410                 JZ 0x1000:8e56
1000:8e46  268b4746             MOV AX,word ptr ES:[BX + 0x46]
1000:8e4a  268b5744             MOV DX,word ptr ES:[BX + 0x44]
1000:8e4e  85c0                 TEST AX,AX
1000:8e50  755e                 JNZ 0x1000:8eb0
1000:8e52  85d2                 TEST DX,DX
1000:8e54  755a                 JNZ 0x1000:8eb0
1000:8e56  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:8e59  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:8e5c  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:8e5f  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:8e62  8b7ef4               MOV DI,word ptr [BP + -0xc]
1000:8e65  0e                   PUSH CS
1000:8e66  3ee896df             CALL 0x1000:6e00
1000:8e6a  c45ef4               LES BX,[BP + -0xc]
1000:8e6d  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:8e70  89c6                 MOV SI,AX
1000:8e72  8956de               MOV word ptr [BP + -0x22],DX
1000:8e75  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:8e78  51                   PUSH CX
1000:8e79  268b7d04             MOV DI,word ptr ES:[DI + 0x4]
1000:8e7d  050c00               ADD AX,0xc
1000:8e80  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:8e84  50                   PUSH AX
1000:8e85  268b5d24             MOV BX,word ptr ES:[DI + 0x24]
1000:8e89  268b5526             MOV DX,word ptr ES:[DI + 0x26]
1000:8e8d  6a00                 PUSH 0x0
1000:8e8f  8ec2                 MOV DX,ES
1000:8e91  6a03                 PUSH 0x3
1000:8e93  268b3f               MOV DI,word ptr ES:[BX]
1000:8e96  52                   PUSH DX
1000:8e97  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:8e9b  53                   PUSH BX
1000:8e9c  26ff5d58             CALLF [DI + 0x58]
1000:8ea0  8b56de               MOV DX,word ptr [BP + -0x22]
1000:8ea3  83c40c               ADD SP,0xc
1000:8ea6  89f0                 MOV AX,SI
1000:8ea8  8d66fc               LEA SP,[BP + -0x4]
1000:8eab  5f                   POP DI
1000:8eac  5e                   POP SI
1000:8ead  5d                   POP BP
1000:8eae  4d                   DEC BP
1000:8eaf  cb                   RETF
1000:8eb0  c45ef8               LES BX,[BP + -0x8]
1000:8eb3  26837f7800           CMP word ptr ES:[BX + 0x78],0x0
1000:8eb8  7430                 JZ 0x1000:8eea
1000:8eba  268b4742             MOV AX,word ptr ES:[BX + 0x42]
1000:8ebe  268b5740             MOV DX,word ptr ES:[BX + 0x40]
1000:8ec2  85c0                 TEST AX,AX
1000:8ec4  7504                 JNZ 0x1000:8eca
1000:8ec6  85d2                 TEST DX,DX
1000:8ec8  7420                 JZ 0x1000:8eea
1000:8eca  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:8ecd  268b4f4a             MOV CX,word ptr ES:[BX + 0x4a]
1000:8ed1  268b7748             MOV SI,word ptr ES:[BX + 0x48]
1000:8ed5  51                   PUSH CX
1000:8ed6  89d3                 MOV BX,DX
1000:8ed8  56                   PUSH SI
1000:8ed9  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:8edc  268b454a             MOV AX,word ptr ES:[DI + 0x4a]
1000:8ee0  268b4c42             MOV CX,word ptr ES:[SI + 0x42]
1000:8ee4  268b7448             MOV SI,word ptr ES:[SI + 0x48]
1000:8ee8  eb3c                 JMP 0x1000:8f26
1000:8eea  c45ef8               LES BX,[BP + -0x8]
1000:8eed  26837f7800           CMP word ptr ES:[BX + 0x78],0x0
1000:8ef2  0f859800             JNZ 0x1000:8f8e
1000:8ef6  268b473e             MOV AX,word ptr ES:[BX + 0x3e]
1000:8efa  268b573c             MOV DX,word ptr ES:[BX + 0x3c]
1000:8efe  85c0                 TEST AX,AX
1000:8f00  7506                 JNZ 0x1000:8f08
1000:8f02  85d2                 TEST DX,DX
1000:8f04  0f848600             JZ 0x1000:8f8e
1000:8f08  268b774a             MOV SI,word ptr ES:[BX + 0x4a]
1000:8f0c  268b7f48             MOV DI,word ptr ES:[BX + 0x48]
1000:8f10  56                   PUSH SI
1000:8f11  89d3                 MOV BX,DX
1000:8f13  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:8f16  57                   PUSH DI
1000:8f17  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:8f1a  268b4c3e             MOV CX,word ptr ES:[SI + 0x3e]
1000:8f1e  268b7448             MOV SI,word ptr ES:[SI + 0x48]
1000:8f22  268b454a             MOV AX,word ptr ES:[DI + 0x4a]
1000:8f26  8ec1                 MOV CX,ES
1000:8f28  8946de               MOV word ptr [BP + -0x22],AX
1000:8f2b  268b4710             MOV AX,word ptr ES:[BX + 0x10]
1000:8f2f  268b5712             MOV DX,word ptr ES:[BX + 0x12]
1000:8f33  8e46de               MOV ES,word ptr [BP + -0x22]
1000:8f36  262b4404             SUB AX,word ptr ES:[SI + 0x4]
1000:8f3a  261b5406             SBB DX,word ptr ES:[SI + 0x6]
1000:8f3e  d1ea                 SHR DX,0x1
1000:8f40  d1d8                 RCR AX,0x1
1000:8f42  52                   PUSH DX
1000:8f43  8ec1                 MOV CX,ES
1000:8f45  50                   PUSH AX
1000:8f46  268b5716             MOV DX,word ptr ES:[BX + 0x16]
1000:8f4a  268b4714             MOV AX,word ptr ES:[BX + 0x14]
1000:8f4e  8e46de               MOV ES,word ptr [BP + -0x22]
1000:8f51  262b4408             SUB AX,word ptr ES:[SI + 0x8]
1000:8f55  261b540a             SBB DX,word ptr ES:[SI + 0xa]
1000:8f59  d1ea                 SHR DX,0x1
1000:8f5b  d1d8                 RCR AX,0x1
1000:8f5d  52                   PUSH DX
1000:8f5e  8ec1                 MOV CX,ES
1000:8f60  50                   PUSH AX
1000:8f61  268b471a             MOV AX,word ptr ES:[BX + 0x1a]
1000:8f65  50                   PUSH AX
1000:8f66  268b5718             MOV DX,word ptr ES:[BX + 0x18]
1000:8f6a  52                   PUSH DX
1000:8f6b  268b7716             MOV SI,word ptr ES:[BX + 0x16]
1000:8f6f  56                   PUSH SI
1000:8f70  268b7f14             MOV DI,word ptr ES:[BX + 0x14]
1000:8f74  57                   PUSH DI
1000:8f75  268b874a04           MOV AX,word ptr ES:[BX + 0x44a]
1000:8f7a  50                   PUSH AX
1000:8f7b  268b974804           MOV DX,word ptr ES:[BX + 0x448]
1000:8f80  52                   PUSH DX
1000:8f81  268a07               MOV AL,byte ptr ES:[BX]
1000:8f84  6a00                 PUSH 0x0
1000:8f86  30e4                 XOR AH,AH
1000:8f88  50                   PUSH AX
1000:8f89  0e                   PUSH CS
1000:8f8a  3ee81285             CALL 0x1000:14a0
1000:8f8e  8b16301a             MOV DX,word ptr [0x1a30]
1000:8f92  a1321a               MOV AX,[0x1a32]
1000:8f95  31db                 XOR BX,BX
1000:8f97  85c0                 TEST AX,AX
1000:8f99  751f                 JNZ 0x1000:8fba
1000:8f9b  85d2                 TEST DX,DX
1000:8f9d  751b                 JNZ 0x1000:8fba
1000:8f9f  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:8fa2  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:8fa5  89b7301a             MOV word ptr [BX + 0x1a30],SI
1000:8fa9  8987321a             MOV word ptr [BX + 0x1a32],AX
1000:8fad  c476f8               LES SI,[BP + -0x8]
1000:8fb0  268b4474             MOV AX,word ptr ES:[SI + 0x74]
1000:8fb4  8987341a             MOV word ptr [BX + 0x1a34],AX
1000:8fb8  eb1b                 JMP 0x1000:8fd5
1000:8fba  83c308               ADD BX,0x8
1000:8fbd  81fb8000             CMP BX,0x80
1000:8fc1  7d12                 JGE 0x1000:8fd5
1000:8fc3  8b97321a             MOV DX,word ptr [BX + 0x1a32]
1000:8fc7  8b87301a             MOV AX,word ptr [BX + 0x1a30]
1000:8fcb  85d2                 TEST DX,DX
1000:8fcd  75eb                 JNZ 0x1000:8fba
1000:8fcf  85c0                 TEST AX,AX
1000:8fd1  74cc                 JZ 0x1000:8f9f
1000:8fd3  ebe5                 JMP 0x1000:8fba
1000:8fd5  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:8fd8  8b56ec               MOV DX,word ptr [BP + -0x14]
1000:8fdb  85c0                 TEST AX,AX
1000:8fdd  753f                 JNZ 0x1000:901e
1000:8fdf  85d2                 TEST DX,DX
1000:8fe1  753b                 JNZ 0x1000:901e
1000:8fe3  c476f4               LES SI,[BP + -0xc]
1000:8fe6  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:8fe9  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:8fec  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:8fef  8b7ee4               MOV DI,word ptr [BP + -0x1c]
1000:8ff2  050c00               ADD AX,0xc
1000:8ff5  51                   PUSH CX
1000:8ff6  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:8ffa  50                   PUSH AX
1000:8ffb  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:8fff  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:9002  57                   PUSH DI
1000:9003  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:9007  268b5426             MOV DX,word ptr ES:[SI + 0x26]
1000:900b  50                   PUSH AX
1000:900c  8ec2                 MOV DX,ES
1000:900e  52                   PUSH DX
1000:900f  268b37               MOV SI,word ptr ES:[BX]
1000:9012  53                   PUSH BX
1000:9013  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:9017  26ff5c58             CALLF [SI + 0x58]
1000:901b  83c40c               ADD SP,0xc
1000:901e  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:9021  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:9024  8d66fc               LEA SP,[BP + -0x4]
1000:9027  5f                   POP DI
1000:9028  5e                   POP SI
1000:9029  5d                   POP BP
1000:902a  4d                   DEC BP
1000:902b  cb                   RETF
; undefined 4 bytes at 1000:902c

; ==== FUNCTION FUN_1000_9030 entry=1000:9030 sig=int __cdecl16far FUN_1000_9030(void)
1000:9030  45                   INC BP
1000:9031  55                   PUSH BP
1000:9032  89e5                 MOV BP,SP
1000:9034  56                   PUSH SI
1000:9035  57                   PUSH DI
1000:9036  83ec0e               SUB SP,0xe
1000:9039  89c6                 MOV SI,AX
1000:903b  8956fa               MOV word ptr [BP + -0x6],DX
1000:903e  895ef8               MOV word ptr [BP + -0x8],BX
1000:9041  89cf                 MOV DI,CX
1000:9043  31d2                 XOR DX,DX
1000:9045  8956f4               MOV word ptr [BP + -0xc],DX
1000:9048  8956f6               MOV word ptr [BP + -0xa],DX
1000:904b  8956ee               MOV word ptr [BP + -0x12],DX
1000:904e  8956f0               MOV word ptr [BP + -0x10],DX
1000:9051  c70680000100         MOV word ptr [0x80],0x1
1000:9057  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:905a  0e                   PUSH CS
1000:905b  e8f2f2               CALL 0x1000:8350
1000:905e  90                   NOP
1000:905f  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:9062  26c45c04             LES BX,ES:[SI + 0x4]
1000:9066  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:906a  268b5724             MOV DX,word ptr ES:[BX + 0x24]
1000:906e  8ec1                 MOV CX,ES
1000:9070  89d3                 MOV BX,DX
1000:9072  16                   PUSH SS
1000:9073  268b1f               MOV BX,word ptr ES:[BX]
1000:9076  895ef2               MOV word ptr [BP + -0xe],BX
1000:9079  89d3                 MOV BX,DX
1000:907b  8d56ee               LEA DX,[BP + -0x12]
1000:907e  52                   PUSH DX
1000:907f  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:9082  57                   PUSH DI
1000:9083  050c00               ADD AX,0xc
1000:9086  50                   PUSH AX
1000:9087  51                   PUSH CX
1000:9088  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:908c  53                   PUSH BX
1000:908d  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:9090  26ff5f34             CALLF [BX + 0x34]
1000:9094  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:9097  8b4eee               MOV CX,word ptr [BP + -0x12]
1000:909a  83c40c               ADD SP,0xc
1000:909d  09c8                 OR AX,CX
1000:909f  7543                 JNZ 0x1000:90e4
1000:90a1  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:90a4  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:90a7  89f9                 MOV CX,DI
1000:90a9  89f0                 MOV AX,SI
1000:90ab  0e                   PUSH CS
1000:90ac  3ee850df             CALL 0x1000:7000
1000:90b0  8946f4               MOV word ptr [BP + -0xc],AX
1000:90b3  8956f6               MOV word ptr [BP + -0xa],DX
1000:90b6  85d2                 TEST DX,DX
1000:90b8  751b                 JNZ 0x1000:90d5
1000:90ba  85c0                 TEST AX,AX
1000:90bc  7517                 JNZ 0x1000:90d5
1000:90be  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:90c1  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:90c4  89f9                 MOV CX,DI
1000:90c6  89f0                 MOV AX,SI
1000:90c8  0e                   PUSH CS
1000:90c9  e834dd               CALL 0x1000:6e00
1000:90cc  90                   NOP
1000:90cd  8946f4               MOV word ptr [BP + -0xc],AX
1000:90d0  8956f6               MOV word ptr [BP + -0xa],DX
1000:90d3  eb0f                 JMP 0x1000:90e4
1000:90d5  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:90d8  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:90db  89f9                 MOV CX,DI
1000:90dd  89f0                 MOV AX,SI
1000:90df  0e                   PUSH CS
1000:90e0  3ee81cdd             CALL 0x1000:6e00
1000:90e4  8b4ef0               MOV CX,word ptr [BP + -0x10]
1000:90e7  57                   PUSH DI
1000:90e8  31c0                 XOR AX,AX
1000:90ea  8b7eee               MOV DI,word ptr [BP + -0x12]
1000:90ed  a38000               MOV [0x80],AX
1000:90f0  c446f8               LES AX,[BP + -0x8]
1000:90f3  050c00               ADD AX,0xc
1000:90f6  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:90fa  50                   PUSH AX
1000:90fb  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:90ff  51                   PUSH CX
1000:9100  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:9104  268b5726             MOV DX,word ptr ES:[BX + 0x26]
1000:9108  57                   PUSH DI
1000:9109  8ec2                 MOV DX,ES
1000:910b  52                   PUSH DX
1000:910c  268b1c               MOV BX,word ptr ES:[SI]
1000:910f  56                   PUSH SI
1000:9110  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:9114  26ff5f58             CALLF [BX + 0x58]
1000:9118  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:911b  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:911e  83c40c               ADD SP,0xc
1000:9121  8d66fc               LEA SP,[BP + -0x4]
1000:9124  5f                   POP DI
1000:9125  5e                   POP SI
1000:9126  5d                   POP BP
1000:9127  4d                   DEC BP
1000:9128  cb                   RETF
; undefined 7 bytes at 1000:9129

; ==== FUNCTION FUN_1000_9130 entry=1000:9130 sig=undefined2 __cdecl16far FUN_1000_9130(void)
1000:9130  45                   INC BP
1000:9131  55                   PUSH BP
1000:9132  89e5                 MOV BP,SP
1000:9134  56                   PUSH SI
1000:9135  57                   PUSH DI
1000:9136  81ec9400             SUB SP,0x94
1000:913a  8946fa               MOV word ptr [BP + -0x6],AX
1000:913d  8956f4               MOV word ptr [BP + -0xc],DX
1000:9140  89ca                 MOV DX,CX
1000:9142  8dbe68ff             LEA DI,[BP + 0xff68]
1000:9146  31c9                 XOR CX,CX
1000:9148  8cd0                 MOV AX,SS
1000:914a  894ef8               MOV word ptr [BP + -0x8],CX
1000:914d  894ef2               MOV word ptr [BP + -0xe],CX
1000:9150  8ec0                 MOV AX,ES
1000:9152  b94000               MOV CX,0x40
1000:9155  bef805               MOV SI,0x5f8
1000:9158  f3a5                 MOVSW.REP ES:DI,SI
1000:915a  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:915d  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:9160  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:9164  8976f0               MOV word ptr [BP + -0x10],SI
1000:9167  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:916a  1e                   PUSH DS
1000:916b  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:916f  8d7ee8               LEA DI,[BP + -0x18]
1000:9172  8946f6               MOV word ptr [BP + -0xa],AX
1000:9175  8ec2                 MOV DX,ES
1000:9177  8cd0                 MOV AX,SS
1000:9179  268b7718             MOV SI,word ptr ES:[BX + 0x18]
1000:917d  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:9181  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:9184  8ec0                 MOV AX,ES
1000:9186  8eda                 MOV DX,DS
1000:9188  8d7408               LEA SI,[SI + 0x8]
1000:918b  8d9668ff             LEA DX,[BP + 0xff68]
1000:918f  a5                   MOVSW ES:DI,SI
1000:9190  a5                   MOVSW ES:DI,SI
1000:9191  a5                   MOVSW ES:DI,SI
1000:9192  a5                   MOVSW ES:DI,SI
1000:9193  1f                   POP DS
1000:9194  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:9197  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:919a  6a00                 PUSH 0x0
1000:919c  268b7404             MOV SI,word ptr ES:[SI + 0x4]
1000:91a0  6a7f                 PUSH 0x7f
1000:91a2  268e4706             MOV ES,word ptr ES:[BX + 0x6]
1000:91a6  16                   PUSH SS
1000:91a7  268b5c24             MOV BX,word ptr ES:[SI + 0x24]
1000:91ab  268b7c26             MOV DI,word ptr ES:[SI + 0x26]
1000:91af  52                   PUSH DX
1000:91b0  8d56e8               LEA DX,[BP + -0x18]
1000:91b3  16                   PUSH SS
1000:91b4  8ec7                 MOV DI,ES
1000:91b6  52                   PUSH DX
1000:91b7  268b37               MOV SI,word ptr ES:[BX]
1000:91ba  57                   PUSH DI
1000:91bb  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:91bf  53                   PUSH BX
1000:91c0  8b7ef0               MOV DI,word ptr [BP + -0x10]
1000:91c3  26ff5c44             CALLF [SI + 0x44]
1000:91c7  b93100               MOV CX,0x31
1000:91ca  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:91cd  83c410               ADD SP,0x10
1000:91d0  81c78c00             ADD DI,0x8c
1000:91d4  31c0                 XOR AX,AX
1000:91d6  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:91d9  f2ab                 STOSW.REP ES:DI
1000:91db  2689878000           MOV word ptr ES:[BX + 0x80],AX
1000:91e0  8aa668ff             MOV AH,byte ptr [BP + 0xff68]
1000:91e4  31f6                 XOR SI,SI
1000:91e6  84e4                 TEST AH,AH
1000:91e8  0f844801             JZ 0x1000:9334
1000:91ec  83fe62               CMP SI,0x62
1000:91ef  0f8d4101             JGE 0x1000:9334
1000:91f3  8ab268ff             MOV DH,byte ptr [BP + SI + 0xff68]
1000:91f7  80fe20               CMP DH,0x20
1000:91fa  7205                 JC 0x1000:9201
1000:91fc  80fe7e               CMP DH,0x7e
1000:91ff  7615                 JBE 0x1000:9216
1000:9201  8aba68ff             MOV BH,byte ptr [BP + SI + 0xff68]
1000:9205  80ff1b               CMP BH,0x1b
1000:9208  740c                 JZ 0x1000:9216
1000:920a  80ff0d               CMP BH,0xd
1000:920d  7407                 JZ 0x1000:9216
1000:920f  80ff08               CMP BH,0x8
1000:9212  0f851301             JNZ 0x1000:9329
1000:9216  8a9268ff             MOV DL,byte ptr [BP + SI + 0xff68]
1000:921a  30f6                 XOR DH,DH
1000:921c  89d0                 MOV AX,DX
1000:921e  83fa5c               CMP DX,0x5c
1000:9221  7517                 JNZ 0x1000:923a
1000:9223  80ba69ff65           CMP byte ptr [BP + SI + 0xff69],0x65
1000:9228  7510                 JNZ 0x1000:923a
1000:922a  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:922d  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:9230  46                   INC SI
1000:9231  26c6878c001b         MOV byte ptr ES:[BX + 0x8c],0x1b
1000:9237  e9ef00               JMP 0x1000:9329
1000:923a  3d5c00               CMP AX,0x5c
1000:923d  7517                 JNZ 0x1000:9256
1000:923f  80ba69ff63           CMP byte ptr [BP + SI + 0xff69],0x63
1000:9244  7510                 JNZ 0x1000:9256
1000:9246  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9249  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:924c  46                   INC SI
1000:924d  26c6878d000d         MOV byte ptr ES:[BX + 0x8d],0xd
1000:9253  e9d300               JMP 0x1000:9329
1000:9256  3d5c00               CMP AX,0x5c
1000:9259  7517                 JNZ 0x1000:9272
1000:925b  80ba69ff62           CMP byte ptr [BP + SI + 0xff69],0x62
1000:9260  7510                 JNZ 0x1000:9272
1000:9262  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9265  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:9268  46                   INC SI
1000:9269  26c6878e0008         MOV byte ptr ES:[BX + 0x8e],0x8
1000:926f  e9b700               JMP 0x1000:9329
1000:9272  3d5c00               CMP AX,0x5c
1000:9275  7517                 JNZ 0x1000:928e
1000:9277  80ba69ff73           CMP byte ptr [BP + SI + 0xff69],0x73
1000:927c  7510                 JNZ 0x1000:928e
1000:927e  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9281  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:9284  46                   INC SI
1000:9285  26c6878f0020         MOV byte ptr ES:[BX + 0x8f],0x20
1000:928b  e99b00               JMP 0x1000:9329
1000:928e  3d5c00               CMP AX,0x5c
1000:9291  7517                 JNZ 0x1000:92aa
1000:9293  80ba69ff5c           CMP byte ptr [BP + SI + 0xff69],0x5c
1000:9298  7510                 JNZ 0x1000:92aa
1000:929a  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:929d  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:92a0  01c3                 ADD BX,AX
1000:92a2  8a8268ff             MOV AL,byte ptr [BP + SI + 0xff68]
1000:92a6  46                   INC SI
1000:92a7  e97b00               JMP 0x1000:9325
1000:92aa  3d5c00               CMP AX,0x5c
1000:92ad  751c                 JNZ 0x1000:92cb
1000:92af  80ba69ff66           CMP byte ptr [BP + SI + 0xff69],0x66
1000:92b4  7515                 JNZ 0x1000:92cb
1000:92b6  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:92b9  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:92bc  268a878000           MOV AL,byte ptr ES:[BX + 0x80]
1000:92c1  0c04                 OR AL,0x4
1000:92c3  46                   INC SI
1000:92c4  2688878000           MOV byte ptr ES:[BX + 0x80],AL
1000:92c9  eb5e                 JMP 0x1000:9329
1000:92cb  3d5c00               CMP AX,0x5c
1000:92ce  751d                 JNZ 0x1000:92ed
1000:92d0  80ba69ff6d           CMP byte ptr [BP + SI + 0xff69],0x6d
1000:92d5  7516                 JNZ 0x1000:92ed
1000:92d7  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:92da  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:92dd  268aaf8000           MOV CH,byte ptr ES:[BX + 0x80]
1000:92e2  80cd01               OR CH,0x1
1000:92e5  46                   INC SI
1000:92e6  2688af8000           MOV byte ptr ES:[BX + 0x80],CH
1000:92eb  eb3c                 JMP 0x1000:9329
1000:92ed  3d5c00               CMP AX,0x5c
1000:92f0  751d                 JNZ 0x1000:930f
1000:92f2  80ba69ff72           CMP byte ptr [BP + SI + 0xff69],0x72
1000:92f7  7516                 JNZ 0x1000:930f
1000:92f9  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:92fc  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:92ff  268a8f8000           MOV CL,byte ptr ES:[BX + 0x80]
1000:9304  80c902               OR CL,0x2
1000:9307  46                   INC SI
1000:9308  26888f8000           MOV byte ptr ES:[BX + 0x80],CL
1000:930d  eb1a                 JMP 0x1000:9329
1000:930f  3d2000               CMP AX,0x20
1000:9312  7e15                 JLE 0x1000:9329
1000:9314  3d7e00               CMP AX,0x7e
1000:9317  7f10                 JG 0x1000:9329
1000:9319  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:931c  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:931f  01c3                 ADD BX,AX
1000:9321  8a8268ff             MOV AL,byte ptr [BP + SI + 0xff68]
1000:9325  2688476f             MOV byte ptr ES:[BX + 0x6f],AL
1000:9329  8a9269ff             MOV DL,byte ptr [BP + SI + 0xff69]
1000:932d  46                   INC SI
1000:932e  84d2                 TEST DL,DL
1000:9330  0f85b8fe             JNZ 0x1000:91ec
1000:9334  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:9337  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:933a  8d66fc               LEA SP,[BP + -0x4]
1000:933d  5f                   POP DI
1000:933e  5e                   POP SI
1000:933f  5d                   POP BP
1000:9340  4d                   DEC BP
1000:9341  cb                   RETF
; undefined 14 bytes at 1000:9342

; ==== FUNCTION FUN_1000_9350 entry=1000:9350 sig=undefined2 __cdecl16far FUN_1000_9350(void)
1000:9350  45                   INC BP
1000:9351  55                   PUSH BP
1000:9352  89e5                 MOV BP,SP
1000:9354  53                   PUSH BX
1000:9355  51                   PUSH CX
1000:9356  56                   PUSH SI
1000:9357  57                   PUSH DI
1000:9358  83ec12               SUB SP,0x12
1000:935b  8946f0               MOV word ptr [BP + -0x10],AX
1000:935e  8956f2               MOV word ptr [BP + -0xe],DX
1000:9361  b90100               MOV CX,0x1
1000:9364  8ec2                 MOV DX,ES
1000:9366  89c3                 MOV BX,AX
1000:9368  89c6                 MOV SI,AX
1000:936a  894eea               MOV word ptr [BP + -0x16],CX
1000:936d  268b5406             MOV DX,word ptr ES:[SI + 0x6]
1000:9371  268b5f04             MOV BX,word ptr ES:[BX + 0x4]
1000:9375  8ec2                 MOV DX,ES
1000:9377  89de                 MOV SI,BX
1000:9379  8956f6               MOV word ptr [BP + -0xa],DX
1000:937c  268b4774             MOV AX,word ptr ES:[BX + 0x74]
1000:9380  8b168e00             MOV DX,word ptr [0x8e]
1000:9384  8946ec               MOV word ptr [BP + -0x14],AX
1000:9387  268b473e             MOV AX,word ptr ES:[BX + 0x3e]
1000:938b  268b7f3c             MOV DI,word ptr ES:[BX + 0x3c]
1000:938f  8946f4               MOV word ptr [BP + -0xc],AX
1000:9392  a18c00               MOV AX,[0x8c]
1000:9395  85d2                 TEST DX,DX
1000:9397  7504                 JNZ 0x1000:939d
1000:9399  85c0                 TEST AX,AX
1000:939b  7433                 JZ 0x1000:93d0
1000:939d  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:93a0  268b450e             MOV AX,word ptr ES:[DI + 0xe]
1000:93a4  260b450c             OR AX,word ptr ES:[DI + 0xc]
1000:93a8  740c                 JZ 0x1000:93b6
1000:93aa  268b856004           MOV AX,word ptr ES:[DI + 0x460]
1000:93af  268b956204           MOV DX,word ptr ES:[DI + 0x462]
1000:93b4  eb13                 JMP 0x1000:93c9
1000:93b6  9a64002010           CALLF 0x1020:0064
1000:93bb  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:93be  263b856404           CMP AX,word ptr ES:[DI + 0x464]
1000:93c3  0f94c0               SETZ AL
1000:93c6  30e4                 XOR AH,AH
1000:93c8  99                   CWD
1000:93c9  09d0                 OR AX,DX
1000:93cb  7503                 JNZ 0x1000:93d0
1000:93cd  8946ea               MOV word ptr [BP + -0x16],AX
1000:93d0  837eea00             CMP word ptr [BP + -0x16],0x0
1000:93d4  0f84ce03             JZ 0x1000:97a6
1000:93d8  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:93db  8b56ec               MOV DX,word ptr [BP + -0x14]
1000:93de  268b447a             MOV AX,word ptr ES:[SI + 0x7a]
1000:93e2  52                   PUSH DX
1000:93e3  8946e6               MOV word ptr [BP + -0x1a],AX
1000:93e6  9aa8002010           CALLF 0x1020:00a8
1000:93eb  8946ee               MOV word ptr [BP + -0x12],AX
1000:93ee  85c0                 TEST AX,AX
1000:93f0  0f84b203             JZ 0x1000:97a6
1000:93f4  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:93f7  268b5c7a             MOV BX,word ptr ES:[SI + 0x7a]
1000:93fb  85db                 TEST BX,BX
1000:93fd  0f85e200             JNZ 0x1000:94e3
1000:9401  268b4c78             MOV CX,word ptr ES:[SI + 0x78]
1000:9405  26c7447a0100         MOV word ptr ES:[SI + 0x7a],0x1
1000:940b  85c9                 TEST CX,CX
1000:940d  0f84d200             JZ 0x1000:94e3
1000:9411  a19600               MOV AX,[0x96]
1000:9414  891eb61e             MOV word ptr [0x1eb6],BX
1000:9418  891eb41e             MOV word ptr [0x1eb4],BX
1000:941c  0b069400             OR AX,word ptr [0x94]
1000:9420  750d                 JNZ 0x1000:942f
1000:9422  8b4eec               MOV CX,word ptr [BP + -0x14]
1000:9425  51                   PUSH CX
1000:9426  1e                   PUSH DS
1000:9427  68b41e               PUSH 0x1eb4
1000:942a  9a68002010           CALLF 0x1020:0068
1000:942f  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9432  268b4446             MOV AX,word ptr ES:[SI + 0x46]
1000:9436  50                   PUSH AX
1000:9437  268b5444             MOV DX,word ptr ES:[SI + 0x44]
1000:943b  52                   PUSH DX
1000:943c  6a00                 PUSH 0x0
1000:943e  8b1eb41e             MOV BX,word ptr [0x1eb4]
1000:9442  53                   PUSH BX
1000:9443  8b0eb61e             MOV CX,word ptr [0x1eb6]
1000:9447  51                   PUSH CX
1000:9448  0e                   PUSH CS
1000:9449  e8248c               CALL 0x1000:2070
1000:944c  90                   NOP
1000:944d  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9450  268b4444             MOV AX,word ptr ES:[SI + 0x44]
1000:9454  268b5446             MOV DX,word ptr ES:[SI + 0x46]
1000:9458  0e                   PUSH CS
1000:9459  e83406               CALL 0x1000:9a90
1000:945c  90                   NOP
1000:945d  85c0                 TEST AX,AX
1000:945f  7421                 JZ 0x1000:9482
1000:9461  c446f4               LES AX,[BP + -0xc]
1000:9464  50                   PUSH AX
1000:9465  268b5c48             MOV BX,word ptr ES:[SI + 0x48]
1000:9469  268b544a             MOV DX,word ptr ES:[SI + 0x4a]
1000:946d  57                   PUSH DI
1000:946e  8d476c               LEA AX,[BX + 0x6c]
1000:9471  52                   PUSH DX
1000:9472  8ec2                 MOV DX,ES
1000:9474  50                   PUSH AX
1000:9475  268b977003           MOV DX,word ptr ES:[BX + 0x370]
1000:947a  52                   PUSH DX
1000:947b  0e                   PUSH CS
1000:947c  3ee84094             CALL 0x1000:28c0
1000:9480  eb58                 JMP 0x1000:94da
1000:9482  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9485  268b4466             MOV AX,word ptr ES:[SI + 0x66]
1000:9489  268b5464             MOV DX,word ptr ES:[SI + 0x64]
1000:948d  85c0                 TEST AX,AX
1000:948f  7516                 JNZ 0x1000:94a7
1000:9491  83fa02               CMP DX,0x2
1000:9494  7511                 JNZ 0x1000:94a7
1000:9496  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:9499  52                   PUSH DX
1000:949a  57                   PUSH DI
1000:949b  268b5c46             MOV BX,word ptr ES:[SI + 0x46]
1000:949f  53                   PUSH BX
1000:94a0  268b4c44             MOV CX,word ptr ES:[SI + 0x44]
1000:94a4  51                   PUSH CX
1000:94a5  eb2c                 JMP 0x1000:94d3
1000:94a7  268b4c64             MOV CX,word ptr ES:[SI + 0x64]
1000:94ab  85c0                 TEST AX,AX
1000:94ad  7505                 JNZ 0x1000:94b4
1000:94af  83f905               CMP CX,0x5
1000:94b2  740d                 JZ 0x1000:94c1
1000:94b4  268b5464             MOV DX,word ptr ES:[SI + 0x64]
1000:94b8  85c0                 TEST AX,AX
1000:94ba  751e                 JNZ 0x1000:94da
1000:94bc  83fa04               CMP DX,0x4
1000:94bf  7519                 JNZ 0x1000:94da
1000:94c1  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:94c4  268b5c46             MOV BX,word ptr ES:[SI + 0x46]
1000:94c8  53                   PUSH BX
1000:94c9  268b4c44             MOV CX,word ptr ES:[SI + 0x44]
1000:94cd  51                   PUSH CX
1000:94ce  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:94d1  50                   PUSH AX
1000:94d2  57                   PUSH DI
1000:94d3  6a01                 PUSH 0x1
1000:94d5  0e                   PUSH CS
1000:94d6  3ee8f689             CALL 0x1000:1ed0
1000:94da  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:94dd  26c7447c0100         MOV word ptr ES:[SI + 0x7c],0x1
1000:94e3  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:94e6  268b544a             MOV DX,word ptr ES:[SI + 0x4a]
1000:94ea  268b5c48             MOV BX,word ptr ES:[SI + 0x48]
1000:94ee  8ec2                 MOV DX,ES
1000:94f0  268b476a             MOV AX,word ptr ES:[BX + 0x6a]
1000:94f4  260b4768             OR AX,word ptr ES:[BX + 0x68]
1000:94f8  7434                 JZ 0x1000:952e
1000:94fa  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:94fd  26837c7800           CMP word ptr ES:[SI + 0x78],0x0
1000:9502  7521                 JNZ 0x1000:9525
1000:9504  268b4466             MOV AX,word ptr ES:[SI + 0x66]
1000:9508  260b4464             OR AX,word ptr ES:[SI + 0x64]
1000:950c  7517                 JNZ 0x1000:9525
1000:950e  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:9511  50                   PUSH AX
1000:9512  57                   PUSH DI
1000:9513  8d476c               LEA AX,[BX + 0x6c]
1000:9516  52                   PUSH DX
1000:9517  8ec2                 MOV DX,ES
1000:9519  50                   PUSH AX
1000:951a  268b977003           MOV DX,word ptr ES:[BX + 0x370]
1000:951f  52                   PUSH DX
1000:9520  0e                   PUSH CS
1000:9521  e89c93               CALL 0x1000:28c0
1000:9524  90                   NOP
1000:9525  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9528  26c7447c0100         MOV word ptr ES:[SI + 0x7c],0x1
1000:952e  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9531  26837c7c00           CMP word ptr ES:[SI + 0x7c],0x0
1000:9536  0f84b100             JZ 0x1000:95eb
1000:953a  26c7447c0000         MOV word ptr ES:[SI + 0x7c],0x0
1000:9540  8d453c               LEA AX,[DI + 0x3c]
1000:9543  268b4c78             MOV CX,word ptr ES:[SI + 0x78]
1000:9547  8946e8               MOV word ptr [BP + -0x18],AX
1000:954a  85c9                 TEST CX,CX
1000:954c  7531                 JNZ 0x1000:957f
1000:954e  268b444a             MOV AX,word ptr ES:[SI + 0x4a]
1000:9552  268b5448             MOV DX,word ptr ES:[SI + 0x48]
1000:9556  50                   PUSH AX
1000:9557  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:955a  52                   PUSH DX
1000:955b  8b4ee8               MOV CX,word ptr [BP + -0x18]
1000:955e  53                   PUSH BX
1000:955f  8ec3                 MOV BX,ES
1000:9561  51                   PUSH CX
1000:9562  268b452e             MOV AX,word ptr ES:[DI + 0x2e]
1000:9566  50                   PUSH AX
1000:9567  268b552c             MOV DX,word ptr ES:[DI + 0x2c]
1000:956b  52                   PUSH DX
1000:956c  268b9d3e04           MOV BX,word ptr ES:[DI + 0x43e]
1000:9571  53                   PUSH BX
1000:9572  268b8d3c04           MOV CX,word ptr ES:[DI + 0x43c]
1000:9577  51                   PUSH CX
1000:9578  0e                   PUSH CS
1000:9579  e8f47a               CALL 0x1000:1070
1000:957c  90                   NOP
1000:957d  eb62                 JMP 0x1000:95e1
1000:957f  268b4472             MOV AX,word ptr ES:[SI + 0x72]
1000:9583  268b5470             MOV DX,word ptr ES:[SI + 0x70]
1000:9587  268b5c6e             MOV BX,word ptr ES:[SI + 0x6e]
1000:958b  50                   PUSH AX
1000:958c  268b4c6c             MOV CX,word ptr ES:[SI + 0x6c]
1000:9590  52                   PUSH DX
1000:9591  268b4448             MOV AX,word ptr ES:[SI + 0x48]
1000:9595  53                   PUSH BX
1000:9596  268b544a             MOV DX,word ptr ES:[SI + 0x4a]
1000:959a  51                   PUSH CX
1000:959b  268b5c68             MOV BX,word ptr ES:[SI + 0x68]
1000:959f  268b4c6a             MOV CX,word ptr ES:[SI + 0x6a]
1000:95a3  0e                   PUSH CS
1000:95a4  3ee8a814             CALL 0x1000:aa50
1000:95a8  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:95ab  6a00                 PUSH 0x0
1000:95ad  2689447e             MOV word ptr ES:[SI + 0x7e],AX
1000:95b1  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:95b4  50                   PUSH AX
1000:95b5  268b853e04           MOV AX,word ptr ES:[DI + 0x43e]
1000:95ba  268b953c04           MOV DX,word ptr ES:[DI + 0x43c]
1000:95bf  268b5d2e             MOV BX,word ptr ES:[DI + 0x2e]
1000:95c3  268b4d2c             MOV CX,word ptr ES:[DI + 0x2c]
1000:95c7  50                   PUSH AX
1000:95c8  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:95cb  52                   PUSH DX
1000:95cc  268b4448             MOV AX,word ptr ES:[SI + 0x48]
1000:95d0  53                   PUSH BX
1000:95d1  268b544a             MOV DX,word ptr ES:[SI + 0x4a]
1000:95d5  8b5ee8               MOV BX,word ptr [BP + -0x18]
1000:95d8  51                   PUSH CX
1000:95d9  8b4ef4               MOV CX,word ptr [BP + -0xc]
1000:95dc  0e                   PUSH CS
1000:95dd  e8e001               CALL 0x1000:97c0
1000:95e0  90                   NOP
1000:95e1  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:95e4  50                   PUSH AX
1000:95e5  57                   PUSH DI
1000:95e6  0e                   PUSH CS
1000:95e7  e8a690               CALL 0x1000:2690
1000:95ea  90                   NOP
1000:95eb  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:95ee  268b544a             MOV DX,word ptr ES:[SI + 0x4a]
1000:95f2  52                   PUSH DX
1000:95f3  268b5c48             MOV BX,word ptr ES:[SI + 0x48]
1000:95f7  53                   PUSH BX
1000:95f8  0e                   PUSH CS
1000:95f9  e8e47d               CALL 0x1000:13e0
1000:95fc  90                   NOP
1000:95fd  837ee600             CMP word ptr [BP + -0x1a],0x0
1000:9601  750f                 JNZ 0x1000:9612
1000:9603  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9606  268b4474             MOV AX,word ptr ES:[SI + 0x74]
1000:960a  50                   PUSH AX
1000:960b  6a05                 PUSH 0x5
1000:960d  9a8c002010           CALLF 0x1020:008c
1000:9612  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9615  268b544a             MOV DX,word ptr ES:[SI + 0x4a]
1000:9619  268b5c48             MOV BX,word ptr ES:[SI + 0x48]
1000:961d  52                   PUSH DX
1000:961e  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:9621  53                   PUSH BX
1000:9622  268b4d06             MOV CX,word ptr ES:[DI + 0x6]
1000:9626  51                   PUSH CX
1000:9627  268b4504             MOV AX,word ptr ES:[DI + 0x4]
1000:962b  50                   PUSH AX
1000:962c  0e                   PUSH CS
1000:962d  e8607b               CALL 0x1000:1190
1000:9630  90                   NOP
1000:9631  85d2                 TEST DX,DX
1000:9633  7506                 JNZ 0x1000:963b
1000:9635  85c0                 TEST AX,AX
1000:9637  0f84da00             JZ 0x1000:9715
1000:963b  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:963e  26837c7800           CMP word ptr ES:[SI + 0x78],0x0
1000:9643  0f849600             JZ 0x1000:96dd
1000:9647  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:964a  268b5c48             MOV BX,word ptr ES:[SI + 0x48]
1000:964e  268b444a             MOV AX,word ptr ES:[SI + 0x4a]
1000:9652  52                   PUSH DX
1000:9653  8ec0                 MOV AX,ES
1000:9655  57                   PUSH DI
1000:9656  268b8f8003           MOV CX,word ptr ES:[BX + 0x380]
1000:965b  268b978403           MOV DX,word ptr ES:[BX + 0x384]
1000:9660  51                   PUSH CX
1000:9661  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9664  52                   PUSH DX
1000:9665  268b4c46             MOV CX,word ptr ES:[SI + 0x46]
1000:9669  51                   PUSH CX
1000:966a  268b5444             MOV DX,word ptr ES:[SI + 0x44]
1000:966e  8ec0                 MOV AX,ES
1000:9670  52                   PUSH DX
1000:9671  268b8f8003           MOV CX,word ptr ES:[BX + 0x380]
1000:9676  51                   PUSH CX
1000:9677  268b978403           MOV DX,word ptr ES:[BX + 0x384]
1000:967c  52                   PUSH DX
1000:967d  268b8f8803           MOV CX,word ptr ES:[BX + 0x388]
1000:9682  51                   PUSH CX
1000:9683  268b878c03           MOV AX,word ptr ES:[BX + 0x38c]
1000:9688  50                   PUSH AX
1000:9689  0e                   PUSH CS
1000:968a  3ee8c28d             CALL 0x1000:2450
1000:968e  c456f4               LES DX,[BP + -0xc]
1000:9691  52                   PUSH DX
1000:9692  268b444a             MOV AX,word ptr ES:[SI + 0x4a]
1000:9696  268b5c48             MOV BX,word ptr ES:[SI + 0x48]
1000:969a  8ec0                 MOV AX,ES
1000:969c  57                   PUSH DI
1000:969d  268b8f8003           MOV CX,word ptr ES:[BX + 0x380]
1000:96a2  268b978403           MOV DX,word ptr ES:[BX + 0x384]
1000:96a7  51                   PUSH CX
1000:96a8  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:96ab  52                   PUSH DX
1000:96ac  268b4c42             MOV CX,word ptr ES:[SI + 0x42]
1000:96b0  51                   PUSH CX
1000:96b1  268b5440             MOV DX,word ptr ES:[SI + 0x40]
1000:96b5  8ec0                 MOV AX,ES
1000:96b7  52                   PUSH DX
1000:96b8  268b8f8003           MOV CX,word ptr ES:[BX + 0x380]
1000:96bd  51                   PUSH CX
1000:96be  268b978403           MOV DX,word ptr ES:[BX + 0x384]
1000:96c3  52                   PUSH DX
1000:96c4  268b8f8803           MOV CX,word ptr ES:[BX + 0x388]
1000:96c9  268b878c03           MOV AX,word ptr ES:[BX + 0x38c]
1000:96ce  51                   PUSH CX
1000:96cf  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:96d2  50                   PUSH AX
1000:96d3  268b547e             MOV DX,word ptr ES:[SI + 0x7e]
1000:96d7  52                   PUSH DX
1000:96d8  0e                   PUSH CS
1000:96d9  e8e48b               CALL 0x1000:22c0
1000:96dc  90                   NOP
1000:96dd  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:96e0  53                   PUSH BX
1000:96e1  8b4eee               MOV CX,word ptr [BP + -0x12]
1000:96e4  57                   PUSH DI
1000:96e5  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:96e8  51                   PUSH CX
1000:96e9  268b5c48             MOV BX,word ptr ES:[SI + 0x48]
1000:96ed  6a00                 PUSH 0x0
1000:96ef  268e444a             MOV ES,word ptr ES:[SI + 0x4a]
1000:96f3  6a00                 PUSH 0x0
1000:96f5  268b978003           MOV DX,word ptr ES:[BX + 0x380]
1000:96fa  52                   PUSH DX
1000:96fb  268b8f8403           MOV CX,word ptr ES:[BX + 0x384]
1000:9700  51                   PUSH CX
1000:9701  268b978803           MOV DX,word ptr ES:[BX + 0x388]
1000:9706  52                   PUSH DX
1000:9707  268b8f8c03           MOV CX,word ptr ES:[BX + 0x38c]
1000:970c  51                   PUSH CX
1000:970d  0e                   PUSH CS
1000:970e  3ee8ce94             CALL 0x1000:2be0
1000:9712  e9fdfe               JMP 0x1000:9612
1000:9715  8b56ec               MOV DX,word ptr [BP + -0x14]
1000:9718  52                   PUSH DX
1000:9719  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:971c  53                   PUSH BX
1000:971d  31ff                 XOR DI,DI
1000:971f  9aac002010           CALLF 0x1020:00ac
1000:9724  b9ffff               MOV CX,0xffff
1000:9727  31db                 XOR BX,BX
1000:9729  890e8600             MOV word ptr [0x86],CX
1000:972d  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:9730  83fb10               CMP BX,0x10
1000:9733  7d22                 JGE 0x1000:9757
1000:9735  8b85321a             MOV AX,word ptr [DI + 0x1a32]
1000:9739  8b95301a             MOV DX,word ptr [DI + 0x1a30]
1000:973d  39c8                 CMP AX,CX
1000:973f  7509                 JNZ 0x1000:974a
1000:9741  3b56f0               CMP DX,word ptr [BP + -0x10]
1000:9744  7504                 JNZ 0x1000:974a
1000:9746  891e8600             MOV word ptr [0x86],BX
1000:974a  8b168600             MOV DX,word ptr [0x86]
1000:974e  83c708               ADD DI,0x8
1000:9751  43                   INC BX
1000:9752  83faff               CMP DX,-0x1
1000:9755  74d9                 JZ 0x1000:9730
1000:9757  31db                 XOR BX,BX
1000:9759  891ef405             MOV word ptr [0x5f4],BX
1000:975d  891ef605             MOV word ptr [0x5f6],BX
1000:9761  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9764  268b7c4a             MOV DI,word ptr ES:[SI + 0x4a]
1000:9768  57                   PUSH DI
1000:9769  268b4448             MOV AX,word ptr ES:[SI + 0x48]
1000:976d  50                   PUSH AX
1000:976e  0e                   PUSH CS
1000:976f  e80e7c               CALL 0x1000:1380
1000:9772  90                   NOP
1000:9773  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9776  268b544a             MOV DX,word ptr ES:[SI + 0x4a]
1000:977a  268b5c48             MOV BX,word ptr ES:[SI + 0x48]
1000:977e  8ec2                 MOV DX,ES
1000:9780  268b877603           MOV AX,word ptr ES:[BX + 0x376]
1000:9785  268b8f7403           MOV CX,word ptr ES:[BX + 0x374]
1000:978a  09c8                 OR AX,CX
1000:978c  741b                 JZ 0x1000:97a9
1000:978e  268b977603           MOV DX,word ptr ES:[BX + 0x376]
1000:9793  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:9796  263b5452             CMP DX,word ptr ES:[SI + 0x52]
1000:979a  750a                 JNZ 0x1000:97a6
1000:979c  263b4c50             CMP CX,word ptr ES:[SI + 0x50]
1000:97a0  7504                 JNZ 0x1000:97a6
1000:97a2  31c0                 XOR AX,AX
1000:97a4  eb03                 JMP 0x1000:97a9
1000:97a6  b80100               MOV AX,0x1
1000:97a9  8d66f8               LEA SP,[BP + -0x8]
1000:97ac  5f                   POP DI
1000:97ad  5e                   POP SI
1000:97ae  59                   POP CX
1000:97af  5b                   POP BX
1000:97b0  5d                   POP BP
1000:97b1  4d                   DEC BP
1000:97b2  cb                   RETF
; undefined 13 bytes at 1000:97b3

; ==== FUNCTION FUN_1000_97c0 entry=1000:97c0 sig=undefined __stdcall16far FUN_1000_97c0(uint param_1, uint param_2, uint param_3, undefined2 param_4, uint param_5, int param_6)
1000:97c0  45                   INC BP
1000:97c1  55                   PUSH BP
1000:97c2  89e5                 MOV BP,SP
1000:97c4  56                   PUSH SI
1000:97c5  57                   PUSH DI
1000:97c6  81ec3c01             SUB SP,0x13c
1000:97ca  8946d8               MOV word ptr [BP + -0x28],AX
1000:97cd  8956da               MOV word ptr [BP + -0x26],DX
1000:97d0  895ed2               MOV word ptr [BP + -0x2e],BX
1000:97d3  894ef2               MOV word ptr [BP + -0xe],CX
1000:97d6  8b460a               MOV AX,word ptr [BP + 0xa]
1000:97d9  8b5608               MOV DX,word ptr [BP + 0x8]
1000:97dc  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:97df  85d2                 TEST DX,DX
1000:97e1  7506                 JNZ 0x1000:97e9
1000:97e3  81fb0001             CMP BX,0x100
1000:97e7  760b                 JBE 0x1000:97f4
1000:97e9  b90001               MOV CX,0x100
1000:97ec  31f6                 XOR SI,SI
1000:97ee  894e06               MOV word ptr [BP + 0x6],CX
1000:97f1  897608               MOV word ptr [BP + 0x8],SI
1000:97f4  bb0100               MOV BX,0x1
1000:97f7  be0200               MOV SI,0x2
1000:97fa  31ff                 XOR DI,DI
1000:97fc  ba0300               MOV DX,0x3
1000:97ff  897ecc               MOV word ptr [BP + -0x34],DI
1000:9802  897ece               MOV word ptr [BP + -0x32],DI
1000:9805  895ec0               MOV word ptr [BP + -0x40],BX
1000:9808  897ec2               MOV word ptr [BP + -0x3e],DI
1000:980b  8976c8               MOV word ptr [BP + -0x38],SI
1000:980e  897eca               MOV word ptr [BP + -0x36],DI
1000:9811  8956c4               MOV word ptr [BP + -0x3c],DX
1000:9814  897ec6               MOV word ptr [BP + -0x3a],DI
1000:9817  a804                 TEST AL,0x4
1000:9819  7412                 JZ 0x1000:982d
1000:981b  c746c40400           MOV word ptr [BP + -0x3c],0x4
1000:9820  a808                 TEST AL,0x8
1000:9822  7409                 JZ 0x1000:982d
1000:9824  895ecc               MOV word ptr [BP + -0x34],BX
1000:9827  8976c0               MOV word ptr [BP + -0x40],SI
1000:982a  8956c8               MOV word ptr [BP + -0x38],DX
1000:982d  a802                 TEST AL,0x2
1000:982f  7418                 JZ 0x1000:9849
1000:9831  8b56cc               MOV DX,word ptr [BP + -0x34]
1000:9834  8b4ec8               MOV CX,word ptr [BP + -0x38]
1000:9837  8b5ece               MOV BX,word ptr [BP + -0x32]
1000:983a  894ecc               MOV word ptr [BP + -0x34],CX
1000:983d  8b4eca               MOV CX,word ptr [BP + -0x36]
1000:9840  8956c8               MOV word ptr [BP + -0x38],DX
1000:9843  894ece               MOV word ptr [BP + -0x32],CX
1000:9846  895eca               MOV word ptr [BP + -0x36],BX
1000:9849  a801                 TEST AL,0x1
1000:984b  7418                 JZ 0x1000:9865
1000:984d  d166cc               SHL word ptr [BP + -0x34],0x1
1000:9850  d156ce               RCL word ptr [BP + -0x32],0x1
1000:9853  d166c0               SHL word ptr [BP + -0x40],0x1
1000:9856  d156c2               RCL word ptr [BP + -0x3e],0x1
1000:9859  d166c8               SHL word ptr [BP + -0x38],0x1
1000:985c  d156ca               RCL word ptr [BP + -0x36],0x1
1000:985f  d166c4               SHL word ptr [BP + -0x3c],0x1
1000:9862  d156c6               RCL word ptr [BP + -0x3a],0x1
1000:9865  8b46da               MOV AX,word ptr [BP + -0x26]
1000:9868  8b56c4               MOV DX,word ptr [BP + -0x3c]
1000:986b  8946e2               MOV word ptr [BP + -0x1e],AX
1000:986e  8b4606               MOV AX,word ptr [BP + 0x6]
1000:9871  0fafc2               IMUL AX,DX
1000:9874  8b5ed8               MOV BX,word ptr [BP + -0x28]
1000:9877  83c36c               ADD BX,0x6c
1000:987a  895edc               MOV word ptr [BP + -0x24],BX
1000:987d  31db                 XOR BX,BX
1000:987f  8b56d2               MOV DX,word ptr [BP + -0x2e]
1000:9882  895ede               MOV word ptr [BP + -0x22],BX
1000:9885  01c2                 ADD DX,AX
1000:9887  895ee0               MOV word ptr [BP + -0x20],BX
1000:988a  8956e4               MOV word ptr [BP + -0x1c],DX
1000:988d  8e46e2               MOV ES,word ptr [BP + -0x1e]
1000:9890  8b5edc               MOV BX,word ptr [BP + -0x24]
1000:9893  8b4edc               MOV CX,word ptr [BP + -0x24]
1000:9896  31f6                 XOR SI,SI
1000:9898  41                   INC CX
1000:9899  8976f0               MOV word ptr [BP + -0x10],SI
1000:989c  268a07               MOV AL,byte ptr ES:[BX]
1000:989f  894edc               MOV word ptr [BP + -0x24],CX
1000:98a2  30e4                 XOR AH,AH
1000:98a4  31db                 XOR BX,BX
1000:98a6  8946e8               MOV word ptr [BP + -0x18],AX
1000:98a9  895eea               MOV word ptr [BP + -0x16],BX
1000:98ac  89cb                 MOV BX,CX
1000:98ae  8b4e0e               MOV CX,word ptr [BP + 0xe]
1000:98b1  268a07               MOV AL,byte ptr ES:[BX]
1000:98b4  8d7f01               LEA DI,[BX + 0x1]
1000:98b7  8946ee               MOV word ptr [BP + -0x12],AX
1000:98ba  89fb                 MOV BX,DI
1000:98bc  897edc               MOV word ptr [BP + -0x24],DI
1000:98bf  268a07               MOV AL,byte ptr ES:[BX]
1000:98c2  8d5501               LEA DX,[DI + 0x1]
1000:98c5  8946ec               MOV word ptr [BP + -0x14],AX
1000:98c8  30c0                 XOR AL,AL
1000:98ca  8b5e10               MOV BX,word ptr [BP + 0x10]
1000:98cd  8946d0               MOV word ptr [BP + -0x30],AX
1000:98d0  8b46e0               MOV AX,word ptr [BP + -0x20]
1000:98d3  8956dc               MOV word ptr [BP + -0x24],DX
1000:98d6  39d8                 CMP AX,BX
1000:98d8  750e                 JNZ 0x1000:98e8
1000:98da  3b4ede               CMP CX,word ptr [BP + -0x22]
1000:98dd  7509                 JNZ 0x1000:98e8
1000:98df  8a46de               MOV AL,byte ptr [BP + -0x22]
1000:98e2  8846fa               MOV byte ptr [BP + -0x6],AL
1000:98e5  e95a01               JMP 0x1000:9a42
1000:98e8  beffff               MOV SI,0xffff
1000:98eb  8b7ede               MOV DI,word ptr [BP + -0x22]
1000:98ee  8976f4               MOV word ptr [BP + -0xc],SI
1000:98f1  89f3                 MOV BX,SI
1000:98f3  8b76c4               MOV SI,word ptr [BP + -0x3c]
1000:98f6  0faff7               IMUL SI,DI
1000:98f9  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:98fc  31d2                 XOR DX,DX
1000:98fe  8946f8               MOV word ptr [BP + -0x8],AX
1000:9901  8956f6               MOV word ptr [BP + -0xa],DX
1000:9904  8956d6               MOV word ptr [BP + -0x2a],DX
1000:9907  8b46d2               MOV AX,word ptr [BP + -0x2e]
1000:990a  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:990d  01c6                 ADD SI,AX
1000:990f  8b4606               MOV AX,word ptr [BP + 0x6]
1000:9912  85ff                 TEST DI,DI
1000:9914  770a                 JA 0x1000:9920
1000:9916  0f852801             JNZ 0x1000:9a42
1000:991a  85c0                 TEST AX,AX
1000:991c  0f862201             JBE 0x1000:9a42
1000:9920  3b76e4               CMP SI,word ptr [BP + -0x1c]
1000:9923  7209                 JC 0x1000:992e
1000:9925  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:9928  8b76d2               MOV SI,word ptr [BP + -0x2e]
1000:992b  8946f8               MOV word ptr [BP + -0x8],AX
1000:992e  8b7ecc               MOV DI,word ptr [BP + -0x34]
1000:9931  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:9934  01f7                 ADD DI,SI
1000:9936  268a05               MOV AL,byte ptr ES:[DI]
1000:9939  8b4ee8               MOV CX,word ptr [BP + -0x18]
1000:993c  30e4                 XOR AH,AH
1000:993e  31d2                 XOR DX,DX
1000:9940  29c1                 SUB CX,AX
1000:9942  89c8                 MOV AX,CX
1000:9944  8b4eea               MOV CX,word ptr [BP + -0x16]
1000:9947  19d1                 SBB CX,DX
1000:9949  89ca                 MOV DX,CX
1000:994b  8b7ec0               MOV DI,word ptr [BP + -0x40]
1000:994e  66c1e210             SHL EDX,0x10
1000:9952  89c2                 MOV DX,AX
1000:9954  6689d0               MOV EAX,EDX
1000:9957  6631d2               XOR EDX,EDX
1000:995a  66f7e0               MUL EAX
1000:995d  660fa4c210           SHLD EDX,EAX,0x10
1000:9962  01f7                 ADD DI,SI
1000:9964  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:9967  8946e6               MOV word ptr [BP + -0x1a],AX
1000:996a  89d1                 MOV CX,DX
1000:996c  268a05               MOV AL,byte ptr ES:[DI]
1000:996f  8b7eee               MOV DI,word ptr [BP + -0x12]
1000:9972  30e4                 XOR AH,AH
1000:9974  31d2                 XOR DX,DX
1000:9976  29c7                 SUB DI,AX
1000:9978  89f8                 MOV AX,DI
1000:997a  8b7ef0               MOV DI,word ptr [BP + -0x10]
1000:997d  19d7                 SBB DI,DX
1000:997f  89fa                 MOV DX,DI
1000:9981  66c1e210             SHL EDX,0x10
1000:9985  89c2                 MOV DX,AX
1000:9987  6689d0               MOV EAX,EDX
1000:998a  6631d2               XOR EDX,EDX
1000:998d  66f7e0               MUL EAX
1000:9990  660fa4c210           SHLD EDX,EAX,0x10
1000:9995  8b7ee6               MOV DI,word ptr [BP + -0x1a]
1000:9998  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:999b  01c7                 ADD DI,AX
1000:999d  897ee6               MOV word ptr [BP + -0x1a],DI
1000:99a0  8b7ec8               MOV DI,word ptr [BP + -0x38]
1000:99a3  11d1                 ADC CX,DX
1000:99a5  01f7                 ADD DI,SI
1000:99a7  268a05               MOV AL,byte ptr ES:[DI]
1000:99aa  8b7eec               MOV DI,word ptr [BP + -0x14]
1000:99ad  30e4                 XOR AH,AH
1000:99af  31d2                 XOR DX,DX
1000:99b1  29c7                 SUB DI,AX
1000:99b3  89f8                 MOV AX,DI
1000:99b5  8b7ed0               MOV DI,word ptr [BP + -0x30]
1000:99b8  19d7                 SBB DI,DX
1000:99ba  89fa                 MOV DX,DI
1000:99bc  8b7ee6               MOV DI,word ptr [BP + -0x1a]
1000:99bf  66c1e210             SHL EDX,0x10
1000:99c3  89c2                 MOV DX,AX
1000:99c5  6689d0               MOV EAX,EDX
1000:99c8  6631d2               XOR EDX,EDX
1000:99cb  66f7e0               MUL EAX
1000:99ce  660fa4c210           SHLD EDX,EAX,0x10
1000:99d3  01c7                 ADD DI,AX
1000:99d5  897ed4               MOV word ptr [BP + -0x2c],DI
1000:99d8  89cf                 MOV DI,CX
1000:99da  8b46d4               MOV AX,word ptr [BP + -0x2c]
1000:99dd  11d7                 ADC DI,DX
1000:99df  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:99e2  39df                 CMP DI,BX
1000:99e4  7206                 JC 0x1000:99ec
1000:99e6  752d                 JNZ 0x1000:9a15
1000:99e8  39d0                 CMP AX,DX
1000:99ea  7329                 JNC 0x1000:9a15
1000:99ec  8b5ed2               MOV BX,word ptr [BP + -0x2e]
1000:99ef  89f0                 MOV AX,SI
1000:99f1  8b4ec6               MOV CX,word ptr [BP + -0x3a]
1000:99f4  29d8                 SUB AX,BX
1000:99f6  8b5ec4               MOV BX,word ptr [BP + -0x3c]
1000:99f9  99                   CWD
1000:99fa  0e                   PUSH CS
1000:99fb  e8d268               CALL 0x1000:02d0
1000:99fe  90                   NOP
1000:99ff  8b4ed4               MOV CX,word ptr [BP + -0x2c]
1000:9a02  8846fa               MOV byte ptr [BP + -0x6],AL
1000:9a05  85ff                 TEST DI,DI
1000:9a07  7504                 JNZ 0x1000:9a0d
1000:9a09  85c9                 TEST CX,CX
1000:9a0b  7435                 JZ 0x1000:9a42
1000:9a0d  8b46d4               MOV AX,word ptr [BP + -0x2c]
1000:9a10  89fb                 MOV BX,DI
1000:9a12  8946f4               MOV word ptr [BP + -0xc],AX
1000:9a15  8b56c4               MOV DX,word ptr [BP + -0x3c]
1000:9a18  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:9a1b  8b7ed6               MOV DI,word ptr [BP + -0x2a]
1000:9a1e  01d6                 ADD SI,DX
1000:9a20  8b5608               MOV DX,word ptr [BP + 0x8]
1000:9a23  83c101               ADD CX,0x1
1000:9a26  894ef6               MOV word ptr [BP + -0xa],CX
1000:9a29  83d700               ADC DI,0x0
1000:9a2c  89c8                 MOV AX,CX
1000:9a2e  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:9a31  897ed6               MOV word ptr [BP + -0x2a],DI
1000:9a34  39d7                 CMP DI,DX
1000:9a36  0f82e6fe             JC 0x1000:9920
1000:9a3a  7506                 JNZ 0x1000:9a42
1000:9a3c  39c8                 CMP AX,CX
1000:9a3e  0f82defe             JC 0x1000:9920
1000:9a42  8a46fa               MOV AL,byte ptr [BP + -0x6]
1000:9a45  8b76de               MOV SI,word ptr [BP + -0x22]
1000:9a48  8b7ee0               MOV DI,word ptr [BP + -0x20]
1000:9a4b  8882c0fe             MOV byte ptr [BP + SI + 0xfec0],AL
1000:9a4f  83c601               ADD SI,0x1
1000:9a52  8976de               MOV word ptr [BP + -0x22],SI
1000:9a55  83d700               ADC DI,0x0
1000:9a58  89f2                 MOV DX,SI
1000:9a5a  897ee0               MOV word ptr [BP + -0x20],DI
1000:9a5d  85ff                 TEST DI,DI
1000:9a5f  770c                 JA 0x1000:9a6d
1000:9a61  0f8528fe             JNZ 0x1000:988d
1000:9a65  81fa0001             CMP DX,0x100
1000:9a69  0f8220fe             JC 0x1000:988d
1000:9a6d  8b76da               MOV SI,word ptr [BP + -0x26]
1000:9a70  56                   PUSH SI
1000:9a71  8b7ed8               MOV DI,word ptr [BP + -0x28]
1000:9a74  57                   PUSH DI
1000:9a75  16                   PUSH SS
1000:9a76  8d96c0fe             LEA DX,[BP + 0xfec0]
1000:9a7a  52                   PUSH DX
1000:9a7b  0e                   PUSH CS
1000:9a7c  3ee89076             CALL 0x1000:1110
1000:9a80  8d66fc               LEA SP,[BP + -0x4]
1000:9a83  5f                   POP DI
1000:9a84  5e                   POP SI
1000:9a85  5d                   POP BP
1000:9a86  4d                   DEC BP
1000:9a87  ca0c00               RETF 0xc
; undefined 6 bytes at 1000:9a8a

; ==== FUNCTION FUN_1000_9a90 entry=1000:9a90 sig=undefined2 __cdecl16far FUN_1000_9a90(void)
1000:9a90  53                   PUSH BX
1000:9a91  51                   PUSH CX
1000:9a92  56                   PUSH SI
1000:9a93  57                   PUSH DI
1000:9a94  55                   PUSH BP
1000:9a95  89e5                 MOV BP,SP
1000:9a97  83ec04               SUB SP,0x4
1000:9a9a  8ec2                 MOV DX,ES
1000:9a9c  31db                 XOR BX,BX
1000:9a9e  31c9                 XOR CX,CX
1000:9aa0  31f6                 XOR SI,SI
1000:9aa2  895efc               MOV word ptr [BP + -0x4],BX
1000:9aa5  895efe               MOV word ptr [BP + -0x2],BX
1000:9aa8  89c3                 MOV BX,AX
1000:9aaa  268a573e             MOV DL,byte ptr ES:[BX + 0x3e]
1000:9aae  268a473d             MOV AL,byte ptr ES:[BX + 0x3d]
1000:9ab2  30f6                 XOR DH,DH
1000:9ab4  30e4                 XOR AH,AH
1000:9ab6  01c2                 ADD DX,AX
1000:9ab8  268a473c             MOV AL,byte ptr ES:[BX + 0x3c]
1000:9abc  01d0                 ADD AX,DX
1000:9abe  8b7efc               MOV DI,word ptr [BP + -0x4]
1000:9ac1  99                   CWD
1000:9ac2  01c7                 ADD DI,AX
1000:9ac4  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:9ac7  897efc               MOV word ptr [BP + -0x4],DI
1000:9aca  11d0                 ADC AX,DX
1000:9acc  83c304               ADD BX,0x4
1000:9acf  83c601               ADD SI,0x1
1000:9ad2  83d100               ADC CX,0x0
1000:9ad5  8946fe               MOV word ptr [BP + -0x2],AX
1000:9ad8  85c9                 TEST CX,CX
1000:9ada  7708                 JA 0x1000:9ae4
1000:9adc  75cc                 JNZ 0x1000:9aaa
1000:9ade  81fe0001             CMP SI,0x100
1000:9ae2  72c6                 JC 0x1000:9aaa
1000:9ae4  89fb                 MOV BX,DI
1000:9ae6  85c0                 TEST AX,AX
1000:9ae8  750b                 JNZ 0x1000:9af5
1000:9aea  81fb2003             CMP BX,0x320
1000:9aee  7305                 JNC 0x1000:9af5
1000:9af0  b80100               MOV AX,0x1
1000:9af3  eb02                 JMP 0x1000:9af7
1000:9af5  31c0                 XOR AX,AX
1000:9af7  89ec                 MOV SP,BP
1000:9af9  5d                   POP BP
1000:9afa  5f                   POP DI
1000:9afb  5e                   POP SI
1000:9afc  59                   POP CX
1000:9afd  5b                   POP BX
1000:9afe  cb                   RETF
; undefined 1 bytes at 1000:9aff

; ==== FUNCTION FUN_1000_9b00 entry=1000:9b00 sig=undefined __cdecl16far FUN_1000_9b00(void)
1000:9b00  45                   INC BP
1000:9b01  55                   PUSH BP
1000:9b02  89e5                 MOV BP,SP
1000:9b04  53                   PUSH BX
1000:9b05  51                   PUSH CX
1000:9b06  52                   PUSH DX
1000:9b07  56                   PUSH SI
1000:9b08  57                   PUSH DI
1000:9b09  83ec1a               SUB SP,0x1a
1000:9b0c  ba0002               MOV DX,0x200
1000:9b0f  bb609b               MOV BX,0x9b60
1000:9b12  b90010               MOV CX,0x1000
1000:9b15  bf9011               MOV DI,0x1190
1000:9b18  a1bc1e               MOV AX,[0x1ebc]
1000:9b1b  8c5ef4               MOV word ptr [BP + -0xc],DS
1000:9b1e  16                   PUSH SS
1000:9b1f  31f6                 XOR SI,SI
1000:9b21  8956dc               MOV word ptr [BP + -0x24],DX
1000:9b24  895ede               MOV word ptr [BP + -0x22],BX
1000:9b27  894ee0               MOV word ptr [BP + -0x20],CX
1000:9b2a  8976e2               MOV word ptr [BP + -0x1e],SI
1000:9b2d  8976e4               MOV word ptr [BP + -0x1c],SI
1000:9b30  8946e6               MOV word ptr [BP + -0x1a],AX
1000:9b33  8976e8               MOV word ptr [BP + -0x18],SI
1000:9b36  8976ea               MOV word ptr [BP + -0x16],SI
1000:9b39  8976ec               MOV word ptr [BP + -0x14],SI
1000:9b3c  8976ee               MOV word ptr [BP + -0x12],SI
1000:9b3f  8d56dc               LEA DX,[BP + -0x24]
1000:9b42  8976f0               MOV word ptr [BP + -0x10],SI
1000:9b45  52                   PUSH DX
1000:9b46  897ef2               MOV word ptr [BP + -0xe],DI
1000:9b49  9aa4002010           CALLF 0x1020:00a4
1000:9b4e  8d66f6               LEA SP,[BP + -0xa]
1000:9b51  5f                   POP DI
1000:9b52  5e                   POP SI
1000:9b53  5a                   POP DX
1000:9b54  59                   POP CX
1000:9b55  5b                   POP BX
1000:9b56  5d                   POP BP
1000:9b57  4d                   DEC BP
1000:9b58  cb                   RETF
; undefined 7 bytes at 1000:9b59

; ==== FUNCTION WINDOWPROC entry=1000:9b60 sig=ulong __stdcall16far WINDOWPROC(undefined4 param_1, int param_2, uint param_3, int param_4)
1000:9b60  1e                   PUSH DS
1000:9b61  58                   POP AX
1000:9b62  90                   NOP
1000:9b63  45                   INC BP
1000:9b64  55                   PUSH BP
1000:9b65  89e5                 MOV BP,SP
1000:9b67  1e                   PUSH DS
1000:9b68  8ed8                 MOV AX,DS
1000:9b6a  56                   PUSH SI
1000:9b6b  57                   PUSH DI
1000:9b6c  83ec16               SUB SP,0x16
1000:9b6f  8b760c               MOV SI,word ptr [BP + 0xc]
1000:9b72  8b7e0e               MOV DI,word ptr [BP + 0xe]
1000:9b75  83fe47               CMP SI,0x47
1000:9b78  722c                 JC 0x1000:9ba6
1000:9b7a  0f864402             JBE 0x1000:9dc2
1000:9b7e  81fe0f03             CMP SI,0x30f
1000:9b82  7219                 JC 0x1000:9b9d
1000:9b84  0f86ba01             JBE 0x1000:9d42
1000:9b88  81fe1103             CMP SI,0x311
1000:9b8c  0f821002             JC 0x1000:9da0
1000:9b90  0f86a201             JBE 0x1000:9d36
1000:9b94  81fe785a             CMP SI,0x5a78
1000:9b98  7434                 JZ 0x1000:9bce
1000:9b9a  e90302               JMP 0x1000:9da0
1000:9b9d  81fe0201             CMP SI,0x102
1000:9ba1  744c                 JZ 0x1000:9bef
1000:9ba3  e9fa01               JMP 0x1000:9da0
1000:9ba6  83fe0f               CMP SI,0xf
1000:9ba9  7219                 JC 0x1000:9bc4
1000:9bab  0f869700             JBE 0x1000:9c46
1000:9baf  83fe14               CMP SI,0x14
1000:9bb2  0f82ea01             JC 0x1000:9da0
1000:9bb6  0f867401             JBE 0x1000:9d2e
1000:9bba  83fe46               CMP SI,0x46
1000:9bbd  0f84c001             JZ 0x1000:9d81
1000:9bc1  e9dc01               JMP 0x1000:9da0
1000:9bc4  83fe02               CMP SI,0x2
1000:9bc7  0f841d03             JZ 0x1000:9ee8
1000:9bcb  e9d201               JMP 0x1000:9da0
1000:9bce  a18e00               MOV AX,[0x8e]
1000:9bd1  8b1e8c00             MOV BX,word ptr [0x8c]
1000:9bd5  85c0                 TEST AX,AX
1000:9bd7  7506                 JNZ 0x1000:9bdf
1000:9bd9  85db                 TEST BX,BX
1000:9bdb  0f84c101             JZ 0x1000:9da0
1000:9bdf  ba0100               MOV DX,0x1
1000:9be2  31db                 XOR BX,BX
1000:9be4  8916f405             MOV word ptr [0x5f4],DX
1000:9be8  891ef605             MOV word ptr [0x5f6],BX
1000:9bec  e9b101               JMP 0x1000:9da0
1000:9bef  89f8                 MOV AX,DI
1000:9bf1  0e                   PUSH CS
1000:9bf2  3ee87a08             CALL 0x1000:a470
1000:9bf6  89c6                 MOV SI,AX
1000:9bf8  85d2                 TEST DX,DX
1000:9bfa  7504                 JNZ 0x1000:9c00
1000:9bfc  85c0                 TEST AX,AX
1000:9bfe  743f                 JZ 0x1000:9c3f
1000:9c00  8ec2                 MOV DX,ES
1000:9c02  8b460a               MOV AX,word ptr [BP + 0xa]
1000:9c05  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:9c09  268b4c06             MOV CX,word ptr ES:[SI + 0x6]
1000:9c0d  0e                   PUSH CS
1000:9c0e  3ee8fe0e             CALL 0x1000:ab10
1000:9c12  85c0                 TEST AX,AX
1000:9c14  7429                 JZ 0x1000:9c3f
1000:9c16  8ec2                 MOV DX,ES
1000:9c18  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:9c1c  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:9c20  8ec0                 MOV AX,ES
1000:9c22  2683bf820001         CMP word ptr ES:[BX + 0x82],0x1
1000:9c28  7515                 JNZ 0x1000:9c3f
1000:9c2a  26c78782000200       MOV word ptr ES:[BX + 0x82],0x2
1000:9c31  8ec2                 MOV DX,ES
1000:9c33  26c45c04             LES BX,ES:[SI + 0x4]
1000:9c37  8b460a               MOV AX,word ptr [BP + 0xa]
1000:9c3a  2689878400           MOV word ptr ES:[BX + 0x84],AX
1000:9c3f  31c0                 XOR AX,AX
1000:9c41  31f6                 XOR SI,SI
1000:9c43  e96f01               JMP 0x1000:9db5
1000:9c46  89f8                 MOV AX,DI
1000:9c48  0e                   PUSH CS
1000:9c49  e8b402               CALL 0x1000:9f00
1000:9c4c  90                   NOP
1000:9c4d  89f8                 MOV AX,DI
1000:9c4f  0e                   PUSH CS
1000:9c50  3ee81c08             CALL 0x1000:a470
1000:9c54  89c7                 MOV DI,AX
1000:9c56  8956ee               MOV word ptr [BP + -0x12],DX
1000:9c59  89c6                 MOV SI,AX
1000:9c5b  8956f4               MOV word ptr [BP + -0xc],DX
1000:9c5e  85d2                 TEST DX,DX
1000:9c60  7506                 JNZ 0x1000:9c68
1000:9c62  85c0                 TEST AX,AX
1000:9c64  0f84bf00             JZ 0x1000:9d27
1000:9c68  8ec2                 MOV DX,ES
1000:9c6a  26c45d04             LES BX,ES:[DI + 0x4]
1000:9c6e  268b4774             MOV AX,word ptr ES:[BX + 0x74]
1000:9c72  50                   PUSH AX
1000:9c73  16                   PUSH SS
1000:9c74  8d5ee4               LEA BX,[BP + -0x1c]
1000:9c77  53                   PUSH BX
1000:9c78  9a78002010           CALLF 0x1020:0078
1000:9c7d  8e46ee               MOV ES,word ptr [BP + -0x12]
1000:9c80  26c45d04             LES BX,ES:[DI + 0x4]
1000:9c84  268b574a             MOV DX,word ptr ES:[BX + 0x4a]
1000:9c88  268b7f48             MOV DI,word ptr ES:[BX + 0x48]
1000:9c8c  8ec2                 MOV DX,ES
1000:9c8e  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:9c91  268b5d0a             MOV BX,word ptr ES:[DI + 0xa]
1000:9c95  268b4d08             MOV CX,word ptr ES:[DI + 0x8]
1000:9c99  85db                 TEST BX,BX
1000:9c9b  7218                 JC 0x1000:9cb5
1000:9c9d  7504                 JNZ 0x1000:9ca3
1000:9c9f  39c8                 CMP AX,CX
1000:9ca1  7712                 JA 0x1000:9cb5
1000:9ca3  26837d0600           CMP word ptr ES:[DI + 0x6],0x0
1000:9ca8  720b                 JC 0x1000:9cb5
1000:9caa  757b                 JNZ 0x1000:9d27
1000:9cac  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:9caf  263b4504             CMP AX,word ptr ES:[DI + 0x4]
1000:9cb3  7672                 JBE 0x1000:9d27
1000:9cb5  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:9cb8  26c45c04             LES BX,ES:[SI + 0x4]
1000:9cbc  268b4f74             MOV CX,word ptr ES:[BX + 0x74]
1000:9cc0  51                   PUSH CX
1000:9cc1  9aa8002010           CALLF 0x1020:00a8
1000:9cc6  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:9cc9  26c45c04             LES BX,ES:[SI + 0x4]
1000:9ccd  50                   PUSH AX
1000:9cce  26c45748             LES DX,ES:[BX + 0x48]
1000:9cd2  89d3                 MOV BX,DX
1000:9cd4  6a00                 PUSH 0x0
1000:9cd6  268b4f08             MOV CX,word ptr ES:[BX + 0x8]
1000:9cda  89c7                 MOV DI,AX
1000:9cdc  51                   PUSH CX
1000:9cdd  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:9ce1  50                   PUSH AX
1000:9ce2  8b56ea               MOV DX,word ptr [BP + -0x16]
1000:9ce5  52                   PUSH DX
1000:9ce6  6a00                 PUSH 0x0
1000:9ce8  6a42                 PUSH 0x42
1000:9cea  9a00012010           CALLF 0x1020:0100
1000:9cef  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:9cf2  26c45c04             LES BX,ES:[SI + 0x4]
1000:9cf6  26c45748             LES DX,ES:[BX + 0x48]
1000:9cfa  89d3                 MOV BX,DX
1000:9cfc  57                   PUSH DI
1000:9cfd  268b4f04             MOV CX,word ptr ES:[BX + 0x4]
1000:9d01  51                   PUSH CX
1000:9d02  6a00                 PUSH 0x0
1000:9d04  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:9d07  50                   PUSH AX
1000:9d08  8b56ea               MOV DX,word ptr [BP + -0x16]
1000:9d0b  52                   PUSH DX
1000:9d0c  6a00                 PUSH 0x0
1000:9d0e  6a42                 PUSH 0x42
1000:9d10  9a00012010           CALLF 0x1020:0100
1000:9d15  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:9d18  26c45c04             LES BX,ES:[SI + 0x4]
1000:9d1c  268b4f74             MOV CX,word ptr ES:[BX + 0x74]
1000:9d20  51                   PUSH CX
1000:9d21  57                   PUSH DI
1000:9d22  9aac002010           CALLF 0x1020:00ac
1000:9d27  31c0                 XOR AX,AX
1000:9d29  31f6                 XOR SI,SI
1000:9d2b  e98700               JMP 0x1000:9db5
1000:9d2e  b80100               MOV AX,0x1
1000:9d31  31f6                 XOR SI,SI
1000:9d33  e97f00               JMP 0x1000:9db5
1000:9d36  3b7e0a               CMP DI,word ptr [BP + 0xa]
1000:9d39  7507                 JNZ 0x1000:9d42
1000:9d3b  31c0                 XOR AX,AX
1000:9d3d  31f6                 XOR SI,SI
1000:9d3f  e97300               JMP 0x1000:9db5
1000:9d42  89f8                 MOV AX,DI
1000:9d44  0e                   PUSH CS
1000:9d45  e82807               CALL 0x1000:a470
1000:9d48  90                   NOP
1000:9d49  89c3                 MOV BX,AX
1000:9d4b  85d2                 TEST DX,DX
1000:9d4d  7506                 JNZ 0x1000:9d55
1000:9d4f  85c0                 TEST AX,AX
1000:9d51  0f844b00             JZ 0x1000:9da0
1000:9d55  8ec2                 MOV DX,ES
1000:9d57  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:9d5b  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:9d5f  8ec2                 MOV DX,ES
1000:9d61  268b443e             MOV AX,word ptr ES:[SI + 0x3e]
1000:9d65  268b5c3c             MOV BX,word ptr ES:[SI + 0x3c]
1000:9d69  85c0                 TEST AX,AX
1000:9d6b  7504                 JNZ 0x1000:9d71
1000:9d6d  85db                 TEST BX,BX
1000:9d6f  7409                 JZ 0x1000:9d7a
1000:9d71  50                   PUSH AX
1000:9d72  53                   PUSH BX
1000:9d73  0e                   PUSH CS
1000:9d74  3ee81889             CALL 0x1000:2690
1000:9d78  eb02                 JMP 0x1000:9d7c
1000:9d7a  31c0                 XOR AX,AX
1000:9d7c  31f6                 XOR SI,SI
1000:9d7e  e93400               JMP 0x1000:9db5
1000:9d81  c45e06               LES BX,[BP + 0x6]
1000:9d84  26f6470c02           TEST byte ptr ES:[BX + 0xc],0x2
1000:9d89  0f851300             JNZ 0x1000:9da0
1000:9d8d  8b168200             MOV DX,word ptr [0x82]
1000:9d91  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:9d95  01d0                 ADD AX,DX
1000:9d97  40                   INC AX
1000:9d98  24fc                 AND AL,0xfc
1000:9d9a  29d0                 SUB AX,DX
1000:9d9c  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:9da0  57                   PUSH DI
1000:9da1  56                   PUSH SI
1000:9da2  8b760a               MOV SI,word ptr [BP + 0xa]
1000:9da5  56                   PUSH SI
1000:9da6  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:9da9  57                   PUSH DI
1000:9daa  8b4606               MOV AX,word ptr [BP + 0x6]
1000:9dad  50                   PUSH AX
1000:9dae  9ab0002010           CALLF 0x1020:00b0
1000:9db3  89d6                 MOV SI,DX
1000:9db5  89f2                 MOV DX,SI
1000:9db7  8d66fa               LEA SP,[BP + -0x6]
1000:9dba  5f                   POP DI
1000:9dbb  5e                   POP SI
1000:9dbc  1f                   POP DS
1000:9dbd  5d                   POP BP
1000:9dbe  4d                   DEC BP
1000:9dbf  ca0a00               RETF 0xa
1000:9dc2  c45e06               LES BX,[BP + 0x6]
1000:9dc5  26f6470c01           TEST byte ptr ES:[BX + 0xc],0x1
1000:9dca  0f85f900             JNZ 0x1000:9ec7
1000:9dce  89f8                 MOV AX,DI
1000:9dd0  0e                   PUSH CS
1000:9dd1  e89c06               CALL 0x1000:a470
1000:9dd4  90                   NOP
1000:9dd5  8946f0               MOV word ptr [BP + -0x10],AX
1000:9dd8  8956f2               MOV word ptr [BP + -0xe],DX
1000:9ddb  8946f6               MOV word ptr [BP + -0xa],AX
1000:9dde  8956f8               MOV word ptr [BP + -0x8],DX
1000:9de1  85d2                 TEST DX,DX
1000:9de3  7506                 JNZ 0x1000:9deb
1000:9de5  85c0                 TEST AX,AX
1000:9de7  0f84dc00             JZ 0x1000:9ec7
1000:9deb  8e46f2               MOV ES,word ptr [BP + -0xe]
1000:9dee  89c3                 MOV BX,AX
1000:9df0  26c44704             LES AX,ES:[BX + 0x4]
1000:9df4  89c3                 MOV BX,AX
1000:9df6  268b4f74             MOV CX,word ptr ES:[BX + 0x74]
1000:9dfa  51                   PUSH CX
1000:9dfb  16                   PUSH SS
1000:9dfc  8d5ee4               LEA BX,[BP + -0x1c]
1000:9dff  53                   PUSH BX
1000:9e00  9a78002010           CALLF 0x1020:0078
1000:9e05  c45ef0               LES BX,[BP + -0x10]
1000:9e08  26c44704             LES AX,ES:[BX + 0x4]
1000:9e0c  89c3                 MOV BX,AX
1000:9e0e  268b4f4a             MOV CX,word ptr ES:[BX + 0x4a]
1000:9e12  268b5748             MOV DX,word ptr ES:[BX + 0x48]
1000:9e16  8ec1                 MOV CX,ES
1000:9e18  89d3                 MOV BX,DX
1000:9e1a  268b470a             MOV AX,word ptr ES:[BX + 0xa]
1000:9e1e  85c0                 TEST AX,AX
1000:9e20  7221                 JC 0x1000:9e43
1000:9e22  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:9e25  7506                 JNZ 0x1000:9e2d
1000:9e27  263b4708             CMP AX,word ptr ES:[BX + 0x8]
1000:9e2b  7716                 JA 0x1000:9e43
1000:9e2d  26837f0600           CMP word ptr ES:[BX + 0x6],0x0
1000:9e32  720f                 JC 0x1000:9e43
1000:9e34  0f858f00             JNZ 0x1000:9ec7
1000:9e38  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:9e3b  263b4704             CMP AX,word ptr ES:[BX + 0x4]
1000:9e3f  0f868400             JBE 0x1000:9ec7
1000:9e43  c45ef6               LES BX,[BP + -0xa]
1000:9e46  26c44704             LES AX,ES:[BX + 0x4]
1000:9e4a  89c3                 MOV BX,AX
1000:9e4c  268b4f74             MOV CX,word ptr ES:[BX + 0x74]
1000:9e50  51                   PUSH CX
1000:9e51  9aa8002010           CALLF 0x1020:00a8
1000:9e56  c45ef6               LES BX,[BP + -0xa]
1000:9e59  26c44f04             LES CX,ES:[BX + 0x4]
1000:9e5d  89cb                 MOV BX,CX
1000:9e5f  50                   PUSH AX
1000:9e60  26c45748             LES DX,ES:[BX + 0x48]
1000:9e64  89d3                 MOV BX,DX
1000:9e66  6a00                 PUSH 0x0
1000:9e68  268b4f08             MOV CX,word ptr ES:[BX + 0x8]
1000:9e6c  8946ec               MOV word ptr [BP + -0x14],AX
1000:9e6f  51                   PUSH CX
1000:9e70  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:9e74  50                   PUSH AX
1000:9e75  8b56ea               MOV DX,word ptr [BP + -0x16]
1000:9e78  52                   PUSH DX
1000:9e79  6a00                 PUSH 0x0
1000:9e7b  6a42                 PUSH 0x42
1000:9e7d  9a00012010           CALLF 0x1020:0100
1000:9e82  8b5eec               MOV BX,word ptr [BP + -0x14]
1000:9e85  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:9e88  53                   PUSH BX
1000:9e89  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:9e8c  26c45704             LES DX,ES:[BX + 0x4]
1000:9e90  89d3                 MOV BX,DX
1000:9e92  26c44f48             LES CX,ES:[BX + 0x48]
1000:9e96  89cb                 MOV BX,CX
1000:9e98  268b4f04             MOV CX,word ptr ES:[BX + 0x4]
1000:9e9c  51                   PUSH CX
1000:9e9d  6a00                 PUSH 0x0
1000:9e9f  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:9ea2  50                   PUSH AX
1000:9ea3  8b56ea               MOV DX,word ptr [BP + -0x16]
1000:9ea6  52                   PUSH DX
1000:9ea7  6a00                 PUSH 0x0
1000:9ea9  6a42                 PUSH 0x42
1000:9eab  9a00012010           CALLF 0x1020:0100
1000:9eb0  c45ef6               LES BX,[BP + -0xa]
1000:9eb3  26c44704             LES AX,ES:[BX + 0x4]
1000:9eb7  89c3                 MOV BX,AX
1000:9eb9  268b4f74             MOV CX,word ptr ES:[BX + 0x74]
1000:9ebd  51                   PUSH CX
1000:9ebe  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:9ec1  50                   PUSH AX
1000:9ec2  9aac002010           CALLF 0x1020:00ac
1000:9ec7  57                   PUSH DI
1000:9ec8  9a70002010           CALLF 0x1020:0070
1000:9ecd  85c0                 TEST AX,AX
1000:9ecf  0f84cdfe             JZ 0x1000:9da0
1000:9ed3  57                   PUSH DI
1000:9ed4  68803e               PUSH 0x3e80
1000:9ed7  68803e               PUSH 0x3e80
1000:9eda  6a00                 PUSH 0x0
1000:9edc  6a00                 PUSH 0x0
1000:9ede  6a00                 PUSH 0x0
1000:9ee0  9aa0002010           CALLF 0x1020:00a0
1000:9ee5  e9b8fe               JMP 0x1000:9da0
1000:9ee8  6a00                 PUSH 0x0
1000:9eea  9a54002010           CALLF 0x1020:0054
1000:9eef  31f6                 XOR SI,SI
1000:9ef1  31c0                 XOR AX,AX
1000:9ef3  e9bffe               JMP 0x1000:9db5
; undefined 10 bytes at 1000:9ef6

; ==== FUNCTION FUN_1000_9f00 entry=1000:9f00 sig=undefined __cdecl16far FUN_1000_9f00(void)
1000:9f00  45                   INC BP
1000:9f01  55                   PUSH BP
1000:9f02  89e5                 MOV BP,SP
1000:9f04  53                   PUSH BX
1000:9f05  51                   PUSH CX
1000:9f06  52                   PUSH DX
1000:9f07  56                   PUSH SI
1000:9f08  57                   PUSH DI
1000:9f09  83ec22               SUB SP,0x22
1000:9f0c  89c6                 MOV SI,AX
1000:9f0e  0e                   PUSH CS
1000:9f0f  e85e05               CALL 0x1000:a470
1000:9f12  90                   NOP
1000:9f13  89c7                 MOV DI,AX
1000:9f15  8956f4               MOV word ptr [BP + -0xc],DX
1000:9f18  85d2                 TEST DX,DX
1000:9f1a  7504                 JNZ 0x1000:9f20
1000:9f1c  85c0                 TEST AX,AX
1000:9f1e  746c                 JZ 0x1000:9f8c
1000:9f20  56                   PUSH SI
1000:9f21  6a00                 PUSH 0x0
1000:9f23  6a00                 PUSH 0x0
1000:9f25  6a00                 PUSH 0x0
1000:9f27  9adc002010           CALLF 0x1020:00dc
1000:9f2c  85c0                 TEST AX,AX
1000:9f2e  745c                 JZ 0x1000:9f8c
1000:9f30  56                   PUSH SI
1000:9f31  16                   PUSH SS
1000:9f32  8d56d4               LEA DX,[BP + -0x2c]
1000:9f35  52                   PUSH DX
1000:9f36  9a80002010           CALLF 0x1020:0080
1000:9f3b  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:9f3e  268b4d06             MOV CX,word ptr ES:[DI + 0x6]
1000:9f42  268b5d04             MOV BX,word ptr ES:[DI + 0x4]
1000:9f46  8ec1                 MOV CX,ES
1000:9f48  26837f7a00           CMP word ptr ES:[BX + 0x7a],0x0
1000:9f4d  7432                 JZ 0x1000:9f81
1000:9f4f  268b573e             MOV DX,word ptr ES:[BX + 0x3e]
1000:9f53  268b7f3c             MOV DI,word ptr ES:[BX + 0x3c]
1000:9f57  85d2                 TEST DX,DX
1000:9f59  7504                 JNZ 0x1000:9f5f
1000:9f5b  85ff                 TEST DI,DI
1000:9f5d  7422                 JZ 0x1000:9f81
1000:9f5f  52                   PUSH DX
1000:9f60  57                   PUSH DI
1000:9f61  50                   PUSH AX
1000:9f62  6a00                 PUSH 0x0
1000:9f64  6a00                 PUSH 0x0
1000:9f66  268b7f48             MOV DI,word ptr ES:[BX + 0x48]
1000:9f6a  6a00                 PUSH 0x0
1000:9f6c  268e474a             MOV ES,word ptr ES:[BX + 0x4a]
1000:9f70  6a00                 PUSH 0x0
1000:9f72  268b5504             MOV DX,word ptr ES:[DI + 0x4]
1000:9f76  52                   PUSH DX
1000:9f77  268b5d08             MOV BX,word ptr ES:[DI + 0x8]
1000:9f7b  53                   PUSH BX
1000:9f7c  0e                   PUSH CS
1000:9f7d  e8608c               CALL 0x1000:2be0
1000:9f80  90                   NOP
1000:9f81  56                   PUSH SI
1000:9f82  16                   PUSH SS
1000:9f83  8d5ed4               LEA BX,[BP + -0x2c]
1000:9f86  53                   PUSH BX
1000:9f87  9a84002010           CALLF 0x1020:0084
1000:9f8c  8d66f6               LEA SP,[BP + -0xa]
1000:9f8f  5f                   POP DI
1000:9f90  5e                   POP SI
1000:9f91  5a                   POP DX
1000:9f92  59                   POP CX
1000:9f93  5b                   POP BX
1000:9f94  5d                   POP BP
1000:9f95  4d                   DEC BP
1000:9f96  cb                   RETF
; undefined 9 bytes at 1000:9f97

; ==== FUNCTION FUN_1000_9fa0 entry=1000:9fa0 sig=int __cdecl16far FUN_1000_9fa0(void)
1000:9fa0  45                   INC BP
1000:9fa1  55                   PUSH BP
1000:9fa2  89e5                 MOV BP,SP
1000:9fa4  53                   PUSH BX
1000:9fa5  51                   PUSH CX
1000:9fa6  56                   PUSH SI
1000:9fa7  57                   PUSH DI
1000:9fa8  83ec20               SUB SP,0x20
1000:9fab  89c3                 MOV BX,AX
1000:9fad  31c9                 XOR CX,CX
1000:9faf  8ec2                 MOV DX,ES
1000:9fb1  894ef4               MOV word ptr [BP + -0xc],CX
1000:9fb4  894ef6               MOV word ptr [BP + -0xa],CX
1000:9fb7  894ef0               MOV word ptr [BP + -0x10],CX
1000:9fba  894ef2               MOV word ptr [BP + -0xe],CX
1000:9fbd  894eec               MOV word ptr [BP + -0x14],CX
1000:9fc0  894eee               MOV word ptr [BP + -0x12],CX
1000:9fc3  268b4776             MOV AX,word ptr ES:[BX + 0x76]
1000:9fc7  31ff                 XOR DI,DI
1000:9fc9  85c0                 TEST AX,AX
1000:9fcb  0f850501             JNZ 0x1000:a0d4
1000:9fcf  8d56f4               LEA DX,[BP + -0xc]
1000:9fd2  16                   PUSH SS
1000:9fd3  268b7708             MOV SI,word ptr ES:[BX + 0x8]
1000:9fd7  52                   PUSH DX
1000:9fd8  268b4f0a             MOV CX,word ptr ES:[BX + 0xa]
1000:9fdc  680810               PUSH 0x1008
1000:9fdf  8ec1                 MOV CX,ES
1000:9fe1  688002               PUSH 0x280
1000:9fe4  268b1c               MOV BX,word ptr ES:[SI]
1000:9fe7  51                   PUSH CX
1000:9fe8  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:9fec  56                   PUSH SI
1000:9fed  26ff1f               CALLF [BX]
1000:9ff0  83c40c               ADD SP,0xc
1000:9ff3  85d2                 TEST DX,DX
1000:9ff5  0f85d900             JNZ 0x1000:a0d2
1000:9ff9  85c0                 TEST AX,AX
1000:9ffb  0f85d300             JNZ 0x1000:a0d2
1000:9fff  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:a002  8d56f0               LEA DX,[BP + -0x10]
1000:a005  16                   PUSH SS
1000:a006  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:a009  52                   PUSH DX
1000:a00a  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:a00d  268b37               MOV SI,word ptr ES:[BX]
1000:a010  52                   PUSH DX
1000:a011  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:a015  53                   PUSH BX
1000:a016  26ff5c18             CALLF [SI + 0x18]
1000:a01a  83c408               ADD SP,0x8
1000:a01d  85d2                 TEST DX,DX
1000:a01f  0f859600             JNZ 0x1000:a0b9
1000:a023  85c0                 TEST AX,AX
1000:a025  0f859000             JNZ 0x1000:a0b9
1000:a029  c45ef0               LES BX,[BP + -0x10]
1000:a02c  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:a02f  8d56ec               LEA DX,[BP + -0x14]
1000:a032  16                   PUSH SS
1000:a033  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:a036  52                   PUSH DX
1000:a037  268b1f               MOV BX,word ptr ES:[BX]
1000:a03a  51                   PUSH CX
1000:a03b  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:a03f  56                   PUSH SI
1000:a040  26ff5f4c             CALLF [BX + 0x4c]
1000:a044  83c408               ADD SP,0x8
1000:a047  85d2                 TEST DX,DX
1000:a049  7555                 JNZ 0x1000:a0a0
1000:a04b  85c0                 TEST AX,AX
1000:a04d  7551                 JNZ 0x1000:a0a0
1000:a04f  c45eec               LES BX,[BP + -0x14]
1000:a052  8d56d8               LEA DX,[BP + -0x28]
1000:a055  16                   PUSH SS
1000:a056  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:a059  52                   PUSH DX
1000:a05a  268b37               MOV SI,word ptr ES:[BX]
1000:a05d  50                   PUSH AX
1000:a05e  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:a062  53                   PUSH BX
1000:a063  26ff5c14             CALLF [SI + 0x14]
1000:a067  83c408               ADD SP,0x8
1000:a06a  85d2                 TEST DX,DX
1000:a06c  7516                 JNZ 0x1000:a084
1000:a06e  85c0                 TEST AX,AX
1000:a070  7512                 JNZ 0x1000:a084
1000:a072  8b5eda               MOV BX,word ptr [BP + -0x26]
1000:a075  8b4ed8               MOV CX,word ptr [BP + -0x28]
1000:a078  85db                 TEST BX,BX
1000:a07a  7508                 JNZ 0x1000:a084
1000:a07c  83f901               CMP CX,0x1
1000:a07f  7503                 JNZ 0x1000:a084
1000:a081  8b7ee0               MOV DI,word ptr [BP + -0x20]
1000:a084  c45eec               LES BX,[BP + -0x14]
1000:a087  8b76ec               MOV SI,word ptr [BP + -0x14]
1000:a08a  268b1f               MOV BX,word ptr ES:[BX]
1000:a08d  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:a091  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:a094  56                   PUSH SI
1000:a095  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:a098  50                   PUSH AX
1000:a099  26ff5f08             CALLF [BX + 0x8]
1000:a09d  83c404               ADD SP,0x4
1000:a0a0  8e46f2               MOV ES,word ptr [BP + -0xe]
1000:a0a3  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:a0a6  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:a0a9  52                   PUSH DX
1000:a0aa  268b37               MOV SI,word ptr ES:[BX]
1000:a0ad  53                   PUSH BX
1000:a0ae  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:a0b2  26ff5c08             CALLF [SI + 0x8]
1000:a0b6  83c404               ADD SP,0x4
1000:a0b9  c45ef4               LES BX,[BP + -0xc]
1000:a0bc  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:a0bf  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:a0c2  51                   PUSH CX
1000:a0c3  268b1f               MOV BX,word ptr ES:[BX]
1000:a0c6  56                   PUSH SI
1000:a0c7  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:a0cb  26ff5f08             CALLF [BX + 0x8]
1000:a0cf  83c404               ADD SP,0x4
1000:a0d2  89f8                 MOV AX,DI
1000:a0d4  8d66f8               LEA SP,[BP + -0x8]
1000:a0d7  5f                   POP DI
1000:a0d8  5e                   POP SI
1000:a0d9  59                   POP CX
1000:a0da  5b                   POP BX
1000:a0db  5d                   POP BP
1000:a0dc  4d                   DEC BP
1000:a0dd  cb                   RETF
; undefined 2 bytes at 1000:a0de

; ==== FUNCTION FUN_1000_a0e0 entry=1000:a0e0 sig=int __cdecl16far FUN_1000_a0e0(void)
1000:a0e0  45                   INC BP
1000:a0e1  55                   PUSH BP
1000:a0e2  89e5                 MOV BP,SP
1000:a0e4  53                   PUSH BX
1000:a0e5  51                   PUSH CX
1000:a0e6  56                   PUSH SI
1000:a0e7  57                   PUSH DI
1000:a0e8  83ec20               SUB SP,0x20
1000:a0eb  89c6                 MOV SI,AX
1000:a0ed  8ec2                 MOV DX,ES
1000:a0ef  31d2                 XOR DX,DX
1000:a0f1  8956f4               MOV word ptr [BP + -0xc],DX
1000:a0f4  8956f6               MOV word ptr [BP + -0xa],DX
1000:a0f7  8956f0               MOV word ptr [BP + -0x10],DX
1000:a0fa  8956f2               MOV word ptr [BP + -0xe],DX
1000:a0fd  8956ec               MOV word ptr [BP + -0x14],DX
1000:a100  8956ee               MOV word ptr [BP + -0x12],DX
1000:a103  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:a107  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:a10b  8ec0                 MOV AX,ES
1000:a10d  268b4f76             MOV CX,word ptr ES:[BX + 0x76]
1000:a111  31ff                 XOR DI,DI
1000:a113  85c9                 TEST CX,CX
1000:a115  7405                 JZ 0x1000:a11c
1000:a117  89c8                 MOV AX,CX
1000:a119  e9fb00               JMP 0x1000:a217
1000:a11c  8d56f4               LEA DX,[BP + -0xc]
1000:a11f  16                   PUSH SS
1000:a120  268b7708             MOV SI,word ptr ES:[BX + 0x8]
1000:a124  52                   PUSH DX
1000:a125  268b4f0a             MOV CX,word ptr ES:[BX + 0xa]
1000:a129  680810               PUSH 0x1008
1000:a12c  8ec1                 MOV CX,ES
1000:a12e  688002               PUSH 0x280
1000:a131  268b1c               MOV BX,word ptr ES:[SI]
1000:a134  51                   PUSH CX
1000:a135  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:a139  56                   PUSH SI
1000:a13a  26ff1f               CALLF [BX]
1000:a13d  83c40c               ADD SP,0xc
1000:a140  85d2                 TEST DX,DX
1000:a142  0f85cf00             JNZ 0x1000:a215
1000:a146  85c0                 TEST AX,AX
1000:a148  0f85c900             JNZ 0x1000:a215
1000:a14c  c45ef4               LES BX,[BP + -0xc]
1000:a14f  8d56f0               LEA DX,[BP + -0x10]
1000:a152  16                   PUSH SS
1000:a153  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:a156  52                   PUSH DX
1000:a157  268b37               MOV SI,word ptr ES:[BX]
1000:a15a  50                   PUSH AX
1000:a15b  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:a15f  53                   PUSH BX
1000:a160  26ff5c18             CALLF [SI + 0x18]
1000:a164  83c408               ADD SP,0x8
1000:a167  85d2                 TEST DX,DX
1000:a169  0f858f00             JNZ 0x1000:a1fc
1000:a16d  85c0                 TEST AX,AX
1000:a16f  0f858900             JNZ 0x1000:a1fc
1000:a173  c45ef0               LES BX,[BP + -0x10]
1000:a176  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:a179  8d56ec               LEA DX,[BP + -0x14]
1000:a17c  16                   PUSH SS
1000:a17d  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:a180  52                   PUSH DX
1000:a181  268b1f               MOV BX,word ptr ES:[BX]
1000:a184  51                   PUSH CX
1000:a185  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:a189  56                   PUSH SI
1000:a18a  26ff5f4c             CALLF [BX + 0x4c]
1000:a18e  83c408               ADD SP,0x8
1000:a191  85d2                 TEST DX,DX
1000:a193  7552                 JNZ 0x1000:a1e7
1000:a195  85c0                 TEST AX,AX
1000:a197  754e                 JNZ 0x1000:a1e7
1000:a199  c45eec               LES BX,[BP + -0x14]
1000:a19c  8d56d8               LEA DX,[BP + -0x28]
1000:a19f  16                   PUSH SS
1000:a1a0  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:a1a3  52                   PUSH DX
1000:a1a4  268b37               MOV SI,word ptr ES:[BX]
1000:a1a7  50                   PUSH AX
1000:a1a8  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:a1ac  53                   PUSH BX
1000:a1ad  26ff5c14             CALLF [SI + 0x14]
1000:a1b1  83c408               ADD SP,0x8
1000:a1b4  85d2                 TEST DX,DX
1000:a1b6  7516                 JNZ 0x1000:a1ce
1000:a1b8  85c0                 TEST AX,AX
1000:a1ba  7512                 JNZ 0x1000:a1ce
1000:a1bc  8b5eda               MOV BX,word ptr [BP + -0x26]
1000:a1bf  8b4ed8               MOV CX,word ptr [BP + -0x28]
1000:a1c2  85db                 TEST BX,BX
1000:a1c4  7508                 JNZ 0x1000:a1ce
1000:a1c6  83f901               CMP CX,0x1
1000:a1c9  7503                 JNZ 0x1000:a1ce
1000:a1cb  8b7ee0               MOV DI,word ptr [BP + -0x20]
1000:a1ce  8e46ee               MOV ES,word ptr [BP + -0x12]
1000:a1d1  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:a1d4  8b5eec               MOV BX,word ptr [BP + -0x14]
1000:a1d7  50                   PUSH AX
1000:a1d8  268b37               MOV SI,word ptr ES:[BX]
1000:a1db  53                   PUSH BX
1000:a1dc  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:a1e0  26ff5c08             CALLF [SI + 0x8]
1000:a1e4  83c404               ADD SP,0x4
1000:a1e7  c45ef0               LES BX,[BP + -0x10]
1000:a1ea  26c437               LES SI,ES:[BX]
1000:a1ed  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:a1f0  53                   PUSH BX
1000:a1f1  8b4ef0               MOV CX,word ptr [BP + -0x10]
1000:a1f4  51                   PUSH CX
1000:a1f5  26ff5c08             CALLF [SI + 0x8]
1000:a1f9  83c404               ADD SP,0x4
1000:a1fc  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:a1ff  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:a202  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:a205  50                   PUSH AX
1000:a206  268b37               MOV SI,word ptr ES:[BX]
1000:a209  53                   PUSH BX
1000:a20a  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:a20e  26ff5c08             CALLF [SI + 0x8]
1000:a212  83c404               ADD SP,0x4
1000:a215  89f8                 MOV AX,DI
1000:a217  8d66f8               LEA SP,[BP + -0x8]
1000:a21a  5f                   POP DI
1000:a21b  5e                   POP SI
1000:a21c  59                   POP CX
1000:a21d  5b                   POP BX
1000:a21e  5d                   POP BP
1000:a21f  4d                   DEC BP
1000:a220  cb                   RETF
; undefined 15 bytes at 1000:a221

; ==== FUNCTION FUN_1000_a230 entry=1000:a230 sig=undefined2 __cdecl16far FUN_1000_a230(void)
1000:a230  45                   INC BP
1000:a231  55                   PUSH BP
1000:a232  89e5                 MOV BP,SP
1000:a234  56                   PUSH SI
1000:a235  57                   PUSH DI
1000:a236  83ec24               SUB SP,0x24
1000:a239  89c6                 MOV SI,AX
1000:a23b  8ec2                 MOV DX,ES
1000:a23d  895ef8               MOV word ptr [BP + -0x8],BX
1000:a240  894efa               MOV word ptr [BP + -0x6],CX
1000:a243  31d2                 XOR DX,DX
1000:a245  16                   PUSH SS
1000:a246  8956f4               MOV word ptr [BP + -0xc],DX
1000:a249  8956f6               MOV word ptr [BP + -0xa],DX
1000:a24c  8956f0               MOV word ptr [BP + -0x10],DX
1000:a24f  8956f2               MOV word ptr [BP + -0xe],DX
1000:a252  8956ec               MOV word ptr [BP + -0x14],DX
1000:a255  8956ee               MOV word ptr [BP + -0x12],DX
1000:a258  8d56f4               LEA DX,[BP + -0xc]
1000:a25b  268b7c04             MOV DI,word ptr ES:[SI + 0x4]
1000:a25f  52                   PUSH DX
1000:a260  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:a264  680810               PUSH 0x1008
1000:a267  268b7508             MOV SI,word ptr ES:[DI + 0x8]
1000:a26b  688002               PUSH 0x280
1000:a26e  268b7d0a             MOV DI,word ptr ES:[DI + 0xa]
1000:a272  57                   PUSH DI
1000:a273  8ec7                 MOV DI,ES
1000:a275  56                   PUSH SI
1000:a276  26c41c               LES BX,ES:[SI]
1000:a279  26ff1f               CALLF [BX]
1000:a27c  83c40c               ADD SP,0xc
1000:a27f  89c7                 MOV DI,AX
1000:a281  89d6                 MOV SI,DX
1000:a283  85d2                 TEST DX,DX
1000:a285  0f850501             JNZ 0x1000:a38e
1000:a289  85c0                 TEST AX,AX
1000:a28b  0f85ff00             JNZ 0x1000:a38e
1000:a28f  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:a292  8d56f0               LEA DX,[BP + -0x10]
1000:a295  16                   PUSH SS
1000:a296  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:a299  52                   PUSH DX
1000:a29a  26c437               LES SI,ES:[BX]
1000:a29d  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:a2a0  53                   PUSH BX
1000:a2a1  8b4ef4               MOV CX,word ptr [BP + -0xc]
1000:a2a4  51                   PUSH CX
1000:a2a5  26ff5c18             CALLF [SI + 0x18]
1000:a2a9  83c408               ADD SP,0x8
1000:a2ac  89c7                 MOV DI,AX
1000:a2ae  89d6                 MOV SI,DX
1000:a2b0  85d2                 TEST DX,DX
1000:a2b2  0f85c100             JNZ 0x1000:a377
1000:a2b6  85c0                 TEST AX,AX
1000:a2b8  0f85bb00             JNZ 0x1000:a377
1000:a2bc  c45ef0               LES BX,[BP + -0x10]
1000:a2bf  8d56ec               LEA DX,[BP + -0x14]
1000:a2c2  16                   PUSH SS
1000:a2c3  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:a2c6  52                   PUSH DX
1000:a2c7  268b37               MOV SI,word ptr ES:[BX]
1000:a2ca  57                   PUSH DI
1000:a2cb  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:a2cf  53                   PUSH BX
1000:a2d0  26ff5c4c             CALLF [SI + 0x4c]
1000:a2d4  83c408               ADD SP,0x8
1000:a2d7  89c7                 MOV DI,AX
1000:a2d9  89d6                 MOV SI,DX
1000:a2db  85d2                 TEST DX,DX
1000:a2dd  0f857b00             JNZ 0x1000:a35c
1000:a2e1  85c0                 TEST AX,AX
1000:a2e3  0f857500             JNZ 0x1000:a35c
1000:a2e7  8e46ee               MOV ES,word ptr [BP + -0x12]
1000:a2ea  8d56d8               LEA DX,[BP + -0x28]
1000:a2ed  16                   PUSH SS
1000:a2ee  8b5eec               MOV BX,word ptr [BP + -0x14]
1000:a2f1  52                   PUSH DX
1000:a2f2  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:a2f5  268b37               MOV SI,word ptr ES:[BX]
1000:a2f8  52                   PUSH DX
1000:a2f9  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:a2fd  53                   PUSH BX
1000:a2fe  26ff5c14             CALLF [SI + 0x14]
1000:a302  83c408               ADD SP,0x8
1000:a305  89c7                 MOV DI,AX
1000:a307  89d6                 MOV SI,DX
1000:a309  85d2                 TEST DX,DX
1000:a30b  7534                 JNZ 0x1000:a341
1000:a30d  85c0                 TEST AX,AX
1000:a30f  7530                 JNZ 0x1000:a341
1000:a311  8b4eda               MOV CX,word ptr [BP + -0x26]
1000:a314  8b46d8               MOV AX,word ptr [BP + -0x28]
1000:a317  85c9                 TEST CX,CX
1000:a319  7520                 JNZ 0x1000:a33b
1000:a31b  3d0100               CMP AX,0x1
1000:a31e  751b                 JNZ 0x1000:a33b
1000:a320  c45ef8               LES BX,[BP + -0x8]
1000:a323  26c7070000           MOV word ptr ES:[BX],0x0
1000:a328  26c747020000         MOV word ptr ES:[BX + 0x2],0x0
1000:a32e  8b56e0               MOV DX,word ptr [BP + -0x20]
1000:a331  52                   PUSH DX
1000:a332  06                   PUSH ES
1000:a333  53                   PUSH BX
1000:a334  9a68002010           CALLF 0x1020:0068
1000:a339  eb06                 JMP 0x1000:a341
1000:a33b  bf0200               MOV DI,0x2
1000:a33e  be0480               MOV SI,0x8004
1000:a341  8e46ee               MOV ES,word ptr [BP + -0x12]
1000:a344  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:a347  8b5eec               MOV BX,word ptr [BP + -0x14]
1000:a34a  52                   PUSH DX
1000:a34b  268b07               MOV AX,word ptr ES:[BX]
1000:a34e  53                   PUSH BX
1000:a34f  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:a353  89c3                 MOV BX,AX
1000:a355  26ff5f08             CALLF [BX + 0x8]
1000:a359  83c404               ADD SP,0x4
1000:a35c  8e46f2               MOV ES,word ptr [BP + -0xe]
1000:a35f  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:a362  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:a365  51                   PUSH CX
1000:a366  268b07               MOV AX,word ptr ES:[BX]
1000:a369  53                   PUSH BX
1000:a36a  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:a36e  89c3                 MOV BX,AX
1000:a370  26ff5f08             CALLF [BX + 0x8]
1000:a374  83c404               ADD SP,0x4
1000:a377  c45ef4               LES BX,[BP + -0xc]
1000:a37a  26c407               LES AX,ES:[BX]
1000:a37d  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:a380  53                   PUSH BX
1000:a381  8b4ef4               MOV CX,word ptr [BP + -0xc]
1000:a384  51                   PUSH CX
1000:a385  89c3                 MOV BX,AX
1000:a387  26ff5f08             CALLF [BX + 0x8]
1000:a38b  83c404               ADD SP,0x4
1000:a38e  89f8                 MOV AX,DI
1000:a390  89f2                 MOV DX,SI
1000:a392  8d66fc               LEA SP,[BP + -0x4]
1000:a395  5f                   POP DI
1000:a396  5e                   POP SI
1000:a397  5d                   POP BP
1000:a398  4d                   DEC BP
1000:a399  cb                   RETF
; undefined 6 bytes at 1000:a39a

; ==== FUNCTION FUN_1000_a3a0 entry=1000:a3a0 sig=undefined __cdecl16far FUN_1000_a3a0(void)
1000:a3a0  45                   INC BP
1000:a3a1  55                   PUSH BP
1000:a3a2  89e5                 MOV BP,SP
1000:a3a4  53                   PUSH BX
1000:a3a5  51                   PUSH CX
1000:a3a6  56                   PUSH SI
1000:a3a7  57                   PUSH DI
1000:a3a8  89c3                 MOV BX,AX
1000:a3aa  8ec2                 MOV DX,ES
1000:a3ac  268b7f06             MOV DI,word ptr ES:[BX + 0x6]
1000:a3b0  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:a3b4  8ec7                 MOV DI,ES
1000:a3b6  268b443e             MOV AX,word ptr ES:[SI + 0x3e]
1000:a3ba  268b5c3c             MOV BX,word ptr ES:[SI + 0x3c]
1000:a3be  85c0                 TEST AX,AX
1000:a3c0  7504                 JNZ 0x1000:a3c6
1000:a3c2  85db                 TEST BX,BX
1000:a3c4  741e                 JZ 0x1000:a3e4
1000:a3c6  8b1e8e00             MOV BX,word ptr [0x8e]
1000:a3ca  a18c00               MOV AX,[0x8c]
1000:a3cd  85db                 TEST BX,BX
1000:a3cf  7513                 JNZ 0x1000:a3e4
1000:a3d1  85c0                 TEST AX,AX
1000:a3d3  750f                 JNZ 0x1000:a3e4
1000:a3d5  268b543e             MOV DX,word ptr ES:[SI + 0x3e]
1000:a3d9  52                   PUSH DX
1000:a3da  268b5c3c             MOV BX,word ptr ES:[SI + 0x3c]
1000:a3de  53                   PUSH BX
1000:a3df  0e                   PUSH CS
1000:a3e0  3ee88883             CALL 0x1000:276c
1000:a3e4  8ec7                 MOV DI,ES
1000:a3e6  268b4442             MOV AX,word ptr ES:[SI + 0x42]
1000:a3ea  268b5c40             MOV BX,word ptr ES:[SI + 0x40]
1000:a3ee  85c0                 TEST AX,AX
1000:a3f0  7504                 JNZ 0x1000:a3f6
1000:a3f2  85db                 TEST BX,BX
1000:a3f4  7407                 JZ 0x1000:a3fd
1000:a3f6  50                   PUSH AX
1000:a3f7  53                   PUSH BX
1000:a3f8  0e                   PUSH CS
1000:a3f9  e87083               CALL 0x1000:276c
1000:a3fc  90                   NOP
1000:a3fd  8ec7                 MOV DI,ES
1000:a3ff  268b4446             MOV AX,word ptr ES:[SI + 0x46]
1000:a403  268b5c44             MOV BX,word ptr ES:[SI + 0x44]
1000:a407  85c0                 TEST AX,AX
1000:a409  7504                 JNZ 0x1000:a40f
1000:a40b  85db                 TEST BX,BX
1000:a40d  7407                 JZ 0x1000:a416
1000:a40f  50                   PUSH AX
1000:a410  53                   PUSH BX
1000:a411  0e                   PUSH CS
1000:a412  3ee85683             CALL 0x1000:276c
1000:a416  8ec7                 MOV DI,ES
1000:a418  268b5c4a             MOV BX,word ptr ES:[SI + 0x4a]
1000:a41c  268b4448             MOV AX,word ptr ES:[SI + 0x48]
1000:a420  85db                 TEST BX,BX
1000:a422  7504                 JNZ 0x1000:a428
1000:a424  85c0                 TEST AX,AX
1000:a426  7407                 JZ 0x1000:a42f
1000:a428  53                   PUSH BX
1000:a429  50                   PUSH AX
1000:a42a  0e                   PUSH CS
1000:a42b  e8d26e               CALL 0x1000:1300
1000:a42e  90                   NOP
1000:a42f  8ec7                 MOV DI,ES
1000:a431  26c7443c0000         MOV word ptr ES:[SI + 0x3c],0x0
1000:a437  26c7443e0000         MOV word ptr ES:[SI + 0x3e],0x0
1000:a43d  26c744400000         MOV word ptr ES:[SI + 0x40],0x0
1000:a443  26c744420000         MOV word ptr ES:[SI + 0x42],0x0
1000:a449  26c744440000         MOV word ptr ES:[SI + 0x44],0x0
1000:a44f  26c744460000         MOV word ptr ES:[SI + 0x46],0x0
1000:a455  26c744480000         MOV word ptr ES:[SI + 0x48],0x0
1000:a45b  26c7444a0000         MOV word ptr ES:[SI + 0x4a],0x0
1000:a461  5f                   POP DI
1000:a462  5e                   POP SI
1000:a463  59                   POP CX
1000:a464  5b                   POP BX
1000:a465  5d                   POP BP
1000:a466  4d                   DEC BP
1000:a467  cb                   RETF
; undefined 8 bytes at 1000:a468

; ==== FUNCTION FUN_1000_a470 entry=1000:a470 sig=undefined2 __cdecl16far FUN_1000_a470(void)
1000:a470  53                   PUSH BX
1000:a471  51                   PUSH CX
1000:a472  56                   PUSH SI
1000:a473  57                   PUSH DI
1000:a474  55                   PUSH BP
1000:a475  89e5                 MOV BP,SP
1000:a477  83ec02               SUB SP,0x2
1000:a47a  8b368600             MOV SI,word ptr [0x86]
1000:a47e  8946fe               MOV word ptr [BP + -0x2],AX
1000:a481  31d2                 XOR DX,DX
1000:a483  31c9                 XOR CX,CX
1000:a485  85c0                 TEST AX,AX
1000:a487  7435                 JZ 0x1000:a4be
1000:a489  31c0                 XOR AX,AX
1000:a48b  31db                 XOR BX,BX
1000:a48d  8bbf341a             MOV DI,word ptr [BX + 0x1a34]
1000:a491  3b7efe               CMP DI,word ptr [BP + -0x2]
1000:a494  751f                 JNZ 0x1000:a4b5
1000:a496  833e960000           CMP word ptr [0x96],0x0
1000:a49b  7507                 JNZ 0x1000:a4a4
1000:a49d  833e940000           CMP word ptr [0x94],0x0
1000:a4a2  7409                 JZ 0x1000:a4ad
1000:a4a4  83feff               CMP SI,-0x1
1000:a4a7  7404                 JZ 0x1000:a4ad
1000:a4a9  39c6                 CMP SI,AX
1000:a4ab  7508                 JNZ 0x1000:a4b5
1000:a4ad  8b97301a             MOV DX,word ptr [BX + 0x1a30]
1000:a4b1  8b8f321a             MOV CX,word ptr [BX + 0x1a32]
1000:a4b5  40                   INC AX
1000:a4b6  83c308               ADD BX,0x8
1000:a4b9  3d1000               CMP AX,0x10
1000:a4bc  7ccf                 JL 0x1000:a48d
1000:a4be  89d0                 MOV AX,DX
1000:a4c0  89ca                 MOV DX,CX
1000:a4c2  89368600             MOV word ptr [0x86],SI
1000:a4c6  89ec                 MOV SP,BP
1000:a4c8  5d                   POP BP
1000:a4c9  5f                   POP DI
1000:a4ca  5e                   POP SI
1000:a4cb  59                   POP CX
1000:a4cc  5b                   POP BX
1000:a4cd  cb                   RETF
; undefined 2 bytes at 1000:a4ce

; ==== FUNCTION FUN_1000_a4d0 entry=1000:a4d0 sig=undefined __cdecl16far FUN_1000_a4d0(void)
1000:a4d0  45                   INC BP
1000:a4d1  55                   PUSH BP
1000:a4d2  89e5                 MOV BP,SP
1000:a4d4  56                   PUSH SI
1000:a4d5  57                   PUSH DI
1000:a4d6  83ec1c               SUB SP,0x1c
1000:a4d9  89c7                 MOV DI,AX
1000:a4db  8956e0               MOV word ptr [BP + -0x20],DX
1000:a4de  89de                 MOV SI,BX
1000:a4e0  894ee2               MOV word ptr [BP + -0x1e],CX
1000:a4e3  8ec2                 MOV DX,ES
1000:a4e5  26837d0e08           CMP word ptr ES:[DI + 0xe],0x8
1000:a4ea  0f85ae01             JNZ 0x1000:a69c
1000:a4ee  51                   PUSH CX
1000:a4ef  53                   PUSH BX
1000:a4f0  8cc1                 MOV CX,ES
1000:a4f2  51                   PUSH CX
1000:a4f3  052800               ADD AX,0x28
1000:a4f6  50                   PUSH AX
1000:a4f7  6a06                 PUSH 0x6
1000:a4f9  8946f0               MOV word ptr [BP + -0x10],AX
1000:a4fc  0e                   PUSH CS
1000:a4fd  e8c083               CALL 0x1000:28c0
1000:a500  90                   NOP
1000:a501  8e46e0               MOV ES,word ptr [BP + -0x20]
1000:a504  bb0004               MOV BX,0x400
1000:a507  268b4504             MOV AX,word ptr ES:[DI + 0x4]
1000:a50b  31c9                 XOR CX,CX
1000:a50d  8946ea               MOV word ptr [BP + -0x16],AX
1000:a510  268b4506             MOV AX,word ptr ES:[DI + 0x6]
1000:a514  8cc2                 MOV DX,ES
1000:a516  8946ec               MOV word ptr [BP + -0x14],AX
1000:a519  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:a51c  0e                   PUSH CS
1000:a51d  e8975d               CALL 0x1000:02b7
1000:a520  90                   NOP
1000:a521  8946f0               MOV word ptr [BP + -0x10],AX
1000:a524  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:a527  8956f6               MOV word ptr [BP + -0xa],DX
1000:a52a  050300               ADD AX,0x3
1000:a52d  8b56ec               MOV DX,word ptr [BP + -0x14]
1000:a530  83d200               ADC DX,0x0
1000:a533  d1ea                 SHR DX,0x1
1000:a535  d1d8                 RCR AX,0x1
1000:a537  d1ea                 SHR DX,0x1
1000:a539  d1d8                 RCR AX,0x1
1000:a53b  8e46e2               MOV ES,word ptr [BP + -0x1e]
1000:a53e  89c3                 MOV BX,AX
1000:a540  89d1                 MOV CX,DX
1000:a542  01c3                 ADD BX,AX
1000:a544  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:a547  11d1                 ADC CX,DX
1000:a549  268b5412             MOV DX,word ptr ES:[SI + 0x12]
1000:a54d  01db                 ADD BX,BX
1000:a54f  11c9                 ADC CX,CX
1000:a551  895ee4               MOV word ptr [BP + -0x1c],BX
1000:a554  894ee6               MOV word ptr [BP + -0x1a],CX
1000:a557  268b5c10             MOV BX,word ptr ES:[SI + 0x10]
1000:a55b  39d0                 CMP AX,DX
1000:a55d  7709                 JA 0x1000:a568
1000:a55f  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:a562  750e                 JNZ 0x1000:a572
1000:a564  39d8                 CMP AX,BX
1000:a566  760a                 JBE 0x1000:a572
1000:a568  268b4410             MOV AX,word ptr ES:[SI + 0x10]
1000:a56c  8956ec               MOV word ptr [BP + -0x14],DX
1000:a56f  8946ea               MOV word ptr [BP + -0x16],AX
1000:a572  8e46e0               MOV ES,word ptr [BP + -0x20]
1000:a575  268b4508             MOV AX,word ptr ES:[DI + 0x8]
1000:a579  8946f8               MOV word ptr [BP + -0x8],AX
1000:a57c  268b450a             MOV AX,word ptr ES:[DI + 0xa]
1000:a580  8e46e2               MOV ES,word ptr [BP + -0x1e]
1000:a583  8946fa               MOV word ptr [BP + -0x6],AX
1000:a586  268b4c16             MOV CX,word ptr ES:[SI + 0x16]
1000:a58a  268b7c14             MOV DI,word ptr ES:[SI + 0x14]
1000:a58e  39c8                 CMP AX,CX
1000:a590  7709                 JA 0x1000:a59b
1000:a592  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:a595  750e                 JNZ 0x1000:a5a5
1000:a597  39f8                 CMP AX,DI
1000:a599  760a                 JBE 0x1000:a5a5
1000:a59b  268b4414             MOV AX,word ptr ES:[SI + 0x14]
1000:a59f  894efa               MOV word ptr [BP + -0x6],CX
1000:a5a2  8946f8               MOV word ptr [BP + -0x8],AX
1000:a5a5  8e46e2               MOV ES,word ptr [BP + -0x1e]
1000:a5a8  268b4418             MOV AX,word ptr ES:[SI + 0x18]
1000:a5ac  8946e8               MOV word ptr [BP + -0x18],AX
1000:a5af  268b441a             MOV AX,word ptr ES:[SI + 0x1a]
1000:a5b3  8946ee               MOV word ptr [BP + -0x12],AX
1000:a5b6  268b844804           MOV AX,word ptr ES:[SI + 0x448]
1000:a5bb  8946f2               MOV word ptr [BP + -0xe],AX
1000:a5be  268b844a04           MOV AX,word ptr ES:[SI + 0x44a]
1000:a5c3  268b14               MOV DX,word ptr ES:[SI]
1000:a5c6  8946f4               MOV word ptr [BP + -0xc],AX
1000:a5c9  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:a5cd  09d0                 OR AX,DX
1000:a5cf  0f85b700             JNZ 0x1000:a68a
1000:a5d3  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:a5d6  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:a5d9  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:a5dc  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:a5df  0e                   PUSH CS
1000:a5e0  3ee8ac5c             CALL 0x1000:0290
1000:a5e4  89c3                 MOV BX,AX
1000:a5e6  89d1                 MOV CX,DX
1000:a5e8  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:a5eb  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:a5ee  0e                   PUSH CS
1000:a5ef  e8c55c               CALL 0x1000:02b7
1000:a5f2  90                   NOP
1000:a5f3  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:a5f6  8b4ee8               MOV CX,word ptr [BP + -0x18]
1000:a5f9  8946f2               MOV word ptr [BP + -0xe],AX
1000:a5fc  f7db                 NEG BX
1000:a5fe  8956f4               MOV word ptr [BP + -0xc],DX
1000:a601  895eee               MOV word ptr [BP + -0x12],BX
1000:a604  89de                 MOV SI,BX
1000:a606  f7d9                 NEG CX
1000:a608  83de00               SBB SI,0x0
1000:a60b  894ee8               MOV word ptr [BP + -0x18],CX
1000:a60e  8976ee               MOV word ptr [BP + -0x12],SI
1000:a611  eb77                 JMP 0x1000:a68a
1000:a613  8b5eea               MOV BX,word ptr [BP + -0x16]
1000:a616  8b4eec               MOV CX,word ptr [BP + -0x14]
1000:a619  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:a61c  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:a61f  c47ef2               LES DI,[BP + -0xe]
1000:a622  fc                   CLD
1000:a623  1e                   PUSH DS
1000:a624  8eda                 MOV DX,DS
1000:a626  6681e6ffff0000       AND ESI,0xffff
1000:a62d  6681e7ffff0000       AND EDI,0xffff
1000:a634  66c1e110             SHL ECX,0x10
1000:a638  89d9                 MOV CX,BX
1000:a63a  66c1e902             SHR ECX,0x2
1000:a63e  67f366a5             MOVSD.REP ES:EDI,ESI
1000:a642  88d9                 MOV CL,BL
1000:a644  80e103               AND CL,0x3
1000:a647  f3a4                 MOVSB.REP ES:DI,SI
1000:a649  1f                   POP DS
1000:a64a  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:a64d  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:a650  8b5ee8               MOV BX,word ptr [BP + -0x18]
1000:a653  8b4eee               MOV CX,word ptr [BP + -0x12]
1000:a656  0e                   PUSH CS
1000:a657  e85d5c               CALL 0x1000:02b7
1000:a65a  90                   NOP
1000:a65b  8b5ee4               MOV BX,word ptr [BP + -0x1c]
1000:a65e  8b4ee6               MOV CX,word ptr [BP + -0x1a]
1000:a661  8946f2               MOV word ptr [BP + -0xe],AX
1000:a664  8956f4               MOV word ptr [BP + -0xc],DX
1000:a667  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:a66a  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:a66d  0e                   PUSH CS
1000:a66e  3ee8455c             CALL 0x1000:02b7
1000:a672  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:a675  8956f6               MOV word ptr [BP + -0xa],DX
1000:a678  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:a67b  8946f0               MOV word ptr [BP + -0x10],AX
1000:a67e  83ea01               SUB DX,0x1
1000:a681  83db00               SBB BX,0x0
1000:a684  8956f8               MOV word ptr [BP + -0x8],DX
1000:a687  895efa               MOV word ptr [BP + -0x6],BX
1000:a68a  8b7efa               MOV DI,word ptr [BP + -0x6]
1000:a68d  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:a690  85ff                 TEST DI,DI
1000:a692  0f857dff             JNZ 0x1000:a613
1000:a696  85c0                 TEST AX,AX
1000:a698  0f8577ff             JNZ 0x1000:a613
1000:a69c  8d66fc               LEA SP,[BP + -0x4]
1000:a69f  5f                   POP DI
1000:a6a0  5e                   POP SI
1000:a6a1  5d                   POP BP
1000:a6a2  4d                   DEC BP
1000:a6a3  cb                   RETF
; undefined 12 bytes at 1000:a6a4

; ==== FUNCTION FUN_1000_a6b0 entry=1000:a6b0 sig=undefined __cdecl16far FUN_1000_a6b0(void)
1000:a6b0  45                   INC BP
1000:a6b1  55                   PUSH BP
1000:a6b2  89e5                 MOV BP,SP
1000:a6b4  51                   PUSH CX
1000:a6b5  56                   PUSH SI
1000:a6b6  57                   PUSH DI
1000:a6b7  83ec2c               SUB SP,0x2c
1000:a6ba  8946f4               MOV word ptr [BP + -0xc],AX
1000:a6bd  8956f6               MOV word ptr [BP + -0xa],DX
1000:a6c0  895ed2               MOV word ptr [BP + -0x2e],BX
1000:a6c3  53                   PUSH BX
1000:a6c4  9a0c002010           CALLF 0x1020:000c
1000:a6c9  89c6                 MOV SI,AX
1000:a6cb  8956d8               MOV word ptr [BP + -0x28],DX
1000:a6ce  8956d4               MOV word ptr [BP + -0x2c],DX
1000:a6d1  85d2                 TEST DX,DX
1000:a6d3  7506                 JNZ 0x1000:a6db
1000:a6d5  85c0                 TEST AX,AX
1000:a6d7  0f84ea02             JZ 0x1000:a9c5
1000:a6db  c45ef4               LES BX,[BP + -0xc]
1000:a6de  8b7ef4               MOV DI,word ptr [BP + -0xc]
1000:a6e1  268b4718             MOV AX,word ptr ES:[BX + 0x18]
1000:a6e5  268b571a             MOV DX,word ptr ES:[BX + 0x1a]
1000:a6e9  268b4d16             MOV CX,word ptr ES:[DI + 0x16]
1000:a6ed  268b5f14             MOV BX,word ptr ES:[BX + 0x14]
1000:a6f1  0e                   PUSH CS
1000:a6f2  3ee89a5b             CALL 0x1000:0290
1000:a6f6  8e46d4               MOV ES,word ptr [BP + -0x2c]
1000:a6f9  8946d6               MOV word ptr [BP + -0x2a],AX
1000:a6fc  26c7042800           MOV word ptr ES:[SI],0x28
1000:a701  89fb                 MOV BX,DI
1000:a703  26c744020000         MOV word ptr ES:[SI + 0x2],0x0
1000:a709  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:a70c  8956da               MOV word ptr [BP + -0x26],DX
1000:a70f  268b4710             MOV AX,word ptr ES:[BX + 0x10]
1000:a713  268b5712             MOV DX,word ptr ES:[BX + 0x12]
1000:a717  8e46d4               MOV ES,word ptr [BP + -0x2c]
1000:a71a  26894404             MOV word ptr ES:[SI + 0x4],AX
1000:a71e  26895406             MOV word ptr ES:[SI + 0x6],DX
1000:a722  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:a725  268b4714             MOV AX,word ptr ES:[BX + 0x14]
1000:a729  268b5716             MOV DX,word ptr ES:[BX + 0x16]
1000:a72d  8e46d4               MOV ES,word ptr [BP + -0x2c]
1000:a730  26c7440c0100         MOV word ptr ES:[SI + 0xc],0x1
1000:a736  26c7440e0800         MOV word ptr ES:[SI + 0xe],0x8
1000:a73c  26c744100000         MOV word ptr ES:[SI + 0x10],0x0
1000:a742  26c744120000         MOV word ptr ES:[SI + 0x12],0x0
1000:a748  26c744140000         MOV word ptr ES:[SI + 0x14],0x0
1000:a74e  26c744160000         MOV word ptr ES:[SI + 0x16],0x0
1000:a754  26c744180000         MOV word ptr ES:[SI + 0x18],0x0
1000:a75a  26c7441a0000         MOV word ptr ES:[SI + 0x1a],0x0
1000:a760  26c7441c0000         MOV word ptr ES:[SI + 0x1c],0x0
1000:a766  26c7441e0000         MOV word ptr ES:[SI + 0x1e],0x0
1000:a76c  26c744200001         MOV word ptr ES:[SI + 0x20],0x100
1000:a772  26c744220000         MOV word ptr ES:[SI + 0x22],0x0
1000:a778  26c744240000         MOV word ptr ES:[SI + 0x24],0x0
1000:a77e  31c9                 XOR CX,CX
1000:a780  26894408             MOV word ptr ES:[SI + 0x8],AX
1000:a784  bb2800               MOV BX,0x28
1000:a787  2689540a             MOV word ptr ES:[SI + 0xa],DX
1000:a78b  8b56d8               MOV DX,word ptr [BP + -0x28]
1000:a78e  89f0                 MOV AX,SI
1000:a790  26c744260000         MOV word ptr ES:[SI + 0x26],0x0
1000:a796  0e                   PUSH CS
1000:a797  e81d5b               CALL 0x1000:02b7
1000:a79a  90                   NOP
1000:a79b  8946e6               MOV word ptr [BP + -0x1a],AX
1000:a79e  8956e8               MOV word ptr [BP + -0x18],DX
1000:a7a1  8d753c               LEA SI,[DI + 0x3c]
1000:a7a4  31c9                 XOR CX,CX
1000:a7a6  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:a7a9  894ee2               MOV word ptr [BP + -0x1e],CX
1000:a7ac  31ff                 XOR DI,DI
1000:a7ae  8946de               MOV word ptr [BP + -0x22],AX
1000:a7b1  8e46de               MOV ES,word ptr [BP + -0x22]
1000:a7b4  8b5ee6               MOV BX,word ptr [BP + -0x1a]
1000:a7b7  268a04               MOV AL,byte ptr ES:[SI]
1000:a7ba  8e46e8               MOV ES,word ptr [BP + -0x18]
1000:a7bd  31c9                 XOR CX,CX
1000:a7bf  8cc2                 MOV DX,ES
1000:a7c1  268807               MOV byte ptr ES:[BX],AL
1000:a7c4  89d8                 MOV AX,BX
1000:a7c6  bb0100               MOV BX,0x1
1000:a7c9  0e                   PUSH CS
1000:a7ca  3ee8e95a             CALL 0x1000:02b7
1000:a7ce  bb0100               MOV BX,0x1
1000:a7d1  8946e6               MOV word ptr [BP + -0x1a],AX
1000:a7d4  8956e8               MOV word ptr [BP + -0x18],DX
1000:a7d7  31c9                 XOR CX,CX
1000:a7d9  8b56de               MOV DX,word ptr [BP + -0x22]
1000:a7dc  89f0                 MOV AX,SI
1000:a7de  0e                   PUSH CS
1000:a7df  e8d55a               CALL 0x1000:02b7
1000:a7e2  90                   NOP
1000:a7e3  89c6                 MOV SI,AX
1000:a7e5  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:a7e8  8956de               MOV word ptr [BP + -0x22],DX
1000:a7eb  050100               ADD AX,0x1
1000:a7ee  8946e2               MOV word ptr [BP + -0x1e],AX
1000:a7f1  83d700               ADC DI,0x0
1000:a7f4  89c2                 MOV DX,AX
1000:a7f6  85ff                 TEST DI,DI
1000:a7f8  7708                 JA 0x1000:a802
1000:a7fa  75b5                 JNZ 0x1000:a7b1
1000:a7fc  81fa0004             CMP DX,0x400
1000:a800  72af                 JC 0x1000:a7b1
1000:a802  c45ef4               LES BX,[BP + -0xc]
1000:a805  8b76f4               MOV SI,word ptr [BP + -0xc]
1000:a808  268b874a04           MOV AX,word ptr ES:[BX + 0x44a]
1000:a80d  268b0f               MOV CX,word ptr ES:[BX]
1000:a810  8946f2               MOV word ptr [BP + -0xe],AX
1000:a813  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:a817  268bb44804           MOV SI,word ptr ES:[SI + 0x448]
1000:a81c  09c8                 OR AX,CX
1000:a81e  0f847c00             JZ 0x1000:a89e
1000:a822  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:a825  8946e4               MOV word ptr [BP + -0x1c],AX
1000:a828  31c0                 XOR AX,AX
1000:a82a  8b5ed6               MOV BX,word ptr [BP + -0x2a]
1000:a82d  8946dc               MOV word ptr [BP + -0x24],AX
1000:a830  8946ec               MOV word ptr [BP + -0x14],AX
1000:a833  8b46da               MOV AX,word ptr [BP + -0x26]
1000:a836  09d8                 OR AX,BX
1000:a838  8b7ee6               MOV DI,word ptr [BP + -0x1a]
1000:a83b  85c0                 TEST AX,AX
1000:a83d  0f867b01             JBE 0x1000:a9bc
1000:a841  8e46f2               MOV ES,word ptr [BP + -0xe]
1000:a844  bb0100               MOV BX,0x1
1000:a847  268a04               MOV AL,byte ptr ES:[SI]
1000:a84a  8e46e4               MOV ES,word ptr [BP + -0x1c]
1000:a84d  31c9                 XOR CX,CX
1000:a84f  8cc2                 MOV DX,ES
1000:a851  268805               MOV byte ptr ES:[DI],AL
1000:a854  89f8                 MOV AX,DI
1000:a856  0e                   PUSH CS
1000:a857  e85d5a               CALL 0x1000:02b7
1000:a85a  90                   NOP
1000:a85b  bb0100               MOV BX,0x1
1000:a85e  89c7                 MOV DI,AX
1000:a860  8956e4               MOV word ptr [BP + -0x1c],DX
1000:a863  31c9                 XOR CX,CX
1000:a865  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:a868  89f0                 MOV AX,SI
1000:a86a  0e                   PUSH CS
1000:a86b  e8495a               CALL 0x1000:02b7
1000:a86e  90                   NOP
1000:a86f  8b4edc               MOV CX,word ptr [BP + -0x24]
1000:a872  8b5ed6               MOV BX,word ptr [BP + -0x2a]
1000:a875  89c6                 MOV SI,AX
1000:a877  8956f2               MOV word ptr [BP + -0xe],DX
1000:a87a  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:a87d  8b56da               MOV DX,word ptr [BP + -0x26]
1000:a880  83c101               ADD CX,0x1
1000:a883  150000               ADC AX,0x0
1000:a886  894edc               MOV word ptr [BP + -0x24],CX
1000:a889  8946ec               MOV word ptr [BP + -0x14],AX
1000:a88c  39d0                 CMP AX,DX
1000:a88e  0f872a01             JA 0x1000:a9bc
1000:a892  89c8                 MOV AX,CX
1000:a894  75ab                 JNZ 0x1000:a841
1000:a896  39d8                 CMP AX,BX
1000:a898  0f832001             JNC 0x1000:a9bc
1000:a89c  eba3                 JMP 0x1000:a841
1000:a89e  8b46e6               MOV AX,word ptr [BP + -0x1a]
1000:a8a1  8b56e8               MOV DX,word ptr [BP + -0x18]
1000:a8a4  8b5ed6               MOV BX,word ptr [BP + -0x2a]
1000:a8a7  8b4eda               MOV CX,word ptr [BP + -0x26]
1000:a8aa  8b7ef4               MOV DI,word ptr [BP + -0xc]
1000:a8ad  0e                   PUSH CS
1000:a8ae  3ee8055a             CALL 0x1000:02b7
1000:a8b2  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:a8b5  268b4d1a             MOV CX,word ptr ES:[DI + 0x1a]
1000:a8b9  268b5f18             MOV BX,word ptr ES:[BX + 0x18]
1000:a8bd  0e                   PUSH CS
1000:a8be  3ee8ee59             CALL 0x1000:02b0
1000:a8c2  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:a8c5  89c7                 MOV DI,AX
1000:a8c7  31c0                 XOR AX,AX
1000:a8c9  268b4f14             MOV CX,word ptr ES:[BX + 0x14]
1000:a8cd  8946e0               MOV word ptr [BP + -0x20],AX
1000:a8d0  8946ea               MOV word ptr [BP + -0x16],AX
1000:a8d3  268b4716             MOV AX,word ptr ES:[BX + 0x16]
1000:a8d7  09c8                 OR AX,CX
1000:a8d9  8956f0               MOV word ptr [BP + -0x10],DX
1000:a8dc  85c0                 TEST AX,AX
1000:a8de  0f86da00             JBE 0x1000:a9bc
1000:a8e2  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:a8e5  31c0                 XOR AX,AX
1000:a8e7  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:a8ea  8946ee               MOV word ptr [BP + -0x12],AX
1000:a8ed  268b4f1a             MOV CX,word ptr ES:[BX + 0x1a]
1000:a8f1  8946f8               MOV word ptr [BP + -0x8],AX
1000:a8f4  85c9                 TEST CX,CX
1000:a8f6  726b                 JC 0x1000:a963
1000:a8f8  268b4718             MOV AX,word ptr ES:[BX + 0x18]
1000:a8fc  7504                 JNZ 0x1000:a902
1000:a8fe  85c0                 TEST AX,AX
1000:a900  7661                 JBE 0x1000:a963
1000:a902  8e46f2               MOV ES,word ptr [BP + -0xe]
1000:a905  bb0100               MOV BX,0x1
1000:a908  268a04               MOV AL,byte ptr ES:[SI]
1000:a90b  8e46f0               MOV ES,word ptr [BP + -0x10]
1000:a90e  31c9                 XOR CX,CX
1000:a910  8cc2                 MOV DX,ES
1000:a912  268805               MOV byte ptr ES:[DI],AL
1000:a915  89f8                 MOV AX,DI
1000:a917  0e                   PUSH CS
1000:a918  3ee89b59             CALL 0x1000:02b7
1000:a91c  bb0100               MOV BX,0x1
1000:a91f  89c7                 MOV DI,AX
1000:a921  8956f0               MOV word ptr [BP + -0x10],DX
1000:a924  31c9                 XOR CX,CX
1000:a926  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:a929  89f0                 MOV AX,SI
1000:a92b  0e                   PUSH CS
1000:a92c  3ee88759             CALL 0x1000:02b7
1000:a930  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:a933  8956f2               MOV word ptr [BP + -0xe],DX
1000:a936  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:a939  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:a93c  83c201               ADD DX,0x1
1000:a93f  83d300               ADC BX,0x0
1000:a942  89c6                 MOV SI,AX
1000:a944  895ef8               MOV word ptr [BP + -0x8],BX
1000:a947  89d8                 MOV AX,BX
1000:a949  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:a94c  268b4f1a             MOV CX,word ptr ES:[BX + 0x1a]
1000:a950  8956ee               MOV word ptr [BP + -0x12],DX
1000:a953  39c8                 CMP AX,CX
1000:a955  770c                 JA 0x1000:a963
1000:a957  89d0                 MOV AX,DX
1000:a959  268b5718             MOV DX,word ptr ES:[BX + 0x18]
1000:a95d  75a3                 JNZ 0x1000:a902
1000:a95f  39d0                 CMP AX,DX
1000:a961  729f                 JC 0x1000:a902
1000:a963  c45ef4               LES BX,[BP + -0xc]
1000:a966  268b4718             MOV AX,word ptr ES:[BX + 0x18]
1000:a96a  8946ce               MOV word ptr [BP + -0x32],AX
1000:a96d  268b471a             MOV AX,word ptr ES:[BX + 0x1a]
1000:a971  8946d0               MOV word ptr [BP + -0x30],AX
1000:a974  8b56f0               MOV DX,word ptr [BP + -0x10]
1000:a977  d166ce               SHL word ptr [BP + -0x32],0x1
1000:a97a  d156d0               RCL word ptr [BP + -0x30],0x1
1000:a97d  89f8                 MOV AX,DI
1000:a97f  8b5ece               MOV BX,word ptr [BP + -0x32]
1000:a982  8b4ed0               MOV CX,word ptr [BP + -0x30]
1000:a985  0e                   PUSH CS
1000:a986  3ee82659             CALL 0x1000:02b0
1000:a98a  8b4ee0               MOV CX,word ptr [BP + -0x20]
1000:a98d  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:a990  89c7                 MOV DI,AX
1000:a992  8956f0               MOV word ptr [BP + -0x10],DX
1000:a995  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:a998  268b5716             MOV DX,word ptr ES:[BX + 0x16]
1000:a99c  83c101               ADD CX,0x1
1000:a99f  150000               ADC AX,0x0
1000:a9a2  894ee0               MOV word ptr [BP + -0x20],CX
1000:a9a5  8946ea               MOV word ptr [BP + -0x16],AX
1000:a9a8  39d0                 CMP AX,DX
1000:a9aa  7710                 JA 0x1000:a9bc
1000:a9ac  89c8                 MOV AX,CX
1000:a9ae  268b4f14             MOV CX,word ptr ES:[BX + 0x14]
1000:a9b2  0f852cff             JNZ 0x1000:a8e2
1000:a9b6  39c8                 CMP AX,CX
1000:a9b8  0f8226ff             JC 0x1000:a8e2
1000:a9bc  8b5ed2               MOV BX,word ptr [BP + -0x2e]
1000:a9bf  53                   PUSH BX
1000:a9c0  9a10002010           CALLF 0x1020:0010
1000:a9c5  8d66fa               LEA SP,[BP + -0x6]
1000:a9c8  5f                   POP DI
1000:a9c9  5e                   POP SI
1000:a9ca  59                   POP CX
1000:a9cb  5d                   POP BP
1000:a9cc  4d                   DEC BP
1000:a9cd  cb                   RETF
; undefined 2 bytes at 1000:a9ce

; ==== FUNCTION FUN_1000_a9d0 entry=1000:a9d0 sig=int __cdecl16far FUN_1000_a9d0(void)
1000:a9d0  56                   PUSH SI
1000:a9d1  57                   PUSH DI
1000:a9d2  55                   PUSH BP
1000:a9d3  89e5                 MOV BP,SP
1000:a9d5  83ec04               SUB SP,0x4
1000:a9d8  89c6                 MOV SI,AX
1000:a9da  894efe               MOV word ptr [BP + -0x2],CX
1000:a9dd  8ec2                 MOV DX,ES
1000:a9df  268b7c22             MOV DI,word ptr ES:[SI + 0x22]
1000:a9e3  268b4c20             MOV CX,word ptr ES:[SI + 0x20]
1000:a9e7  09cf                 OR DI,CX
1000:a9e9  7418                 JZ 0x1000:aa03
1000:a9eb  268b3c               MOV DI,word ptr ES:[SI]
1000:a9ee  268b7422             MOV SI,word ptr ES:[SI + 0x22]
1000:a9f2  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:a9f5  8956fc               MOV word ptr [BP + -0x4],DX
1000:a9f8  26890f               MOV word ptr ES:[BX],CX
1000:a9fb  01c7                 ADD DI,AX
1000:a9fd  26897702             MOV word ptr ES:[BX + 0x2],SI
1000:aa01  eb3d                 JMP 0x1000:aa40
1000:aa03  26837c0e09           CMP word ptr ES:[SI + 0xe],0x9
1000:aa08  7327                 JNC 0x1000:aa31
1000:aa0a  268b3c               MOV DI,word ptr ES:[SI]
1000:aa0d  268a4c0e             MOV CL,byte ptr ES:[SI + 0xe]
1000:aa11  01c7                 ADD DI,AX
1000:aa13  b80100               MOV AX,0x1
1000:aa16  8956fc               MOV word ptr [BP + -0x4],DX
1000:aa19  d3e0                 SHL AX,CL
1000:aa1b  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:aa1e  99                   CWD
1000:aa1f  268907               MOV word ptr ES:[BX],AX
1000:aa22  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:aa26  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:aa29  89f8                 MOV AX,DI
1000:aa2b  89ec                 MOV SP,BP
1000:aa2d  5d                   POP BP
1000:aa2e  5f                   POP DI
1000:aa2f  5e                   POP SI
1000:aa30  cb                   RETF
1000:aa31  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:aa34  31ff                 XOR DI,DI
1000:aa36  26893f               MOV word ptr ES:[BX],DI
1000:aa39  897efc               MOV word ptr [BP + -0x4],DI
1000:aa3c  26897f02             MOV word ptr ES:[BX + 0x2],DI
1000:aa40  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:aa43  89f8                 MOV AX,DI
1000:aa45  89ec                 MOV SP,BP
1000:aa47  5d                   POP BP
1000:aa48  5f                   POP DI
1000:aa49  5e                   POP SI
1000:aa4a  cb                   RETF
; undefined 5 bytes at 1000:aa4b

; ==== FUNCTION FUN_1000_aa50 entry=1000:aa50 sig=uint __stdcall16far FUN_1000_aa50(int param_1, undefined2 param_2, int param_3)
1000:aa50  45                   INC BP
1000:aa51  55                   PUSH BP
1000:aa52  89e5                 MOV BP,SP
1000:aa54  56                   PUSH SI
1000:aa55  57                   PUSH DI
1000:aa56  83ec06               SUB SP,0x6
1000:aa59  895ef8               MOV word ptr [BP + -0x8],BX
1000:aa5c  85c9                 TEST CX,CX
1000:aa5e  7506                 JNZ 0x1000:aa66
1000:aa60  81fbe703             CMP BX,0x3e7
1000:aa64  7620                 JBE 0x1000:aa86
1000:aa66  89df                 MOV DI,BX
1000:aa68  81c718fc             ADD DI,0xfc18
1000:aa6c  897ef8               MOV word ptr [BP + -0x8],DI
1000:aa6f  89f8                 MOV AX,DI
1000:aa71  83d1ff               ADC CX,-0x1
1000:aa74  7505                 JNZ 0x1000:aa7b
1000:aa76  3dff00               CMP AX,0xff
1000:aa79  7605                 JBE 0x1000:aa80
1000:aa7b  c746f8ff00           MOV word ptr [BP + -0x8],0xff
1000:aa80  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:aa83  e97500               JMP 0x1000:aafb
1000:aa86  beffff               MOV SI,0xffff
1000:aa89  89d7                 MOV DI,DX
1000:aa8b  31c9                 XOR CX,CX
1000:aa8d  89c3                 MOV BX,AX
1000:aa8f  894ef6               MOV word ptr [BP + -0xa],CX
1000:aa92  8976fa               MOV word ptr [BP + -0x6],SI
1000:aa95  83c36c               ADD BX,0x6c
1000:aa98  8ec7                 MOV DI,ES
1000:aa9a  268a07               MOV AL,byte ptr ES:[BX]
1000:aa9d  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:aaa0  30e4                 XOR AH,AH
1000:aaa2  29d0                 SUB AX,DX
1000:aaa4  85c0                 TEST AX,AX
1000:aaa6  7d02                 JGE 0x1000:aaaa
1000:aaa8  f7d8                 NEG AX
1000:aaaa  8ec7                 MOV DI,ES
1000:aaac  89c2                 MOV DX,AX
1000:aaae  268a4701             MOV AL,byte ptr ES:[BX + 0x1]
1000:aab2  30e4                 XOR AH,AH
1000:aab4  2b4606               SUB AX,word ptr [BP + 0x6]
1000:aab7  85c0                 TEST AX,AX
1000:aab9  7d02                 JGE 0x1000:aabd
1000:aabb  f7d8                 NEG AX
1000:aabd  8ec7                 MOV DI,ES
1000:aabf  01c2                 ADD DX,AX
1000:aac1  268a4702             MOV AL,byte ptr ES:[BX + 0x2]
1000:aac5  30e4                 XOR AH,AH
1000:aac7  2b460a               SUB AX,word ptr [BP + 0xa]
1000:aaca  85c0                 TEST AX,AX
1000:aacc  7d02                 JGE 0x1000:aad0
1000:aace  f7d8                 NEG AX
1000:aad0  01d0                 ADD AX,DX
1000:aad2  99                   CWD
1000:aad3  39f2                 CMP DX,SI
1000:aad5  7207                 JC 0x1000:aade
1000:aad7  7515                 JNZ 0x1000:aaee
1000:aad9  3b46fa               CMP AX,word ptr [BP + -0x6]
1000:aadc  7310                 JNC 0x1000:aaee
1000:aade  894ef6               MOV word ptr [BP + -0xa],CX
1000:aae1  8946fa               MOV word ptr [BP + -0x6],AX
1000:aae4  89d6                 MOV SI,DX
1000:aae6  85d2                 TEST DX,DX
1000:aae8  7504                 JNZ 0x1000:aaee
1000:aaea  85c0                 TEST AX,AX
1000:aaec  740a                 JZ 0x1000:aaf8
1000:aaee  41                   INC CX
1000:aaef  83c303               ADD BX,0x3
1000:aaf2  81f90001             CMP CX,0x100
1000:aaf6  7ca0                 JL 0x1000:aa98
1000:aaf8  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:aafb  8d66fc               LEA SP,[BP + -0x4]
1000:aafe  5f                   POP DI
1000:aaff  5e                   POP SI
1000:ab00  5d                   POP BP
1000:ab01  4d                   DEC BP
1000:ab02  ca0800               RETF 0x8
; undefined 11 bytes at 1000:ab05

; ==== FUNCTION FUN_1000_ab10 entry=1000:ab10 sig=undefined2 __cdecl16far FUN_1000_ab10(void)
1000:ab10  52                   PUSH DX
1000:ab11  56                   PUSH SI
1000:ab12  89c6                 MOV SI,AX
1000:ab14  8ec1                 MOV CX,ES
1000:ab16  3d2000               CMP AX,0x20
1000:ab19  7205                 JC 0x1000:ab20
1000:ab1b  3d7e00               CMP AX,0x7e
1000:ab1e  760f                 JBE 0x1000:ab2f
1000:ab20  83fe1b               CMP SI,0x1b
1000:ab23  740a                 JZ 0x1000:ab2f
1000:ab25  83fe0d               CMP SI,0xd
1000:ab28  7405                 JZ 0x1000:ab2f
1000:ab2a  83fe08               CMP SI,0x8
1000:ab2d  751a                 JNZ 0x1000:ab49
1000:ab2f  31c0                 XOR AX,AX
1000:ab31  268a978c00           MOV DL,byte ptr ES:[BX + 0x8c]
1000:ab36  30f6                 XOR DH,DH
1000:ab38  39d6                 CMP SI,DX
1000:ab3a  7506                 JNZ 0x1000:ab42
1000:ab3c  b80100               MOV AX,0x1
1000:ab3f  5e                   POP SI
1000:ab40  5a                   POP DX
1000:ab41  cb                   RETF
1000:ab42  40                   INC AX
1000:ab43  43                   INC BX
1000:ab44  3d6200               CMP AX,0x62
1000:ab47  7ce8                 JL 0x1000:ab31
1000:ab49  31c0                 XOR AX,AX
1000:ab4b  5e                   POP SI
1000:ab4c  5a                   POP DX
1000:ab4d  cb                   RETF
; undefined 2 bytes at 1000:ab4e

; ==== FUNCTION FUN_1000_ab50 entry=1000:ab50 sig=undefined2 __cdecl16far FUN_1000_ab50(void)
1000:ab50  53                   PUSH BX
1000:ab51  56                   PUSH SI
1000:ab52  57                   PUSH DI
1000:ab53  31db                 XOR BX,BX
1000:ab55  8bbf321a             MOV DI,word ptr [BX + 0x1a32]
1000:ab59  8bb7301a             MOV SI,word ptr [BX + 0x1a30]
1000:ab5d  85ff                 TEST DI,DI
1000:ab5f  7504                 JNZ 0x1000:ab65
1000:ab61  85f6                 TEST SI,SI
1000:ab63  741a                 JZ 0x1000:ab7f
1000:ab65  8ec7                 MOV DI,ES
1000:ab67  26c47c04             LES DI,ES:[SI + 0x4]
1000:ab6b  268b754a             MOV SI,word ptr ES:[DI + 0x4a]
1000:ab6f  268b4548             MOV AX,word ptr ES:[DI + 0x48]
1000:ab73  85f6                 TEST SI,SI
1000:ab75  7504                 JNZ 0x1000:ab7b
1000:ab77  85c0                 TEST AX,AX
1000:ab79  7404                 JZ 0x1000:ab7f
1000:ab7b  31c0                 XOR AX,AX
1000:ab7d  eb0c                 JMP 0x1000:ab8b
1000:ab7f  83c308               ADD BX,0x8
1000:ab82  81fb8000             CMP BX,0x80
1000:ab86  7ccd                 JL 0x1000:ab55
1000:ab88  b80100               MOV AX,0x1
1000:ab8b  5f                   POP DI
1000:ab8c  5e                   POP SI
1000:ab8d  5b                   POP BX
1000:ab8e  cb                   RETF
; undefined 1 bytes at 1000:ab8f

; ==== FUNCTION FUN_1000_ab90 entry=1000:ab90 sig=undefined2 __cdecl16far FUN_1000_ab90(void)
1000:ab90  45                   INC BP
1000:ab91  55                   PUSH BP
1000:ab92  89e5                 MOV BP,SP
1000:ab94  53                   PUSH BX
1000:ab95  51                   PUSH CX
1000:ab96  56                   PUSH SI
1000:ab97  57                   PUSH DI
1000:ab98  83ec22               SUB SP,0x22
1000:ab9b  89c3                 MOV BX,AX
1000:ab9d  8cd0                 MOV AX,SS
1000:ab9f  8d7ef2               LEA DI,[BP + -0xe]
1000:aba2  8ec0                 MOV AX,ES
1000:aba4  bee305               MOV SI,0x5e3
1000:aba7  a5                   MOVSW ES:DI,SI
1000:aba8  a5                   MOVSW ES:DI,SI
1000:aba9  a4                   MOVSB ES:DI,SI
1000:abaa  8d7eec               LEA DI,[BP + -0x14]
1000:abad  bee805               MOV SI,0x5e8
1000:abb0  a5                   MOVSW ES:DI,SI
1000:abb1  a5                   MOVSW ES:DI,SI
1000:abb2  a4                   MOVSB ES:DI,SI
1000:abb3  8d7ee6               LEA DI,[BP + -0x1a]
1000:abb6  beed05               MOV SI,0x5ed
1000:abb9  a5                   MOVSW ES:DI,SI
1000:abba  a5                   MOVSW ES:DI,SI
1000:abbb  a5                   MOVSW ES:DI,SI
1000:abbc  89de                 MOV SI,BX
1000:abbe  8ec2                 MOV DX,ES
1000:abc0  31ff                 XOR DI,DI
1000:abc2  268a24               MOV AH,byte ptr ES:[SI]
1000:abc5  80fc20               CMP AH,0x20
1000:abc8  7405                 JZ 0x1000:abcf
1000:abca  80fc09               CMP AH,0x9
1000:abcd  7509                 JNZ 0x1000:abd8
1000:abcf  26803c00             CMP byte ptr ES:[SI],0x0
1000:abd3  7403                 JZ 0x1000:abd8
1000:abd5  46                   INC SI
1000:abd6  ebea                 JMP 0x1000:abc2
1000:abd8  268a1c               MOV BL,byte ptr ES:[SI]
1000:abdb  84db                 TEST BL,BL
1000:abdd  741d                 JZ 0x1000:abfc
1000:abdf  83ff10               CMP DI,0x10
1000:abe2  7d18                 JGE 0x1000:abfc
1000:abe4  80fb20               CMP BL,0x20
1000:abe7  7405                 JZ 0x1000:abee
1000:abe9  80fb09               CMP BL,0x9
1000:abec  7507                 JNZ 0x1000:abf5
1000:abee  30ed                 XOR CH,CH
1000:abf0  886bd6               MOV byte ptr [BP + DI + -0x2a],CH
1000:abf3  eb07                 JMP 0x1000:abfc
1000:abf5  47                   INC DI
1000:abf6  46                   INC SI
1000:abf7  885bd5               MOV byte ptr [BP + DI + -0x2b],BL
1000:abfa  ebdc                 JMP 0x1000:abd8
1000:abfc  83ff10               CMP DI,0x10
1000:abff  7d05                 JGE 0x1000:ac06
1000:ac01  30c0                 XOR AL,AL
1000:ac03  8843d6               MOV byte ptr [BP + DI + -0x2a],AL
1000:ac06  8d76d6               LEA SI,[BP + -0x2a]
1000:ac09  8d7ef2               LEA DI,[BP + -0xe]
1000:ac0c  8cd2                 MOV DX,SS
1000:ac0e  30e4                 XOR AH,AH
1000:ac10  8ec2                 MOV DX,ES
1000:ac12  8866e5               MOV byte ptr [BP + -0x1b],AH
1000:ac15  6681e7ffff0000       AND EDI,0xffff
1000:ac1c  1e                   PUSH DS
1000:ac1d  8eda                 MOV DX,DS
1000:ac1f  6681e6ffff0000       AND ESI,0xffff
1000:ac26  678a06               MOV AL,byte ptr [ESI]
1000:ac29  678a27               MOV AH,byte ptr [EDI]
1000:ac2c  3c61                 CMP AL,0x61
1000:ac2e  7206                 JC 0x1000:ac36
1000:ac30  3c7a                 CMP AL,0x7a
1000:ac32  7702                 JA 0x1000:ac36
1000:ac34  2c20                 SUB AL,0x20
1000:ac36  80fc61               CMP AH,0x61
1000:ac39  7208                 JC 0x1000:ac43
1000:ac3b  80fc7a               CMP AH,0x7a
1000:ac3e  7703                 JA 0x1000:ac43
1000:ac40  80ec20               SUB AH,0x20
1000:ac43  38e0                 CMP AL,AH
1000:ac45  750a                 JNZ 0x1000:ac51
1000:ac47  3c00                 CMP AL,0x0
1000:ac49  7406                 JZ 0x1000:ac51
1000:ac4b  6646                 INC ESI
1000:ac4d  6647                 INC EDI
1000:ac4f  ebd5                 JMP 0x1000:ac26
1000:ac51  0f95c0               SETNZ AL
1000:ac54  7602                 JBE 0x1000:ac58
1000:ac56  f6d8                 NEG AL
1000:ac58  1f                   POP DS
1000:ac59  84c0                 TEST AL,AL
1000:ac5b  7508                 JNZ 0x1000:ac65
1000:ac5d  ba0080               MOV DX,0x8000
1000:ac60  30e4                 XOR AH,AH
1000:ac62  e9c700               JMP 0x1000:ad2c
1000:ac65  8d76d6               LEA SI,[BP + -0x2a]
1000:ac68  8cd2                 MOV DX,SS
1000:ac6a  8d7eec               LEA DI,[BP + -0x14]
1000:ac6d  8ec2                 MOV DX,ES
1000:ac6f  6681e7ffff0000       AND EDI,0xffff
1000:ac76  1e                   PUSH DS
1000:ac77  8eda                 MOV DX,DS
1000:ac79  6681e6ffff0000       AND ESI,0xffff
1000:ac80  678a06               MOV AL,byte ptr [ESI]
1000:ac83  678a27               MOV AH,byte ptr [EDI]
1000:ac86  3c61                 CMP AL,0x61
1000:ac88  7206                 JC 0x1000:ac90
1000:ac8a  3c7a                 CMP AL,0x7a
1000:ac8c  7702                 JA 0x1000:ac90
1000:ac8e  2c20                 SUB AL,0x20
1000:ac90  80fc61               CMP AH,0x61
1000:ac93  7208                 JC 0x1000:ac9d
1000:ac95  80fc7a               CMP AH,0x7a
1000:ac98  7703                 JA 0x1000:ac9d
1000:ac9a  80ec20               SUB AH,0x20
1000:ac9d  38e0                 CMP AL,AH
1000:ac9f  750a                 JNZ 0x1000:acab
1000:aca1  3c00                 CMP AL,0x0
1000:aca3  7406                 JZ 0x1000:acab
1000:aca5  6646                 INC ESI
1000:aca7  6647                 INC EDI
1000:aca9  ebd5                 JMP 0x1000:ac80
1000:acab  0f95c0               SETNZ AL
1000:acae  7602                 JBE 0x1000:acb2
1000:acb0  f6d8                 NEG AL
1000:acb2  1f                   POP DS
1000:acb3  84c0                 TEST AL,AL
1000:acb5  750f                 JNZ 0x1000:acc6
1000:acb7  ba8080               MOV DX,0x8080
1000:acba  30e4                 XOR AH,AH
1000:acbc  8d66f8               LEA SP,[BP + -0x8]
1000:acbf  5f                   POP DI
1000:acc0  5e                   POP SI
1000:acc1  59                   POP CX
1000:acc2  5b                   POP BX
1000:acc3  5d                   POP BP
1000:acc4  4d                   DEC BP
1000:acc5  cb                   RETF
1000:acc6  8d76d6               LEA SI,[BP + -0x2a]
1000:acc9  8cd2                 MOV DX,SS
1000:accb  8d7ee6               LEA DI,[BP + -0x1a]
1000:acce  8ec2                 MOV DX,ES
1000:acd0  6681e7ffff0000       AND EDI,0xffff
1000:acd7  1e                   PUSH DS
1000:acd8  8eda                 MOV DX,DS
1000:acda  6681e6ffff0000       AND ESI,0xffff
1000:ace1  678a06               MOV AL,byte ptr [ESI]
1000:ace4  678a27               MOV AH,byte ptr [EDI]
1000:ace7  3c61                 CMP AL,0x61
1000:ace9  7206                 JC 0x1000:acf1
1000:aceb  3c7a                 CMP AL,0x7a
1000:aced  7702                 JA 0x1000:acf1
1000:acef  2c20                 SUB AL,0x20
1000:acf1  80fc61               CMP AH,0x61
1000:acf4  7208                 JC 0x1000:acfe
1000:acf6  80fc7a               CMP AH,0x7a
1000:acf9  7703                 JA 0x1000:acfe
1000:acfb  80ec20               SUB AH,0x20
1000:acfe  38e0                 CMP AL,AH
1000:ad00  750a                 JNZ 0x1000:ad0c
1000:ad02  3c00                 CMP AL,0x0
1000:ad04  7406                 JZ 0x1000:ad0c
1000:ad06  6646                 INC ESI
1000:ad08  6647                 INC EDI
1000:ad0a  ebd5                 JMP 0x1000:ace1
1000:ad0c  0f95c0               SETNZ AL
1000:ad0f  7602                 JBE 0x1000:ad13
1000:ad11  f6d8                 NEG AL
1000:ad13  1f                   POP DS
1000:ad14  84c0                 TEST AL,AL
1000:ad16  750f                 JNZ 0x1000:ad27
1000:ad18  ba4080               MOV DX,0x8040
1000:ad1b  30e4                 XOR AH,AH
1000:ad1d  8d66f8               LEA SP,[BP + -0x8]
1000:ad20  5f                   POP DI
1000:ad21  5e                   POP SI
1000:ad22  59                   POP CX
1000:ad23  5b                   POP BX
1000:ad24  5d                   POP BP
1000:ad25  4d                   DEC BP
1000:ad26  cb                   RETF
1000:ad27  ba0080               MOV DX,0x8000
1000:ad2a  31c0                 XOR AX,AX
1000:ad2c  8d66f8               LEA SP,[BP + -0x8]
1000:ad2f  5f                   POP DI
1000:ad30  5e                   POP SI
1000:ad31  59                   POP CX
1000:ad32  5b                   POP BX
1000:ad33  5d                   POP BP
1000:ad34  4d                   DEC BP
1000:ad35  cb                   RETF
; undefined 10 bytes at 1000:ad36
switchD_1000:ae08::switchdataD_1000:ad40:
1000:ad40  uint AE0Dh
1000:ad42  uint AEDDh
1000:ad44  uint AF89h
1000:ad46  uint B048h
1000:ad48  uint B06Dh
1000:ad4a  uint B092h
1000:ad4c  uint B0A9h
1000:ad4e  uint B0C0h
1000:ad50  uint B0D7h
1000:ad52  uint B0EEh
1000:ad54  uint B1EBh
1000:ad56  uint B105h
1000:ad58  uint B11Ch
1000:ad5a  uint B133h
1000:ad5c  uint B178h
1000:ad5e  uint B161h
1000:ad60  uint B14Ah
1000:ad62  uint B1D4h
1000:ad64  uint B1BDh
1000:ad66  uint B18Fh
1000:ad68  uint B25Eh
1000:ad6a  uint B247h
1000:ad6c  uint B230h
1000:ad6e  uint B219h
1000:ad70  uint B202h
1000:ad72  uint B1A6h
1000:ad74  uint B275h
1000:ad76  uint B28Ch
1000:ad78  uint B2A2h
1000:ad7a  uint B2B8h
1000:ad7c  uint B2CEh
1000:ad7e  uint B2E4h
1000:ad80  uint B2FAh

; ==== FUNCTION FUN_1000_ad82 entry=1000:ad82 sig=undefined FUN_1000_ad82(void)
1000:ad82  89c0                 MOV AX,AX

; ==== FUNCTION _CSMACKLINGO_IMOADRXLINGO_CALL entry=1000:ad84 sig=uint __cdecl16far _CSMACKLINGO_IMOADRXLINGO_CALL(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
1000:ad84  1e                   PUSH DS
1000:ad85  58                   POP AX
1000:ad86  90                   NOP
1000:ad87  45                   INC BP
1000:ad88  55                   PUSH BP
1000:ad89  89e5                 MOV BP,SP
1000:ad8b  1e                   PUSH DS
1000:ad8c  8ed8                 MOV AX,DS
1000:ad8e  56                   PUSH SI
1000:ad8f  57                   PUSH DI
1000:ad90  83ec0a               SUB SP,0xa
1000:ad93  8b7606               MOV SI,word ptr [BP + 0x6]
1000:ad96  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:ad99  31d2                 XOR DX,DX
1000:ad9b  8e4608               MOV ES,word ptr [BP + 0x8]
1000:ad9e  8956f0               MOV word ptr [BP + -0x10],DX
1000:ada1  8956f2               MOV word ptr [BP + -0xe],DX
1000:ada4  8956f6               MOV word ptr [BP + -0xa],DX
1000:ada7  26c45c04             LES BX,ES:[SI + 0x4]
1000:adab  8956f8               MOV word ptr [BP + -0x8],DX
1000:adae  268b4f0a             MOV CX,word ptr ES:[BX + 0xa]
1000:adb2  268b5708             MOV DX,word ptr ES:[BX + 0x8]
1000:adb6  8ec1                 MOV CX,ES
1000:adb8  89d3                 MOV BX,DX
1000:adba  16                   PUSH SS
1000:adbb  268b1f               MOV BX,word ptr ES:[BX]
1000:adbe  895ef4               MOV word ptr [BP + -0xc],BX
1000:adc1  89d3                 MOV BX,DX
1000:adc3  8d56f0               LEA DX,[BP + -0x10]
1000:adc6  52                   PUSH DX
1000:adc7  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:adcb  680810               PUSH 0x1008
1000:adce  8ec0                 MOV AX,ES
1000:add0  687001               PUSH 0x170
1000:add3  89da                 MOV DX,BX
1000:add5  51                   PUSH CX
1000:add6  8b5ef4               MOV BX,word ptr [BP + -0xc]
1000:add9  52                   PUSH DX
1000:adda  26ff1f               CALLF [BX]
1000:addd  83c40c               ADD SP,0xc
1000:ade0  85d2                 TEST DX,DX
1000:ade2  0f854705             JNZ 0x1000:b32d
1000:ade6  85c0                 TEST AX,AX
1000:ade8  0f854105             JNZ 0x1000:b32d
1000:adec  8e460c               MOV ES,word ptr [BP + 0xc]
1000:adef  268b550a             MOV DX,word ptr ES:[DI + 0xa]
1000:adf3  268b4508             MOV AX,word ptr ES:[DI + 0x8]
1000:adf7  85d2                 TEST DX,DX
1000:adf9  0f850b05             JNZ 0x1000:b308
1000:adfd  3d2000               CMP AX,0x20
1000:ae00  0f870405             JA 0x1000:b308
1000:ae04  89c3                 MOV BX,AX
1000:ae06  01c3                 ADD BX,AX
switchD_1000:ae08::switchD:
1000:ae08  2effa740ad           JMP word ptr CS:[BX + 0xad40]
switchD_1000:ae08::caseD_0:
1000:ae0d  8e4608               MOV ES,word ptr [BP + 0x8]
1000:ae10  26c45c04             LES BX,ES:[SI + 0x4]
1000:ae14  26c6878c001b         MOV byte ptr ES:[BX + 0x8c],0x1b
1000:ae1a  8e4608               MOV ES,word ptr [BP + 0x8]
1000:ae1d  26c47c04             LES DI,ES:[SI + 0x4]
1000:ae21  26c745480000         MOV word ptr ES:[DI + 0x48],0x0
1000:ae27  26c7454a0000         MOV word ptr ES:[DI + 0x4a],0x0
1000:ae2d  8e4608               MOV ES,word ptr [BP + 0x8]
1000:ae30  26c45c04             LES BX,ES:[SI + 0x4]
1000:ae34  26c747760000         MOV word ptr ES:[BX + 0x76],0x0
1000:ae3a  8e4608               MOV ES,word ptr [BP + 0x8]
1000:ae3d  26c47c04             LES DI,ES:[SI + 0x4]
1000:ae41  26c7453c0000         MOV word ptr ES:[DI + 0x3c],0x0
1000:ae47  26c7453e0000         MOV word ptr ES:[DI + 0x3e],0x0
1000:ae4d  8e4608               MOV ES,word ptr [BP + 0x8]
1000:ae50  26c47c04             LES DI,ES:[SI + 0x4]
1000:ae54  26c745440000         MOV word ptr ES:[DI + 0x44],0x0
1000:ae5a  26c745460000         MOV word ptr ES:[DI + 0x46],0x0
1000:ae60  8e4608               MOV ES,word ptr [BP + 0x8]
1000:ae63  26c45c04             LES BX,ES:[SI + 0x4]
1000:ae67  26c747400000         MOV word ptr ES:[BX + 0x40],0x0
1000:ae6d  26c747420000         MOV word ptr ES:[BX + 0x42],0x0
1000:ae73  8e4608               MOV ES,word ptr [BP + 0x8]
1000:ae76  26c45c04             LES BX,ES:[SI + 0x4]
1000:ae7a  26c747540000         MOV word ptr ES:[BX + 0x54],0x0
1000:ae80  26c747560080         MOV word ptr ES:[BX + 0x56],0x8000
1000:ae86  8e4608               MOV ES,word ptr [BP + 0x8]
1000:ae89  26c45c04             LES BX,ES:[SI + 0x4]
1000:ae8d  26c747580000         MOV word ptr ES:[BX + 0x58],0x0
1000:ae93  8e4608               MOV ES,word ptr [BP + 0x8]
1000:ae96  26c45c04             LES BX,ES:[SI + 0x4]
1000:ae9a  26c7475a0000         MOV word ptr ES:[BX + 0x5a],0x0
1000:aea0  8e4608               MOV ES,word ptr [BP + 0x8]
1000:aea3  26c45c04             LES BX,ES:[SI + 0x4]
1000:aea7  26c7477e0000         MOV word ptr ES:[BX + 0x7e],0x0
1000:aead  8e4608               MOV ES,word ptr [BP + 0x8]
1000:aeb0  26c45c04             LES BX,ES:[SI + 0x4]
1000:aeb4  26c7477c0000         MOV word ptr ES:[BX + 0x7c],0x0
1000:aeba  8e4608               MOV ES,word ptr [BP + 0x8]
1000:aebd  26c47c04             LES DI,ES:[SI + 0x4]
1000:aec1  26c745640000         MOV word ptr ES:[DI + 0x64],0x0
1000:aec7  26c745660000         MOV word ptr ES:[DI + 0x66],0x0
1000:aecd  8e4608               MOV ES,word ptr [BP + 0x8]
1000:aed0  26c45c04             LES BX,ES:[SI + 0x4]
1000:aed4  26c687ee0000         MOV byte ptr ES:[BX + 0xee],0x0
1000:aeda  e93704               JMP 0x1000:b314
switchD_1000:ae08::caseD_1:
1000:aedd  8e4608               MOV ES,word ptr [BP + 0x8]
1000:aee0  26c45c04             LES BX,ES:[SI + 0x4]
1000:aee4  26c6878c001b         MOV byte ptr ES:[BX + 0x8c],0x1b
1000:aeea  8e4608               MOV ES,word ptr [BP + 0x8]
1000:aeed  26c45c04             LES BX,ES:[SI + 0x4]
1000:aef1  26c747480000         MOV word ptr ES:[BX + 0x48],0x0
1000:aef7  26c7474a0000         MOV word ptr ES:[BX + 0x4a],0x0
1000:aefd  8e4608               MOV ES,word ptr [BP + 0x8]
1000:af00  26c45c04             LES BX,ES:[SI + 0x4]
1000:af04  26c747760000         MOV word ptr ES:[BX + 0x76],0x0
1000:af0a  8e4608               MOV ES,word ptr [BP + 0x8]
1000:af0d  26c45c04             LES BX,ES:[SI + 0x4]
1000:af11  26c747540000         MOV word ptr ES:[BX + 0x54],0x0
1000:af17  26c747560080         MOV word ptr ES:[BX + 0x56],0x8000
1000:af1d  8e4608               MOV ES,word ptr [BP + 0x8]
1000:af20  26c45c04             LES BX,ES:[SI + 0x4]
1000:af24  26c747580000         MOV word ptr ES:[BX + 0x58],0x0
1000:af2a  8e4608               MOV ES,word ptr [BP + 0x8]
1000:af2d  26c45c04             LES BX,ES:[SI + 0x4]
1000:af31  26c7475a0000         MOV word ptr ES:[BX + 0x5a],0x0
1000:af37  8e4608               MOV ES,word ptr [BP + 0x8]
1000:af3a  26c45c04             LES BX,ES:[SI + 0x4]
1000:af3e  26c7477c0000         MOV word ptr ES:[BX + 0x7c],0x0
1000:af44  8e4608               MOV ES,word ptr [BP + 0x8]
1000:af47  26c45c04             LES BX,ES:[SI + 0x4]
1000:af4b  26c687ee0000         MOV byte ptr ES:[BX + 0xee],0x0
1000:af51  8e4608               MOV ES,word ptr [BP + 0x8]
1000:af54  26c45c04             LES BX,ES:[SI + 0x4]
1000:af58  26c747640000         MOV word ptr ES:[BX + 0x64],0x0
1000:af5e  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:af61  26c747660000         MOV word ptr ES:[BX + 0x66],0x0
1000:af67  8e4608               MOV ES,word ptr [BP + 0x8]
1000:af6a  8b5608               MOV DX,word ptr [BP + 0x8]
1000:af6d  26c45c04             LES BX,ES:[SI + 0x4]
1000:af71  89f0                 MOV AX,SI
1000:af73  26c747780000         MOV word ptr ES:[BX + 0x78],0x0
1000:af79  89fb                 MOV BX,DI
1000:af7b  0e                   PUSH CS
1000:af7c  3ee8b0e0             CALL 0x1000:9030
1000:af80  8946f6               MOV word ptr [BP + -0xa],AX
1000:af83  8956f8               MOV word ptr [BP + -0x8],DX
1000:af86  e98b03               JMP 0x1000:b314
switchD_1000:ae08::caseD_2:
1000:af89  8e4608               MOV ES,word ptr [BP + 0x8]
1000:af8c  26c45c04             LES BX,ES:[SI + 0x4]
1000:af90  26c6878c001b         MOV byte ptr ES:[BX + 0x8c],0x1b
1000:af96  8e4608               MOV ES,word ptr [BP + 0x8]
1000:af99  26c45c04             LES BX,ES:[SI + 0x4]
1000:af9d  26c747480000         MOV word ptr ES:[BX + 0x48],0x0
1000:afa3  26c7474a0000         MOV word ptr ES:[BX + 0x4a],0x0
1000:afa9  8e4608               MOV ES,word ptr [BP + 0x8]
1000:afac  26c45c04             LES BX,ES:[SI + 0x4]
1000:afb0  26c747760000         MOV word ptr ES:[BX + 0x76],0x0
1000:afb6  8e4608               MOV ES,word ptr [BP + 0x8]
1000:afb9  26c45c04             LES BX,ES:[SI + 0x4]
1000:afbd  26c747440000         MOV word ptr ES:[BX + 0x44],0x0
1000:afc3  26c747460000         MOV word ptr ES:[BX + 0x46],0x0
1000:afc9  8e4608               MOV ES,word ptr [BP + 0x8]
1000:afcc  26c45c04             LES BX,ES:[SI + 0x4]
1000:afd0  26c747540000         MOV word ptr ES:[BX + 0x54],0x0
1000:afd6  26c747560080         MOV word ptr ES:[BX + 0x56],0x8000
1000:afdc  8e4608               MOV ES,word ptr [BP + 0x8]
1000:afdf  26c45c04             LES BX,ES:[SI + 0x4]
1000:afe3  26c747580000         MOV word ptr ES:[BX + 0x58],0x0
1000:afe9  8e4608               MOV ES,word ptr [BP + 0x8]
1000:afec  26c45c04             LES BX,ES:[SI + 0x4]
1000:aff0  26c7475a0000         MOV word ptr ES:[BX + 0x5a],0x0
1000:aff6  8e4608               MOV ES,word ptr [BP + 0x8]
1000:aff9  26c45c04             LES BX,ES:[SI + 0x4]
1000:affd  26c7477c0000         MOV word ptr ES:[BX + 0x7c],0x0
1000:b003  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b006  26c45c04             LES BX,ES:[SI + 0x4]
1000:b00a  26c687ee0000         MOV byte ptr ES:[BX + 0xee],0x0
1000:b010  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b013  26c45c04             LES BX,ES:[SI + 0x4]
1000:b017  26c747640200         MOV word ptr ES:[BX + 0x64],0x2
1000:b01d  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:b020  26c747660000         MOV word ptr ES:[BX + 0x66],0x0
1000:b026  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b029  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b02c  26c45c04             LES BX,ES:[SI + 0x4]
1000:b030  89f0                 MOV AX,SI
1000:b032  26c747780100         MOV word ptr ES:[BX + 0x78],0x1
1000:b038  89fb                 MOV BX,DI
1000:b03a  0e                   PUSH CS
1000:b03b  e8f2df               CALL 0x1000:9030
1000:b03e  90                   NOP
1000:b03f  8946f6               MOV word ptr [BP + -0xa],AX
1000:b042  8956f8               MOV word ptr [BP + -0x8],DX
1000:b045  e9cc02               JMP 0x1000:b314
switchD_1000:ae08::caseD_3:
1000:b048  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b04b  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:b04e  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b051  26c45c04             LES BX,ES:[SI + 0x4]
1000:b055  89f0                 MOV AX,SI
1000:b057  26c747780000         MOV word ptr ES:[BX + 0x78],0x0
1000:b05d  89fb                 MOV BX,DI
1000:b05f  0e                   PUSH CS
1000:b060  3ee8ecd2             CALL 0x1000:8350
1000:b064  8946f6               MOV word ptr [BP + -0xa],AX
1000:b067  8956f8               MOV word ptr [BP + -0x8],DX
1000:b06a  e9a702               JMP 0x1000:b314
switchD_1000:ae08::caseD_4:
1000:b06d  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b070  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:b073  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b076  26c45c04             LES BX,ES:[SI + 0x4]
1000:b07a  89f0                 MOV AX,SI
1000:b07c  26c747780100         MOV word ptr ES:[BX + 0x78],0x1
1000:b082  89fb                 MOV BX,DI
1000:b084  0e                   PUSH CS
1000:b085  e8c8d2               CALL 0x1000:8350
1000:b088  90                   NOP
1000:b089  8946f6               MOV word ptr [BP + -0xa],AX
1000:b08c  8956f8               MOV word ptr [BP + -0x8],DX
1000:b08f  e98202               JMP 0x1000:b314
switchD_1000:ae08::caseD_5:
1000:b092  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b095  89fb                 MOV BX,DI
1000:b097  8cc1                 MOV CX,ES
1000:b099  89f0                 MOV AX,SI
1000:b09b  0e                   PUSH CS
1000:b09c  3ee860bd             CALL 0x1000:6e00
1000:b0a0  8946f6               MOV word ptr [BP + -0xa],AX
1000:b0a3  8956f8               MOV word ptr [BP + -0x8],DX
1000:b0a6  e96b02               JMP 0x1000:b314
switchD_1000:ae08::caseD_6:
1000:b0a9  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b0ac  89fb                 MOV BX,DI
1000:b0ae  8cc1                 MOV CX,ES
1000:b0b0  89f0                 MOV AX,SI
1000:b0b2  0e                   PUSH CS
1000:b0b3  e84abf               CALL 0x1000:7000
1000:b0b6  90                   NOP
1000:b0b7  8946f6               MOV word ptr [BP + -0xa],AX
1000:b0ba  8956f8               MOV word ptr [BP + -0x8],DX
1000:b0bd  e95402               JMP 0x1000:b314
switchD_1000:ae08::caseD_7:
1000:b0c0  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b0c3  89fb                 MOV BX,DI
1000:b0c5  8cc1                 MOV CX,ES
1000:b0c7  89f0                 MOV AX,SI
1000:b0c9  0e                   PUSH CS
1000:b0ca  3ee83296             CALL 0x1000:4700
1000:b0ce  8946f6               MOV word ptr [BP + -0xa],AX
1000:b0d1  8956f8               MOV word ptr [BP + -0x8],DX
1000:b0d4  e93d02               JMP 0x1000:b314
switchD_1000:ae08::caseD_8:
1000:b0d7  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b0da  89fb                 MOV BX,DI
1000:b0dc  8cc1                 MOV CX,ES
1000:b0de  89f0                 MOV AX,SI
1000:b0e0  0e                   PUSH CS
1000:b0e1  e89c97               CALL 0x1000:4880
1000:b0e4  90                   NOP
1000:b0e5  8946f6               MOV word ptr [BP + -0xa],AX
1000:b0e8  8956f8               MOV word ptr [BP + -0x8],DX
1000:b0eb  e92602               JMP 0x1000:b314
switchD_1000:ae08::caseD_9:
1000:b0ee  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b0f1  89fb                 MOV BX,DI
1000:b0f3  8cc1                 MOV CX,ES
1000:b0f5  89f0                 MOV AX,SI
1000:b0f7  0e                   PUSH CS
1000:b0f8  3ee80495             CALL 0x1000:4600
1000:b0fc  8946f6               MOV word ptr [BP + -0xa],AX
1000:b0ff  8956f8               MOV word ptr [BP + -0x8],DX
1000:b102  e90f02               JMP 0x1000:b314
switchD_1000:ae08::caseD_b:
1000:b105  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b108  89fb                 MOV BX,DI
1000:b10a  8cc1                 MOV CX,ES
1000:b10c  89f0                 MOV AX,SI
1000:b10e  0e                   PUSH CS
1000:b10f  e88ea2               CALL 0x1000:53a0
1000:b112  90                   NOP
1000:b113  8946f6               MOV word ptr [BP + -0xa],AX
1000:b116  8956f8               MOV word ptr [BP + -0x8],DX
1000:b119  e9f801               JMP 0x1000:b314
switchD_1000:ae08::caseD_c:
1000:b11c  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b11f  89fb                 MOV BX,DI
1000:b121  8cc1                 MOV CX,ES
1000:b123  89f0                 MOV AX,SI
1000:b125  0e                   PUSH CS
1000:b126  3ee8c690             CALL 0x1000:41f0
1000:b12a  8946f6               MOV word ptr [BP + -0xa],AX
1000:b12d  8956f8               MOV word ptr [BP + -0x8],DX
1000:b130  e9e101               JMP 0x1000:b314
switchD_1000:ae08::caseD_d:
1000:b133  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b136  89fb                 MOV BX,DI
1000:b138  8cc1                 MOV CX,ES
1000:b13a  89f0                 MOV AX,SI
1000:b13c  0e                   PUSH CS
1000:b13d  e8409e               CALL 0x1000:4f80
1000:b140  90                   NOP
1000:b141  8946f6               MOV word ptr [BP + -0xa],AX
1000:b144  8956f8               MOV word ptr [BP + -0x8],DX
1000:b147  e9ca01               JMP 0x1000:b314
switchD_1000:ae08::caseD_10:
1000:b14a  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b14d  89fb                 MOV BX,DI
1000:b14f  8cc1                 MOV CX,ES
1000:b151  89f0                 MOV AX,SI
1000:b153  0e                   PUSH CS
1000:b154  3ee8089d             CALL 0x1000:4e60
1000:b158  8946f6               MOV word ptr [BP + -0xa],AX
1000:b15b  8956f8               MOV word ptr [BP + -0x8],DX
1000:b15e  e9b301               JMP 0x1000:b314
switchD_1000:ae08::caseD_f:
1000:b161  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b164  89fb                 MOV BX,DI
1000:b166  8cc1                 MOV CX,ES
1000:b168  89f0                 MOV AX,SI
1000:b16a  0e                   PUSH CS
1000:b16b  e8729a               CALL 0x1000:4be0
1000:b16e  90                   NOP
1000:b16f  8946f6               MOV word ptr [BP + -0xa],AX
1000:b172  8956f8               MOV word ptr [BP + -0x8],DX
1000:b175  e99c01               JMP 0x1000:b314
switchD_1000:ae08::caseD_e:
1000:b178  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b17b  89fb                 MOV BX,DI
1000:b17d  8cc1                 MOV CX,ES
1000:b17f  89f0                 MOV AX,SI
1000:b181  0e                   PUSH CS
1000:b182  3ee80699             CALL 0x1000:4a8c
1000:b186  8946f6               MOV word ptr [BP + -0xa],AX
1000:b189  8956f8               MOV word ptr [BP + -0x8],DX
1000:b18c  e98501               JMP 0x1000:b314
switchD_1000:ae08::caseD_13:
1000:b18f  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b192  89fb                 MOV BX,DI
1000:b194  8cc1                 MOV CX,ES
1000:b196  89f0                 MOV AX,SI
1000:b198  0e                   PUSH CS
1000:b199  e894ab               CALL 0x1000:5d30
1000:b19c  90                   NOP
1000:b19d  8946f6               MOV word ptr [BP + -0xa],AX
1000:b1a0  8956f8               MOV word ptr [BP + -0x8],DX
1000:b1a3  e96e01               JMP 0x1000:b314
switchD_1000:ae08::caseD_19:
1000:b1a6  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b1a9  89fb                 MOV BX,DI
1000:b1ab  8cc1                 MOV CX,ES
1000:b1ad  89f0                 MOV AX,SI
1000:b1af  0e                   PUSH CS
1000:b1b0  3ee87cdf             CALL 0x1000:9130
1000:b1b4  8946f6               MOV word ptr [BP + -0xa],AX
1000:b1b7  8956f8               MOV word ptr [BP + -0x8],DX
1000:b1ba  e95701               JMP 0x1000:b314
switchD_1000:ae08::caseD_12:
1000:b1bd  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b1c0  89fb                 MOV BX,DI
1000:b1c2  8cc1                 MOV CX,ES
1000:b1c4  89f0                 MOV AX,SI
1000:b1c6  0e                   PUSH CS
1000:b1c7  e8b6a2               CALL 0x1000:5480
1000:b1ca  90                   NOP
1000:b1cb  8946f6               MOV word ptr [BP + -0xa],AX
1000:b1ce  8956f8               MOV word ptr [BP + -0x8],DX
1000:b1d1  e94001               JMP 0x1000:b314
switchD_1000:ae08::caseD_11:
1000:b1d4  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b1d7  89fb                 MOV BX,DI
1000:b1d9  8cc1                 MOV CX,ES
1000:b1db  89f0                 MOV AX,SI
1000:b1dd  0e                   PUSH CS
1000:b1de  3ee80e9b             CALL 0x1000:4cf0
1000:b1e2  8946f6               MOV word ptr [BP + -0xa],AX
1000:b1e5  8956f8               MOV word ptr [BP + -0x8],DX
1000:b1e8  e92901               JMP 0x1000:b314
switchD_1000:ae08::caseD_a:
1000:b1eb  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b1ee  89fb                 MOV BX,DI
1000:b1f0  8cc1                 MOV CX,ES
1000:b1f2  89f0                 MOV AX,SI
1000:b1f4  0e                   PUSH CS
1000:b1f5  e8e8ba               CALL 0x1000:6ce0
1000:b1f8  90                   NOP
1000:b1f9  8946f6               MOV word ptr [BP + -0xa],AX
1000:b1fc  8956f8               MOV word ptr [BP + -0x8],DX
1000:b1ff  e91201               JMP 0x1000:b314
switchD_1000:ae08::caseD_18:
1000:b202  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b205  89fb                 MOV BX,DI
1000:b207  8cc1                 MOV CX,ES
1000:b209  89f0                 MOV AX,SI
1000:b20b  0e                   PUSH CS
1000:b20c  3ee8e0b9             CALL 0x1000:6bf0
1000:b210  8946f6               MOV word ptr [BP + -0xa],AX
1000:b213  8956f8               MOV word ptr [BP + -0x8],DX
1000:b216  e9fb00               JMP 0x1000:b314
switchD_1000:ae08::caseD_17:
1000:b219  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b21c  89fb                 MOV BX,DI
1000:b21e  8cc1                 MOV CX,ES
1000:b220  89f0                 MOV AX,SI
1000:b222  0e                   PUSH CS
1000:b223  e83ab9               CALL 0x1000:6b60
1000:b226  90                   NOP
1000:b227  8946f6               MOV word ptr [BP + -0xa],AX
1000:b22a  8956f8               MOV word ptr [BP + -0x8],DX
1000:b22d  e9e400               JMP 0x1000:b314
switchD_1000:ae08::caseD_16:
1000:b230  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b233  89fb                 MOV BX,DI
1000:b235  8cc1                 MOV CX,ES
1000:b237  89f0                 MOV AX,SI
1000:b239  0e                   PUSH CS
1000:b23a  3ee892b8             CALL 0x1000:6ad0
1000:b23e  8946f6               MOV word ptr [BP + -0xa],AX
1000:b241  8956f8               MOV word ptr [BP + -0x8],DX
1000:b244  e9cd00               JMP 0x1000:b314
switchD_1000:ae08::caseD_15:
1000:b247  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b24a  89fb                 MOV BX,DI
1000:b24c  8cc1                 MOV CX,ES
1000:b24e  89f0                 MOV AX,SI
1000:b250  0e                   PUSH CS
1000:b251  e8ecb7               CALL 0x1000:6a40
1000:b254  90                   NOP
1000:b255  8946f6               MOV word ptr [BP + -0xa],AX
1000:b258  8956f8               MOV word ptr [BP + -0x8],DX
1000:b25b  e9b600               JMP 0x1000:b314
switchD_1000:ae08::caseD_14:
1000:b25e  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b261  89fb                 MOV BX,DI
1000:b263  8cc1                 MOV CX,ES
1000:b265  89f0                 MOV AX,SI
1000:b267  0e                   PUSH CS
1000:b268  3ee844b7             CALL 0x1000:69b0
1000:b26c  8946f6               MOV word ptr [BP + -0xa],AX
1000:b26f  8956f8               MOV word ptr [BP + -0x8],DX
1000:b272  e99f00               JMP 0x1000:b314
switchD_1000:ae08::caseD_1a:
1000:b275  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b278  89fb                 MOV BX,DI
1000:b27a  8cc1                 MOV CX,ES
1000:b27c  89f0                 MOV AX,SI
1000:b27e  0e                   PUSH CS
1000:b27f  e8968e               CALL 0x1000:4118
1000:b282  90                   NOP
1000:b283  8946f6               MOV word ptr [BP + -0xa],AX
1000:b286  8956f8               MOV word ptr [BP + -0x8],DX
1000:b289  e98800               JMP 0x1000:b314
switchD_1000:ae08::caseD_1b:
1000:b28c  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b28f  89fb                 MOV BX,DI
1000:b291  8cc1                 MOV CX,ES
1000:b293  89f0                 MOV AX,SI
1000:b295  0e                   PUSH CS
1000:b296  3ee846b6             CALL 0x1000:68e0
1000:b29a  8946f6               MOV word ptr [BP + -0xa],AX
1000:b29d  8956f8               MOV word ptr [BP + -0x8],DX
1000:b2a0  eb72                 JMP 0x1000:b314
switchD_1000:ae08::caseD_1c:
1000:b2a2  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b2a5  89fb                 MOV BX,DI
1000:b2a7  8cc1                 MOV CX,ES
1000:b2a9  89f0                 MOV AX,SI
1000:b2ab  0e                   PUSH CS
1000:b2ac  3ee860b5             CALL 0x1000:6810
1000:b2b0  8946f6               MOV word ptr [BP + -0xa],AX
1000:b2b3  8956f8               MOV word ptr [BP + -0x8],DX
1000:b2b6  eb5c                 JMP 0x1000:b314
switchD_1000:ae08::caseD_1d:
1000:b2b8  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b2bb  89fb                 MOV BX,DI
1000:b2bd  8cc1                 MOV CX,ES
1000:b2bf  89f0                 MOV AX,SI
1000:b2c1  0e                   PUSH CS
1000:b2c2  3ee85ab4             CALL 0x1000:6720
1000:b2c6  8946f6               MOV word ptr [BP + -0xa],AX
1000:b2c9  8956f8               MOV word ptr [BP + -0x8],DX
1000:b2cc  eb46                 JMP 0x1000:b314
switchD_1000:ae08::caseD_1e:
1000:b2ce  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b2d1  89fb                 MOV BX,DI
1000:b2d3  8cc1                 MOV CX,ES
1000:b2d5  89f0                 MOV AX,SI
1000:b2d7  0e                   PUSH CS
1000:b2d8  3ee854b3             CALL 0x1000:6630
1000:b2dc  8946f6               MOV word ptr [BP + -0xa],AX
1000:b2df  8956f8               MOV word ptr [BP + -0x8],DX
1000:b2e2  eb30                 JMP 0x1000:b314
switchD_1000:ae08::caseD_1f:
1000:b2e4  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b2e7  89fb                 MOV BX,DI
1000:b2e9  8cc1                 MOV CX,ES
1000:b2eb  89f0                 MOV AX,SI
1000:b2ed  0e                   PUSH CS
1000:b2ee  3ee89eaf             CALL 0x1000:6290
1000:b2f2  8946f6               MOV word ptr [BP + -0xa],AX
1000:b2f5  8956f8               MOV word ptr [BP + -0x8],DX
1000:b2f8  eb1a                 JMP 0x1000:b314
switchD_1000:ae08::caseD_20:
1000:b2fa  be0a00               MOV SI,0xa
1000:b2fd  bf0480               MOV DI,0x8004
1000:b300  8976f6               MOV word ptr [BP + -0xa],SI
1000:b303  897ef8               MOV word ptr [BP + -0x8],DI
1000:b306  eb0c                 JMP 0x1000:b314
switchD_1000:ae08::default:
1000:b308  bbc90b               MOV BX,0xbc9
1000:b30b  b90480               MOV CX,0x8004
1000:b30e  895ef6               MOV word ptr [BP + -0xa],BX
1000:b311  894ef8               MOV word ptr [BP + -0x8],CX
1000:b314  8e46f2               MOV ES,word ptr [BP + -0xe]
1000:b317  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:b31a  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:b31d  50                   PUSH AX
1000:b31e  268b37               MOV SI,word ptr ES:[BX]
1000:b321  53                   PUSH BX
1000:b322  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:b326  26ff5c08             CALLF [SI + 0x8]
1000:b32a  83c404               ADD SP,0x4
1000:b32d  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:b330  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:b333  8d66fa               LEA SP,[BP + -0x6]
1000:b336  5f                   POP DI
1000:b337  5e                   POP SI
1000:b338  1f                   POP DS
1000:b339  5d                   POP BP
1000:b33a  4d                   DEC BP
1000:b33b  cb                   RETF
; undefined 4 bytes at 1000:b33c

; ==== FUNCTION FUN_1000_b340 entry=1000:b340 sig=undefined2 __cdecl16far FUN_1000_b340(void)
1000:b340  45                   INC BP
1000:b341  55                   PUSH BP
1000:b342  89e5                 MOV BP,SP
1000:b344  53                   PUSH BX
1000:b345  51                   PUSH CX
1000:b346  56                   PUSH SI
1000:b347  57                   PUSH DI
1000:b348  83ec3e               SUB SP,0x3e
1000:b34b  89c6                 MOV SI,AX
1000:b34d  8956f6               MOV word ptr [BP + -0xa],DX
1000:b350  8ec2                 MOV DX,ES
1000:b352  16                   PUSH SS
1000:b353  8d56ec               LEA DX,[BP + -0x14]
1000:b356  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:b35a  52                   PUSH DX
1000:b35b  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:b35f  680810               PUSH 0x1008
1000:b362  268b7f08             MOV DI,word ptr ES:[BX + 0x8]
1000:b366  268b4f0a             MOV CX,word ptr ES:[BX + 0xa]
1000:b36a  688002               PUSH 0x280
1000:b36d  8ec1                 MOV CX,ES
1000:b36f  51                   PUSH CX
1000:b370  268b1d               MOV BX,word ptr ES:[DI]
1000:b373  57                   PUSH DI
1000:b374  268e4502             MOV ES,word ptr ES:[DI + 0x2]
1000:b378  26ff1f               CALLF [BX]
1000:b37b  83c40c               ADD SP,0xc
1000:b37e  89c7                 MOV DI,AX
1000:b380  8956f4               MOV word ptr [BP + -0xc],DX
1000:b383  85d2                 TEST DX,DX
1000:b385  0f85e200             JNZ 0x1000:b46b
1000:b389  85c0                 TEST AX,AX
1000:b38b  0f85dc00             JNZ 0x1000:b46b
1000:b38f  8d56e8               LEA DX,[BP + -0x18]
1000:b392  16                   PUSH SS
1000:b393  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:b396  52                   PUSH DX
1000:b397  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:b39b  1e                   PUSH DS
1000:b39c  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:b3a0  689a11               PUSH 0x119a
1000:b3a3  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:b3a7  268b7f24             MOV DI,word ptr ES:[BX + 0x24]
1000:b3ab  51                   PUSH CX
1000:b3ac  8ec1                 MOV CX,ES
1000:b3ae  57                   PUSH DI
1000:b3af  26c41d               LES BX,ES:[DI]
1000:b3b2  26ff5f20             CALLF [BX + 0x20]
1000:b3b6  83c40c               ADD SP,0xc
1000:b3b9  89c7                 MOV DI,AX
1000:b3bb  8956f4               MOV word ptr [BP + -0xc],DX
1000:b3be  85d2                 TEST DX,DX
1000:b3c0  0f858e00             JNZ 0x1000:b452
1000:b3c4  85c0                 TEST AX,AX
1000:b3c6  0f858800             JNZ 0x1000:b452
1000:b3ca  8e46ee               MOV ES,word ptr [BP + -0x12]
1000:b3cd  8d56dc               LEA DX,[BP + -0x24]
1000:b3d0  16                   PUSH SS
1000:b3d1  8b5eec               MOV BX,word ptr [BP + -0x14]
1000:b3d4  52                   PUSH DX
1000:b3d5  268b3f               MOV DI,word ptr ES:[BX]
1000:b3d8  8b56ea               MOV DX,word ptr [BP + -0x16]
1000:b3db  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:b3df  52                   PUSH DX
1000:b3e0  8b5ee8               MOV BX,word ptr [BP + -0x18]
1000:b3e3  53                   PUSH BX
1000:b3e4  8b4eee               MOV CX,word ptr [BP + -0x12]
1000:b3e7  51                   PUSH CX
1000:b3e8  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:b3eb  50                   PUSH AX
1000:b3ec  26ff5d0c             CALLF [DI + 0xc]
1000:b3f0  83c40c               ADD SP,0xc
1000:b3f3  89c7                 MOV DI,AX
1000:b3f5  8956f4               MOV word ptr [BP + -0xc],DX
1000:b3f8  85d2                 TEST DX,DX
1000:b3fa  7556                 JNZ 0x1000:b452
1000:b3fc  85c0                 TEST AX,AX
1000:b3fe  7552                 JNZ 0x1000:b452
1000:b400  8d56e4               LEA DX,[BP + -0x1c]
1000:b403  16                   PUSH SS
1000:b404  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:b407  52                   PUSH DX
1000:b408  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:b40c  8d56dc               LEA DX,[BP + -0x24]
1000:b40f  16                   PUSH SS
1000:b410  268e4406             MOV ES,word ptr ES:[SI + 0x6]
1000:b414  52                   PUSH DX
1000:b415  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:b419  268b7f24             MOV DI,word ptr ES:[BX + 0x24]
1000:b41d  51                   PUSH CX
1000:b41e  8ec1                 MOV CX,ES
1000:b420  57                   PUSH DI
1000:b421  26c41d               LES BX,ES:[DI]
1000:b424  26ff5f34             CALLF [BX + 0x34]
1000:b428  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:b42b  83c40c               ADD SP,0xc
1000:b42e  8956f4               MOV word ptr [BP + -0xc],DX
1000:b431  8d56dc               LEA DX,[BP + -0x24]
1000:b434  16                   PUSH SS
1000:b435  26c45c04             LES BX,ES:[SI + 0x4]
1000:b439  52                   PUSH DX
1000:b43a  268b4f26             MOV CX,word ptr ES:[BX + 0x26]
1000:b43e  268b7724             MOV SI,word ptr ES:[BX + 0x24]
1000:b442  51                   PUSH CX
1000:b443  8ec1                 MOV CX,ES
1000:b445  56                   PUSH SI
1000:b446  26c41c               LES BX,ES:[SI]
1000:b449  89c7                 MOV DI,AX
1000:b44b  26ff5f30             CALLF [BX + 0x30]
1000:b44f  83c408               ADD SP,0x8
1000:b452  c45eec               LES BX,[BP + -0x14]
1000:b455  8b56ee               MOV DX,word ptr [BP + -0x12]
1000:b458  8b76ec               MOV SI,word ptr [BP + -0x14]
1000:b45b  52                   PUSH DX
1000:b45c  268b1f               MOV BX,word ptr ES:[BX]
1000:b45f  56                   PUSH SI
1000:b460  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:b464  26ff5f08             CALLF [BX + 0x8]
1000:b468  83c404               ADD SP,0x4
1000:b46b  837ef400             CMP word ptr [BP + -0xc],0x0
1000:b46f  0f859800             JNZ 0x1000:b50b
1000:b473  85ff                 TEST DI,DI
1000:b475  0f859200             JNZ 0x1000:b50b
1000:b479  8b46e6               MOV AX,word ptr [BP + -0x1a]
1000:b47c  0b46e4               OR AX,word ptr [BP + -0x1c]
1000:b47f  0f848800             JZ 0x1000:b50b
1000:b483  1e                   PUSH DS
1000:b484  68a611               PUSH 0x11a6
1000:b487  1e                   PUSH DS
1000:b488  68b411               PUSH 0x11b4
1000:b48b  1e                   PUSH DS
1000:b48c  8d56ba               LEA DX,[BP + -0x46]
1000:b48f  68c411               PUSH 0x11c4
1000:b492  a1df05               MOV AX,[0x5df]
1000:b495  16                   PUSH SS
1000:b496  8946f0               MOV word ptr [BP + -0x10],AX
1000:b499  52                   PUSH DX
1000:b49a  a1e105               MOV AX,[0x5e1]
1000:b49d  6a20                 PUSH 0x20
1000:b49f  8946f2               MOV word ptr [BP + -0xe],AX
1000:b4a2  9a24002010           CALLF 0x1020:0024
1000:b4a7  8cd0                 MOV AX,SS
1000:b4a9  8d76ba               LEA SI,[BP + -0x46]
1000:b4ac  8ec0                 MOV AX,ES
1000:b4ae  fc                   CLD
1000:b4af  6631c9               XOR ECX,ECX
1000:b4b2  6631db               XOR EBX,EBX
1000:b4b5  6631ff               XOR EDI,EDI
1000:b4b8  26ac                 LODSB ES:SI
1000:b4ba  3c2d                 CMP AL,0x2d
1000:b4bc  7518                 JNZ 0x1000:b4d6
1000:b4be  66bf01000000         MOV EDI,0x1
1000:b4c4  eb0e                 JMP 0x1000:b4d4
1000:b4c6  66b80a000000         MOV EAX,0xa
1000:b4cc  66f7e1               MUL ECX
1000:b4cf  67668d0c18           LEA ECX,[EAX + EBX*0x1]
1000:b4d4  26ac                 LODSB ES:SI
1000:b4d6  3c39                 CMP AL,0x39
1000:b4d8  770b                 JA 0x1000:b4e5
1000:b4da  3c30                 CMP AL,0x30
1000:b4dc  7207                 JC 0x1000:b4e5
1000:b4de  88c3                 MOV BL,AL
1000:b4e0  80eb30               SUB BL,0x30
1000:b4e3  ebe1                 JMP 0x1000:b4c6
1000:b4e5  66f7c701000000       TEST EDI,0x1
1000:b4ec  7403                 JZ 0x1000:b4f1
1000:b4ee  66f7d9               NEG ECX
1000:b4f1  660fb7c1             MOVZX EAX,CX
1000:b4f5  66c1e910             SHR ECX,0x10
1000:b4f9  8b56f2               MOV DX,word ptr [BP + -0xe]
1000:b4fc  8b5ef0               MOV BX,word ptr [BP + -0x10]
1000:b4ff  39d1                 CMP CX,DX
1000:b501  7504                 JNZ 0x1000:b507
1000:b503  39d8                 CMP AX,BX
1000:b505  7404                 JZ 0x1000:b50b
1000:b507  31c0                 XOR AX,AX
1000:b509  eb03                 JMP 0x1000:b50e
1000:b50b  b80100               MOV AX,0x1
1000:b50e  8d66f8               LEA SP,[BP + -0x8]
1000:b511  5f                   POP DI
1000:b512  5e                   POP SI
1000:b513  59                   POP CX
1000:b514  5b                   POP BX
1000:b515  5d                   POP BP
1000:b516  4d                   DEC BP
1000:b517  cb                   RETF
; undefined 8 bytes at 1000:b518

; ==== FUNCTION _MOADESTROY_CSMACKLINGO entry=1000:b520 sig=undefined __cdecl16far _MOADESTROY_CSMACKLINGO(int param_1, int param_2)
1000:b520  1e                   PUSH DS
1000:b521  58                   POP AX
1000:b522  90                   NOP
1000:b523  45                   INC BP
1000:b524  55                   PUSH BP
1000:b525  89e5                 MOV BP,SP
1000:b527  1e                   PUSH DS
1000:b528  8ed8                 MOV AX,DS
1000:b52a  56                   PUSH SI
1000:b52b  57                   PUSH DI
1000:b52c  83ec12               SUB SP,0x12
1000:b52f  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:b532  8b168800             MOV DX,word ptr [0x88]
1000:b536  85d2                 TEST DX,DX
1000:b538  7407                 JZ 0x1000:b541
1000:b53a  89d3                 MOV BX,DX
1000:b53c  4b                   DEC BX
1000:b53d  891e8800             MOV word ptr [0x88],BX
1000:b541  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b544  268b454a             MOV AX,word ptr ES:[DI + 0x4a]
1000:b548  268b5548             MOV DX,word ptr ES:[DI + 0x48]
1000:b54c  85c0                 TEST AX,AX
1000:b54e  753d                 JNZ 0x1000:b58d
1000:b550  85d2                 TEST DX,DX
1000:b552  7539                 JNZ 0x1000:b58d
1000:b554  26837d7400           CMP word ptr ES:[DI + 0x74],0x0
1000:b559  7532                 JNZ 0x1000:b58d
1000:b55b  268b453e             MOV AX,word ptr ES:[DI + 0x3e]
1000:b55f  268b553c             MOV DX,word ptr ES:[DI + 0x3c]
1000:b563  85c0                 TEST AX,AX
1000:b565  7526                 JNZ 0x1000:b58d
1000:b567  85d2                 TEST DX,DX
1000:b569  7522                 JNZ 0x1000:b58d
1000:b56b  268b4542             MOV AX,word ptr ES:[DI + 0x42]
1000:b56f  268b5540             MOV DX,word ptr ES:[DI + 0x40]
1000:b573  85c0                 TEST AX,AX
1000:b575  7516                 JNZ 0x1000:b58d
1000:b577  85d2                 TEST DX,DX
1000:b579  7512                 JNZ 0x1000:b58d
1000:b57b  268b4546             MOV AX,word ptr ES:[DI + 0x46]
1000:b57f  268b5544             MOV DX,word ptr ES:[DI + 0x44]
1000:b583  85c0                 TEST AX,AX
1000:b585  7506                 JNZ 0x1000:b58d
1000:b587  85d2                 TEST DX,DX
1000:b589  0f84d001             JZ 0x1000:b75d
1000:b58d  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b590  26837d7400           CMP word ptr ES:[DI + 0x74],0x0
1000:b595  745e                 JZ 0x1000:b5f5
1000:b597  a19200               MOV AX,[0x92]
1000:b59a  85c0                 TEST AX,AX
1000:b59c  7409                 JZ 0x1000:b5a7
1000:b59e  7455                 JZ 0x1000:b5f5
1000:b5a0  833e900001           CMP word ptr [0x90],0x1
1000:b5a5  754e                 JNZ 0x1000:b5f5
1000:b5a7  8b5608               MOV DX,word ptr [BP + 0x8]
1000:b5aa  89f8                 MOV AX,DI
1000:b5ac  0e                   PUSH CS
1000:b5ad  e8f0e9               CALL 0x1000:9fa0
1000:b5b0  90                   NOP
1000:b5b1  50                   PUSH AX
1000:b5b2  9a60002010           CALLF 0x1020:0060
1000:b5b7  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b5ba  268b4d74             MOV CX,word ptr ES:[DI + 0x74]
1000:b5be  51                   PUSH CX
1000:b5bf  9a9c002010           CALLF 0x1020:009c
1000:b5c4  31f6                 XOR SI,SI
1000:b5c6  16                   PUSH SS
1000:b5c7  8d5ee8               LEA BX,[BP + -0x18]
1000:b5ca  53                   PUSH BX
1000:b5cb  56                   PUSH SI
1000:b5cc  56                   PUSH SI
1000:b5cd  56                   PUSH SI
1000:b5ce  6a01                 PUSH 0x1
1000:b5d0  9ab4002010           CALLF 0x1020:00b4
1000:b5d5  85c0                 TEST AX,AX
1000:b5d7  74ed                 JZ 0x1000:b5c6
1000:b5d9  837eea12             CMP word ptr [BP + -0x16],0x12
1000:b5dd  7416                 JZ 0x1000:b5f5
1000:b5df  16                   PUSH SS
1000:b5e0  8d5ee8               LEA BX,[BP + -0x18]
1000:b5e3  53                   PUSH BX
1000:b5e4  9ac0002010           CALLF 0x1020:00c0
1000:b5e9  16                   PUSH SS
1000:b5ea  8d5ee8               LEA BX,[BP + -0x18]
1000:b5ed  53                   PUSH BX
1000:b5ee  9ac4002010           CALLF 0x1020:00c4
1000:b5f3  ebd1                 JMP 0x1000:b5c6
1000:b5f5  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b5f8  268b453e             MOV AX,word ptr ES:[DI + 0x3e]
1000:b5fc  268b553c             MOV DX,word ptr ES:[DI + 0x3c]
1000:b600  85c0                 TEST AX,AX
1000:b602  7504                 JNZ 0x1000:b608
1000:b604  85d2                 TEST DX,DX
1000:b606  741e                 JZ 0x1000:b626
1000:b608  a18e00               MOV AX,[0x8e]
1000:b60b  8b168c00             MOV DX,word ptr [0x8c]
1000:b60f  85c0                 TEST AX,AX
1000:b611  7513                 JNZ 0x1000:b626
1000:b613  85d2                 TEST DX,DX
1000:b615  750f                 JNZ 0x1000:b626
1000:b617  268b553e             MOV DX,word ptr ES:[DI + 0x3e]
1000:b61b  52                   PUSH DX
1000:b61c  268b5d3c             MOV BX,word ptr ES:[DI + 0x3c]
1000:b620  53                   PUSH BX
1000:b621  0e                   PUSH CS
1000:b622  3ee84671             CALL 0x1000:276c
1000:b626  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b629  268b4542             MOV AX,word ptr ES:[DI + 0x42]
1000:b62d  268b5540             MOV DX,word ptr ES:[DI + 0x40]
1000:b631  85c0                 TEST AX,AX
1000:b633  7504                 JNZ 0x1000:b639
1000:b635  85d2                 TEST DX,DX
1000:b637  7407                 JZ 0x1000:b640
1000:b639  50                   PUSH AX
1000:b63a  52                   PUSH DX
1000:b63b  0e                   PUSH CS
1000:b63c  3ee82c71             CALL 0x1000:276c
1000:b640  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b643  268b5546             MOV DX,word ptr ES:[DI + 0x46]
1000:b647  268b4544             MOV AX,word ptr ES:[DI + 0x44]
1000:b64b  85d2                 TEST DX,DX
1000:b64d  7504                 JNZ 0x1000:b653
1000:b64f  85c0                 TEST AX,AX
1000:b651  7407                 JZ 0x1000:b65a
1000:b653  52                   PUSH DX
1000:b654  50                   PUSH AX
1000:b655  0e                   PUSH CS
1000:b656  3ee81271             CALL 0x1000:276c
1000:b65a  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b65d  268b554a             MOV DX,word ptr ES:[DI + 0x4a]
1000:b661  268b4548             MOV AX,word ptr ES:[DI + 0x48]
1000:b665  85d2                 TEST DX,DX
1000:b667  7504                 JNZ 0x1000:b66d
1000:b669  85c0                 TEST AX,AX
1000:b66b  7407                 JZ 0x1000:b674
1000:b66d  52                   PUSH DX
1000:b66e  50                   PUSH AX
1000:b66f  0e                   PUSH CS
1000:b670  3ee88c5c             CALL 0x1000:1300
1000:b674  31db                 XOR BX,BX
1000:b676  31c9                 XOR CX,CX
1000:b678  8b87321a             MOV AX,word ptr [BX + 0x1a32]
1000:b67c  8bb7301a             MOV SI,word ptr [BX + 0x1a30]
1000:b680  85c0                 TEST AX,AX
1000:b682  7504                 JNZ 0x1000:b688
1000:b684  85f6                 TEST SI,SI
1000:b686  7421                 JZ 0x1000:b6a9
1000:b688  8ec0                 MOV AX,ES
1000:b68a  268b5404             MOV DX,word ptr ES:[SI + 0x4]
1000:b68e  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:b692  3b4608               CMP AX,word ptr [BP + 0x8]
1000:b695  7512                 JNZ 0x1000:b6a9
1000:b697  39fa                 CMP DX,DI
1000:b699  750e                 JNZ 0x1000:b6a9
1000:b69b  898f301a             MOV word ptr [BX + 0x1a30],CX
1000:b69f  31c0                 XOR AX,AX
1000:b6a1  898f341a             MOV word ptr [BX + 0x1a34],CX
1000:b6a5  8987321a             MOV word ptr [BX + 0x1a32],AX
1000:b6a9  83c308               ADD BX,0x8
1000:b6ac  81fb8000             CMP BX,0x80
1000:b6b0  75c6                 JNZ 0x1000:b678
1000:b6b2  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b6b5  26c7453c0000         MOV word ptr ES:[DI + 0x3c],0x0
1000:b6bb  26c7453e0000         MOV word ptr ES:[DI + 0x3e],0x0
1000:b6c1  26c745400000         MOV word ptr ES:[DI + 0x40],0x0
1000:b6c7  26c745420000         MOV word ptr ES:[DI + 0x42],0x0
1000:b6cd  26c745440000         MOV word ptr ES:[DI + 0x44],0x0
1000:b6d3  26c745460000         MOV word ptr ES:[DI + 0x46],0x0
1000:b6d9  26c745480000         MOV word ptr ES:[DI + 0x48],0x0
1000:b6df  26c7454a0000         MOV word ptr ES:[DI + 0x4a],0x0
1000:b6e5  26c745740000         MOV word ptr ES:[DI + 0x74],0x0
1000:b6eb  a19a00               MOV AX,[0x9a]
1000:b6ee  26c745640000         MOV word ptr ES:[DI + 0x64],0x0
1000:b6f4  8b169800             MOV DX,word ptr [0x98]
1000:b6f8  26c745660000         MOV word ptr ES:[DI + 0x66],0x0
1000:b6fe  09d0                 OR AX,DX
1000:b700  7413                 JZ 0x1000:b715
1000:b702  6a00                 PUSH 0x0
1000:b704  6a00                 PUSH 0x0
1000:b706  0e                   PUSH CS
1000:b707  e8c654               CALL 0x1000:0bd0
1000:b70a  90                   NOP
1000:b70b  31c0                 XOR AX,AX
1000:b70d  a39800               MOV [0x98],AX
1000:b710  a39a00               MOV [0x9a],AX
1000:b713  eb2a                 JMP 0x1000:b73f
1000:b715  a19600               MOV AX,[0x96]
1000:b718  0b069400             OR AX,word ptr [0x94]
1000:b71c  7421                 JZ 0x1000:b73f
1000:b71e  8b168e00             MOV DX,word ptr [0x8e]
1000:b722  a18c00               MOV AX,[0x8c]
1000:b725  85d2                 TEST DX,DX
1000:b727  7504                 JNZ 0x1000:b72d
1000:b729  85c0                 TEST AX,AX
1000:b72b  7412                 JZ 0x1000:b73f
1000:b72d  833e900001           CMP word ptr [0x90],0x1
1000:b732  750b                 JNZ 0x1000:b73f
1000:b734  52                   PUSH DX
1000:b735  50                   PUSH AX
1000:b736  0e                   PUSH CS
1000:b737  e83270               CALL 0x1000:276c
1000:b73a  90                   NOP
1000:b73b  ff0e9000             DEC word ptr [0x90]
1000:b73f  8b1e9000             MOV BX,word ptr [0x90]
1000:b743  85db                 TEST BX,BX
1000:b745  750c                 JNZ 0x1000:b753
1000:b747  891e8c00             MOV word ptr [0x8c],BX
1000:b74b  891e8e00             MOV word ptr [0x8e],BX
1000:b74f  891e9200             MOV word ptr [0x92],BX
1000:b753  31d2                 XOR DX,DX
1000:b755  89169400             MOV word ptr [0x94],DX
1000:b759  89169600             MOV word ptr [0x96],DX
1000:b75d  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b760  268b4526             MOV AX,word ptr ES:[DI + 0x26]
1000:b764  268b5524             MOV DX,word ptr ES:[DI + 0x24]
1000:b768  85c0                 TEST AX,AX
1000:b76a  7504                 JNZ 0x1000:b770
1000:b76c  85d2                 TEST DX,DX
1000:b76e  741e                 JZ 0x1000:b78e
1000:b770  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:b773  89d3                 MOV BX,DX
1000:b775  8ec0                 MOV AX,ES
1000:b777  89c2                 MOV DX,AX
1000:b779  51                   PUSH CX
1000:b77a  8d4534               LEA AX,[DI + 0x34]
1000:b77d  50                   PUSH AX
1000:b77e  268b37               MOV SI,word ptr ES:[BX]
1000:b781  52                   PUSH DX
1000:b782  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:b786  53                   PUSH BX
1000:b787  26ff5c30             CALLF [SI + 0x30]
1000:b78b  83c408               ADD SP,0x8
1000:b78e  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b791  8d5d18               LEA BX,[DI + 0x18]
1000:b794  8cc1                 MOV CX,ES
1000:b796  268b4508             MOV AX,word ptr ES:[DI + 0x8]
1000:b79a  268b550a             MOV DX,word ptr ES:[DI + 0xa]
1000:b79e  0e                   PUSH CS
1000:b79f  e84e04               CALL 0x1000:bbf0
1000:b7a2  90                   NOP
1000:b7a3  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b7a6  8d5d24               LEA BX,[DI + 0x24]
1000:b7a9  8cc1                 MOV CX,ES
1000:b7ab  268b4508             MOV AX,word ptr ES:[DI + 0x8]
1000:b7af  268b550a             MOV DX,word ptr ES:[DI + 0xa]
1000:b7b3  0e                   PUSH CS
1000:b7b4  3ee8f802             CALL 0x1000:bab0
1000:b7b8  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b7bb  8d5d2c               LEA BX,[DI + 0x2c]
1000:b7be  8cc1                 MOV CX,ES
1000:b7c0  268b4508             MOV AX,word ptr ES:[DI + 0x8]
1000:b7c4  268b550a             MOV DX,word ptr ES:[DI + 0xa]
1000:b7c8  0e                   PUSH CS
1000:b7c9  e8a401               CALL 0x1000:b970
1000:b7cc  90                   NOP
1000:b7cd  8d66fa               LEA SP,[BP + -0x6]
1000:b7d0  5f                   POP DI
1000:b7d1  5e                   POP SI
1000:b7d2  1f                   POP DS
1000:b7d3  5d                   POP BP
1000:b7d4  4d                   DEC BP
1000:b7d5  cb                   RETF
; undefined 10 bytes at 1000:b7d6

; ==== FUNCTION _MOACREATE_CSMACKLINGO entry=1000:b7e0 sig=undefined2 __cdecl16far _MOACREATE_CSMACKLINGO(int param_1, undefined2 param_2)
1000:b7e0  1e                   PUSH DS
1000:b7e1  58                   POP AX
1000:b7e2  90                   NOP
1000:b7e3  45                   INC BP
1000:b7e4  55                   PUSH BP
1000:b7e5  89e5                 MOV BP,SP
1000:b7e7  1e                   PUSH DS
1000:b7e8  8ed8                 MOV AX,DS
1000:b7ea  56                   PUSH SI
1000:b7eb  57                   PUSH DI
1000:b7ec  83ec02               SUB SP,0x2
1000:b7ef  8b7606               MOV SI,word ptr [BP + 0x6]
1000:b7f2  8b1e8800             MOV BX,word ptr [0x88]
1000:b7f6  31d2                 XOR DX,DX
1000:b7f8  31ff                 XOR DI,DI
1000:b7fa  8956f8               MOV word ptr [BP + -0x8],DX
1000:b7fd  85db                 TEST BX,BX
1000:b7ff  7519                 JNZ 0x1000:b81a
1000:b801  31c0                 XOR AX,AX
1000:b803  83c308               ADD BX,0x8
1000:b806  8987281a             MOV word ptr [BX + 0x1a28],AX
1000:b80a  31c9                 XOR CX,CX
1000:b80c  89872c1a             MOV word ptr [BX + 0x1a2c],AX
1000:b810  898f2a1a             MOV word ptr [BX + 0x1a2a],CX
1000:b814  81fb8000             CMP BX,0x80
1000:b818  75e9                 JNZ 0x1000:b803
1000:b81a  a18800               MOV AX,[0x88]
1000:b81d  3d1000               CMP AX,0x10
1000:b820  0f8d7f00             JGE 0x1000:b8a3
1000:b824  89c3                 MOV BX,AX
1000:b826  43                   INC BX
1000:b827  891e8800             MOV word ptr [0x88],BX
1000:b82b  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b82e  8d5c18               LEA BX,[SI + 0x18]
1000:b831  8cc1                 MOV CX,ES
1000:b833  268b4408             MOV AX,word ptr ES:[SI + 0x8]
1000:b837  268b540a             MOV DX,word ptr ES:[SI + 0xa]
1000:b83b  0e                   PUSH CS
1000:b83c  3ee86004             CALL 0x1000:bca0
1000:b840  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b843  8d5c24               LEA BX,[SI + 0x24]
1000:b846  8cc1                 MOV CX,ES
1000:b848  268b4408             MOV AX,word ptr ES:[SI + 0x8]
1000:b84c  268b540a             MOV DX,word ptr ES:[SI + 0xa]
1000:b850  0e                   PUSH CS
1000:b851  e8ec02               CALL 0x1000:bb40
1000:b854  90                   NOP
1000:b855  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b858  8d5c2c               LEA BX,[SI + 0x2c]
1000:b85b  8cc1                 MOV CX,ES
1000:b85d  268b4408             MOV AX,word ptr ES:[SI + 0x8]
1000:b861  268b540a             MOV DX,word ptr ES:[SI + 0xa]
1000:b865  0e                   PUSH CS
1000:b866  3ee89601             CALL 0x1000:ba00
1000:b86a  8e4608               MOV ES,word ptr [BP + 0x8]
1000:b86d  268b5426             MOV DX,word ptr ES:[SI + 0x26]
1000:b871  268b4424             MOV AX,word ptr ES:[SI + 0x24]
1000:b875  85d2                 TEST DX,DX
1000:b877  7504                 JNZ 0x1000:b87d
1000:b879  85c0                 TEST AX,AX
1000:b87b  742f                 JZ 0x1000:b8ac
1000:b87d  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:b880  83c634               ADD SI,0x34
1000:b883  51                   PUSH CX
1000:b884  89c3                 MOV BX,AX
1000:b886  56                   PUSH SI
1000:b887  8ec2                 MOV DX,ES
1000:b889  6a00                 PUSH 0x0
1000:b88b  89d0                 MOV AX,DX
1000:b88d  6a00                 PUSH 0x0
1000:b88f  268b17               MOV DX,word ptr ES:[BX]
1000:b892  50                   PUSH AX
1000:b893  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:b897  53                   PUSH BX
1000:b898  89d3                 MOV BX,DX
1000:b89a  26ff5f58             CALLF [BX + 0x58]
1000:b89e  83c40c               ADD SP,0xc
1000:b8a1  eb09                 JMP 0x1000:b8ac
1000:b8a3  ba0200               MOV DX,0x2
1000:b8a6  bf0480               MOV DI,0x8004
1000:b8a9  8956f8               MOV word ptr [BP + -0x8],DX
1000:b8ac  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:b8af  89fa                 MOV DX,DI
1000:b8b1  8d66fa               LEA SP,[BP + -0x6]
1000:b8b4  5f                   POP DI
1000:b8b5  5e                   POP SI
1000:b8b6  1f                   POP DS
1000:b8b7  5d                   POP BP
1000:b8b8  4d                   DEC BP
1000:b8b9  cb                   RETF
; undefined 6 bytes at 1000:b8ba

; ==== FUNCTION _CSMACKLINGOREGISTER_IMOAREGISTER_REGISTER entry=1000:b8c0 sig=undefined __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_REGISTER(undefined2 param_1, undefined2 param_2, int * param_3)
1000:b8c0  1e                   PUSH DS
1000:b8c1  58                   POP AX
1000:b8c2  90                   NOP
1000:b8c3  45                   INC BP
1000:b8c4  55                   PUSH BP
1000:b8c5  89e5                 MOV BP,SP
1000:b8c7  1e                   PUSH DS
1000:b8c8  8ed8                 MOV AX,DS
1000:b8ca  56                   PUSH SI
1000:b8cb  57                   PUSH DI
1000:b8cc  83ec04               SUB SP,0x4
1000:b8cf  c4760a               LES SI,[BP + 0xa]
1000:b8d2  16                   PUSH SS
1000:b8d3  8d56f6               LEA DX,[BP + -0xa]
1000:b8d6  52                   PUSH DX
1000:b8d7  680810               PUSH 0x1008
1000:b8da  68d002               PUSH 0x2d0
1000:b8dd  680810               PUSH 0x1008
1000:b8e0  68f002               PUSH 0x2f0
1000:b8e3  8b5610               MOV DX,word ptr [BP + 0x10]
1000:b8e6  52                   PUSH DX
1000:b8e7  8b7e0e               MOV DI,word ptr [BP + 0xe]
1000:b8ea  57                   PUSH DI
1000:b8eb  268b1c               MOV BX,word ptr ES:[SI]
1000:b8ee  06                   PUSH ES
1000:b8ef  268b4c02             MOV CX,word ptr ES:[SI + 0x2]
1000:b8f3  56                   PUSH SI
1000:b8f4  8ec1                 MOV CX,ES
1000:b8f6  26ff5f1c             CALLF [BX + 0x1c]
1000:b8fa  83c414               ADD SP,0x14
1000:b8fd  85d2                 TEST DX,DX
1000:b8ff  752d                 JNZ 0x1000:b92e
1000:b901  85c0                 TEST AX,AX
1000:b903  7529                 JNZ 0x1000:b92e
1000:b905  1e                   PUSH DS
1000:b906  689011               PUSH 0x1190
1000:b909  6a00                 PUSH 0x0
1000:b90b  6a00                 PUSH 0x0
1000:b90d  1e                   PUSH DS
1000:b90e  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:b911  689c00               PUSH 0x9c
1000:b914  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:b917  6a00                 PUSH 0x0
1000:b919  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:b91c  6a09                 PUSH 0x9
1000:b91e  268b37               MOV SI,word ptr ES:[BX]
1000:b921  50                   PUSH AX
1000:b922  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:b926  53                   PUSH BX
1000:b927  26ff5c18             CALLF [SI + 0x18]
1000:b92b  83c414               ADD SP,0x14
1000:b92e  8d66fa               LEA SP,[BP + -0x6]
1000:b931  5f                   POP DI
1000:b932  5e                   POP SI
1000:b933  1f                   POP DS
1000:b934  5d                   POP BP
1000:b935  4d                   DEC BP
1000:b936  cb                   RETF
; undefined 9 bytes at 1000:b937

; ==== FUNCTION _MOADESTROY_CSMACKLINGOREGISTER entry=1000:b940 sig=undefined2 __cdecl16far _MOADESTROY_CSMACKLINGOREGISTER(void)
1000:b940  1e                   PUSH DS
1000:b941  58                   POP AX
1000:b942  90                   NOP
1000:b943  45                   INC BP
1000:b944  55                   PUSH BP
1000:b945  89e5                 MOV BP,SP
1000:b947  1e                   PUSH DS
1000:b948  8ed8                 MOV AX,DS
1000:b94a  1f                   POP DS
1000:b94b  5d                   POP BP
1000:b94c  4d                   DEC BP
1000:b94d  cb                   RETF
; undefined 2 bytes at 1000:b94e

; ==== FUNCTION _MOACREATE_CSMACKLINGOREGISTER entry=1000:b950 sig=undefined2 __cdecl16far _MOACREATE_CSMACKLINGOREGISTER(void)
1000:b950  1e                   PUSH DS
1000:b951  58                   POP AX
1000:b952  90                   NOP
1000:b953  45                   INC BP
1000:b954  55                   PUSH BP
1000:b955  89e5                 MOV BP,SP
1000:b957  1e                   PUSH DS
1000:b958  8ed8                 MOV AX,DS
1000:b95a  31c0                 XOR AX,AX
1000:b95c  31d2                 XOR DX,DX
1000:b95e  1f                   POP DS
1000:b95f  5d                   POP BP
1000:b960  4d                   DEC BP
1000:b961  cb                   RETF
; undefined 14 bytes at 1000:b962

; ==== FUNCTION FUN_1000_b970 entry=1000:b970 sig=undefined2 __cdecl16far FUN_1000_b970(void)
1000:b970  45                   INC BP
1000:b971  55                   PUSH BP
1000:b972  89e5                 MOV BP,SP
1000:b974  56                   PUSH SI
1000:b975  57                   PUSH DI
1000:b976  83ec02               SUB SP,0x2
1000:b979  89de                 MOV SI,BX
1000:b97b  894efa               MOV word ptr [BP + -0x6],CX
1000:b97e  8ec1                 MOV CX,ES
1000:b980  268b5c02             MOV BX,word ptr ES:[SI + 0x2]
1000:b984  268b3c               MOV DI,word ptr ES:[SI]
1000:b987  85db                 TEST BX,BX
1000:b989  7504                 JNZ 0x1000:b98f
1000:b98b  85ff                 TEST DI,DI
1000:b98d  7422                 JZ 0x1000:b9b1
1000:b98f  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:b993  89fb                 MOV BX,DI
1000:b995  50                   PUSH AX
1000:b996  8ec0                 MOV AX,ES
1000:b998  53                   PUSH BX
1000:b999  26c43f               LES DI,ES:[BX]
1000:b99c  26ff5d08             CALLF [DI + 0x8]
1000:b9a0  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:b9a3  26c7040000           MOV word ptr ES:[SI],0x0
1000:b9a8  83c404               ADD SP,0x4
1000:b9ab  26c744020000         MOV word ptr ES:[SI + 0x2],0x0
1000:b9b1  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:b9b4  268b5c06             MOV BX,word ptr ES:[SI + 0x6]
1000:b9b8  268b7c04             MOV DI,word ptr ES:[SI + 0x4]
1000:b9bc  85db                 TEST BX,BX
1000:b9be  7504                 JNZ 0x1000:b9c4
1000:b9c0  85ff                 TEST DI,DI
1000:b9c2  7423                 JZ 0x1000:b9e7
1000:b9c4  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:b9c8  89fb                 MOV BX,DI
1000:b9ca  50                   PUSH AX
1000:b9cb  8ec0                 MOV AX,ES
1000:b9cd  53                   PUSH BX
1000:b9ce  26c43f               LES DI,ES:[BX]
1000:b9d1  26ff5d08             CALLF [DI + 0x8]
1000:b9d5  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:b9d8  26c744040000         MOV word ptr ES:[SI + 0x4],0x0
1000:b9de  83c404               ADD SP,0x4
1000:b9e1  26c744060000         MOV word ptr ES:[SI + 0x6],0x0
1000:b9e7  31c0                 XOR AX,AX
1000:b9e9  31d2                 XOR DX,DX
1000:b9eb  8d66fc               LEA SP,[BP + -0x4]
1000:b9ee  5f                   POP DI
1000:b9ef  5e                   POP SI
1000:b9f0  5d                   POP BP
1000:b9f1  4d                   DEC BP
1000:b9f2  cb                   RETF
; undefined 13 bytes at 1000:b9f3

; ==== FUNCTION FUN_1000_ba00 entry=1000:ba00 sig=undefined2 __cdecl16far FUN_1000_ba00(void)
1000:ba00  45                   INC BP
1000:ba01  55                   PUSH BP
1000:ba02  89e5                 MOV BP,SP
1000:ba04  56                   PUSH SI
1000:ba05  57                   PUSH DI
1000:ba06  83ec08               SUB SP,0x8
1000:ba09  89c7                 MOV DI,AX
1000:ba0b  8956f8               MOV word ptr [BP + -0x8],DX
1000:ba0e  89de                 MOV SI,BX
1000:ba10  894efa               MOV word ptr [BP + -0x6],CX
1000:ba13  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:ba16  51                   PUSH CX
1000:ba17  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:ba1a  56                   PUSH SI
1000:ba1b  31d2                 XOR DX,DX
1000:ba1d  680810               PUSH 0x1008
1000:ba20  8956f4               MOV word ptr [BP + -0xc],DX
1000:ba23  688002               PUSH 0x280
1000:ba26  268b1d               MOV BX,word ptr ES:[DI]
1000:ba29  50                   PUSH AX
1000:ba2a  268e4502             MOV ES,word ptr ES:[DI + 0x2]
1000:ba2e  57                   PUSH DI
1000:ba2f  8956f6               MOV word ptr [BP + -0xa],DX
1000:ba32  26ff1f               CALLF [BX]
1000:ba35  83c40c               ADD SP,0xc
1000:ba38  85d2                 TEST DX,DX
1000:ba3a  7504                 JNZ 0x1000:ba40
1000:ba3c  85c0                 TEST AX,AX
1000:ba3e  7414                 JZ 0x1000:ba54
1000:ba40  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:ba43  8946f4               MOV word ptr [BP + -0xc],AX
1000:ba46  26c7040000           MOV word ptr ES:[SI],0x0
1000:ba4b  8956f6               MOV word ptr [BP + -0xa],DX
1000:ba4e  26c744020000         MOV word ptr ES:[SI + 0x2],0x0
1000:ba54  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:ba57  52                   PUSH DX
1000:ba58  8d4404               LEA AX,[SI + 0x4]
1000:ba5b  50                   PUSH AX
1000:ba5c  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:ba5f  680810               PUSH 0x1008
1000:ba62  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:ba65  689002               PUSH 0x290
1000:ba68  268b1d               MOV BX,word ptr ES:[DI]
1000:ba6b  51                   PUSH CX
1000:ba6c  268e4502             MOV ES,word ptr ES:[DI + 0x2]
1000:ba70  57                   PUSH DI
1000:ba71  26ff1f               CALLF [BX]
1000:ba74  83c40c               ADD SP,0xc
1000:ba77  85d2                 TEST DX,DX
1000:ba79  7504                 JNZ 0x1000:ba7f
1000:ba7b  85c0                 TEST AX,AX
1000:ba7d  7415                 JZ 0x1000:ba94
1000:ba7f  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:ba82  8946f4               MOV word ptr [BP + -0xc],AX
1000:ba85  26c744040000         MOV word ptr ES:[SI + 0x4],0x0
1000:ba8b  8956f6               MOV word ptr [BP + -0xa],DX
1000:ba8e  26c744060000         MOV word ptr ES:[SI + 0x6],0x0
1000:ba94  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:ba97  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:ba9a  8d66fc               LEA SP,[BP + -0x4]
1000:ba9d  5f                   POP DI
1000:ba9e  5e                   POP SI
1000:ba9f  5d                   POP BP
1000:baa0  4d                   DEC BP
1000:baa1  cb                   RETF
; undefined 14 bytes at 1000:baa2

; ==== FUNCTION FUN_1000_bab0 entry=1000:bab0 sig=undefined2 __cdecl16far FUN_1000_bab0(void)
1000:bab0  45                   INC BP
1000:bab1  55                   PUSH BP
1000:bab2  89e5                 MOV BP,SP
1000:bab4  56                   PUSH SI
1000:bab5  57                   PUSH DI
1000:bab6  83ec02               SUB SP,0x2
1000:bab9  89de                 MOV SI,BX
1000:babb  894efa               MOV word ptr [BP + -0x6],CX
1000:babe  8ec1                 MOV CX,ES
1000:bac0  268b5c02             MOV BX,word ptr ES:[SI + 0x2]
1000:bac4  268b3c               MOV DI,word ptr ES:[SI]
1000:bac7  85db                 TEST BX,BX
1000:bac9  7504                 JNZ 0x1000:bacf
1000:bacb  85ff                 TEST DI,DI
1000:bacd  7422                 JZ 0x1000:baf1
1000:bacf  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:bad3  89fb                 MOV BX,DI
1000:bad5  50                   PUSH AX
1000:bad6  8ec0                 MOV AX,ES
1000:bad8  53                   PUSH BX
1000:bad9  26c43f               LES DI,ES:[BX]
1000:badc  26ff5d08             CALLF [DI + 0x8]
1000:bae0  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:bae3  26c7040000           MOV word ptr ES:[SI],0x0
1000:bae8  83c404               ADD SP,0x4
1000:baeb  26c744020000         MOV word ptr ES:[SI + 0x2],0x0
1000:baf1  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:baf4  268b5c06             MOV BX,word ptr ES:[SI + 0x6]
1000:baf8  268b7c04             MOV DI,word ptr ES:[SI + 0x4]
1000:bafc  85db                 TEST BX,BX
1000:bafe  7504                 JNZ 0x1000:bb04
1000:bb00  85ff                 TEST DI,DI
1000:bb02  7423                 JZ 0x1000:bb27
1000:bb04  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:bb08  89fb                 MOV BX,DI
1000:bb0a  50                   PUSH AX
1000:bb0b  8ec0                 MOV AX,ES
1000:bb0d  53                   PUSH BX
1000:bb0e  26c43f               LES DI,ES:[BX]
1000:bb11  26ff5d08             CALLF [DI + 0x8]
1000:bb15  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:bb18  26c744040000         MOV word ptr ES:[SI + 0x4],0x0
1000:bb1e  83c404               ADD SP,0x4
1000:bb21  26c744060000         MOV word ptr ES:[SI + 0x6],0x0
1000:bb27  31c0                 XOR AX,AX
1000:bb29  31d2                 XOR DX,DX
1000:bb2b  8d66fc               LEA SP,[BP + -0x4]
1000:bb2e  5f                   POP DI
1000:bb2f  5e                   POP SI
1000:bb30  5d                   POP BP
1000:bb31  4d                   DEC BP
1000:bb32  cb                   RETF
; undefined 13 bytes at 1000:bb33

; ==== FUNCTION FUN_1000_bb40 entry=1000:bb40 sig=undefined2 __cdecl16far FUN_1000_bb40(void)
1000:bb40  45                   INC BP
1000:bb41  55                   PUSH BP
1000:bb42  89e5                 MOV BP,SP
1000:bb44  56                   PUSH SI
1000:bb45  57                   PUSH DI
1000:bb46  83ec08               SUB SP,0x8
1000:bb49  89c7                 MOV DI,AX
1000:bb4b  8956f8               MOV word ptr [BP + -0x8],DX
1000:bb4e  89de                 MOV SI,BX
1000:bb50  894efa               MOV word ptr [BP + -0x6],CX
1000:bb53  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:bb56  51                   PUSH CX
1000:bb57  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:bb5a  56                   PUSH SI
1000:bb5b  31d2                 XOR DX,DX
1000:bb5d  680810               PUSH 0x1008
1000:bb60  8956f4               MOV word ptr [BP + -0xc],DX
1000:bb63  687001               PUSH 0x170
1000:bb66  268b1d               MOV BX,word ptr ES:[DI]
1000:bb69  50                   PUSH AX
1000:bb6a  268e4502             MOV ES,word ptr ES:[DI + 0x2]
1000:bb6e  57                   PUSH DI
1000:bb6f  8956f6               MOV word ptr [BP + -0xa],DX
1000:bb72  26ff1f               CALLF [BX]
1000:bb75  83c40c               ADD SP,0xc
1000:bb78  85d2                 TEST DX,DX
1000:bb7a  7504                 JNZ 0x1000:bb80
1000:bb7c  85c0                 TEST AX,AX
1000:bb7e  7414                 JZ 0x1000:bb94
1000:bb80  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:bb83  8946f4               MOV word ptr [BP + -0xc],AX
1000:bb86  26c7040000           MOV word ptr ES:[SI],0x0
1000:bb8b  8956f6               MOV word ptr [BP + -0xa],DX
1000:bb8e  26c744020000         MOV word ptr ES:[SI + 0x2],0x0
1000:bb94  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:bb97  52                   PUSH DX
1000:bb98  8d4404               LEA AX,[SI + 0x4]
1000:bb9b  50                   PUSH AX
1000:bb9c  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:bb9f  680810               PUSH 0x1008
1000:bba2  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:bba5  688001               PUSH 0x180
1000:bba8  268b1d               MOV BX,word ptr ES:[DI]
1000:bbab  51                   PUSH CX
1000:bbac  268e4502             MOV ES,word ptr ES:[DI + 0x2]
1000:bbb0  57                   PUSH DI
1000:bbb1  26ff1f               CALLF [BX]
1000:bbb4  83c40c               ADD SP,0xc
1000:bbb7  85d2                 TEST DX,DX
1000:bbb9  7504                 JNZ 0x1000:bbbf
1000:bbbb  85c0                 TEST AX,AX
1000:bbbd  7415                 JZ 0x1000:bbd4
1000:bbbf  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:bbc2  8946f4               MOV word ptr [BP + -0xc],AX
1000:bbc5  26c744040000         MOV word ptr ES:[SI + 0x4],0x0
1000:bbcb  8956f6               MOV word ptr [BP + -0xa],DX
1000:bbce  26c744060000         MOV word ptr ES:[SI + 0x6],0x0
1000:bbd4  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:bbd7  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:bbda  8d66fc               LEA SP,[BP + -0x4]
1000:bbdd  5f                   POP DI
1000:bbde  5e                   POP SI
1000:bbdf  5d                   POP BP
1000:bbe0  4d                   DEC BP
1000:bbe1  cb                   RETF
; undefined 14 bytes at 1000:bbe2

; ==== FUNCTION FUN_1000_bbf0 entry=1000:bbf0 sig=undefined2 __cdecl16far FUN_1000_bbf0(void)
1000:bbf0  45                   INC BP
1000:bbf1  55                   PUSH BP
1000:bbf2  89e5                 MOV BP,SP
1000:bbf4  56                   PUSH SI
1000:bbf5  57                   PUSH DI
1000:bbf6  83ec02               SUB SP,0x2
1000:bbf9  89de                 MOV SI,BX
1000:bbfb  894efa               MOV word ptr [BP + -0x6],CX
1000:bbfe  8ec1                 MOV CX,ES
1000:bc00  268b4402             MOV AX,word ptr ES:[SI + 0x2]
1000:bc04  268b1c               MOV BX,word ptr ES:[SI]
1000:bc07  85c0                 TEST AX,AX
1000:bc09  7504                 JNZ 0x1000:bc0f
1000:bc0b  85db                 TEST BX,BX
1000:bc0d  741c                 JZ 0x1000:bc2b
1000:bc0f  50                   PUSH AX
1000:bc10  8ec0                 MOV AX,ES
1000:bc12  53                   PUSH BX
1000:bc13  26c43f               LES DI,ES:[BX]
1000:bc16  26ff5d08             CALLF [DI + 0x8]
1000:bc1a  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:bc1d  26c7040000           MOV word ptr ES:[SI],0x0
1000:bc22  83c404               ADD SP,0x4
1000:bc25  26c744020000         MOV word ptr ES:[SI + 0x2],0x0
1000:bc2b  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:bc2e  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:bc32  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:bc36  85c0                 TEST AX,AX
1000:bc38  7504                 JNZ 0x1000:bc3e
1000:bc3a  85db                 TEST BX,BX
1000:bc3c  741d                 JZ 0x1000:bc5b
1000:bc3e  50                   PUSH AX
1000:bc3f  8ec0                 MOV AX,ES
1000:bc41  53                   PUSH BX
1000:bc42  26c43f               LES DI,ES:[BX]
1000:bc45  26ff5d08             CALLF [DI + 0x8]
1000:bc49  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:bc4c  26c744040000         MOV word ptr ES:[SI + 0x4],0x0
1000:bc52  83c404               ADD SP,0x4
1000:bc55  26c744060000         MOV word ptr ES:[SI + 0x6],0x0
1000:bc5b  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:bc5e  268b440a             MOV AX,word ptr ES:[SI + 0xa]
1000:bc62  268b5c08             MOV BX,word ptr ES:[SI + 0x8]
1000:bc66  85c0                 TEST AX,AX
1000:bc68  7504                 JNZ 0x1000:bc6e
1000:bc6a  85db                 TEST BX,BX
1000:bc6c  741d                 JZ 0x1000:bc8b
1000:bc6e  50                   PUSH AX
1000:bc6f  8ec0                 MOV AX,ES
1000:bc71  53                   PUSH BX
1000:bc72  26c43f               LES DI,ES:[BX]
1000:bc75  26ff5d08             CALLF [DI + 0x8]
1000:bc79  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:bc7c  26c744080000         MOV word ptr ES:[SI + 0x8],0x0
1000:bc82  83c404               ADD SP,0x4
1000:bc85  26c7440a0000         MOV word ptr ES:[SI + 0xa],0x0
1000:bc8b  31c0                 XOR AX,AX
1000:bc8d  31d2                 XOR DX,DX
1000:bc8f  8d66fc               LEA SP,[BP + -0x4]
1000:bc92  5f                   POP DI
1000:bc93  5e                   POP SI
1000:bc94  5d                   POP BP
1000:bc95  4d                   DEC BP
1000:bc96  cb                   RETF
; undefined 9 bytes at 1000:bc97

; ==== FUNCTION FUN_1000_bca0 entry=1000:bca0 sig=undefined2 __cdecl16far FUN_1000_bca0(void)
1000:bca0  45                   INC BP
1000:bca1  55                   PUSH BP
1000:bca2  89e5                 MOV BP,SP
1000:bca4  56                   PUSH SI
1000:bca5  57                   PUSH DI
1000:bca6  83ec08               SUB SP,0x8
1000:bca9  89c6                 MOV SI,AX
1000:bcab  8956f8               MOV word ptr [BP + -0x8],DX
1000:bcae  89df                 MOV DI,BX
1000:bcb0  894efa               MOV word ptr [BP + -0x6],CX
1000:bcb3  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:bcb6  51                   PUSH CX
1000:bcb7  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:bcba  57                   PUSH DI
1000:bcbb  31d2                 XOR DX,DX
1000:bcbd  680810               PUSH 0x1008
1000:bcc0  8956f4               MOV word ptr [BP + -0xc],DX
1000:bcc3  688000               PUSH 0x80
1000:bcc6  268b1c               MOV BX,word ptr ES:[SI]
1000:bcc9  50                   PUSH AX
1000:bcca  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:bcce  56                   PUSH SI
1000:bccf  8956f6               MOV word ptr [BP + -0xa],DX
1000:bcd2  26ff1f               CALLF [BX]
1000:bcd5  83c40c               ADD SP,0xc
1000:bcd8  85d2                 TEST DX,DX
1000:bcda  7504                 JNZ 0x1000:bce0
1000:bcdc  85c0                 TEST AX,AX
1000:bcde  7414                 JZ 0x1000:bcf4
1000:bce0  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:bce3  8946f4               MOV word ptr [BP + -0xc],AX
1000:bce6  26c7050000           MOV word ptr ES:[DI],0x0
1000:bceb  8956f6               MOV word ptr [BP + -0xa],DX
1000:bcee  26c745020000         MOV word ptr ES:[DI + 0x2],0x0
1000:bcf4  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:bcf7  52                   PUSH DX
1000:bcf8  8d4504               LEA AX,[DI + 0x4]
1000:bcfb  50                   PUSH AX
1000:bcfc  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:bcff  680810               PUSH 0x1008
1000:bd02  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:bd05  685000               PUSH 0x50
1000:bd08  268b1c               MOV BX,word ptr ES:[SI]
1000:bd0b  51                   PUSH CX
1000:bd0c  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:bd10  56                   PUSH SI
1000:bd11  26ff1f               CALLF [BX]
1000:bd14  83c40c               ADD SP,0xc
1000:bd17  85d2                 TEST DX,DX
1000:bd19  7504                 JNZ 0x1000:bd1f
1000:bd1b  85c0                 TEST AX,AX
1000:bd1d  7415                 JZ 0x1000:bd34
1000:bd1f  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:bd22  8946f4               MOV word ptr [BP + -0xc],AX
1000:bd25  26c745040000         MOV word ptr ES:[DI + 0x4],0x0
1000:bd2b  8956f6               MOV word ptr [BP + -0xa],DX
1000:bd2e  26c745060000         MOV word ptr ES:[DI + 0x6],0x0
1000:bd34  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:bd37  52                   PUSH DX
1000:bd38  8d4508               LEA AX,[DI + 0x8]
1000:bd3b  50                   PUSH AX
1000:bd3c  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:bd3f  680810               PUSH 0x1008
1000:bd42  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:bd45  68f000               PUSH 0xf0
1000:bd48  268b1c               MOV BX,word ptr ES:[SI]
1000:bd4b  51                   PUSH CX
1000:bd4c  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:bd50  56                   PUSH SI
1000:bd51  26ff1f               CALLF [BX]
1000:bd54  83c40c               ADD SP,0xc
1000:bd57  85d2                 TEST DX,DX
1000:bd59  7504                 JNZ 0x1000:bd5f
1000:bd5b  85c0                 TEST AX,AX
1000:bd5d  7415                 JZ 0x1000:bd74
1000:bd5f  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:bd62  8946f4               MOV word ptr [BP + -0xc],AX
1000:bd65  26c745080000         MOV word ptr ES:[DI + 0x8],0x0
1000:bd6b  8956f6               MOV word ptr [BP + -0xa],DX
1000:bd6e  26c7450a0000         MOV word ptr ES:[DI + 0xa],0x0
1000:bd74  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:bd77  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:bd7a  8d66fc               LEA SP,[BP + -0x4]
1000:bd7d  5f                   POP DI
1000:bd7e  5e                   POP SI
1000:bd7f  5d                   POP BP
1000:bd80  4d                   DEC BP
1000:bd81  cb                   RETF
; undefined 14 bytes at 1000:bd82

; ==== FUNCTION _MOADESTROY_CSMACKLINGOREGISTER_IMOAREGISTER entry=1000:bd90 sig=undefined2 __cdecl16far _MOADESTROY_CSMACKLINGOREGISTER_IMOAREGISTER(void)
1000:bd90  1e                   PUSH DS
1000:bd91  58                   POP AX
1000:bd92  90                   NOP
1000:bd93  45                   INC BP
1000:bd94  55                   PUSH BP
1000:bd95  89e5                 MOV BP,SP
1000:bd97  1e                   PUSH DS
1000:bd98  8ed8                 MOV AX,DS
1000:bd9a  1f                   POP DS
1000:bd9b  5d                   POP BP
1000:bd9c  4d                   DEC BP
1000:bd9d  cb                   RETF
; undefined 2 bytes at 1000:bd9e

; ==== FUNCTION _MOACREATE_CSMACKLINGOREGISTER_IMOAREGISTER entry=1000:bda0 sig=undefined2 __cdecl16far _MOACREATE_CSMACKLINGOREGISTER_IMOAREGISTER(void)
1000:bda0  1e                   PUSH DS
1000:bda1  58                   POP AX
1000:bda2  90                   NOP
1000:bda3  45                   INC BP
1000:bda4  55                   PUSH BP
1000:bda5  89e5                 MOV BP,SP
1000:bda7  1e                   PUSH DS
1000:bda8  8ed8                 MOV AX,DS
1000:bdaa  31c0                 XOR AX,AX
1000:bdac  31d2                 XOR DX,DX
1000:bdae  1f                   POP DS
1000:bdaf  5d                   POP BP
1000:bdb0  4d                   DEC BP
1000:bdb1  cb                   RETF
; undefined 14 bytes at 1000:bdb2

; ==== FUNCTION FUN_1000_bdc0 entry=1000:bdc0 sig=undefined2 __cdecl16far FUN_1000_bdc0(void)
1000:bdc0  53                   PUSH BX
1000:bdc1  51                   PUSH CX
1000:bdc2  56                   PUSH SI
1000:bdc3  57                   PUSH DI
1000:bdc4  ba0810               MOV DX,0x1008
1000:bdc7  8ec2                 MOV DX,ES
1000:bdc9  268a1e0003           MOV BL,byte ptr ES:[0x300]
1000:bdce  b80000               MOV AX,0x0
1000:bdd1  2684db               TEST BL,BL
1000:bdd4  7547                 JNZ 0x1000:be1d
1000:bdd6  b701                 MOV BH,0x1
1000:bdd8  b90010               MOV CX,0x1000
1000:bddb  be90bf               MOV SI,0xbf90
1000:bdde  bf0010               MOV DI,0x1000
1000:bde1  26883e0003           MOV byte ptr ES:[0x300],BH
1000:bde6  26890e0000           MOV word ptr ES:[0x0],CX
1000:bdeb  2689360000           MOV word ptr ES:[0x0],SI
1000:bdf0  26893e0000           MOV word ptr ES:[0x0],DI
1000:bdf5  bbe0bf               MOV BX,0xbfe0
1000:bdf8  b90010               MOV CX,0x1000
1000:bdfb  bec0b8               MOV SI,0xb8c0
1000:bdfe  bf0010               MOV DI,0x1000
1000:be01  26891e0000           MOV word ptr ES:[0x0],BX
1000:be06  26890e0000           MOV word ptr ES:[0x0],CX
1000:be0b  2689360000           MOV word ptr ES:[0x0],SI
1000:be10  bbd0be               MOV BX,0xbed0
1000:be13  26893e0000           MOV word ptr ES:[0x0],DI
1000:be18  26891e0000           MOV word ptr ES:[0x0],BX
1000:be1d  5f                   POP DI
1000:be1e  5e                   POP SI
1000:be1f  59                   POP CX
1000:be20  5b                   POP BX
1000:be21  cb                   RETF
; undefined 14 bytes at 1000:be22

; ==== FUNCTION _BUILD_CSMACKLINGOREGISTER_IMOAREGISTER entry=1000:be30 sig=int __cdecl16far _BUILD_CSMACKLINGOREGISTER_IMOAREGISTER(undefined2 param_1, undefined2 param_2, undefined2 * param_3)
1000:be30  1e                   PUSH DS
1000:be31  58                   POP AX
1000:be32  90                   NOP
1000:be33  45                   INC BP
1000:be34  55                   PUSH BP
1000:be35  89e5                 MOV BP,SP
1000:be37  1e                   PUSH DS
1000:be38  8ed8                 MOV AX,DS
1000:be3a  56                   PUSH SI
1000:be3b  57                   PUSH DI
1000:be3c  83ec04               SUB SP,0x4
1000:be3f  8b7606               MOV SI,word ptr [BP + 0x6]
1000:be42  31d2                 XOR DX,DX
1000:be44  16                   PUSH SS
1000:be45  8956f6               MOV word ptr [BP + -0xa],DX
1000:be48  8956f8               MOV word ptr [BP + -0x8],DX
1000:be4b  8d56f6               LEA DX,[BP + -0xa]
1000:be4e  52                   PUSH DX
1000:be4f  0e                   PUSH CS
1000:be50  3ee86cff             CALL 0x1000:bdc0
1000:be54  52                   PUSH DX
1000:be55  bb0c00               MOV BX,0xc
1000:be58  50                   PUSH AX
1000:be59  31c9                 XOR CX,CX
1000:be5b  680010               PUSH 0x1000
1000:be5e  8b5608               MOV DX,word ptr [BP + 0x8]
1000:be61  68a0bd               PUSH -0x4260
1000:be64  89f0                 MOV AX,SI
1000:be66  0e                   PUSH CS
1000:be67  e8564b               CALL 0x1000:09c0
1000:be6a  90                   NOP
1000:be6b  89c3                 MOV BX,AX
1000:be6d  89d1                 MOV CX,DX
1000:be6f  89c2                 MOV DX,AX
1000:be71  89c8                 MOV AX,CX
1000:be73  85c9                 TEST CX,CX
1000:be75  7504                 JNZ 0x1000:be7b
1000:be77  85db                 TEST BX,BX
1000:be79  7422                 JZ 0x1000:be9d
1000:be7b  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:be7e  8b76f6               MOV SI,word ptr [BP + -0xa]
1000:be81  85ff                 TEST DI,DI
1000:be83  7504                 JNZ 0x1000:be89
1000:be85  85f6                 TEST SI,SI
1000:be87  7420                 JZ 0x1000:bea9
1000:be89  51                   PUSH CX
1000:be8a  8ec1                 MOV CX,ES
1000:be8c  53                   PUSH BX
1000:be8d  26c437               LES SI,ES:[BX]
1000:be90  26ff5c08             CALLF [SI + 0x8]
1000:be94  83c404               ADD SP,0x4
1000:be97  31d2                 XOR DX,DX
1000:be99  31c0                 XOR AX,AX
1000:be9b  eb0c                 JMP 0x1000:bea9
1000:be9d  b90200               MOV CX,0x2
1000:bea0  be0480               MOV SI,0x8004
1000:bea3  894ef6               MOV word ptr [BP + -0xa],CX
1000:bea6  8976f8               MOV word ptr [BP + -0x8],SI
1000:bea9  c45e0a               LES BX,[BP + 0xa]
1000:beac  268917               MOV word ptr ES:[BX],DX
1000:beaf  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:beb3  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:beb6  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:beb9  8d66fa               LEA SP,[BP + -0x6]
1000:bebc  5f                   POP DI
1000:bebd  5e                   POP SI
1000:bebe  1f                   POP DS
1000:bebf  5d                   POP BP
1000:bec0  4d                   DEC BP
1000:bec1  cb                   RETF
; undefined 14 bytes at 1000:bec2

; ==== FUNCTION _CSMACKLINGOREGISTER_IMOAREGISTER_RELEASE entry=1000:bed0 sig=int __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_RELEASE(int param_1, undefined2 param_2)
1000:bed0  1e                   PUSH DS
1000:bed1  58                   POP AX
1000:bed2  90                   NOP
1000:bed3  45                   INC BP
1000:bed4  55                   PUSH BP
1000:bed5  89e5                 MOV BP,SP
1000:bed7  1e                   PUSH DS
1000:bed8  8ed8                 MOV AX,DS
1000:beda  56                   PUSH SI
1000:bedb  57                   PUSH DI
1000:bedc  83ec06               SUB SP,0x6
1000:bedf  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:bee2  8b4608               MOV AX,word ptr [BP + 0x8]
1000:bee5  8ec0                 MOV AX,ES
1000:bee7  268b5708             MOV DX,word ptr ES:[BX + 0x8]
1000:beeb  268b4f0a             MOV CX,word ptr ES:[BX + 0xa]
1000:beef  83c2ff               ADD DX,-0x1
1000:bef2  83d1ff               ADC CX,-0x1
1000:bef5  26895708             MOV word ptr ES:[BX + 0x8],DX
1000:bef9  894ef6               MOV word ptr [BP + -0xa],CX
1000:befc  89cf                 MOV DI,CX
1000:befe  268b7708             MOV SI,word ptr ES:[BX + 0x8]
1000:bf02  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:bf06  26894f0a             MOV word ptr ES:[BX + 0xa],CX
1000:bf0a  8976f4               MOV word ptr [BP + -0xc],SI
1000:bf0d  8956f8               MOV word ptr [BP + -0x8],DX
1000:bf10  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:bf13  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:bf17  09d7                 OR DI,DX
1000:bf19  754b                 JNZ 0x1000:bf66
1000:bf1b  50                   PUSH AX
1000:bf1c  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:bf1f  53                   PUSH BX
1000:bf20  268b540e             MOV DX,word ptr ES:[SI + 0xe]
1000:bf24  268b7c0c             MOV DI,word ptr ES:[SI + 0xc]
1000:bf28  8ec2                 MOV DX,ES
1000:bf2a  52                   PUSH DX
1000:bf2b  268b0d               MOV CX,word ptr ES:[DI]
1000:bf2e  57                   PUSH DI
1000:bf2f  89cb                 MOV BX,CX
1000:bf31  268e4502             MOV ES,word ptr ES:[DI + 0x2]
1000:bf35  26ff5f10             CALLF [BX + 0x10]
1000:bf39  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:bf3c  83c408               ADD SP,0x8
1000:bf3f  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:bf42  51                   PUSH CX
1000:bf43  268b1c               MOV BX,word ptr ES:[SI]
1000:bf46  56                   PUSH SI
1000:bf47  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:bf4b  8b3e6400             MOV DI,word ptr [0x64]
1000:bf4f  a16600               MOV AX,[0x66]
1000:bf52  83ef01               SUB DI,0x1
1000:bf55  1d0000               SBB AX,0x0
1000:bf58  893e6400             MOV word ptr [0x64],DI
1000:bf5c  a36600               MOV [0x66],AX
1000:bf5f  26ff5f08             CALLF [BX + 0x8]
1000:bf63  83c404               ADD SP,0x4
1000:bf66  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:bf69  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:bf6c  52                   PUSH DX
1000:bf6d  268b1c               MOV BX,word ptr ES:[SI]
1000:bf70  56                   PUSH SI
1000:bf71  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:bf75  26ff5f08             CALLF [BX + 0x8]
1000:bf79  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:bf7c  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:bf7f  83c404               ADD SP,0x4
1000:bf82  8d66fa               LEA SP,[BP + -0x6]
1000:bf85  5f                   POP DI
1000:bf86  5e                   POP SI
1000:bf87  1f                   POP DS
1000:bf88  5d                   POP BP
1000:bf89  4d                   DEC BP
1000:bf8a  cb                   RETF
; undefined 5 bytes at 1000:bf8b

; ==== FUNCTION _CSMACKLINGOREGISTER_IMOAREGISTER_ADDREF entry=1000:bf90 sig=undefined2 __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_ADDREF(int param_1, undefined2 param_2)
1000:bf90  1e                   PUSH DS
1000:bf91  58                   POP AX
1000:bf92  90                   NOP
1000:bf93  45                   INC BP
1000:bf94  55                   PUSH BP
1000:bf95  89e5                 MOV BP,SP
1000:bf97  1e                   PUSH DS
1000:bf98  8ed8                 MOV AX,DS
1000:bf9a  56                   PUSH SI
1000:bf9b  57                   PUSH DI
1000:bf9c  8b7606               MOV SI,word ptr [BP + 0x6]
1000:bf9f  8e4608               MOV ES,word ptr [BP + 0x8]
1000:bfa2  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:bfa6  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:bfaa  50                   PUSH AX
1000:bfab  8ec0                 MOV AX,ES
1000:bfad  53                   PUSH BX
1000:bfae  26c43f               LES DI,ES:[BX]
1000:bfb1  26ff5d04             CALLF [DI + 0x4]
1000:bfb5  8e4608               MOV ES,word ptr [BP + 0x8]
1000:bfb8  83c404               ADD SP,0x4
1000:bfbb  268b5408             MOV DX,word ptr ES:[SI + 0x8]
1000:bfbf  268b5c0a             MOV BX,word ptr ES:[SI + 0xa]
1000:bfc3  83c201               ADD DX,0x1
1000:bfc6  83d300               ADC BX,0x0
1000:bfc9  26895408             MOV word ptr ES:[SI + 0x8],DX
1000:bfcd  89da                 MOV DX,BX
1000:bfcf  268b4408             MOV AX,word ptr ES:[SI + 0x8]
1000:bfd3  26895c0a             MOV word ptr ES:[SI + 0xa],BX
1000:bfd7  5f                   POP DI
1000:bfd8  5e                   POP SI
1000:bfd9  1f                   POP DS
1000:bfda  5d                   POP BP
1000:bfdb  4d                   DEC BP
1000:bfdc  cb                   RETF
; undefined 3 bytes at 1000:bfdd

; ==== FUNCTION _CSMACKLINGOREGISTER_IMOAREGISTER_QUERYINTERFACE entry=1000:bfe0 sig=undefined __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_QUERYINTERFACE(undefined4 param_1)
1000:bfe0  1e                   PUSH DS
1000:bfe1  58                   POP AX
1000:bfe2  90                   NOP
1000:bfe3  45                   INC BP
1000:bfe4  55                   PUSH BP
1000:bfe5  89e5                 MOV BP,SP
1000:bfe7  1e                   PUSH DS
1000:bfe8  8ed8                 MOV AX,DS
1000:bfea  56                   PUSH SI
1000:bfeb  57                   PUSH DI
1000:bfec  c47606               LES SI,[BP + 0x6]
1000:bfef  8b5610               MOV DX,word ptr [BP + 0x10]
1000:bff2  8b4e0e               MOV CX,word ptr [BP + 0xe]
1000:bff5  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:bff8  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:bffc  52                   PUSH DX
1000:bffd  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:c001  51                   PUSH CX
1000:c002  8b560a               MOV DX,word ptr [BP + 0xa]
1000:c005  57                   PUSH DI
1000:c006  8ec0                 MOV AX,ES
1000:c008  52                   PUSH DX
1000:c009  268b37               MOV SI,word ptr ES:[BX]
1000:c00c  50                   PUSH AX
1000:c00d  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:c011  53                   PUSH BX
1000:c012  26ff1c               CALLF [SI]
1000:c015  83c40c               ADD SP,0xc
1000:c018  5f                   POP DI
1000:c019  5e                   POP SI
1000:c01a  1f                   POP DS
1000:c01b  5d                   POP BP
1000:c01c  4d                   DEC BP
1000:c01d  cb                   RETF
; undefined 2 bytes at 1000:c01e

; ==== FUNCTION _MOADESTROY_CSMACKLINGO_IMOADRXLINGO entry=1000:c020 sig=undefined2 __cdecl16far _MOADESTROY_CSMACKLINGO_IMOADRXLINGO(void)
1000:c020  1e                   PUSH DS
1000:c021  58                   POP AX
1000:c022  90                   NOP
1000:c023  45                   INC BP
1000:c024  55                   PUSH BP
1000:c025  89e5                 MOV BP,SP
1000:c027  1e                   PUSH DS
1000:c028  8ed8                 MOV AX,DS
1000:c02a  1f                   POP DS
1000:c02b  5d                   POP BP
1000:c02c  4d                   DEC BP
1000:c02d  cb                   RETF
; undefined 2 bytes at 1000:c02e

; ==== FUNCTION _MOACREATE_CSMACKLINGO_IMOADRXLINGO entry=1000:c030 sig=undefined2 __cdecl16far _MOACREATE_CSMACKLINGO_IMOADRXLINGO(void)
1000:c030  1e                   PUSH DS
1000:c031  58                   POP AX
1000:c032  90                   NOP
1000:c033  45                   INC BP
1000:c034  55                   PUSH BP
1000:c035  89e5                 MOV BP,SP
1000:c037  1e                   PUSH DS
1000:c038  8ed8                 MOV AX,DS
1000:c03a  31c0                 XOR AX,AX
1000:c03c  31d2                 XOR DX,DX
1000:c03e  1f                   POP DS
1000:c03f  5d                   POP BP
1000:c040  4d                   DEC BP
1000:c041  cb                   RETF
; undefined 14 bytes at 1000:c042

; ==== FUNCTION FUN_1000_c050 entry=1000:c050 sig=undefined2 __cdecl16far FUN_1000_c050(void)
1000:c050  53                   PUSH BX
1000:c051  51                   PUSH CX
1000:c052  56                   PUSH SI
1000:c053  57                   PUSH DI
1000:c054  ba1010               MOV DX,0x1010
1000:c057  8ec2                 MOV DX,ES
1000:c059  268a1e1000           MOV BL,byte ptr ES:[0x10]
1000:c05e  b80000               MOV AX,0x0
1000:c061  2684db               TEST BL,BL
1000:c064  7547                 JNZ 0x1000:c0ad
1000:c066  b701                 MOV BH,0x1
1000:c068  b90010               MOV CX,0x1000
1000:c06b  be20c2               MOV SI,0xc220
1000:c06e  bf0010               MOV DI,0x1000
1000:c071  26883e1000           MOV byte ptr ES:[0x10],BH
1000:c076  26890e0000           MOV word ptr ES:[0x0],CX
1000:c07b  2689360000           MOV word ptr ES:[0x0],SI
1000:c080  26893e0000           MOV word ptr ES:[0x0],DI
1000:c085  bb70c2               MOV BX,0xc270
1000:c088  b90010               MOV CX,0x1000
1000:c08b  be84ad               MOV SI,0xad84
1000:c08e  bf0010               MOV DI,0x1000
1000:c091  26891e0000           MOV word ptr ES:[0x0],BX
1000:c096  26890e0a00           MOV word ptr ES:[0xa],CX
1000:c09b  2689360c00           MOV word ptr ES:[0xc],SI
1000:c0a0  bb60c1               MOV BX,0xc160
1000:c0a3  26893e0000           MOV word ptr ES:[0x0],DI
1000:c0a8  26891e0000           MOV word ptr ES:[0x0],BX
1000:c0ad  5f                   POP DI
1000:c0ae  5e                   POP SI
1000:c0af  59                   POP CX
1000:c0b0  5b                   POP BX
1000:c0b1  cb                   RETF
; undefined 14 bytes at 1000:c0b2

; ==== FUNCTION _BUILD_CSMACKLINGO_IMOADRXLINGO entry=1000:c0c0 sig=int __cdecl16far _BUILD_CSMACKLINGO_IMOADRXLINGO(undefined2 param_1, undefined2 param_2, undefined2 * param_3)
1000:c0c0  1e                   PUSH DS
1000:c0c1  58                   POP AX
1000:c0c2  90                   NOP
1000:c0c3  45                   INC BP
1000:c0c4  55                   PUSH BP
1000:c0c5  89e5                 MOV BP,SP
1000:c0c7  1e                   PUSH DS
1000:c0c8  8ed8                 MOV AX,DS
1000:c0ca  56                   PUSH SI
1000:c0cb  57                   PUSH DI
1000:c0cc  83ec04               SUB SP,0x4
1000:c0cf  8b7606               MOV SI,word ptr [BP + 0x6]
1000:c0d2  31d2                 XOR DX,DX
1000:c0d4  16                   PUSH SS
1000:c0d5  8956f6               MOV word ptr [BP + -0xa],DX
1000:c0d8  8956f8               MOV word ptr [BP + -0x8],DX
1000:c0db  8d56f6               LEA DX,[BP + -0xa]
1000:c0de  52                   PUSH DX
1000:c0df  0e                   PUSH CS
1000:c0e0  3ee86cff             CALL 0x1000:c050
1000:c0e4  52                   PUSH DX
1000:c0e5  bb0c00               MOV BX,0xc
1000:c0e8  50                   PUSH AX
1000:c0e9  31c9                 XOR CX,CX
1000:c0eb  680010               PUSH 0x1000
1000:c0ee  8b5608               MOV DX,word ptr [BP + 0x8]
1000:c0f1  6830c0               PUSH -0x3fd0
1000:c0f4  89f0                 MOV AX,SI
1000:c0f6  0e                   PUSH CS
1000:c0f7  e8c648               CALL 0x1000:09c0
1000:c0fa  90                   NOP
1000:c0fb  89c3                 MOV BX,AX
1000:c0fd  89d1                 MOV CX,DX
1000:c0ff  89c2                 MOV DX,AX
1000:c101  89c8                 MOV AX,CX
1000:c103  85c9                 TEST CX,CX
1000:c105  7504                 JNZ 0x1000:c10b
1000:c107  85db                 TEST BX,BX
1000:c109  7422                 JZ 0x1000:c12d
1000:c10b  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:c10e  8b76f6               MOV SI,word ptr [BP + -0xa]
1000:c111  85ff                 TEST DI,DI
1000:c113  7504                 JNZ 0x1000:c119
1000:c115  85f6                 TEST SI,SI
1000:c117  7420                 JZ 0x1000:c139
1000:c119  51                   PUSH CX
1000:c11a  8ec1                 MOV CX,ES
1000:c11c  53                   PUSH BX
1000:c11d  26c437               LES SI,ES:[BX]
1000:c120  26ff5c08             CALLF [SI + 0x8]
1000:c124  83c404               ADD SP,0x4
1000:c127  31d2                 XOR DX,DX
1000:c129  31c0                 XOR AX,AX
1000:c12b  eb0c                 JMP 0x1000:c139
1000:c12d  b90200               MOV CX,0x2
1000:c130  be0480               MOV SI,0x8004
1000:c133  894ef6               MOV word ptr [BP + -0xa],CX
1000:c136  8976f8               MOV word ptr [BP + -0x8],SI
1000:c139  c45e0a               LES BX,[BP + 0xa]
1000:c13c  268917               MOV word ptr ES:[BX],DX
1000:c13f  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:c143  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:c146  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:c149  8d66fa               LEA SP,[BP + -0x6]
1000:c14c  5f                   POP DI
1000:c14d  5e                   POP SI
1000:c14e  1f                   POP DS
1000:c14f  5d                   POP BP
1000:c150  4d                   DEC BP
1000:c151  cb                   RETF
; undefined 14 bytes at 1000:c152

; ==== FUNCTION _CSMACKLINGO_IMOADRXLINGO_RELEASE entry=1000:c160 sig=int __cdecl16far _CSMACKLINGO_IMOADRXLINGO_RELEASE(int param_1, undefined2 param_2)
1000:c160  1e                   PUSH DS
1000:c161  58                   POP AX
1000:c162  90                   NOP
1000:c163  45                   INC BP
1000:c164  55                   PUSH BP
1000:c165  89e5                 MOV BP,SP
1000:c167  1e                   PUSH DS
1000:c168  8ed8                 MOV AX,DS
1000:c16a  56                   PUSH SI
1000:c16b  57                   PUSH DI
1000:c16c  83ec06               SUB SP,0x6
1000:c16f  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:c172  8b4608               MOV AX,word ptr [BP + 0x8]
1000:c175  8ec0                 MOV AX,ES
1000:c177  268b5708             MOV DX,word ptr ES:[BX + 0x8]
1000:c17b  268b4f0a             MOV CX,word ptr ES:[BX + 0xa]
1000:c17f  83c2ff               ADD DX,-0x1
1000:c182  83d1ff               ADC CX,-0x1
1000:c185  26895708             MOV word ptr ES:[BX + 0x8],DX
1000:c189  894ef6               MOV word ptr [BP + -0xa],CX
1000:c18c  89cf                 MOV DI,CX
1000:c18e  268b7708             MOV SI,word ptr ES:[BX + 0x8]
1000:c192  268b5706             MOV DX,word ptr ES:[BX + 0x6]
1000:c196  26894f0a             MOV word ptr ES:[BX + 0xa],CX
1000:c19a  8976f4               MOV word ptr [BP + -0xc],SI
1000:c19d  8956f8               MOV word ptr [BP + -0x8],DX
1000:c1a0  8b56f4               MOV DX,word ptr [BP + -0xc]
1000:c1a3  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:c1a7  09d7                 OR DI,DX
1000:c1a9  754b                 JNZ 0x1000:c1f6
1000:c1ab  50                   PUSH AX
1000:c1ac  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:c1af  53                   PUSH BX
1000:c1b0  268b540e             MOV DX,word ptr ES:[SI + 0xe]
1000:c1b4  268b7c0c             MOV DI,word ptr ES:[SI + 0xc]
1000:c1b8  8ec2                 MOV DX,ES
1000:c1ba  52                   PUSH DX
1000:c1bb  268b0d               MOV CX,word ptr ES:[DI]
1000:c1be  57                   PUSH DI
1000:c1bf  89cb                 MOV BX,CX
1000:c1c1  268e4502             MOV ES,word ptr ES:[DI + 0x2]
1000:c1c5  26ff5f10             CALLF [BX + 0x10]
1000:c1c9  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:c1cc  83c408               ADD SP,0x8
1000:c1cf  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:c1d2  51                   PUSH CX
1000:c1d3  268b1c               MOV BX,word ptr ES:[SI]
1000:c1d6  56                   PUSH SI
1000:c1d7  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:c1db  8b3e6400             MOV DI,word ptr [0x64]
1000:c1df  a16600               MOV AX,[0x66]
1000:c1e2  83ef01               SUB DI,0x1
1000:c1e5  1d0000               SBB AX,0x0
1000:c1e8  893e6400             MOV word ptr [0x64],DI
1000:c1ec  a36600               MOV [0x66],AX
1000:c1ef  26ff5f08             CALLF [BX + 0x8]
1000:c1f3  83c404               ADD SP,0x4
1000:c1f6  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:c1f9  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:c1fc  52                   PUSH DX
1000:c1fd  268b1c               MOV BX,word ptr ES:[SI]
1000:c200  56                   PUSH SI
1000:c201  268e4402             MOV ES,word ptr ES:[SI + 0x2]
1000:c205  26ff5f08             CALLF [BX + 0x8]
1000:c209  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:c20c  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:c20f  83c404               ADD SP,0x4
1000:c212  8d66fa               LEA SP,[BP + -0x6]
1000:c215  5f                   POP DI
1000:c216  5e                   POP SI
1000:c217  1f                   POP DS
1000:c218  5d                   POP BP
1000:c219  4d                   DEC BP
1000:c21a  cb                   RETF
; undefined 5 bytes at 1000:c21b

; ==== FUNCTION _CSMACKLINGO_IMOADRXLINGO_ADDREF entry=1000:c220 sig=undefined2 __cdecl16far _CSMACKLINGO_IMOADRXLINGO_ADDREF(int param_1, undefined2 param_2)
1000:c220  1e                   PUSH DS
1000:c221  58                   POP AX
1000:c222  90                   NOP
1000:c223  45                   INC BP
1000:c224  55                   PUSH BP
1000:c225  89e5                 MOV BP,SP
1000:c227  1e                   PUSH DS
1000:c228  8ed8                 MOV AX,DS
1000:c22a  56                   PUSH SI
1000:c22b  57                   PUSH DI
1000:c22c  8b7606               MOV SI,word ptr [BP + 0x6]
1000:c22f  8e4608               MOV ES,word ptr [BP + 0x8]
1000:c232  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:c236  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:c23a  50                   PUSH AX
1000:c23b  8ec0                 MOV AX,ES
1000:c23d  53                   PUSH BX
1000:c23e  26c43f               LES DI,ES:[BX]
1000:c241  26ff5d04             CALLF [DI + 0x4]
1000:c245  8e4608               MOV ES,word ptr [BP + 0x8]
1000:c248  83c404               ADD SP,0x4
1000:c24b  268b5408             MOV DX,word ptr ES:[SI + 0x8]
1000:c24f  268b5c0a             MOV BX,word ptr ES:[SI + 0xa]
1000:c253  83c201               ADD DX,0x1
1000:c256  83d300               ADC BX,0x0
1000:c259  26895408             MOV word ptr ES:[SI + 0x8],DX
1000:c25d  89da                 MOV DX,BX
1000:c25f  268b4408             MOV AX,word ptr ES:[SI + 0x8]
1000:c263  26895c0a             MOV word ptr ES:[SI + 0xa],BX
1000:c267  5f                   POP DI
1000:c268  5e                   POP SI
1000:c269  1f                   POP DS
1000:c26a  5d                   POP BP
1000:c26b  4d                   DEC BP
1000:c26c  cb                   RETF
; undefined 3 bytes at 1000:c26d

; ==== FUNCTION _CSMACKLINGO_IMOADRXLINGO_QUERYINTERFACE entry=1000:c270 sig=undefined __cdecl16far _CSMACKLINGO_IMOADRXLINGO_QUERYINTERFACE(undefined4 param_1)
1000:c270  1e                   PUSH DS
1000:c271  58                   POP AX
1000:c272  90                   NOP
1000:c273  45                   INC BP
1000:c274  55                   PUSH BP
1000:c275  89e5                 MOV BP,SP
1000:c277  1e                   PUSH DS
1000:c278  8ed8                 MOV AX,DS
1000:c27a  56                   PUSH SI
1000:c27b  57                   PUSH DI
1000:c27c  c47606               LES SI,[BP + 0x6]
1000:c27f  8b5610               MOV DX,word ptr [BP + 0x10]
1000:c282  8b4e0e               MOV CX,word ptr [BP + 0xe]
1000:c285  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:c288  268b5c04             MOV BX,word ptr ES:[SI + 0x4]
1000:c28c  52                   PUSH DX
1000:c28d  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:c291  51                   PUSH CX
1000:c292  8b560a               MOV DX,word ptr [BP + 0xa]
1000:c295  57                   PUSH DI
1000:c296  8ec0                 MOV AX,ES
1000:c298  52                   PUSH DX
1000:c299  268b37               MOV SI,word ptr ES:[BX]
1000:c29c  50                   PUSH AX
1000:c29d  268e4702             MOV ES,word ptr ES:[BX + 0x2]
1000:c2a1  53                   PUSH BX
1000:c2a2  26ff1c               CALLF [SI]
1000:c2a5  83c40c               ADD SP,0xc
1000:c2a8  5f                   POP DI
1000:c2a9  5e                   POP SI
1000:c2aa  1f                   POP DS
1000:c2ab  5d                   POP BP
1000:c2ac  4d                   DEC BP
1000:c2ad  cb                   RETF
1008:0000  undefined2 0000h
; undefined 14 bytes at 1008:0002
1008:0010  undefined2 0000h
1008:0012  undefined2 0000h
; undefined 44 bytes at 1008:0014
1008:0040  undefined2 0001h
1008:0042  undefined2 0000h
; undefined 665 bytes at 1008:0044
1008:02dd  ds ",c&Rad1SmackerClassRad2SmackerClass"
; undefined 1 bytes at 1008:0301
1010:0000  undefined2 ??
; undefined 8 bytes at 1010:0002
1010:000a  undefined2 ??
1010:000c  undefined2 ??
; undefined 2 bytes at 1010:000e
1010:0010  undefined1 ??
; undefined 25 bytes at 1010:0011
1018:0018  undefined1 00h
1018:0019  undefined1 00h
; undefined 14 bytes at 1018:001a
1018:0028  undefined2 0000h
1018:002a  undefined2 0000h
; undefined 20 bytes at 1018:002c
1018:0040  undefined2 0000h
; undefined 2 bytes at 1018:0042
1018:0044  undefined2 0000h
1018:0046  undefined2 0000h
; undefined 10 bytes at 1018:0048
1018:0052  undefined2 0DFCh
1018:0054  undefined2 0000h
; undefined 2 bytes at 1018:0056
1018:0058  undefined2 0000h
; undefined 2 bytes at 1018:005a
1018:005c  undefined2 0000h
1018:005e  undefined2 0000h
1018:0060  undefined2 0000h
; undefined 2 bytes at 1018:0062
1018:0064  undefined2 0000h
1018:0066  undefined2 0000h
; undefined 24 bytes at 1018:0068
1018:0080  undefined2 0000h
1018:0082  undefined2 0000h
; undefined 2 bytes at 1018:0084
1018:0086  undefined2 FFFFh
1018:0088  undefined2 0000h
1018:008a  undefined2 0001h
1018:008c  undefined2 0000h
1018:008e  undefined2 0000h
1018:0090  undefined2 0000h
1018:0092  undefined2 0000h
1018:0094  undefined2 0000h
1018:0096  undefined2 0000h
1018:0098  undefined2 0000h
1018:009a  undefined2 0000h
1018:009c  ds "xtra Smacker\n\n--------------------------------------------------\n--          The Smacker Xtra - V 3.0L           --\n--  Copyright (C) 1994-97 RAD Game T...
1018:05df  undefined2 2E33h
1018:05e1  undefined2 4C30h
1018:05e3  undefined2 6F6Eh
1018:05e5  undefined2 656Eh
1018:05e7  undefined1 00h
1018:05e8  undefined2 6874h
1018:05ea  undefined2 6E69h
1018:05ec  undefined1 00h
1018:05ed  ds "thick"
1018:05f4  undefined2 0000h
1018:05f6  undefined2 0000h
1018:05f8  undefined2 0020h
1018:05fa  undefined2 0000h
; undefined 124 bytes at 1018:05fc
1018:0678  undefined2 0020h
1018:067a  undefined2 0000h
; undefined 124 bytes at 1018:067c
1018:06f8  undefined2 0020h
1018:06fa  undefined2 0000h
; undefined 124 bytes at 1018:06fc
1018:0778  undefined2 0020h
1018:077a  undefined2 0000h
; undefined 124 bytes at 1018:077c
1018:07f8  undefined2 0020h
1018:07fa  undefined2 0000h
; undefined 124 bytes at 1018:07fc
1018:0878  undefined2 0000h
1018:087a  undefined2 0000h
1018:087c  undefined2 0000h
1018:087e  undefined2 0000h
1018:0880  undefined2 0000h
1018:0882  undefined2 0000h
1018:0884  undefined2 0000h
1018:0886  undefined2 0000h
1018:0888  undefined2 0000h
1018:088a  undefined2 0000h
1018:088c  undefined2 0000h
1018:088e  undefined2 0000h
1018:0890  undefined2 0020h
1018:0892  undefined2 0000h
; undefined 124 bytes at 1018:0894
1018:0910  undefined2 0020h
1018:0912  undefined2 0000h
; undefined 124 bytes at 1018:0914
1018:0990  undefined2 0020h
1018:0992  undefined2 0000h
; undefined 124 bytes at 1018:0994
1018:0a10  undefined2 0020h
1018:0a12  undefined2 0000h
; undefined 124 bytes at 1018:0a14
1018:0a90  undefined2 0020h
1018:0a92  undefined2 0000h
; undefined 124 bytes at 1018:0a94
1018:0b10  undefined2 0020h
1018:0b12  undefined2 0000h
; undefined 124 bytes at 1018:0b14
1018:0b90  undefined2 0020h
1018:0b92  undefined2 0000h
; undefined 124 bytes at 1018:0b94
1018:0c10  undefined2 0020h
1018:0c12  undefined2 0000h
; undefined 124 bytes at 1018:0c14
1018:0c90  undefined2 0020h
1018:0c92  undefined2 0000h
; undefined 124 bytes at 1018:0c94
1018:0d10  undefined2 0020h
1018:0d12  undefined2 0000h
; undefined 124 bytes at 1018:0d14
1018:0d90  undefined2 0002h
; undefined 2 bytes at 1018:0d92
1018:0d94  undefined2 0002h
; undefined 2 bytes at 1018:0d96
1018:0d98  ds "Automatic"
1018:0da2  ds "Full screen 320x240"
1018:0db6  ds "Full screen 320x200"
1018:0dca  ds "Full screen 320x200 direct"
; undefined 1 bytes at 1018:0de5
1018:0de6  ds "Standard Windows DIBs"
; undefined 6 bytes at 1018:0dfc
1018:0e02  ds "WING.DLL"
1018:0e0c  ds "WinGCreateDC"
; undefined 1 bytes at 1018:0e19
1018:0e1a  ds "WinGCreateBitmap"
1018:0e2c  ds "WinGBitBlt"
1018:0e38  ds "WinGStretchBlt"
1018:0e48  ds "WinGRecommendDIBFormat"
1018:0e60  ds "WinGSetDIBColorTable"
; undefined 1 bytes at 1018:0e75
1018:0e76  ds "DISPDIB.DLL"
1018:0e82  ds "DisplayDibWindow"
1018:0e94  ds "KERNEL"
; undefined 10 bytes at 1018:0e9c
1018:0ea6  ds "The Smacker DLL is incorrectly installed in the Windows directory."
; undefined 1 bytes at 1018:0ee9
1018:0eea  ds "Smacker Error"
1018:0ef8  ds "The Smacker DLL is incorrectly installed in the Windows system directory."
1018:0f42  ds "LoadLibraryEx32W"
1018:0f54  ds "FreeLibrary32W"
1018:0f64  ds "GetVDMPointer32W"
; undefined 1 bytes at 1018:0f75
1018:0f76  ds "GetProcAddress32W"
1018:0f88  ds "_CallProcEx32W"
1018:0f98  ds "\\SMACKX32.X32"
1018:0fa6  ds "Error loading "
; undefined 1 bytes at 1018:0fb5
1018:0fb6  ds "_SmackOpen@12"
1018:0fc4  ds "_SmackToScreen@24"
1018:0fd6  ds "_SmackToBuffer@28"
1018:0fe8  ds "_SmackDoFrame@4"
1018:0ff8  ds "_SmackWait@4"
; undefined 1 bytes at 1018:1005
1018:1006  ds "_SmackNextFrame@4"
1018:1018  ds "_SmackClose@4"
1018:1026  ds "_SmackGetTrackData@12"
1018:103c  ds "_SmackGoto@8"
; undefined 1 bytes at 1018:1049
1018:104a  ds "_SmackToBufferRect@8"
1018:1060  ds "_SmackColorTrans@8"
1018:1074  ds "_SmackColorRemap@16"
1018:1088  ds "_SmackSoundInTrack@8"
; undefined 1 bytes at 1018:109d
1018:109e  ds "_SmackFrameRate@4"
1018:10b0  ds "_SmackVolumePan@16"
1018:10c4  ds "_SmackSoundCheck@0"
1018:10d8  ds "_SmackSoundOnOff@8"
1018:10ec  ds "_SmackSummary@8"
1018:10fc  ds "_SmackSimulate@4"
; undefined 1 bytes at 1018:110d
1018:110e  ds "_SmackSoundUseMSS@4"
1018:1122  ds "_SmackSoundUseDirectSound@4"
1018:113e  ds "_SmackSetSystemRes@4"
1018:1154  ds "_SmackSoundUseDW@12"
; undefined 14 bytes at 1018:1168
1018:1176  ds "Win386LibEntry"
; undefined 1 bytes at 1018:1185
1018:1186  ds "MOA_DEBUG"
1018:1190  ds "msgTable"
; undefined 1 bytes at 1018:1199
1018:119a  ds "authorMode"
; undefined 1 bytes at 1018:11a5
1018:11a6  ds "Smacker Xtra"
1018:11b4  ds "LicensedVersion"
; undefined 2 bytes at 1018:11c4
1018:11c6  ds "SmackWin"
1018:11d0  ds "This machine isn't setup for development.\n"
1018:11fc  ds "Smacker Xtra Warning"
; undefined 1 bytes at 1018:1211
1018:1212  ds "As fast as possible."
; undefined 8 bytes at 1018:1228
1018:1230  ds "\r  Frame rate: %s\r  Frame rate obtained: %li.%li\r  Total frames played: %li\r  Skipped frames: %li\r  Sound skips: %li\r  Total playback time: %li second...
1018:14e8  ds "Image"
1018:14ee  ds "winDIB"
; undefined 1 bytes at 1018:14f5
1018:14f6  ds "bitmap"
; undefined 7 bytes at 1018:14fd
1018:1504  ds "%s Palette"
1018:1510  ds "Bitmap %u Palette"
1018:1524  ds "Full-screen animation"
1018:153a  ds "Palette"
1018:1542  ds "winPALETTE"
1018:1550  undefined2 0000h
1018:1552  undefined2 0000h
1018:1554  undefined2 0000h
1018:1556  undefined2 0000h
1018:1558  undefined2 0000h
1018:155a  undefined2 0000h
1018:155c  undefined2 0000h
1018:155e  undefined2 0000h
1018:1560  undefined2 0000h
1018:1562  undefined2 0000h
; undefined 20 bytes at 1018:1564
1018:1578  undefined2 0000h
1018:157a  undefined2 0000h
; undefined 1020 bytes at 1018:157c
1018:1978  undefined2 0000h
1018:197a  undefined2 0000h
1018:197c  undefined2 0000h
1018:197e  undefined2 0000h
1018:1980  undefined2 0000h
1018:1982  undefined2 0000h
1018:1984  undefined2 0000h
1018:1986  undefined2 0000h
1018:1988  undefined2 0000h
1018:198a  undefined2 0000h
1018:198c  undefined2 0000h
1018:198e  undefined2 0000h
1018:1990  undefined2 0000h
1018:1992  undefined2 0000h
1018:1994  undefined2 0000h
1018:1996  undefined2 0000h
1018:1998  undefined2 0000h
1018:199a  undefined2 0000h
1018:199c  undefined2 0000h
1018:199e  undefined2 0000h
1018:19a0  undefined2 0000h
1018:19a2  undefined2 0000h
1018:19a4  undefined2 0000h
1018:19a6  undefined2 0000h
1018:19a8  undefined2 0000h
1018:19aa  undefined2 0000h
1018:19ac  undefined2 0000h
1018:19ae  undefined2 0000h
; undefined 4 bytes at 1018:19b0
1018:19b4  undefined2 0000h
1018:19b6  undefined2 0000h
1018:19b8  undefined2 0000h
1018:19ba  undefined2 0000h
; undefined 8 bytes at 1018:19bc
1018:19c4  undefined2 0000h
1018:19c6  undefined2 0000h
1018:19c8  undefined2 0000h
1018:19ca  undefined2 0000h
1018:19cc  undefined2 0000h
1018:19ce  undefined2 0000h
1018:19d0  undefined2 0000h
1018:19d2  undefined2 0000h
1018:19d4  undefined2 0000h
1018:19d6  undefined2 0000h
1018:19d8  undefined2 0000h
1018:19da  undefined2 0000h
1018:19dc  undefined2 0000h
1018:19de  undefined2 0000h
1018:19e0  undefined2 0000h
1018:19e2  undefined2 0000h
1018:19e4  undefined2 0000h
1018:19e6  undefined2 0000h
; undefined 4 bytes at 1018:19e8
1018:19ec  undefined2 0000h
1018:19ee  undefined2 0000h
1018:19f0  undefined4 00000000h
1018:19f4  undefined2 0000h
1018:19f6  undefined2 0000h
; undefined 4 bytes at 1018:19f8
1018:19fc  undefined2 0000h
1018:19fe  undefined2 0000h
1018:1a00  undefined2 0000h
1018:1a02  undefined2 0000h
1018:1a04  undefined2 0000h
1018:1a06  undefined2 0000h
1018:1a08  undefined2 0000h
1018:1a0a  undefined2 0000h
1018:1a0c  undefined2 0000h
1018:1a0e  undefined2 0000h
1018:1a10  undefined2 0000h
1018:1a12  undefined2 0000h
; undefined 2 bytes at 1018:1a14
1018:1a16  undefined2 0000h
; undefined 4 bytes at 1018:1a18
1018:1a1c  undefined2 0000h
1018:1a1e  undefined2 0000h
1018:1a20  undefined2 0000h
; undefined 14 bytes at 1018:1a22
1018:1a30  undefined2 0000h
1018:1a32  undefined2 0000h
1018:1a34  undefined2 0000h
; undefined 2 bytes at 1018:1a36
1018:1a38  undefined2 0000h
1018:1a3a  undefined2 0000h
1018:1a3c  undefined2 0000h
; undefined 2 bytes at 1018:1a3e
1018:1a40  undefined2 0000h
1018:1a42  undefined2 0000h
1018:1a44  undefined2 0000h
; undefined 2 bytes at 1018:1a46
1018:1a48  undefined2 0000h
1018:1a4a  undefined2 0000h
; undefined 1124 bytes at 1018:1a4c
1018:1eb0  undefined2 0000h
1018:1eb2  undefined2 0000h
1018:1eb4  undefined2 0000h
1018:1eb6  undefined2 0000h
1018:1eb8  undefined2 0000h
1018:1eba  undefined2 0000h
1018:1ebc  undefined2 0000h
; undefined 322 bytes at 1018:1ebe
