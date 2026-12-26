; Ghidra listing for UNINSTAL.EXE (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.
; undefined 16 bytes at 1000:0000
1000:0010  undefined2 00C0h

; ==== FUNCTION FUN_1000_0012 entry=1000:0012 sig=undefined FUN_1000_0012(void)
1000:0012  b0ff                 MOV AL,0xff
1000:0014  50                   PUSH AX
1000:0015  e8a701               CALL 0x1000:01bf

; ==== FUNCTION entry entry=1000:0018 sig=undefined entry(void)
1000:0018  33ed                 XOR BP,BP
1000:001a  55                   PUSH BP
1000:001b  9a78007010           CALLF 0x1070:0078
1000:0020  0bc0                 OR AX,AX
1000:0022  74ee                 JZ 0x1000:0012
1000:0024  8c06d600             MOV word ptr [0xd6],ES
1000:0028  81c10001             ADD CX,0x100
1000:002c  72e4                 JC 0x1000:0012
1000:002e  890ea000             MOV word ptr [0xa0],CX
1000:0032  8936a200             MOV word ptr [0xa2],SI
1000:0036  893ea400             MOV word ptr [0xa4],DI
1000:003a  891ea600             MOV word ptr [0xa6],BX
1000:003e  8c06a800             MOV word ptr [0xa8],ES
1000:0042  8916aa00             MOV word ptr [0xaa],DX
1000:0046  b8ffff               MOV AX,0xffff
1000:0049  50                   PUSH AX
1000:004a  9a24007010           CALLF 0x1070:0024
1000:004f  9a04007010           CALLF 0x1070:0004
1000:0054  86c4                 XCHG AH,AL
1000:0056  a3d800               MOV [0xd8],AX
1000:0059  b430                 MOV AH,0x30
1000:005b  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0062  7407                 JZ 0x1000:006b
1000:0064  9a8c007010           CALLF 0x1070:008c
1000:0069  eb02                 JMP 0x1000:006d
1000:006b  cd21                 INT 0x21
1000:006d  a3dc00               MOV [0xdc],AX
1000:0070  86c4                 XCHG AH,AL
1000:0072  a3da00               MOV [0xda],AX
1000:0075  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:007c  7505                 JNZ 0x1000:0083
1000:007e  b000                 MOV AL,0x0
1000:0080  a2df00               MOV [0xdf],AL
1000:0083  33c0                 XOR AX,AX
1000:0085  50                   PUSH AX
1000:0086  9a28007010           CALLF 0x1070:0028
1000:008b  ff36a400             PUSH word ptr [0xa4]
1000:008f  9a0c017010           CALLF 0x1070:010c
1000:0094  0bc0                 OR AX,AX
1000:0096  7503                 JNZ 0x1000:009b
1000:0098  e977ff               JMP 0x1000:0012
1000:009b  e84a00               CALL 0x1000:00e8
1000:009e  e85b02               CALL 0x1000:02fc
1000:00a1  e8fc03               CALL 0x1000:04a0
1000:00a4  e85315               CALL 0x1000:15fa
1000:00a7  ff361801             PUSH word ptr [0x118]
1000:00ab  ff361601             PUSH word ptr [0x116]
1000:00af  ff361401             PUSH word ptr [0x114]
1000:00b3  ff361201             PUSH word ptr [0x112]
1000:00b7  ff361001             PUSH word ptr [0x110]
1000:00bb  e80e00               CALL 0x1000:00cc
1000:00be  83c40a               ADD SP,0xa
1000:00c1  50                   PUSH AX
1000:00c2  e8f300               CALL 0x1000:01b8
1000:00c5  b81500               MOV AX,0x15
1000:00c8  e98b04               JMP 0x1000:0556
; undefined 1 bytes at 1000:00cb

; ==== FUNCTION FUN_1000_00cc entry=1000:00cc sig=undefined __cdecl16near FUN_1000_00cc(void)
1000:00cc  55                   PUSH BP
1000:00cd  8bec                 MOV BP,SP
1000:00cf  ff36a400             PUSH word ptr [0xa4]
1000:00d3  ff36a200             PUSH word ptr [0xa2]
1000:00d7  ff36a800             PUSH word ptr [0xa8]
1000:00db  ff36a600             PUSH word ptr [0xa6]
1000:00df  ff36aa00             PUSH word ptr [0xaa]
1000:00e3  e83017               CALL 0x1000:1816
1000:00e6  5d                   POP BP
1000:00e7  c3                   RET

; ==== FUNCTION FUN_1000_00e8 entry=1000:00e8 sig=undefined __cdecl16near FUN_1000_00e8(void)
1000:00e8  b80035               MOV AX,0x3500
1000:00eb  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:00f2  7407                 JZ 0x1000:00fb
1000:00f4  9a8c007010           CALLF 0x1070:008c
1000:00f9  eb02                 JMP 0x1000:00fd
1000:00fb  cd21                 INT 0x21
1000:00fd  891ec200             MOV word ptr [0xc2],BX
1000:0101  8c06c400             MOV word ptr [0xc4],ES
1000:0105  0e                   PUSH CS
1000:0106  1f                   POP DS
1000:0107  b80025               MOV AX,0x2500
1000:010a  ba4e05               MOV DX,0x54e
1000:010d  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0114  7407                 JZ 0x1000:011d
1000:0116  9a8c007010           CALLF 0x1070:008c
1000:011b  eb02                 JMP 0x1000:011f
1000:011d  cd21                 INT 0x21
1000:011f  e84a05               CALL 0x1000:066c
1000:0122  8ed8                 MOV AX,DS
1000:0124  8b0e5a02             MOV CX,word ptr [0x25a]
1000:0128  e329                 JCXZ 0x1000:0153
1000:012a  8e06d600             MOV ES,word ptr [0xd6]
1000:012e  268b362c00           MOV SI,word ptr ES:[0x2c]
1000:0133  a15c02               MOV AX,[0x25c]
1000:0136  8b165e02             MOV DX,word ptr [0x25e]
1000:013a  33db                 XOR BX,BX
1000:013c  ff1e5802             CALLF [0x258]
1000:0140  7303                 JNC 0x1000:0145
1000:0142  e95901               JMP 0x1000:029e
1000:0145  a16002               MOV AX,[0x260]
1000:0148  8b166202             MOV DX,word ptr [0x262]
1000:014c  bb0300               MOV BX,0x3
1000:014f  ff1e5802             CALLF [0x258]
1000:0153  8e06d600             MOV ES,word ptr [0xd6]
1000:0157  268b0e2c00           MOV CX,word ptr ES:[0x2c]
1000:015c  e33e                 JCXZ 0x1000:019c
1000:015e  8ec1                 MOV CX,ES
1000:0160  33ff                 XOR DI,DI
1000:0162  26803d00             CMP byte ptr ES:[DI],0x0
1000:0166  7434                 JZ 0x1000:019c
1000:0168  b90d00               MOV CX,0xd
1000:016b  beb400               MOV SI,0xb4
1000:016e  f3a6                 CMPSB.REPE ES:DI,SI
1000:0170  740b                 JZ 0x1000:017d
1000:0172  b9ff7f               MOV CX,0x7fff
1000:0175  33c0                 XOR AX,AX
1000:0177  f2ae                 SCASB.REPNE ES:DI
1000:0179  7521                 JNZ 0x1000:019c
1000:017b  ebe5                 JMP 0x1000:0162
1000:017d  06                   PUSH ES
1000:017e  1e                   PUSH DS
1000:017f  07                   POP ES
1000:0180  1f                   POP DS
1000:0181  8bf7                 MOV SI,DI
1000:0183  bfe800               MOV DI,0xe8
1000:0186  b104                 MOV CL,0x4
1000:0188  ac                   LODSB SI
1000:0189  2c41                 SUB AL,0x41
1000:018b  720d                 JC 0x1000:019a
1000:018d  d2e0                 SHL AL,CL
1000:018f  92                   XCHG AX,DX
1000:0190  ac                   LODSB SI
1000:0191  2c41                 SUB AL,0x41
1000:0193  7205                 JC 0x1000:019a
1000:0195  0ac2                 OR AL,DL
1000:0197  aa                   STOSB ES:DI
1000:0198  ebee                 JMP 0x1000:0188
1000:019a  06                   PUSH ES
1000:019b  1f                   POP DS
1000:019c  be6402               MOV SI,0x264
1000:019f  bf6402               MOV DI,0x264
1000:01a2  e8cf00               CALL 0x1000:0274
1000:01a5  be6402               MOV SI,0x264
1000:01a8  bf6402               MOV DI,0x264
1000:01ab  e8b700               CALL 0x1000:0265
1000:01ae  be6402               MOV SI,0x264
1000:01b1  bf6402               MOV DI,0x264
1000:01b4  e8bd00               CALL 0x1000:0274
1000:01b7  c3                   RET

; ==== FUNCTION FUN_1000_01b8 entry=1000:01b8 sig=undefined FUN_1000_01b8(void)
1000:01b8  55                   PUSH BP
1000:01b9  8bec                 MOV BP,SP
1000:01bb  33c9                 XOR CX,CX
1000:01bd  eb1a                 JMP 0x1000:01d9

; ==== FUNCTION FUN_1000_01bf entry=1000:01bf sig=undefined FUN_1000_01bf(void)
1000:01bf  55                   PUSH BP
1000:01c0  8bec                 MOV BP,SP
1000:01c2  b90100               MOV CX,0x1
1000:01c5  eb12                 JMP 0x1000:01d9

; ==== FUNCTION FUN_1000_01c7 entry=1000:01c7 sig=undefined FUN_1000_01c7(void)
1000:01c7  55                   PUSH BP
1000:01c8  8bec                 MOV BP,SP
1000:01ca  56                   PUSH SI
1000:01cb  57                   PUSH DI
1000:01cc  b90001               MOV CX,0x100
1000:01cf  eb08                 JMP 0x1000:01d9

; ==== FUNCTION FUN_1000_01d1 entry=1000:01d1 sig=undefined FUN_1000_01d1(void)
1000:01d1  55                   PUSH BP
1000:01d2  8bec                 MOV BP,SP
1000:01d4  56                   PUSH SI
1000:01d5  57                   PUSH DI
1000:01d6  b90101               MOV CX,0x101

; ==== FUNCTION FUN_1000_01d9 entry=1000:01d9 sig=undefined __cdecl16near FUN_1000_01d9(void)
1000:01d9  882e2101             MOV byte ptr [0x121],CH
1000:01dd  51                   PUSH CX
1000:01de  0ac9                 OR CL,CL
1000:01e0  7525                 JNZ 0x1000:0207
1000:01e2  beb603               MOV SI,0x3b6
1000:01e5  bfb603               MOV DI,0x3b6
1000:01e8  e87a00               CALL 0x1000:0265
1000:01eb  beb603               MOV SI,0x3b6
1000:01ee  bfb603               MOV DI,0x3b6
1000:01f1  e88000               CALL 0x1000:0274
1000:01f4  be6402               MOV SI,0x264
1000:01f7  bf6402               MOV DI,0x264
1000:01fa  e86800               CALL 0x1000:0265
1000:01fd  8b7604               MOV SI,word ptr [BP + 0x4]
1000:0200  56                   PUSH SI
1000:0201  e8f613               CALL 0x1000:15fa
1000:0204  83c402               ADD SP,0x2
1000:0207  be6402               MOV SI,0x264
1000:020a  bf6402               MOV DI,0x264
1000:020d  e85500               CALL 0x1000:0265
1000:0210  be6402               MOV SI,0x264
1000:0213  bf6402               MOV DI,0x264
1000:0216  e85b00               CALL 0x1000:0274
1000:0219  e82000               CALL 0x1000:023c
1000:021c  58                   POP AX
1000:021d  0ae4                 OR AH,AH
1000:021f  7517                 JNZ 0x1000:0238
1000:0221  8b4604               MOV AX,word ptr [BP + 0x4]
1000:0224  b44c                 MOV AH,0x4c
1000:0226  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:022d  7407                 JZ 0x1000:0236
1000:022f  9a8c007010           CALLF 0x1070:008c
1000:0234  eb02                 JMP 0x1000:0238
1000:0236  cd21                 INT 0x21
1000:0238  5f                   POP DI
1000:0239  5e                   POP SI
1000:023a  5d                   POP BP
1000:023b  c3                   RET

; ==== FUNCTION FUN_1000_023c entry=1000:023c sig=undefined __cdecl16near FUN_1000_023c(void)
1000:023c  8b0e5a02             MOV CX,word ptr [0x25a]
1000:0240  e307                 JCXZ 0x1000:0249
1000:0242  bb0200               MOV BX,0x2
1000:0245  ff1e5802             CALLF [0x258]
1000:0249  1e                   PUSH DS
1000:024a  c516c200             LDS DX,[0xc2]
1000:024e  b80025               MOV AX,0x2500
1000:0251  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0258  7407                 JZ 0x1000:0261
1000:025a  9a8c007010           CALLF 0x1070:008c
1000:025f  eb02                 JMP 0x1000:0263
1000:0261  cd21                 INT 0x21
1000:0263  1f                   POP DS
1000:0264  c3                   RET

; ==== FUNCTION FUN_1000_0265 entry=1000:0265 sig=undefined __cdecl16near FUN_1000_0265(void)
1000:0265  3bf7                 CMP SI,DI
1000:0267  730a                 JNC 0x1000:0273
1000:0269  4f                   DEC DI
1000:026a  4f                   DEC DI
1000:026b  8b0d                 MOV CX,word ptr [DI]
1000:026d  e3f6                 JCXZ 0x1000:0265
1000:026f  ffd1                 CALL CX
1000:0271  ebf2                 JMP 0x1000:0265
1000:0273  c3                   RET

; ==== FUNCTION FUN_1000_0274 entry=1000:0274 sig=undefined __cdecl16near FUN_1000_0274(void)
1000:0274  3bf7                 CMP SI,DI
1000:0276  730e                 JNC 0x1000:0286
1000:0278  83ef04               SUB DI,0x4
1000:027b  8b05                 MOV AX,word ptr [DI]
1000:027d  0b4502               OR AX,word ptr [DI + 0x2]
1000:0280  74f2                 JZ 0x1000:0274
1000:0282  ff1d                 CALLF [DI]
1000:0284  ebee                 JMP 0x1000:0274
1000:0286  c3                   RET
; undefined 1 bytes at 1000:0287

; ==== FUNCTION FUN_1000_0288 entry=1000:0288 sig=undefined __cdecl16near FUN_1000_0288(void)
1000:0288  55                   PUSH BP
1000:0289  8bec                 MOV BP,SP
1000:028b  b8fc00               MOV AX,0xfc
1000:028e  50                   PUSH AX
1000:028f  e82f03               CALL 0x1000:05c1
1000:0292  b8ff00               MOV AX,0xff
1000:0295  50                   PUSH AX
1000:0296  e82803               CALL 0x1000:05c1
1000:0299  8be5                 MOV SP,BP
1000:029b  5d                   POP BP
1000:029c  c3                   RET
; undefined 1 bytes at 1000:029d

; ==== FUNCTION FUN_1000_029e entry=1000:029e sig=undefined FUN_1000_029e(void)
1000:029e  b80200               MOV AX,0x2
1000:02a1  e9b202               JMP 0x1000:0556

; ==== FUNCTION FUN_1000_02a4 entry=1000:02a4 sig=undefined FUN_1000_02a4(void)
1000:02a4  5b                   POP BX
1000:02a5  40                   INC AX
1000:02a6  24fe                 AND AL,0xfe
1000:02a8  2bc4                 SUB AX,SP
1000:02aa  734a                 JNC 0x1000:02f6
1000:02ac  f7d8                 NEG AX
1000:02ae  3639060a00           CMP word ptr SS:[0xa],AX
1000:02b3  7741                 JA 0x1000:02f6
1000:02b5  3639060c00           CMP word ptr SS:[0xc],AX
1000:02ba  7604                 JBE 0x1000:02c0
1000:02bc  36a30c00             MOV SS:[0xc],AX
1000:02c0  8be0                 MOV SP,AX
1000:02c2  ffe3                 JMP BX
; undefined 50 bytes at 1000:02c4
1000:02f6  b80000               MOV AX,0x0
1000:02f9  e95a02               JMP 0x1000:0556

; ==== FUNCTION FUN_1000_02fc entry=1000:02fc sig=undefined FUN_1000_02fc(void)
1000:02fc  8f062601             POP word ptr [0x126]
1000:0300  b80401               MOV AX,0x104
1000:0303  b90800               MOV CX,0x8
1000:0306  e8e902               CALL 0x1000:05f2
1000:0309  89161c01             MOV word ptr [0x11c],DX
1000:030d  a31a01               MOV [0x11a],AX
1000:0310  52                   PUSH DX
1000:0311  50                   PUSH AX
1000:0312  ff36a400             PUSH word ptr [0xa4]
1000:0316  52                   PUSH DX
1000:0317  50                   PUSH AX
1000:0318  b80401               MOV AX,0x104
1000:031b  50                   PUSH AX
1000:031c  9a34007010           CALLF 0x1070:0034
1000:0321  5b                   POP BX
1000:0322  07                   POP ES
1000:0323  03d8                 ADD BX,AX
1000:0325  26c60700             MOV byte ptr ES:[BX],0x0
1000:0329  ba0100               MOV DX,0x1
1000:032c  1e                   PUSH DS
1000:032d  07                   POP ES
1000:032e  bf0100               MOV DI,0x1
1000:0331  be8100               MOV SI,0x81
1000:0334  8e1ed600             MOV DS,word ptr [0xd6]
1000:0338  ac                   LODSB SI
1000:0339  3c20                 CMP AL,0x20
1000:033b  74fb                 JZ 0x1000:0338
1000:033d  3c09                 CMP AL,0x9
1000:033f  74f7                 JZ 0x1000:0338
1000:0341  3c0d                 CMP AL,0xd
1000:0343  746f                 JZ 0x1000:03b4
1000:0345  0ac0                 OR AL,AL
1000:0347  746b                 JZ 0x1000:03b4
1000:0349  47                   INC DI
1000:034a  4e                   DEC SI
1000:034b  ac                   LODSB SI
1000:034c  3c20                 CMP AL,0x20
1000:034e  74e8                 JZ 0x1000:0338
1000:0350  3c09                 CMP AL,0x9
1000:0352  74e4                 JZ 0x1000:0338
1000:0354  3c0d                 CMP AL,0xd
1000:0356  745c                 JZ 0x1000:03b4
1000:0358  0ac0                 OR AL,AL
1000:035a  7458                 JZ 0x1000:03b4
1000:035c  3c22                 CMP AL,0x22
1000:035e  7424                 JZ 0x1000:0384
1000:0360  3c5c                 CMP AL,0x5c
1000:0362  7403                 JZ 0x1000:0367
1000:0364  42                   INC DX
1000:0365  ebe4                 JMP 0x1000:034b
1000:0367  33c9                 XOR CX,CX
1000:0369  41                   INC CX
1000:036a  ac                   LODSB SI
1000:036b  3c5c                 CMP AL,0x5c
1000:036d  74fa                 JZ 0x1000:0369
1000:036f  3c22                 CMP AL,0x22
1000:0371  7404                 JZ 0x1000:0377
1000:0373  03d1                 ADD DX,CX
1000:0375  ebd3                 JMP 0x1000:034a
1000:0377  8bc1                 MOV AX,CX
1000:0379  d1e9                 SHR CX,0x1
1000:037b  13d1                 ADC DX,CX
1000:037d  a801                 TEST AL,0x1
1000:037f  75ca                 JNZ 0x1000:034b
1000:0381  eb01                 JMP 0x1000:0384
1000:0383  4e                   DEC SI
1000:0384  ac                   LODSB SI
1000:0385  3c0d                 CMP AL,0xd
1000:0387  742b                 JZ 0x1000:03b4
1000:0389  0ac0                 OR AL,AL
1000:038b  7427                 JZ 0x1000:03b4
1000:038d  3c22                 CMP AL,0x22
1000:038f  74ba                 JZ 0x1000:034b
1000:0391  3c5c                 CMP AL,0x5c
1000:0393  7403                 JZ 0x1000:0398
1000:0395  42                   INC DX
1000:0396  ebec                 JMP 0x1000:0384
1000:0398  33c9                 XOR CX,CX
1000:039a  41                   INC CX
1000:039b  ac                   LODSB SI
1000:039c  3c5c                 CMP AL,0x5c
1000:039e  74fa                 JZ 0x1000:039a
1000:03a0  3c22                 CMP AL,0x22
1000:03a2  7404                 JZ 0x1000:03a8
1000:03a4  03d1                 ADD DX,CX
1000:03a6  ebdb                 JMP 0x1000:0383
1000:03a8  8bc1                 MOV AX,CX
1000:03aa  d1e9                 SHR CX,0x1
1000:03ac  13d1                 ADC DX,CX
1000:03ae  a801                 TEST AL,0x1
1000:03b0  75d2                 JNZ 0x1000:0384
1000:03b2  eb97                 JMP 0x1000:034b
1000:03b4  06                   PUSH ES
1000:03b5  1f                   POP DS
1000:03b6  893e1001             MOV word ptr [0x110],DI
1000:03ba  03d7                 ADD DX,DI
1000:03bc  47                   INC DI
1000:03bd  d1e7                 SHL DI,0x1
1000:03bf  d1e7                 SHL DI,0x1
1000:03c1  03d7                 ADD DX,DI
1000:03c3  42                   INC DX
1000:03c4  80e2fe               AND DL,0xfe
1000:03c7  2be2                 SUB SP,DX
1000:03c9  8bc4                 MOV AX,SP
1000:03cb  a31201               MOV [0x112],AX
1000:03ce  8c161401             MOV word ptr [0x114],SS
1000:03d2  8bd8                 MOV BX,AX
1000:03d4  03fb                 ADD DI,BX
1000:03d6  16                   PUSH SS
1000:03d7  07                   POP ES
1000:03d8  c5361a01             LDS SI,[0x11a]
1000:03dc  368937               MOV word ptr SS:[BX],SI
1000:03df  368c5f02             MOV word ptr SS:[BX + 0x2],DS
1000:03e3  83c304               ADD BX,0x4
1000:03e6  50                   PUSH AX
1000:03e7  e88202               CALL 0x1000:066c
1000:03ea  8ed8                 MOV AX,DS
1000:03ec  58                   POP AX
1000:03ed  8e1ed600             MOV DS,word ptr [0xd6]
1000:03f1  be8100               MOV SI,0x81
1000:03f4  eb03                 JMP 0x1000:03f9
1000:03f6  33c0                 XOR AX,AX
1000:03f8  aa                   STOSB ES:DI
1000:03f9  ac                   LODSB SI
1000:03fa  3c20                 CMP AL,0x20
1000:03fc  74fb                 JZ 0x1000:03f9
1000:03fe  3c09                 CMP AL,0x9
1000:0400  74f7                 JZ 0x1000:03f9
1000:0402  3c0d                 CMP AL,0xd
1000:0404  7503                 JNZ 0x1000:0409
1000:0406  e98300               JMP 0x1000:048c
1000:0409  0ac0                 OR AL,AL
1000:040b  7502                 JNZ 0x1000:040f
1000:040d  eb7d                 JMP 0x1000:048c
1000:040f  36893f               MOV word ptr SS:[BX],DI
1000:0412  368c5702             MOV word ptr SS:[BX + 0x2],SS
1000:0416  83c304               ADD BX,0x4
1000:0419  4e                   DEC SI
1000:041a  ac                   LODSB SI
1000:041b  3c20                 CMP AL,0x20
1000:041d  74d7                 JZ 0x1000:03f6
1000:041f  3c09                 CMP AL,0x9
1000:0421  74d3                 JZ 0x1000:03f6
1000:0423  3c0d                 CMP AL,0xd
1000:0425  7462                 JZ 0x1000:0489
1000:0427  0ac0                 OR AL,AL
1000:0429  745e                 JZ 0x1000:0489
1000:042b  3c22                 CMP AL,0x22
1000:042d  7427                 JZ 0x1000:0456
1000:042f  3c5c                 CMP AL,0x5c
1000:0431  7403                 JZ 0x1000:0436
1000:0433  aa                   STOSB ES:DI
1000:0434  ebe4                 JMP 0x1000:041a
1000:0436  33c9                 XOR CX,CX
1000:0438  41                   INC CX
1000:0439  ac                   LODSB SI
1000:043a  3c5c                 CMP AL,0x5c
1000:043c  74fa                 JZ 0x1000:0438
1000:043e  3c22                 CMP AL,0x22
1000:0440  7406                 JZ 0x1000:0448
1000:0442  b05c                 MOV AL,0x5c
1000:0444  f3aa                 STOSB.REP ES:DI
1000:0446  ebd1                 JMP 0x1000:0419
1000:0448  b05c                 MOV AL,0x5c
1000:044a  d1e9                 SHR CX,0x1
1000:044c  f3aa                 STOSB.REP ES:DI
1000:044e  7306                 JNC 0x1000:0456
1000:0450  b022                 MOV AL,0x22
1000:0452  aa                   STOSB ES:DI
1000:0453  ebc5                 JMP 0x1000:041a
1000:0455  4e                   DEC SI
1000:0456  ac                   LODSB SI
1000:0457  3c0d                 CMP AL,0xd
1000:0459  742e                 JZ 0x1000:0489
1000:045b  0ac0                 OR AL,AL
1000:045d  742a                 JZ 0x1000:0489
1000:045f  3c22                 CMP AL,0x22
1000:0461  74b7                 JZ 0x1000:041a
1000:0463  3c5c                 CMP AL,0x5c
1000:0465  7403                 JZ 0x1000:046a
1000:0467  aa                   STOSB ES:DI
1000:0468  ebec                 JMP 0x1000:0456
1000:046a  33c9                 XOR CX,CX
1000:046c  41                   INC CX
1000:046d  ac                   LODSB SI
1000:046e  3c5c                 CMP AL,0x5c
1000:0470  74fa                 JZ 0x1000:046c
1000:0472  3c22                 CMP AL,0x22
1000:0474  7406                 JZ 0x1000:047c
1000:0476  b05c                 MOV AL,0x5c
1000:0478  f3aa                 STOSB.REP ES:DI
1000:047a  ebd9                 JMP 0x1000:0455
1000:047c  b05c                 MOV AL,0x5c
1000:047e  d1e9                 SHR CX,0x1
1000:0480  f3aa                 STOSB.REP ES:DI
1000:0482  7396                 JNC 0x1000:041a
1000:0484  b022                 MOV AL,0x22
1000:0486  aa                   STOSB ES:DI
1000:0487  ebcd                 JMP 0x1000:0456
1000:0489  33c0                 XOR AX,AX
1000:048b  aa                   STOSB ES:DI
1000:048c  e8dd01               CALL 0x1000:066c
1000:048f  8ed8                 MOV AX,DS
1000:0491  36c7070000           MOV word ptr SS:[BX],0x0
1000:0496  36c747020000         MOV word ptr SS:[BX + 0x2],0x0
1000:049c  ff262601             JMP word ptr [0x126]

; ==== FUNCTION FUN_1000_04a0 entry=1000:04a0 sig=undefined __cdecl16near FUN_1000_04a0(void)
1000:04a0  55                   PUSH BP
1000:04a1  8bec                 MOV BP,SP
1000:04a3  83ec06               SUB SP,0x6
1000:04a6  1e                   PUSH DS
1000:04a7  9aa4007010           CALLF 0x1070:00a4
1000:04ac  0bc0                 OR AX,AX
1000:04ae  7403                 JZ 0x1000:04b3
1000:04b0  ba0000               MOV DX,0x0
1000:04b3  8bda                 MOV BX,DX
1000:04b5  8ec2                 MOV DX,ES
1000:04b7  8c46fe               MOV word ptr [BP + -0x2],ES
1000:04ba  8c5efa               MOV word ptr [BP + -0x6],DS
1000:04bd  33c0                 XOR AX,AX
1000:04bf  33f6                 XOR SI,SI
1000:04c1  33ff                 XOR DI,DI
1000:04c3  b9ffff               MOV CX,0xffff
1000:04c6  0bdb                 OR BX,BX
1000:04c8  740e                 JZ 0x1000:04d8
1000:04ca  26803e000000         CMP byte ptr ES:[0x0],0x0
1000:04d0  7406                 JZ 0x1000:04d8
1000:04d2  f2ae                 SCASB.REPNE ES:DI
1000:04d4  46                   INC SI
1000:04d5  ae                   SCASB ES:DI
1000:04d6  75fa                 JNZ 0x1000:04d2
1000:04d8  8bc7                 MOV AX,DI
1000:04da  40                   INC AX
1000:04db  24fe                 AND AL,0xfe
1000:04dd  46                   INC SI
1000:04de  8bfe                 MOV DI,SI
1000:04e0  d1e6                 SHL SI,0x1
1000:04e2  d1e6                 SHL SI,0x1
1000:04e4  b90900               MOV CX,0x9
1000:04e7  e80801               CALL 0x1000:05f2
1000:04ea  52                   PUSH DX
1000:04eb  50                   PUSH AX
1000:04ec  8bc6                 MOV AX,SI
1000:04ee  e80101               CALL 0x1000:05f2
1000:04f1  a31601               MOV [0x116],AX
1000:04f4  89161801             MOV word ptr [0x118],DX
1000:04f8  8956fc               MOV word ptr [BP + -0x4],DX
1000:04fb  06                   PUSH ES
1000:04fc  1f                   POP DS
1000:04fd  8bcf                 MOV CX,DI
1000:04ff  8bd8                 MOV BX,AX
1000:0501  33f6                 XOR SI,SI
1000:0503  5f                   POP DI
1000:0504  07                   POP ES
1000:0505  49                   DEC CX
1000:0506  e338                 JCXZ 0x1000:0540
1000:0508  8b04                 MOV AX,word ptr [SI]
1000:050a  1e                   PUSH DS
1000:050b  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:050e  3b06b400             CMP AX,word ptr [0xb4]
1000:0512  1f                   POP DS
1000:0513  7515                 JNZ 0x1000:052a
1000:0515  51                   PUSH CX
1000:0516  56                   PUSH SI
1000:0517  57                   PUSH DI
1000:0518  06                   PUSH ES
1000:0519  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:051c  bfb400               MOV DI,0xb4
1000:051f  b90600               MOV CX,0x6
1000:0522  f3a7                 CMPSW.REPE ES:DI,SI
1000:0524  07                   POP ES
1000:0525  5f                   POP DI
1000:0526  5e                   POP SI
1000:0527  59                   POP CX
1000:0528  740b                 JZ 0x1000:0535
1000:052a  8e5efc               MOV DS,word ptr [BP + -0x4]
1000:052d  893f                 MOV word ptr [BX],DI
1000:052f  8c4702               MOV word ptr [BX + 0x2],ES
1000:0532  83c304               ADD BX,0x4
1000:0535  8e5efe               MOV DS,word ptr [BP + -0x2]
1000:0538  ac                   LODSB SI
1000:0539  aa                   STOSB ES:DI
1000:053a  0ac0                 OR AL,AL
1000:053c  75fa                 JNZ 0x1000:0538
1000:053e  e2c8                 LOOP 0x1000:0508
1000:0540  8e5efc               MOV DS,word ptr [BP + -0x4]
1000:0543  890f                 MOV word ptr [BX],CX
1000:0545  894f02               MOV word ptr [BX + 0x2],CX
1000:0548  1f                   POP DS
1000:0549  8be5                 MOV SP,BP
1000:054b  5d                   POP BP
1000:054c  c3                   RET
; undefined 1 bytes at 1000:054d

; ==== FUNCTION FUN_1000_054e entry=1000:054e sig=undefined FUN_1000_054e(void)
1000:054e  e81b01               CALL 0x1000:066c
1000:0551  8ed8                 MOV AX,DS
1000:0553  b80300               MOV AX,0x3

; ==== FUNCTION FUN_1000_0556 entry=1000:0556 sig=undefined __stdcall16near FUN_1000_0556(void)
1000:0556  50                   PUSH AX
1000:0557  50                   PUSH AX
1000:0558  e82dfd               CALL 0x1000:0288
1000:055b  e86300               CALL 0x1000:05c1
1000:055e  e83500               CALL 0x1000:0596
1000:0561  33db                 XOR BX,BX
1000:0563  0bc0                 OR AX,AX
1000:0565  741d                 JZ 0x1000:0584
1000:0567  8bf8                 MOV DI,AX
1000:0569  b80900               MOV AX,0x9
1000:056c  803d4d               CMP byte ptr [DI],0x4d
1000:056f  7503                 JNZ 0x1000:0574
1000:0571  b80f00               MOV AX,0xf
1000:0574  03f8                 ADD DI,AX
1000:0576  57                   PUSH DI
1000:0577  1e                   PUSH DS
1000:0578  07                   POP ES
1000:0579  b00d                 MOV AL,0xd
1000:057b  b92200               MOV CX,0x22
1000:057e  f2ae                 SCASB.REPNE ES:DI
1000:0580  885dff               MOV byte ptr [DI + -0x1],BL
1000:0583  58                   POP AX
1000:0584  53                   PUSH BX
1000:0585  1e                   PUSH DS
1000:0586  50                   PUSH AX
1000:0587  9ab8007010           CALLF 0x1070:00b8
1000:058c  b8ff00               MOV AX,0xff
1000:058f  50                   PUSH AX
1000:0590  9a00007010           CALLF 0x1070:0000
1000:0595  00558b               ADD byte ptr [DI + -0x75],DL
1000:0598  ec                   IN AL,DX
1000:0599  56                   PUSH SI
1000:059a  57                   PUSH DI
1000:059b  1e                   PUSH DS
1000:059c  07                   POP ES
1000:059d  8b5604               MOV DX,word ptr [BP + 0x4]
1000:05a0  be6c02               MOV SI,0x26c
1000:05a3  ad                   LODSW SI
1000:05a4  3bc2                 CMP AX,DX
1000:05a6  7410                 JZ 0x1000:05b8
1000:05a8  40                   INC AX
1000:05a9  96                   XCHG AX,SI
1000:05aa  740c                 JZ 0x1000:05b8
1000:05ac  97                   XCHG AX,DI
1000:05ad  33c0                 XOR AX,AX
1000:05af  b9ffff               MOV CX,0xffff
1000:05b2  f2ae                 SCASB.REPNE ES:DI
1000:05b4  8bf7                 MOV SI,DI
1000:05b6  ebeb                 JMP 0x1000:05a3
1000:05b8  96                   XCHG AX,SI
1000:05b9  5f                   POP DI
1000:05ba  5e                   POP SI
1000:05bb  8be5                 MOV SP,BP
1000:05bd  5d                   POP BP
1000:05be  c20200               RET 0x2

; ==== FUNCTION FUN_1000_05c1 entry=1000:05c1 sig=undefined __stdcall16near FUN_1000_05c1(void)
1000:05c1  55                   PUSH BP
1000:05c2  8bec                 MOV BP,SP
1000:05c4  57                   PUSH DI
1000:05c5  833e440200           CMP word ptr [0x244],0x0
1000:05ca  741e                 JZ 0x1000:05ea
1000:05cc  ff7604               PUSH word ptr [BP + 0x4]
1000:05cf  e8c4ff               CALL 0x1000:0596
1000:05d2  0bc0                 OR AX,AX
1000:05d4  7414                 JZ 0x1000:05ea
1000:05d6  92                   XCHG AX,DX
1000:05d7  8bfa                 MOV DI,DX
1000:05d9  33c0                 XOR AX,AX
1000:05db  b9ffff               MOV CX,0xffff
1000:05de  f2ae                 SCASB.REPNE ES:DI
1000:05e0  f7d1                 NOT CX
1000:05e2  49                   DEC CX
1000:05e3  8b1ee200             MOV BX,word ptr [0xe2]
1000:05e7  e81510               CALL 0x1000:15ff
1000:05ea  5f                   POP DI
1000:05eb  8be5                 MOV SP,BP
1000:05ed  5d                   POP BP
1000:05ee  c20200               RET 0x2
; undefined 1 bytes at 1000:05f1

; ==== FUNCTION FUN_1000_05f2 entry=1000:05f2 sig=undefined __cdecl16near FUN_1000_05f2(void)
1000:05f2  55                   PUSH BP
1000:05f3  8bec                 MOV BP,SP
1000:05f5  53                   PUSH BX
1000:05f6  06                   PUSH ES
1000:05f7  51                   PUSH CX
1000:05f8  b90010               MOV CX,0x1000
1000:05fb  870e4001             XCHG word ptr [0x140],CX
1000:05ff  51                   PUSH CX
1000:0600  50                   PUSH AX
1000:0601  e81510               CALL 0x1000:1619
1000:0604  5b                   POP BX
1000:0605  8f064001             POP word ptr [0x140]
1000:0609  59                   POP CX
1000:060a  8bda                 MOV BX,DX
1000:060c  0bd8                 OR BX,AX
1000:060e  7404                 JZ 0x1000:0614
1000:0610  07                   POP ES
1000:0611  5b                   POP BX
1000:0612  eb05                 JMP 0x1000:0619
1000:0614  8bc1                 MOV AX,CX
1000:0616  e93dff               JMP 0x1000:0556
1000:0619  8be5                 MOV SP,BP
1000:061b  5d                   POP BP
1000:061c  c3                   RET
; undefined 1 bytes at 1000:061d

; ==== FUNCTION FUN_1000_061e entry=1000:061e sig=undefined __cdecl16near FUN_1000_061e(void)
1000:061e  7215                 JC 0x1000:0635
1000:0620  33c0                 XOR AX,AX
1000:0622  8be5                 MOV SP,BP
1000:0624  5d                   POP BP
1000:0625  c3                   RET

; ==== FUNCTION FUN_1000_0626 entry=1000:0626 sig=undefined __cdecl16near FUN_1000_0626(void)
1000:0626  73f8                 JNC 0x1000:0620
1000:0628  50                   PUSH AX
1000:0629  e81a00               CALL 0x1000:0646
1000:062c  58                   POP AX
1000:062d  32e4                 XOR AH,AH
1000:062f  8be5                 MOV SP,BP
1000:0631  5d                   POP BP
1000:0632  c3                   RET

; ==== FUNCTION FUN_1000_0633 entry=1000:0633 sig=undefined __cdecl16near FUN_1000_0633(void)
1000:0633  7307                 JNC 0x1000:063c
1000:0635  e80e00               CALL 0x1000:0646
1000:0638  b8ffff               MOV AX,0xffff
1000:063b  99                   CWD
1000:063c  8be5                 MOV SP,BP
1000:063e  5d                   POP BP
1000:063f  c3                   RET

; ==== FUNCTION FUN_1000_0640 entry=1000:0640 sig=undefined __cdecl16near FUN_1000_0640(void)
1000:0640  32e4                 XOR AH,AH
1000:0642  e80100               CALL 0x1000:0646
1000:0645  c3                   RET

; ==== FUNCTION FUN_1000_0646 entry=1000:0646 sig=undefined __cdecl16near FUN_1000_0646(void)
1000:0646  a2e000               MOV [0xe0],AL
1000:0649  0ae4                 OR AH,AH
1000:064b  751b                 JNZ 0x1000:0668
1000:064d  3c22                 CMP AL,0x22
1000:064f  730c                 JNC 0x1000:065d
1000:0651  3c20                 CMP AL,0x20
1000:0653  7204                 JC 0x1000:0659
1000:0655  b005                 MOV AL,0x5
1000:0657  eb06                 JMP 0x1000:065f
1000:0659  3c13                 CMP AL,0x13
1000:065b  7602                 JBE 0x1000:065f
1000:065d  b013                 MOV AL,0x13
1000:065f  bb2801               MOV BX,0x128
1000:0662  d7                   XLAT BX
1000:0663  98                   CBW
1000:0664  a3d000               MOV [0xd0],AX
1000:0667  c3                   RET
1000:0668  8ac4                 MOV AL,AH
1000:066a  ebf7                 JMP 0x1000:0663

; ==== FUNCTION FUN_1000_066c entry=1000:066c sig=undefined __cdecl16near FUN_1000_066c(void)
1000:066c  2e803e7c06b8         CMP byte ptr CS:[0x67c],0xb8
1000:0672  7403                 JZ 0x1000:0677
1000:0674  8cd0                 MOV AX,SS
1000:0676  c3                   RET
1000:0677  2ea17d06             MOV AX,CS:[0x67d]
1000:067b  c3                   RET

; ==== FUNCTION ___EXPORTEDSTUB entry=1000:067c sig=undefined __cdecl16far ___EXPORTEDSTUB(void)
1000:067c  8cd8                 MOV AX,DS
1000:067e  90                   NOP
1000:067f  45                   INC BP
1000:0680  55                   PUSH BP
1000:0681  8bec                 MOV BP,SP
1000:0683  1e                   PUSH DS
1000:0684  8ed8                 MOV AX,DS
1000:0686  33c0                 XOR AX,AX
1000:0688  8d66fe               LEA SP,[BP + -0x2]
1000:068b  1f                   POP DS
1000:068c  5d                   POP BP
1000:068d  4d                   DEC BP
1000:068e  cb                   RETF
; undefined 1 bytes at 1000:068f

; ==== FUNCTION FUN_1000_0690 entry=1000:0690 sig=undefined FUN_1000_0690(void)
1000:0690  55                   PUSH BP
1000:0691  8bec                 MOV BP,SP
1000:0693  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:0696  3b1ee200             CMP BX,word ptr [0xe2]
1000:069a  7206                 JC 0x1000:06a2
1000:069c  b80009               MOV AX,0x900
1000:069f  f9                   STC
1000:06a0  eb1b                 JMP 0x1000:06bd
1000:06a2  b43e                 MOV AH,0x3e
1000:06a4  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:06ab  7407                 JZ 0x1000:06b4
1000:06ad  9a8c007010           CALLF 0x1070:008c
1000:06b2  eb02                 JMP 0x1000:06b6
1000:06b4  cd21                 INT 0x21
1000:06b6  7205                 JC 0x1000:06bd
1000:06b8  c687e80000           MOV byte ptr [BX + 0xe8],0x0
1000:06bd  e95eff               JMP 0x1000:061e

; ==== FUNCTION FUN_1000_06c0 entry=1000:06c0 sig=undefined FUN_1000_06c0(void)
1000:06c0  55                   PUSH BP
1000:06c1  8bec                 MOV BP,SP
1000:06c3  83ec04               SUB SP,0x4
1000:06c6  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:06c9  3b1ee200             CMP BX,word ptr [0xe2]
1000:06cd  7211                 JC 0x1000:06e0
1000:06cf  833e440200           CMP word ptr [0x244],0x0
1000:06d4  740a                 JZ 0x1000:06e0
1000:06d6  83fb02               CMP BX,0x2
1000:06d9  7705                 JA 0x1000:06e0
1000:06db  b80009               MOV AX,0x900
1000:06de  eb41                 JMP 0x1000:0721
1000:06e0  833e3e0100           CMP word ptr [0x13e],0x0
1000:06e5  747f                 JZ 0x1000:0766
1000:06e7  f746080080           TEST word ptr [BP + 0x8],0x8000
1000:06ec  7478                 JZ 0x1000:0766
1000:06ee  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:06f2  742a                 JZ 0x1000:071e
1000:06f4  33c9                 XOR CX,CX
1000:06f6  8bd1                 MOV DX,CX
1000:06f8  b80142               MOV AX,0x4201
1000:06fb  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0702  7407                 JZ 0x1000:070b
1000:0704  9a8c007010           CALLF 0x1070:008c
1000:0709  eb02                 JMP 0x1000:070d
1000:070b  cd21                 INT 0x21
1000:070d  727b                 JC 0x1000:078a
1000:070f  f7460a0200           TEST word ptr [BP + 0xa],0x2
1000:0714  750e                 JNZ 0x1000:0724
1000:0716  034606               ADD AX,word ptr [BP + 0x6]
1000:0719  135608               ADC DX,word ptr [BP + 0x8]
1000:071c  7948                 JNS 0x1000:0766
1000:071e  b80016               MOV AX,0x1600
1000:0721  f9                   STC
1000:0722  eb66                 JMP 0x1000:078a
1000:0724  8956fe               MOV word ptr [BP + -0x2],DX
1000:0727  8946fc               MOV word ptr [BP + -0x4],AX
1000:072a  8bd1                 MOV DX,CX
1000:072c  b80242               MOV AX,0x4202
1000:072f  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0736  7407                 JZ 0x1000:073f
1000:0738  9a8c007010           CALLF 0x1070:008c
1000:073d  eb02                 JMP 0x1000:0741
1000:073f  cd21                 INT 0x21
1000:0741  034606               ADD AX,word ptr [BP + 0x6]
1000:0744  135608               ADC DX,word ptr [BP + 0x8]
1000:0747  791d                 JNS 0x1000:0766
1000:0749  8b4efe               MOV CX,word ptr [BP + -0x2]
1000:074c  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:074f  b80042               MOV AX,0x4200
1000:0752  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0759  7407                 JZ 0x1000:0762
1000:075b  9a8c007010           CALLF 0x1070:008c
1000:0760  eb02                 JMP 0x1000:0764
1000:0762  cd21                 INT 0x21
1000:0764  ebb8                 JMP 0x1000:071e
1000:0766  8b5606               MOV DX,word ptr [BP + 0x6]
1000:0769  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:076c  8a460a               MOV AL,byte ptr [BP + 0xa]
1000:076f  b442                 MOV AH,0x42
1000:0771  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0778  7407                 JZ 0x1000:0781
1000:077a  9a8c007010           CALLF 0x1070:008c
1000:077f  eb02                 JMP 0x1000:0783
1000:0781  cd21                 INT 0x21
1000:0783  7205                 JC 0x1000:078a
1000:0785  80a7e800fd           AND byte ptr [BX + 0xe8],0xfd
1000:078a  e9a6fe               JMP 0x1000:0633
; undefined 1 bytes at 1000:078d

; ==== FUNCTION FUN_1000_078e entry=1000:078e sig=undefined FUN_1000_078e(void)
1000:078e  55                   PUSH BP
1000:078f  8bec                 MOV BP,SP
1000:0791  83ec04               SUB SP,0x4
1000:0794  8a7e0a               MOV BH,byte ptr [BP + 0xa]
1000:0797  8b460c               MOV AX,word ptr [BP + 0xc]
1000:079a  89460a               MOV word ptr [BP + 0xa],AX
1000:079d  eb08                 JMP 0x1000:07a7

; ==== FUNCTION FUN_1000_079f entry=1000:079f sig=undefined __cdecl16near FUN_1000_079f(void)
1000:079f  55                   PUSH BP
1000:07a0  8bec                 MOV BP,SP
1000:07a2  83ec04               SUB SP,0x4
1000:07a5  32ff                 XOR BH,BH
1000:07a7  887efe               MOV byte ptr [BP + -0x2],BH
1000:07aa  8b4608               MOV AX,word ptr [BP + 0x8]
1000:07ad  8bc8                 MOV CX,AX
1000:07af  c646fc00             MOV byte ptr [BP + -0x4],0x0
1000:07b3  a90080               TEST AX,0x8000
1000:07b6  7510                 JNZ 0x1000:07c8
1000:07b8  a90040               TEST AX,0x4000
1000:07bb  7507                 JNZ 0x1000:07c4
1000:07bd  f6063d0180           TEST byte ptr [0x13d],0x80
1000:07c2  7504                 JNZ 0x1000:07c8
1000:07c4  c646fc80             MOV byte ptr [BP + -0x4],0x80
1000:07c8  1e                   PUSH DS
1000:07c9  c55604               LDS DX,[BP + 0x4]
1000:07cc  2403                 AND AL,0x3
1000:07ce  0ac7                 OR AL,BH
1000:07d0  b43d                 MOV AH,0x3d
1000:07d2  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:07d9  7407                 JZ 0x1000:07e2
1000:07db  9a8c007010           CALLF 0x1070:008c
1000:07e0  eb02                 JMP 0x1000:07e4
1000:07e2  cd21                 INT 0x21
1000:07e4  1f                   POP DS
1000:07e5  7312                 JNC 0x1000:07f9
1000:07e7  83f802               CMP AX,0x2
1000:07ea  7509                 JNZ 0x1000:07f5
1000:07ec  f7c10001             TEST CX,0x100
1000:07f0  7403                 JZ 0x1000:07f5
1000:07f2  e94701               JMP 0x1000:093c
1000:07f5  f9                   STC
1000:07f6  e93afe               JMP 0x1000:0633
1000:07f9  93                   XCHG AX,BX
1000:07fa  8bc1                 MOV AX,CX
1000:07fc  250005               AND AX,0x500
1000:07ff  3d0005               CMP AX,0x500
1000:0802  7519                 JNZ 0x1000:081d
1000:0804  b43e                 MOV AH,0x3e
1000:0806  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:080d  7407                 JZ 0x1000:0816
1000:080f  9a8c007010           CALLF 0x1070:008c
1000:0814  eb02                 JMP 0x1000:0818
1000:0816  cd21                 INT 0x21
1000:0818  b80011               MOV AX,0x1100
1000:081b  ebd8                 JMP 0x1000:07f5
1000:081d  c646fd01             MOV byte ptr [BP + -0x3],0x1
1000:0821  b80044               MOV AX,0x4400
1000:0824  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:082b  7407                 JZ 0x1000:0834
1000:082d  9a8c007010           CALLF 0x1070:008c
1000:0832  eb02                 JMP 0x1000:0836
1000:0834  cd21                 INT 0x21
1000:0836  f6c280               TEST DL,0x80
1000:0839  7404                 JZ 0x1000:083f
1000:083b  804efc40             OR byte ptr [BP + -0x4],0x40
1000:083f  f646fc40             TEST byte ptr [BP + -0x4],0x40
1000:0843  7403                 JZ 0x1000:0848
1000:0845  e9a101               JMP 0x1000:09e9
1000:0848  8b4608               MOV AX,word ptr [BP + 0x8]
1000:084b  a90002               TEST AX,0x200
1000:084e  744f                 JZ 0x1000:089f
1000:0850  a90300               TEST AX,0x3
1000:0853  7419                 JZ 0x1000:086e
1000:0855  33c9                 XOR CX,CX
1000:0857  b440                 MOV AH,0x40
1000:0859  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0860  7407                 JZ 0x1000:0869
1000:0862  9a8c007010           CALLF 0x1070:008c
1000:0867  eb02                 JMP 0x1000:086b
1000:0869  cd21                 INT 0x21
1000:086b  e97b01               JMP 0x1000:09e9
1000:086e  b43e                 MOV AH,0x3e
1000:0870  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0877  7407                 JZ 0x1000:0880
1000:0879  9a8c007010           CALLF 0x1070:008c
1000:087e  eb02                 JMP 0x1000:0882
1000:0880  cd21                 INT 0x21
1000:0882  1e                   PUSH DS
1000:0883  c55604               LDS DX,[BP + 0x4]
1000:0886  b80043               MOV AX,0x4300
1000:0889  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0890  7407                 JZ 0x1000:0899
1000:0892  9a8c007010           CALLF 0x1070:008c
1000:0897  eb02                 JMP 0x1000:089b
1000:0899  cd21                 INT 0x21
1000:089b  1f                   POP DS
1000:089c  e9ba00               JMP 0x1000:0959
1000:089f  f646fc80             TEST byte ptr [BP + -0x4],0x80
1000:08a3  7503                 JNZ 0x1000:08a8
1000:08a5  e94101               JMP 0x1000:09e9
1000:08a8  a90200               TEST AX,0x2
1000:08ab  7503                 JNZ 0x1000:08b0
1000:08ad  e93901               JMP 0x1000:09e9
1000:08b0  b9ffff               MOV CX,0xffff
1000:08b3  8bd1                 MOV DX,CX
1000:08b5  b80242               MOV AX,0x4202
1000:08b8  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:08bf  7407                 JZ 0x1000:08c8
1000:08c1  9a8c007010           CALLF 0x1070:008c
1000:08c6  eb02                 JMP 0x1000:08ca
1000:08c8  cd21                 INT 0x21
1000:08ca  f7d9                 NEG CX
1000:08cc  1e                   PUSH DS
1000:08cd  16                   PUSH SS
1000:08ce  1f                   POP DS
1000:08cf  8d56ff               LEA DX,[BP + -0x1]
1000:08d2  b43f                 MOV AH,0x3f
1000:08d4  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:08db  7407                 JZ 0x1000:08e4
1000:08dd  9a8c007010           CALLF 0x1070:008c
1000:08e2  eb02                 JMP 0x1000:08e6
1000:08e4  cd21                 INT 0x21
1000:08e6  1f                   POP DS
1000:08e7  0bc0                 OR AX,AX
1000:08e9  7435                 JZ 0x1000:0920
1000:08eb  807eff1a             CMP byte ptr [BP + -0x1],0x1a
1000:08ef  752f                 JNZ 0x1000:0920
1000:08f1  f7d9                 NEG CX
1000:08f3  8bd1                 MOV DX,CX
1000:08f5  b80242               MOV AX,0x4202
1000:08f8  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:08ff  7407                 JZ 0x1000:0908
1000:0901  9a8c007010           CALLF 0x1070:008c
1000:0906  eb02                 JMP 0x1000:090a
1000:0908  cd21                 INT 0x21
1000:090a  33c9                 XOR CX,CX
1000:090c  b440                 MOV AH,0x40
1000:090e  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0915  7407                 JZ 0x1000:091e
1000:0917  9a8c007010           CALLF 0x1070:008c
1000:091c  eb02                 JMP 0x1000:0920
1000:091e  cd21                 INT 0x21
1000:0920  33c9                 XOR CX,CX
1000:0922  8bd1                 MOV DX,CX
1000:0924  b80042               MOV AX,0x4200
1000:0927  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:092e  7407                 JZ 0x1000:0937
1000:0930  9a8c007010           CALLF 0x1070:008c
1000:0935  eb02                 JMP 0x1000:0939
1000:0937  cd21                 INT 0x21
1000:0939  e9ad00               JMP 0x1000:09e9
1000:093c  c646fd00             MOV byte ptr [BP + -0x3],0x0
1000:0940  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0943  e80c01               CALL 0x1000:0a52
1000:0946  894e0a               MOV word ptr [BP + 0xa],CX
1000:0949  f646feff             TEST byte ptr [BP + -0x2],0xff
1000:094d  7507                 JNZ 0x1000:0956
1000:094f  f746080200           TEST word ptr [BP + 0x8],0x2
1000:0954  7503                 JNZ 0x1000:0959
1000:0956  80e1fe               AND CL,0xfe
1000:0959  1e                   PUSH DS
1000:095a  c55604               LDS DX,[BP + 0x4]
1000:095d  b43c                 MOV AH,0x3c
1000:095f  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0966  7407                 JZ 0x1000:096f
1000:0968  9a8c007010           CALLF 0x1070:008c
1000:096d  eb02                 JMP 0x1000:0971
1000:096f  cd21                 INT 0x21
1000:0971  1f                   POP DS
1000:0972  7303                 JNC 0x1000:0977
1000:0974  e9bcfc               JMP 0x1000:0633
1000:0977  93                   XCHG AX,BX
1000:0978  f646feff             TEST byte ptr [BP + -0x2],0xff
1000:097c  7507                 JNZ 0x1000:0985
1000:097e  f746080200           TEST word ptr [BP + 0x8],0x2
1000:0983  7564                 JNZ 0x1000:09e9
1000:0985  b43e                 MOV AH,0x3e
1000:0987  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:098e  7407                 JZ 0x1000:0997
1000:0990  9a8c007010           CALLF 0x1070:008c
1000:0995  eb02                 JMP 0x1000:0999
1000:0997  cd21                 INT 0x21
1000:0999  8a4608               MOV AL,byte ptr [BP + 0x8]
1000:099c  2403                 AND AL,0x3
1000:099e  0a46fe               OR AL,byte ptr [BP + -0x2]
1000:09a1  1e                   PUSH DS
1000:09a2  c55604               LDS DX,[BP + 0x4]
1000:09a5  b43d                 MOV AH,0x3d
1000:09a7  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:09ae  7407                 JZ 0x1000:09b7
1000:09b0  9a8c007010           CALLF 0x1070:008c
1000:09b5  eb02                 JMP 0x1000:09b9
1000:09b7  cd21                 INT 0x21
1000:09b9  1f                   POP DS
1000:09ba  72b8                 JC 0x1000:0974
1000:09bc  93                   XCHG AX,BX
1000:09bd  f646fd01             TEST byte ptr [BP + -0x3],0x1
1000:09c1  7526                 JNZ 0x1000:09e9
1000:09c3  f7460a0100           TEST word ptr [BP + 0xa],0x1
1000:09c8  741f                 JZ 0x1000:09e9
1000:09ca  80c901               OR CL,0x1
1000:09cd  1e                   PUSH DS
1000:09ce  c55604               LDS DX,[BP + 0x4]
1000:09d1  b80143               MOV AX,0x4301
1000:09d4  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:09db  7407                 JZ 0x1000:09e4
1000:09dd  9a8c007010           CALLF 0x1070:008c
1000:09e2  eb02                 JMP 0x1000:09e6
1000:09e4  cd21                 INT 0x21
1000:09e6  1f                   POP DS
1000:09e7  728b                 JC 0x1000:0974
1000:09e9  f646fc40             TEST byte ptr [BP + -0x4],0x40
1000:09ed  755f                 JNZ 0x1000:0a4e
1000:09ef  1e                   PUSH DS
1000:09f0  c55604               LDS DX,[BP + 0x4]
1000:09f3  b80043               MOV AX,0x4300
1000:09f6  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:09fd  7407                 JZ 0x1000:0a06
1000:09ff  9a8c007010           CALLF 0x1070:008c
1000:0a04  eb02                 JMP 0x1000:0a08
1000:0a06  cd21                 INT 0x21
1000:0a08  1f                   POP DS
1000:0a09  8bc1                 MOV AX,CX
1000:0a0b  32c9                 XOR CL,CL
1000:0a0d  83e001               AND AX,0x1
1000:0a10  7402                 JZ 0x1000:0a14
1000:0a12  b110                 MOV CL,0x10
1000:0a14  f746080800           TEST word ptr [BP + 0x8],0x8
1000:0a19  7403                 JZ 0x1000:0a1e
1000:0a1b  80c920               OR CL,0x20
1000:0a1e  3b1ee200             CMP BX,word ptr [0xe2]
1000:0a22  721a                 JC 0x1000:0a3e
1000:0a24  b43e                 MOV AH,0x3e
1000:0a26  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0a2d  7407                 JZ 0x1000:0a36
1000:0a2f  9a8c007010           CALLF 0x1070:008c
1000:0a34  eb02                 JMP 0x1000:0a38
1000:0a36  cd21                 INT 0x21
1000:0a38  b80018               MOV AX,0x1800
1000:0a3b  e9b7fd               JMP 0x1000:07f5
1000:0a3e  0a4efc               OR CL,byte ptr [BP + -0x4]
1000:0a41  80c901               OR CL,0x1
1000:0a44  888fe800             MOV byte ptr [BX + 0xe8],CL
1000:0a48  8bc3                 MOV AX,BX
1000:0a4a  8be5                 MOV SP,BP
1000:0a4c  5d                   POP BP
1000:0a4d  c3                   RET
1000:0a4e  32c9                 XOR CL,CL
1000:0a50  ebcc                 JMP 0x1000:0a1e

; ==== FUNCTION FUN_1000_0a52 entry=1000:0a52 sig=undefined __cdecl16near FUN_1000_0a52(void)
1000:0a52  a1d200               MOV AX,[0xd2]
1000:0a55  f7d0                 NOT AX
1000:0a57  23c1                 AND AX,CX
1000:0a59  33c9                 XOR CX,CX
1000:0a5b  a880                 TEST AL,0x80
1000:0a5d  7503                 JNZ 0x1000:0a62
1000:0a5f  80c901               OR CL,0x1
1000:0a62  c3                   RET
; undefined 1 bytes at 1000:0a63

; ==== FUNCTION FUN_1000_0a64 entry=1000:0a64 sig=undefined FUN_1000_0a64(void)
1000:0a64  55                   PUSH BP
1000:0a65  8bec                 MOV BP,SP
1000:0a67  83ec0a               SUB SP,0xa
1000:0a6a  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:0a6d  a1e200               MOV AX,[0xe2]
1000:0a70  8946f6               MOV word ptr [BP + -0xa],AX
1000:0a73  833e440200           CMP word ptr [0x244],0x0
1000:0a78  740f                 JZ 0x1000:0a89
1000:0a7a  a1e600               MOV AX,[0xe6]
1000:0a7d  83fb02               CMP BX,0x2
1000:0a80  7707                 JA 0x1000:0a89
1000:0a82  8b1ee200             MOV BX,word ptr [0xe2]
1000:0a86  895e04               MOV word ptr [BP + 0x4],BX
1000:0a89  3bd8                 CMP BX,AX
1000:0a8b  7207                 JC 0x1000:0a94
1000:0a8d  b80009               MOV AX,0x900
1000:0a90  f9                   STC
1000:0a91  e99ffb               JMP 0x1000:0633
1000:0a94  f687e80020           TEST byte ptr [BX + 0xe8],0x20
1000:0a99  741b                 JZ 0x1000:0ab6
1000:0a9b  b80242               MOV AX,0x4202
1000:0a9e  33c9                 XOR CX,CX
1000:0aa0  8bd1                 MOV DX,CX
1000:0aa2  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0aa9  7407                 JZ 0x1000:0ab2
1000:0aab  9a8c007010           CALLF 0x1070:008c
1000:0ab0  eb02                 JMP 0x1000:0ab4
1000:0ab2  cd21                 INT 0x21
1000:0ab4  72db                 JC 0x1000:0a91
1000:0ab6  f687e80080           TEST byte ptr [BX + 0xe8],0x80
1000:0abb  747b                 JZ 0x1000:0b38
1000:0abd  8c5efa               MOV word ptr [BP + -0x6],DS
1000:0ac0  8e4608               MOV ES,word ptr [BP + 0x8]
1000:0ac3  c55606               LDS DX,[BP + 0x6]
1000:0ac6  33c0                 XOR AX,AX
1000:0ac8  8946fe               MOV word ptr [BP + -0x2],AX
1000:0acb  8946fc               MOV word ptr [BP + -0x4],AX
1000:0ace  fc                   CLD
1000:0acf  57                   PUSH DI
1000:0ad0  56                   PUSH SI
1000:0ad1  8bfa                 MOV DI,DX
1000:0ad3  8bf2                 MOV SI,DX
1000:0ad5  8966f8               MOV word ptr [BP + -0x8],SP
1000:0ad8  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0adb  e33d                 JCXZ 0x1000:0b1a
1000:0add  b00a                 MOV AL,0xa
1000:0adf  f2ae                 SCASB.REPNE ES:DI
1000:0ae1  7550                 JNZ 0x1000:0b33
1000:0ae3  1e                   PUSH DS
1000:0ae4  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:0ae7  e82a01               CALL 0x1000:0c14
1000:0aea  3da800               CMP AX,0xa8
1000:0aed  764c                 JBE 0x1000:0b3b
1000:0aef  1f                   POP DS
1000:0af0  83ec02               SUB SP,0x2
1000:0af3  8bdc                 MOV BX,SP
1000:0af5  ba0002               MOV DX,0x200
1000:0af8  3d2802               CMP AX,0x228
1000:0afb  7303                 JNC 0x1000:0b00
1000:0afd  ba8000               MOV DX,0x80
1000:0b00  2be2                 SUB SP,DX
1000:0b02  8bd4                 MOV DX,SP
1000:0b04  8bfa                 MOV DI,DX
1000:0b06  16                   PUSH SS
1000:0b07  07                   POP ES
1000:0b08  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0b0b  ac                   LODSB SI
1000:0b0c  3c0a                 CMP AL,0xa
1000:0b0e  740d                 JZ 0x1000:0b1d
1000:0b10  3bfb                 CMP DI,BX
1000:0b12  741a                 JZ 0x1000:0b2e
1000:0b14  aa                   STOSB ES:DI
1000:0b15  e2f4                 LOOP 0x1000:0b0b
1000:0b17  e82700               CALL 0x1000:0b41
1000:0b1a  e99300               JMP 0x1000:0bb0
1000:0b1d  b00d                 MOV AL,0xd
1000:0b1f  3bfb                 CMP DI,BX
1000:0b21  7503                 JNZ 0x1000:0b26
1000:0b23  e81b00               CALL 0x1000:0b41
1000:0b26  aa                   STOSB ES:DI
1000:0b27  b00a                 MOV AL,0xa
1000:0b29  ff46fc               INC word ptr [BP + -0x4]
1000:0b2c  ebe2                 JMP 0x1000:0b10
1000:0b2e  e81000               CALL 0x1000:0b41
1000:0b31  ebe1                 JMP 0x1000:0b14
1000:0b33  5e                   POP SI
1000:0b34  5f                   POP DI
1000:0b35  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:0b38  e98600               JMP 0x1000:0bc1
1000:0b3b  b8fcff               MOV AX,0xfffc
1000:0b3e  e863f7               CALL 0x1000:02a4

; ==== FUNCTION FUN_1000_0b41 entry=1000:0b41 sig=undefined __cdecl16near FUN_1000_0b41(void)
1000:0b41  50                   PUSH AX
1000:0b42  53                   PUSH BX
1000:0b43  51                   PUSH CX
1000:0b44  1e                   PUSH DS
1000:0b45  06                   PUSH ES
1000:0b46  1f                   POP DS
1000:0b47  8bcf                 MOV CX,DI
1000:0b49  2bca                 SUB CX,DX
1000:0b4b  e32c                 JCXZ 0x1000:0b79
1000:0b4d  51                   PUSH CX
1000:0b4e  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:0b51  3b5ef6               CMP BX,word ptr [BP + -0xa]
1000:0b54  7205                 JC 0x1000:0b5b
1000:0b56  e8a60a               CALL 0x1000:15ff
1000:0b59  eb14                 JMP 0x1000:0b6f
1000:0b5b  b440                 MOV AH,0x40
1000:0b5d  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0b64  7407                 JZ 0x1000:0b6d
1000:0b66  9a8c007010           CALLF 0x1070:008c
1000:0b6b  eb02                 JMP 0x1000:0b6f
1000:0b6d  cd21                 INT 0x21
1000:0b6f  59                   POP CX
1000:0b70  720e                 JC 0x1000:0b80
1000:0b72  0146fe               ADD word ptr [BP + -0x2],AX
1000:0b75  3bc8                 CMP CX,AX
1000:0b77  7707                 JA 0x1000:0b80
1000:0b79  1f                   POP DS
1000:0b7a  59                   POP CX
1000:0b7b  5b                   POP BX
1000:0b7c  58                   POP AX
1000:0b7d  8bfa                 MOV DI,DX
1000:0b7f  c3                   RET
1000:0b80  9f                   LAHF
1000:0b81  1f                   POP DS
1000:0b82  83c408               ADD SP,0x8
1000:0b85  837efe00             CMP word ptr [BP + -0x2],0x0
1000:0b89  7525                 JNZ 0x1000:0bb0
1000:0b8b  9e                   SAHF
1000:0b8c  7304                 JNC 0x1000:0b92
1000:0b8e  b409                 MOV AH,0x9
1000:0b90  eb24                 JMP 0x1000:0bb6
1000:0b92  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:0b95  f687e80040           TEST byte ptr [BX + 0xe8],0x40
1000:0b9a  740e                 JZ 0x1000:0baa
1000:0b9c  8e5e08               MOV DS,word ptr [BP + 0x8]
1000:0b9f  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0ba2  803f1a               CMP byte ptr [BX],0x1a
1000:0ba5  7503                 JNZ 0x1000:0baa
1000:0ba7  f8                   CLC
1000:0ba8  eb0c                 JMP 0x1000:0bb6
1000:0baa  f9                   STC
1000:0bab  b8001c               MOV AX,0x1c00
1000:0bae  eb06                 JMP 0x1000:0bb6

; ==== FUNCTION FUN_1000_0bb0 entry=1000:0bb0 sig=undefined FUN_1000_0bb0(void)
1000:0bb0  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0bb3  2b46fc               SUB AX,word ptr [BP + -0x4]
1000:0bb6  8b66f8               MOV SP,word ptr [BP + -0x8]
1000:0bb9  5e                   POP SI
1000:0bba  5f                   POP DI
1000:0bbb  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:0bbe  e972fa               JMP 0x1000:0633

; ==== FUNCTION FUN_1000_0bc1 entry=1000:0bc1 sig=undefined FUN_1000_0bc1(void)
1000:0bc1  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:0bc4  0bc9                 OR CX,CX
1000:0bc6  7505                 JNZ 0x1000:0bcd
1000:0bc8  8bc1                 MOV AX,CX
1000:0bca  e966fa               JMP 0x1000:0633
1000:0bcd  1e                   PUSH DS
1000:0bce  c55606               LDS DX,[BP + 0x6]
1000:0bd1  3b5ef6               CMP BX,word ptr [BP + -0xa]
1000:0bd4  7205                 JC 0x1000:0bdb
1000:0bd6  e8260a               CALL 0x1000:15ff
1000:0bd9  eb14                 JMP 0x1000:0bef
1000:0bdb  b440                 MOV AH,0x40
1000:0bdd  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0be4  7407                 JZ 0x1000:0bed
1000:0be6  9a8c007010           CALLF 0x1070:008c
1000:0beb  eb02                 JMP 0x1000:0bef
1000:0bed  cd21                 INT 0x21
1000:0bef  1e                   PUSH DS
1000:0bf0  07                   POP ES
1000:0bf1  1f                   POP DS
1000:0bf2  7304                 JNC 0x1000:0bf8
1000:0bf4  b409                 MOV AH,0x9
1000:0bf6  ebc6                 JMP 0x1000:0bbe
1000:0bf8  0bc0                 OR AX,AX
1000:0bfa  75c2                 JNZ 0x1000:0bbe
1000:0bfc  f687e80040           TEST byte ptr [BX + 0xe8],0x40
1000:0c01  740b                 JZ 0x1000:0c0e
1000:0c03  8bda                 MOV BX,DX
1000:0c05  26803f1a             CMP byte ptr ES:[BX],0x1a
1000:0c09  7503                 JNZ 0x1000:0c0e
1000:0c0b  f8                   CLC
1000:0c0c  ebb0                 JMP 0x1000:0bbe
1000:0c0e  f9                   STC
1000:0c0f  b8001c               MOV AX,0x1c00
1000:0c12  ebaa                 JMP 0x1000:0bbe

; ==== FUNCTION FUN_1000_0c14 entry=1000:0c14 sig=undefined FUN_1000_0c14(void)
1000:0c14  59                   POP CX
1000:0c15  a1a000               MOV AX,[0xa0]
1000:0c18  3bc4                 CMP AX,SP
1000:0c1a  7306                 JNC 0x1000:0c22
1000:0c1c  2bc4                 SUB AX,SP
1000:0c1e  f7d8                 NEG AX
1000:0c20  ffe1                 JMP CX
1000:0c22  33c0                 XOR AX,AX
1000:0c24  ebfa                 JMP 0x1000:0c20

; ==== FUNCTION FUN_1000_0c26 entry=1000:0c26 sig=undefined __cdecl16near FUN_1000_0c26(void)
1000:0c26  51                   PUSH CX
1000:0c27  57                   PUSH DI
1000:0c28  f6470201             TEST byte ptr [BX + 0x2],0x1
1000:0c2c  7466                 JZ 0x1000:0c94
1000:0c2e  e8ea00               CALL 0x1000:0d1b
1000:0c31  8bfe                 MOV DI,SI
1000:0c33  8b04                 MOV AX,word ptr [SI]
1000:0c35  a801                 TEST AL,0x1
1000:0c37  7403                 JZ 0x1000:0c3c
1000:0c39  2bc8                 SUB CX,AX
1000:0c3b  49                   DEC CX
1000:0c3c  41                   INC CX
1000:0c3d  41                   INC CX
1000:0c3e  8b7704               MOV SI,word ptr [BX + 0x4]
1000:0c41  0bf6                 OR SI,SI
1000:0c43  744f                 JZ 0x1000:0c94
1000:0c45  03ce                 ADD CX,SI
1000:0c47  7309                 JNC 0x1000:0c52
1000:0c49  33c0                 XOR AX,AX
1000:0c4b  baf0ff               MOV DX,0xfff0
1000:0c4e  e333                 JCXZ 0x1000:0c83
1000:0c50  eb42                 JMP 0x1000:0c94
1000:0c52  e817fa               CALL 0x1000:066c
1000:0c55  8ec0                 MOV AX,ES
1000:0c57  26a14001             MOV AX,ES:[0x140]
1000:0c5b  3d0010               CMP AX,0x1000
1000:0c5e  7416                 JZ 0x1000:0c76
1000:0c60  ba0080               MOV DX,0x8000
1000:0c63  3bd0                 CMP DX,AX
1000:0c65  7206                 JC 0x1000:0c6d
1000:0c67  d1ea                 SHR DX,0x1
1000:0c69  75f8                 JNZ 0x1000:0c63
1000:0c6b  eb22                 JMP 0x1000:0c8f
1000:0c6d  83fa08               CMP DX,0x8
1000:0c70  721d                 JC 0x1000:0c8f
1000:0c72  d1e2                 SHL DX,0x1
1000:0c74  8bc2                 MOV AX,DX
1000:0c76  48                   DEC AX
1000:0c77  8bd0                 MOV DX,AX
1000:0c79  03c1                 ADD AX,CX
1000:0c7b  7302                 JNC 0x1000:0c7f
1000:0c7d  33c0                 XOR AX,AX
1000:0c7f  f7d2                 NOT DX
1000:0c81  23c2                 AND AX,DX
1000:0c83  52                   PUSH DX
1000:0c84  e82e00               CALL 0x1000:0cb5
1000:0c87  5a                   POP DX
1000:0c88  730d                 JNC 0x1000:0c97
1000:0c8a  83faf0               CMP DX,-0x10
1000:0c8d  7405                 JZ 0x1000:0c94
1000:0c8f  b81000               MOV AX,0x10
1000:0c92  ebe2                 JMP 0x1000:0c76
1000:0c94  f9                   STC
1000:0c95  eb1b                 JMP 0x1000:0cb2
1000:0c97  8bd0                 MOV DX,AX
1000:0c99  2b5704               SUB DX,word ptr [BX + 0x4]
1000:0c9c  894704               MOV word ptr [BX + 0x4],AX
1000:0c9f  897f0a               MOV word ptr [BX + 0xa],DI
1000:0ca2  8b770c               MOV SI,word ptr [BX + 0xc]
1000:0ca5  4a                   DEC DX
1000:0ca6  8914                 MOV word ptr [SI],DX
1000:0ca8  42                   INC DX
1000:0ca9  03f2                 ADD SI,DX
1000:0cab  c704feff             MOV word ptr [SI],0xfffe
1000:0caf  89770c               MOV word ptr [BX + 0xc],SI
1000:0cb2  5f                   POP DI
1000:0cb3  59                   POP CX
1000:0cb4  c3                   RET

; ==== FUNCTION FUN_1000_0cb5 entry=1000:0cb5 sig=undefined __cdecl16near FUN_1000_0cb5(void)
1000:0cb5  8bd0                 MOV DX,AX
1000:0cb7  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:0cbb  7402                 JZ 0x1000:0cbf
1000:0cbd  eb51                 JMP 0x1000:0d10
1000:0cbf  52                   PUSH DX
1000:0cc0  51                   PUSH CX
1000:0cc1  53                   PUSH BX
1000:0cc2  8b7706               MOV SI,word ptr [BX + 0x6]
1000:0cc5  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:0cca  33c9                 XOR CX,CX
1000:0ccc  0bd2                 OR DX,DX
1000:0cce  7507                 JNZ 0x1000:0cd7
1000:0cd0  f7c31000             TEST BX,0x10
1000:0cd4  7540                 JNZ 0x1000:0d16
1000:0cd6  41                   INC CX
1000:0cd7  b80200               MOV AX,0x2
1000:0cda  f7c30100             TEST BX,0x1
1000:0cde  7503                 JNZ 0x1000:0ce3
1000:0ce0  b82000               MOV AX,0x20
1000:0ce3  56                   PUSH SI
1000:0ce4  51                   PUSH CX
1000:0ce5  52                   PUSH DX
1000:0ce6  50                   PUSH AX
1000:0ce7  9a0c007010           CALLF 0x1070:000c
1000:0cec  0bc0                 OR AX,AX
1000:0cee  7426                 JZ 0x1000:0d16
1000:0cf0  3bc6                 CMP AX,SI
1000:0cf2  751c                 JNZ 0x1000:0d10
1000:0cf4  56                   PUSH SI
1000:0cf5  9a1c007010           CALLF 0x1070:001c
1000:0cfa  0bd0                 OR DX,AX
1000:0cfc  7412                 JZ 0x1000:0d10
1000:0cfe  5b                   POP BX
1000:0cff  59                   POP CX
1000:0d00  5a                   POP DX
1000:0d01  8bc2                 MOV AX,DX
1000:0d03  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:0d07  7404                 JZ 0x1000:0d0d
1000:0d09  4a                   DEC DX
1000:0d0a  8957fe               MOV word ptr [BX + -0x2],DX
1000:0d0d  f8                   CLC
1000:0d0e  eb0a                 JMP 0x1000:0d1a
1000:0d10  b81200               MOV AX,0x12
1000:0d13  e940f8               JMP 0x1000:0556
1000:0d16  5b                   POP BX
1000:0d17  59                   POP CX
1000:0d18  5a                   POP DX
1000:0d19  f9                   STC
1000:0d1a  c3                   RET

; ==== FUNCTION FUN_1000_0d1b entry=1000:0d1b sig=undefined __cdecl16near FUN_1000_0d1b(void)
1000:0d1b  57                   PUSH DI
1000:0d1c  8b770a               MOV SI,word ptr [BX + 0xa]
1000:0d1f  3b770c               CMP SI,word ptr [BX + 0xc]
1000:0d22  7503                 JNZ 0x1000:0d27
1000:0d24  8b7708               MOV SI,word ptr [BX + 0x8]
1000:0d27  ad                   LODSW SI
1000:0d28  83f8fe               CMP AX,-0x2
1000:0d2b  7408                 JZ 0x1000:0d35
1000:0d2d  8bfe                 MOV DI,SI
1000:0d2f  24fe                 AND AL,0xfe
1000:0d31  03f0                 ADD SI,AX
1000:0d33  ebf2                 JMP 0x1000:0d27
1000:0d35  4f                   DEC DI
1000:0d36  4f                   DEC DI
1000:0d37  8bf7                 MOV SI,DI
1000:0d39  5f                   POP DI
1000:0d3a  c3                   RET
; undefined 1 bytes at 1000:0d3b

; ==== FUNCTION FUN_1000_0d3c entry=1000:0d3c sig=undefined __cdecl16near FUN_1000_0d3c(void)
1000:0d3c  55                   PUSH BP
1000:0d3d  8bec                 MOV BP,SP
1000:0d3f  8bd7                 MOV DX,DI
1000:0d41  8bde                 MOV BX,SI
1000:0d43  1e                   PUSH DS
1000:0d44  c57608               LDS SI,[BP + 0x8]
1000:0d47  8bfe                 MOV DI,SI
1000:0d49  8cd8                 MOV AX,DS
1000:0d4b  8ec0                 MOV AX,ES
1000:0d4d  33c0                 XOR AX,AX
1000:0d4f  b9ffff               MOV CX,0xffff
1000:0d52  f2ae                 SCASB.REPNE ES:DI
1000:0d54  f7d1                 NOT CX
1000:0d56  c47e04               LES DI,[BP + 0x4]
1000:0d59  8bc7                 MOV AX,DI
1000:0d5b  7404                 JZ 0x1000:0d61
1000:0d5d  a5                   MOVSW ES:DI,SI
1000:0d5e  49                   DEC CX
1000:0d5f  eb06                 JMP 0x1000:0d67
1000:0d61  a801                 TEST AL,0x1
1000:0d63  7402                 JZ 0x1000:0d67
1000:0d65  a4                   MOVSB ES:DI,SI
1000:0d66  49                   DEC CX
1000:0d67  d1e9                 SHR CX,0x1
1000:0d69  f3a5                 MOVSW.REP ES:DI,SI
1000:0d6b  13c9                 ADC CX,CX
1000:0d6d  f3a4                 MOVSB.REP ES:DI,SI
1000:0d6f  8bf3                 MOV SI,BX
1000:0d71  8bfa                 MOV DI,DX
1000:0d73  1f                   POP DS
1000:0d74  8cc2                 MOV DX,ES
1000:0d76  5d                   POP BP
1000:0d77  c3                   RET

; ==== FUNCTION FUN_1000_0d78 entry=1000:0d78 sig=undefined __cdecl16near FUN_1000_0d78(void)
1000:0d78  55                   PUSH BP
1000:0d79  8bec                 MOV BP,SP
1000:0d7b  8bd7                 MOV DX,DI
1000:0d7d  c47e04               LES DI,[BP + 0x4]
1000:0d80  33c0                 XOR AX,AX
1000:0d82  b9ffff               MOV CX,0xffff
1000:0d85  f2ae                 SCASB.REPNE ES:DI
1000:0d87  f7d1                 NOT CX
1000:0d89  7501                 JNZ 0x1000:0d8c
1000:0d8b  49                   DEC CX
1000:0d8c  91                   XCHG AX,CX
1000:0d8d  8bfa                 MOV DI,DX
1000:0d8f  5d                   POP BP
1000:0d90  c3                   RET
; undefined 1 bytes at 1000:0d91

; ==== FUNCTION FUN_1000_0d92 entry=1000:0d92 sig=undefined __cdecl16near FUN_1000_0d92(void)
1000:0d92  55                   PUSH BP
1000:0d93  8bec                 MOV BP,SP
1000:0d95  57                   PUSH DI
1000:0d96  56                   PUSH SI
1000:0d97  1e                   PUSH DS
1000:0d98  c47e04               LES DI,[BP + 0x4]
1000:0d9b  c57608               LDS SI,[BP + 0x8]
1000:0d9e  8bdf                 MOV BX,DI
1000:0da0  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:0da3  e30c                 JCXZ 0x1000:0db1
1000:0da5  ac                   LODSB SI
1000:0da6  0ac0                 OR AL,AL
1000:0da8  7403                 JZ 0x1000:0dad
1000:0daa  aa                   STOSB ES:DI
1000:0dab  e2f8                 LOOP 0x1000:0da5
1000:0dad  32c0                 XOR AL,AL
1000:0daf  f3aa                 STOSB.REP ES:DI
1000:0db1  8bc3                 MOV AX,BX
1000:0db3  8cc2                 MOV DX,ES
1000:0db5  1f                   POP DS
1000:0db6  5e                   POP SI
1000:0db7  5f                   POP DI
1000:0db8  8be5                 MOV SP,BP
1000:0dba  5d                   POP BP
1000:0dbb  c3                   RET

; ==== FUNCTION thunk_FUN_1000_0dc4 entry=1000:0dbc sig=undefined __cdecl16near thunk_FUN_1000_0dc4(void)
1000:0dbc  e90500               JMP 0x1000:0dc4
; undefined 1 bytes at 1000:0dbf

; ==== FUNCTION thunk_FUN_1000_0dc4 entry=1000:0dc0 sig=undefined __cdecl16near thunk_FUN_1000_0dc4(void)
1000:0dc0  e90100               JMP 0x1000:0dc4
; undefined 1 bytes at 1000:0dc3

; ==== FUNCTION FUN_1000_0dc4 entry=1000:0dc4 sig=undefined __cdecl16near FUN_1000_0dc4(void)
1000:0dc4  55                   PUSH BP
1000:0dc5  8bec                 MOV BP,SP
1000:0dc7  57                   PUSH DI
1000:0dc8  56                   PUSH SI
1000:0dc9  1e                   PUSH DS
1000:0dca  c57604               LDS SI,[BP + 0x4]
1000:0dcd  33c0                 XOR AX,AX
1000:0dcf  99                   CWD
1000:0dd0  33db                 XOR BX,BX
1000:0dd2  ac                   LODSB SI
1000:0dd3  3c20                 CMP AL,0x20
1000:0dd5  74fb                 JZ 0x1000:0dd2
1000:0dd7  3c09                 CMP AL,0x9
1000:0dd9  74f7                 JZ 0x1000:0dd2
1000:0ddb  50                   PUSH AX
1000:0ddc  3c2d                 CMP AL,0x2d
1000:0dde  7404                 JZ 0x1000:0de4
1000:0de0  3c2b                 CMP AL,0x2b
1000:0de2  7501                 JNZ 0x1000:0de5
1000:0de4  ac                   LODSB SI
1000:0de5  3c39                 CMP AL,0x39
1000:0de7  771f                 JA 0x1000:0e08
1000:0de9  2c30                 SUB AL,0x30
1000:0deb  721b                 JC 0x1000:0e08
1000:0ded  d1e3                 SHL BX,0x1
1000:0def  d1d2                 RCL DX,0x1
1000:0df1  8bcb                 MOV CX,BX
1000:0df3  8bfa                 MOV DI,DX
1000:0df5  d1e3                 SHL BX,0x1
1000:0df7  d1d2                 RCL DX,0x1
1000:0df9  d1e3                 SHL BX,0x1
1000:0dfb  d1d2                 RCL DX,0x1
1000:0dfd  03d9                 ADD BX,CX
1000:0dff  13d7                 ADC DX,DI
1000:0e01  03d8                 ADD BX,AX
1000:0e03  83d200               ADC DX,0x0
1000:0e06  ebdc                 JMP 0x1000:0de4
1000:0e08  58                   POP AX
1000:0e09  3c2d                 CMP AL,0x2d
1000:0e0b  93                   XCHG AX,BX
1000:0e0c  7507                 JNZ 0x1000:0e15
1000:0e0e  f7d8                 NEG AX
1000:0e10  83d200               ADC DX,0x0
1000:0e13  f7da                 NEG DX
1000:0e15  1f                   POP DS
1000:0e16  5e                   POP SI
1000:0e17  5f                   POP DI
1000:0e18  5d                   POP BP
1000:0e19  c3                   RET

; ==== FUNCTION FUN_1000_0e1a entry=1000:0e1a sig=undefined __cdecl16near FUN_1000_0e1a(void)
1000:0e1a  55                   PUSH BP
1000:0e1b  8bec                 MOV BP,SP
1000:0e1d  b82602               MOV AX,0x226
1000:0e20  e881f4               CALL 0x1000:02a4
1000:0e23  56                   PUSH SI
1000:0e24  8b7604               MOV SI,word ptr [BP + 0x4]
1000:0e27  8d86e8fd             LEA AX,[BP + 0xfde8]
1000:0e2b  8986dcfd             MOV word ptr [BP + 0xfddc],AX
1000:0e2f  8c96defd             MOV word ptr [BP + 0xfdde],SS
1000:0e33  b80100               MOV AX,0x1
1000:0e36  50                   PUSH AX
1000:0e37  2bc0                 SUB AX,AX
1000:0e39  50                   PUSH AX
1000:0e3a  50                   PUSH AX
1000:0e3b  56                   PUSH SI
1000:0e3c  e881f8               CALL 0x1000:06c0
1000:0e3f  83c408               ADD SP,0x8
1000:0e42  8946f8               MOV word ptr [BP + -0x8],AX
1000:0e45  8956fa               MOV word ptr [BP + -0x6],DX
1000:0e48  3dffff               CMP AX,0xffff
1000:0e4b  7507                 JNZ 0x1000:0e54
1000:0e4d  3bd0                 CMP DX,AX
1000:0e4f  7503                 JNZ 0x1000:0e54
1000:0e51  e92101               JMP 0x1000:0f75
1000:0e54  b80200               MOV AX,0x2
1000:0e57  50                   PUSH AX
1000:0e58  2bc0                 SUB AX,AX
1000:0e5a  50                   PUSH AX
1000:0e5b  50                   PUSH AX
1000:0e5c  56                   PUSH SI
1000:0e5d  e860f8               CALL 0x1000:06c0
1000:0e60  83c408               ADD SP,0x8
1000:0e63  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:0e66  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:0e69  2bc8                 SUB CX,AX
1000:0e6b  1bda                 SBB BX,DX
1000:0e6d  894efc               MOV word ptr [BP + -0x4],CX
1000:0e70  895efe               MOV word ptr [BP + -0x2],BX
1000:0e73  0bdb                 OR BX,BX
1000:0e75  7d03                 JGE 0x1000:0e7a
1000:0e77  e9a200               JMP 0x1000:0f1c
1000:0e7a  7f07                 JG 0x1000:0e83
1000:0e7c  0bc9                 OR CX,CX
1000:0e7e  7503                 JNZ 0x1000:0e83
1000:0e80  e99900               JMP 0x1000:0f1c
1000:0e83  b80002               MOV AX,0x200
1000:0e86  50                   PUSH AX
1000:0e87  33c0                 XOR AX,AX
1000:0e89  50                   PUSH AX
1000:0e8a  ffb6defd             PUSH word ptr [BP + 0xfdde]
1000:0e8e  ffb6dcfd             PUSH word ptr [BP + 0xfddc]
1000:0e92  e82d02               CALL 0x1000:10c2
1000:0e95  83c408               ADD SP,0x8
1000:0e98  8a84e800             MOV AL,byte ptr [SI + 0xe8]
1000:0e9c  8886dafd             MOV byte ptr [BP + 0xfdda],AL
1000:0ea0  80a4e8007f           AND byte ptr [SI + 0xe8],0x7f
1000:0ea5  837efe00             CMP word ptr [BP + -0x2],0x0
1000:0ea9  7c0f                 JL 0x1000:0eba
1000:0eab  7f07                 JG 0x1000:0eb4
1000:0ead  817efc0002           CMP word ptr [BP + -0x4],0x200
1000:0eb2  7206                 JC 0x1000:0eba
1000:0eb4  b80002               MOV AX,0x200
1000:0eb7  eb04                 JMP 0x1000:0ebd
; undefined 1 bytes at 1000:0eb9
1000:0eba  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:0ebd  8946e8               MOV word ptr [BP + -0x18],AX
1000:0ec0  99                   CWD
1000:0ec1  2946fc               SUB word ptr [BP + -0x4],AX
1000:0ec4  1956fe               SBB word ptr [BP + -0x2],DX
1000:0ec7  50                   PUSH AX
1000:0ec8  ffb6defd             PUSH word ptr [BP + 0xfdde]
1000:0ecc  ffb6dcfd             PUSH word ptr [BP + 0xfddc]
1000:0ed0  56                   PUSH SI
1000:0ed1  e890fb               CALL 0x1000:0a64
1000:0ed4  83c408               ADD SP,0x8
1000:0ed7  8946e8               MOV word ptr [BP + -0x18],AX
1000:0eda  40                   INC AX
1000:0edb  751b                 JNZ 0x1000:0ef8
1000:0edd  8a86dafd             MOV AL,byte ptr [BP + 0xfdda]
1000:0ee1  8884e800             MOV byte ptr [SI + 0xe8],AL
1000:0ee5  833ee00005           CMP word ptr [0xe0],0x5
1000:0eea  7506                 JNZ 0x1000:0ef2
1000:0eec  c706d0000d00         MOV word ptr [0xd0],0xd
1000:0ef2  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:0ef5  e98500               JMP 0x1000:0f7d
1000:0ef8  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0efb  0b46fc               OR AX,word ptr [BP + -0x4]
1000:0efe  75a5                 JNZ 0x1000:0ea5
1000:0f00  8a86dafd             MOV AL,byte ptr [BP + 0xfdda]
1000:0f04  8884e800             MOV byte ptr [SI + 0xe8],AL
1000:0f08  33c0                 XOR AX,AX
1000:0f0a  50                   PUSH AX
1000:0f0b  ff76fa               PUSH word ptr [BP + -0x6]
1000:0f0e  ff76f8               PUSH word ptr [BP + -0x8]
1000:0f11  56                   PUSH SI
1000:0f12  e8abf7               CALL 0x1000:06c0
1000:0f15  83c408               ADD SP,0x8
1000:0f18  33c0                 XOR AX,AX
1000:0f1a  eb61                 JMP 0x1000:0f7d
1000:0f1c  33c0                 XOR AX,AX
1000:0f1e  50                   PUSH AX
1000:0f1f  ff7608               PUSH word ptr [BP + 0x8]
1000:0f22  ff7606               PUSH word ptr [BP + 0x6]
1000:0f25  56                   PUSH SI
1000:0f26  e897f7               CALL 0x1000:06c0
1000:0f29  83c408               ADD SP,0x8
1000:0f2c  c746ea0040           MOV word ptr [BP + -0x16],0x4000
1000:0f31  8976ec               MOV word ptr [BP + -0x14],SI
1000:0f34  c746ee0000           MOV word ptr [BP + -0x12],0x0
1000:0f39  8b86defd             MOV AX,word ptr [BP + 0xfdde]
1000:0f3d  8986e0fd             MOV word ptr [BP + 0xfde0],AX
1000:0f41  8986e6fd             MOV word ptr [BP + 0xfde6],AX
1000:0f45  8b86dcfd             MOV AX,word ptr [BP + 0xfddc]
1000:0f49  8946f0               MOV word ptr [BP + -0x10],AX
1000:0f4c  8d86e0fd             LEA AX,[BP + 0xfde0]
1000:0f50  16                   PUSH SS
1000:0f51  50                   PUSH AX
1000:0f52  8d46ea               LEA AX,[BP + -0x16]
1000:0f55  16                   PUSH SS
1000:0f56  50                   PUSH AX
1000:0f57  16                   PUSH SS
1000:0f58  50                   PUSH AX
1000:0f59  e82600               CALL 0x1000:0f82
1000:0f5c  83c40c               ADD SP,0xc
1000:0f5f  33c0                 XOR AX,AX
1000:0f61  50                   PUSH AX
1000:0f62  ff76fa               PUSH word ptr [BP + -0x6]
1000:0f65  ff76f8               PUSH word ptr [BP + -0x8]
1000:0f68  56                   PUSH SI
1000:0f69  e854f7               CALL 0x1000:06c0
1000:0f6c  83c408               ADD SP,0x8
1000:0f6f  837ef600             CMP word ptr [BP + -0xa],0x0
1000:0f73  7405                 JZ 0x1000:0f7a
1000:0f75  b8ffff               MOV AX,0xffff
1000:0f78  eb03                 JMP 0x1000:0f7d
1000:0f7a  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:0f7d  5e                   POP SI
1000:0f7e  8be5                 MOV SP,BP
1000:0f80  5d                   POP BP
1000:0f81  c3                   RET

; ==== FUNCTION FUN_1000_0f82 entry=1000:0f82 sig=undefined __cdecl16near FUN_1000_0f82(void)
1000:0f82  55                   PUSH BP
1000:0f83  8bec                 MOV BP,SP
1000:0f85  56                   PUSH SI
1000:0f86  57                   PUSH DI
1000:0f87  1e                   PUSH DS
1000:0f88  c57e04               LDS DI,[BP + 0x4]
1000:0f8b  8b05                 MOV AX,word ptr [DI]
1000:0f8d  8b5d02               MOV BX,word ptr [DI + 0x2]
1000:0f90  8b4d04               MOV CX,word ptr [DI + 0x4]
1000:0f93  8b5506               MOV DX,word ptr [DI + 0x6]
1000:0f96  8b7508               MOV SI,word ptr [DI + 0x8]
1000:0f99  ff750a               PUSH word ptr [DI + 0xa]
1000:0f9c  c57e0c               LDS DI,[BP + 0xc]
1000:0f9f  8e05                 MOV ES,word ptr [DI]
1000:0fa1  8e5d06               MOV DS,word ptr [DI + 0x6]
1000:0fa4  5f                   POP DI
1000:0fa5  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0fac  7407                 JZ 0x1000:0fb5
1000:0fae  9a8c007010           CALLF 0x1070:008c
1000:0fb3  eb02                 JMP 0x1000:0fb7
1000:0fb5  cd21                 INT 0x21
1000:0fb7  57                   PUSH DI
1000:0fb8  1e                   PUSH DS
1000:0fb9  c57e0c               LDS DI,[BP + 0xc]
1000:0fbc  8c05                 MOV word ptr [DI],ES
1000:0fbe  8f4506               POP word ptr [DI + 0x6]
1000:0fc1  c57e08               LDS DI,[BP + 0x8]
1000:0fc4  8905                 MOV word ptr [DI],AX
1000:0fc6  895d02               MOV word ptr [DI + 0x2],BX
1000:0fc9  894d04               MOV word ptr [DI + 0x4],CX
1000:0fcc  895506               MOV word ptr [DI + 0x6],DX
1000:0fcf  897508               MOV word ptr [DI + 0x8],SI
1000:0fd2  8f450a               POP word ptr [DI + 0xa]
1000:0fd5  7204                 JC 0x1000:0fdb
1000:0fd7  33f6                 XOR SI,SI
1000:0fd9  eb0d                 JMP 0x1000:0fe8
1000:0fdb  1f                   POP DS
1000:0fdc  1e                   PUSH DS
1000:0fdd  e860f6               CALL 0x1000:0640
1000:0fe0  c57e08               LDS DI,[BP + 0x8]
1000:0fe3  be0100               MOV SI,0x1
1000:0fe6  8b05                 MOV AX,word ptr [DI]
1000:0fe8  89750c               MOV word ptr [DI + 0xc],SI
1000:0feb  1f                   POP DS
1000:0fec  5f                   POP DI
1000:0fed  5e                   POP SI
1000:0fee  8be5                 MOV SP,BP
1000:0ff0  5d                   POP BP
1000:0ff1  c3                   RET

; ==== FUNCTION FUN_1000_0ff2 entry=1000:0ff2 sig=undefined __cdecl16near FUN_1000_0ff2(void)
1000:0ff2  55                   PUSH BP
1000:0ff3  8bec                 MOV BP,SP
1000:0ff5  57                   PUSH DI
1000:0ff6  c47e04               LES DI,[BP + 0x4]
1000:0ff9  8bdf                 MOV BX,DI
1000:0ffb  33c0                 XOR AX,AX
1000:0ffd  b9ffff               MOV CX,0xffff
1000:1000  f2ae                 SCASB.REPNE ES:DI
1000:1002  f7d1                 NOT CX
1000:1004  8a4608               MOV AL,byte ptr [BP + 0x8]
1000:1007  8bfb                 MOV DI,BX
1000:1009  f2ae                 SCASB.REPNE ES:DI
1000:100b  740d                 JZ 0x1000:101a
1000:100d  0ac0                 OR AL,AL
1000:100f  7503                 JNZ 0x1000:1014
1000:1011  47                   INC DI
1000:1012  eb06                 JMP 0x1000:101a
1000:1014  33c0                 XOR AX,AX
1000:1016  33d2                 XOR DX,DX
1000:1018  eb05                 JMP 0x1000:101f
1000:101a  8d45ff               LEA AX,[DI + -0x1]
1000:101d  8cc2                 MOV DX,ES
1000:101f  5f                   POP DI
1000:1020  8be5                 MOV SP,BP
1000:1022  5d                   POP BP
1000:1023  c3                   RET

; ==== FUNCTION FUN_1000_1024 entry=1000:1024 sig=undefined __cdecl16near FUN_1000_1024(void)
1000:1024  55                   PUSH BP
1000:1025  8bec                 MOV BP,SP
1000:1027  8bd6                 MOV DX,SI
1000:1029  1e                   PUSH DS
1000:102a  c57608               LDS SI,[BP + 0x8]
1000:102d  c45e04               LES BX,[BP + 0x4]
1000:1030  b0ff                 MOV AL,0xff
1000:1032  0ac0                 OR AL,AL
1000:1034  742d                 JZ 0x1000:1063
1000:1036  ac                   LODSB SI
1000:1037  268a27               MOV AH,byte ptr ES:[BX]
1000:103a  43                   INC BX
1000:103b  3ae0                 CMP AH,AL
1000:103d  74f3                 JZ 0x1000:1032
1000:103f  2c41                 SUB AL,0x41
1000:1041  3c1a                 CMP AL,0x1a
1000:1043  1ac9                 SBB CL,CL
1000:1045  80e120               AND CL,0x20
1000:1048  02c1                 ADD AL,CL
1000:104a  0441                 ADD AL,0x41
1000:104c  86e0                 XCHG AL,AH
1000:104e  2c41                 SUB AL,0x41
1000:1050  3c1a                 CMP AL,0x1a
1000:1052  1ac9                 SBB CL,CL
1000:1054  80e120               AND CL,0x20
1000:1057  02c1                 ADD AL,CL
1000:1059  0441                 ADD AL,0x41
1000:105b  3ac4                 CMP AL,AH
1000:105d  74d3                 JZ 0x1000:1032
1000:105f  1ac0                 SBB AL,AL
1000:1061  1cff                 SBB AL,0xff
1000:1063  98                   CBW
1000:1064  1f                   POP DS
1000:1065  8bf2                 MOV SI,DX
1000:1067  5d                   POP BP
1000:1068  c3                   RET
; undefined 1 bytes at 1000:1069

; ==== FUNCTION FUN_1000_106a entry=1000:106a sig=undefined __cdecl16near FUN_1000_106a(void)
1000:106a  55                   PUSH BP
1000:106b  8bec                 MOV BP,SP
1000:106d  57                   PUSH DI
1000:106e  56                   PUSH SI
1000:106f  1e                   PUSH DS
1000:1070  c57604               LDS SI,[BP + 0x4]
1000:1073  c47e08               LES DI,[BP + 0x8]
1000:1076  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1079  e33e                 JCXZ 0x1000:10b9
1000:107b  b741                 MOV BH,0x41
1000:107d  b35a                 MOV BL,0x5a
1000:107f  b620                 MOV DH,0x20
1000:1081  8a24                 MOV AH,byte ptr [SI]
1000:1083  268a05               MOV AL,byte ptr ES:[DI]
1000:1086  0ae4                 OR AH,AH
1000:1088  7420                 JZ 0x1000:10aa
1000:108a  0ac0                 OR AL,AL
1000:108c  741c                 JZ 0x1000:10aa
1000:108e  46                   INC SI
1000:108f  47                   INC DI
1000:1090  3ae7                 CMP AH,BH
1000:1092  7206                 JC 0x1000:109a
1000:1094  3ae3                 CMP AH,BL
1000:1096  7702                 JA 0x1000:109a
1000:1098  02e6                 ADD AH,DH
1000:109a  3ac7                 CMP AL,BH
1000:109c  7206                 JC 0x1000:10a4
1000:109e  3ac3                 CMP AL,BL
1000:10a0  7702                 JA 0x1000:10a4
1000:10a2  02c6                 ADD AL,DH
1000:10a4  3ae0                 CMP AH,AL
1000:10a6  7508                 JNZ 0x1000:10b0
1000:10a8  e2d7                 LOOP 0x1000:1081
1000:10aa  33c9                 XOR CX,CX
1000:10ac  3ae0                 CMP AH,AL
1000:10ae  7409                 JZ 0x1000:10b9
1000:10b0  b90000               MOV CX,0x0
1000:10b3  7202                 JC 0x1000:10b7
1000:10b5  49                   DEC CX
1000:10b6  49                   DEC CX
1000:10b7  f7d1                 NOT CX
1000:10b9  8bc1                 MOV AX,CX
1000:10bb  1f                   POP DS
1000:10bc  5e                   POP SI
1000:10bd  5f                   POP DI
1000:10be  8be5                 MOV SP,BP
1000:10c0  5d                   POP BP
1000:10c1  c3                   RET

; ==== FUNCTION FUN_1000_10c2 entry=1000:10c2 sig=undefined __cdecl16near FUN_1000_10c2(void)
1000:10c2  55                   PUSH BP
1000:10c3  8bec                 MOV BP,SP
1000:10c5  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:10c8  e338                 JCXZ 0x1000:1102
1000:10ca  57                   PUSH DI
1000:10cb  c47e04               LES DI,[BP + 0x4]
1000:10ce  8bd7                 MOV DX,DI
1000:10d0  f7da                 NEG DX
1000:10d2  740c                 JZ 0x1000:10e0
1000:10d4  2bd1                 SUB DX,CX
1000:10d6  1bdb                 SBB BX,BX
1000:10d8  23d3                 AND DX,BX
1000:10da  03d1                 ADD DX,CX
1000:10dc  87d1                 XCHG CX,DX
1000:10de  2bd1                 SUB DX,CX
1000:10e0  8b4608               MOV AX,word ptr [BP + 0x8]
1000:10e3  8ae0                 MOV AH,AL
1000:10e5  d1e9                 SHR CX,0x1
1000:10e7  f3ab                 STOSW.REP ES:DI
1000:10e9  13c9                 ADC CX,CX
1000:10eb  f3aa                 STOSB.REP ES:DI
1000:10ed  87d1                 XCHG CX,DX
1000:10ef  e310                 JCXZ 0x1000:1101
1000:10f1  8cc3                 MOV BX,ES
1000:10f3  81c39400             ADD BX,0x94
1000:10f7  8ec3                 MOV BX,ES
1000:10f9  d1e9                 SHR CX,0x1
1000:10fb  f3ab                 STOSW.REP ES:DI
1000:10fd  13c9                 ADC CX,CX
1000:10ff  f3aa                 STOSB.REP ES:DI
1000:1101  5f                   POP DI
1000:1102  8b4604               MOV AX,word ptr [BP + 0x4]
1000:1105  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1108  5d                   POP BP
1000:1109  c3                   RET

; ==== FUNCTION FUN_1000_110a entry=1000:110a sig=undefined FUN_1000_110a(void)
1000:110a  55                   PUSH BP
1000:110b  8bec                 MOV BP,SP
1000:110d  1e                   PUSH DS
1000:110e  c55604               LDS DX,[BP + 0x4]
1000:1111  b80043               MOV AX,0x4300
1000:1114  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:111b  7407                 JZ 0x1000:1124
1000:111d  9a8c007010           CALLF 0x1070:008c
1000:1122  eb02                 JMP 0x1000:1126
1000:1124  cd21                 INT 0x21
1000:1126  1f                   POP DS
1000:1127  720f                 JC 0x1000:1138
1000:1129  f6460802             TEST byte ptr [BP + 0x8],0x2
1000:112d  7409                 JZ 0x1000:1138
1000:112f  f6c101               TEST CL,0x1
1000:1132  7404                 JZ 0x1000:1138
1000:1134  b8000d               MOV AX,0xd00
1000:1137  f9                   STC
1000:1138  e9e3f4               JMP 0x1000:061e
; undefined 1 bytes at 1000:113b

; ==== FUNCTION FUN_1000_113c entry=1000:113c sig=undefined FUN_1000_113c(void)
1000:113c  55                   PUSH BP
1000:113d  8bec                 MOV BP,SP
1000:113f  b439                 MOV AH,0x39
1000:1141  eb05                 JMP 0x1000:1148

; ==== FUNCTION FUN_1000_1143 entry=1000:1143 sig=undefined FUN_1000_1143(void)
1000:1143  55                   PUSH BP
1000:1144  8bec                 MOV BP,SP
1000:1146  b43b                 MOV AH,0x3b
1000:1148  1e                   PUSH DS
1000:1149  c55604               LDS DX,[BP + 0x4]
1000:114c  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1153  7407                 JZ 0x1000:115c
1000:1155  9a8c007010           CALLF 0x1070:008c
1000:115a  eb02                 JMP 0x1000:115e
1000:115c  cd21                 INT 0x21
1000:115e  1f                   POP DS
1000:115f  e9bcf4               JMP 0x1000:061e

; ==== FUNCTION FUN_1000_1162 entry=1000:1162 sig=undefined FUN_1000_1162(void)
1000:1162  55                   PUSH BP
1000:1163  8bec                 MOV BP,SP
1000:1165  b43a                 MOV AH,0x3a
1000:1167  1e                   PUSH DS
1000:1168  c55604               LDS DX,[BP + 0x4]
1000:116b  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1172  7407                 JZ 0x1000:117b
1000:1174  9a8c007010           CALLF 0x1070:008c
1000:1179  eb02                 JMP 0x1000:117d
1000:117b  cd21                 INT 0x21
1000:117d  73df                 JNC 0x1000:115e
1000:117f  83f810               CMP AX,0x10
1000:1182  75da                 JNZ 0x1000:115e
1000:1184  92                   XCHG AX,DX
1000:1185  93                   XCHG AX,BX
1000:1186  8a07                 MOV AL,byte ptr [BX]
1000:1188  43                   INC BX
1000:1189  3c00                 CMP AL,0x0
1000:118b  740a                 JZ 0x1000:1197
1000:118d  3c3f                 CMP AL,0x3f
1000:118f  7404                 JZ 0x1000:1195
1000:1191  3c2a                 CMP AL,0x2a
1000:1193  75f1                 JNZ 0x1000:1186
1000:1195  b203                 MOV DL,0x3
1000:1197  92                   XCHG AX,DX
1000:1198  f9                   STC
1000:1199  ebc3                 JMP 0x1000:115e
; undefined 1 bytes at 1000:119b

; ==== FUNCTION FUN_1000_119c entry=1000:119c sig=undefined __cdecl16near FUN_1000_119c(void)
1000:119c  55                   PUSH BP
1000:119d  8bec                 MOV BP,SP
1000:119f  b419                 MOV AH,0x19
1000:11a1  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:11a8  7407                 JZ 0x1000:11b1
1000:11aa  9a8c007010           CALLF 0x1070:008c
1000:11af  eb02                 JMP 0x1000:11b3
1000:11b1  cd21                 INT 0x21
1000:11b3  b400                 MOV AH,0x0
1000:11b5  40                   INC AX
1000:11b6  5d                   POP BP
1000:11b7  c3                   RET

; ==== FUNCTION FUN_1000_11b8 entry=1000:11b8 sig=undefined __cdecl16near FUN_1000_11b8(void)
1000:11b8  55                   PUSH BP
1000:11b9  8bec                 MOV BP,SP
1000:11bb  8a5604               MOV DL,byte ptr [BP + 0x4]
1000:11be  4a                   DEC DX
1000:11bf  b40e                 MOV AH,0xe
1000:11c1  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:11c8  7407                 JZ 0x1000:11d1
1000:11ca  9a8c007010           CALLF 0x1070:008c
1000:11cf  eb02                 JMP 0x1000:11d3
1000:11d1  cd21                 INT 0x21
1000:11d3  b419                 MOV AH,0x19
1000:11d5  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:11dc  7407                 JZ 0x1000:11e5
1000:11de  9a8c007010           CALLF 0x1070:008c
1000:11e3  eb02                 JMP 0x1000:11e7
1000:11e5  cd21                 INT 0x21
1000:11e7  40                   INC AX
1000:11e8  3a4604               CMP AL,byte ptr [BP + 0x4]
1000:11eb  b8ffff               MOV AX,0xffff
1000:11ee  7501                 JNZ 0x1000:11f1
1000:11f0  40                   INC AX
1000:11f1  5d                   POP BP
1000:11f2  c3                   RET
; undefined 1 bytes at 1000:11f3

; ==== FUNCTION FUN_1000_11f4 entry=1000:11f4 sig=undefined __cdecl16near FUN_1000_11f4(void)
1000:11f4  55                   PUSH BP
1000:11f5  8bec                 MOV BP,SP
1000:11f7  ff7608               PUSH word ptr [BP + 0x8]
1000:11fa  ff7606               PUSH word ptr [BP + 0x6]
1000:11fd  ff7604               PUSH word ptr [BP + 0x4]
1000:1200  33c0                 XOR AX,AX
1000:1202  50                   PUSH AX
1000:1203  e80400               CALL 0x1000:120a
1000:1206  8be5                 MOV SP,BP
1000:1208  5d                   POP BP
1000:1209  c3                   RET

; ==== FUNCTION FUN_1000_120a entry=1000:120a sig=undefined __cdecl16near FUN_1000_120a(void)
1000:120a  55                   PUSH BP
1000:120b  8bec                 MOV BP,SP
1000:120d  81ec2e01             SUB SP,0x12e
1000:1211  56                   PUSH SI
1000:1212  8b760a               MOV SI,word ptr [BP + 0xa]
1000:1215  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:1219  8986d4fe             MOV word ptr [BP + 0xfed4],AX
1000:121d  8c96d6fe             MOV word ptr [BP + 0xfed6],SS
1000:1221  837e0400             CMP word ptr [BP + 0x4],0x0
1000:1225  7506                 JNZ 0x1000:122d
1000:1227  e872ff               CALL 0x1000:119c
1000:122a  894604               MOV word ptr [BP + 0x4],AX
1000:122d  8a4604               MOV AL,byte ptr [BP + 0x4]
1000:1230  0440                 ADD AL,0x40
1000:1232  c49ed4fe             LES BX,[BP + 0xfed4]
1000:1236  ff86d4fe             INC word ptr [BP + 0xfed4]
1000:123a  268807               MOV byte ptr ES:[BX],AL
1000:123d  8b9ed4fe             MOV BX,word ptr [BP + 0xfed4]
1000:1241  ff86d4fe             INC word ptr [BP + 0xfed4]
1000:1245  26c6073a             MOV byte ptr ES:[BX],0x3a
1000:1249  8b9ed4fe             MOV BX,word ptr [BP + 0xfed4]
1000:124d  ff86d4fe             INC word ptr [BP + 0xfed4]
1000:1251  26c6075c             MOV byte ptr ES:[BX],0x5c
1000:1255  c686effe47           MOV byte ptr [BP + 0xfeef],0x47
1000:125a  8a4604               MOV AL,byte ptr [BP + 0x4]
1000:125d  8886f4fe             MOV byte ptr [BP + 0xfef4],AL
1000:1261  8c86d8fe             MOV word ptr [BP + 0xfed8],ES
1000:1265  8c86defe             MOV word ptr [BP + 0xfede],ES
1000:1269  8b86d4fe             MOV AX,word ptr [BP + 0xfed4]
1000:126d  8986f6fe             MOV word ptr [BP + 0xfef6],AX
1000:1271  8d86d8fe             LEA AX,[BP + 0xfed8]
1000:1275  16                   PUSH SS
1000:1276  50                   PUSH AX
1000:1277  8d86e0fe             LEA AX,[BP + 0xfee0]
1000:127b  16                   PUSH SS
1000:127c  50                   PUSH AX
1000:127d  8d86eefe             LEA AX,[BP + 0xfeee]
1000:1281  16                   PUSH SS
1000:1282  50                   PUSH AX
1000:1283  e8fcfc               CALL 0x1000:0f82
1000:1286  83c40c               ADD SP,0xc
1000:1289  83beecfe00           CMP word ptr [BP + 0xfeec],0x0
1000:128e  7414                 JZ 0x1000:12a4
1000:1290  c706d0000d00         MOV word ptr [0xd0],0xd
1000:1296  8b86e0fe             MOV AX,word ptr [BP + 0xfee0]
1000:129a  a3e000               MOV [0xe0],AX
1000:129d  33c0                 XOR AX,AX
1000:129f  99                   CWD
1000:12a0  eb7a                 JMP 0x1000:131c
; undefined 2 bytes at 1000:12a2
1000:12a4  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:12a8  16                   PUSH SS
1000:12a9  50                   PUSH AX
1000:12aa  e8cbfa               CALL 0x1000:0d78
1000:12ad  83c404               ADD SP,0x4
1000:12b0  40                   INC AX
1000:12b1  8986d2fe             MOV word ptr [BP + 0xfed2],AX
1000:12b5  8b4606               MOV AX,word ptr [BP + 0x6]
1000:12b8  8b5608               MOV DX,word ptr [BP + 0x8]
1000:12bb  8986d4fe             MOV word ptr [BP + 0xfed4],AX
1000:12bf  8996d6fe             MOV word ptr [BP + 0xfed6],DX
1000:12c3  0bd0                 OR DX,AX
1000:12c5  7533                 JNZ 0x1000:12fa
1000:12c7  39b6d2fe             CMP word ptr [BP + 0xfed2],SI
1000:12cb  7e04                 JLE 0x1000:12d1
1000:12cd  8bb6d2fe             MOV SI,word ptr [BP + 0xfed2]
1000:12d1  56                   PUSH SI
1000:12d2  e84403               CALL 0x1000:1619
1000:12d5  83c402               ADD SP,0x2
1000:12d8  8986d4fe             MOV word ptr [BP + 0xfed4],AX
1000:12dc  8996d6fe             MOV word ptr [BP + 0xfed6],DX
1000:12e0  0bd0                 OR DX,AX
1000:12e2  750c                 JNZ 0x1000:12f0
1000:12e4  c706d0000c00         MOV word ptr [0xd0],0xc
1000:12ea  8b96d6fe             MOV DX,word ptr [BP + 0xfed6]
1000:12ee  eb2c                 JMP 0x1000:131c
1000:12f0  8b96d6fe             MOV DX,word ptr [BP + 0xfed6]
1000:12f4  894606               MOV word ptr [BP + 0x6],AX
1000:12f7  895608               MOV word ptr [BP + 0x8],DX
1000:12fa  39b6d2fe             CMP word ptr [BP + 0xfed2],SI
1000:12fe  7e08                 JLE 0x1000:1308
1000:1300  c706d0002200         MOV word ptr [0xd0],0x22
1000:1306  eb95                 JMP 0x1000:129d
1000:1308  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:130c  16                   PUSH SS
1000:130d  50                   PUSH AX
1000:130e  ffb6d6fe             PUSH word ptr [BP + 0xfed6]
1000:1312  ffb6d4fe             PUSH word ptr [BP + 0xfed4]
1000:1316  e823fa               CALL 0x1000:0d3c
1000:1319  83c408               ADD SP,0x8
1000:131c  5e                   POP SI
1000:131d  8be5                 MOV SP,BP
1000:131f  5d                   POP BP
1000:1320  c3                   RET
; undefined 1 bytes at 1000:1321

; ==== FUNCTION FUN_1000_1322 entry=1000:1322 sig=undefined FUN_1000_1322(void)
1000:1322  55                   PUSH BP
1000:1323  8bec                 MOV BP,SP
1000:1325  57                   PUSH DI
1000:1326  1e                   PUSH DS
1000:1327  c55604               LDS DX,[BP + 0x4]
1000:132a  c47e08               LES DI,[BP + 0x8]
1000:132d  b456                 MOV AH,0x56
1000:132f  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1336  7407                 JZ 0x1000:133f
1000:1338  9a8c007010           CALLF 0x1070:008c
1000:133d  eb02                 JMP 0x1000:1341
1000:133f  cd21                 INT 0x21
1000:1341  1f                   POP DS
1000:1342  5f                   POP DI
1000:1343  e9d8f2               JMP 0x1000:061e

; ==== FUNCTION FUN_1000_1346 entry=1000:1346 sig=undefined FUN_1000_1346(void)
1000:1346  55                   PUSH BP
1000:1347  8bec                 MOV BP,SP
1000:1349  1e                   PUSH DS
1000:134a  b04f                 MOV AL,0x4f
1000:134c  c55604               LDS DX,[BP + 0x4]
1000:134f  eb09                 JMP 0x1000:135a

; ==== FUNCTION FUN_1000_1351 entry=1000:1351 sig=undefined FUN_1000_1351(void)
1000:1351  55                   PUSH BP
1000:1352  8bec                 MOV BP,SP
1000:1354  1e                   PUSH DS
1000:1355  b04e                 MOV AL,0x4e
1000:1357  c5560a               LDS DX,[BP + 0xa]
1000:135a  b42f                 MOV AH,0x2f
1000:135c  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1363  7407                 JZ 0x1000:136c
1000:1365  9a8c007010           CALLF 0x1070:008c
1000:136a  eb02                 JMP 0x1000:136e
1000:136c  cd21                 INT 0x21
1000:136e  b41a                 MOV AH,0x1a
1000:1370  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1377  7407                 JZ 0x1000:1380
1000:1379  9a8c007010           CALLF 0x1070:008c
1000:137e  eb02                 JMP 0x1000:1382
1000:1380  cd21                 INT 0x21
1000:1382  3c4e                 CMP AL,0x4e
1000:1384  7506                 JNZ 0x1000:138c
1000:1386  c55604               LDS DX,[BP + 0x4]
1000:1389  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:138c  8ae0                 MOV AH,AL
1000:138e  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1395  7407                 JZ 0x1000:139e
1000:1397  9a8c007010           CALLF 0x1070:008c
1000:139c  eb02                 JMP 0x1000:13a0
1000:139e  cd21                 INT 0x21
1000:13a0  50                   PUSH AX
1000:13a1  9f                   LAHF
1000:13a2  50                   PUSH AX
1000:13a3  8cc2                 MOV DX,ES
1000:13a5  8eda                 MOV DX,DS
1000:13a7  8bd3                 MOV DX,BX
1000:13a9  b41a                 MOV AH,0x1a
1000:13ab  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:13b2  7407                 JZ 0x1000:13bb
1000:13b4  9a8c007010           CALLF 0x1070:008c
1000:13b9  eb02                 JMP 0x1000:13bd
1000:13bb  cd21                 INT 0x21
1000:13bd  58                   POP AX
1000:13be  9e                   SAHF
1000:13bf  58                   POP AX
1000:13c0  1f                   POP DS
1000:13c1  e962f2               JMP 0x1000:0626

; ==== FUNCTION FUN_1000_13c4 entry=1000:13c4 sig=undefined FUN_1000_13c4(void)
1000:13c4  55                   PUSH BP
1000:13c5  8bec                 MOV BP,SP
1000:13c7  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:13ca  b80057               MOV AX,0x5700
1000:13cd  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:13d4  7407                 JZ 0x1000:13dd
1000:13d6  9a8c007010           CALLF 0x1070:008c
1000:13db  eb02                 JMP 0x1000:13df
1000:13dd  cd21                 INT 0x21
1000:13df  720c                 JC 0x1000:13ed
1000:13e1  c45e0a               LES BX,[BP + 0xa]
1000:13e4  26890f               MOV word ptr ES:[BX],CX
1000:13e7  c45e06               LES BX,[BP + 0x6]
1000:13ea  268917               MOV word ptr ES:[BX],DX
1000:13ed  e936f2               JMP 0x1000:0626

; ==== FUNCTION FUN_1000_13f0 entry=1000:13f0 sig=undefined FUN_1000_13f0(void)
1000:13f0  55                   PUSH BP
1000:13f1  8bec                 MOV BP,SP
1000:13f3  1e                   PUSH DS
1000:13f4  c55604               LDS DX,[BP + 0x4]
1000:13f7  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:13fa  b80143               MOV AX,0x4301
1000:13fd  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1404  7407                 JZ 0x1000:140d
1000:1406  9a8c007010           CALLF 0x1070:008c
1000:140b  eb02                 JMP 0x1000:140f
1000:140d  cd21                 INT 0x21
1000:140f  1f                   POP DS
1000:1410  e913f2               JMP 0x1000:0626
; undefined 1 bytes at 1000:1413

; ==== FUNCTION FUN_1000_1414 entry=1000:1414 sig=undefined FUN_1000_1414(void)
1000:1414  55                   PUSH BP
1000:1415  8bec                 MOV BP,SP
1000:1417  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:141a  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:141d  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1420  b80157               MOV AX,0x5701
1000:1423  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:142a  7407                 JZ 0x1000:1433
1000:142c  9a8c007010           CALLF 0x1070:008c
1000:1431  eb02                 JMP 0x1000:1435
1000:1433  cd21                 INT 0x21
1000:1435  e9eef1               JMP 0x1000:0626

; ==== FUNCTION FUN_1000_1438 entry=1000:1438 sig=undefined __cdecl16near FUN_1000_1438(void)
1000:1438  55                   PUSH BP
1000:1439  8bec                 MOV BP,SP
1000:143b  b42a                 MOV AH,0x2a
1000:143d  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1444  7407                 JZ 0x1000:144d
1000:1446  9a8c007010           CALLF 0x1070:008c
1000:144b  eb02                 JMP 0x1000:144f
1000:144d  cd21                 INT 0x21
1000:144f  1e                   PUSH DS
1000:1450  c55e04               LDS BX,[BP + 0x4]
1000:1453  894f02               MOV word ptr [BX + 0x2],CX
1000:1456  887701               MOV byte ptr [BX + 0x1],DH
1000:1459  8817                 MOV byte ptr [BX],DL
1000:145b  884704               MOV byte ptr [BX + 0x4],AL
1000:145e  1f                   POP DS
1000:145f  33c0                 XOR AX,AX
1000:1461  8be5                 MOV SP,BP
1000:1463  5d                   POP BP
1000:1464  c3                   RET
; undefined 1 bytes at 1000:1465

; ==== FUNCTION FUN_1000_1466 entry=1000:1466 sig=undefined __cdecl16near FUN_1000_1466(void)
1000:1466  55                   PUSH BP
1000:1467  8bec                 MOV BP,SP
1000:1469  b42c                 MOV AH,0x2c
1000:146b  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:1472  7407                 JZ 0x1000:147b
1000:1474  9a8c007010           CALLF 0x1070:008c
1000:1479  eb02                 JMP 0x1000:147d
1000:147b  cd21                 INT 0x21
1000:147d  1e                   PUSH DS
1000:147e  c55e04               LDS BX,[BP + 0x4]
1000:1481  882f                 MOV byte ptr [BX],CH
1000:1483  884f01               MOV byte ptr [BX + 0x1],CL
1000:1486  887702               MOV byte ptr [BX + 0x2],DH
1000:1489  885703               MOV byte ptr [BX + 0x3],DL
1000:148c  1f                   POP DS
1000:148d  33c0                 XOR AX,AX
1000:148f  8be5                 MOV SP,BP
1000:1491  5d                   POP BP
1000:1492  c3                   RET
; undefined 1 bytes at 1000:1493

; ==== FUNCTION FUN_1000_1494 entry=1000:1494 sig=undefined FUN_1000_1494(void)
1000:1494  55                   PUSH BP
1000:1495  8bec                 MOV BP,SP
1000:1497  57                   PUSH DI
1000:1498  56                   PUSH SI
1000:1499  53                   PUSH BX
1000:149a  33ff                 XOR DI,DI
1000:149c  8b4608               MOV AX,word ptr [BP + 0x8]
1000:149f  0bc0                 OR AX,AX
1000:14a1  7d11                 JGE 0x1000:14b4
1000:14a3  47                   INC DI
1000:14a4  8b5606               MOV DX,word ptr [BP + 0x6]
1000:14a7  f7d8                 NEG AX
1000:14a9  f7da                 NEG DX
1000:14ab  83d800               SBB AX,0x0
1000:14ae  894608               MOV word ptr [BP + 0x8],AX
1000:14b1  895606               MOV word ptr [BP + 0x6],DX
1000:14b4  8b460c               MOV AX,word ptr [BP + 0xc]
1000:14b7  0bc0                 OR AX,AX
1000:14b9  7d11                 JGE 0x1000:14cc
1000:14bb  47                   INC DI
1000:14bc  8b560a               MOV DX,word ptr [BP + 0xa]
1000:14bf  f7d8                 NEG AX
1000:14c1  f7da                 NEG DX
1000:14c3  83d800               SBB AX,0x0
1000:14c6  89460c               MOV word ptr [BP + 0xc],AX
1000:14c9  89560a               MOV word ptr [BP + 0xa],DX
1000:14cc  0bc0                 OR AX,AX
1000:14ce  7515                 JNZ 0x1000:14e5
1000:14d0  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:14d3  8b4608               MOV AX,word ptr [BP + 0x8]
1000:14d6  33d2                 XOR DX,DX
1000:14d8  f7f1                 DIV CX
1000:14da  8bd8                 MOV BX,AX
1000:14dc  8b4606               MOV AX,word ptr [BP + 0x6]
1000:14df  f7f1                 DIV CX
1000:14e1  8bd3                 MOV DX,BX
1000:14e3  eb38                 JMP 0x1000:151d
1000:14e5  8bd8                 MOV BX,AX
1000:14e7  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:14ea  8b5608               MOV DX,word ptr [BP + 0x8]
1000:14ed  8b4606               MOV AX,word ptr [BP + 0x6]
1000:14f0  d1eb                 SHR BX,0x1
1000:14f2  d1d9                 RCR CX,0x1
1000:14f4  d1ea                 SHR DX,0x1
1000:14f6  d1d8                 RCR AX,0x1
1000:14f8  0bdb                 OR BX,BX
1000:14fa  75f4                 JNZ 0x1000:14f0
1000:14fc  f7f1                 DIV CX
1000:14fe  8bf0                 MOV SI,AX
1000:1500  f7660c               MUL word ptr [BP + 0xc]
1000:1503  91                   XCHG AX,CX
1000:1504  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1507  f7e6                 MUL SI
1000:1509  03d1                 ADD DX,CX
1000:150b  720c                 JC 0x1000:1519
1000:150d  3b5608               CMP DX,word ptr [BP + 0x8]
1000:1510  7707                 JA 0x1000:1519
1000:1512  7206                 JC 0x1000:151a
1000:1514  3b4606               CMP AX,word ptr [BP + 0x6]
1000:1517  7601                 JBE 0x1000:151a
1000:1519  4e                   DEC SI
1000:151a  33d2                 XOR DX,DX
1000:151c  96                   XCHG AX,SI
1000:151d  4f                   DEC DI
1000:151e  7507                 JNZ 0x1000:1527
1000:1520  f7da                 NEG DX
1000:1522  f7d8                 NEG AX
1000:1524  83da00               SBB DX,0x0
1000:1527  5b                   POP BX
1000:1528  5e                   POP SI
1000:1529  5f                   POP DI
1000:152a  5d                   POP BP
1000:152b  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_152e entry=1000:152e sig=undefined __stdcall16near FUN_1000_152e(void)
1000:152e  55                   PUSH BP
1000:152f  8bec                 MOV BP,SP
1000:1531  57                   PUSH DI
1000:1532  56                   PUSH SI
1000:1533  53                   PUSH BX
1000:1534  33ff                 XOR DI,DI
1000:1536  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1539  0bc0                 OR AX,AX
1000:153b  7d11                 JGE 0x1000:154e
1000:153d  47                   INC DI
1000:153e  8b5604               MOV DX,word ptr [BP + 0x4]
1000:1541  f7d8                 NEG AX
1000:1543  f7da                 NEG DX
1000:1545  83d800               SBB AX,0x0
1000:1548  894606               MOV word ptr [BP + 0x6],AX
1000:154b  895604               MOV word ptr [BP + 0x4],DX
1000:154e  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1551  0bc0                 OR AX,AX
1000:1553  7d11                 JGE 0x1000:1566
1000:1555  47                   INC DI
1000:1556  8b5608               MOV DX,word ptr [BP + 0x8]
1000:1559  f7d8                 NEG AX
1000:155b  f7da                 NEG DX
1000:155d  83d800               SBB AX,0x0
1000:1560  89460a               MOV word ptr [BP + 0xa],AX
1000:1563  895608               MOV word ptr [BP + 0x8],DX
1000:1566  0bc0                 OR AX,AX
1000:1568  7515                 JNZ 0x1000:157f
1000:156a  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:156d  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1570  33d2                 XOR DX,DX
1000:1572  f7f1                 DIV CX
1000:1574  8bd8                 MOV BX,AX
1000:1576  8b4604               MOV AX,word ptr [BP + 0x4]
1000:1579  f7f1                 DIV CX
1000:157b  8bd3                 MOV DX,BX
1000:157d  eb38                 JMP 0x1000:15b7
1000:157f  8bd8                 MOV BX,AX
1000:1581  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:1584  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1587  8b4604               MOV AX,word ptr [BP + 0x4]
1000:158a  d1eb                 SHR BX,0x1
1000:158c  d1d9                 RCR CX,0x1
1000:158e  d1ea                 SHR DX,0x1
1000:1590  d1d8                 RCR AX,0x1
1000:1592  0bdb                 OR BX,BX
1000:1594  75f4                 JNZ 0x1000:158a
1000:1596  f7f1                 DIV CX
1000:1598  8bf0                 MOV SI,AX
1000:159a  f7660a               MUL word ptr [BP + 0xa]
1000:159d  91                   XCHG AX,CX
1000:159e  8b4608               MOV AX,word ptr [BP + 0x8]
1000:15a1  f7e6                 MUL SI
1000:15a3  03d1                 ADD DX,CX
1000:15a5  720c                 JC 0x1000:15b3
1000:15a7  3b5606               CMP DX,word ptr [BP + 0x6]
1000:15aa  7707                 JA 0x1000:15b3
1000:15ac  7206                 JC 0x1000:15b4
1000:15ae  3b4604               CMP AX,word ptr [BP + 0x4]
1000:15b1  7601                 JBE 0x1000:15b4
1000:15b3  4e                   DEC SI
1000:15b4  33d2                 XOR DX,DX
1000:15b6  96                   XCHG AX,SI
1000:15b7  4f                   DEC DI
1000:15b8  7507                 JNZ 0x1000:15c1
1000:15ba  f7da                 NEG DX
1000:15bc  f7d8                 NEG AX
1000:15be  83da00               SBB DX,0x0
1000:15c1  5b                   POP BX
1000:15c2  5e                   POP SI
1000:15c3  5f                   POP DI
1000:15c4  5d                   POP BP
1000:15c5  c20800               RET 0x8

; ==== FUNCTION FUN_1000_15c8 entry=1000:15c8 sig=undefined __stdcall16near FUN_1000_15c8(void)
1000:15c8  55                   PUSH BP
1000:15c9  8bec                 MOV BP,SP
1000:15cb  8b4606               MOV AX,word ptr [BP + 0x6]
1000:15ce  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:15d1  0bc8                 OR CX,AX
1000:15d3  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:15d6  7509                 JNZ 0x1000:15e1
1000:15d8  8b4604               MOV AX,word ptr [BP + 0x4]
1000:15db  f7e1                 MUL CX
1000:15dd  5d                   POP BP
1000:15de  c20800               RET 0x8
1000:15e1  53                   PUSH BX
1000:15e2  f7e1                 MUL CX
1000:15e4  8bd8                 MOV BX,AX
1000:15e6  8b4604               MOV AX,word ptr [BP + 0x4]
1000:15e9  f7660a               MUL word ptr [BP + 0xa]
1000:15ec  03d8                 ADD BX,AX
1000:15ee  8b4604               MOV AX,word ptr [BP + 0x4]
1000:15f1  f7e1                 MUL CX
1000:15f3  03d3                 ADD DX,BX
1000:15f5  5b                   POP BX
1000:15f6  5d                   POP BP
1000:15f7  c20800               RET 0x8

; ==== FUNCTION FUN_1000_15fa entry=1000:15fa sig=undefined __cdecl16near FUN_1000_15fa(void)
1000:15fa  55                   PUSH BP
1000:15fb  8bec                 MOV BP,SP
1000:15fd  5d                   POP BP
1000:15fe  c3                   RET

; ==== FUNCTION FUN_1000_15ff entry=1000:15ff sig=undefined FUN_1000_15ff(void)
1000:15ff  b81400               MOV AX,0x14
1000:1602  e951ef               JMP 0x1000:0556
; undefined 1 bytes at 1000:1605

; ==== FUNCTION FUN_1000_1606 entry=1000:1606 sig=undefined __cdecl16near FUN_1000_1606(void)
1000:1606  55                   PUSH BP
1000:1607  8bec                 MOV BP,SP
1000:1609  56                   PUSH SI
1000:160a  c47604               LES SI,[BP + 0x4]
1000:160d  8cc1                 MOV CX,ES
1000:160f  e305                 JCXZ 0x1000:1616
1000:1611  26804cfe01           OR byte ptr ES:[SI + -0x2],0x1
1000:1616  5e                   POP SI
1000:1617  5d                   POP BP
1000:1618  c3                   RET

; ==== FUNCTION FUN_1000_1619 entry=1000:1619 sig=undefined __cdecl16near FUN_1000_1619(void)
1000:1619  55                   PUSH BP
1000:161a  8bec                 MOV BP,SP
1000:161c  56                   PUSH SI
1000:161d  57                   PUSH DI
1000:161e  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:1621  83f9e6               CMP CX,-0x1a
1000:1624  7769                 JA 0x1000:168f
1000:1626  1e                   PUSH DS
1000:1627  a14a02               MOV AX,[0x24a]
1000:162a  0bc0                 OR AX,AX
1000:162c  7448                 JZ 0x1000:1676
1000:162e  bf1817               MOV DI,0x1718
1000:1631  8b365202             MOV SI,word ptr [0x252]
1000:1635  c51e4c02             LDS BX,[0x24c]
1000:1639  1e                   PUSH DS
1000:163a  56                   PUSH SI
1000:163b  57                   PUSH DI
1000:163c  ffd7                 CALL DI
1000:163e  5f                   POP DI
1000:163f  5e                   POP SI
1000:1640  732b                 JNC 0x1000:166d
1000:1642  8cda                 MOV DX,DS
1000:1644  c55f0e               LDS BX,[BX + 0xe]
1000:1647  3bd6                 CMP DX,SI
1000:1649  75ef                 JNZ 0x1000:163a
1000:164b  58                   POP AX
1000:164c  1f                   POP DS
1000:164d  1e                   PUSH DS
1000:164e  c4364c02             LES SI,[0x24c]
1000:1652  268b7414             MOV SI,word ptr ES:[SI + 0x14]
1000:1656  c51e4802             LDS BX,[0x248]
1000:165a  8cda                 MOV DX,DS
1000:165c  3bd0                 CMP DX,AX
1000:165e  75d9                 JNZ 0x1000:1639
1000:1660  1f                   POP DS
1000:1661  1e                   PUSH DS
1000:1662  81ff260c             CMP DI,0xc26
1000:1666  740e                 JZ 0x1000:1676
1000:1668  bf260c               MOV DI,0xc26
1000:166b  ebc4                 JMP 0x1000:1631
1000:166d  5e                   POP SI
1000:166e  81ff1817             CMP DI,0x1718
1000:1672  740f                 JZ 0x1000:1683
1000:1674  eb0a                 JMP 0x1000:1680
1000:1676  07                   POP ES
1000:1677  06                   PUSH ES
1000:1678  bf4802               MOV DI,0x248
1000:167b  e81601               CALL 0x1000:1794
1000:167e  720e                 JC 0x1000:168e
1000:1680  e89500               CALL 0x1000:1718
1000:1683  1f                   POP DS
1000:1684  89164e02             MOV word ptr [0x24e],DX
1000:1688  891e4c02             MOV word ptr [0x24c],BX
1000:168c  eb1c                 JMP 0x1000:16aa
1000:168e  1f                   POP DS
1000:168f  33c0                 XOR AX,AX
1000:1691  99                   CWD
1000:1692  39064602             CMP word ptr [0x246],AX
1000:1696  7412                 JZ 0x1000:16aa
1000:1698  ff7604               PUSH word ptr [BP + 0x4]
1000:169b  ff164602             CALL word ptr [0x246]
1000:169f  83c402               ADD SP,0x2
1000:16a2  99                   CWD
1000:16a3  0bc0                 OR AX,AX
1000:16a5  7403                 JZ 0x1000:16aa
1000:16a7  e974ff               JMP 0x1000:161e
1000:16aa  5f                   POP DI
1000:16ab  5e                   POP SI
1000:16ac  5d                   POP BP
1000:16ad  c3                   RET

; ==== FUNCTION FUN_1000_16ae entry=1000:16ae sig=undefined __cdecl16near FUN_1000_16ae(void)
1000:16ae  06                   PUSH ES
1000:16af  57                   PUSH DI
1000:16b0  8bf8                 MOV DI,AX
1000:16b2  03fb                 ADD DI,BX
1000:16b4  897f04               MOV word ptr [BX + 0x4],DI
1000:16b7  4f                   DEC DI
1000:16b8  4f                   DEC DI
1000:16b9  83e818               SUB AX,0x18
1000:16bc  8d7716               LEA SI,[BX + 0x16]
1000:16bf  c705feff             MOV word ptr [DI],0xfffe
1000:16c3  897f0c               MOV word ptr [BX + 0xc],DI
1000:16c6  48                   DEC AX
1000:16c7  8904                 MOV word ptr [SI],AX
1000:16c9  8c1f                 MOV word ptr [BX],DS
1000:16cb  8bc6                 MOV AX,SI
1000:16cd  8cda                 MOV DX,DS
1000:16cf  8ec2                 MOV DX,ES
1000:16d1  8d7f08               LEA DI,[BX + 0x8]
1000:16d4  fc                   CLD
1000:16d5  ab                   STOSW ES:DI
1000:16d6  ab                   STOSW ES:DI
1000:16d7  47                   INC DI
1000:16d8  47                   INC DI
1000:16d9  33c0                 XOR AX,AX
1000:16db  ab                   STOSW ES:DI
1000:16dc  ab                   STOSW ES:DI
1000:16dd  ab                   STOSW ES:DI
1000:16de  ab                   STOSW ES:DI
1000:16df  5f                   POP DI
1000:16e0  07                   POP ES
1000:16e1  c3                   RET

; ==== FUNCTION FUN_1000_16e2 entry=1000:16e2 sig=undefined __cdecl16near FUN_1000_16e2(void)
1000:16e2  268b4502             MOV AX,word ptr ES:[DI + 0x2]
1000:16e6  0bc0                 OR AX,AX
1000:16e8  7509                 JNZ 0x1000:16f3
1000:16ea  268c5d02             MOV word ptr ES:[DI + 0x2],DS
1000:16ee  26891d               MOV word ptr ES:[DI],BX
1000:16f1  eb14                 JMP 0x1000:1707
1000:16f3  06                   PUSH ES
1000:16f4  26c47508             LES SI,ES:[DI + 0x8]
1000:16f8  268c5c10             MOV word ptr ES:[SI + 0x10],DS
1000:16fc  26895c0e             MOV word ptr ES:[SI + 0xe],BX
1000:1700  8c4714               MOV word ptr [BX + 0x14],ES
1000:1703  897712               MOV word ptr [BX + 0x12],SI
1000:1706  07                   POP ES
1000:1707  268c5d0a             MOV word ptr ES:[DI + 0xa],DS
1000:170b  26895d08             MOV word ptr ES:[DI + 0x8],BX
1000:170f  268c5d06             MOV word ptr ES:[DI + 0x6],DS
1000:1713  26895d04             MOV word ptr ES:[DI + 0x4],BX
1000:1717  c3                   RET

; ==== FUNCTION FUN_1000_1718 entry=1000:1718 sig=undefined __cdecl16near FUN_1000_1718(void)
1000:1718  41                   INC CX
1000:1719  80e1fe               AND CL,0xfe
1000:171c  53                   PUSH BX
1000:171d  fc                   CLD
1000:171e  8b770a               MOV SI,word ptr [BX + 0xa]
1000:1721  8b5f0c               MOV BX,word ptr [BX + 0xc]
1000:1724  33ff                 XOR DI,DI
1000:1726  eb23                 JMP 0x1000:174b
1000:1728  8bc3                 MOV AX,BX
1000:172a  5b                   POP BX
1000:172b  a801                 TEST AL,0x1
1000:172d  7542                 JNZ 0x1000:1771
1000:172f  53                   PUSH BX
1000:1730  8b7708               MOV SI,word ptr [BX + 0x8]
1000:1733  8b5f0a               MOV BX,word ptr [BX + 0xa]
1000:1736  3bde                 CMP BX,SI
1000:1738  7436                 JZ 0x1000:1770
1000:173a  4b                   DEC BX
1000:173b  33ff                 XOR DI,DI
1000:173d  eb0c                 JMP 0x1000:174b
; undefined 1 bytes at 1000:173f
1000:1740  8d54fe               LEA DX,[SI + -0x2]
1000:1743  3bd3                 CMP DX,BX
1000:1745  73e1                 JNC 0x1000:1728
1000:1747  03f0                 ADD SI,AX
1000:1749  7223                 JC 0x1000:176e
1000:174b  ad                   LODSW SI
1000:174c  a801                 TEST AL,0x1
1000:174e  74f0                 JZ 0x1000:1740
1000:1750  8bfe                 MOV DI,SI
1000:1752  48                   DEC AX
1000:1753  3bc1                 CMP AX,CX
1000:1755  7323                 JNC 0x1000:177a
1000:1757  03f0                 ADD SI,AX
1000:1759  7213                 JC 0x1000:176e
1000:175b  8bd0                 MOV DX,AX
1000:175d  ad                   LODSW SI
1000:175e  a801                 TEST AL,0x1
1000:1760  74de                 JZ 0x1000:1740
1000:1762  03c2                 ADD AX,DX
1000:1764  83c002               ADD AX,0x2
1000:1767  8bf7                 MOV SI,DI
1000:1769  8944fe               MOV word ptr [SI + -0x2],AX
1000:176c  ebe4                 JMP 0x1000:1752
1000:176e  8bc0                 MOV AX,AX
1000:1770  5b                   POP BX
1000:1771  8b4708               MOV AX,word ptr [BX + 0x8]
1000:1774  89470a               MOV word ptr [BX + 0xa],AX
1000:1777  f9                   STC
1000:1778  eb19                 JMP 0x1000:1793
1000:177a  5b                   POP BX
1000:177b  894cfe               MOV word ptr [SI + -0x2],CX
1000:177e  7409                 JZ 0x1000:1789
1000:1780  03f9                 ADD DI,CX
1000:1782  2bc1                 SUB AX,CX
1000:1784  48                   DEC AX
1000:1785  8905                 MOV word ptr [DI],AX
1000:1787  2bf9                 SUB DI,CX
1000:1789  03f9                 ADD DI,CX
1000:178b  897f0a               MOV word ptr [BX + 0xa],DI
1000:178e  8bc6                 MOV AX,SI
1000:1790  8cda                 MOV DX,DS
1000:1792  f8                   CLC
1000:1793  c3                   RET

; ==== FUNCTION FUN_1000_1794 entry=1000:1794 sig=undefined __cdecl16near FUN_1000_1794(void)
1000:1794  8bd1                 MOV DX,CX
1000:1796  81c21910             ADD DX,0x1019
1000:179a  81e200f0             AND DX,0xf000
1000:179e  51                   PUSH CX
1000:179f  06                   PUSH ES
1000:17a0  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:17a5  33c9                 XOR CX,CX
1000:17a7  0bd2                 OR DX,DX
1000:17a9  7507                 JNZ 0x1000:17b2
1000:17ab  f7c31000             TEST BX,0x10
1000:17af  7560                 JNZ 0x1000:1811
1000:17b1  41                   INC CX
1000:17b2  53                   PUSH BX
1000:17b3  b80200               MOV AX,0x2
1000:17b6  f7c30100             TEST BX,0x1
1000:17ba  7503                 JNZ 0x1000:17bf
1000:17bc  b82000               MOV AX,0x20
1000:17bf  50                   PUSH AX
1000:17c0  51                   PUSH CX
1000:17c1  52                   PUSH DX
1000:17c2  9a08007010           CALLF 0x1070:0008
1000:17c7  5b                   POP BX
1000:17c8  0bc0                 OR AX,AX
1000:17ca  7445                 JZ 0x1000:1811
1000:17cc  50                   PUSH AX
1000:17cd  f7c30100             TEST BX,0x1
1000:17d1  7410                 JZ 0x1000:17e3
1000:17d3  50                   PUSH AX
1000:17d4  9a14007010           CALLF 0x1070:0014
1000:17d9  0bc0                 OR AX,AX
1000:17db  752e                 JNZ 0x1000:180b
1000:17dd  0bc2                 OR AX,DX
1000:17df  742a                 JZ 0x1000:180b
1000:17e1  8bc2                 MOV AX,DX
1000:17e3  8ed8                 MOV AX,DS
1000:17e5  50                   PUSH AX
1000:17e6  9a1c007010           CALLF 0x1070:001c
1000:17eb  0bd0                 OR DX,AX
1000:17ed  741c                 JZ 0x1000:180b
1000:17ef  8bd0                 MOV DX,AX
1000:17f1  58                   POP AX
1000:17f2  07                   POP ES
1000:17f3  59                   POP CX
1000:17f4  33db                 XOR BX,BX
1000:17f6  894706               MOV word ptr [BX + 0x6],AX
1000:17f9  268b450c             MOV AX,word ptr ES:[DI + 0xc]
1000:17fd  894702               MOV word ptr [BX + 0x2],AX
1000:1800  8bc2                 MOV AX,DX
1000:1802  e8a9fe               CALL 0x1000:16ae
1000:1805  e8dafe               CALL 0x1000:16e2
1000:1808  f8                   CLC
1000:1809  eb09                 JMP 0x1000:1814
1000:180b  b81200               MOV AX,0x12
1000:180e  e945ed               JMP 0x1000:0556
1000:1811  07                   POP ES
1000:1812  59                   POP CX
1000:1813  f9                   STC
1000:1814  c3                   RET
; undefined 1 bytes at 1000:1815

; ==== FUNCTION FUN_1000_1816 entry=1000:1816 sig=undefined __stdcall16near FUN_1000_1816(void)
1000:1816  c8f80900             ENTER 0x9f8,0x0
1000:181a  57                   PUSH DI
1000:181b  56                   PUSH SI
1000:181c  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:181f  c6860afe00           MOV byte ptr [BP + 0xfe0a],0x0
1000:1824  e8f57a               CALL 0x1000:931c
1000:1827  680001               PUSH 0x100
1000:182a  e8ecfd               CALL 0x1000:1619
1000:182d  5b                   POP BX
1000:182e  a3ea03               MOV [0x3ea],AX
1000:1831  8916ec03             MOV word ptr [0x3ec],DX
1000:1835  57                   PUSH DI
1000:1836  52                   PUSH DX
1000:1837  50                   PUSH AX
1000:1838  680001               PUSH 0x100
1000:183b  9a34007010           CALLF 0x1070:0034
1000:1840  ff36ec03             PUSH word ptr [0x3ec]
1000:1844  ff36ea03             PUSH word ptr [0x3ea]
1000:1848  9a74007010           CALLF 0x1070:0074
1000:184d  0306ea03             ADD AX,word ptr [0x3ea]
1000:1851  8b16ec03             MOV DX,word ptr [0x3ec]
1000:1855  2d0300               SUB AX,0x3
1000:1858  52                   PUSH DX
1000:1859  50                   PUSH AX
1000:185a  680010               PUSH 0x1000
1000:185d  684eac               PUSH -0x53b2
1000:1860  9a6c007010           CALLF 0x1070:006c
1000:1865  680040               PUSH 0x4000
1000:1868  e8aefd               CALL 0x1000:1619
1000:186b  5b                   POP BX
1000:186c  a3e406               MOV [0x6e4],AX
1000:186f  8916e606             MOV word ptr [0x6e6],DX
1000:1873  c746f20100           MOV word ptr [BP + -0xe],0x1
1000:1878  8d860afd             LEA AX,[BP + 0xfd0a]
1000:187c  16                   PUSH SS
1000:187d  50                   PUSH AX
1000:187e  ff7608               PUSH word ptr [BP + 0x8]
1000:1881  ff7606               PUSH word ptr [BP + 0x6]
1000:1884  9a6c007010           CALLF 0x1070:006c
1000:1889  80be0afd00           CMP byte ptr [BP + 0xfd0a],0x0
1000:188e  7403                 JZ 0x1000:1893
1000:1890  e98500               JMP 0x1000:1918
1000:1893  8d860afc             LEA AX,[BP + 0xfc0a]
1000:1897  16                   PUSH SS
1000:1898  50                   PUSH AX
1000:1899  ff36ec03             PUSH word ptr [0x3ec]
1000:189d  ff36ea03             PUSH word ptr [0x3ea]
1000:18a1  9a6c007010           CALLF 0x1070:006c
1000:18a6  6a00                 PUSH 0x0
1000:18a8  8d860afc             LEA AX,[BP + 0xfc0a]
1000:18ac  16                   PUSH SS
1000:18ad  50                   PUSH AX
1000:18ae  e8f37f               CALL 0x1000:98a4
1000:18b1  83c406               ADD SP,0x6
1000:18b4  8d860afc             LEA AX,[BP + 0xfc0a]
1000:18b8  16                   PUSH SS
1000:18b9  50                   PUSH AX
1000:18ba  9a74007010           CALLF 0x1070:0074
1000:18bf  8d8e09fc             LEA CX,[BP + 0xfc09]
1000:18c3  03c1                 ADD AX,CX
1000:18c5  8bf0                 MOV SI,AX
1000:18c7  8c56fe               MOV word ptr [BP + -0x2],SS
1000:18ca  eb0a                 JMP 0x1000:18d6
1000:18cc  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:18cf  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:18d3  7409                 JZ 0x1000:18de
1000:18d5  4e                   DEC SI
1000:18d6  8d860afc             LEA AX,[BP + 0xfc0a]
1000:18da  3bf0                 CMP SI,AX
1000:18dc  77ee                 JA 0x1000:18cc
1000:18de  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:18e1  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:18e5  7501                 JNZ 0x1000:18e8
1000:18e7  46                   INC SI
1000:18e8  06                   PUSH ES
1000:18e9  56                   PUSH SI
1000:18ea  680010               PUSH 0x1000
1000:18ed  6852ac               PUSH -0x53ae
1000:18f0  9a6c007010           CALLF 0x1070:006c
1000:18f5  6a00                 PUSH 0x0
1000:18f7  8d860afc             LEA AX,[BP + 0xfc0a]
1000:18fb  16                   PUSH SS
1000:18fc  50                   PUSH AX
1000:18fd  e84481               CALL 0x1000:9a44
1000:1900  83c406               ADD SP,0x6
1000:1903  0bc0                 OR AX,AX
1000:1905  7511                 JNZ 0x1000:1918
1000:1907  8d860afd             LEA AX,[BP + 0xfd0a]
1000:190b  16                   PUSH SS
1000:190c  50                   PUSH AX
1000:190d  8d860afc             LEA AX,[BP + 0xfc0a]
1000:1911  16                   PUSH SS
1000:1912  50                   PUSH AX
1000:1913  9a6c007010           CALLF 0x1070:006c
1000:1918  6a02                 PUSH 0x2
1000:191a  680010               PUSH 0x1000
1000:191d  685eac               PUSH -0x53a2
1000:1920  8d860afd             LEA AX,[BP + 0xfd0a]
1000:1924  16                   PUSH SS
1000:1925  50                   PUSH AX
1000:1926  e841f7               CALL 0x1000:106a
1000:1929  83c40a               ADD SP,0xa
1000:192c  0bc0                 OR AX,AX
1000:192e  7503                 JNZ 0x1000:1933
1000:1930  e94101               JMP 0x1000:1a74
1000:1933  833ed00302           CMP word ptr [0x3d0],0x2
1000:1938  7503                 JNZ 0x1000:193d
1000:193a  e93201               JMP 0x1000:1a6f
1000:193d  6a00                 PUSH 0x0
1000:193f  680010               PUSH 0x1000
1000:1942  6862ac               PUSH -0x539e
1000:1945  682b1a               PUSH 0x1a2b
1000:1948  8d860afb             LEA AX,[BP + 0xfb0a]
1000:194c  16                   PUSH SS
1000:194d  50                   PUSH AX
1000:194e  9a88007010           CALLF 0x1070:0088
1000:1953  8d860afb             LEA AX,[BP + 0xfb0a]
1000:1957  16                   PUSH SS
1000:1958  50                   PUSH AX
1000:1959  9a74007010           CALLF 0x1070:0074
1000:195e  8bf0                 MOV SI,AX
1000:1960  8d8207fb             LEA AX,[BP + SI + 0xfb07]
1000:1964  16                   PUSH SS
1000:1965  50                   PUSH AX
1000:1966  680010               PUSH 0x1000
1000:1969  6866ac               PUSH -0x539a
1000:196c  9a6c007010           CALLF 0x1070:006c
1000:1971  57                   PUSH DI
1000:1972  8d860afa             LEA AX,[BP + 0xfa0a]
1000:1976  16                   PUSH SS
1000:1977  50                   PUSH AX
1000:1978  680001               PUSH 0x100
1000:197b  9a34007010           CALLF 0x1070:0034
1000:1980  6a00                 PUSH 0x0
1000:1982  8d860afb             LEA AX,[BP + 0xfb0a]
1000:1986  16                   PUSH SS
1000:1987  50                   PUSH AX
1000:1988  8d860afa             LEA AX,[BP + 0xfa0a]
1000:198c  16                   PUSH SS
1000:198d  50                   PUSH AX
1000:198e  e80981               CALL 0x1000:9a9a
1000:1991  83c40a               ADD SP,0xa
1000:1994  0bc0                 OR AX,AX
1000:1996  7411                 JZ 0x1000:19a9
1000:1998  be0100               MOV SI,0x1
1000:199b  8d860afb             LEA AX,[BP + 0xfb0a]
1000:199f  16                   PUSH SS
1000:19a0  50                   PUSH AX
1000:19a1  e84a8e               CALL 0x1000:a7ee
1000:19a4  83c404               ADD SP,0x4
1000:19a7  eb02                 JMP 0x1000:19ab
1000:19a9  33f6                 XOR SI,SI
1000:19ab  833ef40300           CMP word ptr [0x3f4],0x0
1000:19b0  7403                 JZ 0x1000:19b5
1000:19b2  e9ba00               JMP 0x1000:1a6f
1000:19b5  0bf6                 OR SI,SI
1000:19b7  7503                 JNZ 0x1000:19bc
1000:19b9  e99f00               JMP 0x1000:1a5b
1000:19bc  8d8e0afa             LEA CX,[BP + 0xfa0a]
1000:19c0  16                   PUSH SS
1000:19c1  51                   PUSH CX
1000:19c2  8d960afb             LEA DX,[BP + 0xfb0a]
1000:19c6  16                   PUSH SS
1000:19c7  52                   PUSH DX
1000:19c8  9a6c007010           CALLF 0x1070:006c
1000:19cd  8d860afa             LEA AX,[BP + 0xfa0a]
1000:19d1  16                   PUSH SS
1000:19d2  50                   PUSH AX
1000:19d3  680010               PUSH 0x1000
1000:19d6  686aac               PUSH -0x5396
1000:19d9  9a70007010           CALLF 0x1070:0070
1000:19de  8d860afa             LEA AX,[BP + 0xfa0a]
1000:19e2  16                   PUSH SS
1000:19e3  50                   PUSH AX
1000:19e4  8d860afd             LEA AX,[BP + 0xfd0a]
1000:19e8  16                   PUSH SS
1000:19e9  50                   PUSH AX
1000:19ea  9a70007010           CALLF 0x1070:0070
1000:19ef  8d860af9             LEA AX,[BP + 0xf90a]
1000:19f3  16                   PUSH SS
1000:19f4  50                   PUSH AX
1000:19f5  8d860afb             LEA AX,[BP + 0xfb0a]
1000:19f9  16                   PUSH SS
1000:19fa  50                   PUSH AX
1000:19fb  9a6c007010           CALLF 0x1070:006c
1000:1a00  8d860af9             LEA AX,[BP + 0xf90a]
1000:1a04  16                   PUSH SS
1000:1a05  50                   PUSH AX
1000:1a06  9a74007010           CALLF 0x1070:0074
1000:1a0b  8bf0                 MOV SI,AX
1000:1a0d  8d8207f9             LEA AX,[BP + SI + 0xf907]
1000:1a11  16                   PUSH SS
1000:1a12  50                   PUSH AX
1000:1a13  680010               PUSH 0x1000
1000:1a16  684eac               PUSH -0x53b2
1000:1a19  9a6c007010           CALLF 0x1070:006c
1000:1a1e  6a00                 PUSH 0x0
1000:1a20  8d860af9             LEA AX,[BP + 0xf90a]
1000:1a24  16                   PUSH SS
1000:1a25  50                   PUSH AX
1000:1a26  ff36ec03             PUSH word ptr [0x3ec]
1000:1a2a  ff36ea03             PUSH word ptr [0x3ea]
1000:1a2e  e86980               CALL 0x1000:9a9a
1000:1a31  83c40a               ADD SP,0xa
1000:1a34  0bc0                 OR AX,AX
1000:1a36  740c                 JZ 0x1000:1a44
1000:1a38  8d860af9             LEA AX,[BP + 0xf90a]
1000:1a3c  16                   PUSH SS
1000:1a3d  50                   PUSH AX
1000:1a3e  e8ad8d               CALL 0x1000:a7ee
1000:1a41  83c404               ADD SP,0x4
1000:1a44  8d860afa             LEA AX,[BP + 0xfa0a]
1000:1a48  16                   PUSH SS
1000:1a49  50                   PUSH AX
1000:1a4a  6a05                 PUSH 0x5
1000:1a4c  9abc007010           CALLF 0x1070:00bc
1000:1a51  3d2000               CMP AX,0x20
1000:1a54  7219                 JC 0x1000:1a6f
1000:1a56  33c0                 XOR AX,AX
1000:1a58  e92d0f               JMP 0x1000:2988
1000:1a5b  8d860afb             LEA AX,[BP + 0xfb0a]
1000:1a5f  16                   PUSH SS
1000:1a60  50                   PUSH AX
1000:1a61  8d860aff             LEA AX,[BP + 0xff0a]
1000:1a65  16                   PUSH SS
1000:1a66  50                   PUSH AX
1000:1a67  680002               PUSH 0x200
1000:1a6a  9a50007010           CALLF 0x1070:0050
1000:1a6f  c746f20000           MOV word ptr [BP + -0xe],0x0
1000:1a74  57                   PUSH DI
1000:1a75  57                   PUSH DI
1000:1a76  6a00                 PUSH 0x0
1000:1a78  6a6a                 PUSH 0x6a
1000:1a7a  6a00                 PUSH 0x0
1000:1a7c  6a05                 PUSH 0x5
1000:1a7e  9a3c007010           CALLF 0x1070:003c
1000:1a83  8946f0               MOV word ptr [BP + -0x10],AX
1000:1a86  50                   PUSH AX
1000:1a87  9a40007010           CALLF 0x1070:0040
1000:1a8c  8946f0               MOV word ptr [BP + -0x10],AX
1000:1a8f  50                   PUSH AX
1000:1a90  9a44007010           CALLF 0x1070:0044
1000:1a95  57                   PUSH DI
1000:1a96  57                   PUSH DI
1000:1a97  6a00                 PUSH 0x0
1000:1a99  6a68                 PUSH 0x68
1000:1a9b  6a00                 PUSH 0x0
1000:1a9d  6a05                 PUSH 0x5
1000:1a9f  9a3c007010           CALLF 0x1070:003c
1000:1aa4  8946ee               MOV word ptr [BP + -0x12],AX
1000:1aa7  50                   PUSH AX
1000:1aa8  9a40007010           CALLF 0x1070:0040
1000:1aad  8946ee               MOV word ptr [BP + -0x12],AX
1000:1ab0  50                   PUSH AX
1000:1ab1  9a44007010           CALLF 0x1070:0044
1000:1ab6  57                   PUSH DI
1000:1ab7  57                   PUSH DI
1000:1ab8  6a00                 PUSH 0x0
1000:1aba  6a6a                 PUSH 0x6a
1000:1abc  6a00                 PUSH 0x0
1000:1abe  6a02                 PUSH 0x2
1000:1ac0  9a3c007010           CALLF 0x1070:003c
1000:1ac5  50                   PUSH AX
1000:1ac6  9a40007010           CALLF 0x1070:0040
1000:1acb  8bf0                 MOV SI,AX
1000:1acd  50                   PUSH AX
1000:1ace  9a44007010           CALLF 0x1070:0044
1000:1ad3  57                   PUSH DI
1000:1ad4  6a00                 PUSH 0x0
1000:1ad6  6a6a                 PUSH 0x6a
1000:1ad8  9ab4017010           CALLF 0x1070:01b4
1000:1add  a3ec06               MOV [0x6ec],AX
1000:1ae0  c746f40000           MOV word ptr [BP + -0xc],0x0
1000:1ae5  8d860afd             LEA AX,[BP + 0xfd0a]
1000:1ae9  8946f8               MOV word ptr [BP + -0x8],AX
1000:1aec  8c56fa               MOV word ptr [BP + -0x6],SS
1000:1aef  8976ec               MOV word ptr [BP + -0x14],SI
1000:1af2  8bf0                 MOV SI,AX
1000:1af4  8b7ef4               MOV DI,word ptr [BP + -0xc]
1000:1af7  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:1afa  26803c2f             CMP byte ptr ES:[SI],0x2f
1000:1afe  7403                 JZ 0x1000:1b03
1000:1b00  e9c800               JMP 0x1000:1bcb
1000:1b03  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b07  98                   CBW
1000:1b08  8bd8                 MOV BX,AX
1000:1b0a  f687430102           TEST byte ptr [BX + 0x143],0x2
1000:1b0f  7408                 JZ 0x1000:1b19
1000:1b11  98                   CBW
1000:1b12  8bc8                 MOV CX,AX
1000:1b14  83e920               SUB CX,0x20
1000:1b17  eb07                 JMP 0x1000:1b20
1000:1b19  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b1d  98                   CBW
1000:1b1e  8bc8                 MOV CX,AX
1000:1b20  83f95a               CMP CX,0x5a
1000:1b23  7518                 JNZ 0x1000:1b3d
1000:1b25  26807c017a           CMP byte ptr ES:[SI + 0x1],0x7a
1000:1b2a  7506                 JNZ 0x1000:1b32
1000:1b2c  c706c6060100         MOV word ptr [0x6c6],0x1
1000:1b32  46                   INC SI
1000:1b33  46                   INC SI
1000:1b34  26803c20             CMP byte ptr ES:[SI],0x20
1000:1b38  757f                 JNZ 0x1000:1bb9
1000:1b3a  46                   INC SI
1000:1b3b  ebf7                 JMP 0x1000:1b34
1000:1b3d  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b41  98                   CBW
1000:1b42  8bd8                 MOV BX,AX
1000:1b44  f687430102           TEST byte ptr [BX + 0x143],0x2
1000:1b49  7408                 JZ 0x1000:1b53
1000:1b4b  98                   CBW
1000:1b4c  8bc8                 MOV CX,AX
1000:1b4e  83e920               SUB CX,0x20
1000:1b51  eb07                 JMP 0x1000:1b5a
1000:1b53  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b57  98                   CBW
1000:1b58  8bc8                 MOV CX,AX
1000:1b5a  83f941               CMP CX,0x41
1000:1b5d  7505                 JNZ 0x1000:1b64
1000:1b5f  bf0100               MOV DI,0x1
1000:1b62  eb53                 JMP 0x1000:1bb7
1000:1b64  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b68  98                   CBW
1000:1b69  8bd8                 MOV BX,AX
1000:1b6b  f687430102           TEST byte ptr [BX + 0x143],0x2
1000:1b70  7408                 JZ 0x1000:1b7a
1000:1b72  98                   CBW
1000:1b73  8bc8                 MOV CX,AX
1000:1b75  83e920               SUB CX,0x20
1000:1b78  eb07                 JMP 0x1000:1b81
1000:1b7a  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b7e  98                   CBW
1000:1b7f  8bc8                 MOV CX,AX
1000:1b81  83f953               CMP CX,0x53
1000:1b84  7509                 JNZ 0x1000:1b8f
1000:1b86  bf0100               MOV DI,0x1
1000:1b89  893eb406             MOV word ptr [0x6b4],DI
1000:1b8d  eb28                 JMP 0x1000:1bb7
1000:1b8f  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1b93  98                   CBW
1000:1b94  8bd8                 MOV BX,AX
1000:1b96  f687430102           TEST byte ptr [BX + 0x143],0x2
1000:1b9b  7408                 JZ 0x1000:1ba5
1000:1b9d  98                   CBW
1000:1b9e  8bc8                 MOV CX,AX
1000:1ba0  83e920               SUB CX,0x20
1000:1ba3  eb07                 JMP 0x1000:1bac
1000:1ba5  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:1ba9  98                   CBW
1000:1baa  8bc8                 MOV CX,AX
1000:1bac  83f952               CMP CX,0x52
1000:1baf  751a                 JNZ 0x1000:1bcb
1000:1bb1  c706ba060100         MOV word ptr [0x6ba],0x1
1000:1bb7  46                   INC SI
1000:1bb8  46                   INC SI
1000:1bb9  897ef4               MOV word ptr [BP + -0xc],DI
1000:1bbc  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:1bbf  26803c20             CMP byte ptr ES:[SI],0x20
1000:1bc3  7403                 JZ 0x1000:1bc8
1000:1bc5  e92fff               JMP 0x1000:1af7
1000:1bc8  46                   INC SI
1000:1bc9  ebf1                 JMP 0x1000:1bbc
1000:1bcb  897ef4               MOV word ptr [BP + -0xc],DI
1000:1bce  eb01                 JMP 0x1000:1bd1
1000:1bd0  46                   INC SI
1000:1bd1  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:1bd4  26803c20             CMP byte ptr ES:[SI],0x20
1000:1bd8  74f6                 JZ 0x1000:1bd0
1000:1bda  8976f8               MOV word ptr [BP + -0x8],SI
1000:1bdd  6a20                 PUSH 0x20
1000:1bdf  06                   PUSH ES
1000:1be0  56                   PUSH SI
1000:1be1  e80ef4               CALL 0x1000:0ff2
1000:1be4  83c406               ADD SP,0x6
1000:1be7  8bf0                 MOV SI,AX
1000:1be9  8956fe               MOV word ptr [BP + -0x2],DX
1000:1bec  0bd0                 OR DX,AX
1000:1bee  743e                 JZ 0x1000:1c2e
1000:1bf0  833ec60600           CMP word ptr [0x6c6],0x0
1000:1bf5  7537                 JNZ 0x1000:1c2e
1000:1bf7  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1bfa  26c60400             MOV byte ptr ES:[SI],0x0
1000:1bfe  46                   INC SI
1000:1bff  89368406             MOV word ptr [0x684],SI
1000:1c03  8c068606             MOV word ptr [0x686],ES
1000:1c07  26803c22             CMP byte ptr ES:[SI],0x22
1000:1c0b  7504                 JNZ 0x1000:1c11
1000:1c0d  ff068406             INC word ptr [0x684]
1000:1c11  06                   PUSH ES
1000:1c12  ff368406             PUSH word ptr [0x684]
1000:1c16  9a74007010           CALLF 0x1070:0074
1000:1c1b  8bf0                 MOV SI,AX
1000:1c1d  4e                   DEC SI
1000:1c1e  780e                 JS 0x1000:1c2e
1000:1c20  c41e8406             LES BX,[0x684]
1000:1c24  26803822             CMP byte ptr ES:[BX + SI],0x22
1000:1c28  7504                 JNZ 0x1000:1c2e
1000:1c2a  26c60000             MOV byte ptr ES:[BX + SI],0x0
1000:1c2e  680010               PUSH 0x1000
1000:1c31  687aac               PUSH -0x5386
1000:1c34  680010               PUSH 0x1000
1000:1c37  6870ac               PUSH -0x5390
1000:1c3a  6a00                 PUSH 0x0
1000:1c3c  ff36ec03             PUSH word ptr [0x3ec]
1000:1c40  ff36ea03             PUSH word ptr [0x3ea]
1000:1c44  9a98007010           CALLF 0x1070:0098
1000:1c49  a38806               MOV [0x688],AX
1000:1c4c  680010               PUSH 0x1000
1000:1c4f  687aac               PUSH -0x5386
1000:1c52  680010               PUSH 0x1000
1000:1c55  6884ac               PUSH -0x537c
1000:1c58  6a00                 PUSH 0x0
1000:1c5a  ff36ec03             PUSH word ptr [0x3ec]
1000:1c5e  ff36ea03             PUSH word ptr [0x3ea]
1000:1c62  9a98007010           CALLF 0x1070:0098
1000:1c67  a38a06               MOV [0x68a],AX
1000:1c6a  680010               PUSH 0x1000
1000:1c6d  687aac               PUSH -0x5386
1000:1c70  680010               PUSH 0x1000
1000:1c73  6890ac               PUSH -0x5370
1000:1c76  68ff00               PUSH 0xff
1000:1c79  ff36ec03             PUSH word ptr [0x3ec]
1000:1c7d  ff36ea03             PUSH word ptr [0x3ea]
1000:1c81  9a98007010           CALLF 0x1070:0098
1000:1c86  a38c06               MOV [0x68c],AX
1000:1c89  680010               PUSH 0x1000
1000:1c8c  687aac               PUSH -0x5386
1000:1c8f  680010               PUSH 0x1000
1000:1c92  689cac               PUSH -0x5364
1000:1c95  6a00                 PUSH 0x0
1000:1c97  ff36ec03             PUSH word ptr [0x3ec]
1000:1c9b  ff36ea03             PUSH word ptr [0x3ea]
1000:1c9f  9a98007010           CALLF 0x1070:0098
1000:1ca4  2b068806             SUB AX,word ptr [0x688]
1000:1ca8  a38e06               MOV [0x68e],AX
1000:1cab  680010               PUSH 0x1000
1000:1cae  687aac               PUSH -0x5386
1000:1cb1  680010               PUSH 0x1000
1000:1cb4  68a4ac               PUSH -0x535c
1000:1cb7  6a00                 PUSH 0x0
1000:1cb9  ff36ec03             PUSH word ptr [0x3ec]
1000:1cbd  ff36ea03             PUSH word ptr [0x3ea]
1000:1cc1  9a98007010           CALLF 0x1070:0098
1000:1cc6  2b068a06             SUB AX,word ptr [0x68a]
1000:1cca  a39006               MOV [0x690],AX
1000:1ccd  680010               PUSH 0x1000
1000:1cd0  687aac               PUSH -0x5386
1000:1cd3  680010               PUSH 0x1000
1000:1cd6  68aeac               PUSH -0x5352
1000:1cd9  6a00                 PUSH 0x0
1000:1cdb  ff36ec03             PUSH word ptr [0x3ec]
1000:1cdf  ff36ea03             PUSH word ptr [0x3ea]
1000:1ce3  9a98007010           CALLF 0x1070:0098
1000:1ce8  2b068c06             SUB AX,word ptr [0x68c]
1000:1cec  a39206               MOV [0x692],AX
1000:1cef  680010               PUSH 0x1000
1000:1cf2  687aac               PUSH -0x5386
1000:1cf5  680010               PUSH 0x1000
1000:1cf8  68b8ac               PUSH -0x5348
1000:1cfb  6a00                 PUSH 0x0
1000:1cfd  ff36ec03             PUSH word ptr [0x3ec]
1000:1d01  ff36ea03             PUSH word ptr [0x3ea]
1000:1d05  9a98007010           CALLF 0x1070:0098
1000:1d0a  a3a206               MOV [0x6a2],AX
1000:1d0d  e8de83               CALL 0x1000:a0ee
1000:1d10  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:1d14  750b                 JNZ 0x1000:1d21
1000:1d16  ff760c               PUSH word ptr [BP + 0xc]
1000:1d19  e8720c               CALL 0x1000:298e
1000:1d1c  5b                   POP BX
1000:1d1d  0bc0                 OR AX,AX
1000:1d1f  7410                 JZ 0x1000:1d31
1000:1d21  ff7604               PUSH word ptr [BP + 0x4]
1000:1d24  ff760c               PUSH word ptr [BP + 0xc]
1000:1d27  e8cc0c               CALL 0x1000:29f6
1000:1d2a  83c404               ADD SP,0x4
1000:1d2d  0bc0                 OR AX,AX
1000:1d2f  7503                 JNZ 0x1000:1d34
1000:1d31  e922fd               JMP 0x1000:1a56
1000:1d34  8b76f8               MOV SI,word ptr [BP + -0x8]
1000:1d37  833ec60600           CMP word ptr [0x6c6],0x0
1000:1d3c  7409                 JZ 0x1000:1d47
1000:1d3e  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:1d41  26803c00             CMP byte ptr ES:[SI],0x0
1000:1d45  7503                 JNZ 0x1000:1d4a
1000:1d47  e9ce01               JMP 0x1000:1f18
1000:1d4a  c706c4060100         MOV word ptr [0x6c4],0x1
1000:1d50  ff36d603             PUSH word ptr [0x3d6]
1000:1d54  686a20               PUSH 0x206a
1000:1d57  68e803               PUSH 0x3e8
1000:1d5a  6a00                 PUSH 0x0
1000:1d5c  6a00                 PUSH 0x0
1000:1d5e  9a18017010           CALLF 0x1070:0118
1000:1d63  eb14                 JMP 0x1000:1d79
1000:1d65  8d46da               LEA AX,[BP + -0x26]
1000:1d68  16                   PUSH SS
1000:1d69  50                   PUSH AX
1000:1d6a  9a9c017010           CALLF 0x1070:019c
1000:1d6f  8d46da               LEA AX,[BP + -0x26]
1000:1d72  16                   PUSH SS
1000:1d73  50                   PUSH AX
1000:1d74  9aa0017010           CALLF 0x1070:01a0
1000:1d79  8d46da               LEA AX,[BP + -0x26]
1000:1d7c  16                   PUSH SS
1000:1d7d  50                   PUSH AX
1000:1d7e  6a00                 PUSH 0x0
1000:1d80  6a00                 PUSH 0x0
1000:1d82  6a00                 PUSH 0x0
1000:1d84  6a01                 PUSH 0x1
1000:1d86  9a94017010           CALLF 0x1070:0194
1000:1d8b  0bc0                 OR AX,AX
1000:1d8d  75d6                 JNZ 0x1000:1d65
1000:1d8f  3906c406             CMP word ptr [0x6c4],AX
1000:1d93  75e4                 JNZ 0x1000:1d79
1000:1d95  ff36d603             PUSH word ptr [0x3d6]
1000:1d99  686a20               PUSH 0x206a
1000:1d9c  9a1c017010           CALLF 0x1070:011c
1000:1da1  8d860afa             LEA AX,[BP + 0xfa0a]
1000:1da5  16                   PUSH SS
1000:1da6  50                   PUSH AX
1000:1da7  ff76fa               PUSH word ptr [BP + -0x6]
1000:1daa  56                   PUSH SI
1000:1dab  9a6c007010           CALLF 0x1070:006c
1000:1db0  6a20                 PUSH 0x20
1000:1db2  8d860afa             LEA AX,[BP + 0xfa0a]
1000:1db6  16                   PUSH SS
1000:1db7  50                   PUSH AX
1000:1db8  e837f2               CALL 0x1000:0ff2
1000:1dbb  83c406               ADD SP,0x6
1000:1dbe  8bf8                 MOV DI,AX
1000:1dc0  8956f6               MOV word ptr [BP + -0xa],DX
1000:1dc3  0bd0                 OR DX,AX
1000:1dc5  7407                 JZ 0x1000:1dce
1000:1dc7  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:1dca  26c60500             MOV byte ptr ES:[DI],0x0
1000:1dce  8946f4               MOV word ptr [BP + -0xc],AX
1000:1dd1  8d860afa             LEA AX,[BP + 0xfa0a]
1000:1dd5  16                   PUSH SS
1000:1dd6  50                   PUSH AX
1000:1dd7  9a74007010           CALLF 0x1070:0074
1000:1ddc  8bf8                 MOV DI,AX
1000:1dde  8d8309fa             LEA AX,[BP + DI + 0xfa09]
1000:1de2  8bf0                 MOV SI,AX
1000:1de4  8c56fe               MOV word ptr [BP + -0x2],SS
1000:1de7  8d860afa             LEA AX,[BP + 0xfa0a]
1000:1deb  3bf0                 CMP SI,AX
1000:1ded  760c                 JBE 0x1000:1dfb
1000:1def  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1df2  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:1df6  7403                 JZ 0x1000:1dfb
1000:1df8  4e                   DEC SI
1000:1df9  ebec                 JMP 0x1000:1de7
1000:1dfb  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1dfe  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:1e02  7504                 JNZ 0x1000:1e08
1000:1e04  26c60400             MOV byte ptr ES:[SI],0x0
1000:1e08  6a00                 PUSH 0x0
1000:1e0a  16                   PUSH SS
1000:1e0b  50                   PUSH AX
1000:1e0c  e87f60               CALL 0x1000:7e8e
1000:1e0f  83c406               ADD SP,0x6
1000:1e12  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:1e15  0b46f4               OR AX,word ptr [BP + -0xc]
1000:1e18  7439                 JZ 0x1000:1e53
1000:1e1a  ff46f4               INC word ptr [BP + -0xc]
1000:1e1d  c45ef4               LES BX,[BP + -0xc]
1000:1e20  26803f00             CMP byte ptr ES:[BX],0x0
1000:1e24  742d                 JZ 0x1000:1e53
1000:1e26  06                   PUSH ES
1000:1e27  53                   PUSH BX
1000:1e28  9a74007010           CALLF 0x1070:0074
1000:1e2d  8bd8                 MOV BX,AX
1000:1e2f  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:1e32  035ef4               ADD BX,word ptr [BP + -0xc]
1000:1e35  4b                   DEC BX
1000:1e36  8bf3                 MOV SI,BX
1000:1e38  8c46fe               MOV word ptr [BP + -0x2],ES
1000:1e3b  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:1e3f  7504                 JNZ 0x1000:1e45
1000:1e41  26c60400             MOV byte ptr ES:[SI],0x0
1000:1e45  6a00                 PUSH 0x0
1000:1e47  ff76f6               PUSH word ptr [BP + -0xa]
1000:1e4a  ff76f4               PUSH word ptr [BP + -0xc]
1000:1e4d  e83e60               CALL 0x1000:7e8e
1000:1e50  83c406               ADD SP,0x6
1000:1e53  ff36d603             PUSH word ptr [0x3d6]
1000:1e57  9a50017010           CALLF 0x1070:0150
1000:1e5c  eb14                 JMP 0x1000:1e72
1000:1e5e  8d46da               LEA AX,[BP + -0x26]
1000:1e61  16                   PUSH SS
1000:1e62  50                   PUSH AX
1000:1e63  9a9c017010           CALLF 0x1070:019c
1000:1e68  8d46da               LEA AX,[BP + -0x26]
1000:1e6b  16                   PUSH SS
1000:1e6c  50                   PUSH AX
1000:1e6d  9aa0017010           CALLF 0x1070:01a0
1000:1e72  8d46da               LEA AX,[BP + -0x26]
1000:1e75  16                   PUSH SS
1000:1e76  50                   PUSH AX
1000:1e77  6a00                 PUSH 0x0
1000:1e79  6a00                 PUSH 0x0
1000:1e7b  6a00                 PUSH 0x0
1000:1e7d  9a90017010           CALLF 0x1070:0190
1000:1e82  0bc0                 OR AX,AX
1000:1e84  75d8                 JNZ 0x1000:1e5e
1000:1e86  8b76ec               MOV SI,word ptr [BP + -0x14]
1000:1e89  8b7eee               MOV DI,word ptr [BP + -0x12]
1000:1e8c  ff36ec06             PUSH word ptr [0x6ec]
1000:1e90  9ae8007010           CALLF 0x1070:00e8
1000:1e95  56                   PUSH SI
1000:1e96  9a18007010           CALLF 0x1070:0018
1000:1e9b  56                   PUSH SI
1000:1e9c  9a48007010           CALLF 0x1070:0048
1000:1ea1  57                   PUSH DI
1000:1ea2  9a18007010           CALLF 0x1070:0018
1000:1ea7  57                   PUSH DI
1000:1ea8  9a48007010           CALLF 0x1070:0048
1000:1ead  ff76f0               PUSH word ptr [BP + -0x10]
1000:1eb0  9a18007010           CALLF 0x1070:0018
1000:1eb5  ff76f0               PUSH word ptr [BP + -0x10]
1000:1eb8  9a48007010           CALLF 0x1070:0048
1000:1ebd  ff760c               PUSH word ptr [BP + 0xc]
1000:1ec0  8d860afa             LEA AX,[BP + 0xfa0a]
1000:1ec4  16                   PUSH SS
1000:1ec5  50                   PUSH AX
1000:1ec6  680001               PUSH 0x100
1000:1ec9  9a34007010           CALLF 0x1070:0034
1000:1ece  8d860afa             LEA AX,[BP + 0xfa0a]
1000:1ed2  16                   PUSH SS
1000:1ed3  50                   PUSH AX
1000:1ed4  8d860aff             LEA AX,[BP + 0xff0a]
1000:1ed8  16                   PUSH SS
1000:1ed9  50                   PUSH AX
1000:1eda  680002               PUSH 0x200
1000:1edd  9a50007010           CALLF 0x1070:0050
1000:1ee2  833ec00600           CMP word ptr [0x6c0],0x0
1000:1ee7  7409                 JZ 0x1000:1ef2
1000:1ee9  ff36c006             PUSH word ptr [0x6c0]
1000:1eed  9ae8007010           CALLF 0x1070:00e8
1000:1ef2  833ea00700           CMP word ptr [0x7a0],0x0
1000:1ef7  7409                 JZ 0x1000:1f02
1000:1ef9  ff36a007             PUSH word ptr [0x7a0]
1000:1efd  9ae8007010           CALLF 0x1070:00e8
1000:1f02  833e700700           CMP word ptr [0x770],0x0
1000:1f07  7503                 JNZ 0x1000:1f0c
1000:1f09  e9790a               JMP 0x1000:2985
1000:1f0c  ff367007             PUSH word ptr [0x770]
1000:1f10  9ae8007010           CALLF 0x1070:00e8
1000:1f15  e96d0a               JMP 0x1000:2985
1000:1f18  680080               PUSH -0x8000
1000:1f1b  9a90007010           CALLF 0x1070:0090
1000:1f20  680010               PUSH 0x1000
1000:1f23  68c6ac               PUSH -0x533a
1000:1f26  9a80007010           CALLF 0x1070:0080
1000:1f2b  8bf8                 MOV DI,AX
1000:1f2d  83ff20               CMP DI,0x20
1000:1f30  720d                 JC 0x1000:1f3f
1000:1f32  680010               PUSH 0x1000
1000:1f35  68d0ac               PUSH -0x5330
1000:1f38  9a80007010           CALLF 0x1070:0080
1000:1f3d  8bf8                 MOV DI,AX
1000:1f3f  83ff20               CMP DI,0x20
1000:1f42  724c                 JC 0x1000:1f90
1000:1f44  50                   PUSH AX
1000:1f45  680010               PUSH 0x1000
1000:1f48  68dcac               PUSH -0x5324
1000:1f4b  9a38007010           CALLF 0x1070:0038
1000:1f50  a3b207               MOV [0x7b2],AX
1000:1f53  8916b407             MOV word ptr [0x7b4],DX
1000:1f57  57                   PUSH DI
1000:1f58  680010               PUSH 0x1000
1000:1f5b  68eaac               PUSH -0x5316
1000:1f5e  9a38007010           CALLF 0x1070:0038
1000:1f63  a36407               MOV [0x764],AX
1000:1f66  89166607             MOV word ptr [0x766],DX
1000:1f6a  57                   PUSH DI
1000:1f6b  680010               PUSH 0x1000
1000:1f6e  68faac               PUSH -0x5306
1000:1f71  9a38007010           CALLF 0x1070:0038
1000:1f76  a39c07               MOV [0x79c],AX
1000:1f79  89169e07             MOV word ptr [0x79e],DX
1000:1f7d  57                   PUSH DI
1000:1f7e  680010               PUSH 0x1000
1000:1f81  680cad               PUSH -0x52f4
1000:1f84  9a38007010           CALLF 0x1070:0038
1000:1f89  a37207               MOV [0x772],AX
1000:1f8c  89167407             MOV word ptr [0x774],DX
1000:1f90  c7065c07ffff         MOV word ptr [0x75c],0xffff
1000:1f96  c7065e07ff00         MOV word ptr [0x75e],0xff
1000:1f9c  a1b407               MOV AX,[0x7b4]
1000:1f9f  0b06b207             OR AX,word ptr [0x7b2]
1000:1fa3  7438                 JZ 0x1000:1fdd
1000:1fa5  ff760c               PUSH word ptr [BP + 0xc]
1000:1fa8  ff1eb207             CALLF [0x7b2]
1000:1fac  0bc0                 OR AX,AX
1000:1fae  7425                 JZ 0x1000:1fd5
1000:1fb0  833ed00301           CMP word ptr [0x3d0],0x1
1000:1fb5  7507                 JNZ 0x1000:1fbe
1000:1fb7  833ef40300           CMP word ptr [0x3f4],0x0
1000:1fbc  7507                 JNZ 0x1000:1fc5
1000:1fbe  ff760c               PUSH word ptr [BP + 0xc]
1000:1fc1  ff1e9c07             CALLF [0x79c]
1000:1fc5  6a0f                 PUSH 0xf
1000:1fc7  9abc017010           CALLF 0x1070:01bc
1000:1fcc  a35c07               MOV [0x75c],AX
1000:1fcf  89165e07             MOV word ptr [0x75e],DX
1000:1fd3  eb08                 JMP 0x1000:1fdd
1000:1fd5  2bc0                 SUB AX,AX
1000:1fd7  a3b407               MOV [0x7b4],AX
1000:1fda  a3b207               MOV [0x7b2],AX
1000:1fdd  c6860af800           MOV byte ptr [BP + 0xf80a],0x0
1000:1fe2  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:1fe5  26803c00             CMP byte ptr ES:[SI],0x0
1000:1fe9  7403                 JZ 0x1000:1fee
1000:1feb  e9cc00               JMP 0x1000:20ba
1000:1fee  6a48                 PUSH 0x48
1000:1ff0  6a00                 PUSH 0x0
1000:1ff2  8d4692               LEA AX,[BP + -0x6e]
1000:1ff5  16                   PUSH SS
1000:1ff6  50                   PUSH AX
1000:1ff7  e8c8f0               CALL 0x1000:10c2
1000:1ffa  83c408               ADD SP,0x8
1000:1ffd  c746924800           MOV word ptr [BP + -0x6e],0x48
1000:2002  c746940000           MOV word ptr [BP + -0x6c],0x0
1000:2007  a1d603               MOV AX,[0x3d6]
1000:200a  894696               MOV word ptr [BP + -0x6a],AX
1000:200d  8b460c               MOV AX,word ptr [BP + 0xc]
1000:2010  894698               MOV word ptr [BP + -0x68],AX
1000:2013  c746ae0001           MOV word ptr [BP + -0x52],0x100
1000:2018  c746b00000           MOV word ptr [BP + -0x50],0x0
1000:201d  c746c20010           MOV word ptr [BP + -0x3e],0x1000
1000:2022  c746c40000           MOV word ptr [BP + -0x3c],0x0
1000:2027  680001               PUSH 0x100
1000:202a  8d860af9             LEA AX,[BP + 0xf90a]
1000:202e  16                   PUSH SS
1000:202f  50                   PUSH AX
1000:2030  6a01                 PUSH 0x1
1000:2032  ff368e07             PUSH word ptr [0x78e]
1000:2036  e86f7c               CALL 0x1000:9ca8
1000:2039  83c40a               ADD SP,0xa
1000:203c  8d860af9             LEA AX,[BP + 0xf90a]
1000:2040  16                   PUSH SS
1000:2041  50                   PUSH AX
1000:2042  9a74007010           CALLF 0x1070:0074
1000:2047  8d8e0bf9             LEA CX,[BP + 0xf90b]
1000:204b  03c1                 ADD AX,CX
1000:204d  8c56fe               MOV word ptr [BP + -0x2],SS
1000:2050  16                   PUSH SS
1000:2051  50                   PUSH AX
1000:2052  680010               PUSH 0x1000
1000:2055  6820ad               PUSH -0x52e0
1000:2058  898608f6             MOV word ptr [BP + 0xf608],AX
1000:205c  9a6c007010           CALLF 0x1070:006c
1000:2061  16                   PUSH SS
1000:2062  ffb608f6             PUSH word ptr [BP + 0xf608]
1000:2066  9a74007010           CALLF 0x1070:0074
1000:206b  8b9e08f6             MOV BX,word ptr [BP + 0xf608]
1000:206f  03d8                 ADD BX,AX
1000:2071  43                   INC BX
1000:2072  8c56fe               MOV word ptr [BP + -0x2],SS
1000:2075  36c60700             MOV byte ptr SS:[BX],0x0
1000:2079  8d860af9             LEA AX,[BP + 0xf90a]
1000:207d  89469a               MOV word ptr [BP + -0x66],AX
1000:2080  8c569c               MOV word ptr [BP + -0x64],SS
1000:2083  8d860afa             LEA AX,[BP + 0xfa0a]
1000:2087  16                   PUSH SS
1000:2088  50                   PUSH AX
1000:2089  680010               PUSH 0x1000
1000:208c  6852ac               PUSH -0x53ae
1000:208f  9a6c007010           CALLF 0x1070:006c
1000:2094  8d860afa             LEA AX,[BP + 0xfa0a]
1000:2098  8946aa               MOV word ptr [BP + -0x56],AX
1000:209b  8c56ac               MOV word ptr [BP + -0x54],SS
1000:209e  8d4692               LEA AX,[BP + -0x6e]
1000:20a1  16                   PUSH SS
1000:20a2  50                   PUSH AX
1000:20a3  9adc017010           CALLF 0x1070:01dc
1000:20a8  0bc0                 OR AX,AX
1000:20aa  741f                 JZ 0x1000:20cb
1000:20ac  8d860af8             LEA AX,[BP + 0xf80a]
1000:20b0  16                   PUSH SS
1000:20b1  50                   PUSH AX
1000:20b2  ff76ac               PUSH word ptr [BP + -0x54]
1000:20b5  ff76aa               PUSH word ptr [BP + -0x56]
1000:20b8  eb0c                 JMP 0x1000:20c6
1000:20ba  8d860af8             LEA AX,[BP + 0xf80a]
1000:20be  16                   PUSH SS
1000:20bf  50                   PUSH AX
1000:20c0  ff76fa               PUSH word ptr [BP + -0x6]
1000:20c3  ff76f8               PUSH word ptr [BP + -0x8]
1000:20c6  9a6c007010           CALLF 0x1070:006c
1000:20cb  680001               PUSH 0x100
1000:20ce  e848f5               CALL 0x1000:1619
1000:20d1  5b                   POP BX
1000:20d2  a3da06               MOV [0x6da],AX
1000:20d5  8916dc06             MOV word ptr [0x6dc],DX
1000:20d9  680004               PUSH 0x400
1000:20dc  e83af5               CALL 0x1000:1619
1000:20df  5b                   POP BX
1000:20e0  a3cc03               MOV [0x3cc],AX
1000:20e3  8916ce03             MOV word ptr [0x3ce],DX
1000:20e7  680004               PUSH 0x400
1000:20ea  6a00                 PUSH 0x0
1000:20ec  52                   PUSH DX
1000:20ed  50                   PUSH AX
1000:20ee  e8d1ef               CALL 0x1000:10c2
1000:20f1  83c408               ADD SP,0x8
1000:20f4  680001               PUSH 0x100
1000:20f7  e81ff5               CALL 0x1000:1619
1000:20fa  5b                   POP BX
1000:20fb  a3de03               MOV [0x3de],AX
1000:20fe  8916e003             MOV word ptr [0x3e0],DX
1000:2102  680004               PUSH 0x400
1000:2105  e811f5               CALL 0x1000:1619
1000:2108  5b                   POP BX
1000:2109  a35807               MOV [0x758],AX
1000:210c  89165a07             MOV word ptr [0x75a],DX
1000:2110  680001               PUSH 0x100
1000:2113  e803f5               CALL 0x1000:1619
1000:2116  5b                   POP BX
1000:2117  a3de06               MOV [0x6de],AX
1000:211a  8916e006             MOV word ptr [0x6e0],DX
1000:211e  680401               PUSH 0x104
1000:2121  e8f5f4               CALL 0x1000:1619
1000:2124  5b                   POP BX
1000:2125  a3bc06               MOV [0x6bc],AX
1000:2128  8916be06             MOV word ptr [0x6be],DX
1000:212c  680002               PUSH 0x200
1000:212f  e8e7f4               CALL 0x1000:1619
1000:2132  5b                   POP BX
1000:2133  a3e603               MOV [0x3e6],AX
1000:2136  8916e803             MOV word ptr [0x3e8],DX
1000:213a  680002               PUSH 0x200
1000:213d  6a00                 PUSH 0x0
1000:213f  52                   PUSH DX
1000:2140  50                   PUSH AX
1000:2141  e87eef               CALL 0x1000:10c2
1000:2144  83c408               ADD SP,0x8
1000:2147  680040               PUSH 0x4000
1000:214a  e8ccf4               CALL 0x1000:1619
1000:214d  5b                   POP BX
1000:214e  a3e203               MOV [0x3e2],AX
1000:2151  8916e403             MOV word ptr [0x3e4],DX
1000:2155  680040               PUSH 0x4000
1000:2158  e8bef4               CALL 0x1000:1619
1000:215b  5b                   POP BX
1000:215c  a3f206               MOV [0x6f2],AX
1000:215f  8916f406             MOV word ptr [0x6f4],DX
1000:2163  680040               PUSH 0x4000
1000:2166  e8b0f4               CALL 0x1000:1619
1000:2169  5b                   POP BX
1000:216a  a36007               MOV [0x760],AX
1000:216d  89166207             MOV word ptr [0x762],DX
1000:2171  680040               PUSH 0x4000
1000:2174  e8a2f4               CALL 0x1000:1619
1000:2177  5b                   POP BX
1000:2178  a3d406               MOV [0x6d4],AX
1000:217b  8916d606             MOV word ptr [0x6d6],DX
1000:217f  680040               PUSH 0x4000
1000:2182  e894f4               CALL 0x1000:1619
1000:2185  5b                   POP BX
1000:2186  a39806               MOV [0x698],AX
1000:2189  89169a06             MOV word ptr [0x69a],DX
1000:218d  680040               PUSH 0x4000
1000:2190  e886f4               CALL 0x1000:1619
1000:2193  5b                   POP BX
1000:2194  a3f003               MOV [0x3f0],AX
1000:2197  8916f203             MOV word ptr [0x3f2],DX
1000:219b  680040               PUSH 0x4000
1000:219e  e878f4               CALL 0x1000:1619
1000:21a1  5b                   POP BX
1000:21a2  a3aa06               MOV [0x6aa],AX
1000:21a5  8916ac06             MOV word ptr [0x6ac],DX
1000:21a9  680040               PUSH 0x4000
1000:21ac  e86af4               CALL 0x1000:1619
1000:21af  5b                   POP BX
1000:21b0  a38007               MOV [0x780],AX
1000:21b3  89168207             MOV word ptr [0x782],DX
1000:21b7  680040               PUSH 0x4000
1000:21ba  e85cf4               CALL 0x1000:1619
1000:21bd  5b                   POP BX
1000:21be  a3cc06               MOV [0x6cc],AX
1000:21c1  8916ce06             MOV word ptr [0x6ce],DX
1000:21c5  680040               PUSH 0x4000
1000:21c8  e84ef4               CALL 0x1000:1619
1000:21cb  5b                   POP BX
1000:21cc  a3d803               MOV [0x3d8],AX
1000:21cf  8916da03             MOV word ptr [0x3da],DX
1000:21d3  680040               PUSH 0x4000
1000:21d6  e840f4               CALL 0x1000:1619
1000:21d9  5b                   POP BX
1000:21da  a3b606               MOV [0x6b6],AX
1000:21dd  8916b806             MOV word ptr [0x6b8],DX
1000:21e1  680040               PUSH 0x4000
1000:21e4  e832f4               CALL 0x1000:1619
1000:21e7  5b                   POP BX
1000:21e8  a39807               MOV [0x798],AX
1000:21eb  89169a07             MOV word ptr [0x79a],DX
1000:21ef  80be0af800           CMP byte ptr [BP + 0xf80a],0x0
1000:21f4  7503                 JNZ 0x1000:21f9
1000:21f6  e97701               JMP 0x1000:2370
1000:21f9  6a00                 PUSH 0x0
1000:21fb  6a00                 PUSH 0x0
1000:21fd  68027f               PUSH 0x7f02
1000:2200  9aac017010           CALLF 0x1070:01ac
1000:2205  50                   PUSH AX
1000:2206  9a68017010           CALLF 0x1070:0168
1000:220b  8946fe               MOV word ptr [BP + -0x2],AX
1000:220e  8d860afe             LEA AX,[BP + 0xfe0a]
1000:2212  16                   PUSH SS
1000:2213  50                   PUSH AX
1000:2214  8d860af8             LEA AX,[BP + 0xf80a]
1000:2218  16                   PUSH SS
1000:2219  50                   PUSH AX
1000:221a  e84f1b               CALL 0x1000:3d6c
1000:221d  83c408               ADD SP,0x8
1000:2220  0bc0                 OR AX,AX
1000:2222  7403                 JZ 0x1000:2227
1000:2224  e94101               JMP 0x1000:2368
1000:2227  ff76fe               PUSH word ptr [BP + -0x2]
1000:222a  9a68017010           CALLF 0x1070:0168
1000:222f  837ef400             CMP word ptr [BP + -0xc],0x0
1000:2233  740b                 JZ 0x1000:2240
1000:2235  c7069007e803         MOV word ptr [0x790],0x3e8
1000:223b  c606dc030b           MOV byte ptr [0x3dc],0xb
1000:2240  833eb40600           CMP word ptr [0x6b4],0x0
1000:2245  757d                 JNZ 0x1000:22c4
1000:2247  ff36d603             PUSH word ptr [0x3d6]
1000:224b  6a00                 PUSH 0x0
1000:224d  9a30017010           CALLF 0x1070:0130
1000:2252  ff368e07             PUSH word ptr [0x78e]
1000:2256  6a00                 PUSH 0x0
1000:2258  6a6a                 PUSH 0x6a
1000:225a  ff36d603             PUSH word ptr [0x3d6]
1000:225e  680010               PUSH 0x1000
1000:2261  688c2b               PUSH 0x2b8c
1000:2264  9a78017010           CALLF 0x1070:0178
1000:2269  a38c07               MOV [0x78c],AX
1000:226c  837ef400             CMP word ptr [BP + -0xc],0x0
1000:2270  7552                 JNZ 0x1000:22c4
1000:2272  897ef6               MOV word ptr [BP + -0xa],DI
1000:2275  833ed20300           CMP word ptr [0x3d2],0x0
1000:227a  7545                 JNZ 0x1000:22c1
1000:227c  833e7e0600           CMP word ptr [0x67e],0x0
1000:2281  753e                 JNZ 0x1000:22c1
1000:2283  8d46da               LEA AX,[BP + -0x26]
1000:2286  16                   PUSH SS
1000:2287  50                   PUSH AX
1000:2288  6a00                 PUSH 0x0
1000:228a  6a00                 PUSH 0x0
1000:228c  6a00                 PUSH 0x0
1000:228e  6a01                 PUSH 0x1
1000:2290  9a94017010           CALLF 0x1070:0194
1000:2295  0bc0                 OR AX,AX
1000:2297  74dc                 JZ 0x1000:2275
1000:2299  ff368c07             PUSH word ptr [0x78c]
1000:229d  8d46da               LEA AX,[BP + -0x26]
1000:22a0  16                   PUSH SS
1000:22a1  50                   PUSH AX
1000:22a2  9a7c017010           CALLF 0x1070:017c
1000:22a7  0bc0                 OR AX,AX
1000:22a9  75d8                 JNZ 0x1000:2283
1000:22ab  8d46da               LEA AX,[BP + -0x26]
1000:22ae  16                   PUSH SS
1000:22af  50                   PUSH AX
1000:22b0  9a9c017010           CALLF 0x1070:019c
1000:22b5  8d46da               LEA AX,[BP + -0x26]
1000:22b8  16                   PUSH SS
1000:22b9  50                   PUSH AX
1000:22ba  9aa0017010           CALLF 0x1070:01a0
1000:22bf  ebc2                 JMP 0x1000:2283
1000:22c1  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:22c4  833ed20300           CMP word ptr [0x3d2],0x0
1000:22c9  7527                 JNZ 0x1000:22f2
1000:22cb  680010               PUSH 0x1000
1000:22ce  682cad               PUSH -0x52d4
1000:22d1  e86fee               CALL 0x1000:1143
1000:22d4  83c404               ADD SP,0x4
1000:22d7  8d860af8             LEA AX,[BP + 0xf80a]
1000:22db  16                   PUSH SS
1000:22dc  50                   PUSH AX
1000:22dd  e8be41               CALL 0x1000:649e
1000:22e0  83c404               ADD SP,0x4
1000:22e3  6aff                 PUSH -0x1
1000:22e5  6a1a                 PUSH 0x1a
1000:22e7  6a00                 PUSH 0x0
1000:22e9  6a00                 PUSH 0x0
1000:22eb  6a00                 PUSH 0x0
1000:22ed  9a98017010           CALLF 0x1070:0198
1000:22f2  833ee20600           CMP word ptr [0x6e2],0x0
1000:22f7  745a                 JZ 0x1000:2353
1000:22f9  833eb40600           CMP word ptr [0x6b4],0x0
1000:22fe  7553                 JNZ 0x1000:2353
1000:2300  680001               PUSH 0x100
1000:2303  8d860afc             LEA AX,[BP + 0xfc0a]
1000:2307  16                   PUSH SS
1000:2308  50                   PUSH AX
1000:2309  6a19                 PUSH 0x19
1000:230b  ff368e07             PUSH word ptr [0x78e]
1000:230f  e89679               CALL 0x1000:9ca8
1000:2312  83c40a               ADD SP,0xa
1000:2315  680002               PUSH 0x200
1000:2318  8d860af6             LEA AX,[BP + 0xf60a]
1000:231c  16                   PUSH SS
1000:231d  50                   PUSH AX
1000:231e  6a44                 PUSH 0x44
1000:2320  ff368e07             PUSH word ptr [0x78e]
1000:2324  e88179               CALL 0x1000:9ca8
1000:2327  83c40a               ADD SP,0xa
1000:232a  ff368c07             PUSH word ptr [0x78c]
1000:232e  8d860af6             LEA AX,[BP + 0xf60a]
1000:2332  16                   PUSH SS
1000:2333  50                   PUSH AX
1000:2334  8d860afc             LEA AX,[BP + 0xfc0a]
1000:2338  16                   PUSH SS
1000:2339  50                   PUSH AX
1000:233a  833ed00301           CMP word ptr [0x3d0],0x1
1000:233f  1bc0                 SBB AX,AX
1000:2341  40                   INC AX
1000:2342  50                   PUSH AX
1000:2343  9a08017010           CALLF 0x1070:0108
1000:2348  3d0200               CMP AX,0x2
1000:234b  7506                 JNZ 0x1000:2353
1000:234d  c706e2060000         MOV word ptr [0x6e2],0x0
1000:2353  833eb40600           CMP word ptr [0x6b4],0x0
1000:2358  7509                 JNZ 0x1000:2363
1000:235a  ff368c07             PUSH word ptr [0x78c]
1000:235e  9a50017010           CALLF 0x1070:0150
1000:2363  e8507f               CALL 0x1000:a2b6
1000:2366  eb08                 JMP 0x1000:2370
1000:2368  ff76fe               PUSH word ptr [BP + -0x2]
1000:236b  9a68017010           CALLF 0x1070:0168
1000:2370  ff36d603             PUSH word ptr [0x3d6]
1000:2374  9a50017010           CALLF 0x1070:0150
1000:2379  897ef6               MOV word ptr [BP + -0xa],DI
1000:237c  8bf7                 MOV SI,DI
1000:237e  eb14                 JMP 0x1000:2394
1000:2380  8d46da               LEA AX,[BP + -0x26]
1000:2383  16                   PUSH SS
1000:2384  50                   PUSH AX
1000:2385  9a9c017010           CALLF 0x1070:019c
1000:238a  8d46da               LEA AX,[BP + -0x26]
1000:238d  16                   PUSH SS
1000:238e  50                   PUSH AX
1000:238f  9aa0017010           CALLF 0x1070:01a0
1000:2394  8d46da               LEA AX,[BP + -0x26]
1000:2397  16                   PUSH SS
1000:2398  50                   PUSH AX
1000:2399  6a00                 PUSH 0x0
1000:239b  6a00                 PUSH 0x0
1000:239d  6a00                 PUSH 0x0
1000:239f  9a90017010           CALLF 0x1070:0190
1000:23a4  0bc0                 OR AX,AX
1000:23a6  75d8                 JNZ 0x1000:2380
1000:23a8  a16607               MOV AX,[0x766]
1000:23ab  0b066407             OR AX,word ptr [0x764]
1000:23af  7407                 JZ 0x1000:23b8
1000:23b1  ff760c               PUSH word ptr [BP + 0xc]
1000:23b4  ff1e6407             CALLF [0x764]
1000:23b8  83fe20               CMP SI,0x20
1000:23bb  7206                 JC 0x1000:23c3
1000:23bd  56                   PUSH SI
1000:23be  9a84007010           CALLF 0x1070:0084
1000:23c3  a1c203               MOV AX,[0x3c2]
1000:23c6  0b06c003             OR AX,word ptr [0x3c0]
1000:23ca  743f                 JZ 0x1000:240b
1000:23cc  a1b006               MOV AX,[0x6b0]
1000:23cf  0b06ae06             OR AX,word ptr [0x6ae]
1000:23d3  740c                 JZ 0x1000:23e1
1000:23d5  ff36b006             PUSH word ptr [0x6b0]
1000:23d9  ff36ae06             PUSH word ptr [0x6ae]
1000:23dd  ff1ec003             CALLF [0x3c0]
1000:23e1  a1f006               MOV AX,[0x6f0]
1000:23e4  0b06ee06             OR AX,word ptr [0x6ee]
1000:23e8  740c                 JZ 0x1000:23f6
1000:23ea  ff36f006             PUSH word ptr [0x6f0]
1000:23ee  ff36ee06             PUSH word ptr [0x6ee]
1000:23f2  ff1ec003             CALLF [0x3c0]
1000:23f6  a17a07               MOV AX,[0x77a]
1000:23f9  0b067807             OR AX,word ptr [0x778]
1000:23fd  740c                 JZ 0x1000:240b
1000:23ff  ff367a07             PUSH word ptr [0x77a]
1000:2403  ff367807             PUSH word ptr [0x778]
1000:2407  ff1ec003             CALLF [0x3c0]
1000:240b  ff36dc06             PUSH word ptr [0x6dc]
1000:240f  ff36da06             PUSH word ptr [0x6da]
1000:2413  e8f0f1               CALL 0x1000:1606
1000:2416  83c404               ADD SP,0x4
1000:2419  ff36ec03             PUSH word ptr [0x3ec]
1000:241d  ff36ea03             PUSH word ptr [0x3ea]
1000:2421  e8e2f1               CALL 0x1000:1606
1000:2424  83c404               ADD SP,0x4
1000:2427  ff36ce03             PUSH word ptr [0x3ce]
1000:242b  ff36cc03             PUSH word ptr [0x3cc]
1000:242f  e8d4f1               CALL 0x1000:1606
1000:2432  83c404               ADD SP,0x4
1000:2435  ff36e003             PUSH word ptr [0x3e0]
1000:2439  ff36de03             PUSH word ptr [0x3de]
1000:243d  e8c6f1               CALL 0x1000:1606
1000:2440  83c404               ADD SP,0x4
1000:2443  ff365a07             PUSH word ptr [0x75a]
1000:2447  ff365807             PUSH word ptr [0x758]
1000:244b  e8b8f1               CALL 0x1000:1606
1000:244e  83c404               ADD SP,0x4
1000:2451  ff36e006             PUSH word ptr [0x6e0]
1000:2455  ff36de06             PUSH word ptr [0x6de]
1000:2459  e8aaf1               CALL 0x1000:1606
1000:245c  83c404               ADD SP,0x4
1000:245f  ff36be06             PUSH word ptr [0x6be]
1000:2463  ff36bc06             PUSH word ptr [0x6bc]
1000:2467  e89cf1               CALL 0x1000:1606
1000:246a  83c404               ADD SP,0x4
1000:246d  a1ea06               MOV AX,[0x6ea]
1000:2470  0b06e806             OR AX,word ptr [0x6e8]
1000:2474  740e                 JZ 0x1000:2484
1000:2476  ff36ea06             PUSH word ptr [0x6ea]
1000:247a  ff36e806             PUSH word ptr [0x6e8]
1000:247e  e885f1               CALL 0x1000:1606
1000:2481  83c404               ADD SP,0x4
1000:2484  33f6                 XOR SI,SI
1000:2486  8bde                 MOV BX,SI
1000:2488  c1e302               SHL BX,0x2
1000:248b  c43ee603             LES DI,[0x3e6]
1000:248f  268b4102             MOV AX,word ptr ES:[BX + DI + 0x2]
1000:2493  260b01               OR AX,word ptr ES:[BX + DI]
1000:2496  7412                 JZ 0x1000:24aa
1000:2498  8bde                 MOV BX,SI
1000:249a  c1e302               SHL BX,0x2
1000:249d  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:24a1  26ff31               PUSH word ptr ES:[BX + DI]
1000:24a4  e85ff1               CALL 0x1000:1606
1000:24a7  83c404               ADD SP,0x4
1000:24aa  46                   INC SI
1000:24ab  81fe8000             CMP SI,0x80
1000:24af  7cd5                 JL 0x1000:2486
1000:24b1  ff36e803             PUSH word ptr [0x3e8]
1000:24b5  ff36e603             PUSH word ptr [0x3e6]
1000:24b9  e84af1               CALL 0x1000:1606
1000:24bc  83c404               ADD SP,0x4
1000:24bf  33f6                 XOR SI,SI
1000:24c1  eb17                 JMP 0x1000:24da
1000:24c3  8bde                 MOV BX,SI
1000:24c5  c1e302               SHL BX,0x2
1000:24c8  c43ee203             LES DI,[0x3e2]
1000:24cc  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:24d0  26ff31               PUSH word ptr ES:[BX + DI]
1000:24d3  e830f1               CALL 0x1000:1606
1000:24d6  83c404               ADD SP,0x4
1000:24d9  46                   INC SI
1000:24da  3936fa03             CMP word ptr [0x3fa],SI
1000:24de  7fe3                 JG 0x1000:24c3
1000:24e0  ff36e403             PUSH word ptr [0x3e4]
1000:24e4  ff36e203             PUSH word ptr [0x3e2]
1000:24e8  e81bf1               CALL 0x1000:1606
1000:24eb  83c404               ADD SP,0x4
1000:24ee  33f6                 XOR SI,SI
1000:24f0  eb17                 JMP 0x1000:2509
1000:24f2  8bde                 MOV BX,SI
1000:24f4  c1e302               SHL BX,0x2
1000:24f7  c43ef206             LES DI,[0x6f2]
1000:24fb  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:24ff  26ff31               PUSH word ptr ES:[BX + DI]
1000:2502  e801f1               CALL 0x1000:1606
1000:2505  83c404               ADD SP,0x4
1000:2508  46                   INC SI
1000:2509  39366c07             CMP word ptr [0x76c],SI
1000:250d  7fe3                 JG 0x1000:24f2
1000:250f  ff36f406             PUSH word ptr [0x6f4]
1000:2513  ff36f206             PUSH word ptr [0x6f2]
1000:2517  e8ecf0               CALL 0x1000:1606
1000:251a  83c404               ADD SP,0x4
1000:251d  33f6                 XOR SI,SI
1000:251f  eb17                 JMP 0x1000:2538
1000:2521  8bde                 MOV BX,SI
1000:2523  c1e302               SHL BX,0x2
1000:2526  c43e6007             LES DI,[0x760]
1000:252a  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:252e  26ff31               PUSH word ptr ES:[BX + DI]
1000:2531  e8d2f0               CALL 0x1000:1606
1000:2534  83c404               ADD SP,0x4
1000:2537  46                   INC SI
1000:2538  39366e07             CMP word ptr [0x76e],SI
1000:253c  7fe3                 JG 0x1000:2521
1000:253e  ff366207             PUSH word ptr [0x762]
1000:2542  ff366007             PUSH word ptr [0x760]
1000:2546  e8bdf0               CALL 0x1000:1606
1000:2549  83c404               ADD SP,0x4
1000:254c  33f6                 XOR SI,SI
1000:254e  eb17                 JMP 0x1000:2567
1000:2550  8bde                 MOV BX,SI
1000:2552  c1e302               SHL BX,0x2
1000:2555  c43ed406             LES DI,[0x6d4]
1000:2559  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:255d  26ff31               PUSH word ptr ES:[BX + DI]
1000:2560  e8a3f0               CALL 0x1000:1606
1000:2563  83c404               ADD SP,0x4
1000:2566  46                   INC SI
1000:2567  3936ae07             CMP word ptr [0x7ae],SI
1000:256b  7fe3                 JG 0x1000:2550
1000:256d  ff36d606             PUSH word ptr [0x6d6]
1000:2571  ff36d406             PUSH word ptr [0x6d4]
1000:2575  e88ef0               CALL 0x1000:1606
1000:2578  83c404               ADD SP,0x4
1000:257b  33f6                 XOR SI,SI
1000:257d  eb17                 JMP 0x1000:2596
1000:257f  8bde                 MOV BX,SI
1000:2581  c1e302               SHL BX,0x2
1000:2584  c43e9806             LES DI,[0x698]
1000:2588  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:258c  26ff31               PUSH word ptr ES:[BX + DI]
1000:258f  e874f0               CALL 0x1000:1606
1000:2592  83c404               ADD SP,0x4
1000:2595  46                   INC SI
1000:2596  3936a806             CMP word ptr [0x6a8],SI
1000:259a  7fe3                 JG 0x1000:257f
1000:259c  ff369a06             PUSH word ptr [0x69a]
1000:25a0  ff369806             PUSH word ptr [0x698]
1000:25a4  e85ff0               CALL 0x1000:1606
1000:25a7  83c404               ADD SP,0x4
1000:25aa  33f6                 XOR SI,SI
1000:25ac  eb17                 JMP 0x1000:25c5
1000:25ae  8bde                 MOV BX,SI
1000:25b0  c1e302               SHL BX,0x2
1000:25b3  c43ef003             LES DI,[0x3f0]
1000:25b7  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:25bb  26ff31               PUSH word ptr ES:[BX + DI]
1000:25be  e845f0               CALL 0x1000:1606
1000:25c1  83c404               ADD SP,0x4
1000:25c4  46                   INC SI
1000:25c5  3936fc03             CMP word ptr [0x3fc],SI
1000:25c9  7fe3                 JG 0x1000:25ae
1000:25cb  ff36f203             PUSH word ptr [0x3f2]
1000:25cf  ff36f003             PUSH word ptr [0x3f0]
1000:25d3  e830f0               CALL 0x1000:1606
1000:25d6  83c404               ADD SP,0x4
1000:25d9  33f6                 XOR SI,SI
1000:25db  eb17                 JMP 0x1000:25f4
1000:25dd  8bde                 MOV BX,SI
1000:25df  c1e302               SHL BX,0x2
1000:25e2  c43eaa06             LES DI,[0x6aa]
1000:25e6  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:25ea  26ff31               PUSH word ptr ES:[BX + DI]
1000:25ed  e816f0               CALL 0x1000:1606
1000:25f0  83c404               ADD SP,0x4
1000:25f3  46                   INC SI
1000:25f4  3936d806             CMP word ptr [0x6d8],SI
1000:25f8  7fe3                 JG 0x1000:25dd
1000:25fa  ff36ac06             PUSH word ptr [0x6ac]
1000:25fe  ff36aa06             PUSH word ptr [0x6aa]
1000:2602  e801f0               CALL 0x1000:1606
1000:2605  83c404               ADD SP,0x4
1000:2608  33f6                 XOR SI,SI
1000:260a  eb17                 JMP 0x1000:2623
1000:260c  8bde                 MOV BX,SI
1000:260e  c1e302               SHL BX,0x2
1000:2611  c43e8007             LES DI,[0x780]
1000:2615  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:2619  26ff31               PUSH word ptr ES:[BX + DI]
1000:261c  e8e7ef               CALL 0x1000:1606
1000:261f  83c404               ADD SP,0x4
1000:2622  46                   INC SI
1000:2623  3936d206             CMP word ptr [0x6d2],SI
1000:2627  7fe3                 JG 0x1000:260c
1000:2629  ff368207             PUSH word ptr [0x782]
1000:262d  ff368007             PUSH word ptr [0x780]
1000:2631  e8d2ef               CALL 0x1000:1606
1000:2634  83c404               ADD SP,0x4
1000:2637  33f6                 XOR SI,SI
1000:2639  eb17                 JMP 0x1000:2652
1000:263b  8bde                 MOV BX,SI
1000:263d  c1e302               SHL BX,0x2
1000:2640  c43ecc06             LES DI,[0x6cc]
1000:2644  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:2648  26ff31               PUSH word ptr ES:[BX + DI]
1000:264b  e8b8ef               CALL 0x1000:1606
1000:264e  83c404               ADD SP,0x4
1000:2651  46                   INC SI
1000:2652  3936c806             CMP word ptr [0x6c8],SI
1000:2656  7fe3                 JG 0x1000:263b
1000:2658  ff36ce06             PUSH word ptr [0x6ce]
1000:265c  ff36cc06             PUSH word ptr [0x6cc]
1000:2660  e8a3ef               CALL 0x1000:1606
1000:2663  83c404               ADD SP,0x4
1000:2666  33f6                 XOR SI,SI
1000:2668  eb17                 JMP 0x1000:2681
1000:266a  8bde                 MOV BX,SI
1000:266c  c1e302               SHL BX,0x2
1000:266f  c43ed803             LES DI,[0x3d8]
1000:2673  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:2677  26ff31               PUSH word ptr ES:[BX + DI]
1000:267a  e889ef               CALL 0x1000:1606
1000:267d  83c404               ADD SP,0x4
1000:2680  46                   INC SI
1000:2681  3936c206             CMP word ptr [0x6c2],SI
1000:2685  7fe3                 JG 0x1000:266a
1000:2687  ff36da03             PUSH word ptr [0x3da]
1000:268b  ff36d803             PUSH word ptr [0x3d8]
1000:268f  e874ef               CALL 0x1000:1606
1000:2692  83c404               ADD SP,0x4
1000:2695  33f6                 XOR SI,SI
1000:2697  eb17                 JMP 0x1000:26b0
1000:2699  8bde                 MOV BX,SI
1000:269b  c1e302               SHL BX,0x2
1000:269e  c43eb606             LES DI,[0x6b6]
1000:26a2  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:26a6  26ff31               PUSH word ptr ES:[BX + DI]
1000:26a9  e85aef               CALL 0x1000:1606
1000:26ac  83c404               ADD SP,0x4
1000:26af  46                   INC SI
1000:26b0  3936b206             CMP word ptr [0x6b2],SI
1000:26b4  7fe3                 JG 0x1000:2699
1000:26b6  ff36b806             PUSH word ptr [0x6b8]
1000:26ba  ff36b606             PUSH word ptr [0x6b6]
1000:26be  e845ef               CALL 0x1000:1606
1000:26c1  83c404               ADD SP,0x4
1000:26c4  33f6                 XOR SI,SI
1000:26c6  eb17                 JMP 0x1000:26df
1000:26c8  8bde                 MOV BX,SI
1000:26ca  c1e302               SHL BX,0x2
1000:26cd  c43e9807             LES DI,[0x798]
1000:26d1  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:26d5  26ff31               PUSH word ptr ES:[BX + DI]
1000:26d8  e82bef               CALL 0x1000:1606
1000:26db  83c404               ADD SP,0x4
1000:26de  46                   INC SI
1000:26df  3936a607             CMP word ptr [0x7a6],SI
1000:26e3  7fe3                 JG 0x1000:26c8
1000:26e5  ff369a07             PUSH word ptr [0x79a]
1000:26e9  ff369807             PUSH word ptr [0x798]
1000:26ed  e816ef               CALL 0x1000:1606
1000:26f0  83c404               ADD SP,0x4
1000:26f3  a19606               MOV AX,[0x696]
1000:26f6  0b069406             OR AX,word ptr [0x694]
1000:26fa  740e                 JZ 0x1000:270a
1000:26fc  ff369606             PUSH word ptr [0x696]
1000:2700  ff369406             PUSH word ptr [0x694]
1000:2704  e8ffee               CALL 0x1000:1606
1000:2707  83c404               ADD SP,0x4
1000:270a  8b7eee               MOV DI,word ptr [BP + -0x12]
1000:270d  8b76ec               MOV SI,word ptr [BP + -0x14]
1000:2710  ff36ec06             PUSH word ptr [0x6ec]
1000:2714  9ae8007010           CALLF 0x1070:00e8
1000:2719  56                   PUSH SI
1000:271a  9a18007010           CALLF 0x1070:0018
1000:271f  56                   PUSH SI
1000:2720  9a48007010           CALLF 0x1070:0048
1000:2725  57                   PUSH DI
1000:2726  9a18007010           CALLF 0x1070:0018
1000:272b  57                   PUSH DI
1000:272c  9a48007010           CALLF 0x1070:0048
1000:2731  ff76f0               PUSH word ptr [BP + -0x10]
1000:2734  9a18007010           CALLF 0x1070:0018
1000:2739  ff76f0               PUSH word ptr [BP + -0x10]
1000:273c  9a48007010           CALLF 0x1070:0048
1000:2741  833ee20600           CMP word ptr [0x6e2],0x0
1000:2746  7503                 JNZ 0x1000:274b
1000:2748  e90301               JMP 0x1000:284e
1000:274b  833ed00301           CMP word ptr [0x3d0],0x1
1000:2750  740a                 JZ 0x1000:275c
1000:2752  833ed00300           CMP word ptr [0x3d0],0x0
1000:2757  7403                 JZ 0x1000:275c
1000:2759  e9f200               JMP 0x1000:284e
1000:275c  ff368e07             PUSH word ptr [0x78e]
1000:2760  833ed00301           CMP word ptr [0x3d0],0x1
1000:2765  7505                 JNZ 0x1000:276c
1000:2767  bffa75               MOV DI,0x75fa
1000:276a  eb03                 JMP 0x1000:276f
1000:276c  bff975               MOV DI,0x75f9
1000:276f  2bc0                 SUB AX,AX
1000:2771  50                   PUSH AX
1000:2772  57                   PUSH DI
1000:2773  50                   PUSH AX
1000:2774  682c01               PUSH 0x12c
1000:2777  9a3c007010           CALLF 0x1070:003c
1000:277c  8bf0                 MOV SI,AX
1000:277e  0bf0                 OR SI,AX
1000:2780  7503                 JNZ 0x1000:2785
1000:2782  e9c900               JMP 0x1000:284e
1000:2785  ff368e07             PUSH word ptr [0x78e]
1000:2789  56                   PUSH SI
1000:278a  9a4c007010           CALLF 0x1070:004c
1000:278f  8946fa               MOV word ptr [BP + -0x6],AX
1000:2792  8956fc               MOV word ptr [BP + -0x4],DX
1000:2795  ff368e07             PUSH word ptr [0x78e]
1000:2799  56                   PUSH SI
1000:279a  9a40007010           CALLF 0x1070:0040
1000:279f  8946fe               MOV word ptr [BP + -0x2],AX
1000:27a2  0bc0                 OR AX,AX
1000:27a4  7503                 JNZ 0x1000:27a9
1000:27a6  e9a500               JMP 0x1000:284e
1000:27a9  50                   PUSH AX
1000:27aa  9a44007010           CALLF 0x1070:0044
1000:27af  8946f6               MOV word ptr [BP + -0xa],AX
1000:27b2  8956f8               MOV word ptr [BP + -0x8],DX
1000:27b5  0bd0                 OR DX,AX
1000:27b7  7503                 JNZ 0x1000:27bc
1000:27b9  e98a00               JMP 0x1000:2846
1000:27bc  8d860af8             LEA AX,[BP + 0xf80a]
1000:27c0  16                   PUSH SS
1000:27c1  50                   PUSH AX
1000:27c2  680001               PUSH 0x100
1000:27c5  9aac007010           CALLF 0x1070:00ac
1000:27ca  8d860af8             LEA AX,[BP + 0xf80a]
1000:27ce  16                   PUSH SS
1000:27cf  50                   PUSH AX
1000:27d0  9a74007010           CALLF 0x1070:0074
1000:27d5  8bf0                 MOV SI,AX
1000:27d7  80ba09f85c           CMP byte ptr [BP + SI + 0xf809],0x5c
1000:27dc  7411                 JZ 0x1000:27ef
1000:27de  8d860af8             LEA AX,[BP + 0xf80a]
1000:27e2  16                   PUSH SS
1000:27e3  50                   PUSH AX
1000:27e4  680010               PUSH 0x1000
1000:27e7  682cad               PUSH -0x52d4
1000:27ea  9a70007010           CALLF 0x1070:0070
1000:27ef  833ed00300           CMP word ptr [0x3d0],0x0
1000:27f4  750e                 JNZ 0x1000:2804
1000:27f6  8d860af8             LEA AX,[BP + 0xf80a]
1000:27fa  16                   PUSH SS
1000:27fb  50                   PUSH AX
1000:27fc  680010               PUSH 0x1000
1000:27ff  682ead               PUSH -0x52d2
1000:2802  eb0c                 JMP 0x1000:2810
1000:2804  8d860af8             LEA AX,[BP + 0xf80a]
1000:2808  16                   PUSH SS
1000:2809  50                   PUSH AX
1000:280a  680010               PUSH 0x1000
1000:280d  683cad               PUSH -0x52c4
1000:2810  9a70007010           CALLF 0x1070:0070
1000:2815  8d860af8             LEA AX,[BP + 0xf80a]
1000:2819  16                   PUSH SS
1000:281a  50                   PUSH AX
1000:281b  6a00                 PUSH 0x0
1000:281d  9a5c007010           CALLF 0x1070:005c
1000:2822  8bf0                 MOV SI,AX
1000:2824  83feff               CMP SI,-0x1
1000:2827  7415                 JZ 0x1000:283e
1000:2829  50                   PUSH AX
1000:282a  ff76f8               PUSH word ptr [BP + -0x8]
1000:282d  ff76f6               PUSH word ptr [BP + -0xa]
1000:2830  ff76fa               PUSH word ptr [BP + -0x6]
1000:2833  9a68007010           CALLF 0x1070:0068
1000:2838  56                   PUSH SI
1000:2839  9a54007010           CALLF 0x1070:0054
1000:283e  ff76fe               PUSH word ptr [BP + -0x2]
1000:2841  9a18007010           CALLF 0x1070:0018
1000:2846  ff76fe               PUSH word ptr [BP + -0x2]
1000:2849  9a48007010           CALLF 0x1070:0048
1000:284e  833ec00600           CMP word ptr [0x6c0],0x0
1000:2853  7409                 JZ 0x1000:285e
1000:2855  ff36c006             PUSH word ptr [0x6c0]
1000:2859  9ae8007010           CALLF 0x1070:00e8
1000:285e  833ea00700           CMP word ptr [0x7a0],0x0
1000:2863  7409                 JZ 0x1000:286e
1000:2865  ff36a007             PUSH word ptr [0x7a0]
1000:2869  9ae8007010           CALLF 0x1070:00e8
1000:286e  837ef200             CMP word ptr [BP + -0xe],0x0
1000:2872  745e                 JZ 0x1000:28d2
1000:2874  ff760c               PUSH word ptr [BP + 0xc]
1000:2877  8d860afa             LEA AX,[BP + 0xfa0a]
1000:287b  16                   PUSH SS
1000:287c  50                   PUSH AX
1000:287d  680001               PUSH 0x100
1000:2880  9a34007010           CALLF 0x1070:0034
1000:2885  833ed00300           CMP word ptr [0x3d0],0x0
1000:288a  7414                 JZ 0x1000:28a0
1000:288c  8d860afa             LEA AX,[BP + 0xfa0a]
1000:2890  16                   PUSH SS
1000:2891  50                   PUSH AX
1000:2892  8d860aff             LEA AX,[BP + 0xff0a]
1000:2896  16                   PUSH SS
1000:2897  50                   PUSH AX
1000:2898  680002               PUSH 0x200
1000:289b  9a50007010           CALLF 0x1070:0050
1000:28a0  8d8e0afa             LEA CX,[BP + 0xfa0a]
1000:28a4  16                   PUSH SS
1000:28a5  51                   PUSH CX
1000:28a6  9a74007010           CALLF 0x1070:0074
1000:28ab  8bf0                 MOV SI,AX
1000:28ad  8d8207fa             LEA AX,[BP + SI + 0xfa07]
1000:28b1  16                   PUSH SS
1000:28b2  50                   PUSH AX
1000:28b3  680010               PUSH 0x1000
1000:28b6  684eac               PUSH -0x53b2
1000:28b9  9a6c007010           CALLF 0x1070:006c
1000:28be  8d860afa             LEA AX,[BP + 0xfa0a]
1000:28c2  16                   PUSH SS
1000:28c3  50                   PUSH AX
1000:28c4  8d860aff             LEA AX,[BP + 0xff0a]
1000:28c8  16                   PUSH SS
1000:28c9  50                   PUSH AX
1000:28ca  680002               PUSH 0x200
1000:28cd  9a50007010           CALLF 0x1070:0050
1000:28d2  837ef200             CMP word ptr [BP + -0xe],0x0
1000:28d6  7560                 JNZ 0x1000:2938
1000:28d8  833ed00301           CMP word ptr [0x3d0],0x1
1000:28dd  7559                 JNZ 0x1000:2938
1000:28df  833ef40300           CMP word ptr [0x3f4],0x0
1000:28e4  7452                 JZ 0x1000:2938
1000:28e6  ff760c               PUSH word ptr [BP + 0xc]
1000:28e9  8d860af9             LEA AX,[BP + 0xf90a]
1000:28ed  16                   PUSH SS
1000:28ee  50                   PUSH AX
1000:28ef  680001               PUSH 0x100
1000:28f2  9a34007010           CALLF 0x1070:0034
1000:28f7  6a00                 PUSH 0x0
1000:28f9  8d860af9             LEA AX,[BP + 0xf90a]
1000:28fd  16                   PUSH SS
1000:28fe  50                   PUSH AX
1000:28ff  e8a26f               CALL 0x1000:98a4
1000:2902  83c406               ADD SP,0x6
1000:2905  8d860afe             LEA AX,[BP + 0xfe0a]
1000:2909  16                   PUSH SS
1000:290a  50                   PUSH AX
1000:290b  8d860af9             LEA AX,[BP + 0xf90a]
1000:290f  16                   PUSH SS
1000:2910  50                   PUSH AX
1000:2911  8d860afb             LEA AX,[BP + 0xfb0a]
1000:2915  16                   PUSH SS
1000:2916  50                   PUSH AX
1000:2917  680010               PUSH 0x1000
1000:291a  684aad               PUSH -0x52b6
1000:291d  8d860afa             LEA AX,[BP + 0xfa0a]
1000:2921  16                   PUSH SS
1000:2922  50                   PUSH AX
1000:2923  9ac8017010           CALLF 0x1070:01c8
1000:2928  83c414               ADD SP,0x14
1000:292b  8d860afa             LEA AX,[BP + 0xfa0a]
1000:292f  16                   PUSH SS
1000:2930  50                   PUSH AX
1000:2931  6a05                 PUSH 0x5
1000:2933  9abc007010           CALLF 0x1070:00bc
1000:2938  ff36e606             PUSH word ptr [0x6e6]
1000:293c  ff36e406             PUSH word ptr [0x6e4]
1000:2940  e8c3ec               CALL 0x1000:1606
1000:2943  83c404               ADD SP,0x4
1000:2946  833e700700           CMP word ptr [0x770],0x0
1000:294b  7409                 JZ 0x1000:2956
1000:294d  ff367007             PUSH word ptr [0x770]
1000:2951  9ae8007010           CALLF 0x1070:00e8
1000:2956  833ee20600           CMP word ptr [0x6e2],0x0
1000:295b  7428                 JZ 0x1000:2985
1000:295d  833ed00301           CMP word ptr [0x3d0],0x1
1000:2962  7414                 JZ 0x1000:2978
1000:2964  833ed00300           CMP word ptr [0x3d0],0x0
1000:2969  740d                 JZ 0x1000:2978
1000:296b  6a00                 PUSH 0x0
1000:296d  6a43                 PUSH 0x43
1000:296f  6a00                 PUSH 0x0
1000:2971  9a14017010           CALLF 0x1070:0114
1000:2976  eb0d                 JMP 0x1000:2985
1000:2978  8d860af8             LEA AX,[BP + 0xf80a]
1000:297c  16                   PUSH SS
1000:297d  50                   PUSH AX
1000:297e  6a05                 PUSH 0x5
1000:2980  9abc007010           CALLF 0x1070:00bc
1000:2985  8b46de               MOV AX,word ptr [BP + -0x22]
1000:2988  5e                   POP SI
1000:2989  5f                   POP DI
1000:298a  c9                   LEAVE
1000:298b  c20a00               RET 0xa

; ==== FUNCTION FUN_1000_298e entry=1000:298e sig=undefined __cdecl16near FUN_1000_298e(void)
1000:298e  c81a0000             ENTER 0x1a,0x0
1000:2992  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:2995  c746e60000           MOV word ptr [BP + -0x1a],0x0
1000:299a  c746e8f0a7           MOV word ptr [BP + -0x18],0xa7f0
1000:299f  c746ea0010           MOV word ptr [BP + -0x16],0x1000
1000:29a4  33c0                 XOR AX,AX
1000:29a6  8946ec               MOV word ptr [BP + -0x14],AX
1000:29a9  8946ee               MOV word ptr [BP + -0x12],AX
1000:29ac  894ef0               MOV word ptr [BP + -0x10],CX
1000:29af  51                   PUSH CX
1000:29b0  50                   PUSH AX
1000:29b1  6a65                 PUSH 0x65
1000:29b3  9ab0017010           CALLF 0x1070:01b0
1000:29b8  8946f2               MOV word ptr [BP + -0xe],AX
1000:29bb  6a00                 PUSH 0x0
1000:29bd  6a00                 PUSH 0x0
1000:29bf  68007f               PUSH 0x7f00
1000:29c2  9aac017010           CALLF 0x1070:01ac
1000:29c7  8946f4               MOV word ptr [BP + -0xc],AX
1000:29ca  6a00                 PUSH 0x0
1000:29cc  9af4007010           CALLF 0x1070:00f4
1000:29d1  8946f6               MOV word ptr [BP + -0xa],AX
1000:29d4  2bc0                 SUB AX,AX
1000:29d6  8946fa               MOV word ptr [BP + -0x6],AX
1000:29d9  8946f8               MOV word ptr [BP + -0x8],AX
1000:29dc  a19c00               MOV AX,[0x9c]
1000:29df  8b169e00             MOV DX,word ptr [0x9e]
1000:29e3  8946fc               MOV word ptr [BP + -0x4],AX
1000:29e6  8956fe               MOV word ptr [BP + -0x2],DX
1000:29e9  8d46e6               LEA AX,[BP + -0x1a]
1000:29ec  16                   PUSH SS
1000:29ed  50                   PUSH AX
1000:29ee  9a5c017010           CALLF 0x1070:015c
1000:29f3  c9                   LEAVE
1000:29f4  c3                   RET
; undefined 1 bytes at 1000:29f5

; ==== FUNCTION FUN_1000_29f6 entry=1000:29f6 sig=undefined __cdecl16near FUN_1000_29f6(void)
1000:29f6  55                   PUSH BP
1000:29f7  8bec                 MOV BP,SP
1000:29f9  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:29fc  890e8e07             MOV word ptr [0x78e],CX
1000:2a00  ff369e00             PUSH word ptr [0x9e]
1000:2a04  ff369c00             PUSH word ptr [0x9c]
1000:2a08  680010               PUSH 0x1000
1000:2a0b  6856ad               PUSH -0x52aa
1000:2a0e  68cd00               PUSH 0xcd
1000:2a11  6a00                 PUSH 0x0
1000:2a13  6a00                 PUSH 0x0
1000:2a15  6a00                 PUSH 0x0
1000:2a17  688002               PUSH 0x280
1000:2a1a  68e001               PUSH 0x1e0
1000:2a1d  6a00                 PUSH 0x0
1000:2a1f  6a00                 PUSH 0x0
1000:2a21  51                   PUSH CX
1000:2a22  6a00                 PUSH 0x0
1000:2a24  6a00                 PUSH 0x0
1000:2a26  9a44017010           CALLF 0x1070:0144
1000:2a2b  a3d603               MOV [0x3d6],AX
1000:2a2e  0bc0                 OR AX,AX
1000:2a30  7446                 JZ 0x1000:2a78
1000:2a32  a18606               MOV AX,[0x686]
1000:2a35  0b068406             OR AX,word ptr [0x684]
1000:2a39  7411                 JZ 0x1000:2a4c
1000:2a3b  ff36d603             PUSH word ptr [0x3d6]
1000:2a3f  ff368606             PUSH word ptr [0x686]
1000:2a43  ff368406             PUSH word ptr [0x684]
1000:2a47  9a38017010           CALLF 0x1070:0138
1000:2a4c  833eb40600           CMP word ptr [0x6b4],0x0
1000:2a51  7519                 JNZ 0x1000:2a6c
1000:2a53  833ec60600           CMP word ptr [0x6c6],0x0
1000:2a58  7512                 JNZ 0x1000:2a6c
1000:2a5a  833ea20600           CMP word ptr [0x6a2],0x0
1000:2a5f  750b                 JNZ 0x1000:2a6c
1000:2a61  ff36d603             PUSH word ptr [0x3d6]
1000:2a65  6a03                 PUSH 0x3
1000:2a67  9a48017010           CALLF 0x1070:0148
1000:2a6c  ff36d603             PUSH word ptr [0x3d6]
1000:2a70  9aa4017010           CALLF 0x1070:01a4
1000:2a75  b80100               MOV AX,0x1
1000:2a78  c9                   LEAVE
1000:2a79  c3                   RET
; undefined 1244 bytes at 1000:2a7a

; ==== FUNCTION FUN_1000_2f56 entry=1000:2f56 sig=undefined __cdecl16near FUN_1000_2f56(void)
1000:2f56  55                   PUSH BP
1000:2f57  8bec                 MOV BP,SP
1000:2f59  813e9007e803         CMP word ptr [0x790],0x3e8
1000:2f5f  754e                 JNZ 0x1000:2faf
1000:2f61  837e0400             CMP word ptr [BP + 0x4],0x0
1000:2f65  7424                 JZ 0x1000:2f8b
1000:2f67  803edc030b           CMP byte ptr [0x3dc],0xb
1000:2f6c  7503                 JNZ 0x1000:2f71
1000:2f6e  e9d400               JMP 0x1000:3045
1000:2f71  803edc030c           CMP byte ptr [0x3dc],0xc
1000:2f76  7503                 JNZ 0x1000:2f7b
1000:2f78  e9c500               JMP 0x1000:3040
1000:2f7b  833eb00701           CMP word ptr [0x7b0],0x1
1000:2f80  1ac0                 SBB AL,AL
1000:2f82  24ff                 AND AL,0xff
1000:2f84  040c                 ADD AL,0xc
1000:2f86  a2dc03               MOV [0x3dc],AL
1000:2f89  c9                   LEAVE
1000:2f8a  c3                   RET
1000:2f8b  803edc0300           CMP byte ptr [0x3dc],0x0
1000:2f90  7503                 JNZ 0x1000:2f95
1000:2f92  e9b000               JMP 0x1000:3045
1000:2f95  803edc030c           CMP byte ptr [0x3dc],0xc
1000:2f9a  7507                 JNZ 0x1000:2fa3
1000:2f9c  c606dc0300           MOV byte ptr [0x3dc],0x0
1000:2fa1  c9                   LEAVE
1000:2fa2  c3                   RET
1000:2fa3  833eb00701           CMP word ptr [0x7b0],0x1
1000:2fa8  f5                   CMC
1000:2fa9  1ac0                 SBB AL,AL
1000:2fab  240c                 AND AL,0xc
1000:2fad  ebd7                 JMP 0x1000:2f86
1000:2faf  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:2fb2  0bc9                 OR CX,CX
1000:2fb4  7406                 JZ 0x1000:2fbc
1000:2fb6  fe06dc03             INC byte ptr [0x3dc]
1000:2fba  eb04                 JMP 0x1000:2fc0
1000:2fbc  fe0edc03             DEC byte ptr [0x3dc]
1000:2fc0  a0dc03               MOV AL,[0x3dc]
1000:2fc3  2ae4                 SUB AH,AH
1000:2fc5  3d0a00               CMP AX,0xa
1000:2fc8  7776                 JA 0x1000:3040
1000:2fca  03c0                 ADD AX,AX
1000:2fcc  93                   XCHG AX,BX
switchD_1000:2fcd::switchD:
1000:2fcd  2effa7d22f           JMP word ptr CS:[BX + 0x2fd2]
switchD_1000:2fcd::switchdataD_1000:2fd2:
1000:2fd2  uint 3045h
1000:2fd4  uint 2FE8h
1000:2fd6  uint 2FF1h
1000:2fd8  uint 2FF8h
1000:2fda  uint 2FFFh
1000:2fdc  uint 3006h
1000:2fde  uint 300Dh
1000:2fe0  uint 3014h
1000:2fe2  uint 301Bh
1000:2fe4  uint 3022h
1000:2fe6  uint 3029h
switchD_1000:2fcd::caseD_1:
1000:2fe8  833efa0300           CMP word ptr [0x3fa],0x0
1000:2fed  7ec3                 JLE 0x1000:2fb2
1000:2fef  c9                   LEAVE
1000:2ff0  c3                   RET
switchD_1000:2fcd::caseD_2:
1000:2ff1  833e6c0700           CMP word ptr [0x76c],0x0
1000:2ff6  ebf5                 JMP 0x1000:2fed
switchD_1000:2fcd::caseD_3:
1000:2ff8  833eae0700           CMP word ptr [0x7ae],0x0
1000:2ffd  ebee                 JMP 0x1000:2fed
switchD_1000:2fcd::caseD_4:
1000:2fff  833ea80600           CMP word ptr [0x6a8],0x0
1000:3004  ebe7                 JMP 0x1000:2fed
switchD_1000:2fcd::caseD_5:
1000:3006  833efc0300           CMP word ptr [0x3fc],0x0
1000:300b  ebe0                 JMP 0x1000:2fed
switchD_1000:2fcd::caseD_6:
1000:300d  833ed80600           CMP word ptr [0x6d8],0x0
1000:3012  ebd9                 JMP 0x1000:2fed
switchD_1000:2fcd::caseD_7:
1000:3014  833ed20600           CMP word ptr [0x6d2],0x0
1000:3019  ebd2                 JMP 0x1000:2fed
switchD_1000:2fcd::caseD_8:
1000:301b  833ec80600           CMP word ptr [0x6c8],0x0
1000:3020  ebcb                 JMP 0x1000:2fed
switchD_1000:2fcd::caseD_9:
1000:3022  833ec20600           CMP word ptr [0x6c2],0x0
1000:3027  ebc4                 JMP 0x1000:2fed
switchD_1000:2fcd::caseD_a:
1000:3029  a19606               MOV AX,[0x696]
1000:302c  0b069406             OR AX,word ptr [0x694]
1000:3030  7513                 JNZ 0x1000:3045
1000:3032  833eb20600           CMP word ptr [0x6b2],0x0
1000:3037  7f0c                 JG 0x1000:3045
1000:3039  833ea60700           CMP word ptr [0x7a6],0x0
1000:303e  ebad                 JMP 0x1000:2fed
1000:3040  c606dc030b           MOV byte ptr [0x3dc],0xb
switchD_1000:2fcd::caseD_0:
1000:3045  c9                   LEAVE
1000:3046  c3                   RET
; undefined 3365 bytes at 1000:3047

; ==== FUNCTION FUN_1000_3d6c entry=1000:3d6c sig=undefined __cdecl16near FUN_1000_3d6c(void)
1000:3d6c  c83e1400             ENTER 0x143e,0x0
1000:3d70  57                   PUSH DI
1000:3d71  56                   PUSH SI
1000:3d72  ff760a               PUSH word ptr [BP + 0xa]
1000:3d75  ff7608               PUSH word ptr [BP + 0x8]
1000:3d78  ff7606               PUSH word ptr [BP + 0x6]
1000:3d7b  ff7604               PUSH word ptr [BP + 0x4]
1000:3d7e  9a6c007010           CALLF 0x1070:006c
1000:3d83  ff760a               PUSH word ptr [BP + 0xa]
1000:3d86  ff7608               PUSH word ptr [BP + 0x8]
1000:3d89  e8246a               CALL 0x1000:a7b0
1000:3d8c  83c404               ADD SP,0x4
1000:3d8f  8986f0ee             MOV word ptr [BP + 0xeef0],AX
1000:3d93  8996f2ee             MOV word ptr [BP + 0xeef2],DX
1000:3d97  3b4608               CMP AX,word ptr [BP + 0x8]
1000:3d9a  7609                 JBE 0x1000:3da5
1000:3d9c  c49ef0ee             LES BX,[BP + 0xeef0]
1000:3da0  26c647ff00           MOV byte ptr ES:[BX + -0x1],0x0
1000:3da5  6a00                 PUSH 0x0
1000:3da7  ff760a               PUSH word ptr [BP + 0xa]
1000:3daa  ff7608               PUSH word ptr [BP + 0x8]
1000:3dad  e8f45a               CALL 0x1000:98a4
1000:3db0  83c406               ADD SP,0x6
1000:3db3  ff760a               PUSH word ptr [BP + 0xa]
1000:3db6  ff7608               PUSH word ptr [BP + 0x8]
1000:3db9  680010               PUSH 0x1000
1000:3dbc  682cad               PUSH -0x52d4
1000:3dbf  9a70007010           CALLF 0x1070:0070
1000:3dc4  33c0                 XOR AX,AX
1000:3dc6  8986d6ee             MOV word ptr [BP + 0xeed6],AX
1000:3dca  50                   PUSH AX
1000:3dcb  9ab4007010           CALLF 0x1070:00b4
1000:3dd0  8986daee             MOV word ptr [BP + 0xeeda],AX
1000:3dd4  6a01                 PUSH 0x1
1000:3dd6  9ab4007010           CALLF 0x1070:00b4
1000:3ddb  8986d8ee             MOV word ptr [BP + 0xeed8],AX
1000:3ddf  680a01               PUSH 0x10a
1000:3de2  e834d8               CALL 0x1000:1619
1000:3de5  5b                   POP BX
1000:3de6  8b1eae07             MOV BX,word ptr [0x7ae]
1000:3dea  c1e302               SHL BX,0x2
1000:3ded  c436d406             LES SI,[0x6d4]
1000:3df1  268900               MOV word ptr ES:[BX + SI],AX
1000:3df4  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:3df8  8b1eae07             MOV BX,word ptr [0x7ae]
1000:3dfc  c1e302               SHL BX,0x2
1000:3dff  c436d406             LES SI,[0x6d4]
1000:3e03  26c418               LES BX,ES:[BX + SI]
1000:3e06  26c78704010000       MOV word ptr ES:[BX + 0x104],0x0
1000:3e0d  8b1eae07             MOV BX,word ptr [0x7ae]
1000:3e11  c1e302               SHL BX,0x2
1000:3e14  c436d406             LES SI,[0x6d4]
1000:3e18  26c418               LES BX,ES:[BX + SI]
1000:3e1b  26c78706010000       MOV word ptr ES:[BX + 0x106],0x0
1000:3e22  8b1eae07             MOV BX,word ptr [0x7ae]
1000:3e26  c1e302               SHL BX,0x2
1000:3e29  c436d406             LES SI,[0x6d4]
1000:3e2d  26c418               LES BX,ES:[BX + SI]
1000:3e30  26c7870801ff7f       MOV word ptr ES:[BX + 0x108],0x7fff
1000:3e37  8b1eae07             MOV BX,word ptr [0x7ae]
1000:3e3b  c1e302               SHL BX,0x2
1000:3e3e  c436d406             LES SI,[0x6d4]
1000:3e42  268b00               MOV AX,word ptr ES:[BX + SI]
1000:3e45  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:3e49  8986dcee             MOV word ptr [BP + 0xeedc],AX
1000:3e4d  8996deee             MOV word ptr [BP + 0xeede],DX
1000:3e51  52                   PUSH DX
1000:3e52  50                   PUSH AX
1000:3e53  ff7606               PUSH word ptr [BP + 0x6]
1000:3e56  ff7604               PUSH word ptr [BP + 0x4]
1000:3e59  9a6c007010           CALLF 0x1070:006c
1000:3e5e  6a01                 PUSH 0x1
1000:3e60  ffb6deee             PUSH word ptr [BP + 0xeede]
1000:3e64  ffb6dcee             PUSH word ptr [BP + 0xeedc]
1000:3e68  e8395a               CALL 0x1000:98a4
1000:3e6b  83c406               ADD SP,0x6
1000:3e6e  ffb6deee             PUSH word ptr [BP + 0xeede]
1000:3e72  ffb6dcee             PUSH word ptr [BP + 0xeedc]
1000:3e76  9a74007010           CALLF 0x1070:0074
1000:3e7b  0386dcee             ADD AX,word ptr [BP + 0xeedc]
1000:3e7f  8b96deee             MOV DX,word ptr [BP + 0xeede]
1000:3e83  48                   DEC AX
1000:3e84  8986f0ee             MOV word ptr [BP + 0xeef0],AX
1000:3e88  8996f2ee             MOV word ptr [BP + 0xeef2],DX
1000:3e8c  eb12                 JMP 0x1000:3ea0
1000:3e8e  c49ef0ee             LES BX,[BP + 0xeef0]
1000:3e92  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:3e96  7412                 JZ 0x1000:3eaa
1000:3e98  26c60700             MOV byte ptr ES:[BX],0x0
1000:3e9c  ff8ef0ee             DEC word ptr [BP + 0xeef0]
1000:3ea0  8b86f0ee             MOV AX,word ptr [BP + 0xeef0]
1000:3ea4  3986dcee             CMP word ptr [BP + 0xeedc],AX
1000:3ea8  72e4                 JC 0x1000:3e8e
1000:3eaa  c49ef0ee             LES BX,[BP + 0xeef0]
1000:3eae  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:3eb2  750c                 JNZ 0x1000:3ec0
1000:3eb4  ff86f0ee             INC word ptr [BP + 0xeef0]
1000:3eb8  8b9ef0ee             MOV BX,word ptr [BP + 0xeef0]
1000:3ebc  26c60700             MOV byte ptr ES:[BX],0x0
1000:3ec0  8b86dcee             MOV AX,word ptr [BP + 0xeedc]
1000:3ec4  8b96deee             MOV DX,word ptr [BP + 0xeede]
1000:3ec8  8986f0ee             MOV word ptr [BP + 0xeef0],AX
1000:3ecc  8996f2ee             MOV word ptr [BP + 0xeef2],DX
1000:3ed0  52                   PUSH DX
1000:3ed1  50                   PUSH AX
1000:3ed2  9a74007010           CALLF 0x1070:0074
1000:3ed7  3d0300               CMP AX,0x3
1000:3eda  7f08                 JG 0x1000:3ee4
1000:3edc  c49edcee             LES BX,[BP + 0xeedc]
1000:3ee0  26c60700             MOV byte ptr ES:[BX],0x0
1000:3ee4  c786e4ee0100         MOV word ptr [BP + 0xeee4],0x1
1000:3eea  c786e6ee0000         MOV word ptr [BP + 0xeee6],0x0
1000:3ef0  eb61                 JMP 0x1000:3f53
1000:3ef2  8d8600f8             LEA AX,[BP + 0xf800]
1000:3ef6  16                   PUSH SS
1000:3ef7  50                   PUSH AX
1000:3ef8  680001               PUSH 0x100
1000:3efb  9ab0007010           CALLF 0x1070:00b0
1000:3f00  8d8600f8             LEA AX,[BP + 0xf800]
1000:3f04  16                   PUSH SS
1000:3f05  50                   PUSH AX
1000:3f06  9a74007010           CALLF 0x1070:0074
1000:3f0b  8bf0                 MOV SI,AX
1000:3f0d  80bafff75c           CMP byte ptr [BP + SI + 0xf7ff],0x5c
1000:3f12  7411                 JZ 0x1000:3f25
1000:3f14  8d8600f8             LEA AX,[BP + 0xf800]
1000:3f18  16                   PUSH SS
1000:3f19  50                   PUSH AX
1000:3f1a  680010               PUSH 0x1000
1000:3f1d  682cad               PUSH -0x52d4
1000:3f20  9a70007010           CALLF 0x1070:0070
1000:3f25  ffb6f2ee             PUSH word ptr [BP + 0xeef2]
1000:3f29  ffb6f0ee             PUSH word ptr [BP + 0xeef0]
1000:3f2d  9a74007010           CALLF 0x1070:0074
1000:3f32  50                   PUSH AX
1000:3f33  8d8600f8             LEA AX,[BP + 0xf800]
1000:3f37  16                   PUSH SS
1000:3f38  50                   PUSH AX
1000:3f39  ffb6f2ee             PUSH word ptr [BP + 0xeef2]
1000:3f3d  ffb6f0ee             PUSH word ptr [BP + 0xeef0]
1000:3f41  e826d1               CALL 0x1000:106a
1000:3f44  83c40a               ADD SP,0xa
1000:3f47  0bc0                 OR AX,AX
1000:3f49  7504                 JNZ 0x1000:3f4f
1000:3f4b  8986e4ee             MOV word ptr [BP + 0xeee4],AX
1000:3f4f  ff86e6ee             INC word ptr [BP + 0xeee6]
1000:3f53  83bee6ee02           CMP word ptr [BP + 0xeee6],0x2
1000:3f58  7d17                 JGE 0x1000:3f71
1000:3f5a  83bee6ee00           CMP word ptr [BP + 0xeee6],0x0
1000:3f5f  7491                 JZ 0x1000:3ef2
1000:3f61  8d8600f8             LEA AX,[BP + 0xf800]
1000:3f65  16                   PUSH SS
1000:3f66  50                   PUSH AX
1000:3f67  680001               PUSH 0x100
1000:3f6a  9aac007010           CALLF 0x1070:00ac
1000:3f6f  eb8f                 JMP 0x1000:3f00
1000:3f71  8d86fcf0             LEA AX,[BP + 0xf0fc]
1000:3f75  16                   PUSH SS
1000:3f76  50                   PUSH AX
1000:3f77  680401               PUSH 0x104
1000:3f7a  9aac007010           CALLF 0x1070:00ac
1000:3f7f  8d86f8ef             LEA AX,[BP + 0xeff8]
1000:3f83  16                   PUSH SS
1000:3f84  50                   PUSH AX
1000:3f85  680401               PUSH 0x104
1000:3f88  9ab0007010           CALLF 0x1070:00b0
1000:3f8d  8d86f4ee             LEA AX,[BP + 0xeef4]
1000:3f91  16                   PUSH SS
1000:3f92  50                   PUSH AX
1000:3f93  8d86f8ef             LEA AX,[BP + 0xeff8]
1000:3f97  16                   PUSH SS
1000:3f98  50                   PUSH AX
1000:3f99  9a6c007010           CALLF 0x1070:006c
1000:3f9e  8d86f4ee             LEA AX,[BP + 0xeef4]
1000:3fa2  16                   PUSH SS
1000:3fa3  50                   PUSH AX
1000:3fa4  680010               PUSH 0x1000
1000:3fa7  6898ad               PUSH -0x5268
1000:3faa  9a70007010           CALLF 0x1070:0070
1000:3faf  833ed00301           CMP word ptr [0x3d0],0x1
1000:3fb4  7575                 JNZ 0x1000:402b
1000:3fb6  6a00                 PUSH 0x0
1000:3fb8  680401               PUSH 0x104
1000:3fbb  ff36be06             PUSH word ptr [0x6be]
1000:3fbf  ff36bc06             PUSH word ptr [0x6bc]
1000:3fc3  6a00                 PUSH 0x0
1000:3fc5  6a02                 PUSH 0x2
1000:3fc7  6a00                 PUSH 0x0
1000:3fc9  6a02                 PUSH 0x2
1000:3fcb  ff361207             PUSH word ptr [0x712]
1000:3fcf  ff361007             PUSH word ptr [0x710]
1000:3fd3  9a18aa0010           CALLF 0x1000:aa18
1000:3fd8  83c414               ADD SP,0x14
1000:3fdb  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:3fdf  16                   PUSH SS
1000:3fe0  50                   PUSH AX
1000:3fe1  ff36be06             PUSH word ptr [0x6be]
1000:3fe5  ff36bc06             PUSH word ptr [0x6bc]
1000:3fe9  9a6c007010           CALLF 0x1070:006c
1000:3fee  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:3ff2  16                   PUSH SS
1000:3ff3  50                   PUSH AX
1000:3ff4  680010               PUSH 0x1000
1000:3ff7  682cad               PUSH -0x52d4
1000:3ffa  9a70007010           CALLF 0x1070:0070
1000:3fff  ffb6f2ee             PUSH word ptr [BP + 0xeef2]
1000:4003  ffb6f0ee             PUSH word ptr [BP + 0xeef0]
1000:4007  9a74007010           CALLF 0x1070:0074
1000:400c  50                   PUSH AX
1000:400d  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:4011  16                   PUSH SS
1000:4012  50                   PUSH AX
1000:4013  ffb6f2ee             PUSH word ptr [BP + 0xeef2]
1000:4017  ffb6f0ee             PUSH word ptr [BP + 0xeef0]
1000:401b  e84cd0               CALL 0x1000:106a
1000:401e  83c40a               ADD SP,0xa
1000:4021  0bc0                 OR AX,AX
1000:4023  7519                 JNZ 0x1000:403e
1000:4025  8986e4ee             MOV word ptr [BP + 0xeee4],AX
1000:4029  eb13                 JMP 0x1000:403e
1000:402b  ff36be06             PUSH word ptr [0x6be]
1000:402f  ff36bc06             PUSH word ptr [0x6bc]
1000:4033  8d86f8ef             LEA AX,[BP + 0xeff8]
1000:4037  16                   PUSH SS
1000:4038  50                   PUSH AX
1000:4039  9a6c007010           CALLF 0x1070:006c
1000:403e  83bee4ee00           CMP word ptr [BP + 0xeee4],0x0
1000:4043  7410                 JZ 0x1000:4055
1000:4045  c49ef0ee             LES BX,[BP + 0xeef0]
1000:4049  26803f00             CMP byte ptr ES:[BX],0x0
1000:404d  7406                 JZ 0x1000:4055
1000:404f  ff06ae07             INC word ptr [0x7ae]
1000:4053  eb18                 JMP 0x1000:406d
1000:4055  8b1eae07             MOV BX,word ptr [0x7ae]
1000:4059  c1e302               SHL BX,0x2
1000:405c  c436d406             LES SI,[0x6d4]
1000:4060  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4064  26ff30               PUSH word ptr ES:[BX + SI]
1000:4067  e89cd5               CALL 0x1000:1606
1000:406a  83c404               ADD SP,0x4
1000:406d  ff7606               PUSH word ptr [BP + 0x6]
1000:4070  ff7604               PUSH word ptr [BP + 0x4]
1000:4073  6a00                 PUSH 0x0
1000:4075  9a64007010           CALLF 0x1070:0064
1000:407a  8986e0ee             MOV word ptr [BP + 0xeee0],AX
1000:407e  40                   INC AX
1000:407f  7547                 JNZ 0x1000:40c8
1000:4081  680001               PUSH 0x100
1000:4084  8d8600f8             LEA AX,[BP + 0xf800]
1000:4088  16                   PUSH SS
1000:4089  50                   PUSH AX
1000:408a  6a03                 PUSH 0x3
1000:408c  ff368e07             PUSH word ptr [0x78e]
1000:4090  e8155c               CALL 0x1000:9ca8
1000:4093  83c40a               ADD SP,0xa
1000:4096  680001               PUSH 0x100
1000:4099  8d8600f6             LEA AX,[BP + 0xf600]
1000:409d  16                   PUSH SS
1000:409e  50                   PUSH AX
1000:409f  6a02                 PUSH 0x2
1000:40a1  ff368e07             PUSH word ptr [0x78e]
1000:40a5  e8005c               CALL 0x1000:9ca8
1000:40a8  83c40a               ADD SP,0xa
1000:40ab  ff36d603             PUSH word ptr [0x3d6]
1000:40af  8d8600f8             LEA AX,[BP + 0xf800]
1000:40b3  16                   PUSH SS
1000:40b4  50                   PUSH AX
1000:40b5  8d8600f6             LEA AX,[BP + 0xf600]
1000:40b9  16                   PUSH SS
1000:40ba  50                   PUSH AX
1000:40bb  6a00                 PUSH 0x0
1000:40bd  9a08017010           CALLF 0x1070:0108
1000:40c2  b80100               MOV AX,0x1
1000:40c5  e9e522               JMP 0x1000:63ad
1000:40c8  c786eeee0100         MOV word ptr [BP + 0xeeee],0x1
1000:40ce  6a00                 PUSH 0x0
1000:40d0  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:40d4  680001               PUSH 0x100
1000:40d7  8d8600f8             LEA AX,[BP + 0xf800]
1000:40db  16                   PUSH SS
1000:40dc  50                   PUSH AX
1000:40dd  e8d222               CALL 0x1000:63b2
1000:40e0  83c40a               ADD SP,0xa
1000:40e3  80be04f820           CMP byte ptr [BP + 0xf804],0x20
1000:40e8  7506                 JNZ 0x1000:40f0
1000:40ea  c7069e060100         MOV word ptr [0x69e],0x1
1000:40f0  ff06ee03             INC word ptr [0x3ee]
1000:40f4  c68604f800           MOV byte ptr [BP + 0xf804],0x0
1000:40f9  8d8600f8             LEA AX,[BP + 0xf800]
1000:40fd  16                   PUSH SS
1000:40fe  50                   PUSH AX
1000:40ff  680010               PUSH 0x1000
1000:4102  68a0ad               PUSH -0x5260
1000:4105  9acc017010           CALLF 0x1070:01cc
1000:410a  0bc0                 OR AX,AX
1000:410c  7403                 JZ 0x1000:4111
1000:410e  e92601               JMP 0x1000:4237
1000:4111  6a00                 PUSH 0x0
1000:4113  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:4117  680001               PUSH 0x100
1000:411a  8d8600f8             LEA AX,[BP + 0xf800]
1000:411e  16                   PUSH SS
1000:411f  50                   PUSH AX
1000:4120  e88f22               CALL 0x1000:63b2
1000:4123  83c40a               ADD SP,0xa
1000:4126  c68606f800           MOV byte ptr [BP + 0xf806],0x0
1000:412b  8d8600f8             LEA AX,[BP + 0xf800]
1000:412f  16                   PUSH SS
1000:4130  50                   PUSH AX
1000:4131  680010               PUSH 0x1000
1000:4134  68a6ad               PUSH -0x525a
1000:4137  9acc017010           CALLF 0x1070:01cc
1000:413c  0bc0                 OR AX,AX
1000:413e  7407                 JZ 0x1000:4147
1000:4140  80be00f800           CMP byte ptr [BP + 0xf800],0x0
1000:4145  75ca                 JNZ 0x1000:4111
1000:4147  80be00f800           CMP byte ptr [BP + 0xf800],0x0
1000:414c  7503                 JNZ 0x1000:4151
1000:414e  e9e600               JMP 0x1000:4237
1000:4151  c786eeee0000         MOV word ptr [BP + 0xeeee],0x0
1000:4157  ff36dc06             PUSH word ptr [0x6dc]
1000:415b  ff36da06             PUSH word ptr [0x6da]
1000:415f  8d8607f8             LEA AX,[BP + 0xf807]
1000:4163  16                   PUSH SS
1000:4164  50                   PUSH AX
1000:4165  9a6c007010           CALLF 0x1070:006c
1000:416a  ff36dc06             PUSH word ptr [0x6dc]
1000:416e  ff36da06             PUSH word ptr [0x6da]
1000:4172  9a74007010           CALLF 0x1070:0074
1000:4177  8986e6ee             MOV word ptr [BP + 0xeee6],AX
1000:417b  3d0d00               CMP AX,0xd
1000:417e  7e29                 JLE 0x1000:41a9
1000:4180  0306da06             ADD AX,word ptr [0x6da]
1000:4184  8b16dc06             MOV DX,word ptr [0x6dc]
1000:4188  2d0d00               SUB AX,0xd
1000:418b  52                   PUSH DX
1000:418c  50                   PUSH AX
1000:418d  680010               PUSH 0x1000
1000:4190  68aead               PUSH -0x5252
1000:4193  9ad0017010           CALLF 0x1070:01d0
1000:4198  0bc0                 OR AX,AX
1000:419a  750d                 JNZ 0x1000:41a9
1000:419c  c41eda06             LES BX,[0x6da]
1000:41a0  8bb6e6ee             MOV SI,word ptr [BP + 0xeee6]
1000:41a4  26c640f300           MOV byte ptr ES:[BX + SI + -0xd],0x0
1000:41a9  ff36dc06             PUSH word ptr [0x6dc]
1000:41ad  ff36da06             PUSH word ptr [0x6da]
1000:41b1  9a74007010           CALLF 0x1070:0074
1000:41b6  8986e6ee             MOV word ptr [BP + 0xeee6],AX
1000:41ba  3d0800               CMP AX,0x8
1000:41bd  7e29                 JLE 0x1000:41e8
1000:41bf  0306da06             ADD AX,word ptr [0x6da]
1000:41c3  8b16dc06             MOV DX,word ptr [0x6dc]
1000:41c7  2d0800               SUB AX,0x8
1000:41ca  52                   PUSH DX
1000:41cb  50                   PUSH AX
1000:41cc  680010               PUSH 0x1000
1000:41cf  68bcad               PUSH -0x5244
1000:41d2  9ad0017010           CALLF 0x1070:01d0
1000:41d7  0bc0                 OR AX,AX
1000:41d9  750d                 JNZ 0x1000:41e8
1000:41db  c41eda06             LES BX,[0x6da]
1000:41df  8bb6e6ee             MOV SI,word ptr [BP + 0xeee6]
1000:41e3  26c640f800           MOV byte ptr ES:[BX + SI + -0x8],0x0
1000:41e8  a18606               MOV AX,[0x686]
1000:41eb  0b068406             OR AX,word ptr [0x684]
1000:41ef  7546                 JNZ 0x1000:4237
1000:41f1  680001               PUSH 0x100
1000:41f4  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:41f8  16                   PUSH SS
1000:41f9  50                   PUSH AX
1000:41fa  6a19                 PUSH 0x19
1000:41fc  ff368e07             PUSH word ptr [0x78e]
1000:4200  e8a55a               CALL 0x1000:9ca8
1000:4203  83c40a               ADD SP,0xa
1000:4206  ff36dc06             PUSH word ptr [0x6dc]
1000:420a  ff36da06             PUSH word ptr [0x6da]
1000:420e  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4212  16                   PUSH SS
1000:4213  50                   PUSH AX
1000:4214  680010               PUSH 0x1000
1000:4217  68c6ad               PUSH -0x523a
1000:421a  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:421e  16                   PUSH SS
1000:421f  50                   PUSH AX
1000:4220  9ac8017010           CALLF 0x1070:01c8
1000:4225  83c410               ADD SP,0x10
1000:4228  ff36d603             PUSH word ptr [0x3d6]
1000:422c  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:4230  16                   PUSH SS
1000:4231  50                   PUSH AX
1000:4232  9a38017010           CALLF 0x1070:0138
1000:4237  83beeeee00           CMP word ptr [BP + 0xeeee],0x0
1000:423c  7503                 JNZ 0x1000:4241
1000:423e  e94221               JMP 0x1000:6383
1000:4241  680001               PUSH 0x100
1000:4244  8d8600f8             LEA AX,[BP + 0xf800]
1000:4248  16                   PUSH SS
1000:4249  50                   PUSH AX
1000:424a  6a04                 PUSH 0x4
1000:424c  ff368e07             PUSH word ptr [0x78e]
1000:4250  e8555a               CALL 0x1000:9ca8
1000:4253  83c40a               ADD SP,0xa
1000:4256  680001               PUSH 0x100
1000:4259  8d8600f6             LEA AX,[BP + 0xf600]
1000:425d  16                   PUSH SS
1000:425e  50                   PUSH AX
1000:425f  6a02                 PUSH 0x2
1000:4261  ff368e07             PUSH word ptr [0x78e]
1000:4265  e8405a               CALL 0x1000:9ca8
1000:4268  83c40a               ADD SP,0xa
1000:426b  ff36d603             PUSH word ptr [0x3d6]
1000:426f  8d8600f8             LEA AX,[BP + 0xf800]
1000:4273  16                   PUSH SS
1000:4274  50                   PUSH AX
1000:4275  8d8600f6             LEA AX,[BP + 0xf600]
1000:4279  16                   PUSH SS
1000:427a  50                   PUSH AX
1000:427b  6a00                 PUSH 0x0
1000:427d  9a08017010           CALLF 0x1070:0108
1000:4282  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:4286  9a54007010           CALLF 0x1070:0054
1000:428b  e934fe               JMP 0x1000:40c2
1000:428e  c786ecee0100         MOV word ptr [BP + 0xeeec],0x1
1000:4294  6a04                 PUSH 0x4
1000:4296  680010               PUSH 0x1000
1000:4299  68a0ad               PUSH -0x5260
1000:429c  8d8e00f8             LEA CX,[BP + 0xf800]
1000:42a0  16                   PUSH SS
1000:42a1  51                   PUSH CX
1000:42a2  e8c5cd               CALL 0x1000:106a
1000:42a5  83c40a               ADD SP,0xa
1000:42a8  0bc0                 OR AX,AX
1000:42aa  754a                 JNZ 0x1000:42f6
1000:42ac  8d8600f8             LEA AX,[BP + 0xf800]
1000:42b0  16                   PUSH SS
1000:42b1  50                   PUSH AX
1000:42b2  9a74007010           CALLF 0x1070:0074
1000:42b7  99                   CWD
1000:42b8  8bc8                 MOV CX,AX
1000:42ba  a1ca06               MOV AX,[0x6ca]
1000:42bd  8bda                 MOV BX,DX
1000:42bf  99                   CWD
1000:42c0  2bc1                 SUB AX,CX
1000:42c2  1bd3                 SBB DX,BX
1000:42c4  0306c803             ADD AX,word ptr [0x3c8]
1000:42c8  1316ca03             ADC DX,word ptr [0x3ca]
1000:42cc  2d0100               SUB AX,0x1
1000:42cf  83da00               SBB DX,0x0
1000:42d2  a3a406               MOV [0x6a4],AX
1000:42d5  8916a606             MOV word ptr [0x6a6],DX
1000:42d9  ff06ee03             INC word ptr [0x3ee]
1000:42dd  80be04f820           CMP byte ptr [BP + 0xf804],0x20
1000:42e2  7509                 JNZ 0x1000:42ed
1000:42e4  c7069e060100         MOV word ptr [0x69e],0x1
1000:42ea  e9b500               JMP 0x1000:43a2
1000:42ed  c7069e060000         MOV word ptr [0x69e],0x0
1000:42f3  e9ac00               JMP 0x1000:43a2
1000:42f6  6a0f                 PUSH 0xf
1000:42f8  680010               PUSH 0x1000
1000:42fb  68ccad               PUSH -0x5234
1000:42fe  8d8600f8             LEA AX,[BP + 0xf800]
1000:4302  16                   PUSH SS
1000:4303  50                   PUSH AX
1000:4304  e863cd               CALL 0x1000:106a
1000:4307  83c40a               ADD SP,0xa
1000:430a  0bc0                 OR AX,AX
1000:430c  7507                 JNZ 0x1000:4315
1000:430e  1e                   PUSH DS
1000:430f  68fe03               PUSH 0x3fe
1000:4312  e98200               JMP 0x1000:4397
1000:4315  6a0e                 PUSH 0xe
1000:4317  680010               PUSH 0x1000
1000:431a  68dcad               PUSH -0x5224
1000:431d  8d8600f8             LEA AX,[BP + 0xf800]
1000:4321  16                   PUSH SS
1000:4322  50                   PUSH AX
1000:4323  e844cd               CALL 0x1000:106a
1000:4326  83c40a               ADD SP,0xa
1000:4329  0bc0                 OR AX,AX
1000:432b  750a                 JNZ 0x1000:4337
1000:432d  1e                   PUSH DS
1000:432e  687e04               PUSH 0x47e
1000:4331  8d860ef8             LEA AX,[BP + 0xf80e]
1000:4335  eb64                 JMP 0x1000:439b
1000:4337  6a09                 PUSH 0x9
1000:4339  680010               PUSH 0x1000
1000:433c  68ecad               PUSH -0x5214
1000:433f  8d8600f8             LEA AX,[BP + 0xf800]
1000:4343  16                   PUSH SS
1000:4344  50                   PUSH AX
1000:4345  e822cd               CALL 0x1000:106a
1000:4348  83c40a               ADD SP,0xa
1000:434b  0bc0                 OR AX,AX
1000:434d  750a                 JNZ 0x1000:4359
1000:434f  1e                   PUSH DS
1000:4350  68fe04               PUSH 0x4fe
1000:4353  8d8609f8             LEA AX,[BP + 0xf809]
1000:4357  eb42                 JMP 0x1000:439b
1000:4359  6a10                 PUSH 0x10
1000:435b  680010               PUSH 0x1000
1000:435e  68f6ad               PUSH -0x520a
1000:4361  8d8600f8             LEA AX,[BP + 0xf800]
1000:4365  16                   PUSH SS
1000:4366  50                   PUSH AX
1000:4367  e800cd               CALL 0x1000:106a
1000:436a  83c40a               ADD SP,0xa
1000:436d  0bc0                 OR AX,AX
1000:436f  750a                 JNZ 0x1000:437b
1000:4371  1e                   PUSH DS
1000:4372  687e05               PUSH 0x57e
1000:4375  8d8610f8             LEA AX,[BP + 0xf810]
1000:4379  eb20                 JMP 0x1000:439b
1000:437b  6a0f                 PUSH 0xf
1000:437d  680010               PUSH 0x1000
1000:4380  6808ae               PUSH -0x51f8
1000:4383  8d8600f8             LEA AX,[BP + 0xf800]
1000:4387  16                   PUSH SS
1000:4388  50                   PUSH AX
1000:4389  e8decc               CALL 0x1000:106a
1000:438c  83c40a               ADD SP,0xa
1000:438f  0bc0                 OR AX,AX
1000:4391  750f                 JNZ 0x1000:43a2
1000:4393  1e                   PUSH DS
1000:4394  68fe05               PUSH 0x5fe
1000:4397  8d860ff8             LEA AX,[BP + 0xf80f]
1000:439b  16                   PUSH SS
1000:439c  50                   PUSH AX
1000:439d  9a6c007010           CALLF 0x1070:006c
1000:43a2  680010               PUSH 0x1000
1000:43a5  6818ae               PUSH -0x51e8
1000:43a8  8d8600f8             LEA AX,[BP + 0xf800]
1000:43ac  16                   PUSH SS
1000:43ad  50                   PUSH AX
1000:43ae  e873cc               CALL 0x1000:1024
1000:43b1  83c408               ADD SP,0x8
1000:43b4  0bc0                 OR AX,AX
1000:43b6  7559                 JNZ 0x1000:4411
1000:43b8  3986d6ee             CMP word ptr [BP + 0xeed6],AX
1000:43bc  7553                 JNZ 0x1000:4411
1000:43be  833ed00301           CMP word ptr [0x3d0],0x1
1000:43c3  754c                 JNZ 0x1000:4411
1000:43c5  c786d6ee0100         MOV word ptr [BP + 0xeed6],0x1
1000:43cb  680020               PUSH 0x2000
1000:43ce  6a01                 PUSH 0x1
1000:43d0  50                   PUSH AX
1000:43d1  50                   PUSH AX
1000:43d2  50                   PUSH AX
1000:43d3  50                   PUSH AX
1000:43d4  50                   PUSH AX
1000:43d5  6a03                 PUSH 0x3
1000:43d7  50                   PUSH AX
1000:43d8  6a06                 PUSH 0x6
1000:43da  ff364607             PUSH word ptr [0x746]
1000:43de  ff364407             PUSH word ptr [0x744]
1000:43e2  9a18aa0010           CALLF 0x1000:aa18
1000:43e7  83c418               ADD SP,0x18
1000:43ea  8986ceec             MOV word ptr [BP + 0xecce],AX
1000:43ee  8996d0ec             MOV word ptr [BP + 0xecd0],DX
1000:43f2  0bd0                 OR DX,AX
1000:43f4  744d                 JZ 0x1000:4443
1000:43f6  6a00                 PUSH 0x0
1000:43f8  50                   PUSH AX
1000:43f9  6a00                 PUSH 0x0
1000:43fb  6a01                 PUSH 0x1
1000:43fd  6a00                 PUSH 0x0
1000:43ff  6a00                 PUSH 0x0
1000:4401  ff365607             PUSH word ptr [0x756]
1000:4405  ff365407             PUSH word ptr [0x754]
1000:4409  9a18aa0010           CALLF 0x1000:aa18
1000:440e  83c410               ADD SP,0x10
1000:4411  680010               PUSH 0x1000
1000:4414  682cae               PUSH -0x51d4
1000:4417  8d8600f8             LEA AX,[BP + 0xf800]
1000:441b  16                   PUSH SS
1000:441c  50                   PUSH AX
1000:441d  e804cc               CALL 0x1000:1024
1000:4420  83c408               ADD SP,0x8
1000:4423  0bc0                 OR AX,AX
1000:4425  7557                 JNZ 0x1000:447e
1000:4427  c786eaee0100         MOV word ptr [BP + 0xeeea],0x1
1000:442d  50                   PUSH AX
1000:442e  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:4432  680001               PUSH 0x100
1000:4435  8d8600f8             LEA AX,[BP + 0xf800]
1000:4439  16                   PUSH SS
1000:443a  50                   PUSH AX
1000:443b  e8741f               CALL 0x1000:63b2
1000:443e  83c40a               ADD SP,0xa
1000:4441  eb41                 JMP 0x1000:4484
1000:4443  680001               PUSH 0x100
1000:4446  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:444a  16                   PUSH SS
1000:444b  50                   PUSH AX
1000:444c  6a19                 PUSH 0x19
1000:444e  ff368e07             PUSH word ptr [0x78e]
1000:4452  e85358               CALL 0x1000:9ca8
1000:4455  83c40a               ADD SP,0xa
1000:4458  680001               PUSH 0x100
1000:445b  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:445f  16                   PUSH SS
1000:4460  50                   PUSH AX
1000:4461  6a43                 PUSH 0x43
1000:4463  ff368e07             PUSH word ptr [0x78e]
1000:4467  e83e58               CALL 0x1000:9ca8
1000:446a  83c40a               ADD SP,0xa
1000:446d  ff36d603             PUSH word ptr [0x3d6]
1000:4471  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4475  16                   PUSH SS
1000:4476  50                   PUSH AX
1000:4477  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:447b  e9fbfd               JMP 0x1000:4279
1000:447e  c786eaee0000         MOV word ptr [BP + 0xeeea],0x0
1000:4484  680010               PUSH 0x1000
1000:4487  683eae               PUSH -0x51c2
1000:448a  8d8600f8             LEA AX,[BP + 0xf800]
1000:448e  16                   PUSH SS
1000:448f  50                   PUSH AX
1000:4490  e891cb               CALL 0x1000:1024
1000:4493  83c408               ADD SP,0x8
1000:4496  0bc0                 OR AX,AX
1000:4498  751c                 JNZ 0x1000:44b6
1000:449a  c786e8ee0100         MOV word ptr [BP + 0xeee8],0x1
1000:44a0  50                   PUSH AX
1000:44a1  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:44a5  680001               PUSH 0x100
1000:44a8  8d8600f8             LEA AX,[BP + 0xf800]
1000:44ac  16                   PUSH SS
1000:44ad  50                   PUSH AX
1000:44ae  e8011f               CALL 0x1000:63b2
1000:44b1  83c40a               ADD SP,0xa
1000:44b4  eb06                 JMP 0x1000:44bc
1000:44b6  c786e8ee0000         MOV word ptr [BP + 0xeee8],0x0
1000:44bc  6a0b                 PUSH 0xb
1000:44be  680010               PUSH 0x1000
1000:44c1  685aae               PUSH -0x51a6
1000:44c4  8d8600f8             LEA AX,[BP + 0xf800]
1000:44c8  16                   PUSH SS
1000:44c9  50                   PUSH AX
1000:44ca  e89dcb               CALL 0x1000:106a
1000:44cd  83c40a               ADD SP,0xa
1000:44d0  0bc0                 OR AX,AX
1000:44d2  7433                 JZ 0x1000:4507
1000:44d4  6a0c                 PUSH 0xc
1000:44d6  680010               PUSH 0x1000
1000:44d9  6866ae               PUSH -0x519a
1000:44dc  8d8600f8             LEA AX,[BP + 0xf800]
1000:44e0  16                   PUSH SS
1000:44e1  50                   PUSH AX
1000:44e2  e885cb               CALL 0x1000:106a
1000:44e5  83c40a               ADD SP,0xa
1000:44e8  0bc0                 OR AX,AX
1000:44ea  741b                 JZ 0x1000:4507
1000:44ec  6a10                 PUSH 0x10
1000:44ee  680010               PUSH 0x1000
1000:44f1  6874ae               PUSH -0x518c
1000:44f4  8d8600f8             LEA AX,[BP + 0xf800]
1000:44f8  16                   PUSH SS
1000:44f9  50                   PUSH AX
1000:44fa  e86dcb               CALL 0x1000:106a
1000:44fd  83c40a               ADD SP,0xa
1000:4500  0bc0                 OR AX,AX
1000:4502  7403                 JZ 0x1000:4507
1000:4504  e9d306               JMP 0x1000:4bda
1000:4507  c786ceec0000         MOV word ptr [BP + 0xecce],0x0
1000:450d  80be00f853           CMP byte ptr [BP + 0xf800],0x53
1000:4512  7514                 JNZ 0x1000:4528
1000:4514  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4518  16                   PUSH SS
1000:4519  50                   PUSH AX
1000:451a  8d860cf8             LEA AX,[BP + 0xf80c]
1000:451e  16                   PUSH SS
1000:451f  50                   PUSH AX
1000:4520  9a6c007010           CALLF 0x1070:006c
1000:4525  e9dd00               JMP 0x1000:4605
1000:4528  80be05f843           CMP byte ptr [BP + 0xf805],0x43
1000:452d  750c                 JNZ 0x1000:453b
1000:452f  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4533  16                   PUSH SS
1000:4534  50                   PUSH AX
1000:4535  8d860bf8             LEA AX,[BP + 0xf80b]
1000:4539  ebe3                 JMP 0x1000:451e
1000:453b  8d8ed2ec             LEA CX,[BP + 0xecd2]
1000:453f  16                   PUSH SS
1000:4540  51                   PUSH CX
1000:4541  8d9610f8             LEA DX,[BP + 0xf810]
1000:4545  16                   PUSH SS
1000:4546  52                   PUSH DX
1000:4547  9a6c007010           CALLF 0x1070:006c
1000:454c  c786ceec0100         MOV word ptr [BP + 0xecce],0x1
1000:4552  833ef40300           CMP word ptr [0x3f4],0x0
1000:4557  7503                 JNZ 0x1000:455c
1000:4559  e9a900               JMP 0x1000:4605
1000:455c  8d86caec             LEA AX,[BP + 0xecca]
1000:4560  16                   PUSH SS
1000:4561  50                   PUSH AX
1000:4562  6a00                 PUSH 0x0
1000:4564  6a3f                 PUSH 0x3f
1000:4566  6a00                 PUSH 0x0
1000:4568  6a00                 PUSH 0x0
1000:456a  ff369a00             PUSH word ptr [0x9a]
1000:456e  ff369800             PUSH word ptr [0x98]
1000:4572  680080               PUSH -0x8000
1000:4575  6a02                 PUSH 0x2
1000:4577  6a00                 PUSH 0x0
1000:4579  6a05                 PUSH 0x5
1000:457b  6a00                 PUSH 0x0
1000:457d  6a09                 PUSH 0x9
1000:457f  ff362607             PUSH word ptr [0x726]
1000:4583  ff362407             PUSH word ptr [0x724]
1000:4587  9a18aa0010           CALLF 0x1000:aa18
1000:458c  83c420               ADD SP,0x20
1000:458f  0bd0                 OR DX,AX
1000:4591  7572                 JNZ 0x1000:4605
1000:4593  c786c2ec0001         MOV word ptr [BP + 0xecc2],0x100
1000:4599  c786c4ec0000         MOV word ptr [BP + 0xecc4],0x0
1000:459f  8d86c2ec             LEA AX,[BP + 0xecc2]
1000:45a3  16                   PUSH SS
1000:45a4  50                   PUSH AX
1000:45a5  8d86c2eb             LEA AX,[BP + 0xebc2]
1000:45a9  16                   PUSH SS
1000:45aa  50                   PUSH AX
1000:45ab  8d86c6ec             LEA AX,[BP + 0xecc6]
1000:45af  16                   PUSH SS
1000:45b0  50                   PUSH AX
1000:45b1  6a00                 PUSH 0x0
1000:45b3  6a00                 PUSH 0x0
1000:45b5  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:45b9  16                   PUSH SS
1000:45ba  50                   PUSH AX
1000:45bb  ffb6ccec             PUSH word ptr [BP + 0xeccc]
1000:45bf  ffb6caec             PUSH word ptr [BP + 0xecca]
1000:45c3  6a00                 PUSH 0x0
1000:45c5  6a06                 PUSH 0x6
1000:45c7  6a00                 PUSH 0x0
1000:45c9  6a1f                 PUSH 0x1f
1000:45cb  ff364207             PUSH word ptr [0x742]
1000:45cf  ff364007             PUSH word ptr [0x740]
1000:45d3  9a18aa0010           CALLF 0x1000:aa18
1000:45d8  83c424               ADD SP,0x24
1000:45db  0bd0                 OR DX,AX
1000:45dd  7506                 JNZ 0x1000:45e5
1000:45df  c786ceec0000         MOV word ptr [BP + 0xecce],0x0
1000:45e5  ffb6ccec             PUSH word ptr [BP + 0xeccc]
1000:45e9  ffb6caec             PUSH word ptr [BP + 0xecca]
1000:45ed  6a00                 PUSH 0x0
1000:45ef  6a01                 PUSH 0x1
1000:45f1  6a00                 PUSH 0x0
1000:45f3  6a00                 PUSH 0x0
1000:45f5  ff362e07             PUSH word ptr [0x72e]
1000:45f9  ff362c07             PUSH word ptr [0x72c]
1000:45fd  9a18aa0010           CALLF 0x1000:aa18
1000:4602  83c410               ADD SP,0x10
1000:4605  6a00                 PUSH 0x0
1000:4607  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:460b  680001               PUSH 0x100
1000:460e  8d8600f8             LEA AX,[BP + 0xf800]
1000:4612  16                   PUSH SS
1000:4613  50                   PUSH AX
1000:4614  e89b1d               CALL 0x1000:63b2
1000:4617  83c40a               ADD SP,0xa
1000:461a  c686d2ed00           MOV byte ptr [BP + 0xedd2],0x0
1000:461f  6a0d                 PUSH 0xd
1000:4621  680010               PUSH 0x1000
1000:4624  6886ae               PUSH -0x517a
1000:4627  8d8600f8             LEA AX,[BP + 0xf800]
1000:462b  16                   PUSH SS
1000:462c  50                   PUSH AX
1000:462d  e83aca               CALL 0x1000:106a
1000:4630  83c40a               ADD SP,0xa
1000:4633  0bc0                 OR AX,AX
1000:4635  7519                 JNZ 0x1000:4650
1000:4637  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:463b  16                   PUSH SS
1000:463c  50                   PUSH AX
1000:463d  8d860df8             LEA AX,[BP + 0xf80d]
1000:4641  16                   PUSH SS
1000:4642  50                   PUSH AX
1000:4643  9a6c007010           CALLF 0x1070:006c
1000:4648  c706b0070100         MOV word ptr [0x7b0],0x1
1000:464e  eb06                 JMP 0x1000:4656
1000:4650  c786ecee0000         MOV word ptr [BP + 0xeeec],0x0
1000:4656  6a02                 PUSH 0x2
1000:4658  680010               PUSH 0x1000
1000:465b  6894ae               PUSH -0x516c
1000:465e  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4662  16                   PUSH SS
1000:4663  50                   PUSH AX
1000:4664  e803ca               CALL 0x1000:106a
1000:4667  83c40a               ADD SP,0xa
1000:466a  0bc0                 OR AX,AX
1000:466c  750a                 JNZ 0x1000:4678
1000:466e  83bedaee02           CMP word ptr [BP + 0xeeda],0x2
1000:4673  7503                 JNZ 0x1000:4678
1000:4675  e9041d               JMP 0x1000:637c
1000:4678  6a02                 PUSH 0x2
1000:467a  680010               PUSH 0x1000
1000:467d  6898ae               PUSH -0x5168
1000:4680  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4684  16                   PUSH SS
1000:4685  50                   PUSH AX
1000:4686  e8e1c9               CALL 0x1000:106a
1000:4689  83c40a               ADD SP,0xa
1000:468c  0bc0                 OR AX,AX
1000:468e  750a                 JNZ 0x1000:469a
1000:4690  83bed8ee02           CMP word ptr [BP + 0xeed8],0x2
1000:4695  7503                 JNZ 0x1000:469a
1000:4697  e9e21c               JMP 0x1000:637c
1000:469a  83beceec00           CMP word ptr [BP + 0xecce],0x0
1000:469f  7407                 JZ 0x1000:46a8
1000:46a1  80bed2ed00           CMP byte ptr [BP + 0xedd2],0x0
1000:46a6  7412                 JZ 0x1000:46ba
1000:46a8  6a00                 PUSH 0x0
1000:46aa  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:46ae  16                   PUSH SS
1000:46af  50                   PUSH AX
1000:46b0  e89153               CALL 0x1000:9a44
1000:46b3  83c406               ADD SP,0x6
1000:46b6  0bc0                 OR AX,AX
1000:46b8  7403                 JZ 0x1000:46bd
1000:46ba  e9bf1c               JMP 0x1000:637c
1000:46bd  8d8600f6             LEA AX,[BP + 0xf600]
1000:46c1  16                   PUSH SS
1000:46c2  50                   PUSH AX
1000:46c3  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:46c7  16                   PUSH SS
1000:46c8  50                   PUSH AX
1000:46c9  9a6c007010           CALLF 0x1070:006c
1000:46ce  8d8600f6             LEA AX,[BP + 0xf600]
1000:46d2  16                   PUSH SS
1000:46d3  50                   PUSH AX
1000:46d4  9a74007010           CALLF 0x1070:0074
1000:46d9  8bf0                 MOV SI,AX
1000:46db  8d82fff5             LEA AX,[BP + SI + 0xf5ff]
1000:46df  8986f0ee             MOV word ptr [BP + 0xeef0],AX
1000:46e3  8c96f2ee             MOV word ptr [BP + 0xeef2],SS
1000:46e7  eb12                 JMP 0x1000:46fb
1000:46e9  c49ef0ee             LES BX,[BP + 0xeef0]
1000:46ed  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:46f1  7412                 JZ 0x1000:4705
1000:46f3  26c60700             MOV byte ptr ES:[BX],0x0
1000:46f7  ff8ef0ee             DEC word ptr [BP + 0xeef0]
1000:46fb  8d8600f6             LEA AX,[BP + 0xf600]
1000:46ff  3986f0ee             CMP word ptr [BP + 0xeef0],AX
1000:4703  77e4                 JA 0x1000:46e9
1000:4705  c49ef0ee             LES BX,[BP + 0xeef0]
1000:4709  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:470d  7504                 JNZ 0x1000:4713
1000:470f  26c60700             MOV byte ptr ES:[BX],0x0
1000:4713  8d8e00f6             LEA CX,[BP + 0xf600]
1000:4717  16                   PUSH SS
1000:4718  51                   PUSH CX
1000:4719  8d96fcf0             LEA DX,[BP + 0xf0fc]
1000:471d  16                   PUSH SS
1000:471e  52                   PUSH DX
1000:471f  9ad0017010           CALLF 0x1070:01d0
1000:4724  0bc0                 OR AX,AX
1000:4726  7444                 JZ 0x1000:476c
1000:4728  8d8600f6             LEA AX,[BP + 0xf600]
1000:472c  16                   PUSH SS
1000:472d  50                   PUSH AX
1000:472e  8d86f8ef             LEA AX,[BP + 0xeff8]
1000:4732  16                   PUSH SS
1000:4733  50                   PUSH AX
1000:4734  9ad0017010           CALLF 0x1070:01d0
1000:4739  0bc0                 OR AX,AX
1000:473b  742f                 JZ 0x1000:476c
1000:473d  8d8600f6             LEA AX,[BP + 0xf600]
1000:4741  16                   PUSH SS
1000:4742  50                   PUSH AX
1000:4743  ff36be06             PUSH word ptr [0x6be]
1000:4747  ff36bc06             PUSH word ptr [0x6bc]
1000:474b  9ad0017010           CALLF 0x1070:01d0
1000:4750  0bc0                 OR AX,AX
1000:4752  7418                 JZ 0x1000:476c
1000:4754  8d8600f6             LEA AX,[BP + 0xf600]
1000:4758  16                   PUSH SS
1000:4759  50                   PUSH AX
1000:475a  8d86f4ee             LEA AX,[BP + 0xeef4]
1000:475e  16                   PUSH SS
1000:475f  50                   PUSH AX
1000:4760  9ad0017010           CALLF 0x1070:01d0
1000:4765  0bc0                 OR AX,AX
1000:4767  7403                 JZ 0x1000:476c
1000:4769  e93c02               JMP 0x1000:49a8
1000:476c  c786e4ee0000         MOV word ptr [BP + 0xeee4],0x0
1000:4772  eb04                 JMP 0x1000:4778
1000:4774  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:4778  a16c07               MOV AX,[0x76c]
1000:477b  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:477f  7d21                 JGE 0x1000:47a2
1000:4781  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4785  16                   PUSH SS
1000:4786  50                   PUSH AX
1000:4787  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:478b  c1e302               SHL BX,0x2
1000:478e  c436f206             LES SI,[0x6f2]
1000:4792  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4796  26ff30               PUSH word ptr ES:[BX + SI]
1000:4799  9ad0017010           CALLF 0x1070:01d0
1000:479e  0bc0                 OR AX,AX
1000:47a0  75d2                 JNZ 0x1000:4774
1000:47a2  a16c07               MOV AX,[0x76c]
1000:47a5  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:47a9  7d03                 JGE 0x1000:47ae
1000:47ab  e98e01               JMP 0x1000:493c
1000:47ae  681602               PUSH 0x216
1000:47b1  e865ce               CALL 0x1000:1619
1000:47b4  5b                   POP BX
1000:47b5  8b1e6c07             MOV BX,word ptr [0x76c]
1000:47b9  c1e302               SHL BX,0x2
1000:47bc  c436f206             LES SI,[0x6f2]
1000:47c0  268900               MOV word ptr ES:[BX + SI],AX
1000:47c3  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:47c7  8b1e6c07             MOV BX,word ptr [0x76c]
1000:47cb  c1e302               SHL BX,0x2
1000:47ce  c436f206             LES SI,[0x6f2]
1000:47d2  26c418               LES BX,ES:[BX + SI]
1000:47d5  8b86eaee             MOV AX,word ptr [BP + 0xeeea]
1000:47d9  2689870802           MOV word ptr ES:[BX + 0x208],AX
1000:47de  833e9e0600           CMP word ptr [0x69e],0x0
1000:47e3  741f                 JZ 0x1000:4804
1000:47e5  8b1e6c07             MOV BX,word ptr [0x76c]
1000:47e9  c1e302               SHL BX,0x2
1000:47ec  c436f206             LES SI,[0x6f2]
1000:47f0  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:47f4  26ff30               PUSH word ptr ES:[BX + SI]
1000:47f7  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:47fb  16                   PUSH SS
1000:47fc  50                   PUSH AX
1000:47fd  9a6c007010           CALLF 0x1070:006c
1000:4802  eb1d                 JMP 0x1000:4821
1000:4804  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4808  16                   PUSH SS
1000:4809  50                   PUSH AX
1000:480a  8b1e6c07             MOV BX,word ptr [0x76c]
1000:480e  c1e302               SHL BX,0x2
1000:4811  c436f206             LES SI,[0x6f2]
1000:4815  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4819  26ff30               PUSH word ptr ES:[BX + SI]
1000:481c  9ad8017010           CALLF 0x1070:01d8
1000:4821  833e9e0600           CMP word ptr [0x69e],0x0
1000:4826  7424                 JZ 0x1000:484c
1000:4828  8b1e6c07             MOV BX,word ptr [0x76c]
1000:482c  c1e302               SHL BX,0x2
1000:482f  c436f206             LES SI,[0x6f2]
1000:4833  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4836  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:483a  050401               ADD AX,0x104
1000:483d  52                   PUSH DX
1000:483e  50                   PUSH AX
1000:483f  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:4843  16                   PUSH SS
1000:4844  50                   PUSH AX
1000:4845  9a6c007010           CALLF 0x1070:006c
1000:484a  eb22                 JMP 0x1000:486e
1000:484c  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:4850  16                   PUSH SS
1000:4851  50                   PUSH AX
1000:4852  8b1e6c07             MOV BX,word ptr [0x76c]
1000:4856  c1e302               SHL BX,0x2
1000:4859  c436f206             LES SI,[0x6f2]
1000:485d  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4860  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4864  050401               ADD AX,0x104
1000:4867  52                   PUSH DX
1000:4868  50                   PUSH AX
1000:4869  9ad8017010           CALLF 0x1070:01d8
1000:486e  8b1e6c07             MOV BX,word ptr [0x76c]
1000:4872  c1e302               SHL BX,0x2
1000:4875  c436f206             LES SI,[0x6f2]
1000:4879  26c418               LES BX,ES:[BX + SI]
1000:487c  26c7870e020000       MOV word ptr ES:[BX + 0x20e],0x0
1000:4883  8b1e6c07             MOV BX,word ptr [0x76c]
1000:4887  c1e302               SHL BX,0x2
1000:488a  c436f206             LES SI,[0x6f2]
1000:488e  26c418               LES BX,ES:[BX + SI]
1000:4891  268b870e02           MOV AX,word ptr ES:[BX + 0x20e]
1000:4896  2689870c02           MOV word ptr ES:[BX + 0x20c],AX
1000:489b  8b1e6c07             MOV BX,word ptr [0x76c]
1000:489f  c1e302               SHL BX,0x2
1000:48a2  c436f206             LES SI,[0x6f2]
1000:48a6  26c418               LES BX,ES:[BX + SI]
1000:48a9  a1ee03               MOV AX,[0x3ee]
1000:48ac  2689871002           MOV word ptr ES:[BX + 0x210],AX
1000:48b1  8b1e6c07             MOV BX,word ptr [0x76c]
1000:48b5  c1e302               SHL BX,0x2
1000:48b8  c436f206             LES SI,[0x6f2]
1000:48bc  26c418               LES BX,ES:[BX + SI]
1000:48bf  a1ee03               MOV AX,[0x3ee]
1000:48c2  2689871202           MOV word ptr ES:[BX + 0x212],AX
1000:48c7  83bee8ee00           CMP word ptr [BP + 0xeee8],0x0
1000:48cc  7518                 JNZ 0x1000:48e6
1000:48ce  8b1e6c07             MOV BX,word ptr [0x76c]
1000:48d2  c1e302               SHL BX,0x2
1000:48d5  c436f206             LES SI,[0x6f2]
1000:48d9  26c418               LES BX,ES:[BX + SI]
1000:48dc  a1ee03               MOV AX,[0x3ee]
1000:48df  2689871402           MOV word ptr ES:[BX + 0x214],AX
1000:48e4  eb15                 JMP 0x1000:48fb
1000:48e6  8b1e6c07             MOV BX,word ptr [0x76c]
1000:48ea  c1e302               SHL BX,0x2
1000:48ed  c436f206             LES SI,[0x6f2]
1000:48f1  26c418               LES BX,ES:[BX + SI]
1000:48f4  26c78714020000       MOV word ptr ES:[BX + 0x214],0x0
1000:48fb  83beceec00           CMP word ptr [BP + 0xecce],0x0
1000:4900  7507                 JNZ 0x1000:4909
1000:4902  80bed2ed00           CMP byte ptr [BP + 0xedd2],0x0
1000:4907  7417                 JZ 0x1000:4920
1000:4909  8b1e6c07             MOV BX,word ptr [0x76c]
1000:490d  c1e302               SHL BX,0x2
1000:4910  c436f206             LES SI,[0x6f2]
1000:4914  26c418               LES BX,ES:[BX + SI]
1000:4917  26c7870a020000       MOV word ptr ES:[BX + 0x20a],0x0
1000:491e  eb15                 JMP 0x1000:4935
1000:4920  8b1e6c07             MOV BX,word ptr [0x76c]
1000:4924  c1e302               SHL BX,0x2
1000:4927  c436f206             LES SI,[0x6f2]
1000:492b  26c418               LES BX,ES:[BX + SI]
1000:492e  26c7870a020100       MOV word ptr ES:[BX + 0x20a],0x1
1000:4935  ff066c07             INC word ptr [0x76c]
1000:4939  e9401a               JMP 0x1000:637c
1000:493c  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:4940  c1e302               SHL BX,0x2
1000:4943  c436f206             LES SI,[0x6f2]
1000:4947  26c430               LES SI,ES:[BX + SI]
1000:494a  a1ee03               MOV AX,[0x3ee]
1000:494d  2689841002           MOV word ptr ES:[SI + 0x210],AX
1000:4952  83bee8ee00           CMP word ptr [BP + 0xeee8],0x0
1000:4957  750f                 JNZ 0x1000:4968
1000:4959  c436f206             LES SI,[0x6f2]
1000:495d  26c418               LES BX,ES:[BX + SI]
1000:4960  a1ee03               MOV AX,[0x3ee]
1000:4963  2689871402           MOV word ptr ES:[BX + 0x214],AX
1000:4968  80bed2ed00           CMP byte ptr [BP + 0xedd2],0x0
1000:496d  7503                 JNZ 0x1000:4972
1000:496f  e90a1a               JMP 0x1000:637c
1000:4972  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:4976  c1e302               SHL BX,0x2
1000:4979  c436f206             LES SI,[0x6f2]
1000:497d  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4980  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4984  050401               ADD AX,0x104
1000:4987  52                   PUSH DX
1000:4988  50                   PUSH AX
1000:4989  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:498d  16                   PUSH SS
1000:498e  50                   PUSH AX
1000:498f  8bf3                 MOV SI,BX
1000:4991  9a6c007010           CALLF 0x1070:006c
1000:4996  a1ee03               MOV AX,[0x3ee]
1000:4999  c41ef206             LES BX,[0x6f2]
1000:499d  26c418               LES BX,ES:[BX + SI]
1000:49a0  2689871202           MOV word ptr ES:[BX + 0x212],AX
1000:49a5  e9d419               JMP 0x1000:637c
1000:49a8  c786e4ee0000         MOV word ptr [BP + 0xeee4],0x0
1000:49ae  eb04                 JMP 0x1000:49b4
1000:49b0  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:49b4  a1fa03               MOV AX,[0x3fa]
1000:49b7  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:49bb  7d21                 JGE 0x1000:49de
1000:49bd  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:49c1  16                   PUSH SS
1000:49c2  50                   PUSH AX
1000:49c3  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:49c7  c1e302               SHL BX,0x2
1000:49ca  c436e203             LES SI,[0x3e2]
1000:49ce  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:49d2  26ff30               PUSH word ptr ES:[BX + SI]
1000:49d5  9ad0017010           CALLF 0x1070:01d0
1000:49da  0bc0                 OR AX,AX
1000:49dc  75d2                 JNZ 0x1000:49b0
1000:49de  a1fa03               MOV AX,[0x3fa]
1000:49e1  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:49e5  7d03                 JGE 0x1000:49ea
1000:49e7  e98c01               JMP 0x1000:4b76
1000:49ea  681602               PUSH 0x216
1000:49ed  e829cc               CALL 0x1000:1619
1000:49f0  5b                   POP BX
1000:49f1  8b1efa03             MOV BX,word ptr [0x3fa]
1000:49f5  c1e302               SHL BX,0x2
1000:49f8  c436e203             LES SI,[0x3e2]
1000:49fc  268900               MOV word ptr ES:[BX + SI],AX
1000:49ff  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:4a03  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4a07  c1e302               SHL BX,0x2
1000:4a0a  c436e203             LES SI,[0x3e2]
1000:4a0e  26c418               LES BX,ES:[BX + SI]
1000:4a11  26c78708020000       MOV word ptr ES:[BX + 0x208],0x0
1000:4a18  833e9e0600           CMP word ptr [0x69e],0x0
1000:4a1d  741f                 JZ 0x1000:4a3e
1000:4a1f  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4a23  c1e302               SHL BX,0x2
1000:4a26  c436e203             LES SI,[0x3e2]
1000:4a2a  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4a2e  26ff30               PUSH word ptr ES:[BX + SI]
1000:4a31  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4a35  16                   PUSH SS
1000:4a36  50                   PUSH AX
1000:4a37  9a6c007010           CALLF 0x1070:006c
1000:4a3c  eb1d                 JMP 0x1000:4a5b
1000:4a3e  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4a42  16                   PUSH SS
1000:4a43  50                   PUSH AX
1000:4a44  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4a48  c1e302               SHL BX,0x2
1000:4a4b  c436e203             LES SI,[0x3e2]
1000:4a4f  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4a53  26ff30               PUSH word ptr ES:[BX + SI]
1000:4a56  9ad8017010           CALLF 0x1070:01d8
1000:4a5b  833e9e0600           CMP word ptr [0x69e],0x0
1000:4a60  7424                 JZ 0x1000:4a86
1000:4a62  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4a66  c1e302               SHL BX,0x2
1000:4a69  c436e203             LES SI,[0x3e2]
1000:4a6d  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4a70  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4a74  050401               ADD AX,0x104
1000:4a77  52                   PUSH DX
1000:4a78  50                   PUSH AX
1000:4a79  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:4a7d  16                   PUSH SS
1000:4a7e  50                   PUSH AX
1000:4a7f  9a6c007010           CALLF 0x1070:006c
1000:4a84  eb22                 JMP 0x1000:4aa8
1000:4a86  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:4a8a  16                   PUSH SS
1000:4a8b  50                   PUSH AX
1000:4a8c  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4a90  c1e302               SHL BX,0x2
1000:4a93  c436e203             LES SI,[0x3e2]
1000:4a97  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4a9a  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4a9e  050401               ADD AX,0x104
1000:4aa1  52                   PUSH DX
1000:4aa2  50                   PUSH AX
1000:4aa3  9ad8017010           CALLF 0x1070:01d8
1000:4aa8  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4aac  c1e302               SHL BX,0x2
1000:4aaf  c436e203             LES SI,[0x3e2]
1000:4ab3  26c418               LES BX,ES:[BX + SI]
1000:4ab6  26c7870e020000       MOV word ptr ES:[BX + 0x20e],0x0
1000:4abd  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4ac1  c1e302               SHL BX,0x2
1000:4ac4  c436e203             LES SI,[0x3e2]
1000:4ac8  26c418               LES BX,ES:[BX + SI]
1000:4acb  268b870e02           MOV AX,word ptr ES:[BX + 0x20e]
1000:4ad0  2689870c02           MOV word ptr ES:[BX + 0x20c],AX
1000:4ad5  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4ad9  c1e302               SHL BX,0x2
1000:4adc  c436e203             LES SI,[0x3e2]
1000:4ae0  26c418               LES BX,ES:[BX + SI]
1000:4ae3  a1ee03               MOV AX,[0x3ee]
1000:4ae6  2689871002           MOV word ptr ES:[BX + 0x210],AX
1000:4aeb  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4aef  c1e302               SHL BX,0x2
1000:4af2  c436e203             LES SI,[0x3e2]
1000:4af6  26c418               LES BX,ES:[BX + SI]
1000:4af9  a1ee03               MOV AX,[0x3ee]
1000:4afc  2689871202           MOV word ptr ES:[BX + 0x212],AX
1000:4b01  83bee8ee00           CMP word ptr [BP + 0xeee8],0x0
1000:4b06  7518                 JNZ 0x1000:4b20
1000:4b08  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4b0c  c1e302               SHL BX,0x2
1000:4b0f  c436e203             LES SI,[0x3e2]
1000:4b13  26c418               LES BX,ES:[BX + SI]
1000:4b16  a1ee03               MOV AX,[0x3ee]
1000:4b19  2689871402           MOV word ptr ES:[BX + 0x214],AX
1000:4b1e  eb15                 JMP 0x1000:4b35
1000:4b20  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4b24  c1e302               SHL BX,0x2
1000:4b27  c436e203             LES SI,[0x3e2]
1000:4b2b  26c418               LES BX,ES:[BX + SI]
1000:4b2e  26c78714020000       MOV word ptr ES:[BX + 0x214],0x0
1000:4b35  83beceec00           CMP word ptr [BP + 0xecce],0x0
1000:4b3a  7507                 JNZ 0x1000:4b43
1000:4b3c  80bed2ed00           CMP byte ptr [BP + 0xedd2],0x0
1000:4b41  7417                 JZ 0x1000:4b5a
1000:4b43  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4b47  c1e302               SHL BX,0x2
1000:4b4a  c436e203             LES SI,[0x3e2]
1000:4b4e  26c418               LES BX,ES:[BX + SI]
1000:4b51  26c7870a020000       MOV word ptr ES:[BX + 0x20a],0x0
1000:4b58  eb15                 JMP 0x1000:4b6f
1000:4b5a  8b1efa03             MOV BX,word ptr [0x3fa]
1000:4b5e  c1e302               SHL BX,0x2
1000:4b61  c436e203             LES SI,[0x3e2]
1000:4b65  26c418               LES BX,ES:[BX + SI]
1000:4b68  26c7870a020100       MOV word ptr ES:[BX + 0x20a],0x1
1000:4b6f  ff06fa03             INC word ptr [0x3fa]
1000:4b73  e90618               JMP 0x1000:637c
1000:4b76  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:4b7a  c1e302               SHL BX,0x2
1000:4b7d  c436e203             LES SI,[0x3e2]
1000:4b81  26c430               LES SI,ES:[BX + SI]
1000:4b84  a1ee03               MOV AX,[0x3ee]
1000:4b87  2689841002           MOV word ptr ES:[SI + 0x210],AX
1000:4b8c  83bee8ee00           CMP word ptr [BP + 0xeee8],0x0
1000:4b91  750f                 JNZ 0x1000:4ba2
1000:4b93  c436e203             LES SI,[0x3e2]
1000:4b97  26c418               LES BX,ES:[BX + SI]
1000:4b9a  a1ee03               MOV AX,[0x3ee]
1000:4b9d  2689871402           MOV word ptr ES:[BX + 0x214],AX
1000:4ba2  80bed2ed00           CMP byte ptr [BP + 0xedd2],0x0
1000:4ba7  7503                 JNZ 0x1000:4bac
1000:4ba9  e9d017               JMP 0x1000:637c
1000:4bac  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:4bb0  c1e302               SHL BX,0x2
1000:4bb3  c436e203             LES SI,[0x3e2]
1000:4bb7  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4bba  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4bbe  050401               ADD AX,0x104
1000:4bc1  52                   PUSH DX
1000:4bc2  50                   PUSH AX
1000:4bc3  8d86d2ed             LEA AX,[BP + 0xedd2]
1000:4bc7  16                   PUSH SS
1000:4bc8  50                   PUSH AX
1000:4bc9  8bf3                 MOV SI,BX
1000:4bcb  9a6c007010           CALLF 0x1070:006c
1000:4bd0  a1ee03               MOV AX,[0x3ee]
1000:4bd3  c41ee203             LES BX,[0x3e2]
1000:4bd7  e9c3fd               JMP 0x1000:499d
1000:4bda  6a0b                 PUSH 0xb
1000:4bdc  680010               PUSH 0x1000
1000:4bdf  689cae               PUSH -0x5164
1000:4be2  8d8600f8             LEA AX,[BP + 0xf800]
1000:4be6  16                   PUSH SS
1000:4be7  50                   PUSH AX
1000:4be8  e87fc4               CALL 0x1000:106a
1000:4beb  83c40a               ADD SP,0xa
1000:4bee  0bc0                 OR AX,AX
1000:4bf0  7403                 JZ 0x1000:4bf5
1000:4bf2  e90902               JMP 0x1000:4dfe
1000:4bf5  8d86c2eb             LEA AX,[BP + 0xebc2]
1000:4bf9  16                   PUSH SS
1000:4bfa  50                   PUSH AX
1000:4bfb  8d860bf8             LEA AX,[BP + 0xf80b]
1000:4bff  16                   PUSH SS
1000:4c00  50                   PUSH AX
1000:4c01  9a6c007010           CALLF 0x1070:006c
1000:4c06  6a00                 PUSH 0x0
1000:4c08  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:4c0c  680001               PUSH 0x100
1000:4c0f  8d8600f8             LEA AX,[BP + 0xf800]
1000:4c13  16                   PUSH SS
1000:4c14  50                   PUSH AX
1000:4c15  e89a17               CALL 0x1000:63b2
1000:4c18  83c40a               ADD SP,0xa
1000:4c1b  c686d2ec00           MOV byte ptr [BP + 0xecd2],0x0
1000:4c20  6a0d                 PUSH 0xd
1000:4c22  680010               PUSH 0x1000
1000:4c25  6886ae               PUSH -0x517a
1000:4c28  8d8600f8             LEA AX,[BP + 0xf800]
1000:4c2c  16                   PUSH SS
1000:4c2d  50                   PUSH AX
1000:4c2e  e839c4               CALL 0x1000:106a
1000:4c31  83c40a               ADD SP,0xa
1000:4c34  0bc0                 OR AX,AX
1000:4c36  7513                 JNZ 0x1000:4c4b
1000:4c38  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4c3c  16                   PUSH SS
1000:4c3d  50                   PUSH AX
1000:4c3e  8d860df8             LEA AX,[BP + 0xf80d]
1000:4c42  16                   PUSH SS
1000:4c43  50                   PUSH AX
1000:4c44  9a6c007010           CALLF 0x1070:006c
1000:4c49  eb06                 JMP 0x1000:4c51
1000:4c4b  c786ecee0000         MOV word ptr [BP + 0xeeec],0x0
1000:4c51  6a02                 PUSH 0x2
1000:4c53  680010               PUSH 0x1000
1000:4c56  6894ae               PUSH -0x516c
1000:4c59  8d86c2eb             LEA AX,[BP + 0xebc2]
1000:4c5d  16                   PUSH SS
1000:4c5e  50                   PUSH AX
1000:4c5f  e808c4               CALL 0x1000:106a
1000:4c62  83c40a               ADD SP,0xa
1000:4c65  0bc0                 OR AX,AX
1000:4c67  750a                 JNZ 0x1000:4c73
1000:4c69  83bedaee02           CMP word ptr [BP + 0xeeda],0x2
1000:4c6e  7503                 JNZ 0x1000:4c73
1000:4c70  e90917               JMP 0x1000:637c
1000:4c73  6a02                 PUSH 0x2
1000:4c75  680010               PUSH 0x1000
1000:4c78  6898ae               PUSH -0x5168
1000:4c7b  8d86c2eb             LEA AX,[BP + 0xebc2]
1000:4c7f  16                   PUSH SS
1000:4c80  50                   PUSH AX
1000:4c81  e8e6c3               CALL 0x1000:106a
1000:4c84  83c40a               ADD SP,0xa
1000:4c87  0bc0                 OR AX,AX
1000:4c89  750a                 JNZ 0x1000:4c95
1000:4c8b  83bed8ee02           CMP word ptr [BP + 0xeed8],0x2
1000:4c90  7503                 JNZ 0x1000:4c95
1000:4c92  e9e716               JMP 0x1000:637c
1000:4c95  80bed2ec00           CMP byte ptr [BP + 0xecd2],0x0
1000:4c9a  7412                 JZ 0x1000:4cae
1000:4c9c  6a00                 PUSH 0x0
1000:4c9e  8d86c2eb             LEA AX,[BP + 0xebc2]
1000:4ca2  16                   PUSH SS
1000:4ca3  50                   PUSH AX
1000:4ca4  e89d4d               CALL 0x1000:9a44
1000:4ca7  83c406               ADD SP,0x6
1000:4caa  0bc0                 OR AX,AX
1000:4cac  7403                 JZ 0x1000:4cb1
1000:4cae  e9cb16               JMP 0x1000:637c
1000:4cb1  8d8600f6             LEA AX,[BP + 0xf600]
1000:4cb5  16                   PUSH SS
1000:4cb6  50                   PUSH AX
1000:4cb7  8d86c2eb             LEA AX,[BP + 0xebc2]
1000:4cbb  16                   PUSH SS
1000:4cbc  50                   PUSH AX
1000:4cbd  9a6c007010           CALLF 0x1070:006c
1000:4cc2  c786e4ee0000         MOV word ptr [BP + 0xeee4],0x0
1000:4cc8  eb04                 JMP 0x1000:4cce
1000:4cca  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:4cce  a16e07               MOV AX,[0x76e]
1000:4cd1  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:4cd5  7d21                 JGE 0x1000:4cf8
1000:4cd7  8d86c2eb             LEA AX,[BP + 0xebc2]
1000:4cdb  16                   PUSH SS
1000:4cdc  50                   PUSH AX
1000:4cdd  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:4ce1  c1e302               SHL BX,0x2
1000:4ce4  c4366007             LES SI,[0x760]
1000:4ce8  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4cec  26ff30               PUSH word ptr ES:[BX + SI]
1000:4cef  9ad0017010           CALLF 0x1070:01d0
1000:4cf4  0bc0                 OR AX,AX
1000:4cf6  75d2                 JNZ 0x1000:4cca
1000:4cf8  a16e07               MOV AX,[0x76e]
1000:4cfb  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:4cff  7d03                 JGE 0x1000:4d04
1000:4d01  e9c600               JMP 0x1000:4dca
1000:4d04  680a02               PUSH 0x20a
1000:4d07  e80fc9               CALL 0x1000:1619
1000:4d0a  5b                   POP BX
1000:4d0b  8b1e6e07             MOV BX,word ptr [0x76e]
1000:4d0f  c1e302               SHL BX,0x2
1000:4d12  c4366007             LES SI,[0x760]
1000:4d16  268900               MOV word ptr ES:[BX + SI],AX
1000:4d19  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:4d1d  833e9e0600           CMP word ptr [0x69e],0x0
1000:4d22  741f                 JZ 0x1000:4d43
1000:4d24  8b1e6e07             MOV BX,word ptr [0x76e]
1000:4d28  c1e302               SHL BX,0x2
1000:4d2b  c4366007             LES SI,[0x760]
1000:4d2f  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4d33  26ff30               PUSH word ptr ES:[BX + SI]
1000:4d36  8d86c2eb             LEA AX,[BP + 0xebc2]
1000:4d3a  16                   PUSH SS
1000:4d3b  50                   PUSH AX
1000:4d3c  9a6c007010           CALLF 0x1070:006c
1000:4d41  eb1d                 JMP 0x1000:4d60
1000:4d43  8d86c2eb             LEA AX,[BP + 0xebc2]
1000:4d47  16                   PUSH SS
1000:4d48  50                   PUSH AX
1000:4d49  8b1e6e07             MOV BX,word ptr [0x76e]
1000:4d4d  c1e302               SHL BX,0x2
1000:4d50  c4366007             LES SI,[0x760]
1000:4d54  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4d58  26ff30               PUSH word ptr ES:[BX + SI]
1000:4d5b  9ad8017010           CALLF 0x1070:01d8
1000:4d60  833e9e0600           CMP word ptr [0x69e],0x0
1000:4d65  7424                 JZ 0x1000:4d8b
1000:4d67  8b1e6e07             MOV BX,word ptr [0x76e]
1000:4d6b  c1e302               SHL BX,0x2
1000:4d6e  c4366007             LES SI,[0x760]
1000:4d72  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4d75  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4d79  050401               ADD AX,0x104
1000:4d7c  52                   PUSH DX
1000:4d7d  50                   PUSH AX
1000:4d7e  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4d82  16                   PUSH SS
1000:4d83  50                   PUSH AX
1000:4d84  9a6c007010           CALLF 0x1070:006c
1000:4d89  eb22                 JMP 0x1000:4dad
1000:4d8b  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4d8f  16                   PUSH SS
1000:4d90  50                   PUSH AX
1000:4d91  8b1e6e07             MOV BX,word ptr [0x76e]
1000:4d95  c1e302               SHL BX,0x2
1000:4d98  c4366007             LES SI,[0x760]
1000:4d9c  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4d9f  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4da3  050401               ADD AX,0x104
1000:4da6  52                   PUSH DX
1000:4da7  50                   PUSH AX
1000:4da8  9ad8017010           CALLF 0x1070:01d8
1000:4dad  8b1e6e07             MOV BX,word ptr [0x76e]
1000:4db1  c1e302               SHL BX,0x2
1000:4db4  c4366007             LES SI,[0x760]
1000:4db8  26c418               LES BX,ES:[BX + SI]
1000:4dbb  a1ee03               MOV AX,[0x3ee]
1000:4dbe  2689870802           MOV word ptr ES:[BX + 0x208],AX
1000:4dc3  ff066e07             INC word ptr [0x76e]
1000:4dc7  e9b215               JMP 0x1000:637c
1000:4dca  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:4dce  c1e302               SHL BX,0x2
1000:4dd1  c4366007             LES SI,[0x760]
1000:4dd5  26c430               LES SI,ES:[BX + SI]
1000:4dd8  a1ee03               MOV AX,[0x3ee]
1000:4ddb  2689840802           MOV word ptr ES:[SI + 0x208],AX
1000:4de0  c4366007             LES SI,[0x760]
1000:4de4  268b00               MOV AX,word ptr ES:[BX + SI]
1000:4de7  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:4deb  050401               ADD AX,0x104
1000:4dee  52                   PUSH DX
1000:4def  50                   PUSH AX
1000:4df0  8d86d2ec             LEA AX,[BP + 0xecd2]
1000:4df4  16                   PUSH SS
1000:4df5  50                   PUSH AX
1000:4df6  9a6c007010           CALLF 0x1070:006c
1000:4dfb  e97e15               JMP 0x1000:637c
1000:4dfe  6a10                 PUSH 0x10
1000:4e00  680010               PUSH 0x1000
1000:4e03  68a8ae               PUSH -0x5158
1000:4e06  8d8600f8             LEA AX,[BP + 0xf800]
1000:4e0a  16                   PUSH SS
1000:4e0b  50                   PUSH AX
1000:4e0c  e85bc2               CALL 0x1000:106a
1000:4e0f  83c40a               ADD SP,0xa
1000:4e12  0bc0                 OR AX,AX
1000:4e14  7403                 JZ 0x1000:4e19
1000:4e16  e9be00               JMP 0x1000:4ed7
1000:4e19  8986e4ee             MOV word ptr [BP + 0xeee4],AX
1000:4e1d  eb04                 JMP 0x1000:4e23
1000:4e1f  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:4e23  a1a607               MOV AX,[0x7a6]
1000:4e26  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:4e2a  7d21                 JGE 0x1000:4e4d
1000:4e2c  8d8610f8             LEA AX,[BP + 0xf810]
1000:4e30  16                   PUSH SS
1000:4e31  50                   PUSH AX
1000:4e32  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:4e36  c1e302               SHL BX,0x2
1000:4e39  c4369807             LES SI,[0x798]
1000:4e3d  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4e41  26ff30               PUSH word ptr ES:[BX + SI]
1000:4e44  9ad0017010           CALLF 0x1070:01d0
1000:4e49  0bc0                 OR AX,AX
1000:4e4b  75d2                 JNZ 0x1000:4e1f
1000:4e4d  a1a607               MOV AX,[0x7a6]
1000:4e50  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:4e54  7c68                 JL 0x1000:4ebe
1000:4e56  680801               PUSH 0x108
1000:4e59  e8bdc7               CALL 0x1000:1619
1000:4e5c  5b                   POP BX
1000:4e5d  8b1ea607             MOV BX,word ptr [0x7a6]
1000:4e61  c1e302               SHL BX,0x2
1000:4e64  c4369807             LES SI,[0x798]
1000:4e68  268900               MOV word ptr ES:[BX + SI],AX
1000:4e6b  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:4e6f  8b1ea607             MOV BX,word ptr [0x7a6]
1000:4e73  c1e302               SHL BX,0x2
1000:4e76  c4369807             LES SI,[0x798]
1000:4e7a  26c418               LES BX,ES:[BX + SI]
1000:4e7d  26c78704010000       MOV word ptr ES:[BX + 0x104],0x0
1000:4e84  8b1ea607             MOV BX,word ptr [0x7a6]
1000:4e88  c1e302               SHL BX,0x2
1000:4e8b  c4369807             LES SI,[0x798]
1000:4e8f  26c418               LES BX,ES:[BX + SI]
1000:4e92  a1ee03               MOV AX,[0x3ee]
1000:4e95  2689870601           MOV word ptr ES:[BX + 0x106],AX
1000:4e9a  8b1ea607             MOV BX,word ptr [0x7a6]
1000:4e9e  c1e302               SHL BX,0x2
1000:4ea1  c4369807             LES SI,[0x798]
1000:4ea5  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4ea9  26ff30               PUSH word ptr ES:[BX + SI]
1000:4eac  8d8610f8             LEA AX,[BP + 0xf810]
1000:4eb0  16                   PUSH SS
1000:4eb1  50                   PUSH AX
1000:4eb2  9a6c007010           CALLF 0x1070:006c
1000:4eb7  ff06a607             INC word ptr [0x7a6]
1000:4ebb  e9be14               JMP 0x1000:637c
1000:4ebe  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:4ec2  c1e302               SHL BX,0x2
1000:4ec5  c4369807             LES SI,[0x798]
1000:4ec9  26c418               LES BX,ES:[BX + SI]
1000:4ecc  a1ee03               MOV AX,[0x3ee]
1000:4ecf  2689870601           MOV word ptr ES:[BX + 0x106],AX
1000:4ed4  e9a514               JMP 0x1000:637c
1000:4ed7  6a0c                 PUSH 0xc
1000:4ed9  680010               PUSH 0x1000
1000:4edc  68baae               PUSH -0x5146
1000:4edf  8d8600f8             LEA AX,[BP + 0xf800]
1000:4ee3  16                   PUSH SS
1000:4ee4  50                   PUSH AX
1000:4ee5  e882c1               CALL 0x1000:106a
1000:4ee8  83c40a               ADD SP,0xa
1000:4eeb  0bc0                 OR AX,AX
1000:4eed  7403                 JZ 0x1000:4ef2
1000:4eef  e9a300               JMP 0x1000:4f95
1000:4ef2  8d860cf8             LEA AX,[BP + 0xf80c]
1000:4ef6  8986c2eb             MOV word ptr [BP + 0xebc2],AX
1000:4efa  8c96c4eb             MOV word ptr [BP + 0xebc4],SS
1000:4efe  c786e4ee0000         MOV word ptr [BP + 0xeee4],0x0
1000:4f04  eb38                 JMP 0x1000:4f3e
1000:4f06  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:4f0a  c1e302               SHL BX,0x2
1000:4f0d  c436e203             LES SI,[0x3e2]
1000:4f11  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4f15  26ff30               PUSH word ptr ES:[BX + SI]
1000:4f18  ffb6c4eb             PUSH word ptr [BP + 0xebc4]
1000:4f1c  ffb6c2eb             PUSH word ptr [BP + 0xebc2]
1000:4f20  8bf3                 MOV SI,BX
1000:4f22  9ad0017010           CALLF 0x1070:01d0
1000:4f27  0bc0                 OR AX,AX
1000:4f29  750f                 JNZ 0x1000:4f3a
1000:4f2b  a1ee03               MOV AX,[0x3ee]
1000:4f2e  c41ee203             LES BX,[0x3e2]
1000:4f32  26c418               LES BX,ES:[BX + SI]
1000:4f35  2689870e02           MOV word ptr ES:[BX + 0x20e],AX
1000:4f3a  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:4f3e  a1fa03               MOV AX,[0x3fa]
1000:4f41  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:4f45  7cbf                 JL 0x1000:4f06
1000:4f47  c786e4ee0000         MOV word ptr [BP + 0xeee4],0x0
1000:4f4d  eb04                 JMP 0x1000:4f53
1000:4f4f  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:4f53  a16c07               MOV AX,[0x76c]
1000:4f56  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:4f5a  7c03                 JL 0x1000:4f5f
1000:4f5c  e91d14               JMP 0x1000:637c
1000:4f5f  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:4f63  c1e302               SHL BX,0x2
1000:4f66  c436f206             LES SI,[0x6f2]
1000:4f6a  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4f6e  26ff30               PUSH word ptr ES:[BX + SI]
1000:4f71  ffb6c4eb             PUSH word ptr [BP + 0xebc4]
1000:4f75  ffb6c2eb             PUSH word ptr [BP + 0xebc2]
1000:4f79  8bf3                 MOV SI,BX
1000:4f7b  9ad0017010           CALLF 0x1070:01d0
1000:4f80  0bc0                 OR AX,AX
1000:4f82  75cb                 JNZ 0x1000:4f4f
1000:4f84  a1ee03               MOV AX,[0x3ee]
1000:4f87  c41ef206             LES BX,[0x6f2]
1000:4f8b  26c418               LES BX,ES:[BX + SI]
1000:4f8e  2689870e02           MOV word ptr ES:[BX + 0x20e],AX
1000:4f93  ebba                 JMP 0x1000:4f4f
1000:4f95  6a0f                 PUSH 0xf
1000:4f97  680010               PUSH 0x1000
1000:4f9a  68c8ae               PUSH -0x5138
1000:4f9d  8d8600f8             LEA AX,[BP + 0xf800]
1000:4fa1  16                   PUSH SS
1000:4fa2  50                   PUSH AX
1000:4fa3  e8c4c0               CALL 0x1000:106a
1000:4fa6  83c40a               ADD SP,0xa
1000:4fa9  0bc0                 OR AX,AX
1000:4fab  7403                 JZ 0x1000:4fb0
1000:4fad  e9f000               JMP 0x1000:50a0
1000:4fb0  8d8600f6             LEA AX,[BP + 0xf600]
1000:4fb4  16                   PUSH SS
1000:4fb5  50                   PUSH AX
1000:4fb6  8d860ff8             LEA AX,[BP + 0xf80f]
1000:4fba  16                   PUSH SS
1000:4fbb  50                   PUSH AX
1000:4fbc  9a6c007010           CALLF 0x1070:006c
1000:4fc1  6a01                 PUSH 0x1
1000:4fc3  8d8600f6             LEA AX,[BP + 0xf600]
1000:4fc7  16                   PUSH SS
1000:4fc8  50                   PUSH AX
1000:4fc9  e8d848               CALL 0x1000:98a4
1000:4fcc  83c406               ADD SP,0x6
1000:4fcf  c786e4ee0000         MOV word ptr [BP + 0xeee4],0x0
1000:4fd5  eb55                 JMP 0x1000:502c
1000:4fd7  8d8600f4             LEA AX,[BP + 0xf400]
1000:4fdb  16                   PUSH SS
1000:4fdc  50                   PUSH AX
1000:4fdd  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:4fe1  c1e302               SHL BX,0x2
1000:4fe4  c436e203             LES SI,[0x3e2]
1000:4fe8  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:4fec  26ff30               PUSH word ptr ES:[BX + SI]
1000:4fef  8bf3                 MOV SI,BX
1000:4ff1  9a6c007010           CALLF 0x1070:006c
1000:4ff6  6a01                 PUSH 0x1
1000:4ff8  8d8600f4             LEA AX,[BP + 0xf400]
1000:4ffc  16                   PUSH SS
1000:4ffd  50                   PUSH AX
1000:4ffe  e8a348               CALL 0x1000:98a4
1000:5001  83c406               ADD SP,0x6
1000:5004  8d8600f4             LEA AX,[BP + 0xf400]
1000:5008  16                   PUSH SS
1000:5009  50                   PUSH AX
1000:500a  8d8600f6             LEA AX,[BP + 0xf600]
1000:500e  16                   PUSH SS
1000:500f  50                   PUSH AX
1000:5010  9ad0017010           CALLF 0x1070:01d0
1000:5015  0bc0                 OR AX,AX
1000:5017  750f                 JNZ 0x1000:5028
1000:5019  a1ee03               MOV AX,[0x3ee]
1000:501c  c41ee203             LES BX,[0x3e2]
1000:5020  26c418               LES BX,ES:[BX + SI]
1000:5023  2689870c02           MOV word ptr ES:[BX + 0x20c],AX
1000:5028  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:502c  a1fa03               MOV AX,[0x3fa]
1000:502f  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:5033  7ca2                 JL 0x1000:4fd7
1000:5035  c786e4ee0000         MOV word ptr [BP + 0xeee4],0x0
1000:503b  eb04                 JMP 0x1000:5041
1000:503d  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:5041  a16c07               MOV AX,[0x76c]
1000:5044  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:5048  7c03                 JL 0x1000:504d
1000:504a  e92f13               JMP 0x1000:637c
1000:504d  8d8600f4             LEA AX,[BP + 0xf400]
1000:5051  16                   PUSH SS
1000:5052  50                   PUSH AX
1000:5053  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:5057  c1e302               SHL BX,0x2
1000:505a  c436f206             LES SI,[0x6f2]
1000:505e  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5062  26ff30               PUSH word ptr ES:[BX + SI]
1000:5065  8bf3                 MOV SI,BX
1000:5067  9a6c007010           CALLF 0x1070:006c
1000:506c  6a01                 PUSH 0x1
1000:506e  8d8600f4             LEA AX,[BP + 0xf400]
1000:5072  16                   PUSH SS
1000:5073  50                   PUSH AX
1000:5074  e82d48               CALL 0x1000:98a4
1000:5077  83c406               ADD SP,0x6
1000:507a  8d8600f4             LEA AX,[BP + 0xf400]
1000:507e  16                   PUSH SS
1000:507f  50                   PUSH AX
1000:5080  8d8600f6             LEA AX,[BP + 0xf600]
1000:5084  16                   PUSH SS
1000:5085  50                   PUSH AX
1000:5086  9ad0017010           CALLF 0x1070:01d0
1000:508b  0bc0                 OR AX,AX
1000:508d  75ae                 JNZ 0x1000:503d
1000:508f  a1ee03               MOV AX,[0x3ee]
1000:5092  c41ef206             LES BX,[0x6f2]
1000:5096  26c418               LES BX,ES:[BX + SI]
1000:5099  2689870c02           MOV word ptr ES:[BX + 0x20c],AX
1000:509e  eb9d                 JMP 0x1000:503d
1000:50a0  6a09                 PUSH 0x9
1000:50a2  680010               PUSH 0x1000
1000:50a5  68d8ae               PUSH -0x5128
1000:50a8  8d8600f8             LEA AX,[BP + 0xf800]
1000:50ac  16                   PUSH SS
1000:50ad  50                   PUSH AX
1000:50ae  e8b9bf               CALL 0x1000:106a
1000:50b1  83c40a               ADD SP,0xa
1000:50b4  0bc0                 OR AX,AX
1000:50b6  7403                 JZ 0x1000:50bb
1000:50b8  e9bf01               JMP 0x1000:527a
1000:50bb  8986ecee             MOV word ptr [BP + 0xeeec],AX
1000:50bf  50                   PUSH AX
1000:50c0  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:50c4  680001               PUSH 0x100
1000:50c7  8d8e00f8             LEA CX,[BP + 0xf800]
1000:50cb  16                   PUSH SS
1000:50cc  51                   PUSH CX
1000:50cd  e8e212               CALL 0x1000:63b2
1000:50d0  83c40a               ADD SP,0xa
1000:50d3  6a0a                 PUSH 0xa
1000:50d5  680010               PUSH 0x1000
1000:50d8  68e2ae               PUSH -0x511e
1000:50db  8d8600f8             LEA AX,[BP + 0xf800]
1000:50df  16                   PUSH SS
1000:50e0  50                   PUSH AX
1000:50e1  e886bf               CALL 0x1000:106a
1000:50e4  83c40a               ADD SP,0xa
1000:50e7  0bc0                 OR AX,AX
1000:50e9  7403                 JZ 0x1000:50ee
1000:50eb  e98e12               JMP 0x1000:637c
1000:50ee  6a02                 PUSH 0x2
1000:50f0  680010               PUSH 0x1000
1000:50f3  6894ae               PUSH -0x516c
1000:50f6  8d860af8             LEA AX,[BP + 0xf80a]
1000:50fa  8986c2eb             MOV word ptr [BP + 0xebc2],AX
1000:50fe  8c96c4eb             MOV word ptr [BP + 0xebc4],SS
1000:5102  16                   PUSH SS
1000:5103  50                   PUSH AX
1000:5104  e863bf               CALL 0x1000:106a
1000:5107  83c40a               ADD SP,0xa
1000:510a  0bc0                 OR AX,AX
1000:510c  750a                 JNZ 0x1000:5118
1000:510e  83bedaee02           CMP word ptr [BP + 0xeeda],0x2
1000:5113  7503                 JNZ 0x1000:5118
1000:5115  e92101               JMP 0x1000:5239
1000:5118  6a02                 PUSH 0x2
1000:511a  680010               PUSH 0x1000
1000:511d  6898ae               PUSH -0x5168
1000:5120  ffb6c4eb             PUSH word ptr [BP + 0xebc4]
1000:5124  ffb6c2eb             PUSH word ptr [BP + 0xebc2]
1000:5128  e83fbf               CALL 0x1000:106a
1000:512b  83c40a               ADD SP,0xa
1000:512e  0bc0                 OR AX,AX
1000:5130  7507                 JNZ 0x1000:5139
1000:5132  83bed8ee02           CMP word ptr [BP + 0xeed8],0x2
1000:5137  7414                 JZ 0x1000:514d
1000:5139  6a00                 PUSH 0x0
1000:513b  ffb6c4eb             PUSH word ptr [BP + 0xebc4]
1000:513f  ffb6c2eb             PUSH word ptr [BP + 0xebc2]
1000:5143  e8fe48               CALL 0x1000:9a44
1000:5146  83c406               ADD SP,0x6
1000:5149  0bc0                 OR AX,AX
1000:514b  7403                 JZ 0x1000:5150
1000:514d  e9e900               JMP 0x1000:5239
1000:5150  8986e4ee             MOV word ptr [BP + 0xeee4],AX
1000:5154  eb04                 JMP 0x1000:515a
1000:5156  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:515a  a1a806               MOV AX,[0x6a8]
1000:515d  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:5161  7d23                 JGE 0x1000:5186
1000:5163  ffb6c4eb             PUSH word ptr [BP + 0xebc4]
1000:5167  ffb6c2eb             PUSH word ptr [BP + 0xebc2]
1000:516b  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:516f  c1e302               SHL BX,0x2
1000:5172  c4369806             LES SI,[0x698]
1000:5176  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:517a  26ff30               PUSH word ptr ES:[BX + SI]
1000:517d  9ad0017010           CALLF 0x1070:01d0
1000:5182  0bc0                 OR AX,AX
1000:5184  75d0                 JNZ 0x1000:5156
1000:5186  a1a806               MOV AX,[0x6a8]
1000:5189  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:518d  7d03                 JGE 0x1000:5192
1000:518f  e99100               JMP 0x1000:5223
1000:5192  680801               PUSH 0x108
1000:5195  e881c4               CALL 0x1000:1619
1000:5198  5b                   POP BX
1000:5199  8b1ea806             MOV BX,word ptr [0x6a8]
1000:519d  c1e302               SHL BX,0x2
1000:51a0  c4369806             LES SI,[0x698]
1000:51a4  268900               MOV word ptr ES:[BX + SI],AX
1000:51a7  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:51ab  8b1ea806             MOV BX,word ptr [0x6a8]
1000:51af  c1e302               SHL BX,0x2
1000:51b2  c4369806             LES SI,[0x698]
1000:51b6  26c418               LES BX,ES:[BX + SI]
1000:51b9  26c78704010000       MOV word ptr ES:[BX + 0x104],0x0
1000:51c0  833e9e0600           CMP word ptr [0x69e],0x0
1000:51c5  7421                 JZ 0x1000:51e8
1000:51c7  8b1ea806             MOV BX,word ptr [0x6a8]
1000:51cb  c1e302               SHL BX,0x2
1000:51ce  c4369806             LES SI,[0x698]
1000:51d2  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:51d6  26ff30               PUSH word ptr ES:[BX + SI]
1000:51d9  ffb6c4eb             PUSH word ptr [BP + 0xebc4]
1000:51dd  ffb6c2eb             PUSH word ptr [BP + 0xebc2]
1000:51e1  9a6c007010           CALLF 0x1070:006c
1000:51e6  eb1f                 JMP 0x1000:5207
1000:51e8  ffb6c4eb             PUSH word ptr [BP + 0xebc4]
1000:51ec  ffb6c2eb             PUSH word ptr [BP + 0xebc2]
1000:51f0  8b1ea806             MOV BX,word ptr [0x6a8]
1000:51f4  c1e302               SHL BX,0x2
1000:51f7  c4369806             LES SI,[0x698]
1000:51fb  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:51ff  26ff30               PUSH word ptr ES:[BX + SI]
1000:5202  9ad8017010           CALLF 0x1070:01d8
1000:5207  8b1ea806             MOV BX,word ptr [0x6a8]
1000:520b  c1e302               SHL BX,0x2
1000:520e  c4369806             LES SI,[0x698]
1000:5212  26c418               LES BX,ES:[BX + SI]
1000:5215  a1ee03               MOV AX,[0x3ee]
1000:5218  2689870601           MOV word ptr ES:[BX + 0x106],AX
1000:521d  ff06a806             INC word ptr [0x6a8]
1000:5221  eb16                 JMP 0x1000:5239
1000:5223  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:5227  c1e302               SHL BX,0x2
1000:522a  c4369806             LES SI,[0x698]
1000:522e  26c418               LES BX,ES:[BX + SI]
1000:5231  a1ee03               MOV AX,[0x3ee]
1000:5234  2689870601           MOV word ptr ES:[BX + 0x106],AX
1000:5239  6a00                 PUSH 0x0
1000:523b  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:523f  680001               PUSH 0x100
1000:5242  8d8600f8             LEA AX,[BP + 0xf800]
1000:5246  16                   PUSH SS
1000:5247  50                   PUSH AX
1000:5248  e86711               CALL 0x1000:63b2
1000:524b  83c40a               ADD SP,0xa
1000:524e  6a04                 PUSH 0x4
1000:5250  680010               PUSH 0x1000
1000:5253  68eeae               PUSH -0x5112
1000:5256  8d8600f8             LEA AX,[BP + 0xf800]
1000:525a  16                   PUSH SS
1000:525b  50                   PUSH AX
1000:525c  e80bbe               CALL 0x1000:106a
1000:525f  83c40a               ADD SP,0xa
1000:5262  0bc0                 OR AX,AX
1000:5264  7507                 JNZ 0x1000:526d
1000:5266  80be04f846           CMP byte ptr [BP + 0xf804],0x46
1000:526b  7503                 JNZ 0x1000:5270
1000:526d  e90c11               JMP 0x1000:637c
1000:5270  80be04f84e           CMP byte ptr [BP + 0xf804],0x4e
1000:5275  75c2                 JNZ 0x1000:5239
1000:5277  e90211               JMP 0x1000:637c
1000:527a  6a0a                 PUSH 0xa
1000:527c  680010               PUSH 0x1000
1000:527f  68e2ae               PUSH -0x511e
1000:5282  8d8600f8             LEA AX,[BP + 0xf800]
1000:5286  16                   PUSH SS
1000:5287  50                   PUSH AX
1000:5288  e8dfbd               CALL 0x1000:106a
1000:528b  83c40a               ADD SP,0xa
1000:528e  0bc0                 OR AX,AX
1000:5290  7403                 JZ 0x1000:5295
1000:5292  e98f03               JMP 0x1000:5624
1000:5295  6a02                 PUSH 0x2
1000:5297  680010               PUSH 0x1000
1000:529a  6894ae               PUSH -0x516c
1000:529d  8d860af8             LEA AX,[BP + 0xf80a]
1000:52a1  16                   PUSH SS
1000:52a2  50                   PUSH AX
1000:52a3  e8c4bd               CALL 0x1000:106a
1000:52a6  83c40a               ADD SP,0xa
1000:52a9  0bc0                 OR AX,AX
1000:52ab  7507                 JNZ 0x1000:52b4
1000:52ad  83bedaee02           CMP word ptr [BP + 0xeeda],0x2
1000:52b2  7427                 JZ 0x1000:52db
1000:52b4  6a02                 PUSH 0x2
1000:52b6  680010               PUSH 0x1000
1000:52b9  6898ae               PUSH -0x5168
1000:52bc  8d860af8             LEA AX,[BP + 0xf80a]
1000:52c0  16                   PUSH SS
1000:52c1  50                   PUSH AX
1000:52c2  e8a5bd               CALL 0x1000:106a
1000:52c5  83c40a               ADD SP,0xa
1000:52c8  0bc0                 OR AX,AX
1000:52ca  7507                 JNZ 0x1000:52d3
1000:52cc  83bed8ee02           CMP word ptr [BP + 0xeed8],0x2
1000:52d1  7408                 JZ 0x1000:52db
1000:52d3  c786c2eb0100         MOV word ptr [BP + 0xebc2],0x1
1000:52d9  eb04                 JMP 0x1000:52df
1000:52db  8986c2eb             MOV word ptr [BP + 0xebc2],AX
1000:52df  680807               PUSH 0x708
1000:52e2  e834c3               CALL 0x1000:1619
1000:52e5  5b                   POP BX
1000:52e6  8b1efc03             MOV BX,word ptr [0x3fc]
1000:52ea  c1e302               SHL BX,0x2
1000:52ed  c436f003             LES SI,[0x3f0]
1000:52f1  268900               MOV word ptr ES:[BX + SI],AX
1000:52f4  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:52f8  8b1efc03             MOV BX,word ptr [0x3fc]
1000:52fc  c1e302               SHL BX,0x2
1000:52ff  c436f003             LES SI,[0x3f0]
1000:5303  26c418               LES BX,ES:[BX + SI]
1000:5306  26c78704070000       MOV word ptr ES:[BX + 0x704],0x0
1000:530d  8b1efc03             MOV BX,word ptr [0x3fc]
1000:5311  c1e302               SHL BX,0x2
1000:5314  c436f003             LES SI,[0x3f0]
1000:5318  26c418               LES BX,ES:[BX + SI]
1000:531b  a1ee03               MOV AX,[0x3ee]
1000:531e  2689870607           MOV word ptr ES:[BX + 0x706],AX
1000:5323  833e9e0600           CMP word ptr [0x69e],0x0
1000:5328  741f                 JZ 0x1000:5349
1000:532a  8b1efc03             MOV BX,word ptr [0x3fc]
1000:532e  c1e302               SHL BX,0x2
1000:5331  c436f003             LES SI,[0x3f0]
1000:5335  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5339  26ff30               PUSH word ptr ES:[BX + SI]
1000:533c  8d860af8             LEA AX,[BP + 0xf80a]
1000:5340  16                   PUSH SS
1000:5341  50                   PUSH AX
1000:5342  9a6c007010           CALLF 0x1070:006c
1000:5347  eb1d                 JMP 0x1000:5366
1000:5349  8d860af8             LEA AX,[BP + 0xf80a]
1000:534d  16                   PUSH SS
1000:534e  50                   PUSH AX
1000:534f  8b1efc03             MOV BX,word ptr [0x3fc]
1000:5353  c1e302               SHL BX,0x2
1000:5356  c436f003             LES SI,[0x3f0]
1000:535a  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:535e  26ff30               PUSH word ptr ES:[BX + SI]
1000:5361  9ad8017010           CALLF 0x1070:01d8
1000:5366  a1fc03               MOV AX,[0x3fc]
1000:5369  8986e6ee             MOV word ptr [BP + 0xeee6],AX
1000:536d  6a00                 PUSH 0x0
1000:536f  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:5373  680001               PUSH 0x100
1000:5376  8d8600f8             LEA AX,[BP + 0xf800]
1000:537a  16                   PUSH SS
1000:537b  50                   PUSH AX
1000:537c  e83310               CALL 0x1000:63b2
1000:537f  83c40a               ADD SP,0xa
1000:5382  83bec2eb00           CMP word ptr [BP + 0xebc2],0x0
1000:5387  7503                 JNZ 0x1000:538c
1000:5389  e90201               JMP 0x1000:548e
1000:538c  c786ecee0000         MOV word ptr [BP + 0xeeec],0x0
1000:5392  6a0a                 PUSH 0xa
1000:5394  680010               PUSH 0x1000
1000:5397  68f4ae               PUSH -0x510c
1000:539a  8d8600f8             LEA AX,[BP + 0xf800]
1000:539e  16                   PUSH SS
1000:539f  50                   PUSH AX
1000:53a0  e8c7bc               CALL 0x1000:106a
1000:53a3  83c40a               ADD SP,0xa
1000:53a6  0bc0                 OR AX,AX
1000:53a8  7403                 JZ 0x1000:53ad
1000:53aa  e9e100               JMP 0x1000:548e
1000:53ad  8b1efc03             MOV BX,word ptr [0x3fc]
1000:53b1  c1e302               SHL BX,0x2
1000:53b4  c436f003             LES SI,[0x3f0]
1000:53b8  268b00               MOV AX,word ptr ES:[BX + SI]
1000:53bb  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:53bf  050401               ADD AX,0x104
1000:53c2  52                   PUSH DX
1000:53c3  50                   PUSH AX
1000:53c4  8d860af8             LEA AX,[BP + 0xf80a]
1000:53c8  16                   PUSH SS
1000:53c9  50                   PUSH AX
1000:53ca  9a6c007010           CALLF 0x1070:006c
1000:53cf  6a00                 PUSH 0x0
1000:53d1  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:53d5  680001               PUSH 0x100
1000:53d8  8d8600f8             LEA AX,[BP + 0xf800]
1000:53dc  16                   PUSH SS
1000:53dd  50                   PUSH AX
1000:53de  e8d10f               CALL 0x1000:63b2
1000:53e1  83c40a               ADD SP,0xa
1000:53e4  6a0a                 PUSH 0xa
1000:53e6  680010               PUSH 0x1000
1000:53e9  6800af               PUSH -0x5100
1000:53ec  8d8600f8             LEA AX,[BP + 0xf800]
1000:53f0  16                   PUSH SS
1000:53f1  50                   PUSH AX
1000:53f2  e875bc               CALL 0x1000:106a
1000:53f5  83c40a               ADD SP,0xa
1000:53f8  0bc0                 OR AX,AX
1000:53fa  7403                 JZ 0x1000:53ff
1000:53fc  e98f00               JMP 0x1000:548e
1000:53ff  8b1efc03             MOV BX,word ptr [0x3fc]
1000:5403  c1e302               SHL BX,0x2
1000:5406  c436f003             LES SI,[0x3f0]
1000:540a  268b00               MOV AX,word ptr ES:[BX + SI]
1000:540d  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:5411  050402               ADD AX,0x204
1000:5414  52                   PUSH DX
1000:5415  50                   PUSH AX
1000:5416  8d860af8             LEA AX,[BP + 0xf80a]
1000:541a  16                   PUSH SS
1000:541b  50                   PUSH AX
1000:541c  9a6c007010           CALLF 0x1070:006c
1000:5421  6a00                 PUSH 0x0
1000:5423  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:5427  680001               PUSH 0x100
1000:542a  8d8600f8             LEA AX,[BP + 0xf800]
1000:542e  16                   PUSH SS
1000:542f  50                   PUSH AX
1000:5430  e87f0f               CALL 0x1000:63b2
1000:5433  83c40a               ADD SP,0xa
1000:5436  8b1efc03             MOV BX,word ptr [0x3fc]
1000:543a  c1e302               SHL BX,0x2
1000:543d  c436f003             LES SI,[0x3f0]
1000:5441  268b00               MOV AX,word ptr ES:[BX + SI]
1000:5444  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:5448  8bc8                 MOV CX,AX
1000:544a  8bda                 MOV BX,DX
1000:544c  050401               ADD AX,0x104
1000:544f  52                   PUSH DX
1000:5450  50                   PUSH AX
1000:5451  8bd1                 MOV DX,CX
1000:5453  81c10402             ADD CX,0x204
1000:5457  53                   PUSH BX
1000:5458  51                   PUSH CX
1000:5459  680010               PUSH 0x1000
1000:545c  6858ad               PUSH -0x52a8
1000:545f  8d8600f6             LEA AX,[BP + 0xf600]
1000:5463  16                   PUSH SS
1000:5464  50                   PUSH AX
1000:5465  680001               PUSH 0x100
1000:5468  53                   PUSH BX
1000:5469  52                   PUSH DX
1000:546a  9a9c007010           CALLF 0x1070:009c
1000:546f  80be00f600           CMP byte ptr [BP + 0xf600],0x0
1000:5474  7418                 JZ 0x1000:548e
1000:5476  6a09                 PUSH 0x9
1000:5478  680010               PUSH 0x1000
1000:547b  680caf               PUSH -0x50f4
1000:547e  8d8600f8             LEA AX,[BP + 0xf800]
1000:5482  16                   PUSH SS
1000:5483  50                   PUSH AX
1000:5484  e8e3bb               CALL 0x1000:106a
1000:5487  83c40a               ADD SP,0xa
1000:548a  0bc0                 OR AX,AX
1000:548c  7403                 JZ 0x1000:5491
1000:548e  e96e01               JMP 0x1000:55ff
1000:5491  50                   PUSH AX
1000:5492  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:5496  680001               PUSH 0x100
1000:5499  8d8600f8             LEA AX,[BP + 0xf800]
1000:549d  16                   PUSH SS
1000:549e  50                   PUSH AX
1000:549f  e8100f               CALL 0x1000:63b2
1000:54a2  83c40a               ADD SP,0xa
1000:54a5  6a09                 PUSH 0x9
1000:54a7  680010               PUSH 0x1000
1000:54aa  6816af               PUSH -0x50ea
1000:54ad  8d8600f8             LEA AX,[BP + 0xf800]
1000:54b1  16                   PUSH SS
1000:54b2  50                   PUSH AX
1000:54b3  e8b4bb               CALL 0x1000:106a
1000:54b6  83c40a               ADD SP,0xa
1000:54b9  0bc0                 OR AX,AX
1000:54bb  752a                 JNZ 0x1000:54e7
1000:54bd  c786ecee0100         MOV word ptr [BP + 0xeeec],0x1
1000:54c3  8b1efc03             MOV BX,word ptr [0x3fc]
1000:54c7  c1e302               SHL BX,0x2
1000:54ca  c436f003             LES SI,[0x3f0]
1000:54ce  268b00               MOV AX,word ptr ES:[BX + SI]
1000:54d1  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:54d5  050403               ADD AX,0x304
1000:54d8  52                   PUSH DX
1000:54d9  50                   PUSH AX
1000:54da  8d8609f8             LEA AX,[BP + 0xf809]
1000:54de  16                   PUSH SS
1000:54df  50                   PUSH AX
1000:54e0  9a6c007010           CALLF 0x1070:006c
1000:54e5  eb14                 JMP 0x1000:54fb
1000:54e7  8b1efc03             MOV BX,word ptr [0x3fc]
1000:54eb  c1e302               SHL BX,0x2
1000:54ee  c436f003             LES SI,[0x3f0]
1000:54f2  26c418               LES BX,ES:[BX + SI]
1000:54f5  26c687040300         MOV byte ptr ES:[BX + 0x304],0x0
1000:54fb  8b1efc03             MOV BX,word ptr [0x3fc]
1000:54ff  c1e302               SHL BX,0x2
1000:5502  c436f003             LES SI,[0x3f0]
1000:5506  268b00               MOV AX,word ptr ES:[BX + SI]
1000:5509  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:550d  8bc8                 MOV CX,AX
1000:550f  050405               ADD AX,0x504
1000:5512  52                   PUSH DX
1000:5513  50                   PUSH AX
1000:5514  81c10403             ADD CX,0x304
1000:5518  52                   PUSH DX
1000:5519  51                   PUSH CX
1000:551a  9a6c007010           CALLF 0x1070:006c
1000:551f  c786e4ee0000         MOV word ptr [BP + 0xeee4],0x0
1000:5525  e98300               JMP 0x1000:55ab
1000:5528  8bd8                 MOV BX,AX
1000:552a  c1e302               SHL BX,0x2
1000:552d  c436f003             LES SI,[0x3f0]
1000:5531  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5535  26ff30               PUSH word ptr ES:[BX + SI]
1000:5538  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:553c  c1e302               SHL BX,0x2
1000:553f  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5543  26ff30               PUSH word ptr ES:[BX + SI]
1000:5546  8bf3                 MOV SI,BX
1000:5548  9ad0017010           CALLF 0x1070:01d0
1000:554d  0bc0                 OR AX,AX
1000:554f  7556                 JNZ 0x1000:55a7
1000:5551  8b1efc03             MOV BX,word ptr [0x3fc]
1000:5555  c1e302               SHL BX,0x2
1000:5558  c43ef003             LES DI,[0x3f0]
1000:555c  268b01               MOV AX,word ptr ES:[BX + DI]
1000:555f  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:5563  050401               ADD AX,0x104
1000:5566  52                   PUSH DX
1000:5567  50                   PUSH AX
1000:5568  8bc6                 MOV AX,SI
1000:556a  03f7                 ADD SI,DI
1000:556c  26ff7402             PUSH word ptr ES:[SI + 0x2]
1000:5570  26ff34               PUSH word ptr ES:[SI]
1000:5573  8bf0                 MOV SI,AX
1000:5575  9ad0017010           CALLF 0x1070:01d0
1000:557a  0bc0                 OR AX,AX
1000:557c  7529                 JNZ 0x1000:55a7
1000:557e  8b1efc03             MOV BX,word ptr [0x3fc]
1000:5582  c1e302               SHL BX,0x2
1000:5585  c43ef003             LES DI,[0x3f0]
1000:5589  268b01               MOV AX,word ptr ES:[BX + DI]
1000:558c  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:5590  050402               ADD AX,0x204
1000:5593  52                   PUSH DX
1000:5594  50                   PUSH AX
1000:5595  03f7                 ADD SI,DI
1000:5597  26ff7402             PUSH word ptr ES:[SI + 0x2]
1000:559b  26ff34               PUSH word ptr ES:[SI]
1000:559e  9ad0017010           CALLF 0x1070:01d0
1000:55a3  0bc0                 OR AX,AX
1000:55a5  7410                 JZ 0x1000:55b7
1000:55a7  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:55ab  a1fc03               MOV AX,[0x3fc]
1000:55ae  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:55b2  7d03                 JGE 0x1000:55b7
1000:55b4  e971ff               JMP 0x1000:5528
1000:55b7  a1fc03               MOV AX,[0x3fc]
1000:55ba  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:55be  7d34                 JGE 0x1000:55f4
1000:55c0  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:55c4  c1e302               SHL BX,0x2
1000:55c7  c436f003             LES SI,[0x3f0]
1000:55cb  268b08               MOV CX,word ptr ES:[BX + SI]
1000:55ce  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:55d2  81c10405             ADD CX,0x504
1000:55d6  52                   PUSH DX
1000:55d7  51                   PUSH CX
1000:55d8  8bd8                 MOV BX,AX
1000:55da  c1e302               SHL BX,0x2
1000:55dd  268b00               MOV AX,word ptr ES:[BX + SI]
1000:55e0  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:55e4  050405               ADD AX,0x504
1000:55e7  52                   PUSH DX
1000:55e8  50                   PUSH AX
1000:55e9  9a6c007010           CALLF 0x1070:006c
1000:55ee  c786c2eb0000         MOV word ptr [BP + 0xebc2],0x0
1000:55f4  83bec2eb00           CMP word ptr [BP + 0xebc2],0x0
1000:55f9  7404                 JZ 0x1000:55ff
1000:55fb  ff06fc03             INC word ptr [0x3fc]
1000:55ff  a1fc03               MOV AX,[0x3fc]
1000:5602  3986e6ee             CMP word ptr [BP + 0xeee6],AX
1000:5606  7403                 JZ 0x1000:560b
1000:5608  e9710d               JMP 0x1000:637c
1000:560b  8bd8                 MOV BX,AX
1000:560d  c1e302               SHL BX,0x2
1000:5610  c436f003             LES SI,[0x3f0]
1000:5614  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5618  26ff30               PUSH word ptr ES:[BX + SI]
1000:561b  e8e8bf               CALL 0x1000:1606
1000:561e  83c404               ADD SP,0x4
1000:5621  e9580d               JMP 0x1000:637c
1000:5624  6a0e                 PUSH 0xe
1000:5626  680010               PUSH 0x1000
1000:5629  6820af               PUSH -0x50e0
1000:562c  8d8600f8             LEA AX,[BP + 0xf800]
1000:5630  16                   PUSH SS
1000:5631  50                   PUSH AX
1000:5632  e835ba               CALL 0x1000:106a
1000:5635  83c40a               ADD SP,0xa
1000:5638  0bc0                 OR AX,AX
1000:563a  741b                 JZ 0x1000:5657
1000:563c  6a11                 PUSH 0x11
1000:563e  680010               PUSH 0x1000
1000:5641  6830af               PUSH -0x50d0
1000:5644  8d8600f8             LEA AX,[BP + 0xf800]
1000:5648  16                   PUSH SS
1000:5649  50                   PUSH AX
1000:564a  e81dba               CALL 0x1000:106a
1000:564d  83c40a               ADD SP,0xa
1000:5650  0bc0                 OR AX,AX
1000:5652  7403                 JZ 0x1000:5657
1000:5654  e94b01               JMP 0x1000:57a2
1000:5657  80be09f872           CMP byte ptr [BP + 0xf809],0x72
1000:565c  7508                 JNZ 0x1000:5666
1000:565e  c786e2ee1100         MOV word ptr [BP + 0xeee2],0x11
1000:5664  eb06                 JMP 0x1000:566c
1000:5666  c786e2ee0e00         MOV word ptr [BP + 0xeee2],0xe
1000:566c  c786e4ee0000         MOV word ptr [BP + 0xeee4],0x0
1000:5672  eb04                 JMP 0x1000:5678
1000:5674  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:5678  a1b206               MOV AX,[0x6b2]
1000:567b  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:567f  7d25                 JGE 0x1000:56a6
1000:5681  8bb6e2ee             MOV SI,word ptr [BP + 0xeee2]
1000:5685  8d8200f8             LEA AX,[BP + SI + 0xf800]
1000:5689  16                   PUSH SS
1000:568a  50                   PUSH AX
1000:568b  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:568f  c1e302               SHL BX,0x2
1000:5692  c436b606             LES SI,[0x6b6]
1000:5696  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:569a  26ff30               PUSH word ptr ES:[BX + SI]
1000:569d  9ad0017010           CALLF 0x1070:01d0
1000:56a2  0bc0                 OR AX,AX
1000:56a4  75ce                 JNZ 0x1000:5674
1000:56a6  a1b206               MOV AX,[0x6b2]
1000:56a9  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:56ad  7d03                 JGE 0x1000:56b2
1000:56af  e9d700               JMP 0x1000:5789
1000:56b2  680802               PUSH 0x208
1000:56b5  e861bf               CALL 0x1000:1619
1000:56b8  5b                   POP BX
1000:56b9  8b1eb206             MOV BX,word ptr [0x6b2]
1000:56bd  c1e302               SHL BX,0x2
1000:56c0  c436b606             LES SI,[0x6b6]
1000:56c4  268900               MOV word ptr ES:[BX + SI],AX
1000:56c7  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:56cb  8b1eb206             MOV BX,word ptr [0x6b2]
1000:56cf  c1e302               SHL BX,0x2
1000:56d2  c436b606             LES SI,[0x6b6]
1000:56d6  26c418               LES BX,ES:[BX + SI]
1000:56d9  26c78704020000       MOV word ptr ES:[BX + 0x204],0x0
1000:56e0  8b1eb206             MOV BX,word ptr [0x6b2]
1000:56e4  c1e302               SHL BX,0x2
1000:56e7  c436b606             LES SI,[0x6b6]
1000:56eb  26c418               LES BX,ES:[BX + SI]
1000:56ee  a1ee03               MOV AX,[0x3ee]
1000:56f1  2689870602           MOV word ptr ES:[BX + 0x206],AX
1000:56f6  8b1eb206             MOV BX,word ptr [0x6b2]
1000:56fa  c1e302               SHL BX,0x2
1000:56fd  c436b606             LES SI,[0x6b6]
1000:5701  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5705  26ff30               PUSH word ptr ES:[BX + SI]
1000:5708  8bb6e2ee             MOV SI,word ptr [BP + 0xeee2]
1000:570c  8d8200f8             LEA AX,[BP + SI + 0xf800]
1000:5710  16                   PUSH SS
1000:5711  50                   PUSH AX
1000:5712  9a6c007010           CALLF 0x1070:006c
1000:5717  8b1eb206             MOV BX,word ptr [0x6b2]
1000:571b  c1e302               SHL BX,0x2
1000:571e  c436b606             LES SI,[0x6b6]
1000:5722  26c418               LES BX,ES:[BX + SI]
1000:5725  26c687040100         MOV byte ptr ES:[BX + 0x104],0x0
1000:572b  6a00                 PUSH 0x0
1000:572d  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:5731  680001               PUSH 0x100
1000:5734  8d8600f8             LEA AX,[BP + 0xf800]
1000:5738  16                   PUSH SS
1000:5739  50                   PUSH AX
1000:573a  e8750c               CALL 0x1000:63b2
1000:573d  83c40a               ADD SP,0xa
1000:5740  6a0e                 PUSH 0xe
1000:5742  680010               PUSH 0x1000
1000:5745  6842af               PUSH -0x50be
1000:5748  8d8600f8             LEA AX,[BP + 0xf800]
1000:574c  16                   PUSH SS
1000:574d  50                   PUSH AX
1000:574e  e819b9               CALL 0x1000:106a
1000:5751  83c40a               ADD SP,0xa
1000:5754  0bc0                 OR AX,AX
1000:5756  7524                 JNZ 0x1000:577c
1000:5758  8b1eb206             MOV BX,word ptr [0x6b2]
1000:575c  c1e302               SHL BX,0x2
1000:575f  c436b606             LES SI,[0x6b6]
1000:5763  268b00               MOV AX,word ptr ES:[BX + SI]
1000:5766  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:576a  050401               ADD AX,0x104
1000:576d  52                   PUSH DX
1000:576e  50                   PUSH AX
1000:576f  8d860ef8             LEA AX,[BP + 0xf80e]
1000:5773  16                   PUSH SS
1000:5774  50                   PUSH AX
1000:5775  9a6c007010           CALLF 0x1070:006c
1000:577a  eb06                 JMP 0x1000:5782
1000:577c  c786ecee0000         MOV word ptr [BP + 0xeeec],0x0
1000:5782  ff06b206             INC word ptr [0x6b2]
1000:5786  e9f30b               JMP 0x1000:637c
1000:5789  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:578d  c1e302               SHL BX,0x2
1000:5790  c436b606             LES SI,[0x6b6]
1000:5794  26c418               LES BX,ES:[BX + SI]
1000:5797  a1ee03               MOV AX,[0x3ee]
1000:579a  2689870602           MOV word ptr ES:[BX + 0x206],AX
1000:579f  e9da0b               JMP 0x1000:637c
1000:57a2  6a0c                 PUSH 0xc
1000:57a4  680010               PUSH 0x1000
1000:57a7  6852af               PUSH -0x50ae
1000:57aa  8d8600f8             LEA AX,[BP + 0xf800]
1000:57ae  16                   PUSH SS
1000:57af  50                   PUSH AX
1000:57b0  e8b7b8               CALL 0x1000:106a
1000:57b3  83c40a               ADD SP,0xa
1000:57b6  0bc0                 OR AX,AX
1000:57b8  7403                 JZ 0x1000:57bd
1000:57ba  e9b301               JMP 0x1000:5970
1000:57bd  8d8600f6             LEA AX,[BP + 0xf600]
1000:57c1  16                   PUSH SS
1000:57c2  50                   PUSH AX
1000:57c3  8d860cf8             LEA AX,[BP + 0xf80c]
1000:57c7  16                   PUSH SS
1000:57c8  50                   PUSH AX
1000:57c9  9a6c007010           CALLF 0x1070:006c
1000:57ce  6a00                 PUSH 0x0
1000:57d0  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:57d4  680001               PUSH 0x100
1000:57d7  8d8600f8             LEA AX,[BP + 0xf800]
1000:57db  16                   PUSH SS
1000:57dc  50                   PUSH AX
1000:57dd  e8d20b               CALL 0x1000:63b2
1000:57e0  83c40a               ADD SP,0xa
1000:57e3  6a0b                 PUSH 0xb
1000:57e5  680010               PUSH 0x1000
1000:57e8  6860af               PUSH -0x50a0
1000:57eb  8d8600f8             LEA AX,[BP + 0xf800]
1000:57ef  16                   PUSH SS
1000:57f0  50                   PUSH AX
1000:57f1  e876b8               CALL 0x1000:106a
1000:57f4  83c40a               ADD SP,0xa
1000:57f7  0bc0                 OR AX,AX
1000:57f9  753e                 JNZ 0x1000:5839
1000:57fb  8d8600f4             LEA AX,[BP + 0xf400]
1000:57ff  16                   PUSH SS
1000:5800  50                   PUSH AX
1000:5801  8d860bf8             LEA AX,[BP + 0xf80b]
1000:5805  16                   PUSH SS
1000:5806  50                   PUSH AX
1000:5807  9a6c007010           CALLF 0x1070:006c
1000:580c  6a00                 PUSH 0x0
1000:580e  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:5812  680001               PUSH 0x100
1000:5815  8d8600f8             LEA AX,[BP + 0xf800]
1000:5819  16                   PUSH SS
1000:581a  50                   PUSH AX
1000:581b  e8940b               CALL 0x1000:63b2
1000:581e  83c40a               ADD SP,0xa
1000:5821  6a0a                 PUSH 0xa
1000:5823  680010               PUSH 0x1000
1000:5826  686caf               PUSH -0x5094
1000:5829  8d8600f8             LEA AX,[BP + 0xf800]
1000:582d  16                   PUSH SS
1000:582e  50                   PUSH AX
1000:582f  e838b8               CALL 0x1000:106a
1000:5832  83c40a               ADD SP,0xa
1000:5835  0bc0                 OR AX,AX
1000:5837  7403                 JZ 0x1000:583c
1000:5839  e92b01               JMP 0x1000:5967
1000:583c  8986e4ee             MOV word ptr [BP + 0xeee4],AX
1000:5840  eb46                 JMP 0x1000:5888
1000:5842  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:5846  c1e302               SHL BX,0x2
1000:5849  c436d803             LES SI,[0x3d8]
1000:584d  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5851  26ff30               PUSH word ptr ES:[BX + SI]
1000:5854  8d8600f6             LEA AX,[BP + 0xf600]
1000:5858  16                   PUSH SS
1000:5859  50                   PUSH AX
1000:585a  8bf3                 MOV SI,BX
1000:585c  9ad0017010           CALLF 0x1070:01d0
1000:5861  0bc0                 OR AX,AX
1000:5863  751f                 JNZ 0x1000:5884
1000:5865  c41ed803             LES BX,[0x3d8]
1000:5869  268b00               MOV AX,word ptr ES:[BX + SI]
1000:586c  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:5870  80c401               ADD AH,0x1
1000:5873  52                   PUSH DX
1000:5874  50                   PUSH AX
1000:5875  8d8600f4             LEA AX,[BP + 0xf400]
1000:5879  16                   PUSH SS
1000:587a  50                   PUSH AX
1000:587b  9ad0017010           CALLF 0x1070:01d0
1000:5880  0bc0                 OR AX,AX
1000:5882  740d                 JZ 0x1000:5891
1000:5884  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:5888  a1c206               MOV AX,[0x6c2]
1000:588b  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:588f  7cb1                 JL 0x1000:5842
1000:5891  a1c206               MOV AX,[0x6c2]
1000:5894  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:5898  7d03                 JGE 0x1000:589d
1000:589a  e9ac00               JMP 0x1000:5949
1000:589d  680403               PUSH 0x304
1000:58a0  e876bd               CALL 0x1000:1619
1000:58a3  5b                   POP BX
1000:58a4  8b1ec206             MOV BX,word ptr [0x6c2]
1000:58a8  c1e302               SHL BX,0x2
1000:58ab  c436d803             LES SI,[0x3d8]
1000:58af  268900               MOV word ptr ES:[BX + SI],AX
1000:58b2  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:58b6  8b1ec206             MOV BX,word ptr [0x6c2]
1000:58ba  c1e302               SHL BX,0x2
1000:58bd  c436d803             LES SI,[0x3d8]
1000:58c1  26c418               LES BX,ES:[BX + SI]
1000:58c4  26c78700030000       MOV word ptr ES:[BX + 0x300],0x0
1000:58cb  8b1ec206             MOV BX,word ptr [0x6c2]
1000:58cf  c1e302               SHL BX,0x2
1000:58d2  c436d803             LES SI,[0x3d8]
1000:58d6  26c418               LES BX,ES:[BX + SI]
1000:58d9  a1ee03               MOV AX,[0x3ee]
1000:58dc  2689870203           MOV word ptr ES:[BX + 0x302],AX
1000:58e1  8b1ec206             MOV BX,word ptr [0x6c2]
1000:58e5  c1e302               SHL BX,0x2
1000:58e8  c436d803             LES SI,[0x3d8]
1000:58ec  268b00               MOV AX,word ptr ES:[BX + SI]
1000:58ef  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:58f3  80c401               ADD AH,0x1
1000:58f6  52                   PUSH DX
1000:58f7  50                   PUSH AX
1000:58f8  8d8600f4             LEA AX,[BP + 0xf400]
1000:58fc  16                   PUSH SS
1000:58fd  50                   PUSH AX
1000:58fe  9a6c007010           CALLF 0x1070:006c
1000:5903  8b1ec206             MOV BX,word ptr [0x6c2]
1000:5907  c1e302               SHL BX,0x2
1000:590a  c436d803             LES SI,[0x3d8]
1000:590e  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5912  26ff30               PUSH word ptr ES:[BX + SI]
1000:5915  8d8600f6             LEA AX,[BP + 0xf600]
1000:5919  16                   PUSH SS
1000:591a  50                   PUSH AX
1000:591b  9a6c007010           CALLF 0x1070:006c
1000:5920  8b1ec206             MOV BX,word ptr [0x6c2]
1000:5924  c1e302               SHL BX,0x2
1000:5927  c436d803             LES SI,[0x3d8]
1000:592b  268b00               MOV AX,word ptr ES:[BX + SI]
1000:592e  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:5932  80c402               ADD AH,0x2
1000:5935  52                   PUSH DX
1000:5936  50                   PUSH AX
1000:5937  8d860af8             LEA AX,[BP + 0xf80a]
1000:593b  16                   PUSH SS
1000:593c  50                   PUSH AX
1000:593d  9a6c007010           CALLF 0x1070:006c
1000:5942  ff06c206             INC word ptr [0x6c2]
1000:5946  e9330a               JMP 0x1000:637c
1000:5949  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:594d  c1e302               SHL BX,0x2
1000:5950  c436d803             LES SI,[0x3d8]
1000:5954  268b00               MOV AX,word ptr ES:[BX + SI]
1000:5957  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:595b  80c402               ADD AH,0x2
1000:595e  52                   PUSH DX
1000:595f  50                   PUSH AX
1000:5960  8d860af8             LEA AX,[BP + 0xf80a]
1000:5964  e98df4               JMP 0x1000:4df4
1000:5967  c786ecee0000         MOV word ptr [BP + 0xeeec],0x0
1000:596d  e90c0a               JMP 0x1000:637c
1000:5970  6a0c                 PUSH 0xc
1000:5972  680010               PUSH 0x1000
1000:5975  6878af               PUSH -0x5088
1000:5978  8d8600f8             LEA AX,[BP + 0xf800]
1000:597c  16                   PUSH SS
1000:597d  50                   PUSH AX
1000:597e  e8e9b6               CALL 0x1000:106a
1000:5981  83c40a               ADD SP,0xa
1000:5984  0bc0                 OR AX,AX
1000:5986  752e                 JNZ 0x1000:59b6
1000:5988  8d860bf8             LEA AX,[BP + 0xf80b]
1000:598c  16                   PUSH SS
1000:598d  50                   PUSH AX
1000:598e  9a74007010           CALLF 0x1070:0074
1000:5993  40                   INC AX
1000:5994  50                   PUSH AX
1000:5995  e881bc               CALL 0x1000:1619
1000:5998  5b                   POP BX
1000:5999  a39406               MOV [0x694],AX
1000:599c  89169606             MOV word ptr [0x696],DX
1000:59a0  52                   PUSH DX
1000:59a1  50                   PUSH AX
1000:59a2  8d860bf8             LEA AX,[BP + 0xf80b]
1000:59a6  16                   PUSH SS
1000:59a7  50                   PUSH AX
1000:59a8  9a6c007010           CALLF 0x1070:006c
1000:59ad  c70692070000         MOV word ptr [0x792],0x0
1000:59b3  e9c609               JMP 0x1000:637c
1000:59b6  6a0a                 PUSH 0xa
1000:59b8  680010               PUSH 0x1000
1000:59bb  6886af               PUSH -0x507a
1000:59be  8d8600f8             LEA AX,[BP + 0xf800]
1000:59c2  16                   PUSH SS
1000:59c3  50                   PUSH AX
1000:59c4  e8a3b6               CALL 0x1000:106a
1000:59c7  83c40a               ADD SP,0xa
1000:59ca  0bc0                 OR AX,AX
1000:59cc  7403                 JZ 0x1000:59d1
1000:59ce  e93402               JMP 0x1000:5c05
1000:59d1  8d8600f8             LEA AX,[BP + 0xf800]
1000:59d5  16                   PUSH SS
1000:59d6  50                   PUSH AX
1000:59d7  680010               PUSH 0x1000
1000:59da  682cad               PUSH -0x52d4
1000:59dd  9a70007010           CALLF 0x1070:0070
1000:59e2  8d8600f6             LEA AX,[BP + 0xf600]
1000:59e6  16                   PUSH SS
1000:59e7  50                   PUSH AX
1000:59e8  8d860af8             LEA AX,[BP + 0xf80a]
1000:59ec  16                   PUSH SS
1000:59ed  50                   PUSH AX
1000:59ee  9a6c007010           CALLF 0x1070:006c
1000:59f3  6a00                 PUSH 0x0
1000:59f5  8d8600f6             LEA AX,[BP + 0xf600]
1000:59f9  16                   PUSH SS
1000:59fa  50                   PUSH AX
1000:59fb  e8a63e               CALL 0x1000:98a4
1000:59fe  83c406               ADD SP,0x6
1000:5a01  8d8600f6             LEA AX,[BP + 0xf600]
1000:5a05  16                   PUSH SS
1000:5a06  50                   PUSH AX
1000:5a07  9a74007010           CALLF 0x1070:0074
1000:5a0c  50                   PUSH AX
1000:5a0d  ff760a               PUSH word ptr [BP + 0xa]
1000:5a10  ff7608               PUSH word ptr [BP + 0x8]
1000:5a13  8d8600f6             LEA AX,[BP + 0xf600]
1000:5a17  16                   PUSH SS
1000:5a18  50                   PUSH AX
1000:5a19  e84eb6               CALL 0x1000:106a
1000:5a1c  83c40a               ADD SP,0xa
1000:5a1f  0bc0                 OR AX,AX
1000:5a21  7514                 JNZ 0x1000:5a37
1000:5a23  8d8600f6             LEA AX,[BP + 0xf600]
1000:5a27  16                   PUSH SS
1000:5a28  50                   PUSH AX
1000:5a29  9a74007010           CALLF 0x1070:0074
1000:5a2e  8bd8                 MOV BX,AX
1000:5a30  c47608               LES SI,[BP + 0x8]
1000:5a33  26c60000             MOV byte ptr ES:[BX + SI],0x0
1000:5a37  8d860af8             LEA AX,[BP + 0xf80a]
1000:5a3b  16                   PUSH SS
1000:5a3c  50                   PUSH AX
1000:5a3d  9a74007010           CALLF 0x1070:0074
1000:5a42  8986e2ee             MOV word ptr [BP + 0xeee2],AX
1000:5a46  3d0300               CMP AX,0x3
1000:5a49  7f03                 JG 0x1000:5a4e
1000:5a4b  e92e09               JMP 0x1000:637c
1000:5a4e  80be0af85c           CMP byte ptr [BP + 0xf80a],0x5c
1000:5a53  7507                 JNZ 0x1000:5a5c
1000:5a55  80be0bf85c           CMP byte ptr [BP + 0xf80b],0x5c
1000:5a5a  7422                 JZ 0x1000:5a7e
1000:5a5c  8a860af8             MOV AL,byte ptr [BP + 0xf80a]
1000:5a60  98                   CBW
1000:5a61  8bd8                 MOV BX,AX
1000:5a63  f687430103           TEST byte ptr [BX + 0x143],0x3
1000:5a68  7503                 JNZ 0x1000:5a6d
1000:5a6a  e90f09               JMP 0x1000:637c
1000:5a6d  80be0bf83a           CMP byte ptr [BP + 0xf80b],0x3a
1000:5a72  7507                 JNZ 0x1000:5a7b
1000:5a74  80be0cf85c           CMP byte ptr [BP + 0xf80c],0x5c
1000:5a79  7403                 JZ 0x1000:5a7e
1000:5a7b  e9fe08               JMP 0x1000:637c
1000:5a7e  c786e4ee0000         MOV word ptr [BP + 0xeee4],0x0
1000:5a84  eb2f                 JMP 0x1000:5ab5
1000:5a86  8b86e2ee             MOV AX,word ptr [BP + 0xeee2]
1000:5a8a  8986c2eb             MOV word ptr [BP + 0xebc2],AX
1000:5a8e  50                   PUSH AX
1000:5a8f  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:5a93  c1e302               SHL BX,0x2
1000:5a96  c436d406             LES SI,[0x6d4]
1000:5a9a  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5a9e  26ff30               PUSH word ptr ES:[BX + SI]
1000:5aa1  8d860af8             LEA AX,[BP + 0xf80a]
1000:5aa5  16                   PUSH SS
1000:5aa6  50                   PUSH AX
1000:5aa7  e8c0b5               CALL 0x1000:106a
1000:5aaa  83c40a               ADD SP,0xa
1000:5aad  0bc0                 OR AX,AX
1000:5aaf  7444                 JZ 0x1000:5af5
1000:5ab1  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:5ab5  a1ae07               MOV AX,[0x7ae]
1000:5ab8  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:5abc  7d37                 JGE 0x1000:5af5
1000:5abe  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:5ac2  c1e302               SHL BX,0x2
1000:5ac5  c436d406             LES SI,[0x6d4]
1000:5ac9  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5acd  26ff30               PUSH word ptr ES:[BX + SI]
1000:5ad0  8bf3                 MOV SI,BX
1000:5ad2  9a74007010           CALLF 0x1070:0074
1000:5ad7  89b6c2ec             MOV word ptr [BP + 0xecc2],SI
1000:5adb  3b86e2ee             CMP AX,word ptr [BP + 0xeee2]
1000:5adf  7fa5                 JG 0x1000:5a86
1000:5ae1  8bde                 MOV BX,SI
1000:5ae3  c436d406             LES SI,[0x6d4]
1000:5ae7  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5aeb  26ff30               PUSH word ptr ES:[BX + SI]
1000:5aee  9a74007010           CALLF 0x1070:0074
1000:5af3  eb95                 JMP 0x1000:5a8a
1000:5af5  a1ae07               MOV AX,[0x7ae]
1000:5af8  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:5afc  7d03                 JGE 0x1000:5b01
1000:5afe  e99900               JMP 0x1000:5b9a
1000:5b01  680a01               PUSH 0x10a
1000:5b04  e812bb               CALL 0x1000:1619
1000:5b07  5b                   POP BX
1000:5b08  8b1eae07             MOV BX,word ptr [0x7ae]
1000:5b0c  c1e302               SHL BX,0x2
1000:5b0f  c436d406             LES SI,[0x6d4]
1000:5b13  268900               MOV word ptr ES:[BX + SI],AX
1000:5b16  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:5b1a  8b1eae07             MOV BX,word ptr [0x7ae]
1000:5b1e  c1e302               SHL BX,0x2
1000:5b21  c436d406             LES SI,[0x6d4]
1000:5b25  26c418               LES BX,ES:[BX + SI]
1000:5b28  26c78704010000       MOV word ptr ES:[BX + 0x104],0x0
1000:5b2f  8b1eae07             MOV BX,word ptr [0x7ae]
1000:5b33  c1e302               SHL BX,0x2
1000:5b36  c436d406             LES SI,[0x6d4]
1000:5b3a  26c418               LES BX,ES:[BX + SI]
1000:5b3d  26c78706010000       MOV word ptr ES:[BX + 0x106],0x0
1000:5b44  8b1eae07             MOV BX,word ptr [0x7ae]
1000:5b48  c1e302               SHL BX,0x2
1000:5b4b  c436d406             LES SI,[0x6d4]
1000:5b4f  26c418               LES BX,ES:[BX + SI]
1000:5b52  a1ee03               MOV AX,[0x3ee]
1000:5b55  2689870801           MOV word ptr ES:[BX + 0x108],AX
1000:5b5a  833e9e0600           CMP word ptr [0x69e],0x0
1000:5b5f  7419                 JZ 0x1000:5b7a
1000:5b61  8b1eae07             MOV BX,word ptr [0x7ae]
1000:5b65  c1e302               SHL BX,0x2
1000:5b68  c436d406             LES SI,[0x6d4]
1000:5b6c  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5b70  26ff30               PUSH word ptr ES:[BX + SI]
1000:5b73  8d860af8             LEA AX,[BP + 0xf80a]
1000:5b77  e9d501               JMP 0x1000:5d4f
1000:5b7a  8d860af8             LEA AX,[BP + 0xf80a]
1000:5b7e  16                   PUSH SS
1000:5b7f  50                   PUSH AX
1000:5b80  8b1eae07             MOV BX,word ptr [0x7ae]
1000:5b84  c1e302               SHL BX,0x2
1000:5b87  c436d406             LES SI,[0x6d4]
1000:5b8b  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5b8f  26ff30               PUSH word ptr ES:[BX + SI]
1000:5b92  9ad8017010           CALLF 0x1070:01d8
1000:5b97  e9bc01               JMP 0x1000:5d56
1000:5b9a  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:5b9e  c1e302               SHL BX,0x2
1000:5ba1  c436d406             LES SI,[0x6d4]
1000:5ba5  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5ba9  26ff30               PUSH word ptr ES:[BX + SI]
1000:5bac  8bf3                 MOV SI,BX
1000:5bae  9a74007010           CALLF 0x1070:0074
1000:5bb3  89b6c2ec             MOV word ptr [BP + 0xecc2],SI
1000:5bb7  3b86e2ee             CMP AX,word ptr [BP + 0xeee2]
1000:5bbb  7f14                 JG 0x1000:5bd1
1000:5bbd  8bde                 MOV BX,SI
1000:5bbf  c436d406             LES SI,[0x6d4]
1000:5bc3  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5bc7  26ff30               PUSH word ptr ES:[BX + SI]
1000:5bca  9a74007010           CALLF 0x1070:0074
1000:5bcf  eb04                 JMP 0x1000:5bd5
1000:5bd1  8b86e2ee             MOV AX,word ptr [BP + 0xeee2]
1000:5bd5  8986c2eb             MOV word ptr [BP + 0xebc2],AX
1000:5bd9  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:5bdd  c1e302               SHL BX,0x2
1000:5be0  c436d406             LES SI,[0x6d4]
1000:5be4  8bc3                 MOV AX,BX
1000:5be6  26c418               LES BX,ES:[BX + SI]
1000:5be9  8bb6c2eb             MOV SI,word ptr [BP + 0xebc2]
1000:5bed  26c60000             MOV byte ptr ES:[BX + SI],0x0
1000:5bf1  8bd8                 MOV BX,AX
1000:5bf3  c436d406             LES SI,[0x6d4]
1000:5bf7  26c418               LES BX,ES:[BX + SI]
1000:5bfa  a1ee03               MOV AX,[0x3ee]
1000:5bfd  2689870801           MOV word ptr ES:[BX + 0x108],AX
1000:5c02  e97707               JMP 0x1000:637c
1000:5c05  6a0b                 PUSH 0xb
1000:5c07  680010               PUSH 0x1000
1000:5c0a  6892af               PUSH -0x506e
1000:5c0d  8d8600f8             LEA AX,[BP + 0xf800]
1000:5c11  16                   PUSH SS
1000:5c12  50                   PUSH AX
1000:5c13  e854b4               CALL 0x1000:106a
1000:5c16  83c40a               ADD SP,0xa
1000:5c19  0bc0                 OR AX,AX
1000:5c1b  7403                 JZ 0x1000:5c20
1000:5c1d  e95601               JMP 0x1000:5d76
1000:5c20  8d860bf8             LEA AX,[BP + 0xf80b]
1000:5c24  16                   PUSH SS
1000:5c25  50                   PUSH AX
1000:5c26  9a74007010           CALLF 0x1070:0074
1000:5c2b  8bf0                 MOV SI,AX
1000:5c2d  8986e2ee             MOV word ptr [BP + 0xeee2],AX
1000:5c31  8d8207f8             LEA AX,[BP + SI + 0xf807]
1000:5c35  16                   PUSH SS
1000:5c36  50                   PUSH AX
1000:5c37  680010               PUSH 0x1000
1000:5c3a  689eaf               PUSH -0x5062
1000:5c3d  8bf0                 MOV SI,AX
1000:5c3f  9acc017010           CALLF 0x1070:01cc
1000:5c44  0bc0                 OR AX,AX
1000:5c46  7503                 JNZ 0x1000:5c4b
1000:5c48  c60400               MOV byte ptr [SI],0x0
1000:5c4b  8d8600f8             LEA AX,[BP + 0xf800]
1000:5c4f  16                   PUSH SS
1000:5c50  50                   PUSH AX
1000:5c51  680010               PUSH 0x1000
1000:5c54  682cad               PUSH -0x52d4
1000:5c57  9a70007010           CALLF 0x1070:0070
1000:5c5c  8d860bf8             LEA AX,[BP + 0xf80b]
1000:5c60  16                   PUSH SS
1000:5c61  50                   PUSH AX
1000:5c62  9a74007010           CALLF 0x1070:0074
1000:5c67  8986e2ee             MOV word ptr [BP + 0xeee2],AX
1000:5c6b  3d0300               CMP AX,0x3
1000:5c6e  7f03                 JG 0x1000:5c73
1000:5c70  e90907               JMP 0x1000:637c
1000:5c73  80be0bf85c           CMP byte ptr [BP + 0xf80b],0x5c
1000:5c78  7507                 JNZ 0x1000:5c81
1000:5c7a  80be0cf85c           CMP byte ptr [BP + 0xf80c],0x5c
1000:5c7f  741f                 JZ 0x1000:5ca0
1000:5c81  8a860bf8             MOV AL,byte ptr [BP + 0xf80b]
1000:5c85  98                   CBW
1000:5c86  8bd8                 MOV BX,AX
1000:5c88  f687430103           TEST byte ptr [BX + 0x143],0x3
1000:5c8d  740e                 JZ 0x1000:5c9d
1000:5c8f  80be0cf83a           CMP byte ptr [BP + 0xf80c],0x3a
1000:5c94  7507                 JNZ 0x1000:5c9d
1000:5c96  80be0df85c           CMP byte ptr [BP + 0xf80d],0x5c
1000:5c9b  7403                 JZ 0x1000:5ca0
1000:5c9d  e9dc06               JMP 0x1000:637c
1000:5ca0  c786e4ee0000         MOV word ptr [BP + 0xeee4],0x0
1000:5ca6  eb04                 JMP 0x1000:5cac
1000:5ca8  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:5cac  a1ae07               MOV AX,[0x7ae]
1000:5caf  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:5cb3  7d21                 JGE 0x1000:5cd6
1000:5cb5  8d860bf8             LEA AX,[BP + 0xf80b]
1000:5cb9  16                   PUSH SS
1000:5cba  50                   PUSH AX
1000:5cbb  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:5cbf  c1e302               SHL BX,0x2
1000:5cc2  c436d406             LES SI,[0x6d4]
1000:5cc6  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5cca  26ff30               PUSH word ptr ES:[BX + SI]
1000:5ccd  9ad0017010           CALLF 0x1070:01d0
1000:5cd2  0bc0                 OR AX,AX
1000:5cd4  75d2                 JNZ 0x1000:5ca8
1000:5cd6  a1ae07               MOV AX,[0x7ae]
1000:5cd9  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:5cdd  7c7e                 JL 0x1000:5d5d
1000:5cdf  680a01               PUSH 0x10a
1000:5ce2  e834b9               CALL 0x1000:1619
1000:5ce5  5b                   POP BX
1000:5ce6  8b1eae07             MOV BX,word ptr [0x7ae]
1000:5cea  c1e302               SHL BX,0x2
1000:5ced  c436d406             LES SI,[0x6d4]
1000:5cf1  268900               MOV word ptr ES:[BX + SI],AX
1000:5cf4  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:5cf8  8b1eae07             MOV BX,word ptr [0x7ae]
1000:5cfc  c1e302               SHL BX,0x2
1000:5cff  c436d406             LES SI,[0x6d4]
1000:5d03  26c418               LES BX,ES:[BX + SI]
1000:5d06  26c78704010000       MOV word ptr ES:[BX + 0x104],0x0
1000:5d0d  8b1eae07             MOV BX,word ptr [0x7ae]
1000:5d11  c1e302               SHL BX,0x2
1000:5d14  c436d406             LES SI,[0x6d4]
1000:5d18  26c418               LES BX,ES:[BX + SI]
1000:5d1b  a1ee03               MOV AX,[0x3ee]
1000:5d1e  2689870601           MOV word ptr ES:[BX + 0x106],AX
1000:5d23  8b1eae07             MOV BX,word ptr [0x7ae]
1000:5d27  c1e302               SHL BX,0x2
1000:5d2a  c436d406             LES SI,[0x6d4]
1000:5d2e  26c418               LES BX,ES:[BX + SI]
1000:5d31  a1ee03               MOV AX,[0x3ee]
1000:5d34  2689870801           MOV word ptr ES:[BX + 0x108],AX
1000:5d39  8b1eae07             MOV BX,word ptr [0x7ae]
1000:5d3d  c1e302               SHL BX,0x2
1000:5d40  c436d406             LES SI,[0x6d4]
1000:5d44  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5d48  26ff30               PUSH word ptr ES:[BX + SI]
1000:5d4b  8d860bf8             LEA AX,[BP + 0xf80b]
1000:5d4f  16                   PUSH SS
1000:5d50  50                   PUSH AX
1000:5d51  9a6c007010           CALLF 0x1070:006c
1000:5d56  ff06ae07             INC word ptr [0x7ae]
1000:5d5a  e91f06               JMP 0x1000:637c
1000:5d5d  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:5d61  c1e302               SHL BX,0x2
1000:5d64  c436d406             LES SI,[0x6d4]
1000:5d68  26c430               LES SI,ES:[BX + SI]
1000:5d6b  a1ee03               MOV AX,[0x3ee]
1000:5d6e  2689840601           MOV word ptr ES:[SI + 0x106],AX
1000:5d73  e97dfe               JMP 0x1000:5bf3
1000:5d76  6a0c                 PUSH 0xc
1000:5d78  680010               PUSH 0x1000
1000:5d7b  68a4af               PUSH -0x505c
1000:5d7e  8d8600f8             LEA AX,[BP + 0xf800]
1000:5d82  16                   PUSH SS
1000:5d83  50                   PUSH AX
1000:5d84  e8e3b2               CALL 0x1000:106a
1000:5d87  83c40a               ADD SP,0xa
1000:5d8a  0bc0                 OR AX,AX
1000:5d8c  7403                 JZ 0x1000:5d91
1000:5d8e  e95901               JMP 0x1000:5eea
1000:5d91  8d8600f4             LEA AX,[BP + 0xf400]
1000:5d95  16                   PUSH SS
1000:5d96  50                   PUSH AX
1000:5d97  8d860cf8             LEA AX,[BP + 0xf80c]
1000:5d9b  16                   PUSH SS
1000:5d9c  50                   PUSH AX
1000:5d9d  9a6c007010           CALLF 0x1070:006c
1000:5da2  33c0                 XOR AX,AX
1000:5da4  8986ecee             MOV word ptr [BP + 0xeeec],AX
1000:5da8  50                   PUSH AX
1000:5da9  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:5dad  680001               PUSH 0x100
1000:5db0  8d8e00f8             LEA CX,[BP + 0xf800]
1000:5db4  16                   PUSH SS
1000:5db5  51                   PUSH CX
1000:5db6  e8f905               CALL 0x1000:63b2
1000:5db9  83c40a               ADD SP,0xa
1000:5dbc  c786e2ee0000         MOV word ptr [BP + 0xeee2],0x0
1000:5dc2  6a0c                 PUSH 0xc
1000:5dc4  680010               PUSH 0x1000
1000:5dc7  68b2af               PUSH -0x504e
1000:5dca  8d8600f8             LEA AX,[BP + 0xf800]
1000:5dce  16                   PUSH SS
1000:5dcf  50                   PUSH AX
1000:5dd0  e897b2               CALL 0x1000:106a
1000:5dd3  83c40a               ADD SP,0xa
1000:5dd6  0bc0                 OR AX,AX
1000:5dd8  7525                 JNZ 0x1000:5dff
1000:5dda  8d860cf8             LEA AX,[BP + 0xf80c]
1000:5dde  16                   PUSH SS
1000:5ddf  50                   PUSH AX
1000:5de0  e8d9af               CALL 0x1000:0dbc
1000:5de3  83c404               ADD SP,0x4
1000:5de6  8986e2ee             MOV word ptr [BP + 0xeee2],AX
1000:5dea  6a00                 PUSH 0x0
1000:5dec  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:5df0  680001               PUSH 0x100
1000:5df3  8d8600f8             LEA AX,[BP + 0xf800]
1000:5df7  16                   PUSH SS
1000:5df8  50                   PUSH AX
1000:5df9  e8b605               CALL 0x1000:63b2
1000:5dfc  83c40a               ADD SP,0xa
1000:5dff  c786e4ee0000         MOV word ptr [BP + 0xeee4],0x0
1000:5e05  eb39                 JMP 0x1000:5e40
1000:5e07  8d8600f4             LEA AX,[BP + 0xf400]
1000:5e0b  16                   PUSH SS
1000:5e0c  50                   PUSH AX
1000:5e0d  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:5e11  c1e302               SHL BX,0x2
1000:5e14  c4368007             LES SI,[0x780]
1000:5e18  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5e1c  26ff30               PUSH word ptr ES:[BX + SI]
1000:5e1f  8bf3                 MOV SI,BX
1000:5e21  9ad0017010           CALLF 0x1070:01d0
1000:5e26  0bc0                 OR AX,AX
1000:5e28  7512                 JNZ 0x1000:5e3c
1000:5e2a  8b86e2ee             MOV AX,word ptr [BP + 0xeee2]
1000:5e2e  c41e8007             LES BX,[0x780]
1000:5e32  26c418               LES BX,ES:[BX + SI]
1000:5e35  2639870001           CMP word ptr ES:[BX + 0x100],AX
1000:5e3a  740d                 JZ 0x1000:5e49
1000:5e3c  ff86e4ee             INC word ptr [BP + 0xeee4]
1000:5e40  a1d206               MOV AX,[0x6d2]
1000:5e43  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:5e47  7cbe                 JL 0x1000:5e07
1000:5e49  a1d206               MOV AX,[0x6d2]
1000:5e4c  3986e4ee             CMP word ptr [BP + 0xeee4],AX
1000:5e50  7c7f                 JL 0x1000:5ed1
1000:5e52  680601               PUSH 0x106
1000:5e55  e8c1b7               CALL 0x1000:1619
1000:5e58  5b                   POP BX
1000:5e59  8b1ed206             MOV BX,word ptr [0x6d2]
1000:5e5d  c1e302               SHL BX,0x2
1000:5e60  c4368007             LES SI,[0x780]
1000:5e64  268900               MOV word ptr ES:[BX + SI],AX
1000:5e67  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:5e6b  8b1ed206             MOV BX,word ptr [0x6d2]
1000:5e6f  c1e302               SHL BX,0x2
1000:5e72  c4368007             LES SI,[0x780]
1000:5e76  26c418               LES BX,ES:[BX + SI]
1000:5e79  26c78702010000       MOV word ptr ES:[BX + 0x102],0x0
1000:5e80  8b1ed206             MOV BX,word ptr [0x6d2]
1000:5e84  c1e302               SHL BX,0x2
1000:5e87  c4368007             LES SI,[0x780]
1000:5e8b  26c418               LES BX,ES:[BX + SI]
1000:5e8e  8b86e2ee             MOV AX,word ptr [BP + 0xeee2]
1000:5e92  2689870001           MOV word ptr ES:[BX + 0x100],AX
1000:5e97  8b1ed206             MOV BX,word ptr [0x6d2]
1000:5e9b  c1e302               SHL BX,0x2
1000:5e9e  c4368007             LES SI,[0x780]
1000:5ea2  26c418               LES BX,ES:[BX + SI]
1000:5ea5  a1ee03               MOV AX,[0x3ee]
1000:5ea8  2689870401           MOV word ptr ES:[BX + 0x104],AX
1000:5ead  8b1ed206             MOV BX,word ptr [0x6d2]
1000:5eb1  c1e302               SHL BX,0x2
1000:5eb4  c4368007             LES SI,[0x780]
1000:5eb8  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:5ebc  26ff30               PUSH word ptr ES:[BX + SI]
1000:5ebf  8d8600f4             LEA AX,[BP + 0xf400]
1000:5ec3  16                   PUSH SS
1000:5ec4  50                   PUSH AX
1000:5ec5  9a6c007010           CALLF 0x1070:006c
1000:5eca  ff06d206             INC word ptr [0x6d2]
1000:5ece  e9ab04               JMP 0x1000:637c
1000:5ed1  8b9ee4ee             MOV BX,word ptr [BP + 0xeee4]
1000:5ed5  c1e302               SHL BX,0x2
1000:5ed8  c4368007             LES SI,[0x780]
1000:5edc  26c418               LES BX,ES:[BX + SI]
1000:5edf  a1ee03               MOV AX,[0x3ee]
1000:5ee2  2689870401           MOV word ptr ES:[BX + 0x104],AX
1000:5ee7  e99204               JMP 0x1000:637c
1000:5eea  6a0b                 PUSH 0xb
1000:5eec  680010               PUSH 0x1000
1000:5eef  68c0af               PUSH -0x5040
1000:5ef2  8d8600f8             LEA AX,[BP + 0xf800]
1000:5ef6  16                   PUSH SS
1000:5ef7  50                   PUSH AX
1000:5ef8  e86fb1               CALL 0x1000:106a
1000:5efb  83c40a               ADD SP,0xa
1000:5efe  0bc0                 OR AX,AX
1000:5f00  7543                 JNZ 0x1000:5f45
1000:5f02  8d8600f4             LEA AX,[BP + 0xf400]
1000:5f06  16                   PUSH SS
1000:5f07  50                   PUSH AX
1000:5f08  8d860bf8             LEA AX,[BP + 0xf80b]
1000:5f0c  16                   PUSH SS
1000:5f0d  50                   PUSH AX
1000:5f0e  9a6c007010           CALLF 0x1070:006c
1000:5f13  33c0                 XOR AX,AX
1000:5f15  8986ecee             MOV word ptr [BP + 0xeeec],AX
1000:5f19  50                   PUSH AX
1000:5f1a  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:5f1e  680001               PUSH 0x100
1000:5f21  8d8e00f8             LEA CX,[BP + 0xf800]
1000:5f25  16                   PUSH SS
1000:5f26  51                   PUSH CX
1000:5f27  e88804               CALL 0x1000:63b2
1000:5f2a  83c40a               ADD SP,0xa
1000:5f2d  6a0b                 PUSH 0xb
1000:5f2f  680010               PUSH 0x1000
1000:5f32  68ccaf               PUSH -0x5034
1000:5f35  8d8600f8             LEA AX,[BP + 0xf800]
1000:5f39  16                   PUSH SS
1000:5f3a  50                   PUSH AX
1000:5f3b  e82cb1               CALL 0x1000:106a
1000:5f3e  83c40a               ADD SP,0xa
1000:5f41  0bc0                 OR AX,AX
1000:5f43  7403                 JZ 0x1000:5f48
1000:5f45  e93404               JMP 0x1000:637c
1000:5f48  50                   PUSH AX
1000:5f49  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:5f4d  680001               PUSH 0x100
1000:5f50  8d8600f8             LEA AX,[BP + 0xf800]
1000:5f54  16                   PUSH SS
1000:5f55  50                   PUSH AX
1000:5f56  e85904               CALL 0x1000:63b2
1000:5f59  83c40a               ADD SP,0xa
1000:5f5c  33c0                 XOR AX,AX
1000:5f5e  888600f2             MOV byte ptr [BP + 0xf200],AL
1000:5f62  8986e4ee             MOV word ptr [BP + 0xeee4],AX
1000:5f66  8986e6ee             MOV word ptr [BP + 0xeee6],AX
1000:5f6a  6a0c                 PUSH 0xc
1000:5f6c  680010               PUSH 0x1000
1000:5f6f  68d8af               PUSH -0x5028
1000:5f72  8d8e00f8             LEA CX,[BP + 0xf800]
1000:5f76  16                   PUSH SS
1000:5f77  51                   PUSH CX
1000:5f78  e8efb0               CALL 0x1000:106a
1000:5f7b  83c40a               ADD SP,0xa
1000:5f7e  0bc0                 OR AX,AX
1000:5f80  7526                 JNZ 0x1000:5fa8
1000:5f82  8d8600f2             LEA AX,[BP + 0xf200]
1000:5f86  16                   PUSH SS
1000:5f87  50                   PUSH AX
1000:5f88  8d860cf8             LEA AX,[BP + 0xf80c]
1000:5f8c  16                   PUSH SS
1000:5f8d  50                   PUSH AX
1000:5f8e  9a6c007010           CALLF 0x1070:006c
1000:5f93  6a00                 PUSH 0x0
1000:5f95  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:5f99  680001               PUSH 0x100
1000:5f9c  8d8600f8             LEA AX,[BP + 0xf800]
1000:5fa0  16                   PUSH SS
1000:5fa1  50                   PUSH AX
1000:5fa2  e80d04               CALL 0x1000:63b2
1000:5fa5  83c40a               ADD SP,0xa
1000:5fa8  6a0c                 PUSH 0xc
1000:5faa  680010               PUSH 0x1000
1000:5fad  68e6af               PUSH -0x501a
1000:5fb0  8d8600f8             LEA AX,[BP + 0xf800]
1000:5fb4  16                   PUSH SS
1000:5fb5  50                   PUSH AX
1000:5fb6  e8b1b0               CALL 0x1000:106a
1000:5fb9  83c40a               ADD SP,0xa
1000:5fbc  0bc0                 OR AX,AX
1000:5fbe  7525                 JNZ 0x1000:5fe5
1000:5fc0  8d860cf8             LEA AX,[BP + 0xf80c]
1000:5fc4  16                   PUSH SS
1000:5fc5  50                   PUSH AX
1000:5fc6  e8f3ad               CALL 0x1000:0dbc
1000:5fc9  83c404               ADD SP,0x4
1000:5fcc  8986e6ee             MOV word ptr [BP + 0xeee6],AX
1000:5fd0  6a00                 PUSH 0x0
1000:5fd2  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:5fd6  680001               PUSH 0x100
1000:5fd9  8d8600f8             LEA AX,[BP + 0xf800]
1000:5fdd  16                   PUSH SS
1000:5fde  50                   PUSH AX
1000:5fdf  e8d003               CALL 0x1000:63b2
1000:5fe2  83c40a               ADD SP,0xa
1000:5fe5  6a0c                 PUSH 0xc
1000:5fe7  680010               PUSH 0x1000
1000:5fea  68b2af               PUSH -0x504e
1000:5fed  8d8600f8             LEA AX,[BP + 0xf800]
1000:5ff1  16                   PUSH SS
1000:5ff2  50                   PUSH AX
1000:5ff3  e874b0               CALL 0x1000:106a
1000:5ff6  83c40a               ADD SP,0xa
1000:5ff9  0bc0                 OR AX,AX
1000:5ffb  7525                 JNZ 0x1000:6022
1000:5ffd  8d860cf8             LEA AX,[BP + 0xf80c]
1000:6001  16                   PUSH SS
1000:6002  50                   PUSH AX
1000:6003  e8b6ad               CALL 0x1000:0dbc
1000:6006  83c404               ADD SP,0x4
1000:6009  8986e4ee             MOV word ptr [BP + 0xeee4],AX
1000:600d  6a00                 PUSH 0x0
1000:600f  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:6013  680001               PUSH 0x100
1000:6016  8d8600f8             LEA AX,[BP + 0xf800]
1000:601a  16                   PUSH SS
1000:601b  50                   PUSH AX
1000:601c  e89303               CALL 0x1000:63b2
1000:601f  83c40a               ADD SP,0xa
1000:6022  6a0b                 PUSH 0xb
1000:6024  680010               PUSH 0x1000
1000:6027  68f4af               PUSH -0x500c
1000:602a  8d8600f8             LEA AX,[BP + 0xf800]
1000:602e  16                   PUSH SS
1000:602f  50                   PUSH AX
1000:6030  e837b0               CALL 0x1000:106a
1000:6033  83c40a               ADD SP,0xa
1000:6036  0bc0                 OR AX,AX
1000:6038  7403                 JZ 0x1000:603d
1000:603a  e91402               JMP 0x1000:6251
1000:603d  680812               PUSH 0x1208
1000:6040  e8d6b5               CALL 0x1000:1619
1000:6043  5b                   POP BX
1000:6044  8b1ec806             MOV BX,word ptr [0x6c8]
1000:6048  c1e302               SHL BX,0x2
1000:604b  c436cc06             LES SI,[0x6cc]
1000:604f  268900               MOV word ptr ES:[BX + SI],AX
1000:6052  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:6056  8b1ec806             MOV BX,word ptr [0x6c8]
1000:605a  c1e302               SHL BX,0x2
1000:605d  c436cc06             LES SI,[0x6cc]
1000:6061  26c418               LES BX,ES:[BX + SI]
1000:6064  26c78704120000       MOV word ptr ES:[BX + 0x1204],0x0
1000:606b  8b1ec806             MOV BX,word ptr [0x6c8]
1000:606f  c1e302               SHL BX,0x2
1000:6072  c436cc06             LES SI,[0x6cc]
1000:6076  26c418               LES BX,ES:[BX + SI]
1000:6079  8b86e6ee             MOV AX,word ptr [BP + 0xeee6]
1000:607d  2689870212           MOV word ptr ES:[BX + 0x1202],AX
1000:6082  8b1ec806             MOV BX,word ptr [0x6c8]
1000:6086  c1e302               SHL BX,0x2
1000:6089  c436cc06             LES SI,[0x6cc]
1000:608d  26c418               LES BX,ES:[BX + SI]
1000:6090  8b86e4ee             MOV AX,word ptr [BP + 0xeee4]
1000:6094  2689870012           MOV word ptr ES:[BX + 0x1200],AX
1000:6099  8b1ec806             MOV BX,word ptr [0x6c8]
1000:609d  c1e302               SHL BX,0x2
1000:60a0  c436cc06             LES SI,[0x6cc]
1000:60a4  26c418               LES BX,ES:[BX + SI]
1000:60a7  a1ee03               MOV AX,[0x3ee]
1000:60aa  2689870612           MOV word ptr ES:[BX + 0x1206],AX
1000:60af  8b1ec806             MOV BX,word ptr [0x6c8]
1000:60b3  c1e302               SHL BX,0x2
1000:60b6  c436cc06             LES SI,[0x6cc]
1000:60ba  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:60be  26ff30               PUSH word ptr ES:[BX + SI]
1000:60c1  8d8600f4             LEA AX,[BP + 0xf400]
1000:60c5  16                   PUSH SS
1000:60c6  50                   PUSH AX
1000:60c7  9a6c007010           CALLF 0x1070:006c
1000:60cc  8b1ec806             MOV BX,word ptr [0x6c8]
1000:60d0  c1e302               SHL BX,0x2
1000:60d3  c436cc06             LES SI,[0x6cc]
1000:60d7  268b00               MOV AX,word ptr ES:[BX + SI]
1000:60da  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:60de  80c401               ADD AH,0x1
1000:60e1  52                   PUSH DX
1000:60e2  50                   PUSH AX
1000:60e3  8d8600f2             LEA AX,[BP + 0xf200]
1000:60e7  16                   PUSH SS
1000:60e8  50                   PUSH AX
1000:60e9  9a6c007010           CALLF 0x1070:006c
1000:60ee  8b1ec806             MOV BX,word ptr [0x6c8]
1000:60f2  c1e302               SHL BX,0x2
1000:60f5  c436cc06             LES SI,[0x6cc]
1000:60f9  268b00               MOV AX,word ptr ES:[BX + SI]
1000:60fc  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:6100  80c402               ADD AH,0x2
1000:6103  8986f0ee             MOV word ptr [BP + 0xeef0],AX
1000:6107  8996f2ee             MOV word ptr [BP + 0xeef2],DX
1000:610b  ffb6f2ee             PUSH word ptr [BP + 0xeef2]
1000:610f  ffb6f0ee             PUSH word ptr [BP + 0xeef0]
1000:6113  8d860bf8             LEA AX,[BP + 0xf80b]
1000:6117  16                   PUSH SS
1000:6118  50                   PUSH AX
1000:6119  9a6c007010           CALLF 0x1070:006c
1000:611e  ffb6f2ee             PUSH word ptr [BP + 0xeef2]
1000:6122  ffb6f0ee             PUSH word ptr [BP + 0xeef0]
1000:6126  9a74007010           CALLF 0x1070:0074
1000:612b  40                   INC AX
1000:612c  0186f0ee             ADD word ptr [BP + 0xeef0],AX
1000:6130  6a00                 PUSH 0x0
1000:6132  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:6136  680001               PUSH 0x100
1000:6139  8d8600f8             LEA AX,[BP + 0xf800]
1000:613d  16                   PUSH SS
1000:613e  50                   PUSH AX
1000:613f  e87002               CALL 0x1000:63b2
1000:6142  83c40a               ADD SP,0xa
1000:6145  6a0b                 PUSH 0xb
1000:6147  680010               PUSH 0x1000
1000:614a  68f4af               PUSH -0x500c
1000:614d  8d8600f8             LEA AX,[BP + 0xf800]
1000:6151  16                   PUSH SS
1000:6152  50                   PUSH AX
1000:6153  e814af               CALL 0x1000:106a
1000:6156  83c40a               ADD SP,0xa
1000:6159  0bc0                 OR AX,AX
1000:615b  74ae                 JZ 0x1000:610b
1000:615d  c49ef0ee             LES BX,[BP + 0xeef0]
1000:6161  26c60700             MOV byte ptr ES:[BX],0x0
1000:6165  8b1ec806             MOV BX,word ptr [0x6c8]
1000:6169  c1e302               SHL BX,0x2
1000:616c  c436cc06             LES SI,[0x6cc]
1000:6170  268b00               MOV AX,word ptr ES:[BX + SI]
1000:6173  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:6177  8bc8                 MOV CX,AX
1000:6179  80c40a               ADD AH,0xa
1000:617c  52                   PUSH DX
1000:617d  50                   PUSH AX
1000:617e  80c502               ADD CH,0x2
1000:6181  52                   PUSH DX
1000:6182  51                   PUSH CX
1000:6183  9a6c007010           CALLF 0x1070:006c
1000:6188  c786e2ee0000         MOV word ptr [BP + 0xeee2],0x0
1000:618e  eb63                 JMP 0x1000:61f3
1000:6190  8d8600f4             LEA AX,[BP + 0xf400]
1000:6194  16                   PUSH SS
1000:6195  50                   PUSH AX
1000:6196  8b9ee2ee             MOV BX,word ptr [BP + 0xeee2]
1000:619a  c1e302               SHL BX,0x2
1000:619d  c436cc06             LES SI,[0x6cc]
1000:61a1  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:61a5  26ff30               PUSH word ptr ES:[BX + SI]
1000:61a8  8bf3                 MOV SI,BX
1000:61aa  9ad0017010           CALLF 0x1070:01d0
1000:61af  0bc0                 OR AX,AX
1000:61b1  753c                 JNZ 0x1000:61ef
1000:61b3  8d8600f2             LEA AX,[BP + 0xf200]
1000:61b7  16                   PUSH SS
1000:61b8  50                   PUSH AX
1000:61b9  c41ecc06             LES BX,[0x6cc]
1000:61bd  268b00               MOV AX,word ptr ES:[BX + SI]
1000:61c0  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:61c4  80c401               ADD AH,0x1
1000:61c7  52                   PUSH DX
1000:61c8  50                   PUSH AX
1000:61c9  9ad0017010           CALLF 0x1070:01d0
1000:61ce  0bc0                 OR AX,AX
1000:61d0  751d                 JNZ 0x1000:61ef
1000:61d2  8b86e4ee             MOV AX,word ptr [BP + 0xeee4]
1000:61d6  c41ecc06             LES BX,[0x6cc]
1000:61da  26c418               LES BX,ES:[BX + SI]
1000:61dd  2639870012           CMP word ptr ES:[BX + 0x1200],AX
1000:61e2  750b                 JNZ 0x1000:61ef
1000:61e4  8b86e6ee             MOV AX,word ptr [BP + 0xeee6]
1000:61e8  2639870212           CMP word ptr ES:[BX + 0x1202],AX
1000:61ed  740d                 JZ 0x1000:61fc
1000:61ef  ff86e2ee             INC word ptr [BP + 0xeee2]
1000:61f3  a1c806               MOV AX,[0x6c8]
1000:61f6  3986e2ee             CMP word ptr [BP + 0xeee2],AX
1000:61fa  7c94                 JL 0x1000:6190
1000:61fc  a1c806               MOV AX,[0x6c8]
1000:61ff  3986e2ee             CMP word ptr [BP + 0xeee2],AX
1000:6203  7c07                 JL 0x1000:620c
1000:6205  ff06c806             INC word ptr [0x6c8]
1000:6209  e97001               JMP 0x1000:637c
1000:620c  8b9ee2ee             MOV BX,word ptr [BP + 0xeee2]
1000:6210  c1e302               SHL BX,0x2
1000:6213  c436cc06             LES SI,[0x6cc]
1000:6217  268b00               MOV AX,word ptr ES:[BX + SI]
1000:621a  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:621e  80c40a               ADD AH,0xa
1000:6221  52                   PUSH DX
1000:6222  50                   PUSH AX
1000:6223  8bc3                 MOV AX,BX
1000:6225  8b1ec806             MOV BX,word ptr [0x6c8]
1000:6229  c1e302               SHL BX,0x2
1000:622c  268b08               MOV CX,word ptr ES:[BX + SI]
1000:622f  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:6233  80c502               ADD CH,0x2
1000:6236  52                   PUSH DX
1000:6237  51                   PUSH CX
1000:6238  8bf0                 MOV SI,AX
1000:623a  9a6c007010           CALLF 0x1070:006c
1000:623f  a1ee03               MOV AX,[0x3ee]
1000:6242  c41ecc06             LES BX,[0x6cc]
1000:6246  26c418               LES BX,ES:[BX + SI]
1000:6249  2689870612           MOV word ptr ES:[BX + 0x1206],AX
1000:624e  e92b01               JMP 0x1000:637c
1000:6251  c786e2ee0000         MOV word ptr [BP + 0xeee2],0x0
1000:6257  eb58                 JMP 0x1000:62b1
1000:6259  8d8600f4             LEA AX,[BP + 0xf400]
1000:625d  16                   PUSH SS
1000:625e  50                   PUSH AX
1000:625f  8b9ee2ee             MOV BX,word ptr [BP + 0xeee2]
1000:6263  c1e302               SHL BX,0x2
1000:6266  c436aa06             LES SI,[0x6aa]
1000:626a  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:626e  26ff30               PUSH word ptr ES:[BX + SI]
1000:6271  8bf3                 MOV SI,BX
1000:6273  9ad0017010           CALLF 0x1070:01d0
1000:6278  0bc0                 OR AX,AX
1000:627a  7531                 JNZ 0x1000:62ad
1000:627c  8d8600f2             LEA AX,[BP + 0xf200]
1000:6280  16                   PUSH SS
1000:6281  50                   PUSH AX
1000:6282  c41eaa06             LES BX,[0x6aa]
1000:6286  268b00               MOV AX,word ptr ES:[BX + SI]
1000:6289  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:628d  80c401               ADD AH,0x1
1000:6290  52                   PUSH DX
1000:6291  50                   PUSH AX
1000:6292  9ad0017010           CALLF 0x1070:01d0
1000:6297  0bc0                 OR AX,AX
1000:6299  7512                 JNZ 0x1000:62ad
1000:629b  8b86e4ee             MOV AX,word ptr [BP + 0xeee4]
1000:629f  c41eaa06             LES BX,[0x6aa]
1000:62a3  26c418               LES BX,ES:[BX + SI]
1000:62a6  2639870002           CMP word ptr ES:[BX + 0x200],AX
1000:62ab  740d                 JZ 0x1000:62ba
1000:62ad  ff86e2ee             INC word ptr [BP + 0xeee2]
1000:62b1  a1d806               MOV AX,[0x6d8]
1000:62b4  3986e2ee             CMP word ptr [BP + 0xeee2],AX
1000:62b8  7c9f                 JL 0x1000:6259
1000:62ba  a1d806               MOV AX,[0x6d8]
1000:62bd  3986e2ee             CMP word ptr [BP + 0xeee2],AX
1000:62c1  7d03                 JGE 0x1000:62c6
1000:62c3  e9a000               JMP 0x1000:6366
1000:62c6  680602               PUSH 0x206
1000:62c9  e84db3               CALL 0x1000:1619
1000:62cc  5b                   POP BX
1000:62cd  8b1ed806             MOV BX,word ptr [0x6d8]
1000:62d1  c1e302               SHL BX,0x2
1000:62d4  c436aa06             LES SI,[0x6aa]
1000:62d8  268900               MOV word ptr ES:[BX + SI],AX
1000:62db  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:62df  8b1ed806             MOV BX,word ptr [0x6d8]
1000:62e3  c1e302               SHL BX,0x2
1000:62e6  c436aa06             LES SI,[0x6aa]
1000:62ea  26c418               LES BX,ES:[BX + SI]
1000:62ed  26c78702020000       MOV word ptr ES:[BX + 0x202],0x0
1000:62f4  8b1ed806             MOV BX,word ptr [0x6d8]
1000:62f8  c1e302               SHL BX,0x2
1000:62fb  c436aa06             LES SI,[0x6aa]
1000:62ff  26c418               LES BX,ES:[BX + SI]
1000:6302  8b86e4ee             MOV AX,word ptr [BP + 0xeee4]
1000:6306  2689870002           MOV word ptr ES:[BX + 0x200],AX
1000:630b  8b1ed806             MOV BX,word ptr [0x6d8]
1000:630f  c1e302               SHL BX,0x2
1000:6312  c436aa06             LES SI,[0x6aa]
1000:6316  26c418               LES BX,ES:[BX + SI]
1000:6319  a1ee03               MOV AX,[0x3ee]
1000:631c  2689870402           MOV word ptr ES:[BX + 0x204],AX
1000:6321  8b1ed806             MOV BX,word ptr [0x6d8]
1000:6325  c1e302               SHL BX,0x2
1000:6328  c436aa06             LES SI,[0x6aa]
1000:632c  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:6330  26ff30               PUSH word ptr ES:[BX + SI]
1000:6333  8d8600f4             LEA AX,[BP + 0xf400]
1000:6337  16                   PUSH SS
1000:6338  50                   PUSH AX
1000:6339  9a6c007010           CALLF 0x1070:006c
1000:633e  8b1ed806             MOV BX,word ptr [0x6d8]
1000:6342  c1e302               SHL BX,0x2
1000:6345  c436aa06             LES SI,[0x6aa]
1000:6349  268b00               MOV AX,word ptr ES:[BX + SI]
1000:634c  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:6350  80c401               ADD AH,0x1
1000:6353  52                   PUSH DX
1000:6354  50                   PUSH AX
1000:6355  8d8600f2             LEA AX,[BP + 0xf200]
1000:6359  16                   PUSH SS
1000:635a  50                   PUSH AX
1000:635b  9a6c007010           CALLF 0x1070:006c
1000:6360  ff06d806             INC word ptr [0x6d8]
1000:6364  eb16                 JMP 0x1000:637c
1000:6366  8b9ee2ee             MOV BX,word ptr [BP + 0xeee2]
1000:636a  c1e302               SHL BX,0x2
1000:636d  c436aa06             LES SI,[0x6aa]
1000:6371  26c418               LES BX,ES:[BX + SI]
1000:6374  a1ee03               MOV AX,[0x3ee]
1000:6377  2689870402           MOV word ptr ES:[BX + 0x204],AX
1000:637c  83beecee00           CMP word ptr [BP + 0xeeec],0x0
1000:6381  7415                 JZ 0x1000:6398
1000:6383  6a00                 PUSH 0x0
1000:6385  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:6389  680001               PUSH 0x100
1000:638c  8d8600f8             LEA AX,[BP + 0xf800]
1000:6390  16                   PUSH SS
1000:6391  50                   PUSH AX
1000:6392  e81d00               CALL 0x1000:63b2
1000:6395  83c40a               ADD SP,0xa
1000:6398  80be00f800           CMP byte ptr [BP + 0xf800],0x0
1000:639d  7403                 JZ 0x1000:63a2
1000:639f  e9ecde               JMP 0x1000:428e
1000:63a2  ffb6e0ee             PUSH word ptr [BP + 0xeee0]
1000:63a6  9a54007010           CALLF 0x1070:0054
1000:63ab  33c0                 XOR AX,AX
1000:63ad  5e                   POP SI
1000:63ae  5f                   POP DI
1000:63af  c9                   LEAVE
1000:63b0  c3                   RET
; undefined 1 bytes at 1000:63b1

; ==== FUNCTION FUN_1000_63b2 entry=1000:63b2 sig=undefined __cdecl16near FUN_1000_63b2(void)
1000:63b2  c8040000             ENTER 0x4,0x0
1000:63b6  57                   PUSH DI
1000:63b7  56                   PUSH SI
1000:63b8  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:63bb  8b4606               MOV AX,word ptr [BP + 0x6]
1000:63be  8bf3                 MOV SI,BX
1000:63c0  8946fe               MOV word ptr [BP + -0x2],AX
1000:63c3  3bf3                 CMP SI,BX
1000:63c5  7505                 JNZ 0x1000:63cc
1000:63c7  3b4606               CMP AX,word ptr [BP + 0x6]
1000:63ca  7403                 JZ 0x1000:63cf
1000:63cc  e9cb00               JMP 0x1000:649a
1000:63cf  a1ca06               MOV AX,[0x6ca]
1000:63d2  3906a006             CMP word ptr [0x6a0],AX
1000:63d6  7f29                 JG 0x1000:6401
1000:63d8  99                   CWD
1000:63d9  0106c803             ADD word ptr [0x3c8],AX
1000:63dd  1116ca03             ADC word ptr [0x3ca],DX
1000:63e1  c706ca060000         MOV word ptr [0x6ca],0x0
1000:63e7  ff760a               PUSH word ptr [BP + 0xa]
1000:63ea  ff36ce03             PUSH word ptr [0x3ce]
1000:63ee  ff36cc03             PUSH word ptr [0x3cc]
1000:63f2  680004               PUSH 0x400
1000:63f5  9a58007010           CALLF 0x1070:0058
1000:63fa  a3a006               MOV [0x6a0],AX
1000:63fd  0bc0                 OR AX,AX
1000:63ff  7e6a                 JLE 0x1000:646b
1000:6401  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:6404  c41ecc03             LES BX,[0x3cc]
1000:6408  031eca06             ADD BX,word ptr [0x6ca]
1000:640c  26803f0d             CMP byte ptr ES:[BX],0xd
1000:6410  7463                 JZ 0x1000:6475
1000:6412  8b1ecc03             MOV BX,word ptr [0x3cc]
1000:6416  031eca06             ADD BX,word ptr [0x6ca]
1000:641a  26803f0a             CMP byte ptr ES:[BX],0xa
1000:641e  7414                 JZ 0x1000:6434
1000:6420  8b1ecc03             MOV BX,word ptr [0x3cc]
1000:6424  031eca06             ADD BX,word ptr [0x6ca]
1000:6428  268a07               MOV AL,byte ptr ES:[BX]
1000:642b  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:642e  8bde                 MOV BX,SI
1000:6430  46                   INC SI
1000:6431  268807               MOV byte ptr ES:[BX],AL
1000:6434  a1a006               MOV AX,[0x6a0]
1000:6437  ff06ca06             INC word ptr [0x6ca]
1000:643b  3906ca06             CMP word ptr [0x6ca],AX
1000:643f  7cc3                 JL 0x1000:6404
1000:6441  a1ca06               MOV AX,[0x6ca]
1000:6444  99                   CWD
1000:6445  0106c803             ADD word ptr [0x3c8],AX
1000:6449  1116ca03             ADC word ptr [0x3ca],DX
1000:644d  c706ca060000         MOV word ptr [0x6ca],0x0
1000:6453  57                   PUSH DI
1000:6454  ff36ce03             PUSH word ptr [0x3ce]
1000:6458  ff36cc03             PUSH word ptr [0x3cc]
1000:645c  680004               PUSH 0x400
1000:645f  9a58007010           CALLF 0x1070:0058
1000:6464  a3a006               MOV [0x6a0],AX
1000:6467  0bc0                 OR AX,AX
1000:6469  7f99                 JG 0x1000:6404
1000:646b  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:646e  33c0                 XOR AX,AX
1000:6470  268804               MOV byte ptr ES:[SI],AL
1000:6473  eb25                 JMP 0x1000:649a
1000:6475  ff06ca06             INC word ptr [0x6ca]
1000:6479  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:647c  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:647f  3bf3                 CMP SI,BX
1000:6481  750e                 JNZ 0x1000:6491
1000:6483  3b4606               CMP AX,word ptr [BP + 0x6]
1000:6486  7509                 JNZ 0x1000:6491
1000:6488  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:648c  7503                 JNZ 0x1000:6491
1000:648e  e932ff               JMP 0x1000:63c3
1000:6491  8ec0                 MOV AX,ES
1000:6493  26c60400             MOV byte ptr ES:[SI],0x0
1000:6497  b80100               MOV AX,0x1
1000:649a  5e                   POP SI
1000:649b  5f                   POP DI
1000:649c  c9                   LEAVE
1000:649d  c3                   RET

; ==== FUNCTION FUN_1000_649e entry=1000:649e sig=undefined __cdecl16near FUN_1000_649e(void)
1000:649e  c8d00c00             ENTER 0xcd0,0x0
1000:64a2  57                   PUSH DI
1000:64a3  56                   PUSH SI
1000:64a4  c746ba1d00           MOV word ptr [BP + -0x46],0x1d
1000:64a9  c746bc1e00           MOV word ptr [BP + -0x44],0x1e
1000:64ae  c746be1f00           MOV word ptr [BP + -0x42],0x1f
1000:64b3  c746c02000           MOV word ptr [BP + -0x40],0x20
1000:64b8  c746c22100           MOV word ptr [BP + -0x3e],0x21
1000:64bd  c746c42200           MOV word ptr [BP + -0x3c],0x22
1000:64c2  c746c62300           MOV word ptr [BP + -0x3a],0x23
1000:64c7  c746c82400           MOV word ptr [BP + -0x38],0x24
1000:64cc  c746ca2500           MOV word ptr [BP + -0x36],0x25
1000:64d1  c746cc2800           MOV word ptr [BP + -0x34],0x28
1000:64d6  c746ce2c00           MOV word ptr [BP + -0x32],0x2c
1000:64db  c746d03800           MOV word ptr [BP + -0x30],0x38
1000:64e0  c746d23900           MOV word ptr [BP + -0x2e],0x39
1000:64e5  c746d43a00           MOV word ptr [BP + -0x2c],0x3a
1000:64ea  813e9007e903         CMP word ptr [0x790],0x3e9
1000:64f0  750d                 JNZ 0x1000:64ff
1000:64f2  833eba0600           CMP word ptr [0x6ba],0x0
1000:64f7  7406                 JZ 0x1000:64ff
1000:64f9  c706ba060000         MOV word ptr [0x6ba],0x0
1000:64ff  833eba0600           CMP word ptr [0x6ba],0x0
1000:6504  7405                 JZ 0x1000:650b
1000:6506  a1ee03               MOV AX,[0x3ee]
1000:6509  eb03                 JMP 0x1000:650e
1000:650b  b80100               MOV AX,0x1
1000:650e  8946e8               MOV word ptr [BP + -0x18],AX
1000:6511  33f6                 XOR SI,SI
1000:6513  6a40                 PUSH 0x40
1000:6515  8bfe                 MOV DI,SI
1000:6517  c1e706               SHL DI,0x6
1000:651a  8d833afb             LEA AX,[BP + DI + 0xfb3a]
1000:651e  16                   PUSH SS
1000:651f  50                   PUSH AX
1000:6520  8d5aba               LEA BX,[BP + SI + -0x46]
1000:6523  36ff30               PUSH word ptr SS:[BX + SI]
1000:6526  ff368e07             PUSH word ptr [0x78e]
1000:652a  e87b37               CALL 0x1000:9ca8
1000:652d  83c40a               ADD SP,0xa
1000:6530  46                   INC SI
1000:6531  83fe0e               CMP SI,0xe
1000:6534  7cdd                 JL 0x1000:6513
1000:6536  c706d0060000         MOV word ptr [0x6d0],0x0
1000:653c  a1a607               MOV AX,[0x7a6]
1000:653f  0306c206             ADD AX,word ptr [0x6c2]
1000:6543  0306c806             ADD AX,word ptr [0x6c8]
1000:6547  0306d206             ADD AX,word ptr [0x6d2]
1000:654b  0306d806             ADD AX,word ptr [0x6d8]
1000:654f  0306fc03             ADD AX,word ptr [0x3fc]
1000:6553  0306a806             ADD AX,word ptr [0x6a8]
1000:6557  0306ae07             ADD AX,word ptr [0x7ae]
1000:655b  03066c07             ADD AX,word ptr [0x76c]
1000:655f  0306fa03             ADD AX,word ptr [0x3fa]
1000:6563  a39c06               MOV [0x69c],AX
1000:6566  0bc0                 OR AX,AX
1000:6568  7506                 JNZ 0x1000:6570
1000:656a  c7069c060100         MOV word ptr [0x69c],0x1
1000:6570  833ef60600           CMP word ptr [0x6f6],0x0
1000:6575  7403                 JZ 0x1000:657a
1000:6577  e92d02               JMP 0x1000:67a7
1000:657a  680001               PUSH 0x100
1000:657d  8d863af7             LEA AX,[BP + 0xf73a]
1000:6581  16                   PUSH SS
1000:6582  50                   PUSH AX
1000:6583  6a2d                 PUSH 0x2d
1000:6585  ff368e07             PUSH word ptr [0x78e]
1000:6589  e81c37               CALL 0x1000:9ca8
1000:658c  83c40a               ADD SP,0xa
1000:658f  ff36dc06             PUSH word ptr [0x6dc]
1000:6593  ff36da06             PUSH word ptr [0x6da]
1000:6597  8d863af7             LEA AX,[BP + 0xf73a]
1000:659b  16                   PUSH SS
1000:659c  50                   PUSH AX
1000:659d  8d863af3             LEA AX,[BP + 0xf33a]
1000:65a1  16                   PUSH SS
1000:65a2  50                   PUSH AX
1000:65a3  9ac8017010           CALLF 0x1070:01c8
1000:65a8  83c40c               ADD SP,0xc
1000:65ab  ff368c07             PUSH word ptr [0x78c]
1000:65af  68ea03               PUSH 0x3ea
1000:65b2  8d863af3             LEA AX,[BP + 0xf33a]
1000:65b6  16                   PUSH SS
1000:65b7  50                   PUSH AX
1000:65b8  9a84017010           CALLF 0x1070:0184
1000:65bd  ff368c07             PUSH word ptr [0x78c]
1000:65c1  6a01                 PUSH 0x1
1000:65c3  9a80017010           CALLF 0x1070:0180
1000:65c8  50                   PUSH AX
1000:65c9  6a00                 PUSH 0x0
1000:65cb  9a30017010           CALLF 0x1070:0130
1000:65d0  ff368c07             PUSH word ptr [0x78c]
1000:65d4  6a05                 PUSH 0x5
1000:65d6  9a80017010           CALLF 0x1070:0180
1000:65db  50                   PUSH AX
1000:65dc  6a00                 PUSH 0x0
1000:65de  9a30017010           CALLF 0x1070:0130
1000:65e3  a1b407               MOV AX,[0x7b4]
1000:65e6  0b06b207             OR AX,word ptr [0x7b2]
1000:65ea  7414                 JZ 0x1000:6600
1000:65ec  ff368c07             PUSH word ptr [0x78c]
1000:65f0  68f60e               PUSH 0xef6
1000:65f3  9a80017010           CALLF 0x1070:0180
1000:65f8  50                   PUSH AX
1000:65f9  6a05                 PUSH 0x5
1000:65fb  9a48017010           CALLF 0x1070:0148
1000:6600  c706f6060100         MOV word ptr [0x6f6],0x1
1000:6606  33ff                 XOR DI,DI
1000:6608  393eb206             CMP word ptr [0x6b2],DI
1000:660c  7e07                 JLE 0x1000:6615
1000:660e  833ed20300           CMP word ptr [0x3d2],0x0
1000:6613  7403                 JZ 0x1000:6618
1000:6615  e98f01               JMP 0x1000:67a7
1000:6618  813e9007e803         CMP word ptr [0x790],0x3e8
1000:661e  7414                 JZ 0x1000:6634
1000:6620  8bdf                 MOV BX,DI
1000:6622  c1e302               SHL BX,0x2
1000:6625  c436b606             LES SI,[0x6b6]
1000:6629  26c418               LES BX,ES:[BX + SI]
1000:662c  2683bf040200         CMP word ptr ES:[BX + 0x204],0x0
1000:6632  7416                 JZ 0x1000:664a
1000:6634  8bdf                 MOV BX,DI
1000:6636  c1e302               SHL BX,0x2
1000:6639  c436b606             LES SI,[0x6b6]
1000:663d  26c418               LES BX,ES:[BX + SI]
1000:6640  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:6643  2639870602           CMP word ptr ES:[BX + 0x206],AX
1000:6648  7303                 JNC 0x1000:664d
1000:664a  e94601               JMP 0x1000:6793
1000:664d  6a5c                 PUSH 0x5c
1000:664f  8bdf                 MOV BX,DI
1000:6651  c1e302               SHL BX,0x2
1000:6654  8e06b806             MOV ES,word ptr [0x6b8]
1000:6658  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:665c  26ff30               PUSH word ptr ES:[BX + SI]
1000:665f  e890a9               CALL 0x1000:0ff2
1000:6662  83c406               ADD SP,0x6
1000:6665  0bd0                 OR DX,AX
1000:6667  7418                 JZ 0x1000:6681
1000:6669  6a00                 PUSH 0x0
1000:666b  8bdf                 MOV BX,DI
1000:666d  c1e302               SHL BX,0x2
1000:6670  c436b606             LES SI,[0x6b6]
1000:6674  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:6678  26ff30               PUSH word ptr ES:[BX + SI]
1000:667b  e82632               CALL 0x1000:98a4
1000:667e  83c406               ADD SP,0x6
1000:6681  8d863af7             LEA AX,[BP + 0xf73a]
1000:6685  16                   PUSH SS
1000:6686  50                   PUSH AX
1000:6687  680010               PUSH 0x1000
1000:668a  6800b0               PUSH -0x5000
1000:668d  9a6c007010           CALLF 0x1070:006c
1000:6692  6a00                 PUSH 0x0
1000:6694  9a7c007010           CALLF 0x1070:007c
1000:6699  88863af7             MOV byte ptr [BP + 0xf73a],AL
1000:669d  ff365a07             PUSH word ptr [0x75a]
1000:66a1  ff365807             PUSH word ptr [0x758]
1000:66a5  8d863afe             LEA AX,[BP + 0xfe3a]
1000:66a9  16                   PUSH SS
1000:66aa  50                   PUSH AX
1000:66ab  9a6c007010           CALLF 0x1070:006c
1000:66b0  8bdf                 MOV BX,DI
1000:66b2  c1e302               SHL BX,0x2
1000:66b5  c436b606             LES SI,[0x6b6]
1000:66b9  26c418               LES BX,ES:[BX + SI]
1000:66bc  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:66c2  741f                 JZ 0x1000:66e3
1000:66c4  ff365a07             PUSH word ptr [0x75a]
1000:66c8  ff365807             PUSH word ptr [0x758]
1000:66cc  8bdf                 MOV BX,DI
1000:66ce  c1e302               SHL BX,0x2
1000:66d1  8e06b806             MOV ES,word ptr [0x6b8]
1000:66d5  268b00               MOV AX,word ptr ES:[BX + SI]
1000:66d8  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:66dc  050401               ADD AX,0x104
1000:66df  52                   PUSH DX
1000:66e0  50                   PUSH AX
1000:66e1  eb18                 JMP 0x1000:66fb
1000:66e3  ff365a07             PUSH word ptr [0x75a]
1000:66e7  ff365807             PUSH word ptr [0x758]
1000:66eb  8bdf                 MOV BX,DI
1000:66ed  c1e302               SHL BX,0x2
1000:66f0  8e06b806             MOV ES,word ptr [0x6b8]
1000:66f4  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:66f8  26ff30               PUSH word ptr ES:[BX + SI]
1000:66fb  9a70007010           CALLF 0x1070:0070
1000:6700  ff365a07             PUSH word ptr [0x75a]
1000:6704  ff365807             PUSH word ptr [0x758]
1000:6708  e85516               CALL 0x1000:7d60
1000:670b  83c404               ADD SP,0x4
1000:670e  813e9007e803         CMP word ptr [0x790],0x3e8
1000:6714  7508                 JNZ 0x1000:671e
1000:6716  b804b0               MOV AX,0xb004
1000:6719  ba0010               MOV DX,0x1000
1000:671c  eb06                 JMP 0x1000:6724
1000:671e  b80eb0               MOV AX,0xb00e
1000:6721  ba0010               MOV DX,0x1000
1000:6724  8bf0                 MOV SI,AX
1000:6726  8956fe               MOV word ptr [BP + -0x2],DX
1000:6729  ff36d603             PUSH word ptr [0x3d6]
1000:672d  6a00                 PUSH 0x0
1000:672f  6a00                 PUSH 0x0
1000:6731  8bdf                 MOV BX,DI
1000:6733  c1e302               SHL BX,0x2
1000:6736  8bc6                 MOV AX,SI
1000:6738  c436b606             LES SI,[0x6b6]
1000:673c  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:6740  26ff30               PUSH word ptr ES:[BX + SI]
1000:6743  52                   PUSH DX
1000:6744  50                   PUSH AX
1000:6745  8d863af7             LEA AX,[BP + 0xf73a]
1000:6749  16                   PUSH SS
1000:674a  50                   PUSH AX
1000:674b  6a01                 PUSH 0x1
1000:674d  9a14027010           CALLF 0x1070:0214
1000:6752  8946fa               MOV word ptr [BP + -0x6],AX
1000:6755  3d2000               CMP AX,0x20
1000:6758  7639                 JBE 0x1000:6793
1000:675a  897ef2               MOV word ptr [BP + -0xe],DI
1000:675d  be0100               MOV SI,0x1
1000:6760  0bf6                 OR SI,SI
1000:6762  742c                 JZ 0x1000:6790
1000:6764  8d46d6               LEA AX,[BP + -0x2a]
1000:6767  16                   PUSH SS
1000:6768  50                   PUSH AX
1000:6769  6a00                 PUSH 0x0
1000:676b  6a00                 PUSH 0x0
1000:676d  6a00                 PUSH 0x0
1000:676f  6a01                 PUSH 0x1
1000:6771  9a94017010           CALLF 0x1070:0194
1000:6776  0bc0                 OR AX,AX
1000:6778  741d                 JZ 0x1000:6797
1000:677a  8d46d6               LEA AX,[BP + -0x2a]
1000:677d  16                   PUSH SS
1000:677e  50                   PUSH AX
1000:677f  9a9c017010           CALLF 0x1070:019c
1000:6784  8d46d6               LEA AX,[BP + -0x2a]
1000:6787  16                   PUSH SS
1000:6788  50                   PUSH AX
1000:6789  9aa0017010           CALLF 0x1070:01a0
1000:678e  ebd4                 JMP 0x1000:6764
1000:6790  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:6793  47                   INC DI
1000:6794  e971fe               JMP 0x1000:6608
1000:6797  ff76fa               PUSH word ptr [BP + -0x6]
1000:679a  9a30007010           CALLF 0x1070:0030
1000:679f  0bc0                 OR AX,AX
1000:67a1  7fba                 JG 0x1000:675d
1000:67a3  33f6                 XOR SI,SI
1000:67a5  ebb9                 JMP 0x1000:6760
1000:67a7  33f6                 XOR SI,SI
1000:67a9  8b7ee8               MOV DI,word ptr [BP + -0x18]
1000:67ac  e9ae00               JMP 0x1000:685d
1000:67af  833ed20300           CMP word ptr [0x3d2],0x0
1000:67b4  7403                 JZ 0x1000:67b9
1000:67b6  e9ad00               JMP 0x1000:6866
1000:67b9  813e9007e803         CMP word ptr [0x790],0x3e8
1000:67bf  7418                 JZ 0x1000:67d9
1000:67c1  8bde                 MOV BX,SI
1000:67c3  c1e302               SHL BX,0x2
1000:67c6  8e069a07             MOV ES,word ptr [0x79a]
1000:67ca  031e9807             ADD BX,word ptr [0x798]
1000:67ce  26c41f               LES BX,ES:[BX]
1000:67d1  2683bf040100         CMP word ptr ES:[BX + 0x104],0x0
1000:67d7  747f                 JZ 0x1000:6858
1000:67d9  8bde                 MOV BX,SI
1000:67db  c1e302               SHL BX,0x2
1000:67de  8e069a07             MOV ES,word ptr [0x79a]
1000:67e2  031e9807             ADD BX,word ptr [0x798]
1000:67e6  26c41f               LES BX,ES:[BX]
1000:67e9  2639bf0601           CMP word ptr ES:[BX + 0x106],DI
1000:67ee  7268                 JC 0x1000:6858
1000:67f0  ff365a07             PUSH word ptr [0x75a]
1000:67f4  ff365807             PUSH word ptr [0x758]
1000:67f8  8d867afe             LEA AX,[BP + 0xfe7a]
1000:67fc  16                   PUSH SS
1000:67fd  50                   PUSH AX
1000:67fe  9a6c007010           CALLF 0x1070:006c
1000:6803  ff365a07             PUSH word ptr [0x75a]
1000:6807  ff365807             PUSH word ptr [0x758]
1000:680b  8bde                 MOV BX,SI
1000:680d  c1e302               SHL BX,0x2
1000:6810  8bc3                 MOV AX,BX
1000:6812  8e069a07             MOV ES,word ptr [0x79a]
1000:6816  031e9807             ADD BX,word ptr [0x798]
1000:681a  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:681e  26ff37               PUSH word ptr ES:[BX]
1000:6821  898638f3             MOV word ptr [BP + 0xf338],AX
1000:6825  9a70007010           CALLF 0x1070:0070
1000:682a  ff365a07             PUSH word ptr [0x75a]
1000:682e  ff365807             PUSH word ptr [0x758]
1000:6832  e82b15               CALL 0x1000:7d60
1000:6835  83c404               ADD SP,0x4
1000:6838  8b9e38f3             MOV BX,word ptr [BP + 0xf338]
1000:683c  8e069a07             MOV ES,word ptr [0x79a]
1000:6840  031e9807             ADD BX,word ptr [0x798]
1000:6844  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:6848  26ff37               PUSH word ptr ES:[BX]
1000:684b  e82635               CALL 0x1000:9d74
1000:684e  83c404               ADD SP,0x4
1000:6851  68ac0d               PUSH 0xdac
1000:6854  e8c715               CALL 0x1000:7e1e
1000:6857  5b                   POP BX
1000:6858  ff06d006             INC word ptr [0x6d0]
1000:685c  46                   INC SI
1000:685d  3936a607             CMP word ptr [0x7a6],SI
1000:6861  7e03                 JLE 0x1000:6866
1000:6863  e949ff               JMP 0x1000:67af
1000:6866  a19606               MOV AX,[0x696]
1000:6869  0b069406             OR AX,word ptr [0x694]
1000:686d  744f                 JZ 0x1000:68be
1000:686f  813e9007e803         CMP word ptr [0x790],0x3e8
1000:6875  7407                 JZ 0x1000:687e
1000:6877  833e920700           CMP word ptr [0x792],0x0
1000:687c  7440                 JZ 0x1000:68be
1000:687e  ff365a07             PUSH word ptr [0x75a]
1000:6882  ff365807             PUSH word ptr [0x758]
1000:6886  8d86bafd             LEA AX,[BP + 0xfdba]
1000:688a  16                   PUSH SS
1000:688b  50                   PUSH AX
1000:688c  9a6c007010           CALLF 0x1070:006c
1000:6891  ff365a07             PUSH word ptr [0x75a]
1000:6895  ff365807             PUSH word ptr [0x758]
1000:6899  ff369606             PUSH word ptr [0x696]
1000:689d  ff369406             PUSH word ptr [0x694]
1000:68a1  9a70007010           CALLF 0x1070:0070
1000:68a6  ff365a07             PUSH word ptr [0x75a]
1000:68aa  ff365807             PUSH word ptr [0x758]
1000:68ae  e8af14               CALL 0x1000:7d60
1000:68b1  83c404               ADD SP,0x4
1000:68b4  e88b25               CALL 0x1000:8e42
1000:68b7  0bc0                 OR AX,AX
1000:68b9  7403                 JZ 0x1000:68be
1000:68bb  e99d14               JMP 0x1000:7d5b
1000:68be  33f6                 XOR SI,SI
1000:68c0  e9c500               JMP 0x1000:6988
1000:68c3  833ed20300           CMP word ptr [0x3d2],0x0
1000:68c8  7403                 JZ 0x1000:68cd
1000:68ca  e9c400               JMP 0x1000:6991
1000:68cd  813e9007e803         CMP word ptr [0x790],0x3e8
1000:68d3  741b                 JZ 0x1000:68f0
1000:68d5  8bde                 MOV BX,SI
1000:68d7  c1e302               SHL BX,0x2
1000:68da  8e069a06             MOV ES,word ptr [0x69a]
1000:68de  031e9806             ADD BX,word ptr [0x698]
1000:68e2  26c41f               LES BX,ES:[BX]
1000:68e5  2683bf040100         CMP word ptr ES:[BX + 0x104],0x0
1000:68eb  7503                 JNZ 0x1000:68f0
1000:68ed  e99300               JMP 0x1000:6983
1000:68f0  8bde                 MOV BX,SI
1000:68f2  c1e302               SHL BX,0x2
1000:68f5  8e069a06             MOV ES,word ptr [0x69a]
1000:68f9  031e9806             ADD BX,word ptr [0x698]
1000:68fd  26c41f               LES BX,ES:[BX]
1000:6900  2639bf0601           CMP word ptr ES:[BX + 0x106],DI
1000:6905  727c                 JC 0x1000:6983
1000:6907  ff365a07             PUSH word ptr [0x75a]
1000:690b  ff365807             PUSH word ptr [0x758]
1000:690f  8d863afc             LEA AX,[BP + 0xfc3a]
1000:6913  16                   PUSH SS
1000:6914  50                   PUSH AX
1000:6915  9a6c007010           CALLF 0x1070:006c
1000:691a  ff365a07             PUSH word ptr [0x75a]
1000:691e  ff365807             PUSH word ptr [0x758]
1000:6922  8bde                 MOV BX,SI
1000:6924  c1e302               SHL BX,0x2
1000:6927  8bc3                 MOV AX,BX
1000:6929  8e069a06             MOV ES,word ptr [0x69a]
1000:692d  031e9806             ADD BX,word ptr [0x698]
1000:6931  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:6935  26ff37               PUSH word ptr ES:[BX]
1000:6938  898636f3             MOV word ptr [BP + 0xf336],AX
1000:693c  9a70007010           CALLF 0x1070:0070
1000:6941  ff365a07             PUSH word ptr [0x75a]
1000:6945  ff365807             PUSH word ptr [0x758]
1000:6949  e81414               CALL 0x1000:7d60
1000:694c  83c404               ADD SP,0x4
1000:694f  6a00                 PUSH 0x0
1000:6951  8b9e36f3             MOV BX,word ptr [BP + 0xf336]
1000:6955  8e069a06             MOV ES,word ptr [0x69a]
1000:6959  031e9806             ADD BX,word ptr [0x698]
1000:695d  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:6961  26ff37               PUSH word ptr ES:[BX]
1000:6964  e8ed2c               CALL 0x1000:9654
1000:6967  83c406               ADD SP,0x6
1000:696a  8b9e36f3             MOV BX,word ptr [BP + 0xf336]
1000:696e  8e069a06             MOV ES,word ptr [0x69a]
1000:6972  031e9806             ADD BX,word ptr [0x698]
1000:6976  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:697a  26ff37               PUSH word ptr ES:[BX]
1000:697d  e8122c               CALL 0x1000:9592
1000:6980  83c404               ADD SP,0x4
1000:6983  ff06d006             INC word ptr [0x6d0]
1000:6987  46                   INC SI
1000:6988  3936a806             CMP word ptr [0x6a8],SI
1000:698c  7e03                 JLE 0x1000:6991
1000:698e  e932ff               JMP 0x1000:68c3
1000:6991  33f6                 XOR SI,SI
1000:6993  e91501               JMP 0x1000:6aab
1000:6996  833ed20300           CMP word ptr [0x3d2],0x0
1000:699b  7403                 JZ 0x1000:69a0
1000:699d  e91401               JMP 0x1000:6ab4
1000:69a0  813e9007e803         CMP word ptr [0x790],0x3e8
1000:69a6  7414                 JZ 0x1000:69bc
1000:69a8  8bde                 MOV BX,SI
1000:69aa  c1e302               SHL BX,0x2
1000:69ad  c43ef003             LES DI,[0x3f0]
1000:69b1  26c419               LES BX,ES:[BX + DI]
1000:69b4  2683bf040700         CMP word ptr ES:[BX + 0x704],0x0
1000:69ba  7432                 JZ 0x1000:69ee
1000:69bc  8bde                 MOV BX,SI
1000:69be  c1e302               SHL BX,0x2
1000:69c1  c43ef003             LES DI,[0x3f0]
1000:69c5  26c419               LES BX,ES:[BX + DI]
1000:69c8  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:69cb  2639870607           CMP word ptr ES:[BX + 0x706],AX
1000:69d0  721c                 JC 0x1000:69ee
1000:69d2  6a00                 PUSH 0x0
1000:69d4  8bde                 MOV BX,SI
1000:69d6  c1e302               SHL BX,0x2
1000:69d9  8e06f203             MOV ES,word ptr [0x3f2]
1000:69dd  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:69e1  26ff31               PUSH word ptr ES:[BX + DI]
1000:69e4  e85d30               CALL 0x1000:9a44
1000:69e7  83c406               ADD SP,0x6
1000:69ea  0bc0                 OR AX,AX
1000:69ec  7403                 JZ 0x1000:69f1
1000:69ee  e9b500               JMP 0x1000:6aa6
1000:69f1  ff365a07             PUSH word ptr [0x75a]
1000:69f5  ff365807             PUSH word ptr [0x758]
1000:69f9  8d867afc             LEA AX,[BP + 0xfc7a]
1000:69fd  16                   PUSH SS
1000:69fe  50                   PUSH AX
1000:69ff  9a6c007010           CALLF 0x1070:006c
1000:6a04  ff365a07             PUSH word ptr [0x75a]
1000:6a08  ff365807             PUSH word ptr [0x758]
1000:6a0c  8bde                 MOV BX,SI
1000:6a0e  c1e302               SHL BX,0x2
1000:6a11  c43ef003             LES DI,[0x3f0]
1000:6a15  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:6a19  26ff31               PUSH word ptr ES:[BX + DI]
1000:6a1c  9a70007010           CALLF 0x1070:0070
1000:6a21  ff365a07             PUSH word ptr [0x75a]
1000:6a25  ff365807             PUSH word ptr [0x758]
1000:6a29  e83413               CALL 0x1000:7d60
1000:6a2c  83c404               ADD SP,0x4
1000:6a2f  833eba0600           CMP word ptr [0x6ba],0x0
1000:6a34  7416                 JZ 0x1000:6a4c
1000:6a36  8bde                 MOV BX,SI
1000:6a38  c1e302               SHL BX,0x2
1000:6a3b  8e06f203             MOV ES,word ptr [0x3f2]
1000:6a3f  031ef003             ADD BX,word ptr [0x3f0]
1000:6a43  26c41f               LES BX,ES:[BX]
1000:6a46  81c30405             ADD BX,0x504
1000:6a4a  eb14                 JMP 0x1000:6a60
1000:6a4c  8bde                 MOV BX,SI
1000:6a4e  c1e302               SHL BX,0x2
1000:6a51  8e06f203             MOV ES,word ptr [0x3f2]
1000:6a55  031ef003             ADD BX,word ptr [0x3f0]
1000:6a59  26c41f               LES BX,ES:[BX]
1000:6a5c  81c30403             ADD BX,0x304
1000:6a60  8c46fa               MOV word ptr [BP + -0x6],ES
1000:6a63  26803f00             CMP byte ptr ES:[BX],0x0
1000:6a67  7406                 JZ 0x1000:6a6f
1000:6a69  8bc3                 MOV AX,BX
1000:6a6b  8cc2                 MOV DX,ES
1000:6a6d  eb03                 JMP 0x1000:6a72
1000:6a6f  33c0                 XOR AX,AX
1000:6a71  99                   CWD
1000:6a72  8946fc               MOV word ptr [BP + -0x4],AX
1000:6a75  8956fe               MOV word ptr [BP + -0x2],DX
1000:6a78  8bde                 MOV BX,SI
1000:6a7a  c1e302               SHL BX,0x2
1000:6a7d  c43ef003             LES DI,[0x3f0]
1000:6a81  268b01               MOV AX,word ptr ES:[BX + DI]
1000:6a84  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:6a88  8bc8                 MOV CX,AX
1000:6a8a  8bda                 MOV BX,DX
1000:6a8c  050401               ADD AX,0x104
1000:6a8f  52                   PUSH DX
1000:6a90  50                   PUSH AX
1000:6a91  8bd1                 MOV DX,CX
1000:6a93  81c10402             ADD CX,0x204
1000:6a97  53                   PUSH BX
1000:6a98  51                   PUSH CX
1000:6a99  ff76fe               PUSH word ptr [BP + -0x2]
1000:6a9c  ff76fc               PUSH word ptr [BP + -0x4]
1000:6a9f  53                   PUSH BX
1000:6aa0  52                   PUSH DX
1000:6aa1  9aa0007010           CALLF 0x1070:00a0
1000:6aa6  ff06d006             INC word ptr [0x6d0]
1000:6aaa  46                   INC SI
1000:6aab  3936fc03             CMP word ptr [0x3fc],SI
1000:6aaf  7e03                 JLE 0x1000:6ab4
1000:6ab1  e9e2fe               JMP 0x1000:6996
1000:6ab4  33f6                 XOR SI,SI
1000:6ab6  8b7ee8               MOV DI,word ptr [BP + -0x18]
1000:6ab9  eb69                 JMP 0x1000:6b24
1000:6abb  833eba0600           CMP word ptr [0x6ba],0x0
1000:6ac0  7461                 JZ 0x1000:6b23
1000:6ac2  8bde                 MOV BX,SI
1000:6ac4  c1e302               SHL BX,0x2
1000:6ac7  8e066207             MOV ES,word ptr [0x762]
1000:6acb  031e6007             ADD BX,word ptr [0x760]
1000:6acf  26c41f               LES BX,ES:[BX]
1000:6ad2  2639bf0802           CMP word ptr ES:[BX + 0x208],DI
1000:6ad7  724a                 JC 0x1000:6b23
1000:6ad9  6a00                 PUSH 0x0
1000:6adb  8bde                 MOV BX,SI
1000:6add  c1e302               SHL BX,0x2
1000:6ae0  031e6007             ADD BX,word ptr [0x760]
1000:6ae4  8e066207             MOV ES,word ptr [0x762]
1000:6ae8  268b07               MOV AX,word ptr ES:[BX]
1000:6aeb  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:6aef  050401               ADD AX,0x104
1000:6af2  52                   PUSH DX
1000:6af3  50                   PUSH AX
1000:6af4  e84d2f               CALL 0x1000:9a44
1000:6af7  83c406               ADD SP,0x6
1000:6afa  0bc0                 OR AX,AX
1000:6afc  7525                 JNZ 0x1000:6b23
1000:6afe  6a01                 PUSH 0x1
1000:6b00  8bde                 MOV BX,SI
1000:6b02  c1e302               SHL BX,0x2
1000:6b05  031e6007             ADD BX,word ptr [0x760]
1000:6b09  8e066207             MOV ES,word ptr [0x762]
1000:6b0d  268b07               MOV AX,word ptr ES:[BX]
1000:6b10  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:6b14  8bc8                 MOV CX,AX
1000:6b16  050401               ADD AX,0x104
1000:6b19  52                   PUSH DX
1000:6b1a  50                   PUSH AX
1000:6b1b  52                   PUSH DX
1000:6b1c  51                   PUSH CX
1000:6b1d  e8c21d               CALL 0x1000:88e2
1000:6b20  83c40a               ADD SP,0xa
1000:6b23  46                   INC SI
1000:6b24  39366e07             CMP word ptr [0x76e],SI
1000:6b28  7f91                 JG 0x1000:6abb
1000:6b2a  8b36fa03             MOV SI,word ptr [0x3fa]
1000:6b2e  e9a601               JMP 0x1000:6cd7
1000:6b31  813e9007e803         CMP word ptr [0x790],0x3e8
1000:6b37  753a                 JNZ 0x1000:6b73
1000:6b39  8bde                 MOV BX,SI
1000:6b3b  c1e302               SHL BX,0x2
1000:6b3e  8e06e403             MOV ES,word ptr [0x3e4]
1000:6b42  031ee203             ADD BX,word ptr [0x3e2]
1000:6b46  26c41f               LES BX,ES:[BX]
1000:6b49  2683bf0a0200         CMP word ptr ES:[BX + 0x20a],0x0
1000:6b4f  753a                 JNZ 0x1000:6b8b
1000:6b51  833eba0600           CMP word ptr [0x6ba],0x0
1000:6b56  741b                 JZ 0x1000:6b73
1000:6b58  8bde                 MOV BX,SI
1000:6b5a  c1e302               SHL BX,0x2
1000:6b5d  031ee203             ADD BX,word ptr [0x3e2]
1000:6b61  8e06e403             MOV ES,word ptr [0x3e4]
1000:6b65  268b07               MOV AX,word ptr ES:[BX]
1000:6b68  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:6b6c  050401               ADD AX,0x104
1000:6b6f  0bd0                 OR DX,AX
1000:6b71  7518                 JNZ 0x1000:6b8b
1000:6b73  8bde                 MOV BX,SI
1000:6b75  c1e302               SHL BX,0x2
1000:6b78  8e06e403             MOV ES,word ptr [0x3e4]
1000:6b7c  031ee203             ADD BX,word ptr [0x3e2]
1000:6b80  26c41f               LES BX,ES:[BX]
1000:6b83  2683bf080200         CMP word ptr ES:[BX + 0x208],0x0
1000:6b89  7417                 JZ 0x1000:6ba2
1000:6b8b  8bde                 MOV BX,SI
1000:6b8d  c1e302               SHL BX,0x2
1000:6b90  8e06e403             MOV ES,word ptr [0x3e4]
1000:6b94  031ee203             ADD BX,word ptr [0x3e2]
1000:6b98  26c41f               LES BX,ES:[BX]
1000:6b9b  2639bf1002           CMP word ptr ES:[BX + 0x210],DI
1000:6ba0  7303                 JNC 0x1000:6ba5
1000:6ba2  e93201               JMP 0x1000:6cd7
1000:6ba5  8bde                 MOV BX,SI
1000:6ba7  c1e302               SHL BX,0x2
1000:6baa  8e06e403             MOV ES,word ptr [0x3e4]
1000:6bae  031ee203             ADD BX,word ptr [0x3e2]
1000:6bb2  26c41f               LES BX,ES:[BX]
1000:6bb5  2639bf1402           CMP word ptr ES:[BX + 0x214],DI
1000:6bba  721e                 JC 0x1000:6bda
1000:6bbc  6a01                 PUSH 0x1
1000:6bbe  8bde                 MOV BX,SI
1000:6bc0  c1e302               SHL BX,0x2
1000:6bc3  8e06e403             MOV ES,word ptr [0x3e4]
1000:6bc7  031ee203             ADD BX,word ptr [0x3e2]
1000:6bcb  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:6bcf  26ff37               PUSH word ptr ES:[BX]
1000:6bd2  e8f91a               CALL 0x1000:86ce
1000:6bd5  83c406               ADD SP,0x6
1000:6bd8  eb02                 JMP 0x1000:6bdc
1000:6bda  33c0                 XOR AX,AX
1000:6bdc  8946fe               MOV word ptr [BP + -0x2],AX
1000:6bdf  48                   DEC AX
1000:6be0  7550                 JNZ 0x1000:6c32
1000:6be2  833eba0600           CMP word ptr [0x6ba],0x0
1000:6be7  7432                 JZ 0x1000:6c1b
1000:6be9  8bde                 MOV BX,SI
1000:6beb  c1e302               SHL BX,0x2
1000:6bee  8e06e403             MOV ES,word ptr [0x3e4]
1000:6bf2  031ee203             ADD BX,word ptr [0x3e2]
1000:6bf6  26c41f               LES BX,ES:[BX]
1000:6bf9  2639bf1202           CMP word ptr ES:[BX + 0x212],DI
1000:6bfe  751b                 JNZ 0x1000:6c1b
1000:6c00  8bde                 MOV BX,SI
1000:6c02  c1e302               SHL BX,0x2
1000:6c05  8e06e403             MOV ES,word ptr [0x3e4]
1000:6c09  031ee203             ADD BX,word ptr [0x3e2]
1000:6c0d  26c41f               LES BX,ES:[BX]
1000:6c10  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:6c16  7403                 JZ 0x1000:6c1b
1000:6c18  e9bc00               JMP 0x1000:6cd7
1000:6c1b  8bde                 MOV BX,SI
1000:6c1d  c1e302               SHL BX,0x2
1000:6c20  8e06e403             MOV ES,word ptr [0x3e4]
1000:6c24  031ee203             ADD BX,word ptr [0x3e2]
1000:6c28  26c41f               LES BX,ES:[BX]
1000:6c2b  26c60700             MOV byte ptr ES:[BX],0x0
1000:6c2f  e9a500               JMP 0x1000:6cd7
1000:6c32  8bde                 MOV BX,SI
1000:6c34  c1e302               SHL BX,0x2
1000:6c37  8e06e403             MOV ES,word ptr [0x3e4]
1000:6c3b  031ee203             ADD BX,word ptr [0x3e2]
1000:6c3f  26c41f               LES BX,ES:[BX]
1000:6c42  268b871202           MOV AX,word ptr ES:[BX + 0x212]
1000:6c47  2639871002           CMP word ptr ES:[BX + 0x210],AX
1000:6c4c  7518                 JNZ 0x1000:6c66
1000:6c4e  8bde                 MOV BX,SI
1000:6c50  c1e302               SHL BX,0x2
1000:6c53  8e06e403             MOV ES,word ptr [0x3e4]
1000:6c57  031ee203             ADD BX,word ptr [0x3e2]
1000:6c5b  26c41f               LES BX,ES:[BX]
1000:6c5e  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:6c64  7407                 JZ 0x1000:6c6d
1000:6c66  833eba0600           CMP word ptr [0x6ba],0x0
1000:6c6b  756a                 JNZ 0x1000:6cd7
1000:6c6d  8bde                 MOV BX,SI
1000:6c6f  c1e302               SHL BX,0x2
1000:6c72  8e06e403             MOV ES,word ptr [0x3e4]
1000:6c76  031ee203             ADD BX,word ptr [0x3e2]
1000:6c7a  26c41f               LES BX,ES:[BX]
1000:6c7d  2639bf0c02           CMP word ptr ES:[BX + 0x20c],DI
1000:6c82  7222                 JC 0x1000:6ca6
1000:6c84  6a00                 PUSH 0x0
1000:6c86  8bde                 MOV BX,SI
1000:6c88  c1e302               SHL BX,0x2
1000:6c8b  8e06e403             MOV ES,word ptr [0x3e4]
1000:6c8f  031ee203             ADD BX,word ptr [0x3e2]
1000:6c93  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:6c97  26ff37               PUSH word ptr ES:[BX]
1000:6c9a  8d867afd             LEA AX,[BP + 0xfd7a]
1000:6c9e  16                   PUSH SS
1000:6c9f  50                   PUSH AX
1000:6ca0  e8731e               CALL 0x1000:8b16
1000:6ca3  83c40a               ADD SP,0xa
1000:6ca6  8bde                 MOV BX,SI
1000:6ca8  c1e302               SHL BX,0x2
1000:6cab  8e06e403             MOV ES,word ptr [0x3e4]
1000:6caf  031ee203             ADD BX,word ptr [0x3e2]
1000:6cb3  26c41f               LES BX,ES:[BX]
1000:6cb6  2639bf0e02           CMP word ptr ES:[BX + 0x20e],DI
1000:6cbb  721a                 JC 0x1000:6cd7
1000:6cbd  8bde                 MOV BX,SI
1000:6cbf  c1e302               SHL BX,0x2
1000:6cc2  8e06e403             MOV ES,word ptr [0x3e4]
1000:6cc6  031ee203             ADD BX,word ptr [0x3e2]
1000:6cca  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:6cce  26ff37               PUSH word ptr ES:[BX]
1000:6cd1  e88631               CALL 0x1000:9e5a
1000:6cd4  83c404               ADD SP,0x4
1000:6cd7  4e                   DEC SI
1000:6cd8  7803                 JS 0x1000:6cdd
1000:6cda  e954fe               JMP 0x1000:6b31
1000:6cdd  8b366c07             MOV SI,word ptr [0x76c]
1000:6ce1  e9bc01               JMP 0x1000:6ea0
1000:6ce4  8bde                 MOV BX,SI
1000:6ce6  c1e302               SHL BX,0x2
1000:6ce9  8e06f406             MOV ES,word ptr [0x6f4]
1000:6ced  031ef206             ADD BX,word ptr [0x6f2]
1000:6cf1  26c41f               LES BX,ES:[BX]
1000:6cf4  2639bf1002           CMP word ptr ES:[BX + 0x210],DI
1000:6cf9  7303                 JNC 0x1000:6cfe
1000:6cfb  e9a201               JMP 0x1000:6ea0
1000:6cfe  8bde                 MOV BX,SI
1000:6d00  c1e302               SHL BX,0x2
1000:6d03  8e06f406             MOV ES,word ptr [0x6f4]
1000:6d07  031ef206             ADD BX,word ptr [0x6f2]
1000:6d0b  26c41f               LES BX,ES:[BX]
1000:6d0e  2683bf080200         CMP word ptr ES:[BX + 0x208],0x0
1000:6d14  750a                 JNZ 0x1000:6d20
1000:6d16  833ef40300           CMP word ptr [0x3f4],0x0
1000:6d1b  7503                 JNZ 0x1000:6d20
1000:6d1d  e9a700               JMP 0x1000:6dc7
1000:6d20  8bde                 MOV BX,SI
1000:6d22  c1e302               SHL BX,0x2
1000:6d25  8e06f406             MOV ES,word ptr [0x6f4]
1000:6d29  031ef206             ADD BX,word ptr [0x6f2]
1000:6d2d  26c41f               LES BX,ES:[BX]
1000:6d30  2639bf1402           CMP word ptr ES:[BX + 0x214],DI
1000:6d35  721f                 JC 0x1000:6d56
1000:6d37  8bde                 MOV BX,SI
1000:6d39  c1e302               SHL BX,0x2
1000:6d3c  8e06f406             MOV ES,word ptr [0x6f4]
1000:6d40  031ef206             ADD BX,word ptr [0x6f2]
1000:6d44  26c41f               LES BX,ES:[BX]
1000:6d47  26ffb70802           PUSH word ptr ES:[BX + 0x208]
1000:6d4c  06                   PUSH ES
1000:6d4d  53                   PUSH BX
1000:6d4e  e87d19               CALL 0x1000:86ce
1000:6d51  83c406               ADD SP,0x6
1000:6d54  eb02                 JMP 0x1000:6d58
1000:6d56  33c0                 XOR AX,AX
1000:6d58  8946fe               MOV word ptr [BP + -0x2],AX
1000:6d5b  48                   DEC AX
1000:6d5c  754c                 JNZ 0x1000:6daa
1000:6d5e  833eba0600           CMP word ptr [0x6ba],0x0
1000:6d63  742f                 JZ 0x1000:6d94
1000:6d65  8bde                 MOV BX,SI
1000:6d67  c1e302               SHL BX,0x2
1000:6d6a  8e06f406             MOV ES,word ptr [0x6f4]
1000:6d6e  031ef206             ADD BX,word ptr [0x6f2]
1000:6d72  26c41f               LES BX,ES:[BX]
1000:6d75  2639bf1202           CMP word ptr ES:[BX + 0x212],DI
1000:6d7a  7518                 JNZ 0x1000:6d94
1000:6d7c  8bde                 MOV BX,SI
1000:6d7e  c1e302               SHL BX,0x2
1000:6d81  8e06f406             MOV ES,word ptr [0x6f4]
1000:6d85  031ef206             ADD BX,word ptr [0x6f2]
1000:6d89  26c41f               LES BX,ES:[BX]
1000:6d8c  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:6d92  7533                 JNZ 0x1000:6dc7
1000:6d94  8bde                 MOV BX,SI
1000:6d96  c1e302               SHL BX,0x2
1000:6d99  8e06f406             MOV ES,word ptr [0x6f4]
1000:6d9d  031ef206             ADD BX,word ptr [0x6f2]
1000:6da1  26c41f               LES BX,ES:[BX]
1000:6da4  26c60700             MOV byte ptr ES:[BX],0x0
1000:6da8  eb1d                 JMP 0x1000:6dc7
1000:6daa  837efe02             CMP word ptr [BP + -0x2],0x2
1000:6dae  7517                 JNZ 0x1000:6dc7
1000:6db0  8bde                 MOV BX,SI
1000:6db2  c1e302               SHL BX,0x2
1000:6db5  8e06f406             MOV ES,word ptr [0x6f4]
1000:6db9  031ef206             ADD BX,word ptr [0x6f2]
1000:6dbd  26c41f               LES BX,ES:[BX]
1000:6dc0  26c78708020100       MOV word ptr ES:[BX + 0x208],0x1
1000:6dc7  8bde                 MOV BX,SI
1000:6dc9  c1e302               SHL BX,0x2
1000:6dcc  8e06f406             MOV ES,word ptr [0x6f4]
1000:6dd0  031ef206             ADD BX,word ptr [0x6f2]
1000:6dd4  26c41f               LES BX,ES:[BX]
1000:6dd7  2683bf080200         CMP word ptr ES:[BX + 0x208],0x0
1000:6ddd  7503                 JNZ 0x1000:6de2
1000:6ddf  e9be00               JMP 0x1000:6ea0
1000:6de2  8bde                 MOV BX,SI
1000:6de4  c1e302               SHL BX,0x2
1000:6de7  8e06f406             MOV ES,word ptr [0x6f4]
1000:6deb  031ef206             ADD BX,word ptr [0x6f2]
1000:6def  26c41f               LES BX,ES:[BX]
1000:6df2  26803f00             CMP byte ptr ES:[BX],0x0
1000:6df6  7503                 JNZ 0x1000:6dfb
1000:6df8  e9a500               JMP 0x1000:6ea0
1000:6dfb  8bde                 MOV BX,SI
1000:6dfd  c1e302               SHL BX,0x2
1000:6e00  8e06f406             MOV ES,word ptr [0x6f4]
1000:6e04  031ef206             ADD BX,word ptr [0x6f2]
1000:6e08  26c41f               LES BX,ES:[BX]
1000:6e0b  268b871202           MOV AX,word ptr ES:[BX + 0x212]
1000:6e10  2639871002           CMP word ptr ES:[BX + 0x210],AX
1000:6e15  7518                 JNZ 0x1000:6e2f
1000:6e17  8bde                 MOV BX,SI
1000:6e19  c1e302               SHL BX,0x2
1000:6e1c  8e06f406             MOV ES,word ptr [0x6f4]
1000:6e20  031ef206             ADD BX,word ptr [0x6f2]
1000:6e24  26c41f               LES BX,ES:[BX]
1000:6e27  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:6e2d  7407                 JZ 0x1000:6e36
1000:6e2f  833eba0600           CMP word ptr [0x6ba],0x0
1000:6e34  756a                 JNZ 0x1000:6ea0
1000:6e36  8bde                 MOV BX,SI
1000:6e38  c1e302               SHL BX,0x2
1000:6e3b  8e06f406             MOV ES,word ptr [0x6f4]
1000:6e3f  031ef206             ADD BX,word ptr [0x6f2]
1000:6e43  26c41f               LES BX,ES:[BX]
1000:6e46  2639bf0c02           CMP word ptr ES:[BX + 0x20c],DI
1000:6e4b  7222                 JC 0x1000:6e6f
1000:6e4d  6a00                 PUSH 0x0
1000:6e4f  8bde                 MOV BX,SI
1000:6e51  c1e302               SHL BX,0x2
1000:6e54  8e06f406             MOV ES,word ptr [0x6f4]
1000:6e58  031ef206             ADD BX,word ptr [0x6f2]
1000:6e5c  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:6e60  26ff37               PUSH word ptr ES:[BX]
1000:6e63  8d867afd             LEA AX,[BP + 0xfd7a]
1000:6e67  16                   PUSH SS
1000:6e68  50                   PUSH AX
1000:6e69  e8aa1c               CALL 0x1000:8b16
1000:6e6c  83c40a               ADD SP,0xa
1000:6e6f  8bde                 MOV BX,SI
1000:6e71  c1e302               SHL BX,0x2
1000:6e74  8e06f406             MOV ES,word ptr [0x6f4]
1000:6e78  031ef206             ADD BX,word ptr [0x6f2]
1000:6e7c  26c41f               LES BX,ES:[BX]
1000:6e7f  2639bf0e02           CMP word ptr ES:[BX + 0x20e],DI
1000:6e84  721a                 JC 0x1000:6ea0
1000:6e86  8bde                 MOV BX,SI
1000:6e88  c1e302               SHL BX,0x2
1000:6e8b  8e06f406             MOV ES,word ptr [0x6f4]
1000:6e8f  031ef206             ADD BX,word ptr [0x6f2]
1000:6e93  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:6e97  26ff37               PUSH word ptr ES:[BX]
1000:6e9a  e8bd2f               CALL 0x1000:9e5a
1000:6e9d  83c404               ADD SP,0x4
1000:6ea0  4e                   DEC SI
1000:6ea1  7803                 JS 0x1000:6ea6
1000:6ea3  e93efe               JMP 0x1000:6ce4
1000:6ea6  33f6                 XOR SI,SI
1000:6ea8  e92201               JMP 0x1000:6fcd
1000:6eab  833ed20300           CMP word ptr [0x3d2],0x0
1000:6eb0  7403                 JZ 0x1000:6eb5
1000:6eb2  e92101               JMP 0x1000:6fd6
1000:6eb5  8bde                 MOV BX,SI
1000:6eb7  c1e302               SHL BX,0x2
1000:6eba  c43ee203             LES DI,[0x3e2]
1000:6ebe  26c419               LES BX,ES:[BX + DI]
1000:6ec1  26803f00             CMP byte ptr ES:[BX],0x0
1000:6ec5  7503                 JNZ 0x1000:6eca
1000:6ec7  e9fe00               JMP 0x1000:6fc8
1000:6eca  813e9007e803         CMP word ptr [0x790],0x3e8
1000:6ed0  7545                 JNZ 0x1000:6f17
1000:6ed2  8bde                 MOV BX,SI
1000:6ed4  c1e302               SHL BX,0x2
1000:6ed7  8e06e403             MOV ES,word ptr [0x3e4]
1000:6edb  26c419               LES BX,ES:[BX + DI]
1000:6ede  2683bf0a0200         CMP word ptr ES:[BX + 0x20a],0x0
1000:6ee4  7545                 JNZ 0x1000:6f2b
1000:6ee6  833eba0600           CMP word ptr [0x6ba],0x0
1000:6eeb  742a                 JZ 0x1000:6f17
1000:6eed  8bde                 MOV BX,SI
1000:6eef  c1e302               SHL BX,0x2
1000:6ef2  8e06e403             MOV ES,word ptr [0x3e4]
1000:6ef6  26c419               LES BX,ES:[BX + DI]
1000:6ef9  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:6eff  7416                 JZ 0x1000:6f17
1000:6f01  8bde                 MOV BX,SI
1000:6f03  c1e302               SHL BX,0x2
1000:6f06  8e06e403             MOV ES,word ptr [0x3e4]
1000:6f0a  26c419               LES BX,ES:[BX + DI]
1000:6f0d  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:6f10  2639871202           CMP word ptr ES:[BX + 0x212],AX
1000:6f15  7414                 JZ 0x1000:6f2b
1000:6f17  8bde                 MOV BX,SI
1000:6f19  c1e302               SHL BX,0x2
1000:6f1c  8e06e403             MOV ES,word ptr [0x3e4]
1000:6f20  26c419               LES BX,ES:[BX + DI]
1000:6f23  2683bf080200         CMP word ptr ES:[BX + 0x208],0x0
1000:6f29  7416                 JZ 0x1000:6f41
1000:6f2b  8bde                 MOV BX,SI
1000:6f2d  c1e302               SHL BX,0x2
1000:6f30  8e06e403             MOV ES,word ptr [0x3e4]
1000:6f34  26c419               LES BX,ES:[BX + DI]
1000:6f37  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:6f3a  2639871002           CMP word ptr ES:[BX + 0x210],AX
1000:6f3f  7303                 JNC 0x1000:6f44
1000:6f41  e98400               JMP 0x1000:6fc8
1000:6f44  8bde                 MOV BX,SI
1000:6f46  c1e302               SHL BX,0x2
1000:6f49  8e06e403             MOV ES,word ptr [0x3e4]
1000:6f4d  26c419               LES BX,ES:[BX + DI]
1000:6f50  2639871202           CMP word ptr ES:[BX + 0x212],AX
1000:6f55  750c                 JNZ 0x1000:6f63
1000:6f57  833eba0600           CMP word ptr [0x6ba],0x0
1000:6f5c  7405                 JZ 0x1000:6f63
1000:6f5e  b90100               MOV CX,0x1
1000:6f61  eb02                 JMP 0x1000:6f65
1000:6f63  33c9                 XOR CX,CX
1000:6f65  51                   PUSH CX
1000:6f66  8bde                 MOV BX,SI
1000:6f68  c1e302               SHL BX,0x2
1000:6f6b  8e06e403             MOV ES,word ptr [0x3e4]
1000:6f6f  268b01               MOV AX,word ptr ES:[BX + DI]
1000:6f72  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:6f76  8bc8                 MOV CX,AX
1000:6f78  050401               ADD AX,0x104
1000:6f7b  52                   PUSH DX
1000:6f7c  50                   PUSH AX
1000:6f7d  52                   PUSH DX
1000:6f7e  51                   PUSH CX
1000:6f7f  e86019               CALL 0x1000:88e2
1000:6f82  83c40a               ADD SP,0xa
1000:6f85  0bc0                 OR AX,AX
1000:6f87  743f                 JZ 0x1000:6fc8
1000:6f89  ff365a07             PUSH word ptr [0x75a]
1000:6f8d  ff365807             PUSH word ptr [0x758]
1000:6f91  8d863afb             LEA AX,[BP + 0xfb3a]
1000:6f95  16                   PUSH SS
1000:6f96  50                   PUSH AX
1000:6f97  9a6c007010           CALLF 0x1070:006c
1000:6f9c  8bde                 MOV BX,SI
1000:6f9e  c1e302               SHL BX,0x2
1000:6fa1  c43ee203             LES DI,[0x3e2]
1000:6fa5  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:6fa9  26ff31               PUSH word ptr ES:[BX + DI]
1000:6fac  ff365a07             PUSH word ptr [0x75a]
1000:6fb0  ff365807             PUSH word ptr [0x758]
1000:6fb4  e81716               CALL 0x1000:85ce
1000:6fb7  83c408               ADD SP,0x8
1000:6fba  ff365a07             PUSH word ptr [0x75a]
1000:6fbe  ff365807             PUSH word ptr [0x758]
1000:6fc2  e89b0d               CALL 0x1000:7d60
1000:6fc5  83c404               ADD SP,0x4
1000:6fc8  ff06d006             INC word ptr [0x6d0]
1000:6fcc  46                   INC SI
1000:6fcd  3936fa03             CMP word ptr [0x3fa],SI
1000:6fd1  7e03                 JLE 0x1000:6fd6
1000:6fd3  e9d5fe               JMP 0x1000:6eab
1000:6fd6  33f6                 XOR SI,SI
1000:6fd8  e90601               JMP 0x1000:70e1
1000:6fdb  833ed20300           CMP word ptr [0x3d2],0x0
1000:6fe0  7403                 JZ 0x1000:6fe5
1000:6fe2  e90501               JMP 0x1000:70ea
1000:6fe5  8bde                 MOV BX,SI
1000:6fe7  c1e302               SHL BX,0x2
1000:6fea  c43ef206             LES DI,[0x6f2]
1000:6fee  26c419               LES BX,ES:[BX + DI]
1000:6ff1  26803f00             CMP byte ptr ES:[BX],0x0
1000:6ff5  7503                 JNZ 0x1000:6ffa
1000:6ff7  e9e200               JMP 0x1000:70dc
1000:6ffa  8bde                 MOV BX,SI
1000:6ffc  c1e302               SHL BX,0x2
1000:6fff  8e06f406             MOV ES,word ptr [0x6f4]
1000:7003  26c419               LES BX,ES:[BX + DI]
1000:7006  2683bf080200         CMP word ptr ES:[BX + 0x208],0x0
1000:700c  7531                 JNZ 0x1000:703f
1000:700e  833eba0600           CMP word ptr [0x6ba],0x0
1000:7013  7440                 JZ 0x1000:7055
1000:7015  8bde                 MOV BX,SI
1000:7017  c1e302               SHL BX,0x2
1000:701a  8e06f406             MOV ES,word ptr [0x6f4]
1000:701e  26c419               LES BX,ES:[BX + DI]
1000:7021  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:7027  742c                 JZ 0x1000:7055
1000:7029  8bde                 MOV BX,SI
1000:702b  c1e302               SHL BX,0x2
1000:702e  8e06f406             MOV ES,word ptr [0x6f4]
1000:7032  26c419               LES BX,ES:[BX + DI]
1000:7035  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:7038  2639871202           CMP word ptr ES:[BX + 0x212],AX
1000:703d  7516                 JNZ 0x1000:7055
1000:703f  8bde                 MOV BX,SI
1000:7041  c1e302               SHL BX,0x2
1000:7044  8e06f406             MOV ES,word ptr [0x6f4]
1000:7048  26c419               LES BX,ES:[BX + DI]
1000:704b  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:704e  2639871002           CMP word ptr ES:[BX + 0x210],AX
1000:7053  7303                 JNC 0x1000:7058
1000:7055  e98400               JMP 0x1000:70dc
1000:7058  8bde                 MOV BX,SI
1000:705a  c1e302               SHL BX,0x2
1000:705d  8e06f406             MOV ES,word ptr [0x6f4]
1000:7061  26c419               LES BX,ES:[BX + DI]
1000:7064  2639871202           CMP word ptr ES:[BX + 0x212],AX
1000:7069  750c                 JNZ 0x1000:7077
1000:706b  833eba0600           CMP word ptr [0x6ba],0x0
1000:7070  7405                 JZ 0x1000:7077
1000:7072  b90100               MOV CX,0x1
1000:7075  eb02                 JMP 0x1000:7079
1000:7077  33c9                 XOR CX,CX
1000:7079  51                   PUSH CX
1000:707a  8bde                 MOV BX,SI
1000:707c  c1e302               SHL BX,0x2
1000:707f  8e06f406             MOV ES,word ptr [0x6f4]
1000:7083  268b01               MOV AX,word ptr ES:[BX + DI]
1000:7086  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:708a  8bc8                 MOV CX,AX
1000:708c  050401               ADD AX,0x104
1000:708f  52                   PUSH DX
1000:7090  50                   PUSH AX
1000:7091  52                   PUSH DX
1000:7092  51                   PUSH CX
1000:7093  e84c18               CALL 0x1000:88e2
1000:7096  83c40a               ADD SP,0xa
1000:7099  0bc0                 OR AX,AX
1000:709b  743f                 JZ 0x1000:70dc
1000:709d  ff365a07             PUSH word ptr [0x75a]
1000:70a1  ff365807             PUSH word ptr [0x758]
1000:70a5  8d867afb             LEA AX,[BP + 0xfb7a]
1000:70a9  16                   PUSH SS
1000:70aa  50                   PUSH AX
1000:70ab  9a6c007010           CALLF 0x1070:006c
1000:70b0  8bde                 MOV BX,SI
1000:70b2  c1e302               SHL BX,0x2
1000:70b5  c43ef206             LES DI,[0x6f2]
1000:70b9  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:70bd  26ff31               PUSH word ptr ES:[BX + DI]
1000:70c0  ff365a07             PUSH word ptr [0x75a]
1000:70c4  ff365807             PUSH word ptr [0x758]
1000:70c8  e80315               CALL 0x1000:85ce
1000:70cb  83c408               ADD SP,0x8
1000:70ce  ff365a07             PUSH word ptr [0x75a]
1000:70d2  ff365807             PUSH word ptr [0x758]
1000:70d6  e8870c               CALL 0x1000:7d60
1000:70d9  83c404               ADD SP,0x4
1000:70dc  ff06d006             INC word ptr [0x6d0]
1000:70e0  46                   INC SI
1000:70e1  39366c07             CMP word ptr [0x76c],SI
1000:70e5  7e03                 JLE 0x1000:70ea
1000:70e7  e9f1fe               JMP 0x1000:6fdb
1000:70ea  833eba0600           CMP word ptr [0x6ba],0x0
1000:70ef  7503                 JNZ 0x1000:70f4
1000:70f1  e9f301               JMP 0x1000:72e7
1000:70f4  33f6                 XOR SI,SI
1000:70f6  8b7ee8               MOV DI,word ptr [BP + -0x18]
1000:70f9  e9fa00               JMP 0x1000:71f6
1000:70fc  833ed20300           CMP word ptr [0x3d2],0x0
1000:7101  7403                 JZ 0x1000:7106
1000:7103  e9f900               JMP 0x1000:71ff
1000:7106  8bde                 MOV BX,SI
1000:7108  c1e302               SHL BX,0x2
1000:710b  8e06e403             MOV ES,word ptr [0x3e4]
1000:710f  031ee203             ADD BX,word ptr [0x3e2]
1000:7113  26c41f               LES BX,ES:[BX]
1000:7116  26803f00             CMP byte ptr ES:[BX],0x0
1000:711a  7503                 JNZ 0x1000:711f
1000:711c  e9d600               JMP 0x1000:71f5
1000:711f  813e9007e803         CMP word ptr [0x790],0x3e8
1000:7125  7537                 JNZ 0x1000:715e
1000:7127  8bde                 MOV BX,SI
1000:7129  c1e302               SHL BX,0x2
1000:712c  8e06e403             MOV ES,word ptr [0x3e4]
1000:7130  031ee203             ADD BX,word ptr [0x3e2]
1000:7134  26c41f               LES BX,ES:[BX]
1000:7137  2683bf0a0200         CMP word ptr ES:[BX + 0x20a],0x0
1000:713d  7537                 JNZ 0x1000:7176
1000:713f  833eba0600           CMP word ptr [0x6ba],0x0
1000:7144  7418                 JZ 0x1000:715e
1000:7146  8bde                 MOV BX,SI
1000:7148  c1e302               SHL BX,0x2
1000:714b  8e06e403             MOV ES,word ptr [0x3e4]
1000:714f  031ee203             ADD BX,word ptr [0x3e2]
1000:7153  26c41f               LES BX,ES:[BX]
1000:7156  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:715c  7518                 JNZ 0x1000:7176
1000:715e  8bde                 MOV BX,SI
1000:7160  c1e302               SHL BX,0x2
1000:7163  8e06e403             MOV ES,word ptr [0x3e4]
1000:7167  031ee203             ADD BX,word ptr [0x3e2]
1000:716b  26c41f               LES BX,ES:[BX]
1000:716e  2683bf080200         CMP word ptr ES:[BX + 0x208],0x0
1000:7174  747f                 JZ 0x1000:71f5
1000:7176  8bde                 MOV BX,SI
1000:7178  c1e302               SHL BX,0x2
1000:717b  8e06e403             MOV ES,word ptr [0x3e4]
1000:717f  031ee203             ADD BX,word ptr [0x3e2]
1000:7183  26c41f               LES BX,ES:[BX]
1000:7186  2639bf1002           CMP word ptr ES:[BX + 0x210],DI
1000:718b  7268                 JC 0x1000:71f5
1000:718d  8bde                 MOV BX,SI
1000:718f  c1e302               SHL BX,0x2
1000:7192  8e06e403             MOV ES,word ptr [0x3e4]
1000:7196  031ee203             ADD BX,word ptr [0x3e2]
1000:719a  26c41f               LES BX,ES:[BX]
1000:719d  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:71a3  7450                 JZ 0x1000:71f5
1000:71a5  8bde                 MOV BX,SI
1000:71a7  c1e302               SHL BX,0x2
1000:71aa  8e06e403             MOV ES,word ptr [0x3e4]
1000:71ae  031ee203             ADD BX,word ptr [0x3e2]
1000:71b2  26c41f               LES BX,ES:[BX]
1000:71b5  2639bf1202           CMP word ptr ES:[BX + 0x212],DI
1000:71ba  7539                 JNZ 0x1000:71f5
1000:71bc  8bde                 MOV BX,SI
1000:71be  c1e302               SHL BX,0x2
1000:71c1  8e06e403             MOV ES,word ptr [0x3e4]
1000:71c5  031ee203             ADD BX,word ptr [0x3e2]
1000:71c9  26c41f               LES BX,ES:[BX]
1000:71cc  2639bf0c02           CMP word ptr ES:[BX + 0x20c],DI
1000:71d1  7222                 JC 0x1000:71f5
1000:71d3  6a01                 PUSH 0x1
1000:71d5  8bde                 MOV BX,SI
1000:71d7  c1e302               SHL BX,0x2
1000:71da  8e06e403             MOV ES,word ptr [0x3e4]
1000:71de  031ee203             ADD BX,word ptr [0x3e2]
1000:71e2  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:71e6  26ff37               PUSH word ptr ES:[BX]
1000:71e9  8d867afd             LEA AX,[BP + 0xfd7a]
1000:71ed  16                   PUSH SS
1000:71ee  50                   PUSH AX
1000:71ef  e82419               CALL 0x1000:8b16
1000:71f2  83c40a               ADD SP,0xa
1000:71f5  46                   INC SI
1000:71f6  3936fa03             CMP word ptr [0x3fa],SI
1000:71fa  7e03                 JLE 0x1000:71ff
1000:71fc  e9fdfe               JMP 0x1000:70fc
1000:71ff  33f6                 XOR SI,SI
1000:7201  39366c07             CMP word ptr [0x76c],SI
1000:7205  7e07                 JLE 0x1000:720e
1000:7207  833ed20300           CMP word ptr [0x3d2],0x0
1000:720c  7403                 JZ 0x1000:7211
1000:720e  e9d600               JMP 0x1000:72e7
1000:7211  8bde                 MOV BX,SI
1000:7213  c1e302               SHL BX,0x2
1000:7216  8e06f406             MOV ES,word ptr [0x6f4]
1000:721a  031ef206             ADD BX,word ptr [0x6f2]
1000:721e  26c41f               LES BX,ES:[BX]
1000:7221  26803f00             CMP byte ptr ES:[BX],0x0
1000:7225  7503                 JNZ 0x1000:722a
1000:7227  e9b900               JMP 0x1000:72e3
1000:722a  8bde                 MOV BX,SI
1000:722c  c1e302               SHL BX,0x2
1000:722f  8e06f406             MOV ES,word ptr [0x6f4]
1000:7233  031ef206             ADD BX,word ptr [0x6f2]
1000:7237  26c41f               LES BX,ES:[BX]
1000:723a  2683bf080200         CMP word ptr ES:[BX + 0x208],0x0
1000:7240  7522                 JNZ 0x1000:7264
1000:7242  833eba0600           CMP word ptr [0x6ba],0x0
1000:7247  7503                 JNZ 0x1000:724c
1000:7249  e99700               JMP 0x1000:72e3
1000:724c  8bde                 MOV BX,SI
1000:724e  c1e302               SHL BX,0x2
1000:7251  8e06f406             MOV ES,word ptr [0x6f4]
1000:7255  031ef206             ADD BX,word ptr [0x6f2]
1000:7259  26c41f               LES BX,ES:[BX]
1000:725c  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:7262  747f                 JZ 0x1000:72e3
1000:7264  8bde                 MOV BX,SI
1000:7266  c1e302               SHL BX,0x2
1000:7269  8e06f406             MOV ES,word ptr [0x6f4]
1000:726d  031ef206             ADD BX,word ptr [0x6f2]
1000:7271  26c41f               LES BX,ES:[BX]
1000:7274  2639bf1002           CMP word ptr ES:[BX + 0x210],DI
1000:7279  7268                 JC 0x1000:72e3
1000:727b  8bde                 MOV BX,SI
1000:727d  c1e302               SHL BX,0x2
1000:7280  8e06f406             MOV ES,word ptr [0x6f4]
1000:7284  031ef206             ADD BX,word ptr [0x6f2]
1000:7288  26c41f               LES BX,ES:[BX]
1000:728b  2680bf040100         CMP byte ptr ES:[BX + 0x104],0x0
1000:7291  7450                 JZ 0x1000:72e3
1000:7293  8bde                 MOV BX,SI
1000:7295  c1e302               SHL BX,0x2
1000:7298  8e06f406             MOV ES,word ptr [0x6f4]
1000:729c  031ef206             ADD BX,word ptr [0x6f2]
1000:72a0  26c41f               LES BX,ES:[BX]
1000:72a3  2639bf1202           CMP word ptr ES:[BX + 0x212],DI
1000:72a8  7539                 JNZ 0x1000:72e3
1000:72aa  8bde                 MOV BX,SI
1000:72ac  c1e302               SHL BX,0x2
1000:72af  8e06f406             MOV ES,word ptr [0x6f4]
1000:72b3  031ef206             ADD BX,word ptr [0x6f2]
1000:72b7  26c41f               LES BX,ES:[BX]
1000:72ba  2639bf0c02           CMP word ptr ES:[BX + 0x20c],DI
1000:72bf  7222                 JC 0x1000:72e3
1000:72c1  6a01                 PUSH 0x1
1000:72c3  8bde                 MOV BX,SI
1000:72c5  c1e302               SHL BX,0x2
1000:72c8  8e06f406             MOV ES,word ptr [0x6f4]
1000:72cc  031ef206             ADD BX,word ptr [0x6f2]
1000:72d0  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:72d4  26ff37               PUSH word ptr ES:[BX]
1000:72d7  8d867afd             LEA AX,[BP + 0xfd7a]
1000:72db  16                   PUSH SS
1000:72dc  50                   PUSH AX
1000:72dd  e83618               CALL 0x1000:8b16
1000:72e0  83c40a               ADD SP,0xa
1000:72e3  46                   INC SI
1000:72e4  e91aff               JMP 0x1000:7201
1000:72e7  813e9007e803         CMP word ptr [0x790],0x3e8
1000:72ed  751a                 JNZ 0x1000:7309
1000:72ef  833ed20300           CMP word ptr [0x3d2],0x0
1000:72f4  7513                 JNZ 0x1000:7309
1000:72f6  833eba0600           CMP word ptr [0x6ba],0x0
1000:72fb  750c                 JNZ 0x1000:7309
1000:72fd  ff7606               PUSH word ptr [BP + 0x6]
1000:7300  ff7604               PUSH word ptr [BP + 0x4]
1000:7303  e88c22               CALL 0x1000:9592
1000:7306  83c404               ADD SP,0x4
1000:7309  833eba0600           CMP word ptr [0x6ba],0x0
1000:730e  7443                 JZ 0x1000:7353
1000:7310  a1a606               MOV AX,[0x6a6]
1000:7313  0b06a406             OR AX,word ptr [0x6a4]
1000:7317  750e                 JNZ 0x1000:7327
1000:7319  ff7606               PUSH word ptr [BP + 0x6]
1000:731c  ff7604               PUSH word ptr [BP + 0x4]
1000:731f  e87022               CALL 0x1000:9592
1000:7322  83c404               ADD SP,0x4
1000:7325  eb2c                 JMP 0x1000:7353
1000:7327  6a01                 PUSH 0x1
1000:7329  ff7606               PUSH word ptr [BP + 0x6]
1000:732c  ff7604               PUSH word ptr [BP + 0x4]
1000:732f  e86d94               CALL 0x1000:079f
1000:7332  83c406               ADD SP,0x6
1000:7335  8bf8                 MOV DI,AX
1000:7337  83ffff               CMP DI,-0x1
1000:733a  7417                 JZ 0x1000:7353
1000:733c  ff36a606             PUSH word ptr [0x6a6]
1000:7340  ff36a406             PUSH word ptr [0x6a4]
1000:7344  50                   PUSH AX
1000:7345  e8d29a               CALL 0x1000:0e1a
1000:7348  83c406               ADD SP,0x6
1000:734b  a1d000               MOV AX,[0xd0]
1000:734e  57                   PUSH DI
1000:734f  e83e93               CALL 0x1000:0690
1000:7352  5b                   POP BX
1000:7353  33f6                 XOR SI,SI
1000:7355  e91e01               JMP 0x1000:7476
1000:7358  833ed20300           CMP word ptr [0x3d2],0x0
1000:735d  7403                 JZ 0x1000:7362
1000:735f  e91d01               JMP 0x1000:747f
1000:7362  813e9007e803         CMP word ptr [0x790],0x3e8
1000:7368  7414                 JZ 0x1000:737e
1000:736a  8bde                 MOV BX,SI
1000:736c  c1e302               SHL BX,0x2
1000:736f  c43ed406             LES DI,[0x6d4]
1000:7373  26c419               LES BX,ES:[BX + DI]
1000:7376  2683bf040100         CMP word ptr ES:[BX + 0x104],0x0
1000:737c  7416                 JZ 0x1000:7394
1000:737e  8bde                 MOV BX,SI
1000:7380  c1e302               SHL BX,0x2
1000:7383  c43ed406             LES DI,[0x6d4]
1000:7387  26c419               LES BX,ES:[BX + DI]
1000:738a  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:738d  2639870801           CMP word ptr ES:[BX + 0x108],AX
1000:7392  7303                 JNC 0x1000:7397
1000:7394  e9da00               JMP 0x1000:7471
1000:7397  813e9007e903         CMP word ptr [0x790],0x3e9
1000:739d  7421                 JZ 0x1000:73c0
1000:739f  8bde                 MOV BX,SI
1000:73a1  c1e302               SHL BX,0x2
1000:73a4  8e06d606             MOV ES,word ptr [0x6d6]
1000:73a8  26c419               LES BX,ES:[BX + DI]
1000:73ab  2639870601           CMP word ptr ES:[BX + 0x106],AX
1000:73b0  730e                 JNC 0x1000:73c0
1000:73b2  ff365a07             PUSH word ptr [0x75a]
1000:73b6  ff365807             PUSH word ptr [0x758]
1000:73ba  8d86fafb             LEA AX,[BP + 0xfbfa]
1000:73be  eb0c                 JMP 0x1000:73cc
1000:73c0  ff365a07             PUSH word ptr [0x75a]
1000:73c4  ff365807             PUSH word ptr [0x758]
1000:73c8  8d86bafb             LEA AX,[BP + 0xfbba]
1000:73cc  16                   PUSH SS
1000:73cd  50                   PUSH AX
1000:73ce  9a6c007010           CALLF 0x1070:006c
1000:73d3  8bde                 MOV BX,SI
1000:73d5  c1e302               SHL BX,0x2
1000:73d8  8bc3                 MOV AX,BX
1000:73da  8e06d606             MOV ES,word ptr [0x6d6]
1000:73de  031ed406             ADD BX,word ptr [0x6d4]
1000:73e2  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:73e6  26ff37               PUSH word ptr ES:[BX]
1000:73e9  898634f3             MOV word ptr [BP + 0xf334],AX
1000:73ed  9a74007010           CALLF 0x1070:0074
1000:73f2  8bf8                 MOV DI,AX
1000:73f4  8bc7                 MOV AX,DI
1000:73f6  8bd8                 MOV BX,AX
1000:73f8  8b9e34f3             MOV BX,word ptr [BP + 0xf334]
1000:73fc  c43ed406             LES DI,[0x6d4]
1000:7400  8bcb                 MOV CX,BX
1000:7402  26c419               LES BX,ES:[BX + DI]
1000:7405  8bf8                 MOV DI,AX
1000:7407  26c641ff00           MOV byte ptr ES:[BX + DI + -0x1],0x0
1000:740c  8bd9                 MOV BX,CX
1000:740e  c43ed406             LES DI,[0x6d4]
1000:7412  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:7416  26ff31               PUSH word ptr ES:[BX + DI]
1000:7419  ff365a07             PUSH word ptr [0x75a]
1000:741d  ff365807             PUSH word ptr [0x758]
1000:7421  e8aa11               CALL 0x1000:85ce
1000:7424  83c408               ADD SP,0x8
1000:7427  ff365a07             PUSH word ptr [0x75a]
1000:742b  ff365807             PUSH word ptr [0x758]
1000:742f  e82e09               CALL 0x1000:7d60
1000:7432  83c404               ADD SP,0x4
1000:7435  813e9007e903         CMP word ptr [0x790],0x3e9
1000:743b  741a                 JZ 0x1000:7457
1000:743d  8bde                 MOV BX,SI
1000:743f  c1e302               SHL BX,0x2
1000:7442  c43ed406             LES DI,[0x6d4]
1000:7446  26c419               LES BX,ES:[BX + DI]
1000:7449  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:744c  2639870601           CMP word ptr ES:[BX + 0x106],AX
1000:7451  7304                 JNC 0x1000:7457
1000:7453  33c9                 XOR CX,CX
1000:7455  eb03                 JMP 0x1000:745a
1000:7457  b90100               MOV CX,0x1
1000:745a  51                   PUSH CX
1000:745b  8bde                 MOV BX,SI
1000:745d  c1e302               SHL BX,0x2
1000:7460  c43ed406             LES DI,[0x6d4]
1000:7464  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:7468  26ff31               PUSH word ptr ES:[BX + DI]
1000:746b  e8200a               CALL 0x1000:7e8e
1000:746e  83c406               ADD SP,0x6
1000:7471  ff06d006             INC word ptr [0x6d0]
1000:7475  46                   INC SI
1000:7476  3936ae07             CMP word ptr [0x7ae],SI
1000:747a  7e03                 JLE 0x1000:747f
1000:747c  e9d9fe               JMP 0x1000:7358
1000:747f  33f6                 XOR SI,SI
1000:7481  e98c03               JMP 0x1000:7810
1000:7484  833ed20300           CMP word ptr [0x3d2],0x0
1000:7489  7403                 JZ 0x1000:748e
1000:748b  e98b03               JMP 0x1000:7819
1000:748e  813e9007e803         CMP word ptr [0x790],0x3e8
1000:7494  7414                 JZ 0x1000:74aa
1000:7496  8bde                 MOV BX,SI
1000:7498  c1e302               SHL BX,0x2
1000:749b  c43ecc06             LES DI,[0x6cc]
1000:749f  26c419               LES BX,ES:[BX + DI]
1000:74a2  2683bf041200         CMP word ptr ES:[BX + 0x1204],0x0
1000:74a8  7416                 JZ 0x1000:74c0
1000:74aa  8bde                 MOV BX,SI
1000:74ac  c1e302               SHL BX,0x2
1000:74af  c43ecc06             LES DI,[0x6cc]
1000:74b3  26c419               LES BX,ES:[BX + DI]
1000:74b6  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:74b9  2639870612           CMP word ptr ES:[BX + 0x1206],AX
1000:74be  7303                 JNC 0x1000:74c3
1000:74c0  e94803               JMP 0x1000:780b
1000:74c3  ff365a07             PUSH word ptr [0x75a]
1000:74c7  ff365807             PUSH word ptr [0x758]
1000:74cb  8d86fafc             LEA AX,[BP + 0xfcfa]
1000:74cf  16                   PUSH SS
1000:74d0  50                   PUSH AX
1000:74d1  9a6c007010           CALLF 0x1070:006c
1000:74d6  ff365a07             PUSH word ptr [0x75a]
1000:74da  ff365807             PUSH word ptr [0x758]
1000:74de  9a74007010           CALLF 0x1070:0074
1000:74e3  03065807             ADD AX,word ptr [0x758]
1000:74e7  8b165a07             MOV DX,word ptr [0x75a]
1000:74eb  8946fc               MOV word ptr [BP + -0x4],AX
1000:74ee  8956fe               MOV word ptr [BP + -0x2],DX
1000:74f1  52                   PUSH DX
1000:74f2  ff365807             PUSH word ptr [0x758]
1000:74f6  8bde                 MOV BX,SI
1000:74f8  c1e302               SHL BX,0x2
1000:74fb  c43ecc06             LES DI,[0x6cc]
1000:74ff  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:7503  26ff31               PUSH word ptr ES:[BX + DI]
1000:7506  9a70007010           CALLF 0x1070:0070
1000:750b  ff76fe               PUSH word ptr [BP + -0x2]
1000:750e  ff76fc               PUSH word ptr [BP + -0x4]
1000:7511  9a74007010           CALLF 0x1070:0074
1000:7516  3d3000               CMP AX,0x30
1000:7519  7e16                 JLE 0x1000:7531
1000:751b  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:751e  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:7521  052d00               ADD AX,0x2d
1000:7524  52                   PUSH DX
1000:7525  50                   PUSH AX
1000:7526  680010               PUSH 0x1000
1000:7529  6816b0               PUSH -0x4fea
1000:752c  9a6c007010           CALLF 0x1070:006c
1000:7531  ff365a07             PUSH word ptr [0x75a]
1000:7535  ff365807             PUSH word ptr [0x758]
1000:7539  e82408               CALL 0x1000:7d60
1000:753c  83c404               ADD SP,0x4
1000:753f  833eba0600           CMP word ptr [0x6ba],0x0
1000:7544  7419                 JZ 0x1000:755f
1000:7546  8bde                 MOV BX,SI
1000:7548  c1e302               SHL BX,0x2
1000:754b  031ecc06             ADD BX,word ptr [0x6cc]
1000:754f  8e06ce06             MOV ES,word ptr [0x6ce]
1000:7553  268b07               MOV AX,word ptr ES:[BX]
1000:7556  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:755a  80c40a               ADD AH,0xa
1000:755d  eb17                 JMP 0x1000:7576
1000:755f  8bde                 MOV BX,SI
1000:7561  c1e302               SHL BX,0x2
1000:7564  031ecc06             ADD BX,word ptr [0x6cc]
1000:7568  8e06ce06             MOV ES,word ptr [0x6ce]
1000:756c  268b07               MOV AX,word ptr ES:[BX]
1000:756f  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:7573  80c402               ADD AH,0x2
1000:7576  8bf8                 MOV DI,AX
1000:7578  8956ec               MOV word ptr [BP + -0x14],DX
1000:757b  833ed00300           CMP word ptr [0x3d0],0x0
1000:7580  7503                 JNZ 0x1000:7585
1000:7582  e93502               JMP 0x1000:77ba
1000:7585  8d46e4               LEA AX,[BP + -0x1c]
1000:7588  16                   PUSH SS
1000:7589  50                   PUSH AX
1000:758a  6a00                 PUSH 0x0
1000:758c  6a3f                 PUSH 0x3f
1000:758e  6a00                 PUSH 0x0
1000:7590  6a00                 PUSH 0x0
1000:7592  8bde                 MOV BX,SI
1000:7594  c1e302               SHL BX,0x2
1000:7597  031ecc06             ADD BX,word ptr [0x6cc]
1000:759b  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:759f  26ff37               PUSH word ptr ES:[BX]
1000:75a2  26c41f               LES BX,ES:[BX]
1000:75a5  268b9f0012           MOV BX,word ptr ES:[BX + 0x1200]
1000:75aa  c1e302               SHL BX,0x2
1000:75ad  ffb77200             PUSH word ptr [BX + 0x72]
1000:75b1  ffb77000             PUSH word ptr [BX + 0x70]
1000:75b5  6a00                 PUSH 0x0
1000:75b7  6a05                 PUSH 0x5
1000:75b9  6a00                 PUSH 0x0
1000:75bb  6a09                 PUSH 0x9
1000:75bd  ff362607             PUSH word ptr [0x726]
1000:75c1  ff362407             PUSH word ptr [0x724]
1000:75c5  9a18aa0010           CALLF 0x1000:aa18
1000:75ca  83c420               ADD SP,0x20
1000:75cd  0bd0                 OR DX,AX
1000:75cf  7403                 JZ 0x1000:75d4
1000:75d1  e93702               JMP 0x1000:780b
1000:75d4  ff76ec               PUSH word ptr [BP + -0x14]
1000:75d7  57                   PUSH DI
1000:75d8  9a74007010           CALLF 0x1070:0074
1000:75dd  40                   INC AX
1000:75de  99                   CWD
1000:75df  8946ee               MOV word ptr [BP + -0x12],AX
1000:75e2  8956f0               MOV word ptr [BP + -0x10],DX
1000:75e5  8bde                 MOV BX,SI
1000:75e7  c1e302               SHL BX,0x2
1000:75ea  8e06ce06             MOV ES,word ptr [0x6ce]
1000:75ee  031ecc06             ADD BX,word ptr [0x6cc]
1000:75f2  26c41f               LES BX,ES:[BX]
1000:75f5  2683bf021203         CMP word ptr ES:[BX + 0x1202],0x3
1000:75fb  7403                 JZ 0x1000:7600
1000:75fd  e98d00               JMP 0x1000:768d
1000:7600  ff76ec               PUSH word ptr [BP + -0x14]
1000:7603  57                   PUSH DI
1000:7604  e8b997               CALL 0x1000:0dc0
1000:7607  83c404               ADD SP,0x4
1000:760a  8e46ec               MOV ES,word ptr [BP + -0x14]
1000:760d  268905               MOV word ptr ES:[DI],AX
1000:7610  26895502             MOV word ptr ES:[DI + 0x2],DX
1000:7614  c746ee0400           MOV word ptr [BP + -0x12],0x4
1000:7619  c746f00000           MOV word ptr [BP + -0x10],0x0
1000:761e  ff76f0               PUSH word ptr [BP + -0x10]
1000:7621  ff76ee               PUSH word ptr [BP + -0x12]
1000:7624  ff76ec               PUSH word ptr [BP + -0x14]
1000:7627  57                   PUSH DI
1000:7628  8bde                 MOV BX,SI
1000:762a  c1e302               SHL BX,0x2
1000:762d  c43ecc06             LES DI,[0x6cc]
1000:7631  26c419               LES BX,ES:[BX + DI]
1000:7634  268bbf0212           MOV DI,word ptr ES:[BX + 0x1202]
1000:7639  c1e702               SHL DI,0x2
1000:763c  ffb58600             PUSH word ptr [DI + 0x86]
1000:7640  ffb58400             PUSH word ptr [DI + 0x84]
1000:7644  6a00                 PUSH 0x0
1000:7646  6a00                 PUSH 0x0
1000:7648  8d870001             LEA AX,[BX + 0x100]
1000:764c  06                   PUSH ES
1000:764d  50                   PUSH AX
1000:764e  ff76e6               PUSH word ptr [BP + -0x1a]
1000:7651  ff76e4               PUSH word ptr [BP + -0x1c]
1000:7654  6a00                 PUSH 0x0
1000:7656  6a06                 PUSH 0x6
1000:7658  6a00                 PUSH 0x0
1000:765a  6a12                 PUSH 0x12
1000:765c  ff362a07             PUSH word ptr [0x72a]
1000:7660  ff362807             PUSH word ptr [0x728]
1000:7664  9a18aa0010           CALLF 0x1000:aa18
1000:7669  83c424               ADD SP,0x24
1000:766c  ff76e6               PUSH word ptr [BP + -0x1a]
1000:766f  ff76e4               PUSH word ptr [BP + -0x1c]
1000:7672  6a00                 PUSH 0x0
1000:7674  6a01                 PUSH 0x1
1000:7676  6a00                 PUSH 0x0
1000:7678  6a00                 PUSH 0x0
1000:767a  ff362e07             PUSH word ptr [0x72e]
1000:767e  ff362c07             PUSH word ptr [0x72c]
1000:7682  9a18aa0010           CALLF 0x1000:aa18
1000:7687  83c410               ADD SP,0x10
1000:768a  e97e01               JMP 0x1000:780b
1000:768d  8bde                 MOV BX,SI
1000:768f  c1e302               SHL BX,0x2
1000:7692  8e06ce06             MOV ES,word ptr [0x6ce]
1000:7696  031ecc06             ADD BX,word ptr [0x6cc]
1000:769a  26c41f               LES BX,ES:[BX]
1000:769d  2683bf021202         CMP word ptr ES:[BX + 0x1202],0x2
1000:76a3  7545                 JNZ 0x1000:76ea
1000:76a5  8976f2               MOV word ptr [BP + -0xe],SI
1000:76a8  2bc0                 SUB AX,AX
1000:76aa  8946f0               MOV word ptr [BP + -0x10],AX
1000:76ad  8946ee               MOV word ptr [BP + -0x12],AX
1000:76b0  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:76b3  8946fe               MOV word ptr [BP + -0x2],AX
1000:76b6  897efc               MOV word ptr [BP + -0x4],DI
1000:76b9  897eea               MOV word ptr [BP + -0x16],DI
1000:76bc  8bf7                 MOV SI,DI
1000:76be  eb1b                 JMP 0x1000:76db
1000:76c0  06                   PUSH ES
1000:76c1  56                   PUSH SI
1000:76c2  9a74007010           CALLF 0x1070:0074
1000:76c7  40                   INC AX
1000:76c8  99                   CWD
1000:76c9  0146ee               ADD word ptr [BP + -0x12],AX
1000:76cc  1156f0               ADC word ptr [BP + -0x10],DX
1000:76cf  ff76fe               PUSH word ptr [BP + -0x2]
1000:76d2  56                   PUSH SI
1000:76d3  9a74007010           CALLF 0x1070:0074
1000:76d8  40                   INC AX
1000:76d9  03f0                 ADD SI,AX
1000:76db  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:76de  26803c00             CMP byte ptr ES:[SI],0x0
1000:76e2  75dc                 JNZ 0x1000:76c0
1000:76e4  8b76f2               MOV SI,word ptr [BP + -0xe]
1000:76e7  e934ff               JMP 0x1000:761e
1000:76ea  8bde                 MOV BX,SI
1000:76ec  c1e302               SHL BX,0x2
1000:76ef  8e06ce06             MOV ES,word ptr [0x6ce]
1000:76f3  031ecc06             ADD BX,word ptr [0x6cc]
1000:76f7  26c41f               LES BX,ES:[BX]
1000:76fa  2683bf021204         CMP word ptr ES:[BX + 0x1202],0x4
1000:7700  7403                 JZ 0x1000:7705
1000:7702  e919ff               JMP 0x1000:761e
1000:7705  8976f2               MOV word ptr [BP + -0xe],SI
1000:7708  33c9                 XOR CX,CX
1000:770a  884efb               MOV byte ptr [BP + -0x5],CL
1000:770d  2bc0                 SUB AX,AX
1000:770f  8946f0               MOV word ptr [BP + -0x10],AX
1000:7712  8946ee               MOV word ptr [BP + -0x12],AX
1000:7715  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:7718  897efc               MOV word ptr [BP + -0x4],DI
1000:771b  8946fe               MOV word ptr [BP + -0x2],AX
1000:771e  897ef4               MOV word ptr [BP + -0xc],DI
1000:7721  8946f6               MOV word ptr [BP + -0xa],AX
1000:7724  897eea               MOV word ptr [BP + -0x16],DI
1000:7727  8bf7                 MOV SI,DI
1000:7729  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:772c  26803c00             CMP byte ptr ES:[SI],0x0
1000:7730  743c                 JZ 0x1000:776e
1000:7732  268a04               MOV AL,byte ptr ES:[SI]
1000:7735  98                   CBW
1000:7736  8bd8                 MOV BX,AX
1000:7738  f687430102           TEST byte ptr [BX + 0x143],0x2
1000:773d  7404                 JZ 0x1000:7743
1000:773f  26802c20             SUB byte ptr ES:[SI],0x20
1000:7743  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:7746  268a04               MOV AL,byte ptr ES:[SI]
1000:7749  98                   CBW
1000:774a  8bd8                 MOV BX,AX
1000:774c  f687430104           TEST byte ptr [BX + 0x143],0x4
1000:7751  7508                 JNZ 0x1000:775b
1000:7753  3c41                 CMP AL,0x41
1000:7755  7c5f                 JL 0x1000:77b6
1000:7757  3c46                 CMP AL,0x46
1000:7759  7f5b                 JG 0x1000:77b6
1000:775b  0bc9                 OR CX,CX
1000:775d  743f                 JZ 0x1000:779e
1000:775f  26803c39             CMP byte ptr ES:[SI],0x39
1000:7763  7e12                 JLE 0x1000:7777
1000:7765  268a04               MOV AL,byte ptr ES:[SI]
1000:7768  98                   CBW
1000:7769  2d3700               SUB AX,0x37
1000:776c  eb10                 JMP 0x1000:777e
1000:776e  8b76f2               MOV SI,word ptr [BP + -0xe]
1000:7771  8b7eea               MOV DI,word ptr [BP + -0x16]
1000:7774  e9a7fe               JMP 0x1000:761e
1000:7777  268a04               MOV AL,byte ptr ES:[SI]
1000:777a  98                   CBW
1000:777b  2d3000               SUB AX,0x30
1000:777e  8946f8               MOV word ptr [BP + -0x8],AX
1000:7781  8a4efb               MOV CL,byte ptr [BP + -0x5]
1000:7784  c0e104               SHL CL,0x4
1000:7787  0ac1                 OR AL,CL
1000:7789  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:778c  8bdf                 MOV BX,DI
1000:778e  47                   INC DI
1000:778f  268807               MOV byte ptr ES:[BX],AL
1000:7792  8346ee01             ADD word ptr [BP + -0x12],0x1
1000:7796  8356f000             ADC word ptr [BP + -0x10],0x0
1000:779a  33c9                 XOR CX,CX
1000:779c  eb18                 JMP 0x1000:77b6
1000:779e  26803c39             CMP byte ptr ES:[SI],0x39
1000:77a2  7e07                 JLE 0x1000:77ab
1000:77a4  268a04               MOV AL,byte ptr ES:[SI]
1000:77a7  2c37                 SUB AL,0x37
1000:77a9  eb05                 JMP 0x1000:77b0
1000:77ab  268a04               MOV AL,byte ptr ES:[SI]
1000:77ae  2c30                 SUB AL,0x30
1000:77b0  8846fb               MOV byte ptr [BP + -0x5],AL
1000:77b3  b90100               MOV CX,0x1
1000:77b6  46                   INC SI
1000:77b7  e96fff               JMP 0x1000:7729
1000:77ba  8bde                 MOV BX,SI
1000:77bc  c1e302               SHL BX,0x2
1000:77bf  031ecc06             ADD BX,word ptr [0x6cc]
1000:77c3  26c41f               LES BX,ES:[BX]
1000:77c6  2680bf000100         CMP byte ptr ES:[BX + 0x100],0x0
1000:77cc  753d                 JNZ 0x1000:780b
1000:77ce  8bde                 MOV BX,SI
1000:77d0  c1e302               SHL BX,0x2
1000:77d3  8e06ce06             MOV ES,word ptr [0x6ce]
1000:77d7  031ecc06             ADD BX,word ptr [0x6cc]
1000:77db  26c41f               LES BX,ES:[BX]
1000:77de  2683bf001200         CMP word ptr ES:[BX + 0x1200],0x0
1000:77e4  7525                 JNZ 0x1000:780b
1000:77e6  6a00                 PUSH 0x0
1000:77e8  6a01                 PUSH 0x1
1000:77ea  8bde                 MOV BX,SI
1000:77ec  c1e302               SHL BX,0x2
1000:77ef  8bc7                 MOV AX,DI
1000:77f1  c43ecc06             LES DI,[0x6cc]
1000:77f5  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:77f9  26ff31               PUSH word ptr ES:[BX + DI]
1000:77fc  6a00                 PUSH 0x0
1000:77fe  6a01                 PUSH 0x1
1000:7800  52                   PUSH DX
1000:7801  50                   PUSH AX
1000:7802  6a00                 PUSH 0x0
1000:7804  6a00                 PUSH 0x0
1000:7806  9a0c027010           CALLF 0x1070:020c
1000:780b  ff06d006             INC word ptr [0x6d0]
1000:780f  46                   INC SI
1000:7810  3936c806             CMP word ptr [0x6c8],SI
1000:7814  7e03                 JLE 0x1000:7819
1000:7816  e96bfc               JMP 0x1000:7484
1000:7819  8b3ed806             MOV DI,word ptr [0x6d8]
1000:781d  e94e03               JMP 0x1000:7b6e
1000:7820  833ed20300           CMP word ptr [0x3d2],0x0
1000:7825  7403                 JZ 0x1000:782a
1000:7827  e94a03               JMP 0x1000:7b74
1000:782a  813e9007e803         CMP word ptr [0x790],0x3e8
1000:7830  7414                 JZ 0x1000:7846
1000:7832  8bdf                 MOV BX,DI
1000:7834  c1e302               SHL BX,0x2
1000:7837  c436aa06             LES SI,[0x6aa]
1000:783b  26c418               LES BX,ES:[BX + SI]
1000:783e  2683bf020200         CMP word ptr ES:[BX + 0x202],0x0
1000:7844  7416                 JZ 0x1000:785c
1000:7846  8bdf                 MOV BX,DI
1000:7848  c1e302               SHL BX,0x2
1000:784b  c436aa06             LES SI,[0x6aa]
1000:784f  26c418               LES BX,ES:[BX + SI]
1000:7852  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:7855  2639870402           CMP word ptr ES:[BX + 0x204],AX
1000:785a  7303                 JNC 0x1000:785f
1000:785c  e90b03               JMP 0x1000:7b6a
1000:785f  ff365a07             PUSH word ptr [0x75a]
1000:7863  ff365807             PUSH word ptr [0x758]
1000:7867  8d86bafc             LEA AX,[BP + 0xfcba]
1000:786b  16                   PUSH SS
1000:786c  50                   PUSH AX
1000:786d  9a6c007010           CALLF 0x1070:006c
1000:7872  ff365a07             PUSH word ptr [0x75a]
1000:7876  ff365807             PUSH word ptr [0x758]
1000:787a  9a74007010           CALLF 0x1070:0074
1000:787f  03065807             ADD AX,word ptr [0x758]
1000:7883  8b165a07             MOV DX,word ptr [0x75a]
1000:7887  8946fc               MOV word ptr [BP + -0x4],AX
1000:788a  8956fe               MOV word ptr [BP + -0x2],DX
1000:788d  52                   PUSH DX
1000:788e  ff365807             PUSH word ptr [0x758]
1000:7892  8bdf                 MOV BX,DI
1000:7894  c1e302               SHL BX,0x2
1000:7897  c436aa06             LES SI,[0x6aa]
1000:789b  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:789f  26ff30               PUSH word ptr ES:[BX + SI]
1000:78a2  9a70007010           CALLF 0x1070:0070
1000:78a7  ff76fe               PUSH word ptr [BP + -0x2]
1000:78aa  ff76fc               PUSH word ptr [BP + -0x4]
1000:78ad  9a74007010           CALLF 0x1070:0074
1000:78b2  3d3000               CMP AX,0x30
1000:78b5  7e16                 JLE 0x1000:78cd
1000:78b7  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:78ba  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:78bd  052d00               ADD AX,0x2d
1000:78c0  52                   PUSH DX
1000:78c1  50                   PUSH AX
1000:78c2  680010               PUSH 0x1000
1000:78c5  6816b0               PUSH -0x4fea
1000:78c8  9a6c007010           CALLF 0x1070:006c
1000:78cd  ff365a07             PUSH word ptr [0x75a]
1000:78d1  ff365807             PUSH word ptr [0x758]
1000:78d5  e88804               CALL 0x1000:7d60
1000:78d8  83c404               ADD SP,0x4
1000:78db  833ed00300           CMP word ptr [0x3d0],0x0
1000:78e0  7503                 JNZ 0x1000:78e5
1000:78e2  e94402               JMP 0x1000:7b29
1000:78e5  c746f60100           MOV word ptr [BP + -0xa],0x1
1000:78ea  897ef2               MOV word ptr [BP + -0xe],DI
1000:78ed  8d46ee               LEA AX,[BP + -0x12]
1000:78f0  16                   PUSH SS
1000:78f1  50                   PUSH AX
1000:78f2  6a00                 PUSH 0x0
1000:78f4  6a3f                 PUSH 0x3f
1000:78f6  6a00                 PUSH 0x0
1000:78f8  6a00                 PUSH 0x0
1000:78fa  8bdf                 MOV BX,DI
1000:78fc  c1e302               SHL BX,0x2
1000:78ff  c436aa06             LES SI,[0x6aa]
1000:7903  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:7907  26ff30               PUSH word ptr ES:[BX + SI]
1000:790a  26c418               LES BX,ES:[BX + SI]
1000:790d  268b9f0002           MOV BX,word ptr ES:[BX + 0x200]
1000:7912  c1e302               SHL BX,0x2
1000:7915  ffb77200             PUSH word ptr [BX + 0x72]
1000:7919  ffb77000             PUSH word ptr [BX + 0x70]
1000:791d  6a00                 PUSH 0x0
1000:791f  6a05                 PUSH 0x5
1000:7921  6a00                 PUSH 0x0
1000:7923  6a09                 PUSH 0x9
1000:7925  ff362607             PUSH word ptr [0x726]
1000:7929  ff362407             PUSH word ptr [0x724]
1000:792d  9a18aa0010           CALLF 0x1000:aa18
1000:7932  83c420               ADD SP,0x20
1000:7935  0bd0                 OR DX,AX
1000:7937  7403                 JZ 0x1000:793c
1000:7939  e9c601               JMP 0x1000:7b02
1000:793c  837ef600             CMP word ptr [BP + -0xa],0x0
1000:7940  7433                 JZ 0x1000:7975
1000:7942  8bdf                 MOV BX,DI
1000:7944  c1e302               SHL BX,0x2
1000:7947  c436aa06             LES SI,[0x6aa]
1000:794b  268b00               MOV AX,word ptr ES:[BX + SI]
1000:794e  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:7952  80c401               ADD AH,0x1
1000:7955  52                   PUSH DX
1000:7956  50                   PUSH AX
1000:7957  ff76f0               PUSH word ptr [BP + -0x10]
1000:795a  ff76ee               PUSH word ptr [BP + -0x12]
1000:795d  6a00                 PUSH 0x0
1000:795f  6a02                 PUSH 0x2
1000:7961  6a00                 PUSH 0x0
1000:7963  6a01                 PUSH 0x1
1000:7965  ff363a07             PUSH word ptr [0x73a]
1000:7969  ff363807             PUSH word ptr [0x738]
1000:796d  9a18aa0010           CALLF 0x1000:aa18
1000:7972  83c414               ADD SP,0x14
1000:7975  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:797a  c746ea0001           MOV word ptr [BP + -0x16],0x100
1000:797f  c746ec0000           MOV word ptr [BP + -0x14],0x0
1000:7984  6a00                 PUSH 0x0
1000:7986  6a00                 PUSH 0x0
1000:7988  6a00                 PUSH 0x0
1000:798a  6a00                 PUSH 0x0
1000:798c  6a00                 PUSH 0x0
1000:798e  6a00                 PUSH 0x0
1000:7990  6a00                 PUSH 0x0
1000:7992  6a00                 PUSH 0x0
1000:7994  8d46ea               LEA AX,[BP + -0x16]
1000:7997  16                   PUSH SS
1000:7998  50                   PUSH AX
1000:7999  8d86bafe             LEA AX,[BP + 0xfeba]
1000:799d  16                   PUSH SS
1000:799e  50                   PUSH AX
1000:799f  6a00                 PUSH 0x0
1000:79a1  6a00                 PUSH 0x0
1000:79a3  ff76f0               PUSH word ptr [BP + -0x10]
1000:79a6  ff76ee               PUSH word ptr [BP + -0x12]
1000:79a9  6a00                 PUSH 0x0
1000:79ab  6a08                 PUSH 0x8
1000:79ad  6a00                 PUSH 0x0
1000:79af  6a3f                 PUSH 0x3f
1000:79b1  ff363607             PUSH word ptr [0x736]
1000:79b5  ff363407             PUSH word ptr [0x734]
1000:79b9  9a18aa0010           CALLF 0x1000:aa18
1000:79be  83c42c               ADD SP,0x2c
1000:79c1  8946f8               MOV word ptr [BP + -0x8],AX
1000:79c4  8956fa               MOV word ptr [BP + -0x6],DX
1000:79c7  0bd0                 OR DX,AX
1000:79c9  7503                 JNZ 0x1000:79ce
1000:79cb  e9b000               JMP 0x1000:7a7e
1000:79ce  c746ea0001           MOV word ptr [BP + -0x16],0x100
1000:79d3  c746ec0000           MOV word ptr [BP + -0x14],0x0
1000:79d8  6a00                 PUSH 0x0
1000:79da  6a00                 PUSH 0x0
1000:79dc  6a00                 PUSH 0x0
1000:79de  6a00                 PUSH 0x0
1000:79e0  6a00                 PUSH 0x0
1000:79e2  6a00                 PUSH 0x0
1000:79e4  6a00                 PUSH 0x0
1000:79e6  6a00                 PUSH 0x0
1000:79e8  8d46ea               LEA AX,[BP + -0x16]
1000:79eb  16                   PUSH SS
1000:79ec  50                   PUSH AX
1000:79ed  8d86bafe             LEA AX,[BP + 0xfeba]
1000:79f1  16                   PUSH SS
1000:79f2  50                   PUSH AX
1000:79f3  6a00                 PUSH 0x0
1000:79f5  6a00                 PUSH 0x0
1000:79f7  ff76f0               PUSH word ptr [BP + -0x10]
1000:79fa  ff76ee               PUSH word ptr [BP + -0x12]
1000:79fd  6a00                 PUSH 0x0
1000:79ff  6a08                 PUSH 0x8
1000:7a01  6a00                 PUSH 0x0
1000:7a03  6a3f                 PUSH 0x3f
1000:7a05  ff363e07             PUSH word ptr [0x73e]
1000:7a09  ff363c07             PUSH word ptr [0x73c]
1000:7a0d  9a18aa0010           CALLF 0x1000:aa18
1000:7a12  83c42c               ADD SP,0x2c
1000:7a15  8946f8               MOV word ptr [BP + -0x8],AX
1000:7a18  8956fa               MOV word ptr [BP + -0x6],DX
1000:7a1b  ff76f0               PUSH word ptr [BP + -0x10]
1000:7a1e  ff76ee               PUSH word ptr [BP + -0x12]
1000:7a21  6a00                 PUSH 0x0
1000:7a23  6a01                 PUSH 0x1
1000:7a25  6a00                 PUSH 0x0
1000:7a27  6a00                 PUSH 0x0
1000:7a29  ff362e07             PUSH word ptr [0x72e]
1000:7a2d  ff362c07             PUSH word ptr [0x72c]
1000:7a31  9a18aa0010           CALLF 0x1000:aa18
1000:7a36  83c410               ADD SP,0x10
1000:7a39  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:7a3c  0b46f8               OR AX,word ptr [BP + -0x8]
1000:7a3f  745b                 JZ 0x1000:7a9c
1000:7a41  8bdf                 MOV BX,DI
1000:7a43  c1e302               SHL BX,0x2
1000:7a46  c436aa06             LES SI,[0x6aa]
1000:7a4a  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:7a4e  26ff30               PUSH word ptr ES:[BX + SI]
1000:7a51  26c418               LES BX,ES:[BX + SI]
1000:7a54  268b9f0002           MOV BX,word ptr ES:[BX + 0x200]
1000:7a59  c1e302               SHL BX,0x2
1000:7a5c  ffb77200             PUSH word ptr [BX + 0x72]
1000:7a60  ffb77000             PUSH word ptr [BX + 0x70]
1000:7a64  6a00                 PUSH 0x0
1000:7a66  6a02                 PUSH 0x2
1000:7a68  6a00                 PUSH 0x0
1000:7a6a  6a01                 PUSH 0x1
1000:7a6c  ff363207             PUSH word ptr [0x732]
1000:7a70  ff363007             PUSH word ptr [0x730]
1000:7a74  9a18aa0010           CALLF 0x1000:aa18
1000:7a79  83c414               ADD SP,0x14
1000:7a7c  eb1e                 JMP 0x1000:7a9c
1000:7a7e  ff76f0               PUSH word ptr [BP + -0x10]
1000:7a81  ff76ee               PUSH word ptr [BP + -0x12]
1000:7a84  6a00                 PUSH 0x0
1000:7a86  6a01                 PUSH 0x1
1000:7a88  6a00                 PUSH 0x0
1000:7a8a  6a00                 PUSH 0x0
1000:7a8c  ff362e07             PUSH word ptr [0x72e]
1000:7a90  ff362c07             PUSH word ptr [0x72c]
1000:7a94  9a18aa0010           CALLF 0x1000:aa18
1000:7a99  83c410               ADD SP,0x10
1000:7a9c  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:7a9f  0b46f8               OR AX,word ptr [BP + -0x8]
1000:7aa2  7466                 JZ 0x1000:7b0a
1000:7aa4  8bdf                 MOV BX,DI
1000:7aa6  c1e302               SHL BX,0x2
1000:7aa9  c436aa06             LES SI,[0x6aa]
1000:7aad  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:7ab1  268b00               MOV AX,word ptr ES:[BX + SI]
1000:7ab4  50                   PUSH AX
1000:7ab5  268b5002             MOV DX,word ptr ES:[BX + SI + 0x2]
1000:7ab9  8bf0                 MOV SI,AX
1000:7abb  898630f3             MOV word ptr [BP + 0xf330],AX
1000:7abf  899632f3             MOV word ptr [BP + 0xf332],DX
1000:7ac3  9a74007010           CALLF 0x1070:0074
1000:7ac8  8b8e30f3             MOV CX,word ptr [BP + 0xf330]
1000:7acc  8b9632f3             MOV DX,word ptr [BP + 0xf332]
1000:7ad0  03c8                 ADD CX,AX
1000:7ad2  49                   DEC CX
1000:7ad3  894efc               MOV word ptr [BP + -0x4],CX
1000:7ad6  8956fe               MOV word ptr [BP + -0x2],DX
1000:7ad9  8bd9                 MOV BX,CX
1000:7adb  eb0a                 JMP 0x1000:7ae7
1000:7add  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:7ae0  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:7ae4  7413                 JZ 0x1000:7af9
1000:7ae6  4b                   DEC BX
1000:7ae7  8bf7                 MOV SI,DI
1000:7ae9  c1e602               SHL SI,0x2
1000:7aec  8e06ac06             MOV ES,word ptr [0x6ac]
1000:7af0  0336aa06             ADD SI,word ptr [0x6aa]
1000:7af4  26391c               CMP word ptr ES:[SI],BX
1000:7af7  72e4                 JC 0x1000:7add
1000:7af9  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:7afc  26c60700             MOV byte ptr ES:[BX],0x0
1000:7b00  eb08                 JMP 0x1000:7b0a
1000:7b02  2bc0                 SUB AX,AX
1000:7b04  8946fa               MOV word ptr [BP + -0x6],AX
1000:7b07  8946f8               MOV word ptr [BP + -0x8],AX
1000:7b0a  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:7b0d  0b46f8               OR AX,word ptr [BP + -0x8]
1000:7b10  7458                 JZ 0x1000:7b6a
1000:7b12  8bdf                 MOV BX,DI
1000:7b14  c1e302               SHL BX,0x2
1000:7b17  c436aa06             LES SI,[0x6aa]
1000:7b1b  26c418               LES BX,ES:[BX + SI]
1000:7b1e  26803f00             CMP byte ptr ES:[BX],0x0
1000:7b22  7403                 JZ 0x1000:7b27
1000:7b24  e9c6fd               JMP 0x1000:78ed
1000:7b27  eb41                 JMP 0x1000:7b6a
1000:7b29  8bdf                 MOV BX,DI
1000:7b2b  c1e302               SHL BX,0x2
1000:7b2e  c436aa06             LES SI,[0x6aa]
1000:7b32  26c418               LES BX,ES:[BX + SI]
1000:7b35  2680bf000100         CMP byte ptr ES:[BX + 0x100],0x0
1000:7b3b  752d                 JNZ 0x1000:7b6a
1000:7b3d  8bdf                 MOV BX,DI
1000:7b3f  c1e302               SHL BX,0x2
1000:7b42  8e06ac06             MOV ES,word ptr [0x6ac]
1000:7b46  26c418               LES BX,ES:[BX + SI]
1000:7b49  2683bf000200         CMP word ptr ES:[BX + 0x200],0x0
1000:7b4f  7519                 JNZ 0x1000:7b6a
1000:7b51  6a00                 PUSH 0x0
1000:7b53  6a01                 PUSH 0x1
1000:7b55  8bdf                 MOV BX,DI
1000:7b57  c1e302               SHL BX,0x2
1000:7b5a  8e06ac06             MOV ES,word ptr [0x6ac]
1000:7b5e  26ff7002             PUSH word ptr ES:[BX + SI + 0x2]
1000:7b62  26ff30               PUSH word ptr ES:[BX + SI]
1000:7b65  9a08027010           CALLF 0x1070:0208
1000:7b6a  ff06d006             INC word ptr [0x6d0]
1000:7b6e  4f                   DEC DI
1000:7b6f  7803                 JS 0x1000:7b74
1000:7b71  e9acfc               JMP 0x1000:7820
1000:7b74  8b36d206             MOV SI,word ptr [0x6d2]
1000:7b78  4e                   DEC SI
1000:7b79  8b7ee8               MOV DI,word ptr [BP + -0x18]
1000:7b7c  e9e600               JMP 0x1000:7c65
1000:7b7f  833ed20300           CMP word ptr [0x3d2],0x0
1000:7b84  7403                 JZ 0x1000:7b89
1000:7b86  e9e300               JMP 0x1000:7c6c
1000:7b89  813e9007e803         CMP word ptr [0x790],0x3e8
1000:7b8f  7418                 JZ 0x1000:7ba9
1000:7b91  8bde                 MOV BX,SI
1000:7b93  c1e302               SHL BX,0x2
1000:7b96  8e068207             MOV ES,word ptr [0x782]
1000:7b9a  031e8007             ADD BX,word ptr [0x780]
1000:7b9e  26c41f               LES BX,ES:[BX]
1000:7ba1  2683bf020100         CMP word ptr ES:[BX + 0x102],0x0
1000:7ba7  7417                 JZ 0x1000:7bc0
1000:7ba9  8bde                 MOV BX,SI
1000:7bab  c1e302               SHL BX,0x2
1000:7bae  8e068207             MOV ES,word ptr [0x782]
1000:7bb2  031e8007             ADD BX,word ptr [0x780]
1000:7bb6  26c41f               LES BX,ES:[BX]
1000:7bb9  2639bf0401           CMP word ptr ES:[BX + 0x104],DI
1000:7bbe  7303                 JNC 0x1000:7bc3
1000:7bc0  e99d00               JMP 0x1000:7c60
1000:7bc3  ff365a07             PUSH word ptr [0x75a]
1000:7bc7  ff365807             PUSH word ptr [0x758]
1000:7bcb  8d86fafd             LEA AX,[BP + 0xfdfa]
1000:7bcf  16                   PUSH SS
1000:7bd0  50                   PUSH AX
1000:7bd1  9a6c007010           CALLF 0x1070:006c
1000:7bd6  ff365a07             PUSH word ptr [0x75a]
1000:7bda  ff365807             PUSH word ptr [0x758]
1000:7bde  9a74007010           CALLF 0x1070:0074
1000:7be3  03065807             ADD AX,word ptr [0x758]
1000:7be7  8b165a07             MOV DX,word ptr [0x75a]
1000:7beb  8946fc               MOV word ptr [BP + -0x4],AX
1000:7bee  8956fe               MOV word ptr [BP + -0x2],DX
1000:7bf1  52                   PUSH DX
1000:7bf2  ff365807             PUSH word ptr [0x758]
1000:7bf6  8bde                 MOV BX,SI
1000:7bf8  c1e302               SHL BX,0x2
1000:7bfb  8e068207             MOV ES,word ptr [0x782]
1000:7bff  031e8007             ADD BX,word ptr [0x780]
1000:7c03  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:7c07  26ff37               PUSH word ptr ES:[BX]
1000:7c0a  9a70007010           CALLF 0x1070:0070
1000:7c0f  ff76fe               PUSH word ptr [BP + -0x2]
1000:7c12  ff76fc               PUSH word ptr [BP + -0x4]
1000:7c15  9a74007010           CALLF 0x1070:0074
1000:7c1a  3d3000               CMP AX,0x30
1000:7c1d  7e16                 JLE 0x1000:7c35
1000:7c1f  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:7c22  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:7c25  052d00               ADD AX,0x2d
1000:7c28  52                   PUSH DX
1000:7c29  50                   PUSH AX
1000:7c2a  680010               PUSH 0x1000
1000:7c2d  6816b0               PUSH -0x4fea
1000:7c30  9a6c007010           CALLF 0x1070:006c
1000:7c35  ff365a07             PUSH word ptr [0x75a]
1000:7c39  ff365807             PUSH word ptr [0x758]
1000:7c3d  e82001               CALL 0x1000:7d60
1000:7c40  83c404               ADD SP,0x4
1000:7c43  8bde                 MOV BX,SI
1000:7c45  c1e302               SHL BX,0x2
1000:7c48  8e068207             MOV ES,word ptr [0x782]
1000:7c4c  031e8007             ADD BX,word ptr [0x780]
1000:7c50  26c41f               LES BX,ES:[BX]
1000:7c53  26ffb70001           PUSH word ptr ES:[BX + 0x100]
1000:7c58  06                   PUSH ES
1000:7c59  53                   PUSH BX
1000:7c5a  e8fb14               CALL 0x1000:9158
1000:7c5d  83c406               ADD SP,0x6
1000:7c60  ff06d006             INC word ptr [0x6d0]
1000:7c64  4e                   DEC SI
1000:7c65  0bf6                 OR SI,SI
1000:7c67  7c03                 JL 0x1000:7c6c
1000:7c69  e913ff               JMP 0x1000:7b7f
1000:7c6c  833ed20300           CMP word ptr [0x3d2],0x0
1000:7c71  7403                 JZ 0x1000:7c76
1000:7c73  e9e500               JMP 0x1000:7d5b
1000:7c76  bf0100               MOV DI,0x1
1000:7c79  33f6                 XOR SI,SI
1000:7c7b  e9a500               JMP 0x1000:7d23
1000:7c7e  833ed20300           CMP word ptr [0x3d2],0x0
1000:7c83  7403                 JZ 0x1000:7c88
1000:7c85  e9a400               JMP 0x1000:7d2c
1000:7c88  813e9007e803         CMP word ptr [0x790],0x3e8
1000:7c8e  7418                 JZ 0x1000:7ca8
1000:7c90  8bde                 MOV BX,SI
1000:7c92  c1e302               SHL BX,0x2
1000:7c95  8e06da03             MOV ES,word ptr [0x3da]
1000:7c99  031ed803             ADD BX,word ptr [0x3d8]
1000:7c9d  26c41f               LES BX,ES:[BX]
1000:7ca0  2683bf000300         CMP word ptr ES:[BX + 0x300],0x0
1000:7ca6  7476                 JZ 0x1000:7d1e
1000:7ca8  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:7cab  8bde                 MOV BX,SI
1000:7cad  c1e302               SHL BX,0x2
1000:7cb0  8e06da03             MOV ES,word ptr [0x3da]
1000:7cb4  031ed803             ADD BX,word ptr [0x3d8]
1000:7cb8  26c41f               LES BX,ES:[BX]
1000:7cbb  2639870203           CMP word ptr ES:[BX + 0x302],AX
1000:7cc0  7407                 JZ 0x1000:7cc9
1000:7cc2  833eba0600           CMP word ptr [0x6ba],0x0
1000:7cc7  7555                 JNZ 0x1000:7d1e
1000:7cc9  0bff                 OR DI,DI
1000:7ccb  7405                 JZ 0x1000:7cd2
1000:7ccd  e86803               CALL 0x1000:8038
1000:7cd0  33ff                 XOR DI,DI
1000:7cd2  ff365a07             PUSH word ptr [0x75a]
1000:7cd6  ff365807             PUSH word ptr [0x758]
1000:7cda  8d863afd             LEA AX,[BP + 0xfd3a]
1000:7cde  16                   PUSH SS
1000:7cdf  50                   PUSH AX
1000:7ce0  9a6c007010           CALLF 0x1070:006c
1000:7ce5  ff365a07             PUSH word ptr [0x75a]
1000:7ce9  ff365807             PUSH word ptr [0x758]
1000:7ced  8bde                 MOV BX,SI
1000:7cef  c1e302               SHL BX,0x2
1000:7cf2  031ed803             ADD BX,word ptr [0x3d8]
1000:7cf6  8e06da03             MOV ES,word ptr [0x3da]
1000:7cfa  268b07               MOV AX,word ptr ES:[BX]
1000:7cfd  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:7d01  80c401               ADD AH,0x1
1000:7d04  52                   PUSH DX
1000:7d05  50                   PUSH AX
1000:7d06  9a70007010           CALLF 0x1070:0070
1000:7d0b  ff365a07             PUSH word ptr [0x75a]
1000:7d0f  ff365807             PUSH word ptr [0x758]
1000:7d13  e84a00               CALL 0x1000:7d60
1000:7d16  83c404               ADD SP,0x4
1000:7d19  56                   PUSH SI
1000:7d1a  e86505               CALL 0x1000:8282
1000:7d1d  5b                   POP BX
1000:7d1e  ff06d006             INC word ptr [0x6d0]
1000:7d22  46                   INC SI
1000:7d23  3936c206             CMP word ptr [0x6c2],SI
1000:7d27  7e03                 JLE 0x1000:7d2c
1000:7d29  e952ff               JMP 0x1000:7c7e
1000:7d2c  0bff                 OR DI,DI
1000:7d2e  752b                 JNZ 0x1000:7d5b
1000:7d30  a1ac07               MOV AX,[0x7ac]
1000:7d33  0b06aa07             OR AX,word ptr [0x7aa]
1000:7d37  740d                 JZ 0x1000:7d46
1000:7d39  ff36ac07             PUSH word ptr [0x7ac]
1000:7d3d  ff36aa07             PUSH word ptr [0x7aa]
1000:7d41  9aec017010           CALLF 0x1070:01ec
1000:7d46  57                   PUSH DI
1000:7d47  57                   PUSH DI
1000:7d48  e81500               CALL 0x1000:7d60
1000:7d4b  83c404               ADD SP,0x4
1000:7d4e  ff36f803             PUSH word ptr [0x3f8]
1000:7d52  ff36f603             PUSH word ptr [0x3f6]
1000:7d56  9ae4017010           CALLF 0x1070:01e4
1000:7d5b  5e                   POP SI
1000:7d5c  5f                   POP DI
1000:7d5d  c9                   LEAVE
1000:7d5e  c3                   RET
; undefined 1 bytes at 1000:7d5f

; ==== FUNCTION FUN_1000_7d60 entry=1000:7d60 sig=undefined __cdecl16near FUN_1000_7d60(void)
1000:7d60  c80c0400             ENTER 0x40c,0x0
1000:7d64  833e8c0700           CMP word ptr [0x78c],0x0
1000:7d69  7503                 JNZ 0x1000:7d6e
1000:7d6b  e9a700               JMP 0x1000:7e15
1000:7d6e  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:7d71  8b4606               MOV AX,word ptr [BP + 0x6]
1000:7d74  0bc1                 OR AX,CX
1000:7d76  742a                 JZ 0x1000:7da2
1000:7d78  ff7606               PUSH word ptr [BP + 0x6]
1000:7d7b  51                   PUSH CX
1000:7d7c  680010               PUSH 0x1000
1000:7d7f  681ab0               PUSH -0x4fe6
1000:7d82  8d86f4fb             LEA AX,[BP + 0xfbf4]
1000:7d86  16                   PUSH SS
1000:7d87  50                   PUSH AX
1000:7d88  9ac8017010           CALLF 0x1070:01c8
1000:7d8d  83c40c               ADD SP,0xc
1000:7d90  ff368c07             PUSH word ptr [0x78c]
1000:7d94  68ec03               PUSH 0x3ec
1000:7d97  8d86f4fb             LEA AX,[BP + 0xfbf4]
1000:7d9b  16                   PUSH SS
1000:7d9c  50                   PUSH AX
1000:7d9d  9a84017010           CALLF 0x1070:0184
1000:7da2  ff368c07             PUSH word ptr [0x78c]
1000:7da6  68f60e               PUSH 0xef6
1000:7da9  9a80017010           CALLF 0x1070:0180
1000:7dae  50                   PUSH AX
1000:7daf  8d46f4               LEA AX,[BP + -0xc]
1000:7db2  16                   PUSH SS
1000:7db3  50                   PUSH AX
1000:7db4  9a28017010           CALLF 0x1070:0128
1000:7db9  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:7dbc  8946fc               MOV word ptr [BP + -0x4],AX
1000:7dbf  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:7dc2  8946fe               MOV word ptr [BP + -0x2],AX
1000:7dc5  ff368c07             PUSH word ptr [0x78c]
1000:7dc9  8d46fc               LEA AX,[BP + -0x4]
1000:7dcc  16                   PUSH SS
1000:7dcd  50                   PUSH AX
1000:7dce  9a24017010           CALLF 0x1070:0124
1000:7dd3  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:7dd6  8946f4               MOV word ptr [BP + -0xc],AX
1000:7dd9  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:7ddc  8946f6               MOV word ptr [BP + -0xa],AX
1000:7ddf  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:7de2  8946fc               MOV word ptr [BP + -0x4],AX
1000:7de5  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:7de8  8946fe               MOV word ptr [BP + -0x2],AX
1000:7deb  ff368c07             PUSH word ptr [0x78c]
1000:7def  8d46fc               LEA AX,[BP + -0x4]
1000:7df2  16                   PUSH SS
1000:7df3  50                   PUSH AX
1000:7df4  9a24017010           CALLF 0x1070:0124
1000:7df9  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:7dfc  8946f8               MOV word ptr [BP + -0x8],AX
1000:7dff  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:7e02  8946fa               MOV word ptr [BP + -0x6],AX
1000:7e05  ff368c07             PUSH word ptr [0x78c]
1000:7e09  8d46f4               LEA AX,[BP + -0xc]
1000:7e0c  16                   PUSH SS
1000:7e0d  50                   PUSH AX
1000:7e0e  6a00                 PUSH 0x0
1000:7e10  9aa8017010           CALLF 0x1070:01a8
1000:7e15  6a0a                 PUSH 0xa
1000:7e17  e80400               CALL 0x1000:7e1e
1000:7e1a  5b                   POP BX
1000:7e1b  c9                   LEAVE
1000:7e1c  c3                   RET
; undefined 1 bytes at 1000:7e1d

; ==== FUNCTION FUN_1000_7e1e entry=1000:7e1e sig=undefined __cdecl16near FUN_1000_7e1e(void)
1000:7e1e  c8120000             ENTER 0x12,0x0
1000:7e22  56                   PUSH SI
1000:7e23  8b7604               MOV SI,word ptr [BP + 0x4]
1000:7e26  0bf6                 OR SI,SI
1000:7e28  7419                 JZ 0x1000:7e43
1000:7e2a  c706c4060100         MOV word ptr [0x6c4],0x1
1000:7e30  ff36d603             PUSH word ptr [0x3d6]
1000:7e34  686a20               PUSH 0x206a
1000:7e37  56                   PUSH SI
1000:7e38  6a00                 PUSH 0x0
1000:7e3a  6a00                 PUSH 0x0
1000:7e3c  9a18017010           CALLF 0x1070:0118
1000:7e41  eb1c                 JMP 0x1000:7e5f
1000:7e43  c706c4060000         MOV word ptr [0x6c4],0x0
1000:7e49  eb14                 JMP 0x1000:7e5f
1000:7e4b  8d46ee               LEA AX,[BP + -0x12]
1000:7e4e  16                   PUSH SS
1000:7e4f  50                   PUSH AX
1000:7e50  9a9c017010           CALLF 0x1070:019c
1000:7e55  8d46ee               LEA AX,[BP + -0x12]
1000:7e58  16                   PUSH SS
1000:7e59  50                   PUSH AX
1000:7e5a  9aa0017010           CALLF 0x1070:01a0
1000:7e5f  8d46ee               LEA AX,[BP + -0x12]
1000:7e62  16                   PUSH SS
1000:7e63  50                   PUSH AX
1000:7e64  6a00                 PUSH 0x0
1000:7e66  6a00                 PUSH 0x0
1000:7e68  6a00                 PUSH 0x0
1000:7e6a  6a01                 PUSH 0x1
1000:7e6c  9a94017010           CALLF 0x1070:0194
1000:7e71  0bc0                 OR AX,AX
1000:7e73  75d6                 JNZ 0x1000:7e4b
1000:7e75  3906c406             CMP word ptr [0x6c4],AX
1000:7e79  75e4                 JNZ 0x1000:7e5f
1000:7e7b  0bf6                 OR SI,SI
1000:7e7d  740c                 JZ 0x1000:7e8b
1000:7e7f  ff36d603             PUSH word ptr [0x3d6]
1000:7e83  686a20               PUSH 0x206a
1000:7e86  9a1c017010           CALLF 0x1070:011c
1000:7e8b  5e                   POP SI
1000:7e8c  c9                   LEAVE
1000:7e8d  c3                   RET

; ==== FUNCTION FUN_1000_7e8e entry=1000:7e8e sig=undefined __cdecl16near FUN_1000_7e8e(void)
1000:7e8e  c8720300             ENTER 0x372,0x0
1000:7e92  57                   PUSH DI
1000:7e93  56                   PUSH SI
1000:7e94  8b7604               MOV SI,word ptr [BP + 0x4]
1000:7e97  ff7606               PUSH word ptr [BP + 0x6]
1000:7e9a  56                   PUSH SI
1000:7e9b  9a74007010           CALLF 0x1070:0074
1000:7ea0  3d0400               CMP AX,0x4
1000:7ea3  7c42                 JL 0x1000:7ee7
1000:7ea5  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7ea9  16                   PUSH SS
1000:7eaa  50                   PUSH AX
1000:7eab  680001               PUSH 0x100
1000:7eae  9aac007010           CALLF 0x1070:00ac
1000:7eb3  ff7606               PUSH word ptr [BP + 0x6]
1000:7eb6  56                   PUSH SI
1000:7eb7  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7ebb  16                   PUSH SS
1000:7ebc  50                   PUSH AX
1000:7ebd  9ad0017010           CALLF 0x1070:01d0
1000:7ec2  0bc0                 OR AX,AX
1000:7ec4  7421                 JZ 0x1000:7ee7
1000:7ec6  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7eca  16                   PUSH SS
1000:7ecb  50                   PUSH AX
1000:7ecc  680001               PUSH 0x100
1000:7ecf  9ab0007010           CALLF 0x1070:00b0
1000:7ed4  ff7606               PUSH word ptr [BP + 0x6]
1000:7ed7  56                   PUSH SI
1000:7ed8  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7edc  16                   PUSH SS
1000:7edd  50                   PUSH AX
1000:7ede  9ad0017010           CALLF 0x1070:01d0
1000:7ee3  0bc0                 OR AX,AX
1000:7ee5  7503                 JNZ 0x1000:7eea
1000:7ee7  e94901               JMP 0x1000:8033
1000:7eea  a1be06               MOV AX,[0x6be]
1000:7eed  0b06bc06             OR AX,word ptr [0x6bc]
1000:7ef1  7418                 JZ 0x1000:7f0b
1000:7ef3  ff7606               PUSH word ptr [BP + 0x6]
1000:7ef6  56                   PUSH SI
1000:7ef7  ff36be06             PUSH word ptr [0x6be]
1000:7efb  ff36bc06             PUSH word ptr [0x6bc]
1000:7eff  9ad0017010           CALLF 0x1070:01d0
1000:7f04  0bc0                 OR AX,AX
1000:7f06  7503                 JNZ 0x1000:7f0b
1000:7f08  e92801               JMP 0x1000:8033
1000:7f0b  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7f0f  16                   PUSH SS
1000:7f10  50                   PUSH AX
1000:7f11  ff7606               PUSH word ptr [BP + 0x6]
1000:7f14  56                   PUSH SI
1000:7f15  9a6c007010           CALLF 0x1070:006c
1000:7f1a  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7f1e  16                   PUSH SS
1000:7f1f  50                   PUSH AX
1000:7f20  680010               PUSH 0x1000
1000:7f23  689eaf               PUSH -0x5062
1000:7f26  9a70007010           CALLF 0x1070:0070
1000:7f2b  8d868efc             LEA AX,[BP + 0xfc8e]
1000:7f2f  16                   PUSH SS
1000:7f30  50                   PUSH AX
1000:7f31  6a17                 PUSH 0x17
1000:7f33  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7f37  16                   PUSH SS
1000:7f38  50                   PUSH AX
1000:7f39  e88817               CALL 0x1000:96c4
1000:7f3c  83c40a               ADD SP,0xa
1000:7f3f  8946fe               MOV word ptr [BP + -0x2],AX
1000:7f42  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:7f45  e9ce00               JMP 0x1000:8016
1000:7f48  f6868efd10           TEST byte ptr [BP + 0xfd8e],0x10
1000:7f4d  7469                 JZ 0x1000:7fb8
1000:7f4f  80be8efc2e           CMP byte ptr [BP + 0xfc8e],0x2e
1000:7f54  7503                 JNZ 0x1000:7f59
1000:7f56  e9ae00               JMP 0x1000:8007
1000:7f59  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7f5d  16                   PUSH SS
1000:7f5e  50                   PUSH AX
1000:7f5f  ff7606               PUSH word ptr [BP + 0x6]
1000:7f62  56                   PUSH SI
1000:7f63  9a6c007010           CALLF 0x1070:006c
1000:7f68  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7f6c  16                   PUSH SS
1000:7f6d  50                   PUSH AX
1000:7f6e  680010               PUSH 0x1000
1000:7f71  682cad               PUSH -0x52d4
1000:7f74  9a70007010           CALLF 0x1070:0070
1000:7f79  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7f7d  16                   PUSH SS
1000:7f7e  50                   PUSH AX
1000:7f7f  8d868efc             LEA AX,[BP + 0xfc8e]
1000:7f83  16                   PUSH SS
1000:7f84  50                   PUSH AX
1000:7f85  9a70007010           CALLF 0x1070:0070
1000:7f8a  57                   PUSH DI
1000:7f8b  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7f8f  16                   PUSH SS
1000:7f90  50                   PUSH AX
1000:7f91  e8fafe               CALL 0x1000:7e8e
1000:7f94  83c406               ADD SP,0x6
1000:7f97  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7f9b  16                   PUSH SS
1000:7f9c  50                   PUSH AX
1000:7f9d  9a74007010           CALLF 0x1070:0074
1000:7fa2  8bd8                 MOV BX,AX
1000:7fa4  8d86fafe             LEA AX,[BP + 0xfefa]
1000:7fa8  03d8                 ADD BX,AX
1000:7faa  c60700               MOV byte ptr [BX],0x0
1000:7fad  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7fb1  16                   PUSH SS
1000:7fb2  50                   PUSH AX
1000:7fb3  e82e15               CALL 0x1000:94e4
1000:7fb6  eb4c                 JMP 0x1000:8004
1000:7fb8  0bff                 OR DI,DI
1000:7fba  744b                 JZ 0x1000:8007
1000:7fbc  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7fc0  16                   PUSH SS
1000:7fc1  50                   PUSH AX
1000:7fc2  ff7606               PUSH word ptr [BP + 0x6]
1000:7fc5  56                   PUSH SI
1000:7fc6  9a6c007010           CALLF 0x1070:006c
1000:7fcb  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7fcf  16                   PUSH SS
1000:7fd0  50                   PUSH AX
1000:7fd1  680010               PUSH 0x1000
1000:7fd4  682cad               PUSH -0x52d4
1000:7fd7  9a70007010           CALLF 0x1070:0070
1000:7fdc  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7fe0  16                   PUSH SS
1000:7fe1  50                   PUSH AX
1000:7fe2  8d868efc             LEA AX,[BP + 0xfc8e]
1000:7fe6  16                   PUSH SS
1000:7fe7  50                   PUSH AX
1000:7fe8  9a70007010           CALLF 0x1070:0070
1000:7fed  6a00                 PUSH 0x0
1000:7fef  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7ff3  16                   PUSH SS
1000:7ff4  50                   PUSH AX
1000:7ff5  e85c16               CALL 0x1000:9654
1000:7ff8  83c406               ADD SP,0x6
1000:7ffb  8d86fefe             LEA AX,[BP + 0xfefe]
1000:7fff  16                   PUSH SS
1000:8000  50                   PUSH AX
1000:8001  e88e15               CALL 0x1000:9592
1000:8004  83c404               ADD SP,0x4
1000:8007  8d868efc             LEA AX,[BP + 0xfc8e]
1000:800b  16                   PUSH SS
1000:800c  50                   PUSH AX
1000:800d  e89617               CALL 0x1000:97a6
1000:8010  83c404               ADD SP,0x4
1000:8013  8946fe               MOV word ptr [BP + -0x2],AX
1000:8016  0bc0                 OR AX,AX
1000:8018  7503                 JNZ 0x1000:801d
1000:801a  e92bff               JMP 0x1000:7f48
1000:801d  8d868efc             LEA AX,[BP + 0xfc8e]
1000:8021  16                   PUSH SS
1000:8022  50                   PUSH AX
1000:8023  e83418               CALL 0x1000:985a
1000:8026  83c404               ADD SP,0x4
1000:8029  ff7606               PUSH word ptr [BP + 0x6]
1000:802c  56                   PUSH SI
1000:802d  e8b414               CALL 0x1000:94e4
1000:8030  83c404               ADD SP,0x4
1000:8033  5e                   POP SI
1000:8034  5f                   POP DI
1000:8035  c9                   LEAVE
1000:8036  c3                   RET
; undefined 1 bytes at 1000:8037

; ==== FUNCTION FUN_1000_8038 entry=1000:8038 sig=undefined __cdecl16near FUN_1000_8038(void)
1000:8038  c8100100             ENTER 0x110,0x0
1000:803c  57                   PUSH DI
1000:803d  56                   PUSH SI
1000:803e  1e                   PUSH DS
1000:803f  68f603               PUSH 0x3f6
1000:8042  680010               PUSH 0x1000
1000:8045  68f0a9               PUSH -0x5610
1000:8048  6a03                 PUSH 0x3
1000:804a  6800f0               PUSH -0x1000
1000:804d  6a00                 PUSH 0x0
1000:804f  6a00                 PUSH 0x0
1000:8051  9ae0017010           CALLF 0x1070:01e0
1000:8056  0bc0                 OR AX,AX
1000:8058  7403                 JZ 0x1000:805d
1000:805a  e9f200               JMP 0x1000:814f
1000:805d  ff36f803             PUSH word ptr [0x3f8]
1000:8061  ff36f603             PUSH word ptr [0x3f6]
1000:8065  680010               PUSH 0x1000
1000:8068  6822b0               PUSH -0x4fde
1000:806b  68ec03               PUSH 0x3ec
1000:806e  9a00027010           CALLF 0x1070:0200
1000:8073  8946fc               MOV word ptr [BP + -0x4],AX
1000:8076  8956fe               MOV word ptr [BP + -0x2],DX
1000:8079  ff36f803             PUSH word ptr [0x3f8]
1000:807d  ff36f603             PUSH word ptr [0x3f6]
1000:8081  52                   PUSH DX
1000:8082  50                   PUSH AX
1000:8083  52                   PUSH DX
1000:8084  50                   PUSH AX
1000:8085  6a00                 PUSH 0x0
1000:8087  6a00                 PUSH 0x0
1000:8089  9ae8017010           CALLF 0x1070:01e8
1000:808e  a3aa07               MOV [0x7aa],AX
1000:8091  8916ac07             MOV word ptr [0x7ac],DX
1000:8095  8bc2                 MOV AX,DX
1000:8097  0b06aa07             OR AX,word ptr [0x7aa]
1000:809b  7503                 JNZ 0x1000:80a0
1000:809d  e9af00               JMP 0x1000:814f
1000:80a0  ff36f803             PUSH word ptr [0x3f8]
1000:80a4  ff36f603             PUSH word ptr [0x3f6]
1000:80a8  680010               PUSH 0x1000
1000:80ab  682ab0               PUSH -0x4fd6
1000:80ae  68ec03               PUSH 0x3ec
1000:80b1  9a00027010           CALLF 0x1070:0200
1000:80b6  8946f8               MOV word ptr [BP + -0x8],AX
1000:80b9  8956fa               MOV word ptr [BP + -0x6],DX
1000:80bc  6a00                 PUSH 0x0
1000:80be  6a00                 PUSH 0x0
1000:80c0  6a00                 PUSH 0x0
1000:80c2  6a00                 PUSH 0x0
1000:80c4  ff36ac07             PUSH word ptr [0x7ac]
1000:80c8  ff36aa07             PUSH word ptr [0x7aa]
1000:80cc  52                   PUSH DX
1000:80cd  50                   PUSH AX
1000:80ce  6a01                 PUSH 0x1
1000:80d0  68b020               PUSH 0x20b0
1000:80d3  6a00                 PUSH 0x0
1000:80d5  688813               PUSH 0x1388
1000:80d8  6a00                 PUSH 0x0
1000:80da  6a00                 PUSH 0x0
1000:80dc  9af0017010           CALLF 0x1070:01f0
1000:80e1  8946fc               MOV word ptr [BP + -0x4],AX
1000:80e4  8956fe               MOV word ptr [BP + -0x2],DX
1000:80e7  0bd0                 OR DX,AX
1000:80e9  7464                 JZ 0x1000:814f
1000:80eb  ff76fe               PUSH word ptr [BP + -0x2]
1000:80ee  50                   PUSH AX
1000:80ef  ff36e606             PUSH word ptr [0x6e6]
1000:80f3  ff36e406             PUSH word ptr [0x6e4]
1000:80f7  6a00                 PUSH 0x0
1000:80f9  680040               PUSH 0x4000
1000:80fc  6a00                 PUSH 0x0
1000:80fe  6a00                 PUSH 0x0
1000:8100  9af8017010           CALLF 0x1070:01f8
1000:8105  ff36e606             PUSH word ptr [0x6e6]
1000:8109  ff36e406             PUSH word ptr [0x6e4]
1000:810d  9a74007010           CALLF 0x1070:0074
1000:8112  40                   INC AX
1000:8113  50                   PUSH AX
1000:8114  e80295               CALL 0x1000:1619
1000:8117  5b                   POP BX
1000:8118  a3e806               MOV [0x6e8],AX
1000:811b  8916ea06             MOV word ptr [0x6ea],DX
1000:811f  52                   PUSH DX
1000:8120  50                   PUSH AX
1000:8121  ff36e606             PUSH word ptr [0x6e6]
1000:8125  ff36e406             PUSH word ptr [0x6e4]
1000:8129  9a6c007010           CALLF 0x1070:006c
1000:812e  ff76fe               PUSH word ptr [BP + -0x2]
1000:8131  ff76fc               PUSH word ptr [BP + -0x4]
1000:8134  9afc017010           CALLF 0x1070:01fc
1000:8139  33ff                 XOR DI,DI
1000:813b  a1e806               MOV AX,[0x6e8]
1000:813e  8b16ea06             MOV DX,word ptr [0x6ea]
1000:8142  8bf0                 MOV SI,AX
1000:8144  8956f6               MOV word ptr [BP + -0xa],DX
1000:8147  8ec2                 MOV DX,ES
1000:8149  26803c00             CMP byte ptr ES:[SI],0x0
1000:814d  7503                 JNZ 0x1000:8152
1000:814f  e92b01               JMP 0x1000:827d
1000:8152  6a0d                 PUSH 0xd
1000:8154  ff76f6               PUSH word ptr [BP + -0xa]
1000:8157  56                   PUSH SI
1000:8158  e8978e               CALL 0x1000:0ff2
1000:815b  83c406               ADD SP,0x6
1000:815e  8946fc               MOV word ptr [BP + -0x4],AX
1000:8161  8956fe               MOV word ptr [BP + -0x2],DX
1000:8164  0bd0                 OR DX,AX
1000:8166  7511                 JNZ 0x1000:8179
1000:8168  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:816c  16                   PUSH SS
1000:816d  50                   PUSH AX
1000:816e  ff76f6               PUSH word ptr [BP + -0xa]
1000:8171  56                   PUSH SI
1000:8172  9a6c007010           CALLF 0x1070:006c
1000:8177  eb29                 JMP 0x1000:81a2
1000:8179  8bc6                 MOV AX,SI
1000:817b  2b46fc               SUB AX,word ptr [BP + -0x4]
1000:817e  f7d8                 NEG AX
1000:8180  50                   PUSH AX
1000:8181  ff76f6               PUSH word ptr [BP + -0xa]
1000:8184  56                   PUSH SI
1000:8185  8d8ef2fe             LEA CX,[BP + 0xfef2]
1000:8189  16                   PUSH SS
1000:818a  51                   PUSH CX
1000:818b  8986f0fe             MOV word ptr [BP + 0xfef0],AX
1000:818f  e8008c               CALL 0x1000:0d92
1000:8192  83c40a               ADD SP,0xa
1000:8195  8b9ef0fe             MOV BX,word ptr [BP + 0xfef0]
1000:8199  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:819d  03d8                 ADD BX,AX
1000:819f  c60700               MOV byte ptr [BX],0x0
1000:81a2  ff36f803             PUSH word ptr [0x3f8]
1000:81a6  ff36f603             PUSH word ptr [0x3f6]
1000:81aa  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:81ae  16                   PUSH SS
1000:81af  50                   PUSH AX
1000:81b0  68ec03               PUSH 0x3ec
1000:81b3  9a00027010           CALLF 0x1070:0200
1000:81b8  8946f8               MOV word ptr [BP + -0x8],AX
1000:81bb  8956fa               MOV word ptr [BP + -0x6],DX
1000:81be  6a00                 PUSH 0x0
1000:81c0  6a00                 PUSH 0x0
1000:81c2  6a00                 PUSH 0x0
1000:81c4  6a00                 PUSH 0x0
1000:81c6  ff36ac07             PUSH word ptr [0x7ac]
1000:81ca  ff36aa07             PUSH word ptr [0x7aa]
1000:81ce  52                   PUSH DX
1000:81cf  50                   PUSH AX
1000:81d0  6a01                 PUSH 0x1
1000:81d2  68b020               PUSH 0x20b0
1000:81d5  6a00                 PUSH 0x0
1000:81d7  688813               PUSH 0x1388
1000:81da  6a00                 PUSH 0x0
1000:81dc  6a00                 PUSH 0x0
1000:81de  9af0017010           CALLF 0x1070:01f0
1000:81e3  8946fc               MOV word ptr [BP + -0x4],AX
1000:81e6  8956fe               MOV word ptr [BP + -0x2],DX
1000:81e9  0bd0                 OR DX,AX
1000:81eb  7469                 JZ 0x1000:8256
1000:81ed  ff76fe               PUSH word ptr [BP + -0x2]
1000:81f0  50                   PUSH AX
1000:81f1  ff36e606             PUSH word ptr [0x6e6]
1000:81f5  ff36e406             PUSH word ptr [0x6e4]
1000:81f9  6a00                 PUSH 0x0
1000:81fb  680040               PUSH 0x4000
1000:81fe  6a00                 PUSH 0x0
1000:8200  6a00                 PUSH 0x0
1000:8202  9af8017010           CALLF 0x1070:01f8
1000:8207  ff36e606             PUSH word ptr [0x6e6]
1000:820b  ff36e406             PUSH word ptr [0x6e4]
1000:820f  9a74007010           CALLF 0x1070:0074
1000:8214  40                   INC AX
1000:8215  50                   PUSH AX
1000:8216  e80094               CALL 0x1000:1619
1000:8219  5b                   POP BX
1000:821a  8bdf                 MOV BX,DI
1000:821c  c1e302               SHL BX,0x2
1000:821f  8bcb                 MOV CX,BX
1000:8221  031ee603             ADD BX,word ptr [0x3e6]
1000:8225  8e06e803             MOV ES,word ptr [0x3e8]
1000:8229  268907               MOV word ptr ES:[BX],AX
1000:822c  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:8230  c41ee603             LES BX,[0x3e6]
1000:8234  03d9                 ADD BX,CX
1000:8236  26ff7702             PUSH word ptr ES:[BX + 0x2]
1000:823a  26ff37               PUSH word ptr ES:[BX]
1000:823d  ff36e606             PUSH word ptr [0x6e6]
1000:8241  ff36e406             PUSH word ptr [0x6e4]
1000:8245  9a6c007010           CALLF 0x1070:006c
1000:824a  47                   INC DI
1000:824b  ff76fe               PUSH word ptr [BP + -0x2]
1000:824e  ff76fc               PUSH word ptr [BP + -0x4]
1000:8251  9afc017010           CALLF 0x1070:01fc
1000:8256  897ef2               MOV word ptr [BP + -0xe],DI
1000:8259  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:825c  eb07                 JMP 0x1000:8265
1000:825e  26803c0d             CMP byte ptr ES:[SI],0xd
1000:8262  7407                 JZ 0x1000:826b
1000:8264  46                   INC SI
1000:8265  26803c00             CMP byte ptr ES:[SI],0x0
1000:8269  75f3                 JNZ 0x1000:825e
1000:826b  26803c0d             CMP byte ptr ES:[SI],0xd
1000:826f  7409                 JZ 0x1000:827a
1000:8271  26803c0a             CMP byte ptr ES:[SI],0xa
1000:8275  7403                 JZ 0x1000:827a
1000:8277  e9cffe               JMP 0x1000:8149
1000:827a  46                   INC SI
1000:827b  ebee                 JMP 0x1000:826b
1000:827d  5e                   POP SI
1000:827e  5f                   POP DI
1000:827f  c9                   LEAVE
1000:8280  c3                   RET
; undefined 1 bytes at 1000:8281

; ==== FUNCTION FUN_1000_8282 entry=1000:8282 sig=undefined __cdecl16near FUN_1000_8282(void)
1000:8282  c8120400             ENTER 0x412,0x0
1000:8286  57                   PUSH DI
1000:8287  56                   PUSH SI
1000:8288  33ff                 XOR DI,DI
1000:828a  8bdf                 MOV BX,DI
1000:828c  c1e302               SHL BX,0x2
1000:828f  c436e603             LES SI,[0x3e6]
1000:8293  268b4002             MOV AX,word ptr ES:[BX + SI + 0x2]
1000:8297  260b00               OR AX,word ptr ES:[BX + SI]
1000:829a  7503                 JNZ 0x1000:829f
1000:829c  e97402               JMP 0x1000:8513
1000:829f  8bdf                 MOV BX,DI
1000:82a1  c1e302               SHL BX,0x2
1000:82a4  26c418               LES BX,ES:[BX + SI]
1000:82a7  26803f22             CMP byte ptr ES:[BX],0x22
1000:82ab  7571                 JNZ 0x1000:831e
1000:82ad  6a22                 PUSH 0x22
1000:82af  8bdf                 MOV BX,DI
1000:82b1  c1e302               SHL BX,0x2
1000:82b4  03de                 ADD BX,SI
1000:82b6  8e06e803             MOV ES,word ptr [0x3e8]
1000:82ba  268b07               MOV AX,word ptr ES:[BX]
1000:82bd  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:82c1  40                   INC AX
1000:82c2  8bf0                 MOV SI,AX
1000:82c4  8956f6               MOV word ptr [BP + -0xa],DX
1000:82c7  52                   PUSH DX
1000:82c8  50                   PUSH AX
1000:82c9  e8268d               CALL 0x1000:0ff2
1000:82cc  83c406               ADD SP,0x6
1000:82cf  8946fc               MOV word ptr [BP + -0x4],AX
1000:82d2  8956fe               MOV word ptr [BP + -0x2],DX
1000:82d5  0bd0                 OR DX,AX
1000:82d7  7445                 JZ 0x1000:831e
1000:82d9  897ef2               MOV word ptr [BP + -0xe],DI
1000:82dc  8bc6                 MOV AX,SI
1000:82de  2b46fc               SUB AX,word ptr [BP + -0x4]
1000:82e1  f7d8                 NEG AX
1000:82e3  50                   PUSH AX
1000:82e4  ff76f6               PUSH word ptr [BP + -0xa]
1000:82e7  56                   PUSH SI
1000:82e8  8d8ef2fe             LEA CX,[BP + 0xfef2]
1000:82ec  16                   PUSH SS
1000:82ed  51                   PUSH CX
1000:82ee  8bf8                 MOV DI,AX
1000:82f0  e89f8a               CALL 0x1000:0d92
1000:82f3  83c40a               ADD SP,0xa
1000:82f6  c683f2fe00           MOV byte ptr [BP + DI + 0xfef2],0x0
1000:82fb  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:82fe  eb07                 JMP 0x1000:8307
1000:8300  26803c0d             CMP byte ptr ES:[SI],0xd
1000:8304  7407                 JZ 0x1000:830d
1000:8306  46                   INC SI
1000:8307  26803c00             CMP byte ptr ES:[SI],0x0
1000:830b  75f3                 JNZ 0x1000:8300
1000:830d  26803c00             CMP byte ptr ES:[SI],0x0
1000:8311  7402                 JZ 0x1000:8315
1000:8313  46                   INC SI
1000:8314  46                   INC SI
1000:8315  26803c00             CMP byte ptr ES:[SI],0x0
1000:8319  7507                 JNZ 0x1000:8322
1000:831b  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:831e  47                   INC DI
1000:831f  e968ff               JMP 0x1000:828a
1000:8322  26803c22             CMP byte ptr ES:[SI],0x22
1000:8326  7403                 JZ 0x1000:832b
1000:8328  e9d001               JMP 0x1000:84fb
1000:832b  8bc6                 MOV AX,SI
1000:832d  46                   INC SI
1000:832e  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:8331  8946f8               MOV word ptr [BP + -0x8],AX
1000:8334  894efa               MOV word ptr [BP + -0x6],CX
1000:8337  6a22                 PUSH 0x22
1000:8339  51                   PUSH CX
1000:833a  56                   PUSH SI
1000:833b  e8b48c               CALL 0x1000:0ff2
1000:833e  83c406               ADD SP,0x6
1000:8341  8bf8                 MOV DI,AX
1000:8343  8956fe               MOV word ptr [BP + -0x2],DX
1000:8346  0bd0                 OR DX,AX
1000:8348  7457                 JZ 0x1000:83a1
1000:834a  8b4efe               MOV CX,word ptr [BP + -0x2]
1000:834d  8986eefb             MOV word ptr [BP + 0xfbee],AX
1000:8351  898ef0fb             MOV word ptr [BP + 0xfbf0],CX
1000:8355  2bfe                 SUB DI,SI
1000:8357  57                   PUSH DI
1000:8358  ff76f6               PUSH word ptr [BP + -0xa]
1000:835b  56                   PUSH SI
1000:835c  8d86f2fd             LEA AX,[BP + 0xfdf2]
1000:8360  16                   PUSH SS
1000:8361  50                   PUSH AX
1000:8362  e82d8a               CALL 0x1000:0d92
1000:8365  83c40a               ADD SP,0xa
1000:8368  c683f2fd00           MOV byte ptr [BP + DI + 0xfdf2],0x0
1000:836d  8b86eefb             MOV AX,word ptr [BP + 0xfbee]
1000:8371  8b96f0fb             MOV DX,word ptr [BP + 0xfbf0]
1000:8375  40                   INC AX
1000:8376  8bf0                 MOV SI,AX
1000:8378  8956f6               MOV word ptr [BP + -0xa],DX
1000:837b  8ec2                 MOV DX,ES
1000:837d  8bd8                 MOV BX,AX
1000:837f  26803f2c             CMP byte ptr ES:[BX],0x2c
1000:8383  751c                 JNZ 0x1000:83a1
1000:8385  26807c0122           CMP byte ptr ES:[SI + 0x1],0x22
1000:838a  7515                 JNZ 0x1000:83a1
1000:838c  6a22                 PUSH 0x22
1000:838e  46                   INC SI
1000:838f  46                   INC SI
1000:8390  52                   PUSH DX
1000:8391  56                   PUSH SI
1000:8392  e85d8c               CALL 0x1000:0ff2
1000:8395  83c406               ADD SP,0x6
1000:8398  8bf8                 MOV DI,AX
1000:839a  8956fe               MOV word ptr [BP + -0x2],DX
1000:839d  0bd0                 OR DX,AX
1000:839f  7503                 JNZ 0x1000:83a4
1000:83a1  e95701               JMP 0x1000:84fb
1000:83a4  2bfe                 SUB DI,SI
1000:83a6  57                   PUSH DI
1000:83a7  ff76f6               PUSH word ptr [BP + -0xa]
1000:83aa  56                   PUSH SI
1000:83ab  8d86f2fc             LEA AX,[BP + 0xfcf2]
1000:83af  16                   PUSH SS
1000:83b0  50                   PUSH AX
1000:83b1  e8de89               CALL 0x1000:0d92
1000:83b4  83c40a               ADD SP,0xa
1000:83b7  c683f2fc00           MOV byte ptr [BP + DI + 0xfcf2],0x0
1000:83bc  8d86f2fc             LEA AX,[BP + 0xfcf2]
1000:83c0  16                   PUSH SS
1000:83c1  50                   PUSH AX
1000:83c2  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:83c5  c1e302               SHL BX,0x2
1000:83c8  c43ed803             LES DI,[0x3d8]
1000:83cc  268b01               MOV AX,word ptr ES:[BX + DI]
1000:83cf  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:83d3  80c402               ADD AH,0x2
1000:83d6  52                   PUSH DX
1000:83d7  50                   PUSH AX
1000:83d8  9ad0017010           CALLF 0x1070:01d0
1000:83dd  0bc0                 OR AX,AX
1000:83df  744b                 JZ 0x1000:842c
1000:83e1  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:83e5  16                   PUSH SS
1000:83e6  50                   PUSH AX
1000:83e7  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:83ea  c1e302               SHL BX,0x2
1000:83ed  c43ed803             LES DI,[0x3d8]
1000:83f1  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:83f5  26ff31               PUSH word ptr ES:[BX + DI]
1000:83f8  9ad0017010           CALLF 0x1070:01d0
1000:83fd  0bc0                 OR AX,AX
1000:83ff  7403                 JZ 0x1000:8404
1000:8401  e9f700               JMP 0x1000:84fb
1000:8404  8d86f2fd             LEA AX,[BP + 0xfdf2]
1000:8408  16                   PUSH SS
1000:8409  50                   PUSH AX
1000:840a  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:840d  c1e302               SHL BX,0x2
1000:8410  c43ed803             LES DI,[0x3d8]
1000:8414  268b01               MOV AX,word ptr ES:[BX + DI]
1000:8417  268b5102             MOV DX,word ptr ES:[BX + DI + 0x2]
1000:841b  80c401               ADD AH,0x1
1000:841e  52                   PUSH DX
1000:841f  50                   PUSH AX
1000:8420  9ad0017010           CALLF 0x1070:01d0
1000:8425  0bc0                 OR AX,AX
1000:8427  7403                 JZ 0x1000:842c
1000:8429  e9cf00               JMP 0x1000:84fb
1000:842c  c45ef8               LES BX,[BP + -0x8]
1000:842f  26c6072a             MOV byte ptr ES:[BX],0x2a
1000:8433  8d8ef2fe             LEA CX,[BP + 0xfef2]
1000:8437  16                   PUSH SS
1000:8438  51                   PUSH CX
1000:8439  680010               PUSH 0x1000
1000:843c  6832b0               PUSH -0x4fce
1000:843f  8d96f2fb             LEA DX,[BP + 0xfbf2]
1000:8443  16                   PUSH SS
1000:8444  52                   PUSH DX
1000:8445  9ac8017010           CALLF 0x1070:01c8
1000:844a  83c40c               ADD SP,0xc
1000:844d  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:8451  16                   PUSH SS
1000:8452  50                   PUSH AX
1000:8453  e8c200               CALL 0x1000:8518
1000:8456  83c404               ADD SP,0x4
1000:8459  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:845d  16                   PUSH SS
1000:845e  50                   PUSH AX
1000:845f  680010               PUSH 0x1000
1000:8462  6844b0               PUSH -0x4fbc
1000:8465  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:8469  16                   PUSH SS
1000:846a  50                   PUSH AX
1000:846b  9ac8017010           CALLF 0x1070:01c8
1000:8470  83c40c               ADD SP,0xc
1000:8473  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:8477  16                   PUSH SS
1000:8478  50                   PUSH AX
1000:8479  e89c00               CALL 0x1000:8518
1000:847c  83c404               ADD SP,0x4
1000:847f  8d86f2fd             LEA AX,[BP + 0xfdf2]
1000:8483  16                   PUSH SS
1000:8484  50                   PUSH AX
1000:8485  680010               PUSH 0x1000
1000:8488  6856b0               PUSH -0x4faa
1000:848b  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:848f  16                   PUSH SS
1000:8490  50                   PUSH AX
1000:8491  9ac8017010           CALLF 0x1070:01c8
1000:8496  83c40c               ADD SP,0xc
1000:8499  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:849d  16                   PUSH SS
1000:849e  50                   PUSH AX
1000:849f  e87600               CALL 0x1000:8518
1000:84a2  83c404               ADD SP,0x4
1000:84a5  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:84a8  c1e302               SHL BX,0x2
1000:84ab  c43ee603             LES DI,[0x3e6]
1000:84af  26ff7102             PUSH word ptr ES:[BX + DI + 0x2]
1000:84b3  26ff31               PUSH word ptr ES:[BX + DI]
1000:84b6  e8c100               CALL 0x1000:857a
1000:84b9  83c404               ADD SP,0x4
1000:84bc  0bc0                 OR AX,AX
1000:84be  743b                 JZ 0x1000:84fb
1000:84c0  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:84c4  16                   PUSH SS
1000:84c5  50                   PUSH AX
1000:84c6  680010               PUSH 0x1000
1000:84c9  6868b0               PUSH -0x4f98
1000:84cc  9ad0017010           CALLF 0x1070:01d0
1000:84d1  0bc0                 OR AX,AX
1000:84d3  7426                 JZ 0x1000:84fb
1000:84d5  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:84d9  16                   PUSH SS
1000:84da  50                   PUSH AX
1000:84db  680010               PUSH 0x1000
1000:84de  6870b0               PUSH -0x4f90
1000:84e1  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:84e5  16                   PUSH SS
1000:84e6  50                   PUSH AX
1000:84e7  9ac8017010           CALLF 0x1070:01c8
1000:84ec  83c40c               ADD SP,0xc
1000:84ef  8d86f2fb             LEA AX,[BP + 0xfbf2]
1000:84f3  16                   PUSH SS
1000:84f4  50                   PUSH AX
1000:84f5  e82000               CALL 0x1000:8518
1000:84f8  83c404               ADD SP,0x4
1000:84fb  8e46f6               MOV ES,word ptr [BP + -0xa]
1000:84fe  eb0a                 JMP 0x1000:850a
1000:8500  26803c0d             CMP byte ptr ES:[SI],0xd
1000:8504  7503                 JNZ 0x1000:8509
1000:8506  e904fe               JMP 0x1000:830d
1000:8509  46                   INC SI
1000:850a  26803c00             CMP byte ptr ES:[SI],0x0
1000:850e  75f0                 JNZ 0x1000:8500
1000:8510  e9fafd               JMP 0x1000:830d
1000:8513  5e                   POP SI
1000:8514  5f                   POP DI
1000:8515  c9                   LEAVE
1000:8516  c3                   RET
; undefined 1 bytes at 1000:8517

; ==== FUNCTION FUN_1000_8518 entry=1000:8518 sig=undefined __cdecl16near FUN_1000_8518(void)
1000:8518  c8040000             ENTER 0x4,0x0
1000:851c  56                   PUSH SI
1000:851d  a1ac07               MOV AX,[0x7ac]
1000:8520  0b06aa07             OR AX,word ptr [0x7aa]
1000:8524  7451                 JZ 0x1000:8577
1000:8526  8b7604               MOV SI,word ptr [BP + 0x4]
1000:8529  ff36f803             PUSH word ptr [0x3f8]
1000:852d  ff36f603             PUSH word ptr [0x3f6]
1000:8531  8b4606               MOV AX,word ptr [BP + 0x6]
1000:8534  50                   PUSH AX
1000:8535  56                   PUSH SI
1000:8536  50                   PUSH AX
1000:8537  56                   PUSH SI
1000:8538  9a74007010           CALLF 0x1070:0074
1000:853d  40                   INC AX
1000:853e  99                   CWD
1000:853f  52                   PUSH DX
1000:8540  50                   PUSH AX
1000:8541  6a00                 PUSH 0x0
1000:8543  6a00                 PUSH 0x0
1000:8545  6a00                 PUSH 0x0
1000:8547  6a00                 PUSH 0x0
1000:8549  6a00                 PUSH 0x0
1000:854b  6a00                 PUSH 0x0
1000:854d  9af4017010           CALLF 0x1070:01f4
1000:8552  52                   PUSH DX
1000:8553  50                   PUSH AX
1000:8554  6aff                 PUSH -0x1
1000:8556  6aff                 PUSH -0x1
1000:8558  ff36ac07             PUSH word ptr [0x7ac]
1000:855c  ff36aa07             PUSH word ptr [0x7aa]
1000:8560  6a00                 PUSH 0x0
1000:8562  6a00                 PUSH 0x0
1000:8564  6a00                 PUSH 0x0
1000:8566  685040               PUSH 0x4050
1000:8569  6a00                 PUSH 0x0
1000:856b  68e803               PUSH 0x3e8
1000:856e  6a00                 PUSH 0x0
1000:8570  6a00                 PUSH 0x0
1000:8572  9af0017010           CALLF 0x1070:01f0
1000:8577  5e                   POP SI
1000:8578  c9                   LEAVE
1000:8579  c3                   RET

; ==== FUNCTION FUN_1000_857a entry=1000:857a sig=undefined __cdecl16near FUN_1000_857a(void)
1000:857a  55                   PUSH BP
1000:857b  8bec                 MOV BP,SP
1000:857d  57                   PUSH DI
1000:857e  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:8581  8b4606               MOV AX,word ptr [BP + 0x6]
1000:8584  8bdf                 MOV BX,DI
1000:8586  8ec0                 MOV AX,ES
1000:8588  eb07                 JMP 0x1000:8591
1000:858a  26803f0d             CMP byte ptr ES:[BX],0xd
1000:858e  7407                 JZ 0x1000:8597
1000:8590  43                   INC BX
1000:8591  26803f00             CMP byte ptr ES:[BX],0x0
1000:8595  75f3                 JNZ 0x1000:858a
1000:8597  26803f00             CMP byte ptr ES:[BX],0x0
1000:859b  7402                 JZ 0x1000:859f
1000:859d  43                   INC BX
1000:859e  43                   INC BX
1000:859f  26803f00             CMP byte ptr ES:[BX],0x0
1000:85a3  741c                 JZ 0x1000:85c1
1000:85a5  26803f22             CMP byte ptr ES:[BX],0x22
1000:85a9  7411                 JZ 0x1000:85bc
1000:85ab  eb07                 JMP 0x1000:85b4
1000:85ad  26803f0d             CMP byte ptr ES:[BX],0xd
1000:85b1  74e4                 JZ 0x1000:8597
1000:85b3  43                   INC BX
1000:85b4  26803f00             CMP byte ptr ES:[BX],0x0
1000:85b8  75f3                 JNZ 0x1000:85ad
1000:85ba  ebdb                 JMP 0x1000:8597
1000:85bc  33c0                 XOR AX,AX
1000:85be  5f                   POP DI
1000:85bf  c9                   LEAVE
1000:85c0  c3                   RET
1000:85c1  8e4606               MOV ES,word ptr [BP + 0x6]
1000:85c4  26c6052a             MOV byte ptr ES:[DI],0x2a
1000:85c8  b80100               MOV AX,0x1
1000:85cb  5f                   POP DI
1000:85cc  c9                   LEAVE
1000:85cd  c3                   RET

; ==== FUNCTION FUN_1000_85ce entry=1000:85ce sig=undefined __cdecl16near FUN_1000_85ce(void)
1000:85ce  c80e0200             ENTER 0x20e,0x0
1000:85d2  57                   PUSH DI
1000:85d3  56                   PUSH SI
1000:85d4  8d86f6fe             LEA AX,[BP + 0xfef6]
1000:85d8  16                   PUSH SS
1000:85d9  50                   PUSH AX
1000:85da  ff760a               PUSH word ptr [BP + 0xa]
1000:85dd  ff7608               PUSH word ptr [BP + 0x8]
1000:85e0  9a6c007010           CALLF 0x1070:006c
1000:85e5  8d86f6fe             LEA AX,[BP + 0xfef6]
1000:85e9  16                   PUSH SS
1000:85ea  50                   PUSH AX
1000:85eb  9a74007010           CALLF 0x1070:0074
1000:85f0  8946f6               MOV word ptr [BP + -0xa],AX
1000:85f3  3d3000               CMP AX,0x30
1000:85f6  7f03                 JG 0x1000:85fb
1000:85f8  e99c00               JMP 0x1000:8697
1000:85fb  8d86f6fe             LEA AX,[BP + 0xfef6]
1000:85ff  8cd1                 MOV CX,SS
1000:8601  8bf0                 MOV SI,AX
1000:8603  8ec1                 MOV CX,ES
1000:8605  eb07                 JMP 0x1000:860e
1000:8607  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:860b  7407                 JZ 0x1000:8614
1000:860d  46                   INC SI
1000:860e  26803c00             CMP byte ptr ES:[SI],0x0
1000:8612  75f3                 JNZ 0x1000:8607
1000:8614  26803c00             CMP byte ptr ES:[SI],0x0
1000:8618  747d                 JZ 0x1000:8697
1000:861a  8d4401               LEA AX,[SI + 0x1]
1000:861d  8bf8                 MOV DI,AX
1000:861f  8c46fa               MOV word ptr [BP + -0x6],ES
1000:8622  8b4ef6               MOV CX,word ptr [BP + -0xa]
1000:8625  8c46fe               MOV word ptr [BP + -0x2],ES
1000:8628  8976fc               MOV word ptr [BP + -0x4],SI
1000:862b  eb15                 JMP 0x1000:8642
1000:862d  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:8631  750e                 JNZ 0x1000:8641
1000:8633  8bc6                 MOV AX,SI
1000:8635  2bc7                 SUB AX,DI
1000:8637  03c1                 ADD AX,CX
1000:8639  050400               ADD AX,0x4
1000:863c  3d2000               CMP AX,0x20
1000:863f  7e07                 JLE 0x1000:8648
1000:8641  47                   INC DI
1000:8642  26803d00             CMP byte ptr ES:[DI],0x0
1000:8646  75e5                 JNZ 0x1000:862d
1000:8648  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:864c  7549                 JNZ 0x1000:8697
1000:864e  8bc7                 MOV AX,DI
1000:8650  2bc6                 SUB AX,SI
1000:8652  3d0400               CMP AX,0x4
1000:8655  7e40                 JLE 0x1000:8697
1000:8657  8b4efe               MOV CX,word ptr [BP + -0x2]
1000:865a  89b6f2fd             MOV word ptr [BP + 0xfdf2],SI
1000:865e  898ef4fd             MOV word ptr [BP + 0xfdf4],CX
1000:8662  46                   INC SI
1000:8663  51                   PUSH CX
1000:8664  56                   PUSH SI
1000:8665  680010               PUSH 0x1000
1000:8668  6816b0               PUSH -0x4fea
1000:866b  9a6c007010           CALLF 0x1070:006c
1000:8670  8d86f6fd             LEA AX,[BP + 0xfdf6]
1000:8674  16                   PUSH SS
1000:8675  50                   PUSH AX
1000:8676  ff76fa               PUSH word ptr [BP + -0x6]
1000:8679  57                   PUSH DI
1000:867a  9a6c007010           CALLF 0x1070:006c
1000:867f  8b86f2fd             MOV AX,word ptr [BP + 0xfdf2]
1000:8683  8b96f4fd             MOV DX,word ptr [BP + 0xfdf4]
1000:8687  050400               ADD AX,0x4
1000:868a  52                   PUSH DX
1000:868b  50                   PUSH AX
1000:868c  8d86f6fd             LEA AX,[BP + 0xfdf6]
1000:8690  16                   PUSH SS
1000:8691  50                   PUSH AX
1000:8692  9a6c007010           CALLF 0x1070:006c
1000:8697  8d86f6fe             LEA AX,[BP + 0xfef6]
1000:869b  16                   PUSH SS
1000:869c  50                   PUSH AX
1000:869d  9a74007010           CALLF 0x1070:0074
1000:86a2  3d3000               CMP AX,0x30
1000:86a5  7e11                 JLE 0x1000:86b8
1000:86a7  8d8623ff             LEA AX,[BP + 0xff23]
1000:86ab  16                   PUSH SS
1000:86ac  50                   PUSH AX
1000:86ad  680010               PUSH 0x1000
1000:86b0  6816b0               PUSH -0x4fea
1000:86b3  9a6c007010           CALLF 0x1070:006c
1000:86b8  ff7606               PUSH word ptr [BP + 0x6]
1000:86bb  ff7604               PUSH word ptr [BP + 0x4]
1000:86be  8d86f6fe             LEA AX,[BP + 0xfef6]
1000:86c2  16                   PUSH SS
1000:86c3  50                   PUSH AX
1000:86c4  9a70007010           CALLF 0x1070:0070
1000:86c9  5e                   POP SI
1000:86ca  5f                   POP DI
1000:86cb  c9                   LEAVE
1000:86cc  c3                   RET
; undefined 1 bytes at 1000:86cd

; ==== FUNCTION FUN_1000_86ce entry=1000:86ce sig=undefined __cdecl16near FUN_1000_86ce(void)
1000:86ce  c80c0200             ENTER 0x20c,0x0
1000:86d2  56                   PUSH SI
1000:86d3  833ef40300           CMP word ptr [0x3f4],0x0
1000:86d8  7436                 JZ 0x1000:8710
1000:86da  8d46fc               LEA AX,[BP + -0x4]
1000:86dd  16                   PUSH SS
1000:86de  50                   PUSH AX
1000:86df  6a00                 PUSH 0x0
1000:86e1  6a3f                 PUSH 0x3f
1000:86e3  6a00                 PUSH 0x0
1000:86e5  6a00                 PUSH 0x0
1000:86e7  ff369a00             PUSH word ptr [0x9a]
1000:86eb  ff369800             PUSH word ptr [0x98]
1000:86ef  680080               PUSH -0x8000
1000:86f2  6a02                 PUSH 0x2
1000:86f4  6a00                 PUSH 0x0
1000:86f6  6a05                 PUSH 0x5
1000:86f8  6a00                 PUSH 0x0
1000:86fa  6a09                 PUSH 0x9
1000:86fc  ff362607             PUSH word ptr [0x726]
1000:8700  ff362407             PUSH word ptr [0x724]
1000:8704  9a18aa0010           CALLF 0x1000:aa18
1000:8709  83c420               ADD SP,0x20
1000:870c  0bd0                 OR DX,AX
1000:870e  7403                 JZ 0x1000:8713
1000:8710  e9c901               JMP 0x1000:88dc
1000:8713  c746f40001           MOV word ptr [BP + -0xc],0x100
1000:8718  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:871d  8d46f4               LEA AX,[BP + -0xc]
1000:8720  16                   PUSH SS
1000:8721  50                   PUSH AX
1000:8722  8d86f4fe             LEA AX,[BP + 0xfef4]
1000:8726  16                   PUSH SS
1000:8727  50                   PUSH AX
1000:8728  8d46f8               LEA AX,[BP + -0x8]
1000:872b  16                   PUSH SS
1000:872c  50                   PUSH AX
1000:872d  6a00                 PUSH 0x0
1000:872f  6a00                 PUSH 0x0
1000:8731  ff7606               PUSH word ptr [BP + 0x6]
1000:8734  ff7604               PUSH word ptr [BP + 0x4]
1000:8737  ff76fe               PUSH word ptr [BP + -0x2]
1000:873a  ff76fc               PUSH word ptr [BP + -0x4]
1000:873d  6a00                 PUSH 0x0
1000:873f  6a06                 PUSH 0x6
1000:8741  6a00                 PUSH 0x0
1000:8743  6a1f                 PUSH 0x1f
1000:8745  ff364207             PUSH word ptr [0x742]
1000:8749  ff364007             PUSH word ptr [0x740]
1000:874d  9a18aa0010           CALLF 0x1000:aa18
1000:8752  83c424               ADD SP,0x24
1000:8755  0bd0                 OR DX,AX
1000:8757  7403                 JZ 0x1000:875c
1000:8759  e96201               JMP 0x1000:88be
1000:875c  beffff               MOV SI,0xffff
1000:875f  837ef801             CMP word ptr [BP + -0x8],0x1
1000:8763  7516                 JNZ 0x1000:877b
1000:8765  837efa00             CMP word ptr [BP + -0x6],0x0
1000:8769  7510                 JNZ 0x1000:877b
1000:876b  8d86f4fe             LEA AX,[BP + 0xfef4]
1000:876f  16                   PUSH SS
1000:8770  50                   PUSH AX
1000:8771  e84886               CALL 0x1000:0dbc
1000:8774  83c404               ADD SP,0x4
1000:8777  8bf0                 MOV SI,AX
1000:8779  eb28                 JMP 0x1000:87a3
1000:877b  837ef804             CMP word ptr [BP + -0x8],0x4
1000:877f  7506                 JNZ 0x1000:8787
1000:8781  837efa00             CMP word ptr [BP + -0x6],0x0
1000:8785  7418                 JZ 0x1000:879f
1000:8787  837ef803             CMP word ptr [BP + -0x8],0x3
1000:878b  7516                 JNZ 0x1000:87a3
1000:878d  837efa00             CMP word ptr [BP + -0x6],0x0
1000:8791  7510                 JNZ 0x1000:87a3
1000:8793  837ef404             CMP word ptr [BP + -0xc],0x4
1000:8797  750a                 JNZ 0x1000:87a3
1000:8799  837ef600             CMP word ptr [BP + -0xa],0x0
1000:879d  7504                 JNZ 0x1000:87a3
1000:879f  8bb6f4fe             MOV SI,word ptr [BP + 0xfef4]
1000:87a3  83fe01               CMP SI,0x1
1000:87a6  7403                 JZ 0x1000:87ab
1000:87a8  e9c600               JMP 0x1000:8871
1000:87ab  680001               PUSH 0x100
1000:87ae  8d86f4fd             LEA AX,[BP + 0xfdf4]
1000:87b2  16                   PUSH SS
1000:87b3  50                   PUSH AX
1000:87b4  6a26                 PUSH 0x26
1000:87b6  ff368e07             PUSH word ptr [0x78e]
1000:87ba  e8eb14               CALL 0x1000:9ca8
1000:87bd  83c40a               ADD SP,0xa
1000:87c0  ff7606               PUSH word ptr [BP + 0x6]
1000:87c3  ff7604               PUSH word ptr [BP + 0x4]
1000:87c6  8d86f4fd             LEA AX,[BP + 0xfdf4]
1000:87ca  16                   PUSH SS
1000:87cb  50                   PUSH AX
1000:87cc  ff365a07             PUSH word ptr [0x75a]
1000:87d0  ff365807             PUSH word ptr [0x758]
1000:87d4  9ac8017010           CALLF 0x1070:01c8
1000:87d9  83c40c               ADD SP,0xc
1000:87dc  680001               PUSH 0x100
1000:87df  8d86f4fd             LEA AX,[BP + 0xfdf4]
1000:87e3  16                   PUSH SS
1000:87e4  50                   PUSH AX
1000:87e5  6a27                 PUSH 0x27
1000:87e7  ff368e07             PUSH word ptr [0x78e]
1000:87eb  e8ba14               CALL 0x1000:9ca8
1000:87ee  83c40a               ADD SP,0xa
1000:87f1  ff365a07             PUSH word ptr [0x75a]
1000:87f5  ff365807             PUSH word ptr [0x758]
1000:87f9  8d86f4fd             LEA AX,[BP + 0xfdf4]
1000:87fd  16                   PUSH SS
1000:87fe  50                   PUSH AX
1000:87ff  9a70007010           CALLF 0x1070:0070
1000:8804  833eb40600           CMP word ptr [0x6b4],0x0
1000:8809  7533                 JNZ 0x1000:883e
1000:880b  833ed40300           CMP word ptr [0x3d4],0x0
1000:8810  752c                 JNZ 0x1000:883e
1000:8812  ff368e07             PUSH word ptr [0x78e]
1000:8816  6a00                 PUSH 0x0
1000:8818  6a68                 PUSH 0x68
1000:881a  ff36d603             PUSH word ptr [0x3d6]
1000:881e  680010               PUSH 0x1000
1000:8821  687a2a               PUSH 0x2a7a
1000:8824  9a70017010           CALLF 0x1070:0170
1000:8829  8bf0                 MOV SI,AX
1000:882b  83fe01               CMP SI,0x1
1000:882e  7503                 JNZ 0x1000:8833
1000:8830  a3d403               MOV [0x3d4],AX
1000:8833  ff368c07             PUSH word ptr [0x78c]
1000:8837  9a20017010           CALLF 0x1070:0120
1000:883c  eb03                 JMP 0x1000:8841
1000:883e  be0700               MOV SI,0x7
1000:8841  ff7606               PUSH word ptr [BP + 0x6]
1000:8844  ff7604               PUSH word ptr [BP + 0x4]
1000:8847  ff76fe               PUSH word ptr [BP + -0x2]
1000:884a  ff76fc               PUSH word ptr [BP + -0x4]
1000:884d  6a00                 PUSH 0x0
1000:884f  6a02                 PUSH 0x2
1000:8851  6a00                 PUSH 0x0
1000:8853  6a01                 PUSH 0x1
1000:8855  ff363a07             PUSH word ptr [0x73a]
1000:8859  ff363807             PUSH word ptr [0x738]
1000:885d  9a18aa0010           CALLF 0x1000:aa18
1000:8862  83c414               ADD SP,0x14
1000:8865  81feed03             CMP SI,0x3ed
1000:8869  754d                 JNZ 0x1000:88b8
1000:886b  b80200               MOV AX,0x2
1000:886e  5e                   POP SI
1000:886f  c9                   LEAVE
1000:8870  c3                   RET
1000:8871  83fe01               CMP SI,0x1
1000:8874  7e48                 JLE 0x1000:88be
1000:8876  8d44ff               LEA AX,[SI + -0x1]
1000:8879  99                   CWD
1000:887a  8986f4fe             MOV word ptr [BP + 0xfef4],AX
1000:887e  8996f6fe             MOV word ptr [BP + 0xfef6],DX
1000:8882  6a00                 PUSH 0x0
1000:8884  6a04                 PUSH 0x4
1000:8886  8d86f4fe             LEA AX,[BP + 0xfef4]
1000:888a  16                   PUSH SS
1000:888b  50                   PUSH AX
1000:888c  6a00                 PUSH 0x0
1000:888e  6a04                 PUSH 0x4
1000:8890  6a00                 PUSH 0x0
1000:8892  6a00                 PUSH 0x0
1000:8894  ff7606               PUSH word ptr [BP + 0x6]
1000:8897  ff7604               PUSH word ptr [BP + 0x4]
1000:889a  ff76fe               PUSH word ptr [BP + -0x2]
1000:889d  ff76fc               PUSH word ptr [BP + -0x4]
1000:88a0  6a00                 PUSH 0x0
1000:88a2  6a06                 PUSH 0x6
1000:88a4  6a00                 PUSH 0x0
1000:88a6  6a12                 PUSH 0x12
1000:88a8  ff362a07             PUSH word ptr [0x72a]
1000:88ac  ff362807             PUSH word ptr [0x728]
1000:88b0  9a18aa0010           CALLF 0x1000:aa18
1000:88b5  83c424               ADD SP,0x24
1000:88b8  b80100               MOV AX,0x1
1000:88bb  5e                   POP SI
1000:88bc  c9                   LEAVE
1000:88bd  c3                   RET
1000:88be  ff76fe               PUSH word ptr [BP + -0x2]
1000:88c1  ff76fc               PUSH word ptr [BP + -0x4]
1000:88c4  6a00                 PUSH 0x0
1000:88c6  6a01                 PUSH 0x1
1000:88c8  6a00                 PUSH 0x0
1000:88ca  6a00                 PUSH 0x0
1000:88cc  ff362e07             PUSH word ptr [0x72e]
1000:88d0  ff362c07             PUSH word ptr [0x72c]
1000:88d4  9a18aa0010           CALLF 0x1000:aa18
1000:88d9  83c410               ADD SP,0x10
1000:88dc  33c0                 XOR AX,AX
1000:88de  5e                   POP SI
1000:88df  c9                   LEAVE
1000:88e0  c3                   RET
; undefined 1 bytes at 1000:88e1

; ==== FUNCTION FUN_1000_88e2 entry=1000:88e2 sig=undefined __cdecl16near FUN_1000_88e2(void)
1000:88e2  c8740300             ENTER 0x374,0x0
1000:88e6  57                   PUSH DI
1000:88e7  56                   PUSH SI
1000:88e8  8b7604               MOV SI,word ptr [BP + 0x4]
1000:88eb  6a2a                 PUSH 0x2a
1000:88ed  ff7606               PUSH word ptr [BP + 0x6]
1000:88f0  56                   PUSH SI
1000:88f1  e8fe86               CALL 0x1000:0ff2
1000:88f4  83c406               ADD SP,0x6
1000:88f7  0bd0                 OR DX,AX
1000:88f9  7541                 JNZ 0x1000:893c
1000:88fb  6a3f                 PUSH 0x3f
1000:88fd  ff7606               PUSH word ptr [BP + 0x6]
1000:8900  56                   PUSH SI
1000:8901  e8ee86               CALL 0x1000:0ff2
1000:8904  83c406               ADD SP,0x6
1000:8907  0bd0                 OR DX,AX
1000:8909  7531                 JNZ 0x1000:893c
1000:890b  ff7606               PUSH word ptr [BP + 0x6]
1000:890e  56                   PUSH SI
1000:890f  e86801               CALL 0x1000:8a7a
1000:8912  83c404               ADD SP,0x4
1000:8915  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:8919  7503                 JNZ 0x1000:891e
1000:891b  e95401               JMP 0x1000:8a72
1000:891e  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:8921  8e460a               MOV ES,word ptr [BP + 0xa]
1000:8924  26803d00             CMP byte ptr ES:[DI],0x0
1000:8928  7503                 JNZ 0x1000:892d
1000:892a  e94501               JMP 0x1000:8a72
1000:892d  ff7606               PUSH word ptr [BP + 0x6]
1000:8930  56                   PUSH SI
1000:8931  06                   PUSH ES
1000:8932  57                   PUSH DI
1000:8933  e8661c               CALL 0x1000:a59c
1000:8936  83c408               ADD SP,0x8
1000:8939  e93601               JMP 0x1000:8a72
1000:893c  ff7606               PUSH word ptr [BP + 0x6]
1000:893f  56                   PUSH SI
1000:8940  9a74007010           CALLF 0x1070:0074
1000:8945  8bf8                 MOV DI,AX
1000:8947  83ff03               CMP DI,0x3
1000:894a  7d03                 JGE 0x1000:894f
1000:894c  e98200               JMP 0x1000:89d1
1000:894f  03fe                 ADD DI,SI
1000:8951  83ef03               SUB DI,0x3
1000:8954  ff7606               PUSH word ptr [BP + 0x6]
1000:8957  57                   PUSH DI
1000:8958  680010               PUSH 0x1000
1000:895b  6882b0               PUSH -0x4f7e
1000:895e  9acc017010           CALLF 0x1070:01cc
1000:8963  0bc0                 OR AX,AX
1000:8965  756a                 JNZ 0x1000:89d1
1000:8967  ff7606               PUSH word ptr [BP + 0x6]
1000:896a  56                   PUSH SI
1000:896b  9a74007010           CALLF 0x1070:0074
1000:8970  3d0400               CMP AX,0x4
1000:8973  7d05                 JGE 0x1000:897a
1000:8975  33c0                 XOR AX,AX
1000:8977  e9fb00               JMP 0x1000:8a75
1000:897a  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:897e  16                   PUSH SS
1000:897f  50                   PUSH AX
1000:8980  680001               PUSH 0x100
1000:8983  9aac007010           CALLF 0x1070:00ac
1000:8988  ff7606               PUSH word ptr [BP + 0x6]
1000:898b  56                   PUSH SI
1000:898c  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8990  16                   PUSH SS
1000:8991  50                   PUSH AX
1000:8992  9ad0017010           CALLF 0x1070:01d0
1000:8997  0bc0                 OR AX,AX
1000:8999  74da                 JZ 0x1000:8975
1000:899b  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:899f  16                   PUSH SS
1000:89a0  50                   PUSH AX
1000:89a1  680001               PUSH 0x100
1000:89a4  9ab0007010           CALLF 0x1070:00b0
1000:89a9  ff7606               PUSH word ptr [BP + 0x6]
1000:89ac  56                   PUSH SI
1000:89ad  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:89b1  16                   PUSH SS
1000:89b2  50                   PUSH AX
1000:89b3  9ad0017010           CALLF 0x1070:01d0
1000:89b8  0bc0                 OR AX,AX
1000:89ba  74b9                 JZ 0x1000:8975
1000:89bc  ff7606               PUSH word ptr [BP + 0x6]
1000:89bf  56                   PUSH SI
1000:89c0  ff36be06             PUSH word ptr [0x6be]
1000:89c4  ff36bc06             PUSH word ptr [0x6bc]
1000:89c8  9ad0017010           CALLF 0x1070:01d0
1000:89cd  0bc0                 OR AX,AX
1000:89cf  74a4                 JZ 0x1000:8975
1000:89d1  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:89d4  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:89d8  16                   PUSH SS
1000:89d9  50                   PUSH AX
1000:89da  ff7606               PUSH word ptr [BP + 0x6]
1000:89dd  57                   PUSH DI
1000:89de  9a6c007010           CALLF 0x1070:006c
1000:89e3  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:89e7  16                   PUSH SS
1000:89e8  50                   PUSH AX
1000:89e9  9a74007010           CALLF 0x1070:0074
1000:89ee  8bf8                 MOV DI,AX
1000:89f0  8d83fbfe             LEA AX,[BP + DI + 0xfefb]
1000:89f4  8bf0                 MOV SI,AX
1000:89f6  8c56fe               MOV word ptr [BP + -0x2],SS
1000:89f9  eb0a                 JMP 0x1000:8a05
1000:89fb  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:89fe  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:8a02  7409                 JZ 0x1000:8a0d
1000:8a04  4e                   DEC SI
1000:8a05  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8a09  3bf0                 CMP SI,AX
1000:8a0b  77ee                 JA 0x1000:89fb
1000:8a0d  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:8a10  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:8a14  7501                 JNZ 0x1000:8a17
1000:8a16  46                   INC SI
1000:8a17  8d868cfc             LEA AX,[BP + 0xfc8c]
1000:8a1b  16                   PUSH SS
1000:8a1c  50                   PUSH AX
1000:8a1d  6a07                 PUSH 0x7
1000:8a1f  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8a23  16                   PUSH SS
1000:8a24  50                   PUSH AX
1000:8a25  e89c0c               CALL 0x1000:96c4
1000:8a28  83c40a               ADD SP,0xa
1000:8a2b  8bf8                 MOV DI,AX
1000:8a2d  8976fc               MOV word ptr [BP + -0x4],SI
1000:8a30  eb30                 JMP 0x1000:8a62
1000:8a32  f6868cfd10           TEST byte ptr [BP + 0xfd8c],0x10
1000:8a37  751b                 JNZ 0x1000:8a54
1000:8a39  ff76fe               PUSH word ptr [BP + -0x2]
1000:8a3c  56                   PUSH SI
1000:8a3d  8d868cfc             LEA AX,[BP + 0xfc8c]
1000:8a41  16                   PUSH SS
1000:8a42  50                   PUSH AX
1000:8a43  9a6c007010           CALLF 0x1070:006c
1000:8a48  8d86fcfe             LEA AX,[BP + 0xfefc]
1000:8a4c  16                   PUSH SS
1000:8a4d  50                   PUSH AX
1000:8a4e  e82900               CALL 0x1000:8a7a
1000:8a51  83c404               ADD SP,0x4
1000:8a54  8d868cfc             LEA AX,[BP + 0xfc8c]
1000:8a58  16                   PUSH SS
1000:8a59  50                   PUSH AX
1000:8a5a  e8490d               CALL 0x1000:97a6
1000:8a5d  83c404               ADD SP,0x4
1000:8a60  8bf8                 MOV DI,AX
1000:8a62  0bf8                 OR DI,AX
1000:8a64  74cc                 JZ 0x1000:8a32
1000:8a66  8d868cfc             LEA AX,[BP + 0xfc8c]
1000:8a6a  16                   PUSH SS
1000:8a6b  50                   PUSH AX
1000:8a6c  e8eb0d               CALL 0x1000:985a
1000:8a6f  83c404               ADD SP,0x4
1000:8a72  b80100               MOV AX,0x1
1000:8a75  5e                   POP SI
1000:8a76  5f                   POP DI
1000:8a77  c9                   LEAVE
1000:8a78  c3                   RET
; undefined 1 bytes at 1000:8a79

; ==== FUNCTION FUN_1000_8a7a entry=1000:8a7a sig=undefined __cdecl16near FUN_1000_8a7a(void)
1000:8a7a  c8000100             ENTER 0x100,0x0
1000:8a7e  57                   PUSH DI
1000:8a7f  56                   PUSH SI
1000:8a80  8b7604               MOV SI,word ptr [BP + 0x4]
1000:8a83  6a00                 PUSH 0x0
1000:8a85  ff7606               PUSH word ptr [BP + 0x6]
1000:8a88  56                   PUSH SI
1000:8a89  e8c80b               CALL 0x1000:9654
1000:8a8c  83c406               ADD SP,0x6
1000:8a8f  ff7606               PUSH word ptr [BP + 0x6]
1000:8a92  56                   PUSH SI
1000:8a93  e8fc0a               CALL 0x1000:9592
1000:8a96  83c404               ADD SP,0x4
1000:8a99  ff7606               PUSH word ptr [BP + 0x6]
1000:8a9c  56                   PUSH SI
1000:8a9d  9a74007010           CALLF 0x1070:0074
1000:8aa2  8bf8                 MOV DI,AX
1000:8aa4  83ff04               CMP DI,0x4
1000:8aa7  7e68                 JLE 0x1000:8b11
1000:8aa9  833ed00300           CMP word ptr [0x3d0],0x0
1000:8aae  7461                 JZ 0x1000:8b11
1000:8ab0  8bc6                 MOV AX,SI
1000:8ab2  03c7                 ADD AX,DI
1000:8ab4  2d0400               SUB AX,0x4
1000:8ab7  ff7606               PUSH word ptr [BP + 0x6]
1000:8aba  50                   PUSH AX
1000:8abb  680010               PUSH 0x1000
1000:8abe  6886b0               PUSH -0x4f7a
1000:8ac1  9ad0017010           CALLF 0x1070:01d0
1000:8ac6  0bc0                 OR AX,AX
1000:8ac8  7547                 JNZ 0x1000:8b11
1000:8aca  8d8600ff             LEA AX,[BP + 0xff00]
1000:8ace  16                   PUSH SS
1000:8acf  50                   PUSH AX
1000:8ad0  ff7606               PUSH word ptr [BP + 0x6]
1000:8ad3  56                   PUSH SI
1000:8ad4  9a6c007010           CALLF 0x1070:006c
1000:8ad9  8d83fcfe             LEA AX,[BP + DI + 0xfefc]
1000:8add  16                   PUSH SS
1000:8ade  50                   PUSH AX
1000:8adf  680010               PUSH 0x1000
1000:8ae2  688cb0               PUSH -0x4f74
1000:8ae5  8bf0                 MOV SI,AX
1000:8ae7  9a6c007010           CALLF 0x1070:006c
1000:8aec  8d8600ff             LEA AX,[BP + 0xff00]
1000:8af0  16                   PUSH SS
1000:8af1  50                   PUSH AX
1000:8af2  e89d0a               CALL 0x1000:9592
1000:8af5  83c404               ADD SP,0x4
1000:8af8  16                   PUSH SS
1000:8af9  56                   PUSH SI
1000:8afa  680010               PUSH 0x1000
1000:8afd  6892b0               PUSH -0x4f6e
1000:8b00  9a6c007010           CALLF 0x1070:006c
1000:8b05  8d8600ff             LEA AX,[BP + 0xff00]
1000:8b09  16                   PUSH SS
1000:8b0a  50                   PUSH AX
1000:8b0b  e8840a               CALL 0x1000:9592
1000:8b0e  83c404               ADD SP,0x4
1000:8b11  5e                   POP SI
1000:8b12  5f                   POP DI
1000:8b13  c9                   LEAVE
1000:8b14  c3                   RET
; undefined 1 bytes at 1000:8b15

; ==== FUNCTION FUN_1000_8b16 entry=1000:8b16 sig=undefined __cdecl16near FUN_1000_8b16(void)
1000:8b16  c8260200             ENTER 0x226,0x0
1000:8b1a  57                   PUSH DI
1000:8b1b  56                   PUSH SI
1000:8b1c  ff365a07             PUSH word ptr [0x75a]
1000:8b20  ff365807             PUSH word ptr [0x758]
1000:8b24  ff7606               PUSH word ptr [BP + 0x6]
1000:8b27  ff7604               PUSH word ptr [BP + 0x4]
1000:8b2a  9a6c007010           CALLF 0x1070:006c
1000:8b2f  ff760a               PUSH word ptr [BP + 0xa]
1000:8b32  ff7608               PUSH word ptr [BP + 0x8]
1000:8b35  ff365a07             PUSH word ptr [0x75a]
1000:8b39  ff365807             PUSH word ptr [0x758]
1000:8b3d  e88efa               CALL 0x1000:85ce
1000:8b40  83c408               ADD SP,0x8
1000:8b43  ff365a07             PUSH word ptr [0x75a]
1000:8b47  ff365807             PUSH word ptr [0x758]
1000:8b4b  e812f2               CALL 0x1000:7d60
1000:8b4e  83c404               ADD SP,0x4
1000:8b51  8d86dafe             LEA AX,[BP + 0xfeda]
1000:8b55  16                   PUSH SS
1000:8b56  50                   PUSH AX
1000:8b57  ff760a               PUSH word ptr [BP + 0xa]
1000:8b5a  ff7608               PUSH word ptr [BP + 0x8]
1000:8b5d  9a6c007010           CALLF 0x1070:006c
1000:8b62  8d86dafe             LEA AX,[BP + 0xfeda]
1000:8b66  16                   PUSH SS
1000:8b67  50                   PUSH AX
1000:8b68  e8451c               CALL 0x1000:a7b0
1000:8b6b  83c404               ADD SP,0x4
1000:8b6e  8bf0                 MOV SI,AX
1000:8b70  8956fe               MOV word ptr [BP + -0x2],DX
1000:8b73  8d8edafe             LEA CX,[BP + 0xfeda]
1000:8b77  3bc1                 CMP AX,CX
1000:8b79  760a                 JBE 0x1000:8b85
1000:8b7b  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:8b7e  8d5cff               LEA BX,[SI + -0x1]
1000:8b81  26c60700             MOV byte ptr ES:[BX],0x0
1000:8b85  6a00                 PUSH 0x0
1000:8b87  8d86dafe             LEA AX,[BP + 0xfeda]
1000:8b8b  16                   PUSH SS
1000:8b8c  50                   PUSH AX
1000:8b8d  e8140d               CALL 0x1000:98a4
1000:8b90  83c406               ADD SP,0x6
1000:8b93  8d86dafe             LEA AX,[BP + 0xfeda]
1000:8b97  16                   PUSH SS
1000:8b98  50                   PUSH AX
1000:8b99  e8a785               CALL 0x1000:1143
1000:8b9c  83c404               ADD SP,0x4
1000:8b9f  ff760a               PUSH word ptr [BP + 0xa]
1000:8ba2  ff7608               PUSH word ptr [BP + 0x8]
1000:8ba5  9a74007010           CALLF 0x1070:0074
1000:8baa  034608               ADD AX,word ptr [BP + 0x8]
1000:8bad  8b560a               MOV DX,word ptr [BP + 0xa]
1000:8bb0  2d0300               SUB AX,0x3
1000:8bb3  8956fe               MOV word ptr [BP + -0x2],DX
1000:8bb6  3b4608               CMP AX,word ptr [BP + 0x8]
1000:8bb9  7303                 JNC 0x1000:8bbe
1000:8bbb  8b4608               MOV AX,word ptr [BP + 0x8]
1000:8bbe  ff76fe               PUSH word ptr [BP + -0x2]
1000:8bc1  50                   PUSH AX
1000:8bc2  680010               PUSH 0x1000
1000:8bc5  6866ac               PUSH -0x539a
1000:8bc8  9ad0017010           CALLF 0x1070:01d0
1000:8bcd  0bc0                 OR AX,AX
1000:8bcf  7403                 JZ 0x1000:8bd4
1000:8bd1  e99600               JMP 0x1000:8c6a
1000:8bd4  8d86dafd             LEA AX,[BP + 0xfdda]
1000:8bd8  16                   PUSH SS
1000:8bd9  50                   PUSH AX
1000:8bda  ff760a               PUSH word ptr [BP + 0xa]
1000:8bdd  ff7608               PUSH word ptr [BP + 0x8]
1000:8be0  9a6c007010           CALLF 0x1070:006c
1000:8be5  6a00                 PUSH 0x0
1000:8be7  8d86dafd             LEA AX,[BP + 0xfdda]
1000:8beb  16                   PUSH SS
1000:8bec  50                   PUSH AX
1000:8bed  e8b40c               CALL 0x1000:98a4
1000:8bf0  83c406               ADD SP,0x6
1000:8bf3  ff36d603             PUSH word ptr [0x3d6]
1000:8bf7  6a00                 PUSH 0x0
1000:8bf9  6a00                 PUSH 0x0
1000:8bfb  8d86dafd             LEA AX,[BP + 0xfdda]
1000:8bff  16                   PUSH SS
1000:8c00  50                   PUSH AX
1000:8c01  680010               PUSH 0x1000
1000:8c04  6898b0               PUSH -0x4f68
1000:8c07  8d86dafe             LEA AX,[BP + 0xfeda]
1000:8c0b  16                   PUSH SS
1000:8c0c  50                   PUSH AX
1000:8c0d  6a01                 PUSH 0x1
1000:8c0f  9a14027010           CALLF 0x1070:0214
1000:8c14  8bf8                 MOV DI,AX
1000:8c16  83ff20               CMP DI,0x20
1000:8c19  7703                 JA 0x1000:8c1e
1000:8c1b  e91f02               JMP 0x1000:8e3d
1000:8c1e  be0100               MOV SI,0x1
1000:8c21  8946fe               MOV word ptr [BP + -0x2],AX
1000:8c24  0bf6                 OR SI,SI
1000:8c26  7503                 JNZ 0x1000:8c2b
1000:8c28  e91202               JMP 0x1000:8e3d
1000:8c2b  eb14                 JMP 0x1000:8c41
1000:8c2d  8d46da               LEA AX,[BP + -0x26]
1000:8c30  16                   PUSH SS
1000:8c31  50                   PUSH AX
1000:8c32  9a9c017010           CALLF 0x1070:019c
1000:8c37  8d46da               LEA AX,[BP + -0x26]
1000:8c3a  16                   PUSH SS
1000:8c3b  50                   PUSH AX
1000:8c3c  9aa0017010           CALLF 0x1070:01a0
1000:8c41  8d46da               LEA AX,[BP + -0x26]
1000:8c44  16                   PUSH SS
1000:8c45  50                   PUSH AX
1000:8c46  6a00                 PUSH 0x0
1000:8c48  6a00                 PUSH 0x0
1000:8c4a  6a00                 PUSH 0x0
1000:8c4c  6a01                 PUSH 0x1
1000:8c4e  9a94017010           CALLF 0x1070:0194
1000:8c53  0bc0                 OR AX,AX
1000:8c55  75d6                 JNZ 0x1000:8c2d
1000:8c57  57                   PUSH DI
1000:8c58  9a30007010           CALLF 0x1070:0030
1000:8c5d  0bc0                 OR AX,AX
1000:8c5f  7e05                 JLE 0x1000:8c66
1000:8c61  be0100               MOV SI,0x1
1000:8c64  ebbe                 JMP 0x1000:8c24
1000:8c66  33f6                 XOR SI,SI
1000:8c68  ebba                 JMP 0x1000:8c24
1000:8c6a  ff760a               PUSH word ptr [BP + 0xa]
1000:8c6d  ff7608               PUSH word ptr [BP + 0x8]
1000:8c70  e8030f               CALL 0x1000:9b76
1000:8c73  83c404               ADD SP,0x4
1000:8c76  8bf0                 MOV SI,AX
1000:8c78  0bf0                 OR SI,AX
1000:8c7a  740a                 JZ 0x1000:8c86
1000:8c7c  833ed00300           CMP word ptr [0x3d0],0x0
1000:8c81  7503                 JNZ 0x1000:8c86
1000:8c83  e9b701               JMP 0x1000:8e3d
1000:8c86  0bf6                 OR SI,SI
1000:8c88  7503                 JNZ 0x1000:8c8d
1000:8c8a  e9f000               JMP 0x1000:8d7d
1000:8c8d  680010               PUSH 0x1000
1000:8c90  68a6b0               PUSH -0x4f5a
1000:8c93  6a00                 PUSH 0x0
1000:8c95  6a00                 PUSH 0x0
1000:8c97  6a00                 PUSH 0x0
1000:8c99  6a00                 PUSH 0x0
1000:8c9b  ff1ea207             CALLF [0x7a2]
1000:8c9f  8946fc               MOV word ptr [BP + -0x4],AX
1000:8ca2  8956fe               MOV word ptr [BP + -0x2],DX
1000:8ca5  0bd0                 OR DX,AX
1000:8ca7  7503                 JNZ 0x1000:8cac
1000:8ca9  e99101               JMP 0x1000:8e3d
1000:8cac  ff76fe               PUSH word ptr [BP + -0x2]
1000:8caf  50                   PUSH AX
1000:8cb0  680010               PUSH 0x1000
1000:8cb3  68b0b0               PUSH -0x4f50
1000:8cb6  ff1e9407             CALLF [0x794]
1000:8cba  8956f6               MOV word ptr [BP + -0xa],DX
1000:8cbd  0bd0                 OR DX,AX
1000:8cbf  7503                 JNZ 0x1000:8cc4
1000:8cc1  e98100               JMP 0x1000:8d45
1000:8cc4  6a00                 PUSH 0x0
1000:8cc6  6a00                 PUSH 0x0
1000:8cc8  6a00                 PUSH 0x0
1000:8cca  6a01                 PUSH 0x1
1000:8ccc  6a00                 PUSH 0x0
1000:8cce  6a01                 PUSH 0x1
1000:8cd0  ff76f6               PUSH word ptr [BP + -0xa]
1000:8cd3  50                   PUSH AX
1000:8cd4  9a18aa0010           CALLF 0x1000:aa18
1000:8cd9  83c410               ADD SP,0x10
1000:8cdc  0bd0                 OR DX,AX
1000:8cde  7565                 JNZ 0x1000:8d45
1000:8ce0  ff760a               PUSH word ptr [BP + 0xa]
1000:8ce3  ff7608               PUSH word ptr [BP + 0x8]
1000:8ce6  6a00                 PUSH 0x0
1000:8ce8  6a00                 PUSH 0x0
1000:8cea  6a00                 PUSH 0x0
1000:8cec  6a00                 PUSH 0x0
1000:8cee  ff1ea207             CALLF [0x7a2]
1000:8cf2  8946f8               MOV word ptr [BP + -0x8],AX
1000:8cf5  8956fa               MOV word ptr [BP + -0x6],DX
1000:8cf8  0bd0                 OR DX,AX
1000:8cfa  7449                 JZ 0x1000:8d45
1000:8cfc  ff76fa               PUSH word ptr [BP + -0x6]
1000:8cff  50                   PUSH AX
1000:8d00  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:8d04  7408                 JZ 0x1000:8d0e
1000:8d06  b8beb0               MOV AX,0xb0be
1000:8d09  ba0010               MOV DX,0x1000
1000:8d0c  eb06                 JMP 0x1000:8d14
1000:8d0e  b8d0b0               MOV AX,0xb0d0
1000:8d11  ba0010               MOV DX,0x1000
1000:8d14  8956f2               MOV word ptr [BP + -0xe],DX
1000:8d17  52                   PUSH DX
1000:8d18  50                   PUSH AX
1000:8d19  ff1e9407             CALLF [0x794]
1000:8d1d  8946f4               MOV word ptr [BP + -0xc],AX
1000:8d20  8956f6               MOV word ptr [BP + -0xa],DX
1000:8d23  0bd0                 OR DX,AX
1000:8d25  7414                 JZ 0x1000:8d3b
1000:8d27  6a00                 PUSH 0x0
1000:8d29  6a00                 PUSH 0x0
1000:8d2b  6a00                 PUSH 0x0
1000:8d2d  6a00                 PUSH 0x0
1000:8d2f  ff76f6               PUSH word ptr [BP + -0xa]
1000:8d32  50                   PUSH AX
1000:8d33  9a18aa0010           CALLF 0x1000:aa18
1000:8d38  83c40c               ADD SP,0xc
1000:8d3b  ff76fa               PUSH word ptr [BP + -0x6]
1000:8d3e  ff76f8               PUSH word ptr [BP + -0x8]
1000:8d41  ff1ec003             CALLF [0x3c0]
1000:8d45  ff76fe               PUSH word ptr [BP + -0x2]
1000:8d48  ff76fc               PUSH word ptr [BP + -0x4]
1000:8d4b  680010               PUSH 0x1000
1000:8d4e  68e4b0               PUSH -0x4f1c
1000:8d51  ff1e9407             CALLF [0x794]
1000:8d55  8956f6               MOV word ptr [BP + -0xa],DX
1000:8d58  0bd0                 OR DX,AX
1000:8d5a  7414                 JZ 0x1000:8d70
1000:8d5c  6a00                 PUSH 0x0
1000:8d5e  6a00                 PUSH 0x0
1000:8d60  6a00                 PUSH 0x0
1000:8d62  6a00                 PUSH 0x0
1000:8d64  ff76f6               PUSH word ptr [BP + -0xa]
1000:8d67  50                   PUSH AX
1000:8d68  9a18aa0010           CALLF 0x1000:aa18
1000:8d6d  83c40c               ADD SP,0xc
1000:8d70  ff76fe               PUSH word ptr [BP + -0x2]
1000:8d73  ff76fc               PUSH word ptr [BP + -0x4]
1000:8d76  ff1ec003             CALLF [0x3c0]
1000:8d7a  e9c000               JMP 0x1000:8e3d
1000:8d7d  680010               PUSH 0x1000
1000:8d80  68f4b0               PUSH -0x4f0c
1000:8d83  9a80007010           CALLF 0x1070:0080
1000:8d88  8946fe               MOV word ptr [BP + -0x2],AX
1000:8d8b  3d2000               CMP AX,0x20
1000:8d8e  7303                 JNC 0x1000:8d93
1000:8d90  e9aa00               JMP 0x1000:8e3d
1000:8d93  50                   PUSH AX
1000:8d94  680010               PUSH 0x1000
1000:8d97  68b0b0               PUSH -0x4f50
1000:8d9a  9a38007010           CALLF 0x1070:0038
1000:8d9f  8946ec               MOV word ptr [BP + -0x14],AX
1000:8da2  8956ee               MOV word ptr [BP + -0x12],DX
1000:8da5  8bc2                 MOV AX,DX
1000:8da7  0b46ec               OR AX,word ptr [BP + -0x14]
1000:8daa  746e                 JZ 0x1000:8e1a
1000:8dac  6a00                 PUSH 0x0
1000:8dae  6a00                 PUSH 0x0
1000:8db0  ff5eec               CALLF [BP + -0x14]
1000:8db3  0bc0                 OR AX,AX
1000:8db5  7563                 JNZ 0x1000:8e1a
1000:8db7  680010               PUSH 0x1000
1000:8dba  68feb0               PUSH -0x4f02
1000:8dbd  9a80007010           CALLF 0x1070:0080
1000:8dc2  8946fc               MOV word ptr [BP + -0x4],AX
1000:8dc5  ff760a               PUSH word ptr [BP + 0xa]
1000:8dc8  ff7608               PUSH word ptr [BP + 0x8]
1000:8dcb  9a80007010           CALLF 0x1070:0080
1000:8dd0  8946fa               MOV word ptr [BP + -0x6],AX
1000:8dd3  3d2000               CMP AX,0x20
1000:8dd6  7234                 JC 0x1000:8e0c
1000:8dd8  50                   PUSH AX
1000:8dd9  837e0c00             CMP word ptr [BP + 0xc],0x0
1000:8ddd  7408                 JZ 0x1000:8de7
1000:8ddf  b8beb0               MOV AX,0xb0be
1000:8de2  ba0010               MOV DX,0x1000
1000:8de5  eb06                 JMP 0x1000:8ded
1000:8de7  b8d0b0               MOV AX,0xb0d0
1000:8dea  ba0010               MOV DX,0x1000
1000:8ded  8956f2               MOV word ptr [BP + -0xe],DX
1000:8df0  52                   PUSH DX
1000:8df1  50                   PUSH AX
1000:8df2  9a38007010           CALLF 0x1070:0038
1000:8df7  8946f4               MOV word ptr [BP + -0xc],AX
1000:8dfa  8956f6               MOV word ptr [BP + -0xa],DX
1000:8dfd  0bd0                 OR DX,AX
1000:8dff  7403                 JZ 0x1000:8e04
1000:8e01  ff5ef4               CALLF [BP + -0xc]
1000:8e04  ff76fa               PUSH word ptr [BP + -0x6]
1000:8e07  9a84007010           CALLF 0x1070:0084
1000:8e0c  837efc20             CMP word ptr [BP + -0x4],0x20
1000:8e10  7208                 JC 0x1000:8e1a
1000:8e12  ff76fc               PUSH word ptr [BP + -0x4]
1000:8e15  9a84007010           CALLF 0x1070:0084
1000:8e1a  ff76fe               PUSH word ptr [BP + -0x2]
1000:8e1d  680010               PUSH 0x1000
1000:8e20  68e4b0               PUSH -0x4f1c
1000:8e23  9a38007010           CALLF 0x1070:0038
1000:8e28  8946f4               MOV word ptr [BP + -0xc],AX
1000:8e2b  8956f6               MOV word ptr [BP + -0xa],DX
1000:8e2e  0bd0                 OR DX,AX
1000:8e30  7403                 JZ 0x1000:8e35
1000:8e32  ff5ef4               CALLF [BP + -0xc]
1000:8e35  ff76fe               PUSH word ptr [BP + -0x2]
1000:8e38  9a84007010           CALLF 0x1070:0084
1000:8e3d  5e                   POP SI
1000:8e3e  5f                   POP DI
1000:8e3f  c9                   LEAVE
1000:8e40  c3                   RET
; undefined 1 bytes at 1000:8e41

; ==== FUNCTION FUN_1000_8e42 entry=1000:8e42 sig=undefined __cdecl16near FUN_1000_8e42(void)
1000:8e42  c8100300             ENTER 0x310,0x0
1000:8e46  56                   PUSH SI
1000:8e47  833ed00300           CMP word ptr [0x3d0],0x0
1000:8e4c  7434                 JZ 0x1000:8e82
1000:8e4e  8d46f8               LEA AX,[BP + -0x8]
1000:8e51  16                   PUSH SS
1000:8e52  50                   PUSH AX
1000:8e53  6a00                 PUSH 0x0
1000:8e55  6a3f                 PUSH 0x3f
1000:8e57  6a00                 PUSH 0x0
1000:8e59  6a00                 PUSH 0x0
1000:8e5b  680010               PUSH 0x1000
1000:8e5e  6808b1               PUSH -0x4ef8
1000:8e61  680080               PUSH -0x8000
1000:8e64  6a02                 PUSH 0x2
1000:8e66  6a00                 PUSH 0x0
1000:8e68  6a05                 PUSH 0x5
1000:8e6a  6a00                 PUSH 0x0
1000:8e6c  6a09                 PUSH 0x9
1000:8e6e  ff362607             PUSH word ptr [0x726]
1000:8e72  ff362407             PUSH word ptr [0x724]
1000:8e76  9a18aa0010           CALLF 0x1000:aa18
1000:8e7b  83c420               ADD SP,0x20
1000:8e7e  0bd0                 OR DX,AX
1000:8e80  7403                 JZ 0x1000:8e85
1000:8e82  e9ce02               JMP 0x1000:9153
1000:8e85  c746f40001           MOV word ptr [BP + -0xc],0x100
1000:8e8a  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:8e8f  8d46f4               LEA AX,[BP + -0xc]
1000:8e92  16                   PUSH SS
1000:8e93  50                   PUSH AX
1000:8e94  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:8e98  16                   PUSH SS
1000:8e99  50                   PUSH AX
1000:8e9a  8d46f0               LEA AX,[BP + -0x10]
1000:8e9d  16                   PUSH SS
1000:8e9e  50                   PUSH AX
1000:8e9f  6a00                 PUSH 0x0
1000:8ea1  6a00                 PUSH 0x0
1000:8ea3  680010               PUSH 0x1000
1000:8ea6  682ab1               PUSH -0x4ed6
1000:8ea9  ff76fa               PUSH word ptr [BP + -0x6]
1000:8eac  ff76f8               PUSH word ptr [BP + -0x8]
1000:8eaf  6a00                 PUSH 0x0
1000:8eb1  6a06                 PUSH 0x6
1000:8eb3  6a00                 PUSH 0x0
1000:8eb5  6a1f                 PUSH 0x1f
1000:8eb7  ff364207             PUSH word ptr [0x742]
1000:8ebb  ff364007             PUSH word ptr [0x740]
1000:8ebf  9a18aa0010           CALLF 0x1000:aa18
1000:8ec4  83c424               ADD SP,0x24
1000:8ec7  0bd0                 OR DX,AX
1000:8ec9  7403                 JZ 0x1000:8ece
1000:8ecb  e96702               JMP 0x1000:9135
1000:8ece  beffff               MOV SI,0xffff
1000:8ed1  837ef001             CMP word ptr [BP + -0x10],0x1
1000:8ed5  7516                 JNZ 0x1000:8eed
1000:8ed7  837ef200             CMP word ptr [BP + -0xe],0x0
1000:8edb  7510                 JNZ 0x1000:8eed
1000:8edd  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:8ee1  16                   PUSH SS
1000:8ee2  50                   PUSH AX
1000:8ee3  e8d67e               CALL 0x1000:0dbc
1000:8ee6  83c404               ADD SP,0x4
1000:8ee9  8bf0                 MOV SI,AX
1000:8eeb  eb28                 JMP 0x1000:8f15
1000:8eed  837ef004             CMP word ptr [BP + -0x10],0x4
1000:8ef1  7506                 JNZ 0x1000:8ef9
1000:8ef3  837ef200             CMP word ptr [BP + -0xe],0x0
1000:8ef7  7418                 JZ 0x1000:8f11
1000:8ef9  837ef003             CMP word ptr [BP + -0x10],0x3
1000:8efd  7516                 JNZ 0x1000:8f15
1000:8eff  837ef200             CMP word ptr [BP + -0xe],0x0
1000:8f03  7510                 JNZ 0x1000:8f15
1000:8f05  837ef404             CMP word ptr [BP + -0xc],0x4
1000:8f09  750a                 JNZ 0x1000:8f15
1000:8f0b  837ef600             CMP word ptr [BP + -0xa],0x0
1000:8f0f  7504                 JNZ 0x1000:8f15
1000:8f11  8bb6f0fe             MOV SI,word ptr [BP + 0xfef0]
1000:8f15  83fe01               CMP SI,0x1
1000:8f18  7466                 JZ 0x1000:8f80
1000:8f1a  7f03                 JG 0x1000:8f1f
1000:8f1c  e93402               JMP 0x1000:9153
1000:8f1f  8d44ff               LEA AX,[SI + -0x1]
1000:8f22  50                   PUSH AX
1000:8f23  680010               PUSH 0x1000
1000:8f26  6868b1               PUSH -0x4e98
1000:8f29  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:8f2d  16                   PUSH SS
1000:8f2e  50                   PUSH AX
1000:8f2f  9ac8017010           CALLF 0x1070:01c8
1000:8f34  83c40a               ADD SP,0xa
1000:8f37  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:8f3b  16                   PUSH SS
1000:8f3c  50                   PUSH AX
1000:8f3d  9a74007010           CALLF 0x1070:0074
1000:8f42  99                   CWD
1000:8f43  050100               ADD AX,0x1
1000:8f46  83d200               ADC DX,0x0
1000:8f49  52                   PUSH DX
1000:8f4a  50                   PUSH AX
1000:8f4b  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:8f4f  16                   PUSH SS
1000:8f50  50                   PUSH AX
1000:8f51  6a00                 PUSH 0x0
1000:8f53  6a01                 PUSH 0x1
1000:8f55  6a00                 PUSH 0x0
1000:8f57  6a00                 PUSH 0x0
1000:8f59  680010               PUSH 0x1000
1000:8f5c  682ab1               PUSH -0x4ed6
1000:8f5f  ff76fa               PUSH word ptr [BP + -0x6]
1000:8f62  ff76f8               PUSH word ptr [BP + -0x8]
1000:8f65  6a00                 PUSH 0x0
1000:8f67  6a06                 PUSH 0x6
1000:8f69  6a00                 PUSH 0x0
1000:8f6b  6a12                 PUSH 0x12
1000:8f6d  ff362a07             PUSH word ptr [0x72a]
1000:8f71  ff362807             PUSH word ptr [0x728]
1000:8f75  9a18aa0010           CALLF 0x1000:aa18
1000:8f7a  83c424               ADD SP,0x24
1000:8f7d  e9b501               JMP 0x1000:9135
1000:8f80  680010               PUSH 0x1000
1000:8f83  6834b1               PUSH -0x4ecc
1000:8f86  6a00                 PUSH 0x0
1000:8f88  6a00                 PUSH 0x0
1000:8f8a  9a4c017010           CALLF 0x1070:014c
1000:8f8f  0bc0                 OR AX,AX
1000:8f91  744e                 JZ 0x1000:8fe1
1000:8f93  680001               PUSH 0x100
1000:8f96  8d86f0fd             LEA AX,[BP + 0xfdf0]
1000:8f9a  16                   PUSH SS
1000:8f9b  50                   PUSH AX
1000:8f9c  6a1c                 PUSH 0x1c
1000:8f9e  ff368e07             PUSH word ptr [0x78e]
1000:8fa2  e8030d               CALL 0x1000:9ca8
1000:8fa5  83c40a               ADD SP,0xa
1000:8fa8  680001               PUSH 0x100
1000:8fab  8d86f0fc             LEA AX,[BP + 0xfcf0]
1000:8faf  16                   PUSH SS
1000:8fb0  50                   PUSH AX
1000:8fb1  6a19                 PUSH 0x19
1000:8fb3  ff368e07             PUSH word ptr [0x78e]
1000:8fb7  e8ee0c               CALL 0x1000:9ca8
1000:8fba  83c40a               ADD SP,0xa
1000:8fbd  ff36d603             PUSH word ptr [0x3d6]
1000:8fc1  8d86f0fd             LEA AX,[BP + 0xfdf0]
1000:8fc5  16                   PUSH SS
1000:8fc6  50                   PUSH AX
1000:8fc7  8d86f0fc             LEA AX,[BP + 0xfcf0]
1000:8fcb  16                   PUSH SS
1000:8fcc  50                   PUSH AX
1000:8fcd  6a02                 PUSH 0x2
1000:8fcf  9a08017010           CALLF 0x1070:0108
1000:8fd4  8bf0                 MOV SI,AX
1000:8fd6  83fe03               CMP SI,0x3
1000:8fd9  7509                 JNZ 0x1000:8fe4
1000:8fdb  b80100               MOV AX,0x1
1000:8fde  5e                   POP SI
1000:8fdf  c9                   LEAVE
1000:8fe0  c3                   RET
1000:8fe1  be0500               MOV SI,0x5
1000:8fe4  83fe05               CMP SI,0x5
1000:8fe7  7597                 JNZ 0x1000:8f80
1000:8fe9  ff76fa               PUSH word ptr [BP + -0x6]
1000:8fec  ff76f8               PUSH word ptr [BP + -0x8]
1000:8fef  6a00                 PUSH 0x0
1000:8ff1  6a01                 PUSH 0x1
1000:8ff3  6a00                 PUSH 0x0
1000:8ff5  6a00                 PUSH 0x0
1000:8ff7  ff362e07             PUSH word ptr [0x72e]
1000:8ffb  ff362c07             PUSH word ptr [0x72c]
1000:8fff  9a18aa0010           CALLF 0x1000:aa18
1000:9004  83c410               ADD SP,0x10
1000:9007  6a02                 PUSH 0x2
1000:9009  680010               PUSH 0x1000
1000:900c  6808b1               PUSH -0x4ef8
1000:900f  e84601               CALL 0x1000:9158
1000:9012  83c406               ADD SP,0x6
1000:9015  6a02                 PUSH 0x2
1000:9017  680010               PUSH 0x1000
1000:901a  683eb1               PUSH -0x4ec2
1000:901d  e83801               CALL 0x1000:9158
1000:9020  83c406               ADD SP,0x6
1000:9023  8d46f8               LEA AX,[BP + -0x8]
1000:9026  16                   PUSH SS
1000:9027  50                   PUSH AX
1000:9028  6a00                 PUSH 0x0
1000:902a  6a3f                 PUSH 0x3f
1000:902c  6a00                 PUSH 0x0
1000:902e  6a00                 PUSH 0x0
1000:9030  680010               PUSH 0x1000
1000:9033  6856b1               PUSH -0x4eaa
1000:9036  680080               PUSH -0x8000
1000:9039  6a02                 PUSH 0x2
1000:903b  6a00                 PUSH 0x0
1000:903d  56                   PUSH SI
1000:903e  6a00                 PUSH 0x0
1000:9040  6a09                 PUSH 0x9
1000:9042  ff362607             PUSH word ptr [0x726]
1000:9046  ff362407             PUSH word ptr [0x724]
1000:904a  9a18aa0010           CALLF 0x1000:aa18
1000:904f  83c420               ADD SP,0x20
1000:9052  0bd0                 OR DX,AX
1000:9054  7403                 JZ 0x1000:9059
1000:9056  e9fa00               JMP 0x1000:9153
1000:9059  6a00                 PUSH 0x0
1000:905b  6a00                 PUSH 0x0
1000:905d  6a00                 PUSH 0x0
1000:905f  6a00                 PUSH 0x0
1000:9061  6a00                 PUSH 0x0
1000:9063  6a00                 PUSH 0x0
1000:9065  6a00                 PUSH 0x0
1000:9067  6a00                 PUSH 0x0
1000:9069  8d46f4               LEA AX,[BP + -0xc]
1000:906c  16                   PUSH SS
1000:906d  50                   PUSH AX
1000:906e  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:9072  16                   PUSH SS
1000:9073  50                   PUSH AX
1000:9074  6a00                 PUSH 0x0
1000:9076  6a00                 PUSH 0x0
1000:9078  ff76fa               PUSH word ptr [BP + -0x6]
1000:907b  ff76f8               PUSH word ptr [BP + -0x8]
1000:907e  6a00                 PUSH 0x0
1000:9080  6a08                 PUSH 0x8
1000:9082  6a00                 PUSH 0x0
1000:9084  6a3f                 PUSH 0x3f
1000:9086  ff363607             PUSH word ptr [0x736]
1000:908a  ff363407             PUSH word ptr [0x734]
1000:908e  9a18aa0010           CALLF 0x1000:aa18
1000:9093  83c42c               ADD SP,0x2c
1000:9096  0bd0                 OR DX,AX
1000:9098  7503                 JNZ 0x1000:909d
1000:909a  e99800               JMP 0x1000:9135
1000:909d  c746f40001           MOV word ptr [BP + -0xc],0x100
1000:90a2  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:90a7  6a00                 PUSH 0x0
1000:90a9  6a00                 PUSH 0x0
1000:90ab  6a00                 PUSH 0x0
1000:90ad  6a00                 PUSH 0x0
1000:90af  6a00                 PUSH 0x0
1000:90b1  6a00                 PUSH 0x0
1000:90b3  6a00                 PUSH 0x0
1000:90b5  6a00                 PUSH 0x0
1000:90b7  8d46f4               LEA AX,[BP + -0xc]
1000:90ba  16                   PUSH SS
1000:90bb  50                   PUSH AX
1000:90bc  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:90c0  16                   PUSH SS
1000:90c1  50                   PUSH AX
1000:90c2  6a00                 PUSH 0x0
1000:90c4  6a00                 PUSH 0x0
1000:90c6  ff76fa               PUSH word ptr [BP + -0x6]
1000:90c9  ff76f8               PUSH word ptr [BP + -0x8]
1000:90cc  6a00                 PUSH 0x0
1000:90ce  6a08                 PUSH 0x8
1000:90d0  6a00                 PUSH 0x0
1000:90d2  6a3f                 PUSH 0x3f
1000:90d4  ff363e07             PUSH word ptr [0x73e]
1000:90d8  ff363c07             PUSH word ptr [0x73c]
1000:90dc  9a18aa0010           CALLF 0x1000:aa18
1000:90e1  83c42c               ADD SP,0x2c
1000:90e4  8946fc               MOV word ptr [BP + -0x4],AX
1000:90e7  8956fe               MOV word ptr [BP + -0x2],DX
1000:90ea  ff76fa               PUSH word ptr [BP + -0x6]
1000:90ed  ff76f8               PUSH word ptr [BP + -0x8]
1000:90f0  6a00                 PUSH 0x0
1000:90f2  6a01                 PUSH 0x1
1000:90f4  6a00                 PUSH 0x0
1000:90f6  6a00                 PUSH 0x0
1000:90f8  ff362e07             PUSH word ptr [0x72e]
1000:90fc  ff362c07             PUSH word ptr [0x72c]
1000:9100  9a18aa0010           CALLF 0x1000:aa18
1000:9105  83c410               ADD SP,0x10
1000:9108  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:910b  0b46fc               OR AX,word ptr [BP + -0x4]
1000:910e  7443                 JZ 0x1000:9153
1000:9110  680010               PUSH 0x1000
1000:9113  6856b1               PUSH -0x4eaa
1000:9116  680080               PUSH -0x8000
1000:9119  6a02                 PUSH 0x2
1000:911b  6a00                 PUSH 0x0
1000:911d  6a02                 PUSH 0x2
1000:911f  6a00                 PUSH 0x0
1000:9121  6a01                 PUSH 0x1
1000:9123  ff363207             PUSH word ptr [0x732]
1000:9127  ff363007             PUSH word ptr [0x730]
1000:912b  9a18aa0010           CALLF 0x1000:aa18
1000:9130  83c414               ADD SP,0x14
1000:9133  eb1e                 JMP 0x1000:9153
1000:9135  ff76fa               PUSH word ptr [BP + -0x6]
1000:9138  ff76f8               PUSH word ptr [BP + -0x8]
1000:913b  6a00                 PUSH 0x0
1000:913d  6a01                 PUSH 0x1
1000:913f  6a00                 PUSH 0x0
1000:9141  6a00                 PUSH 0x0
1000:9143  ff362e07             PUSH word ptr [0x72e]
1000:9147  ff362c07             PUSH word ptr [0x72c]
1000:914b  9a18aa0010           CALLF 0x1000:aa18
1000:9150  83c410               ADD SP,0x10
1000:9153  33c0                 XOR AX,AX
1000:9155  5e                   POP SI
1000:9156  c9                   LEAVE
1000:9157  c3                   RET

; ==== FUNCTION FUN_1000_9158 entry=1000:9158 sig=undefined __cdecl16near FUN_1000_9158(void)
1000:9158  c8920100             ENTER 0x192,0x0
1000:915c  57                   PUSH DI
1000:915d  56                   PUSH SI
1000:915e  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:9163  8b7604               MOV SI,word ptr [BP + 0x4]
1000:9166  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:9169  e96401               JMP 0x1000:92d0
1000:916c  8d866efe             LEA AX,[BP + 0xfe6e]
1000:9170  16                   PUSH SS
1000:9171  50                   PUSH AX
1000:9172  ff7606               PUSH word ptr [BP + 0x6]
1000:9175  56                   PUSH SI
1000:9176  9a6c007010           CALLF 0x1070:006c
1000:917b  8d866efe             LEA AX,[BP + 0xfe6e]
1000:917f  16                   PUSH SS
1000:9180  50                   PUSH AX
1000:9181  680010               PUSH 0x1000
1000:9184  682cad               PUSH -0x52d4
1000:9187  9a70007010           CALLF 0x1070:0070
1000:918c  ff7606               PUSH word ptr [BP + 0x6]
1000:918f  56                   PUSH SI
1000:9190  9a74007010           CALLF 0x1070:0074
1000:9195  8d8e6ffe             LEA CX,[BP + 0xfe6f]
1000:9199  03c1                 ADD AX,CX
1000:919b  8946f8               MOV word ptr [BP + -0x8],AX
1000:919e  8c56fa               MOV word ptr [BP + -0x6],SS
1000:91a1  833ed00300           CMP word ptr [0x3d0],0x0
1000:91a6  7503                 JNZ 0x1000:91ab
1000:91a8  e9c200               JMP 0x1000:926d
1000:91ab  8d46f2               LEA AX,[BP + -0xe]
1000:91ae  16                   PUSH SS
1000:91af  50                   PUSH AX
1000:91b0  6a00                 PUSH 0x0
1000:91b2  6a3f                 PUSH 0x3f
1000:91b4  6a00                 PUSH 0x0
1000:91b6  6a00                 PUSH 0x0
1000:91b8  ff7606               PUSH word ptr [BP + 0x6]
1000:91bb  56                   PUSH SI
1000:91bc  8bdf                 MOV BX,DI
1000:91be  c1e302               SHL BX,0x2
1000:91c1  ffb77200             PUSH word ptr [BX + 0x72]
1000:91c5  ffb77000             PUSH word ptr [BX + 0x70]
1000:91c9  6a00                 PUSH 0x0
1000:91cb  6a05                 PUSH 0x5
1000:91cd  6a00                 PUSH 0x0
1000:91cf  6a09                 PUSH 0x9
1000:91d1  ff362607             PUSH word ptr [0x726]
1000:91d5  ff362407             PUSH word ptr [0x724]
1000:91d9  9a18aa0010           CALLF 0x1000:aa18
1000:91de  83c420               ADD SP,0x20
1000:91e1  0bd0                 OR DX,AX
1000:91e3  7403                 JZ 0x1000:91e8
1000:91e5  e9e100               JMP 0x1000:92c9
1000:91e8  c746ee0001           MOV word ptr [BP + -0x12],0x100
1000:91ed  c746f00000           MOV word ptr [BP + -0x10],0x0
1000:91f2  6a00                 PUSH 0x0
1000:91f4  6a00                 PUSH 0x0
1000:91f6  6a00                 PUSH 0x0
1000:91f8  6a00                 PUSH 0x0
1000:91fa  6a00                 PUSH 0x0
1000:91fc  6a00                 PUSH 0x0
1000:91fe  6a00                 PUSH 0x0
1000:9200  6a00                 PUSH 0x0
1000:9202  8d46ee               LEA AX,[BP + -0x12]
1000:9205  16                   PUSH SS
1000:9206  50                   PUSH AX
1000:9207  ff76fa               PUSH word ptr [BP + -0x6]
1000:920a  ff76f8               PUSH word ptr [BP + -0x8]
1000:920d  6a00                 PUSH 0x0
1000:920f  6a00                 PUSH 0x0
1000:9211  ff76f4               PUSH word ptr [BP + -0xc]
1000:9214  ff76f2               PUSH word ptr [BP + -0xe]
1000:9217  6a00                 PUSH 0x0
1000:9219  6a08                 PUSH 0x8
1000:921b  6a00                 PUSH 0x0
1000:921d  6a3f                 PUSH 0x3f
1000:921f  ff363e07             PUSH word ptr [0x73e]
1000:9223  ff363c07             PUSH word ptr [0x73c]
1000:9227  9a18aa0010           CALLF 0x1000:aa18
1000:922c  83c42c               ADD SP,0x2c
1000:922f  8946fc               MOV word ptr [BP + -0x4],AX
1000:9232  8956fe               MOV word ptr [BP + -0x2],DX
1000:9235  ff76f4               PUSH word ptr [BP + -0xc]
1000:9238  ff76f2               PUSH word ptr [BP + -0xe]
1000:923b  6a00                 PUSH 0x0
1000:923d  6a01                 PUSH 0x1
1000:923f  6a00                 PUSH 0x0
1000:9241  6a00                 PUSH 0x0
1000:9243  ff362e07             PUSH word ptr [0x72e]
1000:9247  ff362c07             PUSH word ptr [0x72c]
1000:924b  9a18aa0010           CALLF 0x1000:aa18
1000:9250  83c410               ADD SP,0x10
1000:9253  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:9256  0b46fc               OR AX,word ptr [BP + -0x4]
1000:9259  756e                 JNZ 0x1000:92c9
1000:925b  57                   PUSH DI
1000:925c  8d866efe             LEA AX,[BP + 0xfe6e]
1000:9260  16                   PUSH SS
1000:9261  50                   PUSH AX
1000:9262  e8f3fe               CALL 0x1000:9158
1000:9265  83c406               ADD SP,0x6
1000:9268  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:926b  eb5f                 JMP 0x1000:92cc
1000:926d  6a00                 PUSH 0x0
1000:926f  6a01                 PUSH 0x1
1000:9271  ff7606               PUSH word ptr [BP + 0x6]
1000:9274  56                   PUSH SI
1000:9275  8d46f2               LEA AX,[BP + -0xe]
1000:9278  16                   PUSH SS
1000:9279  50                   PUSH AX
1000:927a  9a04027010           CALLF 0x1070:0204
1000:927f  0bd0                 OR DX,AX
1000:9281  7546                 JNZ 0x1000:92c9
1000:9283  ff76f4               PUSH word ptr [BP + -0xc]
1000:9286  ff76f2               PUSH word ptr [BP + -0xe]
1000:9289  6a00                 PUSH 0x0
1000:928b  6a00                 PUSH 0x0
1000:928d  ff76fa               PUSH word ptr [BP + -0x6]
1000:9290  ff76f8               PUSH word ptr [BP + -0x8]
1000:9293  6a00                 PUSH 0x0
1000:9295  680001               PUSH 0x100
1000:9298  9a10027010           CALLF 0x1070:0210
1000:929d  8946fc               MOV word ptr [BP + -0x4],AX
1000:92a0  8956fe               MOV word ptr [BP + -0x2],DX
1000:92a3  ff76f4               PUSH word ptr [BP + -0xc]
1000:92a6  ff76f2               PUSH word ptr [BP + -0xe]
1000:92a9  6a00                 PUSH 0x0
1000:92ab  6a01                 PUSH 0x1
1000:92ad  6a00                 PUSH 0x0
1000:92af  6a00                 PUSH 0x0
1000:92b1  ff362e07             PUSH word ptr [0x72e]
1000:92b5  ff362c07             PUSH word ptr [0x72c]
1000:92b9  9a18aa0010           CALLF 0x1000:aa18
1000:92be  83c410               ADD SP,0x10
1000:92c1  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:92c4  0b46fc               OR AX,word ptr [BP + -0x4]
1000:92c7  7492                 JZ 0x1000:925b
1000:92c9  ba0008               MOV DX,0x800
1000:92cc  42                   INC DX
1000:92cd  8956f6               MOV word ptr [BP + -0xa],DX
1000:92d0  817ef60008           CMP word ptr [BP + -0xa],0x800
1000:92d5  7d03                 JGE 0x1000:92da
1000:92d7  e992fe               JMP 0x1000:916c
1000:92da  833ed00300           CMP word ptr [0x3d0],0x0
1000:92df  7429                 JZ 0x1000:930a
1000:92e1  ff7606               PUSH word ptr [BP + 0x6]
1000:92e4  56                   PUSH SI
1000:92e5  c1e702               SHL DI,0x2
1000:92e8  ffb57200             PUSH word ptr [DI + 0x72]
1000:92ec  ffb57000             PUSH word ptr [DI + 0x70]
1000:92f0  6a00                 PUSH 0x0
1000:92f2  6a02                 PUSH 0x2
1000:92f4  6a00                 PUSH 0x0
1000:92f6  6a01                 PUSH 0x1
1000:92f8  ff363207             PUSH word ptr [0x732]
1000:92fc  ff363007             PUSH word ptr [0x730]
1000:9300  9a18aa0010           CALLF 0x1000:aa18
1000:9305  83c414               ADD SP,0x14
1000:9308  eb0d                 JMP 0x1000:9317
1000:930a  6a00                 PUSH 0x0
1000:930c  6a01                 PUSH 0x1
1000:930e  ff7606               PUSH word ptr [BP + 0x6]
1000:9311  56                   PUSH SI
1000:9312  9a08027010           CALLF 0x1070:0208
1000:9317  5e                   POP SI
1000:9318  5f                   POP DI
1000:9319  c9                   LEAVE
1000:931a  c3                   RET
; undefined 1 bytes at 1000:931b

; ==== FUNCTION FUN_1000_931c entry=1000:931c sig=undefined __cdecl16near FUN_1000_931c(void)
1000:931c  c8940000             ENTER 0x94,0x0
1000:9320  57                   PUSH DI
1000:9321  56                   PUSH SI
1000:9322  9a04007010           CALLF 0x1070:0004
1000:9327  8946fc               MOV word ptr [BP + -0x4],AX
1000:932a  8956fe               MOV word ptr [BP + -0x2],DX
1000:932d  3c03                 CMP AL,0x3
1000:932f  7706                 JA 0x1000:9337
1000:9331  807efd5f             CMP byte ptr [BP + -0x3],0x5f
1000:9335  7206                 JC 0x1000:933d
1000:9337  c706d0030200         MOV word ptr [0x3d0],0x2
1000:933d  9aa8007010           CALLF 0x1070:00a8
1000:9342  f6c440               TEST AH,0x40
1000:9345  750a                 JNZ 0x1000:9351
1000:9347  833ed00302           CMP word ptr [0x3d0],0x2
1000:934c  7403                 JZ 0x1000:9351
1000:934e  e98f01               JMP 0x1000:94e0
1000:9351  680010               PUSH 0x1000
1000:9354  686cb1               PUSH -0x4e94
1000:9357  9a2c007010           CALLF 0x1070:002c
1000:935c  8bf0                 MOV SI,AX
1000:935e  50                   PUSH AX
1000:935f  680010               PUSH 0x1000
1000:9362  6874b1               PUSH -0x4e8c
1000:9365  9a38007010           CALLF 0x1070:0038
1000:936a  a3a207               MOV [0x7a2],AX
1000:936d  8916a407             MOV word ptr [0x7a4],DX
1000:9371  56                   PUSH SI
1000:9372  680010               PUSH 0x1000
1000:9375  6886b1               PUSH -0x4e7a
1000:9378  9a38007010           CALLF 0x1070:0038
1000:937d  a3c003               MOV [0x3c0],AX
1000:9380  8916c203             MOV word ptr [0x3c2],DX
1000:9384  56                   PUSH SI
1000:9385  680010               PUSH 0x1000
1000:9388  6896b1               PUSH -0x4e6a
1000:938b  9a38007010           CALLF 0x1070:0038
1000:9390  a39407               MOV [0x794],AX
1000:9393  89169607             MOV word ptr [0x796],DX
1000:9397  56                   PUSH SI
1000:9398  680010               PUSH 0x1000
1000:939b  68a8b1               PUSH -0x4e58
1000:939e  9a38007010           CALLF 0x1070:0038
1000:93a3  a36807               MOV [0x768],AX
1000:93a6  89166a07             MOV word ptr [0x76a],DX
1000:93aa  a1a407               MOV AX,[0x7a4]
1000:93ad  0b06a207             OR AX,word ptr [0x7a2]
1000:93b1  745d                 JZ 0x1000:9410
1000:93b3  a1c203               MOV AX,[0x3c2]
1000:93b6  0b06c003             OR AX,word ptr [0x3c0]
1000:93ba  7454                 JZ 0x1000:9410
1000:93bc  a19607               MOV AX,[0x796]
1000:93bf  0b069407             OR AX,word ptr [0x794]
1000:93c3  744b                 JZ 0x1000:9410
1000:93c5  8bc2                 MOV AX,DX
1000:93c7  0b066807             OR AX,word ptr [0x768]
1000:93cb  7443                 JZ 0x1000:9410
1000:93cd  680010               PUSH 0x1000
1000:93d0  68b4b1               PUSH -0x4e4c
1000:93d3  6a00                 PUSH 0x0
1000:93d5  6a00                 PUSH 0x0
1000:93d7  6a00                 PUSH 0x0
1000:93d9  6a00                 PUSH 0x0
1000:93db  ff1ea207             CALLF [0x7a2]
1000:93df  a3ae06               MOV [0x6ae],AX
1000:93e2  8916b006             MOV word ptr [0x6b0],DX
1000:93e6  680010               PUSH 0x1000
1000:93e9  68c2b1               PUSH -0x4e3e
1000:93ec  6a00                 PUSH 0x0
1000:93ee  6a00                 PUSH 0x0
1000:93f0  6a00                 PUSH 0x0
1000:93f2  6a00                 PUSH 0x0
1000:93f4  ff1ea207             CALLF [0x7a2]
1000:93f8  a3ee06               MOV [0x6ee],AX
1000:93fb  8916f006             MOV word ptr [0x6f0],DX
1000:93ff  a1b006               MOV AX,[0x6b0]
1000:9402  0b06ae06             OR AX,word ptr [0x6ae]
1000:9406  7408                 JZ 0x1000:9410
1000:9408  8bc2                 MOV AX,DX
1000:940a  0b06ee06             OR AX,word ptr [0x6ee]
1000:940e  7503                 JNZ 0x1000:9413
1000:9410  e9cd00               JMP 0x1000:94e0
1000:9413  33f6                 XOR SI,SI
1000:9415  83fe0b               CMP SI,0xb
1000:9418  7c09                 JL 0x1000:9423
1000:941a  a1ee06               MOV AX,[0x6ee]
1000:941d  8b16f006             MOV DX,word ptr [0x6f0]
1000:9421  eb07                 JMP 0x1000:942a
1000:9423  a1ae06               MOV AX,[0x6ae]
1000:9426  8b16b006             MOV DX,word ptr [0x6b0]
1000:942a  8946fc               MOV word ptr [BP + -0x4],AX
1000:942d  8956fe               MOV word ptr [BP + -0x2],DX
1000:9430  52                   PUSH DX
1000:9431  50                   PUSH AX
1000:9432  8bde                 MOV BX,SI
1000:9434  c1e302               SHL BX,0x2
1000:9437  ffb71200             PUSH word ptr [BX + 0x12]
1000:943b  ffb71000             PUSH word ptr [BX + 0x10]
1000:943f  8bfb                 MOV DI,BX
1000:9441  ff1e9407             CALLF [0x794]
1000:9445  8985f806             MOV word ptr [DI + 0x6f8],AX
1000:9449  8995fa06             MOV word ptr [DI + 0x6fa],DX
1000:944d  8bc2                 MOV AX,DX
1000:944f  0b85f806             OR AX,word ptr [DI + 0x6f8]
1000:9453  7503                 JNZ 0x1000:9458
1000:9455  e98800               JMP 0x1000:94e0
1000:9458  46                   INC SI
1000:9459  83fe18               CMP SI,0x18
1000:945c  7cb7                 JL 0x1000:9415
1000:945e  833ed00302           CMP word ptr [0x3d0],0x2
1000:9463  743e                 JZ 0x1000:94a3
1000:9465  c706d0030100         MOV word ptr [0x3d0],0x1
1000:946b  c7866cff9400         MOV word ptr [BP + 0xff6c],0x94
1000:9471  c7866eff0000         MOV word ptr [BP + 0xff6e],0x0
1000:9477  8d866cff             LEA AX,[BP + 0xff6c]
1000:947b  16                   PUSH SS
1000:947c  50                   PUSH AX
1000:947d  6a00                 PUSH 0x0
1000:947f  6a01                 PUSH 0x1
1000:9481  6a00                 PUSH 0x0
1000:9483  6a01                 PUSH 0x1
1000:9485  ff361607             PUSH word ptr [0x716]
1000:9489  ff361407             PUSH word ptr [0x714]
1000:948d  9a18aa0010           CALLF 0x1000:aa18
1000:9492  83c410               ADD SP,0x10
1000:9495  83be72ff00           CMP word ptr [BP + 0xff72],0x0
1000:949a  7507                 JNZ 0x1000:94a3
1000:949c  83be70ff04           CMP word ptr [BP + 0xff70],0x4
1000:94a1  7206                 JC 0x1000:94a9
1000:94a3  c706f4030100         MOV word ptr [0x3f4],0x1
1000:94a9  680010               PUSH 0x1000
1000:94ac  68d0b1               PUSH -0x4e30
1000:94af  6a00                 PUSH 0x0
1000:94b1  6a00                 PUSH 0x0
1000:94b3  6a00                 PUSH 0x0
1000:94b5  6a00                 PUSH 0x0
1000:94b7  ff1ea207             CALLF [0x7a2]
1000:94bb  a37807               MOV [0x778],AX
1000:94be  89167a07             MOV word ptr [0x77a],DX
1000:94c2  8bc2                 MOV AX,DX
1000:94c4  0b067807             OR AX,word ptr [0x778]
1000:94c8  7416                 JZ 0x1000:94e0
1000:94ca  52                   PUSH DX
1000:94cb  ff367807             PUSH word ptr [0x778]
1000:94cf  680010               PUSH 0x1000
1000:94d2  68dcb1               PUSH -0x4e24
1000:94d5  ff1e9407             CALLF [0x794]
1000:94d9  a3c403               MOV [0x3c4],AX
1000:94dc  8916c603             MOV word ptr [0x3c6],DX
1000:94e0  5e                   POP SI
1000:94e1  5f                   POP DI
1000:94e2  c9                   LEAVE
1000:94e3  c3                   RET

; ==== FUNCTION FUN_1000_94e4 entry=1000:94e4 sig=undefined __cdecl16near FUN_1000_94e4(void)
1000:94e4  c8020100             ENTER 0x102,0x0
1000:94e8  56                   PUSH SI
1000:94e9  6a00                 PUSH 0x0
1000:94eb  ff7606               PUSH word ptr [BP + 0x6]
1000:94ee  ff7604               PUSH word ptr [BP + 0x4]
1000:94f1  e86001               CALL 0x1000:9654
1000:94f4  83c406               ADD SP,0x6
1000:94f7  a1d003               MOV AX,[0x3d0]
1000:94fa  0bc0                 OR AX,AX
1000:94fc  740d                 JZ 0x1000:950b
1000:94fe  48                   DEC AX
1000:94ff  7c05                 JL 0x1000:9506
1000:9501  7003                 JO 0x1000:9506
1000:9503  48                   DEC AX
1000:9504  7e26                 JLE 0x1000:952c
1000:9506  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:9509  eb4a                 JMP 0x1000:9555
1000:950b  ff7606               PUSH word ptr [BP + 0x6]
1000:950e  ff7604               PUSH word ptr [BP + 0x4]
1000:9511  8d86fefe             LEA AX,[BP + 0xfefe]
1000:9515  16                   PUSH SS
1000:9516  50                   PUSH AX
1000:9517  9ad4017010           CALLF 0x1070:01d4
1000:951c  8d86fefe             LEA AX,[BP + 0xfefe]
1000:9520  16                   PUSH SS
1000:9521  50                   PUSH AX
1000:9522  e83d7c               CALL 0x1000:1162
1000:9525  83c404               ADD SP,0x4
1000:9528  8bf0                 MOV SI,AX
1000:952a  eb29                 JMP 0x1000:9555
1000:952c  ff7606               PUSH word ptr [BP + 0x6]
1000:952f  ff7604               PUSH word ptr [BP + 0x4]
1000:9532  6a00                 PUSH 0x0
1000:9534  6a01                 PUSH 0x1
1000:9536  6a00                 PUSH 0x0
1000:9538  6a01                 PUSH 0x1
1000:953a  ff36fa06             PUSH word ptr [0x6fa]
1000:953e  ff36f806             PUSH word ptr [0x6f8]
1000:9542  9a18aa0010           CALLF 0x1000:aa18
1000:9547  83c410               ADD SP,0x10
1000:954a  0bd0                 OR DX,AX
1000:954c  7505                 JNZ 0x1000:9553
1000:954e  be0100               MOV SI,0x1
1000:9551  eb02                 JMP 0x1000:9555
1000:9553  33f6                 XOR SI,SI
1000:9555  833ef40300           CMP word ptr [0x3f4],0x0
1000:955a  7431                 JZ 0x1000:958d
1000:955c  0bf6                 OR SI,SI
1000:955e  752d                 JNZ 0x1000:958d
1000:9560  a1c603               MOV AX,[0x3c6]
1000:9563  0b06c403             OR AX,word ptr [0x3c4]
1000:9567  7424                 JZ 0x1000:958d
1000:9569  56                   PUSH SI
1000:956a  56                   PUSH SI
1000:956b  ff7606               PUSH word ptr [BP + 0x6]
1000:956e  ff7604               PUSH word ptr [BP + 0x4]
1000:9571  56                   PUSH SI
1000:9572  6a01                 PUSH 0x1
1000:9574  56                   PUSH SI
1000:9575  6a10                 PUSH 0x10
1000:9577  56                   PUSH SI
1000:9578  6a04                 PUSH 0x4
1000:957a  56                   PUSH SI
1000:957b  6a03                 PUSH 0x3
1000:957d  ff36c603             PUSH word ptr [0x3c6]
1000:9581  ff36c403             PUSH word ptr [0x3c4]
1000:9585  9a18aa0010           CALLF 0x1000:aa18
1000:958a  83c41c               ADD SP,0x1c
1000:958d  8bc6                 MOV AX,SI
1000:958f  5e                   POP SI
1000:9590  c9                   LEAVE
1000:9591  c3                   RET

; ==== FUNCTION FUN_1000_9592 entry=1000:9592 sig=undefined __cdecl16near FUN_1000_9592(void)
1000:9592  c88e0100             ENTER 0x18e,0x0
1000:9596  56                   PUSH SI
1000:9597  8b4604               MOV AX,word ptr [BP + 0x4]
1000:959a  8b5606               MOV DX,word ptr [BP + 0x6]
1000:959d  8946fa               MOV word ptr [BP + -0x6],AX
1000:95a0  8956fc               MOV word ptr [BP + -0x4],DX
1000:95a3  a1d003               MOV AX,[0x3d0]
1000:95a6  0bc0                 OR AX,AX
1000:95a8  7453                 JZ 0x1000:95fd
1000:95aa  48                   DEC AX
1000:95ab  7408                 JZ 0x1000:95b5
1000:95ad  48                   DEC AX
1000:95ae  742a                 JZ 0x1000:95da
1000:95b0  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:95b3  eb61                 JMP 0x1000:9616
1000:95b5  52                   PUSH DX
1000:95b6  ff7604               PUSH word ptr [BP + 0x4]
1000:95b9  6a00                 PUSH 0x0
1000:95bb  6a01                 PUSH 0x1
1000:95bd  6a00                 PUSH 0x0
1000:95bf  6a01                 PUSH 0x1
1000:95c1  ff36fe06             PUSH word ptr [0x6fe]
1000:95c5  ff36fc06             PUSH word ptr [0x6fc]
1000:95c9  9a18aa0010           CALLF 0x1000:aa18
1000:95ce  83c410               ADD SP,0x10
1000:95d1  0bd0                 OR DX,AX
1000:95d3  753f                 JNZ 0x1000:9614
1000:95d5  be0100               MOV SI,0x1
1000:95d8  eb3c                 JMP 0x1000:9616
1000:95da  8d8672fe             LEA AX,[BP + 0xfe72]
1000:95de  8946fa               MOV word ptr [BP + -0x6],AX
1000:95e1  8c56fc               MOV word ptr [BP + -0x4],SS
1000:95e4  16                   PUSH SS
1000:95e5  50                   PUSH AX
1000:95e6  52                   PUSH DX
1000:95e7  ff7604               PUSH word ptr [BP + 0x4]
1000:95ea  9a6c007010           CALLF 0x1070:006c
1000:95ef  6a00                 PUSH 0x0
1000:95f1  8d8672fe             LEA AX,[BP + 0xfe72]
1000:95f5  16                   PUSH SS
1000:95f6  50                   PUSH AX
1000:95f7  e8aa02               CALL 0x1000:98a4
1000:95fa  83c406               ADD SP,0x6
1000:95fd  ff76fc               PUSH word ptr [BP + -0x4]
1000:9600  ff76fa               PUSH word ptr [BP + -0x6]
1000:9603  8d8672ff             LEA AX,[BP + 0xff72]
1000:9607  16                   PUSH SS
1000:9608  50                   PUSH AX
1000:9609  680002               PUSH 0x200
1000:960c  9a50007010           CALLF 0x1070:0050
1000:9611  40                   INC AX
1000:9612  74c1                 JZ 0x1000:95d5
1000:9614  33f6                 XOR SI,SI
1000:9616  833ef40300           CMP word ptr [0x3f4],0x0
1000:961b  7431                 JZ 0x1000:964e
1000:961d  0bf6                 OR SI,SI
1000:961f  752d                 JNZ 0x1000:964e
1000:9621  a1c603               MOV AX,[0x3c6]
1000:9624  0b06c403             OR AX,word ptr [0x3c4]
1000:9628  7424                 JZ 0x1000:964e
1000:962a  56                   PUSH SI
1000:962b  56                   PUSH SI
1000:962c  ff7606               PUSH word ptr [BP + 0x6]
1000:962f  ff7604               PUSH word ptr [BP + 0x4]
1000:9632  56                   PUSH SI
1000:9633  6a01                 PUSH 0x1
1000:9635  56                   PUSH SI
1000:9636  6a04                 PUSH 0x4
1000:9638  56                   PUSH SI
1000:9639  6a04                 PUSH 0x4
1000:963b  56                   PUSH SI
1000:963c  6a03                 PUSH 0x3
1000:963e  ff36c603             PUSH word ptr [0x3c6]
1000:9642  ff36c403             PUSH word ptr [0x3c4]
1000:9646  9a18aa0010           CALLF 0x1000:aa18
1000:964b  83c41c               ADD SP,0x1c
1000:964e  8bc6                 MOV AX,SI
1000:9650  5e                   POP SI
1000:9651  c9                   LEAVE
1000:9652  c3                   RET
; undefined 1 bytes at 1000:9653

; ==== FUNCTION FUN_1000_9654 entry=1000:9654 sig=undefined __cdecl16near FUN_1000_9654(void)
1000:9654  c8000100             ENTER 0x100,0x0
1000:9658  a1d003               MOV AX,[0x3d0]
1000:965b  0bc0                 OR AX,AX
1000:965d  740a                 JZ 0x1000:9669
1000:965f  48                   DEC AX
1000:9660  7c5f                 JL 0x1000:96c1
1000:9662  705d                 JO 0x1000:96c1
1000:9664  48                   DEC AX
1000:9665  7e24                 JLE 0x1000:968b
1000:9667  c9                   LEAVE
1000:9668  c3                   RET
1000:9669  ff7606               PUSH word ptr [BP + 0x6]
1000:966c  ff7604               PUSH word ptr [BP + 0x4]
1000:966f  8d8600ff             LEA AX,[BP + 0xff00]
1000:9673  16                   PUSH SS
1000:9674  50                   PUSH AX
1000:9675  9ad4017010           CALLF 0x1070:01d4
1000:967a  ff7608               PUSH word ptr [BP + 0x8]
1000:967d  8d8600ff             LEA AX,[BP + 0xff00]
1000:9681  16                   PUSH SS
1000:9682  50                   PUSH AX
1000:9683  e86a7d               CALL 0x1000:13f0
1000:9686  83c406               ADD SP,0x6
1000:9689  c9                   LEAVE
1000:968a  c3                   RET
1000:968b  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:968e  0bc9                 OR CX,CX
1000:9690  7503                 JNZ 0x1000:9695
1000:9692  b98000               MOV CX,0x80
1000:9695  6a00                 PUSH 0x0
1000:9697  51                   PUSH CX
1000:9698  ff7606               PUSH word ptr [BP + 0x6]
1000:969b  ff7604               PUSH word ptr [BP + 0x4]
1000:969e  6a00                 PUSH 0x0
1000:96a0  6a02                 PUSH 0x2
1000:96a2  6a00                 PUSH 0x0
1000:96a4  6a02                 PUSH 0x2
1000:96a6  ff360207             PUSH word ptr [0x702]
1000:96aa  ff360007             PUSH word ptr [0x700]
1000:96ae  9a18aa0010           CALLF 0x1000:aa18
1000:96b3  83c414               ADD SP,0x14
1000:96b6  0bd0                 OR DX,AX
1000:96b8  7505                 JNZ 0x1000:96bf
1000:96ba  b80100               MOV AX,0x1
1000:96bd  c9                   LEAVE
1000:96be  c3                   RET
1000:96bf  33c0                 XOR AX,AX
1000:96c1  c9                   LEAVE
1000:96c2  c3                   RET
; undefined 1 bytes at 1000:96c3

; ==== FUNCTION FUN_1000_96c4 entry=1000:96c4 sig=undefined __cdecl16near FUN_1000_96c4(void)
1000:96c4  c8060100             ENTER 0x106,0x0
1000:96c8  57                   PUSH DI
1000:96c9  56                   PUSH SI
1000:96ca  a1d003               MOV AX,[0x3d0]
1000:96cd  0bc0                 OR AX,AX
1000:96cf  740e                 JZ 0x1000:96df
1000:96d1  48                   DEC AX
1000:96d2  7c05                 JL 0x1000:96d9
1000:96d4  7003                 JO 0x1000:96d9
1000:96d6  48                   DEC AX
1000:96d7  7e5a                 JLE 0x1000:9733
1000:96d9  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:96dc  e9c000               JMP 0x1000:979f
1000:96df  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:96e2  ff7606               PUSH word ptr [BP + 0x6]
1000:96e5  ff7604               PUSH word ptr [BP + 0x4]
1000:96e8  8d86fefe             LEA AX,[BP + 0xfefe]
1000:96ec  16                   PUSH SS
1000:96ed  50                   PUSH AX
1000:96ee  9ad4017010           CALLF 0x1070:01d4
1000:96f3  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:96f6  89befafe             MOV word ptr [BP + 0xfefa],DI
1000:96fa  898efcfe             MOV word ptr [BP + 0xfefc],CX
1000:96fe  81c70201             ADD DI,0x102
1000:9702  51                   PUSH CX
1000:9703  57                   PUSH DI
1000:9704  ff7608               PUSH word ptr [BP + 0x8]
1000:9707  8d86fefe             LEA AX,[BP + 0xfefe]
1000:970b  16                   PUSH SS
1000:970c  50                   PUSH AX
1000:970d  e8417c               CALL 0x1000:1351
1000:9710  83c40a               ADD SP,0xa
1000:9713  8bf0                 MOV SI,AX
1000:9715  c49efafe             LES BX,[BP + 0xfefa]
1000:9719  268a871701           MOV AL,byte ptr ES:[BX + 0x117]
1000:971e  98                   CBW
1000:971f  2689870001           MOV word ptr ES:[BX + 0x100],AX
1000:9724  8d872001             LEA AX,[BX + 0x120]
1000:9728  06                   PUSH ES
1000:9729  50                   PUSH AX
1000:972a  06                   PUSH ES
1000:972b  53                   PUSH BX
1000:972c  9ad8017010           CALLF 0x1070:01d8
1000:9731  eb6c                 JMP 0x1000:979f
1000:9733  8b760a               MOV SI,word ptr [BP + 0xa]
1000:9736  8bc6                 MOV AX,SI
1000:9738  8b560c               MOV DX,word ptr [BP + 0xc]
1000:973b  053201               ADD AX,0x132
1000:973e  52                   PUSH DX
1000:973f  50                   PUSH AX
1000:9740  ff7606               PUSH word ptr [BP + 0x6]
1000:9743  ff7604               PUSH word ptr [BP + 0x4]
1000:9746  6a00                 PUSH 0x0
1000:9748  6a02                 PUSH 0x2
1000:974a  6a00                 PUSH 0x0
1000:974c  6a03                 PUSH 0x3
1000:974e  ff360607             PUSH word ptr [0x706]
1000:9752  ff360407             PUSH word ptr [0x704]
1000:9756  9a18aa0010           CALLF 0x1000:aa18
1000:975b  83c414               ADD SP,0x14
1000:975e  8e460c               MOV ES,word ptr [BP + 0xc]
1000:9761  2689842e01           MOV word ptr ES:[SI + 0x12e],AX
1000:9766  2689943001           MOV word ptr ES:[SI + 0x130],DX
1000:976b  2683bc2e01ff         CMP word ptr ES:[SI + 0x12e],-0x1
1000:9771  750a                 JNZ 0x1000:977d
1000:9773  83faff               CMP DX,-0x1
1000:9776  7505                 JNZ 0x1000:977d
1000:9778  b80100               MOV AX,0x1
1000:977b  eb24                 JMP 0x1000:97a1
1000:977d  8b460c               MOV AX,word ptr [BP + 0xc]
1000:9780  50                   PUSH AX
1000:9781  56                   PUSH SI
1000:9782  8d8c5e01             LEA CX,[SI + 0x15e]
1000:9786  50                   PUSH AX
1000:9787  51                   PUSH CX
1000:9788  8bf8                 MOV DI,AX
1000:978a  9a6c007010           CALLF 0x1070:006c
1000:978f  8ec7                 MOV DI,ES
1000:9791  268b843201           MOV AX,word ptr ES:[SI + 0x132]
1000:9796  2689840001           MOV word ptr ES:[SI + 0x100],AX
1000:979b  33c0                 XOR AX,AX
1000:979d  eb02                 JMP 0x1000:97a1
1000:979f  8bc6                 MOV AX,SI
1000:97a1  5e                   POP SI
1000:97a2  5f                   POP DI
1000:97a3  c9                   LEAVE
1000:97a4  c3                   RET
; undefined 1 bytes at 1000:97a5

; ==== FUNCTION FUN_1000_97a6 entry=1000:97a6 sig=undefined __cdecl16near FUN_1000_97a6(void)
1000:97a6  c8060000             ENTER 0x6,0x0
1000:97aa  57                   PUSH DI
1000:97ab  56                   PUSH SI
1000:97ac  a1d003               MOV AX,[0x3d0]
1000:97af  0bc0                 OR AX,AX
1000:97b1  740e                 JZ 0x1000:97c1
1000:97b3  48                   DEC AX
1000:97b4  7c05                 JL 0x1000:97bb
1000:97b6  7003                 JO 0x1000:97bb
1000:97b8  48                   DEC AX
1000:97b9  7e3d                 JLE 0x1000:97f8
1000:97bb  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:97be  e99300               JMP 0x1000:9854
1000:97c1  8b7604               MOV SI,word ptr [BP + 0x4]
1000:97c4  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:97c7  8976fa               MOV word ptr [BP + -0x6],SI
1000:97ca  894efc               MOV word ptr [BP + -0x4],CX
1000:97cd  81c60201             ADD SI,0x102
1000:97d1  51                   PUSH CX
1000:97d2  56                   PUSH SI
1000:97d3  e8707b               CALL 0x1000:1346
1000:97d6  83c404               ADD SP,0x4
1000:97d9  8bf8                 MOV DI,AX
1000:97db  c45efa               LES BX,[BP + -0x6]
1000:97de  268a871701           MOV AL,byte ptr ES:[BX + 0x117]
1000:97e3  98                   CBW
1000:97e4  2689870001           MOV word ptr ES:[BX + 0x100],AX
1000:97e9  8d872001             LEA AX,[BX + 0x120]
1000:97ed  06                   PUSH ES
1000:97ee  50                   PUSH AX
1000:97ef  06                   PUSH ES
1000:97f0  53                   PUSH BX
1000:97f1  9ad8017010           CALLF 0x1070:01d8
1000:97f6  eb5c                 JMP 0x1000:9854
1000:97f8  8b7604               MOV SI,word ptr [BP + 0x4]
1000:97fb  8bc6                 MOV AX,SI
1000:97fd  8b5606               MOV DX,word ptr [BP + 0x6]
1000:9800  053201               ADD AX,0x132
1000:9803  52                   PUSH DX
1000:9804  50                   PUSH AX
1000:9805  8ec2                 MOV DX,ES
1000:9807  26ffb43001           PUSH word ptr ES:[SI + 0x130]
1000:980c  26ffb42e01           PUSH word ptr ES:[SI + 0x12e]
1000:9811  6a00                 PUSH 0x0
1000:9813  6a02                 PUSH 0x2
1000:9815  6a00                 PUSH 0x0
1000:9817  6a01                 PUSH 0x1
1000:9819  ff360a07             PUSH word ptr [0x70a]
1000:981d  ff360807             PUSH word ptr [0x708]
1000:9821  9a18aa0010           CALLF 0x1000:aa18
1000:9826  83c414               ADD SP,0x14
1000:9829  0bd0                 OR DX,AX
1000:982b  7422                 JZ 0x1000:984f
1000:982d  8b4606               MOV AX,word ptr [BP + 0x6]
1000:9830  50                   PUSH AX
1000:9831  56                   PUSH SI
1000:9832  8d8c5e01             LEA CX,[SI + 0x15e]
1000:9836  50                   PUSH AX
1000:9837  51                   PUSH CX
1000:9838  8bf8                 MOV DI,AX
1000:983a  9a6c007010           CALLF 0x1070:006c
1000:983f  8ec7                 MOV DI,ES
1000:9841  268b843201           MOV AX,word ptr ES:[SI + 0x132]
1000:9846  2689840001           MOV word ptr ES:[SI + 0x100],AX
1000:984b  33c0                 XOR AX,AX
1000:984d  eb07                 JMP 0x1000:9856
1000:984f  b80100               MOV AX,0x1
1000:9852  eb02                 JMP 0x1000:9856
1000:9854  8bc7                 MOV AX,DI
1000:9856  5e                   POP SI
1000:9857  5f                   POP DI
1000:9858  c9                   LEAVE
1000:9859  c3                   RET

; ==== FUNCTION FUN_1000_985a entry=1000:985a sig=undefined __cdecl16near FUN_1000_985a(void)
1000:985a  55                   PUSH BP
1000:985b  8bec                 MOV BP,SP
1000:985d  56                   PUSH SI
1000:985e  a1d003               MOV AX,[0x3d0]
1000:9861  48                   DEC AX
1000:9862  7c3d                 JL 0x1000:98a1
1000:9864  703b                 JO 0x1000:98a1
1000:9866  48                   DEC AX
1000:9867  7f38                 JG 0x1000:98a1
1000:9869  8b7604               MOV SI,word ptr [BP + 0x4]
1000:986c  8e4606               MOV ES,word ptr [BP + 0x6]
1000:986f  2683bc2e01ff         CMP word ptr ES:[SI + 0x12e],-0x1
1000:9875  7508                 JNZ 0x1000:987f
1000:9877  2683bc3001ff         CMP word ptr ES:[SI + 0x130],-0x1
1000:987d  7422                 JZ 0x1000:98a1
1000:987f  26ffb43001           PUSH word ptr ES:[SI + 0x130]
1000:9884  26ffb42e01           PUSH word ptr ES:[SI + 0x12e]
1000:9889  6a00                 PUSH 0x0
1000:988b  6a01                 PUSH 0x1
1000:988d  6a00                 PUSH 0x0
1000:988f  6a00                 PUSH 0x0
1000:9891  ff360e07             PUSH word ptr [0x70e]
1000:9895  ff360c07             PUSH word ptr [0x70c]
1000:9899  9a18aa0010           CALLF 0x1000:aa18
1000:989e  83c410               ADD SP,0x10
1000:98a1  5e                   POP SI
1000:98a2  c9                   LEAVE
1000:98a3  c3                   RET

; ==== FUNCTION FUN_1000_98a4 entry=1000:98a4 sig=undefined __cdecl16near FUN_1000_98a4(void)
1000:98a4  c87c0300             ENTER 0x37c,0x0
1000:98a8  57                   PUSH DI
1000:98a9  56                   PUSH SI
1000:98aa  833ed00300           CMP word ptr [0x3d0],0x0
1000:98af  7503                 JNZ 0x1000:98b4
1000:98b1  e98b01               JMP 0x1000:9a3f
1000:98b4  8b7604               MOV SI,word ptr [BP + 0x4]
1000:98b7  6a5c                 PUSH 0x5c
1000:98b9  ff7606               PUSH word ptr [BP + 0x6]
1000:98bc  56                   PUSH SI
1000:98bd  e83277               CALL 0x1000:0ff2
1000:98c0  83c406               ADD SP,0x6
1000:98c3  0bd0                 OR DX,AX
1000:98c5  754f                 JNZ 0x1000:9916
1000:98c7  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:98cb  16                   PUSH SS
1000:98cc  50                   PUSH AX
1000:98cd  ff7606               PUSH word ptr [BP + 0x6]
1000:98d0  56                   PUSH SI
1000:98d1  9a6c007010           CALLF 0x1070:006c
1000:98d6  680001               PUSH 0x100
1000:98d9  ff7606               PUSH word ptr [BP + 0x6]
1000:98dc  56                   PUSH SI
1000:98dd  e81479               CALL 0x1000:11f4
1000:98e0  83c406               ADD SP,0x6
1000:98e3  ff7606               PUSH word ptr [BP + 0x6]
1000:98e6  56                   PUSH SI
1000:98e7  9a74007010           CALLF 0x1070:0074
1000:98ec  8bf8                 MOV DI,AX
1000:98ee  8bde                 MOV BX,SI
1000:98f0  8e4606               MOV ES,word ptr [BP + 0x6]
1000:98f3  268079ff5c           CMP byte ptr ES:[BX + DI + -0x1],0x5c
1000:98f8  740d                 JZ 0x1000:9907
1000:98fa  06                   PUSH ES
1000:98fb  56                   PUSH SI
1000:98fc  680010               PUSH 0x1000
1000:98ff  682cad               PUSH -0x52d4
1000:9902  9a70007010           CALLF 0x1070:0070
1000:9907  ff7606               PUSH word ptr [BP + 0x6]
1000:990a  56                   PUSH SI
1000:990b  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:990f  16                   PUSH SS
1000:9910  50                   PUSH AX
1000:9911  9a70007010           CALLF 0x1070:0070
1000:9916  8e4606               MOV ES,word ptr [BP + 0x6]
1000:9919  8bfe                 MOV DI,SI
1000:991b  8c46fa               MOV word ptr [BP + -0x6],ES
1000:991e  268a04               MOV AL,byte ptr ES:[SI]
1000:9921  98                   CBW
1000:9922  8bd8                 MOV BX,AX
1000:9924  f687430103           TEST byte ptr [BX + 0x143],0x3
1000:9929  7418                 JZ 0x1000:9943
1000:992b  26807d013a           CMP byte ptr ES:[DI + 0x1],0x3a
1000:9930  7511                 JNZ 0x1000:9943
1000:9932  268a05               MOV AL,byte ptr ES:[DI]
1000:9935  98                   CBW
1000:9936  8bd8                 MOV BX,AX
1000:9938  f687430102           TEST byte ptr [BX + 0x143],0x2
1000:993d  7404                 JZ 0x1000:9943
1000:993f  26802d20             SUB byte ptr ES:[DI],0x20
1000:9943  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:9946  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:994a  752a                 JNZ 0x1000:9976
1000:994c  26807d015c           CMP byte ptr ES:[DI + 0x1],0x5c
1000:9951  7523                 JNZ 0x1000:9976
1000:9953  47                   INC DI
1000:9954  47                   INC DI
1000:9955  eb07                 JMP 0x1000:995e
1000:9957  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:995b  7407                 JZ 0x1000:9964
1000:995d  47                   INC DI
1000:995e  26803d00             CMP byte ptr ES:[DI],0x0
1000:9962  75f3                 JNZ 0x1000:9957
1000:9964  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:9967  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:996b  7509                 JNZ 0x1000:9976
1000:996d  eb06                 JMP 0x1000:9975
1000:996f  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:9973  7407                 JZ 0x1000:997c
1000:9975  47                   INC DI
1000:9976  26803d00             CMP byte ptr ES:[DI],0x0
1000:997a  75f3                 JNZ 0x1000:996f
1000:997c  26803d5c             CMP byte ptr ES:[DI],0x5c
1000:9980  7501                 JNZ 0x1000:9983
1000:9982  47                   INC DI
1000:9983  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:9986  26803d00             CMP byte ptr ES:[DI],0x0
1000:998a  7503                 JNZ 0x1000:998f
1000:998c  e9b000               JMP 0x1000:9a3f
1000:998f  8bf7                 MOV SI,DI
1000:9991  8c46fe               MOV word ptr [BP + -0x2],ES
1000:9994  897ef8               MOV word ptr [BP + -0x8],DI
1000:9997  eb07                 JMP 0x1000:99a0
1000:9999  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:999d  7407                 JZ 0x1000:99a6
1000:999f  46                   INC SI
1000:99a0  26803c00             CMP byte ptr ES:[SI],0x0
1000:99a4  75f3                 JNZ 0x1000:9999
1000:99a6  8976fc               MOV word ptr [BP + -0x4],SI
1000:99a9  8bfe                 MOV DI,SI
1000:99ab  8b7604               MOV SI,word ptr [BP + 0x4]
1000:99ae  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:99b2  16                   PUSH SS
1000:99b3  50                   PUSH AX
1000:99b4  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:99b7  50                   PUSH AX
1000:99b8  57                   PUSH DI
1000:99b9  89be84fc             MOV word ptr [BP + 0xfc84],DI
1000:99bd  898686fc             MOV word ptr [BP + 0xfc86],AX
1000:99c1  9a6c007010           CALLF 0x1070:006c
1000:99c6  c49e84fc             LES BX,[BP + 0xfc84]
1000:99ca  26c60700             MOV byte ptr ES:[BX],0x0
1000:99ce  8d8688fc             LEA AX,[BP + 0xfc88]
1000:99d2  16                   PUSH SS
1000:99d3  50                   PUSH AX
1000:99d4  6a17                 PUSH 0x17
1000:99d6  ff7606               PUSH word ptr [BP + 0x6]
1000:99d9  56                   PUSH SI
1000:99da  e8e7fc               CALL 0x1000:96c4
1000:99dd  83c40a               ADD SP,0xa
1000:99e0  0bc0                 OR AX,AX
1000:99e2  7535                 JNZ 0x1000:9a19
1000:99e4  394608               CMP word ptr [BP + 0x8],AX
1000:99e7  7513                 JNZ 0x1000:99fc
1000:99e9  80beeafe00           CMP byte ptr [BP + 0xfeea],0x0
1000:99ee  740c                 JZ 0x1000:99fc
1000:99f0  ff76fa               PUSH word ptr [BP + -0x6]
1000:99f3  ff76f8               PUSH word ptr [BP + -0x8]
1000:99f6  8d86eafe             LEA AX,[BP + 0xfeea]
1000:99fa  eb0a                 JMP 0x1000:9a06
1000:99fc  ff76fa               PUSH word ptr [BP + -0x6]
1000:99ff  ff76f8               PUSH word ptr [BP + -0x8]
1000:9a02  8d8688fc             LEA AX,[BP + 0xfc88]
1000:9a06  16                   PUSH SS
1000:9a07  50                   PUSH AX
1000:9a08  9a6c007010           CALLF 0x1070:006c
1000:9a0d  8d8688fc             LEA AX,[BP + 0xfc88]
1000:9a11  16                   PUSH SS
1000:9a12  50                   PUSH AX
1000:9a13  e844fe               CALL 0x1000:985a
1000:9a16  83c404               ADD SP,0x4
1000:9a19  ff7606               PUSH word ptr [BP + 0x6]
1000:9a1c  56                   PUSH SI
1000:9a1d  9a74007010           CALLF 0x1070:0074
1000:9a22  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:9a25  03c6                 ADD AX,SI
1000:9a27  8bf8                 MOV DI,AX
1000:9a29  894efa               MOV word ptr [BP + -0x6],CX
1000:9a2c  51                   PUSH CX
1000:9a2d  56                   PUSH SI
1000:9a2e  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:9a32  16                   PUSH SS
1000:9a33  50                   PUSH AX
1000:9a34  9a70007010           CALLF 0x1070:0070
1000:9a39  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:9a3c  e93dff               JMP 0x1000:997c
1000:9a3f  5e                   POP SI
1000:9a40  5f                   POP DI
1000:9a41  c9                   LEAVE
1000:9a42  c3                   RET
; undefined 1 bytes at 1000:9a43

; ==== FUNCTION FUN_1000_9a44 entry=1000:9a44 sig=undefined __cdecl16near FUN_1000_9a44(void)
1000:9a44  c8000100             ENTER 0x100,0x0
1000:9a48  833ed00300           CMP word ptr [0x3d0],0x0
1000:9a4d  742b                 JZ 0x1000:9a7a
1000:9a4f  ff7606               PUSH word ptr [BP + 0x6]
1000:9a52  ff7604               PUSH word ptr [BP + 0x4]
1000:9a55  6a00                 PUSH 0x0
1000:9a57  6a01                 PUSH 0x1
1000:9a59  6a00                 PUSH 0x0
1000:9a5b  6a01                 PUSH 0x1
1000:9a5d  ff361e07             PUSH word ptr [0x71e]
1000:9a61  ff361c07             PUSH word ptr [0x71c]
1000:9a65  9a18aa0010           CALLF 0x1000:aa18
1000:9a6a  83c410               ADD SP,0x10
1000:9a6d  3dffff               CMP AX,0xffff
1000:9a70  7504                 JNZ 0x1000:9a76
1000:9a72  3bd0                 CMP DX,AX
1000:9a74  7421                 JZ 0x1000:9a97
1000:9a76  33c0                 XOR AX,AX
1000:9a78  c9                   LEAVE
1000:9a79  c3                   RET
1000:9a7a  ff7606               PUSH word ptr [BP + 0x6]
1000:9a7d  ff7604               PUSH word ptr [BP + 0x4]
1000:9a80  8d8600ff             LEA AX,[BP + 0xff00]
1000:9a84  16                   PUSH SS
1000:9a85  50                   PUSH AX
1000:9a86  9ad4017010           CALLF 0x1070:01d4
1000:9a8b  ff7608               PUSH word ptr [BP + 0x8]
1000:9a8e  8d8600ff             LEA AX,[BP + 0xff00]
1000:9a92  16                   PUSH SS
1000:9a93  50                   PUSH AX
1000:9a94  e87376               CALL 0x1000:110a
1000:9a97  c9                   LEAVE
1000:9a98  c3                   RET
; undefined 1 bytes at 1000:9a99

; ==== FUNCTION FUN_1000_9a9a entry=1000:9a9a sig=undefined __cdecl16near FUN_1000_9a9a(void)
1000:9a9a  c80a0000             ENTER 0xa,0x0
1000:9a9e  57                   PUSH DI
1000:9a9f  56                   PUSH SI
1000:9aa0  833ed00300           CMP word ptr [0x3d0],0x0
1000:9aa5  7403                 JZ 0x1000:9aaa
1000:9aa7  e99e00               JMP 0x1000:9b48
1000:9aaa  ff760a               PUSH word ptr [BP + 0xa]
1000:9aad  ff7608               PUSH word ptr [BP + 0x8]
1000:9ab0  33f6                 XOR SI,SI
1000:9ab2  56                   PUSH SI
1000:9ab3  9a5c007010           CALLF 0x1070:005c
1000:9ab8  8946fe               MOV word ptr [BP + -0x2],AX
1000:9abb  40                   INC AX
1000:9abc  7503                 JNZ 0x1000:9ac1
1000:9abe  e98300               JMP 0x1000:9b44
1000:9ac1  ff7606               PUSH word ptr [BP + 0x6]
1000:9ac4  ff7604               PUSH word ptr [BP + 0x4]
1000:9ac7  56                   PUSH SI
1000:9ac8  9a64007010           CALLF 0x1070:0064
1000:9acd  8bf8                 MOV DI,AX
1000:9acf  83ffff               CMP DI,-0x1
1000:9ad2  7455                 JZ 0x1000:9b29
1000:9ad4  c746fa0100           MOV word ptr [BP + -0x6],0x1
1000:9ad9  8d46f8               LEA AX,[BP + -0x8]
1000:9adc  16                   PUSH SS
1000:9add  50                   PUSH AX
1000:9ade  8d46f6               LEA AX,[BP + -0xa]
1000:9ae1  16                   PUSH SS
1000:9ae2  50                   PUSH AX
1000:9ae3  57                   PUSH DI
1000:9ae4  e8dd78               CALL 0x1000:13c4
1000:9ae7  83c40a               ADD SP,0xa
1000:9aea  897efc               MOV word ptr [BP + -0x4],DI
1000:9aed  eb1a                 JMP 0x1000:9b09
1000:9aef  ff76fe               PUSH word ptr [BP + -0x2]
1000:9af2  ff36e606             PUSH word ptr [0x6e6]
1000:9af6  ff36e406             PUSH word ptr [0x6e4]
1000:9afa  56                   PUSH SI
1000:9afb  9a68007010           CALLF 0x1070:0068
1000:9b00  3bc6                 CMP AX,SI
1000:9b02  7405                 JZ 0x1000:9b09
1000:9b04  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:9b09  57                   PUSH DI
1000:9b0a  ff36e606             PUSH word ptr [0x6e6]
1000:9b0e  ff36e406             PUSH word ptr [0x6e4]
1000:9b12  680040               PUSH 0x4000
1000:9b15  9a58007010           CALLF 0x1070:0058
1000:9b1a  8bf0                 MOV SI,AX
1000:9b1c  0bf0                 OR SI,AX
1000:9b1e  75cf                 JNZ 0x1000:9aef
1000:9b20  57                   PUSH DI
1000:9b21  9a54007010           CALLF 0x1070:0054
1000:9b26  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:9b29  0bf6                 OR SI,SI
1000:9b2b  740f                 JZ 0x1000:9b3c
1000:9b2d  ff76f8               PUSH word ptr [BP + -0x8]
1000:9b30  ff76f6               PUSH word ptr [BP + -0xa]
1000:9b33  ff76fe               PUSH word ptr [BP + -0x2]
1000:9b36  e8db78               CALL 0x1000:1414
1000:9b39  83c406               ADD SP,0x6
1000:9b3c  ff76fe               PUSH word ptr [BP + -0x2]
1000:9b3f  9a54007010           CALLF 0x1070:0054
1000:9b44  8bc6                 MOV AX,SI
1000:9b46  eb2a                 JMP 0x1000:9b72
1000:9b48  8b460c               MOV AX,word ptr [BP + 0xc]
1000:9b4b  99                   CWD
1000:9b4c  52                   PUSH DX
1000:9b4d  50                   PUSH AX
1000:9b4e  ff760a               PUSH word ptr [BP + 0xa]
1000:9b51  ff7608               PUSH word ptr [BP + 0x8]
1000:9b54  ff7606               PUSH word ptr [BP + 0x6]
1000:9b57  ff7604               PUSH word ptr [BP + 0x4]
1000:9b5a  6a00                 PUSH 0x0
1000:9b5c  6a03                 PUSH 0x3
1000:9b5e  6a00                 PUSH 0x0
1000:9b60  6a06                 PUSH 0x6
1000:9b62  ff361a07             PUSH word ptr [0x71a]
1000:9b66  ff361807             PUSH word ptr [0x718]
1000:9b6a  9a18aa0010           CALLF 0x1000:aa18
1000:9b6f  83c418               ADD SP,0x18
1000:9b72  5e                   POP SI
1000:9b73  5f                   POP DI
1000:9b74  c9                   LEAVE
1000:9b75  c3                   RET

; ==== FUNCTION FUN_1000_9b76 entry=1000:9b76 sig=undefined __cdecl16near FUN_1000_9b76(void)
1000:9b76  c8080100             ENTER 0x108,0x0
1000:9b7a  56                   PUSH SI
1000:9b7b  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:9b7f  16                   PUSH SS
1000:9b80  50                   PUSH AX
1000:9b81  ff7606               PUSH word ptr [BP + 0x6]
1000:9b84  ff7604               PUSH word ptr [BP + 0x4]
1000:9b87  9a6c007010           CALLF 0x1070:006c
1000:9b8c  6a00                 PUSH 0x0
1000:9b8e  8d86f8fe             LEA AX,[BP + 0xfef8]
1000:9b92  16                   PUSH SS
1000:9b93  50                   PUSH AX
1000:9b94  e80dfd               CALL 0x1000:98a4
1000:9b97  83c406               ADD SP,0x6
1000:9b9a  33f6                 XOR SI,SI
1000:9b9c  3936d003             CMP word ptr [0x3d0],SI
1000:9ba0  7472                 JZ 0x1000:9c14
1000:9ba2  ff7606               PUSH word ptr [BP + 0x6]
1000:9ba5  ff7604               PUSH word ptr [BP + 0x4]
1000:9ba8  56                   PUSH SI
1000:9ba9  9a64007010           CALLF 0x1070:0064
1000:9bae  8946fe               MOV word ptr [BP + -0x2],AX
1000:9bb1  0bc0                 OR AX,AX
1000:9bb3  7c5f                 JL 0x1000:9c14
1000:9bb5  50                   PUSH AX
1000:9bb6  8d46fc               LEA AX,[BP + -0x4]
1000:9bb9  16                   PUSH SS
1000:9bba  50                   PUSH AX
1000:9bbb  6a02                 PUSH 0x2
1000:9bbd  9a58007010           CALLF 0x1070:0058
1000:9bc2  817efc4d5a           CMP word ptr [BP + -0x4],0x5a4d
1000:9bc7  7543                 JNZ 0x1000:9c0c
1000:9bc9  ff76fe               PUSH word ptr [BP + -0x2]
1000:9bcc  56                   PUSH SI
1000:9bcd  6a3c                 PUSH 0x3c
1000:9bcf  56                   PUSH SI
1000:9bd0  9a60007010           CALLF 0x1070:0060
1000:9bd5  ff76fe               PUSH word ptr [BP + -0x2]
1000:9bd8  8d46f8               LEA AX,[BP + -0x8]
1000:9bdb  16                   PUSH SS
1000:9bdc  50                   PUSH AX
1000:9bdd  6a04                 PUSH 0x4
1000:9bdf  9a58007010           CALLF 0x1070:0058
1000:9be4  ff76fe               PUSH word ptr [BP + -0x2]
1000:9be7  ff76fa               PUSH word ptr [BP + -0x6]
1000:9bea  ff76f8               PUSH word ptr [BP + -0x8]
1000:9bed  56                   PUSH SI
1000:9bee  9a60007010           CALLF 0x1070:0060
1000:9bf3  ff76fe               PUSH word ptr [BP + -0x2]
1000:9bf6  8d46fc               LEA AX,[BP + -0x4]
1000:9bf9  16                   PUSH SS
1000:9bfa  50                   PUSH AX
1000:9bfb  6a02                 PUSH 0x2
1000:9bfd  9a58007010           CALLF 0x1070:0058
1000:9c02  817efc5045           CMP word ptr [BP + -0x4],0x4550
1000:9c07  7503                 JNZ 0x1000:9c0c
1000:9c09  be0100               MOV SI,0x1
1000:9c0c  ff76fe               PUSH word ptr [BP + -0x2]
1000:9c0f  9a54007010           CALLF 0x1070:0054
1000:9c14  8bc6                 MOV AX,SI
1000:9c16  5e                   POP SI
1000:9c17  c9                   LEAVE
1000:9c18  c3                   RET
; undefined 143 bytes at 1000:9c19

; ==== FUNCTION FUN_1000_9ca8 entry=1000:9ca8 sig=undefined __cdecl16near FUN_1000_9ca8(void)
1000:9ca8  c82a0200             ENTER 0x22a,0x0
1000:9cac  57                   PUSH DI
1000:9cad  56                   PUSH SI
1000:9cae  8b7e08               MOV DI,word ptr [BP + 0x8]
1000:9cb1  ff7606               PUSH word ptr [BP + 0x6]
1000:9cb4  680010               PUSH 0x1000
1000:9cb7  68ecb1               PUSH -0x4e14
1000:9cba  8d46da               LEA AX,[BP + -0x26]
1000:9cbd  16                   PUSH SS
1000:9cbe  50                   PUSH AX
1000:9cbf  9ac8017010           CALLF 0x1070:01c8
1000:9cc4  83c40a               ADD SP,0xa
1000:9cc7  680010               PUSH 0x1000
1000:9cca  68f4b1               PUSH -0x4e0c
1000:9ccd  8d46da               LEA AX,[BP + -0x26]
1000:9cd0  16                   PUSH SS
1000:9cd1  50                   PUSH AX
1000:9cd2  680010               PUSH 0x1000
1000:9cd5  68f2b1               PUSH -0x4e0e
1000:9cd8  ff760a               PUSH word ptr [BP + 0xa]
1000:9cdb  57                   PUSH DI
1000:9cdc  ff760c               PUSH word ptr [BP + 0xc]
1000:9cdf  ff36ec03             PUSH word ptr [0x3ec]
1000:9ce3  ff36ea03             PUSH word ptr [0x3ea]
1000:9ce7  9a9c007010           CALLF 0x1070:009c
1000:9cec  8bf0                 MOV SI,AX
1000:9cee  8e460a               MOV ES,word ptr [BP + 0xa]
1000:9cf1  26803d7f             CMP byte ptr ES:[DI],0x7f
1000:9cf5  7517                 JNZ 0x1000:9d0e
1000:9cf7  83fe01               CMP SI,0x1
1000:9cfa  7512                 JNZ 0x1000:9d0e
1000:9cfc  ff7604               PUSH word ptr [BP + 0x4]
1000:9cff  ff7606               PUSH word ptr [BP + 0x6]
1000:9d02  06                   PUSH ES
1000:9d03  57                   PUSH DI
1000:9d04  ff760c               PUSH word ptr [BP + 0xc]
1000:9d07  9ab8017010           CALLF 0x1070:01b8
1000:9d0c  eb60                 JMP 0x1000:9d6e
1000:9d0e  8976fa               MOV word ptr [BP + -0x6],SI
1000:9d11  6a7c                 PUSH 0x7c
1000:9d13  ff760a               PUSH word ptr [BP + 0xa]
1000:9d16  57                   PUSH DI
1000:9d17  e8d872               CALL 0x1000:0ff2
1000:9d1a  83c406               ADD SP,0x6
1000:9d1d  8bf0                 MOV SI,AX
1000:9d1f  8956fe               MOV word ptr [BP + -0x2],DX
1000:9d22  0bd0                 OR DX,AX
1000:9d24  7445                 JZ 0x1000:9d6b
1000:9d26  8d86dafd             LEA AX,[BP + 0xfdda]
1000:9d2a  16                   PUSH SS
1000:9d2b  50                   PUSH AX
1000:9d2c  8b4efe               MOV CX,word ptr [BP + -0x2]
1000:9d2f  89b6d6fd             MOV word ptr [BP + 0xfdd6],SI
1000:9d33  898ed8fd             MOV word ptr [BP + 0xfdd8],CX
1000:9d37  46                   INC SI
1000:9d38  51                   PUSH CX
1000:9d39  56                   PUSH SI
1000:9d3a  9a6c007010           CALLF 0x1070:006c
1000:9d3f  ffb6d8fd             PUSH word ptr [BP + 0xfdd8]
1000:9d43  ffb6d6fd             PUSH word ptr [BP + 0xfdd6]
1000:9d47  680010               PUSH 0x1000
1000:9d4a  68feb1               PUSH -0x4e02
1000:9d4d  9a6c007010           CALLF 0x1070:006c
1000:9d52  8b86d6fd             MOV AX,word ptr [BP + 0xfdd6]
1000:9d56  8b96d8fd             MOV DX,word ptr [BP + 0xfdd8]
1000:9d5a  40                   INC AX
1000:9d5b  40                   INC AX
1000:9d5c  52                   PUSH DX
1000:9d5d  50                   PUSH AX
1000:9d5e  8d86dafd             LEA AX,[BP + 0xfdda]
1000:9d62  16                   PUSH SS
1000:9d63  50                   PUSH AX
1000:9d64  9a6c007010           CALLF 0x1070:006c
1000:9d69  eba6                 JMP 0x1000:9d11
1000:9d6b  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:9d6e  8bc6                 MOV AX,SI
1000:9d70  5e                   POP SI
1000:9d71  5f                   POP DI
1000:9d72  c9                   LEAVE
1000:9d73  c3                   RET

; ==== FUNCTION FUN_1000_9d74 entry=1000:9d74 sig=undefined __cdecl16near FUN_1000_9d74(void)
1000:9d74  c8240000             ENTER 0x24,0x0
1000:9d78  6a00                 PUSH 0x0
1000:9d7a  6a01                 PUSH 0x1
1000:9d7c  6a00                 PUSH 0x0
1000:9d7e  6a00                 PUSH 0x0
1000:9d80  6a00                 PUSH 0x0
1000:9d82  6a00                 PUSH 0x0
1000:9d84  6a00                 PUSH 0x0
1000:9d86  6a03                 PUSH 0x3
1000:9d88  6a00                 PUSH 0x0
1000:9d8a  6a06                 PUSH 0x6
1000:9d8c  ff364607             PUSH word ptr [0x746]
1000:9d90  ff364407             PUSH word ptr [0x744]
1000:9d94  9a18aa0010           CALLF 0x1000:aa18
1000:9d99  83c418               ADD SP,0x18
1000:9d9c  8946fc               MOV word ptr [BP + -0x4],AX
1000:9d9f  8956fe               MOV word ptr [BP + -0x2],DX
1000:9da2  0bd0                 OR DX,AX
1000:9da4  7503                 JNZ 0x1000:9da9
1000:9da6  e9ae00               JMP 0x1000:9e57
1000:9da9  6a01                 PUSH 0x1
1000:9dab  6a20                 PUSH 0x20
1000:9dad  ff7606               PUSH word ptr [BP + 0x6]
1000:9db0  ff7604               PUSH word ptr [BP + 0x4]
1000:9db3  ff76fe               PUSH word ptr [BP + -0x2]
1000:9db6  50                   PUSH AX
1000:9db7  6a00                 PUSH 0x0
1000:9db9  6a03                 PUSH 0x3
1000:9dbb  6a00                 PUSH 0x0
1000:9dbd  6a02                 PUSH 0x2
1000:9dbf  ff364a07             PUSH word ptr [0x74a]
1000:9dc3  ff364807             PUSH word ptr [0x748]
1000:9dc7  9a18aa0010           CALLF 0x1000:aa18
1000:9dcc  83c418               ADD SP,0x18
1000:9dcf  8946f8               MOV word ptr [BP + -0x8],AX
1000:9dd2  8956fa               MOV word ptr [BP + -0x6],DX
1000:9dd5  0bd0                 OR DX,AX
1000:9dd7  7463                 JZ 0x1000:9e3c
1000:9dd9  8d46dc               LEA AX,[BP + -0x24]
1000:9ddc  16                   PUSH SS
1000:9ddd  50                   PUSH AX
1000:9dde  6a00                 PUSH 0x0
1000:9de0  6a01                 PUSH 0x1
1000:9de2  ff76fa               PUSH word ptr [BP + -0x6]
1000:9de5  ff76f8               PUSH word ptr [BP + -0x8]
1000:9de8  6a00                 PUSH 0x0
1000:9dea  6a03                 PUSH 0x3
1000:9dec  6a00                 PUSH 0x0
1000:9dee  6a01                 PUSH 0x1
1000:9df0  ff364e07             PUSH word ptr [0x74e]
1000:9df4  ff364c07             PUSH word ptr [0x74c]
1000:9df8  9a18aa0010           CALLF 0x1000:aa18
1000:9dfd  83c418               ADD SP,0x18
1000:9e00  ff76fa               PUSH word ptr [BP + -0x6]
1000:9e03  ff76f8               PUSH word ptr [BP + -0x8]
1000:9e06  6a00                 PUSH 0x0
1000:9e08  6a01                 PUSH 0x1
1000:9e0a  6a00                 PUSH 0x0
1000:9e0c  6a00                 PUSH 0x0
1000:9e0e  ff365207             PUSH word ptr [0x752]
1000:9e12  ff365007             PUSH word ptr [0x750]
1000:9e16  9a18aa0010           CALLF 0x1000:aa18
1000:9e1b  83c410               ADD SP,0x10
1000:9e1e  ff76fa               PUSH word ptr [BP + -0x6]
1000:9e21  ff76f8               PUSH word ptr [BP + -0x8]
1000:9e24  6a00                 PUSH 0x0
1000:9e26  6a01                 PUSH 0x1
1000:9e28  6a00                 PUSH 0x0
1000:9e2a  6a00                 PUSH 0x0
1000:9e2c  ff365607             PUSH word ptr [0x756]
1000:9e30  ff365407             PUSH word ptr [0x754]
1000:9e34  9a18aa0010           CALLF 0x1000:aa18
1000:9e39  83c410               ADD SP,0x10
1000:9e3c  ff76fe               PUSH word ptr [BP + -0x2]
1000:9e3f  ff76fc               PUSH word ptr [BP + -0x4]
1000:9e42  6a00                 PUSH 0x0
1000:9e44  6a01                 PUSH 0x1
1000:9e46  6a00                 PUSH 0x0
1000:9e48  6a00                 PUSH 0x0
1000:9e4a  ff365607             PUSH word ptr [0x756]
1000:9e4e  ff365407             PUSH word ptr [0x754]
1000:9e52  9a18aa0010           CALLF 0x1000:aa18
1000:9e57  c9                   LEAVE
1000:9e58  c3                   RET
; undefined 1 bytes at 1000:9e59

; ==== FUNCTION FUN_1000_9e5a entry=1000:9e5a sig=undefined __cdecl16near FUN_1000_9e5a(void)
1000:9e5a  c8200500             ENTER 0x520,0x0
1000:9e5e  57                   PUSH DI
1000:9e5f  56                   PUSH SI
1000:9e60  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:9e64  16                   PUSH SS
1000:9e65  50                   PUSH AX
1000:9e66  680401               PUSH 0x104
1000:9e69  9aac007010           CALLF 0x1070:00ac
1000:9e6e  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:9e72  16                   PUSH SS
1000:9e73  50                   PUSH AX
1000:9e74  680010               PUSH 0x1000
1000:9e77  6802b2               PUSH -0x4dfe
1000:9e7a  9a70007010           CALLF 0x1070:0070
1000:9e7f  8d86ecfd             LEA AX,[BP + 0xfdec]
1000:9e83  16                   PUSH SS
1000:9e84  50                   PUSH AX
1000:9e85  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:9e89  16                   PUSH SS
1000:9e8a  50                   PUSH AX
1000:9e8b  9a6c007010           CALLF 0x1070:006c
1000:9e90  8d86ecfd             LEA AX,[BP + 0xfdec]
1000:9e94  16                   PUSH SS
1000:9e95  50                   PUSH AX
1000:9e96  9a74007010           CALLF 0x1070:0074
1000:9e9b  8bf0                 MOV SI,AX
1000:9e9d  8d82e2fd             LEA AX,[BP + SI + 0xfde2]
1000:9ea1  16                   PUSH SS
1000:9ea2  50                   PUSH AX
1000:9ea3  680010               PUSH 0x1000
1000:9ea6  680eb2               PUSH -0x4df2
1000:9ea9  9a6c007010           CALLF 0x1070:006c
1000:9eae  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:9eb2  16                   PUSH SS
1000:9eb3  50                   PUSH AX
1000:9eb4  6a00                 PUSH 0x0
1000:9eb6  9a64007010           CALLF 0x1070:0064
1000:9ebb  8946fa               MOV word ptr [BP + -0x6],AX
1000:9ebe  40                   INC AX
1000:9ebf  7503                 JNZ 0x1000:9ec4
1000:9ec1  e92502               JMP 0x1000:a0e9
1000:9ec4  8d86ecfd             LEA AX,[BP + 0xfdec]
1000:9ec8  16                   PUSH SS
1000:9ec9  50                   PUSH AX
1000:9eca  6a00                 PUSH 0x0
1000:9ecc  9a5c007010           CALLF 0x1070:005c
1000:9ed1  8946f8               MOV word ptr [BP + -0x8],AX
1000:9ed4  40                   INC AX
1000:9ed5  750b                 JNZ 0x1000:9ee2
1000:9ed7  ff76fa               PUSH word ptr [BP + -0x6]
1000:9eda  9a54007010           CALLF 0x1070:0054
1000:9edf  e90702               JMP 0x1000:a0e9
1000:9ee2  680004               PUSH 0x400
1000:9ee5  33c0                 XOR AX,AX
1000:9ee7  8946f6               MOV word ptr [BP + -0xa],AX
1000:9eea  8946f4               MOV word ptr [BP + -0xc],AX
1000:9eed  50                   PUSH AX
1000:9eee  ff36ce03             PUSH word ptr [0x3ce]
1000:9ef2  ff36cc03             PUSH word ptr [0x3cc]
1000:9ef6  e8c971               CALL 0x1000:10c2
1000:9ef9  83c408               ADD SP,0x8
1000:9efc  33c0                 XOR AX,AX
1000:9efe  a3a006               MOV [0x6a0],AX
1000:9f01  a3ca06               MOV [0x6ca],AX
1000:9f04  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:9f08  16                   PUSH SS
1000:9f09  50                   PUSH AX
1000:9f0a  680401               PUSH 0x104
1000:9f0d  9ab0007010           CALLF 0x1070:00b0
1000:9f12  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:9f16  16                   PUSH SS
1000:9f17  50                   PUSH AX
1000:9f18  9a74007010           CALLF 0x1070:0074
1000:9f1d  8bf0                 MOV SI,AX
1000:9f1f  80bae7fc5c           CMP byte ptr [BP + SI + 0xfce7],0x5c
1000:9f24  7411                 JZ 0x1000:9f37
1000:9f26  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:9f2a  16                   PUSH SS
1000:9f2b  50                   PUSH AX
1000:9f2c  680010               PUSH 0x1000
1000:9f2f  682cad               PUSH -0x52d4
1000:9f32  9a70007010           CALLF 0x1070:0070
1000:9f37  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:9f3a  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:9f3e  16                   PUSH SS
1000:9f3f  50                   PUSH AX
1000:9f40  9a74007010           CALLF 0x1070:0074
1000:9f45  50                   PUSH AX
1000:9f46  ff7606               PUSH word ptr [BP + 0x6]
1000:9f49  57                   PUSH DI
1000:9f4a  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:9f4e  16                   PUSH SS
1000:9f4f  50                   PUSH AX
1000:9f50  e81771               CALL 0x1000:106a
1000:9f53  83c40a               ADD SP,0xa
1000:9f56  0bc0                 OR AX,AX
1000:9f58  7515                 JNZ 0x1000:9f6f
1000:9f5a  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:9f5e  16                   PUSH SS
1000:9f5f  50                   PUSH AX
1000:9f60  16                   PUSH SS
1000:9f61  50                   PUSH AX
1000:9f62  9a74007010           CALLF 0x1070:0074
1000:9f67  03c7                 ADD AX,DI
1000:9f69  ff7606               PUSH word ptr [BP + 0x6]
1000:9f6c  50                   PUSH AX
1000:9f6d  eb0a                 JMP 0x1000:9f79
1000:9f6f  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:9f73  16                   PUSH SS
1000:9f74  50                   PUSH AX
1000:9f75  ff7606               PUSH word ptr [BP + 0x6]
1000:9f78  57                   PUSH DI
1000:9f79  9a6c007010           CALLF 0x1070:006c
1000:9f7e  6a01                 PUSH 0x1
1000:9f80  ff76fa               PUSH word ptr [BP + -0x6]
1000:9f83  680401               PUSH 0x104
1000:9f86  8d86e4fb             LEA AX,[BP + 0xfbe4]
1000:9f8a  16                   PUSH SS
1000:9f8b  50                   PUSH AX
1000:9f8c  e823c4               CALL 0x1000:63b2
1000:9f8f  83c40a               ADD SP,0xa
1000:9f92  0bc0                 OR AX,AX
1000:9f94  7503                 JNZ 0x1000:9f99
1000:9f96  e90e01               JMP 0x1000:a0a7
1000:9f99  8d86e4fb             LEA AX,[BP + 0xfbe4]
1000:9f9d  8cd1                 MOV CX,SS
1000:9f9f  8bf0                 MOV SI,AX
1000:9fa1  8ec1                 MOV CX,ES
1000:9fa3  eb0d                 JMP 0x1000:9fb2
1000:9fa5  26803c20             CMP byte ptr ES:[SI],0x20
1000:9fa9  7406                 JZ 0x1000:9fb1
1000:9fab  26803c09             CMP byte ptr ES:[SI],0x9
1000:9faf  7507                 JNZ 0x1000:9fb8
1000:9fb1  46                   INC SI
1000:9fb2  26803c00             CMP byte ptr ES:[SI],0x0
1000:9fb6  75ed                 JNZ 0x1000:9fa5
1000:9fb8  837ef600             CMP word ptr [BP + -0xa],0x0
1000:9fbc  7503                 JNZ 0x1000:9fc1
1000:9fbe  e98400               JMP 0x1000:a045
1000:9fc1  26803c5b             CMP byte ptr ES:[SI],0x5b
1000:9fc5  7508                 JNZ 0x1000:9fcf
1000:9fc7  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:9fcc  e99200               JMP 0x1000:a061
1000:9fcf  8c46fe               MOV word ptr [BP + -0x2],ES
1000:9fd2  8976fc               MOV word ptr [BP + -0x4],SI
1000:9fd5  6a07                 PUSH 0x7
1000:9fd7  680010               PUSH 0x1000
1000:9fda  681cb2               PUSH -0x4de4
1000:9fdd  06                   PUSH ES
1000:9fde  56                   PUSH SI
1000:9fdf  e88870               CALL 0x1000:106a
1000:9fe2  83c40a               ADD SP,0xa
1000:9fe5  0bc0                 OR AX,AX
1000:9fe7  7578                 JNZ 0x1000:a061
1000:9fe9  8346fc07             ADD word ptr [BP + -0x4],0x7
1000:9fed  ff76fe               PUSH word ptr [BP + -0x2]
1000:9ff0  ff76fc               PUSH word ptr [BP + -0x4]
1000:9ff3  8d86e8fc             LEA AX,[BP + 0xfce8]
1000:9ff7  16                   PUSH SS
1000:9ff8  50                   PUSH AX
1000:9ff9  9ad0017010           CALLF 0x1070:01d0
1000:9ffe  0bc0                 OR AX,AX
1000:a000  7415                 JZ 0x1000:a017
1000:a002  ff76fe               PUSH word ptr [BP + -0x2]
1000:a005  ff76fc               PUSH word ptr [BP + -0x4]
1000:a008  ff7606               PUSH word ptr [BP + 0x6]
1000:a00b  ff7604               PUSH word ptr [BP + 0x4]
1000:a00e  9ad0017010           CALLF 0x1070:01d0
1000:a013  0bc0                 OR AX,AX
1000:a015  754a                 JNZ 0x1000:a061
1000:a017  8d8ee0fa             LEA CX,[BP + 0xfae0]
1000:a01b  16                   PUSH SS
1000:a01c  51                   PUSH CX
1000:a01d  8d96e4fb             LEA DX,[BP + 0xfbe4]
1000:a021  16                   PUSH SS
1000:a022  52                   PUSH DX
1000:a023  9a6c007010           CALLF 0x1070:006c
1000:a028  c686e4fb3b           MOV byte ptr [BP + 0xfbe4],0x3b
1000:a02d  8d86e5fb             LEA AX,[BP + 0xfbe5]
1000:a031  16                   PUSH SS
1000:a032  50                   PUSH AX
1000:a033  8d86e0fa             LEA AX,[BP + 0xfae0]
1000:a037  16                   PUSH SS
1000:a038  50                   PUSH AX
1000:a039  9a6c007010           CALLF 0x1070:006c
1000:a03e  c746f40100           MOV word ptr [BP + -0xc],0x1
1000:a043  eb1c                 JMP 0x1000:a061
1000:a045  8c46fe               MOV word ptr [BP + -0x2],ES
1000:a048  6a08                 PUSH 0x8
1000:a04a  680010               PUSH 0x1000
1000:a04d  6824b2               PUSH -0x4ddc
1000:a050  06                   PUSH ES
1000:a051  56                   PUSH SI
1000:a052  e81570               CALL 0x1000:106a
1000:a055  83c40a               ADD SP,0xa
1000:a058  0bc0                 OR AX,AX
1000:a05a  7505                 JNZ 0x1000:a061
1000:a05c  c746f60100           MOV word ptr [BP + -0xa],0x1
1000:a061  8d86e4fb             LEA AX,[BP + 0xfbe4]
1000:a065  16                   PUSH SS
1000:a066  50                   PUSH AX
1000:a067  680010               PUSH 0x1000
1000:a06a  68feb1               PUSH -0x4e02
1000:a06d  9a70007010           CALLF 0x1070:0070
1000:a072  8d86e4fb             LEA AX,[BP + 0xfbe4]
1000:a076  16                   PUSH SS
1000:a077  50                   PUSH AX
1000:a078  9a74007010           CALLF 0x1070:0074
1000:a07d  8bf0                 MOV SI,AX
1000:a07f  ff76f8               PUSH word ptr [BP + -0x8]
1000:a082  8d86e4fb             LEA AX,[BP + 0xfbe4]
1000:a086  16                   PUSH SS
1000:a087  50                   PUSH AX
1000:a088  56                   PUSH SI
1000:a089  9a68007010           CALLF 0x1070:0068
1000:a08e  3bc6                 CMP AX,SI
1000:a090  7503                 JNZ 0x1000:a095
1000:a092  e9e9fe               JMP 0x1000:9f7e
1000:a095  ff76fa               PUSH word ptr [BP + -0x6]
1000:a098  9a54007010           CALLF 0x1070:0054
1000:a09d  ff76f8               PUSH word ptr [BP + -0x8]
1000:a0a0  9a54007010           CALLF 0x1070:0054
1000:a0a5  eb36                 JMP 0x1000:a0dd
1000:a0a7  ff76fa               PUSH word ptr [BP + -0x6]
1000:a0aa  9a54007010           CALLF 0x1070:0054
1000:a0af  ff76f8               PUSH word ptr [BP + -0x8]
1000:a0b2  9a54007010           CALLF 0x1070:0054
1000:a0b7  837ef400             CMP word ptr [BP + -0xc],0x0
1000:a0bb  7420                 JZ 0x1000:a0dd
1000:a0bd  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:a0c1  16                   PUSH SS
1000:a0c2  50                   PUSH AX
1000:a0c3  e8ccf4               CALL 0x1000:9592
1000:a0c6  83c404               ADD SP,0x4
1000:a0c9  8d86f0fe             LEA AX,[BP + 0xfef0]
1000:a0cd  16                   PUSH SS
1000:a0ce  50                   PUSH AX
1000:a0cf  8d86ecfd             LEA AX,[BP + 0xfdec]
1000:a0d3  16                   PUSH SS
1000:a0d4  50                   PUSH AX
1000:a0d5  e84a72               CALL 0x1000:1322
1000:a0d8  83c408               ADD SP,0x8
1000:a0db  eb0c                 JMP 0x1000:a0e9
1000:a0dd  8d86ecfd             LEA AX,[BP + 0xfdec]
1000:a0e1  16                   PUSH SS
1000:a0e2  50                   PUSH AX
1000:a0e3  e8acf4               CALL 0x1000:9592
1000:a0e6  83c404               ADD SP,0x4
1000:a0e9  5e                   POP SI
1000:a0ea  5f                   POP DI
1000:a0eb  c9                   LEAVE
1000:a0ec  c3                   RET
; undefined 1 bytes at 1000:a0ed

; ==== FUNCTION FUN_1000_a0ee entry=1000:a0ee sig=undefined __cdecl16near FUN_1000_a0ee(void)
1000:a0ee  c80e0100             ENTER 0x10e,0x0
1000:a0f2  57                   PUSH DI
1000:a0f3  56                   PUSH SI
1000:a0f4  ff36d603             PUSH word ptr [0x3d6]
1000:a0f8  9a60017010           CALLF 0x1070:0160
1000:a0fd  8bf8                 MOV DI,AX
1000:a0ff  680010               PUSH 0x1000
1000:a102  687aac               PUSH -0x5386
1000:a105  680010               PUSH 0x1000
1000:a108  683eb2               PUSH -0x4dc2
1000:a10b  680010               PUSH 0x1000
1000:a10e  682eb2               PUSH -0x4dd2
1000:a111  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:a115  16                   PUSH SS
1000:a116  50                   PUSH AX
1000:a117  680001               PUSH 0x100
1000:a11a  ff36ec03             PUSH word ptr [0x3ec]
1000:a11e  ff36ea03             PUSH word ptr [0x3ea]
1000:a122  9a9c007010           CALLF 0x1070:009c
1000:a127  680010               PUSH 0x1000
1000:a12a  687aac               PUSH -0x5386
1000:a12d  680010               PUSH 0x1000
1000:a130  684ab2               PUSH -0x4db6
1000:a133  6a00                 PUSH 0x0
1000:a135  ff36ec03             PUSH word ptr [0x3ec]
1000:a139  ff36ea03             PUSH word ptr [0x3ea]
1000:a13d  9a98007010           CALLF 0x1070:0098
1000:a142  a27607               MOV [0x776],AL
1000:a145  6a10                 PUSH 0x10
1000:a147  57                   PUSH DI
1000:a148  6a5a                 PUSH 0x5a
1000:a14a  9aec007010           CALLF 0x1070:00ec
1000:a14f  50                   PUSH AX
1000:a150  6a48                 PUSH 0x48
1000:a152  9af8007010           CALLF 0x1070:00f8
1000:a157  f7d8                 NEG AX
1000:a159  50                   PUSH AX
1000:a15a  6a00                 PUSH 0x0
1000:a15c  6a00                 PUSH 0x0
1000:a15e  6a00                 PUSH 0x0
1000:a160  68bc02               PUSH 0x2bc
1000:a163  6a01                 PUSH 0x1
1000:a165  6a00                 PUSH 0x0
1000:a167  6a00                 PUSH 0x0
1000:a169  a07607               MOV AL,[0x776]
1000:a16c  50                   PUSH AX
1000:a16d  6a00                 PUSH 0x0
1000:a16f  6a00                 PUSH 0x0
1000:a171  6a00                 PUSH 0x0
1000:a173  6a10                 PUSH 0x10
1000:a175  8d86f2fe             LEA AX,[BP + 0xfef2]
1000:a179  16                   PUSH SS
1000:a17a  50                   PUSH AX
1000:a17b  9ad8007010           CALLF 0x1070:00d8
1000:a180  a3a007               MOV [0x7a0],AX
1000:a183  57                   PUSH DI
1000:a184  6a0e                 PUSH 0xe
1000:a186  9aec007010           CALLF 0x1070:00ec
1000:a18b  57                   PUSH DI
1000:a18c  6a0c                 PUSH 0xc
1000:a18e  8bf0                 MOV SI,AX
1000:a190  9aec007010           CALLF 0x1070:00ec
1000:a195  f7ee                 IMUL SI
1000:a197  8bf0                 MOV SI,AX
1000:a199  57                   PUSH DI
1000:a19a  6a08                 PUSH 0x8
1000:a19c  9aec007010           CALLF 0x1070:00ec
1000:a1a1  a37c07               MOV [0x77c],AX
1000:a1a4  57                   PUSH DI
1000:a1a5  6a0a                 PUSH 0xa
1000:a1a7  9aec007010           CALLF 0x1070:00ec
1000:a1ac  a37e07               MOV [0x77e],AX
1000:a1af  897ef8               MOV word ptr [BP + -0x8],DI
1000:a1b2  83fe08               CMP SI,0x8
1000:a1b5  7d03                 JGE 0x1000:a1ba
1000:a1b7  e9eb00               JMP 0x1000:a2a5
1000:a1ba  6a42                 PUSH 0x42
1000:a1bc  6a00                 PUSH 0x0
1000:a1be  688401               PUSH 0x184
1000:a1c1  9a08007010           CALLF 0x1070:0008
1000:a1c6  50                   PUSH AX
1000:a1c7  9a14007010           CALLF 0x1070:0014
1000:a1cc  8ec2                 MOV DX,ES
1000:a1ce  8bd8                 MOV BX,AX
1000:a1d0  8c46fc               MOV word ptr [BP + -0x4],ES
1000:a1d3  26c747026000         MOV word ptr ES:[BX + 0x2],0x60
1000:a1d9  26c7070003           MOV word ptr ES:[BX],0x300
1000:a1de  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:a1e3  8946fa               MOV word ptr [BP + -0x6],AX
1000:a1e6  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:a1e9  eb6d                 JMP 0x1000:a258
1000:a1eb  33db                 XOR BX,BX
1000:a1ed  897efe               MOV word ptr [BP + -0x2],DI
1000:a1f0  eb39                 JMP 0x1000:a22b
1000:a1f2  8bf3                 MOV SI,BX
1000:a1f4  03f3                 ADD SI,BX
1000:a1f6  8b848e06             MOV AX,word ptr [SI + 0x68e]
1000:a1fa  f7ef                 IMUL DI
1000:a1fc  b95f00               MOV CX,0x5f
1000:a1ff  99                   CWD
1000:a200  f7f9                 IDIV CX
1000:a202  03848806             ADD AX,word ptr [SI + 0x688]
1000:a206  8942f2               MOV word ptr [BP + SI + -0xe],AX
1000:a209  0bc0                 OR AX,AX
1000:a20b  7d09                 JGE 0x1000:a216
1000:a20d  8bf3                 MOV SI,BX
1000:a20f  03f3                 ADD SI,BX
1000:a211  c742f20000           MOV word ptr [BP + SI + -0xe],0x0
1000:a216  8bf3                 MOV SI,BX
1000:a218  03f3                 ADD SI,BX
1000:a21a  817af2ff00           CMP word ptr [BP + SI + -0xe],0xff
1000:a21f  7e09                 JLE 0x1000:a22a
1000:a221  8bf3                 MOV SI,BX
1000:a223  03f3                 ADD SI,BX
1000:a225  c742f2ff00           MOV word ptr [BP + SI + -0xe],0xff
1000:a22a  43                   INC BX
1000:a22b  83fb03               CMP BX,0x3
1000:a22e  7cc2                 JL 0x1000:a1f2
1000:a230  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:a233  8a46f2               MOV AL,byte ptr [BP + -0xe]
1000:a236  8bdf                 MOV BX,DI
1000:a238  c1e302               SHL BX,0x2
1000:a23b  03de                 ADD BX,SI
1000:a23d  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:a240  26884704             MOV byte ptr ES:[BX + 0x4],AL
1000:a244  8a46f4               MOV AL,byte ptr [BP + -0xc]
1000:a247  26884705             MOV byte ptr ES:[BX + 0x5],AL
1000:a24b  8a46f6               MOV AL,byte ptr [BP + -0xa]
1000:a24e  26884706             MOV byte ptr ES:[BX + 0x6],AL
1000:a252  26c6470700           MOV byte ptr ES:[BX + 0x7],0x0
1000:a257  47                   INC DI
1000:a258  83ff60               CMP DI,0x60
1000:a25b  7c8e                 JL 0x1000:a1eb
1000:a25d  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:a260  a17007               MOV AX,[0x770]
1000:a263  8946fe               MOV word ptr [BP + -0x2],AX
1000:a266  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:a269  50                   PUSH AX
1000:a26a  56                   PUSH SI
1000:a26b  8bf8                 MOV DI,AX
1000:a26d  9a00017010           CALLF 0x1070:0100
1000:a272  a37007               MOV [0x770],AX
1000:a275  57                   PUSH DI
1000:a276  9a20007010           CALLF 0x1070:0020
1000:a27b  50                   PUSH AX
1000:a27c  9a10007010           CALLF 0x1070:0010
1000:a281  ff76f8               PUSH word ptr [BP + -0x8]
1000:a284  ff367007             PUSH word ptr [0x770]
1000:a288  6a00                 PUSH 0x0
1000:a28a  9ac0017010           CALLF 0x1070:01c0
1000:a28f  837efe00             CMP word ptr [BP + -0x2],0x0
1000:a293  7408                 JZ 0x1000:a29d
1000:a295  ff76fe               PUSH word ptr [BP + -0x2]
1000:a298  9ae8007010           CALLF 0x1070:00e8
1000:a29d  ff76f8               PUSH word ptr [BP + -0x8]
1000:a2a0  9ac4017010           CALLF 0x1070:01c4
1000:a2a5  ff36d603             PUSH word ptr [0x3d6]
1000:a2a9  ff76f8               PUSH word ptr [BP + -0x8]
1000:a2ac  9a64017010           CALLF 0x1070:0164
1000:a2b1  5e                   POP SI
1000:a2b2  5f                   POP DI
1000:a2b3  c9                   LEAVE
1000:a2b4  c3                   RET
; undefined 1 bytes at 1000:a2b5

; ==== FUNCTION FUN_1000_a2b6 entry=1000:a2b6 sig=undefined __cdecl16near FUN_1000_a2b6(void)
1000:a2b6  c8500100             ENTER 0x150,0x0
1000:a2ba  57                   PUSH DI
1000:a2bb  56                   PUSH SI
1000:a2bc  803efe0300           CMP byte ptr [0x3fe],0x0
1000:a2c1  7503                 JNZ 0x1000:a2c6
1000:a2c3  e98602               JMP 0x1000:a54c
1000:a2c6  8d86b0fe             LEA AX,[BP + 0xfeb0]
1000:a2ca  16                   PUSH SS
1000:a2cb  50                   PUSH AX
1000:a2cc  680001               PUSH 0x100
1000:a2cf  9aac007010           CALLF 0x1070:00ac
1000:a2d4  8d86b0fe             LEA AX,[BP + 0xfeb0]
1000:a2d8  16                   PUSH SS
1000:a2d9  50                   PUSH AX
1000:a2da  9a74007010           CALLF 0x1070:0074
1000:a2df  8bf0                 MOV SI,AX
1000:a2e1  80baaffe5c           CMP byte ptr [BP + SI + 0xfeaf],0x5c
1000:a2e6  7411                 JZ 0x1000:a2f9
1000:a2e8  8d86b0fe             LEA AX,[BP + 0xfeb0]
1000:a2ec  16                   PUSH SS
1000:a2ed  50                   PUSH AX
1000:a2ee  680010               PUSH 0x1000
1000:a2f1  682cad               PUSH -0x52d4
1000:a2f4  9a70007010           CALLF 0x1070:0070
1000:a2f9  8d86b0fe             LEA AX,[BP + 0xfeb0]
1000:a2fd  16                   PUSH SS
1000:a2fe  50                   PUSH AX
1000:a2ff  1e                   PUSH DS
1000:a300  68fe03               PUSH 0x3fe
1000:a303  9a70007010           CALLF 0x1070:0070
1000:a308  8d86b0fe             LEA AX,[BP + 0xfeb0]
1000:a30c  16                   PUSH SS
1000:a30d  50                   PUSH AX
1000:a30e  6a00                 PUSH 0x0
1000:a310  9a5c007010           CALLF 0x1070:005c
1000:a315  8946f0               MOV word ptr [BP + -0x10],AX
1000:a318  40                   INC AX
1000:a319  7503                 JNZ 0x1000:a31e
1000:a31b  e92e02               JMP 0x1000:a54c
1000:a31e  680010               PUSH 0x1000
1000:a321  68f4b1               PUSH -0x4e0c
1000:a324  680010               PUSH 0x1000
1000:a327  685eb2               PUSH -0x4da2
1000:a32a  680010               PUSH 0x1000
1000:a32d  68f2b1               PUSH -0x4e0e
1000:a330  ff36e606             PUSH word ptr [0x6e6]
1000:a334  ff36e406             PUSH word ptr [0x6e4]
1000:a338  680040               PUSH 0x4000
1000:a33b  ff36ec03             PUSH word ptr [0x3ec]
1000:a33f  ff36ea03             PUSH word ptr [0x3ea]
1000:a343  9a9c007010           CALLF 0x1070:009c
1000:a348  8bf0                 MOV SI,AX
1000:a34a  c41ee406             LES BX,[0x6e4]
1000:a34e  26803f7f             CMP byte ptr ES:[BX],0x7f
1000:a352  7403                 JZ 0x1000:a357
1000:a354  e99800               JMP 0x1000:a3ef
1000:a357  4e                   DEC SI
1000:a358  7403                 JZ 0x1000:a35d
1000:a35a  e99200               JMP 0x1000:a3ef
1000:a35d  06                   PUSH ES
1000:a35e  53                   PUSH BX
1000:a35f  680010               PUSH 0x1000
1000:a362  6866b2               PUSH -0x4d9a
1000:a365  9a6c007010           CALLF 0x1070:006c
1000:a36a  8d46b0               LEA AX,[BP + -0x50]
1000:a36d  16                   PUSH SS
1000:a36e  50                   PUSH AX
1000:a36f  e8de01               CALL 0x1000:a550
1000:a372  83c404               ADD SP,0x4
1000:a375  a1e406               MOV AX,[0x6e4]
1000:a378  8b16e606             MOV DX,word ptr [0x6e6]
1000:a37c  8bf0                 MOV SI,AX
1000:a37e  8956f8               MOV word ptr [BP + -0x8],DX
1000:a381  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:a384  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:a387  26803c00             CMP byte ptr ES:[SI],0x0
1000:a38b  7503                 JNZ 0x1000:a390
1000:a38d  e99701               JMP 0x1000:a527
1000:a390  26803c25             CMP byte ptr ES:[SI],0x25
1000:a394  7515                 JNZ 0x1000:a3ab
1000:a396  26807c0131           CMP byte ptr ES:[SI + 0x1],0x31
1000:a39b  7c0e                 JL 0x1000:a3ab
1000:a39d  26807c0138           CMP byte ptr ES:[SI + 0x1],0x38
1000:a3a2  7f07                 JG 0x1000:a3ab
1000:a3a4  26807c0225           CMP byte ptr ES:[SI + 0x2],0x25
1000:a3a9  7403                 JZ 0x1000:a3ae
1000:a3ab  e97501               JMP 0x1000:a523
1000:a3ae  26807c0134           CMP byte ptr ES:[SI + 0x1],0x34
1000:a3b3  7f62                 JG 0x1000:a417
1000:a3b5  268a4401             MOV AL,byte ptr ES:[SI + 0x1]
1000:a3b9  98                   CBW
1000:a3ba  c1e007               SHL AX,0x7
1000:a3bd  05feeb               ADD AX,0xebfe
1000:a3c0  8bf8                 MOV DI,AX
1000:a3c2  8c5ef4               MOV word ptr [BP + -0xc],DS
1000:a3c5  e9bd00               JMP 0x1000:a485
1000:a3c8  46                   INC SI
1000:a3c9  26803c00             CMP byte ptr ES:[SI],0x0
1000:a3cd  75f9                 JNZ 0x1000:a3c8
1000:a3cf  8c46fe               MOV word ptr [BP + -0x2],ES
1000:a3d2  eb0b                 JMP 0x1000:a3df
1000:a3d4  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:a3d7  268a04               MOV AL,byte ptr ES:[SI]
1000:a3da  26884401             MOV byte ptr ES:[SI + 0x1],AL
1000:a3de  4e                   DEC SI
1000:a3df  3bf7                 CMP SI,DI
1000:a3e1  73f1                 JNC 0x1000:a3d4
1000:a3e3  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:a3e6  26c6050d             MOV byte ptr ES:[DI],0xd
1000:a3ea  26c645010a           MOV byte ptr ES:[DI + 0x1],0xa
1000:a3ef  6a5e                 PUSH 0x5e
1000:a3f1  ff36e606             PUSH word ptr [0x6e6]
1000:a3f5  ff36e406             PUSH word ptr [0x6e4]
1000:a3f9  e8f66b               CALL 0x1000:0ff2
1000:a3fc  83c406               ADD SP,0x6
1000:a3ff  8bf8                 MOV DI,AX
1000:a401  8956f8               MOV word ptr [BP + -0x8],DX
1000:a404  0bd0                 OR DX,AX
1000:a406  7503                 JNZ 0x1000:a40b
1000:a408  e95fff               JMP 0x1000:a36a
1000:a40b  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:a40e  8bf7                 MOV SI,DI
1000:a410  8ec0                 MOV AX,ES
1000:a412  897ef6               MOV word ptr [BP + -0xa],DI
1000:a415  ebb2                 JMP 0x1000:a3c9
1000:a417  26807c0135           CMP byte ptr ES:[SI + 0x1],0x35
1000:a41c  7517                 JNZ 0x1000:a435
1000:a41e  833eba0600           CMP word ptr [0x6ba],0x0
1000:a423  7408                 JZ 0x1000:a42d
1000:a425  b84eb8               MOV AX,0xb84e
1000:a428  ba0010               MOV DX,0x1000
1000:a42b  eb53                 JMP 0x1000:a480
1000:a42d  b858b8               MOV AX,0xb858
1000:a430  ba0010               MOV DX,0x1000
1000:a433  eb4b                 JMP 0x1000:a480
1000:a435  26807c0136           CMP byte ptr ES:[SI + 0x1],0x36
1000:a43a  750a                 JNZ 0x1000:a446
1000:a43c  8d46b0               LEA AX,[BP + -0x50]
1000:a43f  8bf8                 MOV DI,AX
1000:a441  8c56f4               MOV word ptr [BP + -0xc],SS
1000:a444  eb3f                 JMP 0x1000:a485
1000:a446  26807c0137           CMP byte ptr ES:[SI + 0x1],0x37
1000:a44b  7517                 JNZ 0x1000:a464
1000:a44d  833ed20300           CMP word ptr [0x3d2],0x0
1000:a452  7408                 JZ 0x1000:a45c
1000:a454  b862b8               MOV AX,0xb862
1000:a457  ba0010               MOV DX,0x1000
1000:a45a  eb24                 JMP 0x1000:a480
1000:a45c  b86ab8               MOV AX,0xb86a
1000:a45f  ba0010               MOV DX,0x1000
1000:a462  eb1c                 JMP 0x1000:a480
1000:a464  26807c0138           CMP byte ptr ES:[SI + 0x1],0x38
1000:a469  751a                 JNZ 0x1000:a485
1000:a46b  833ed20300           CMP word ptr [0x3d2],0x0
1000:a470  7408                 JZ 0x1000:a47a
1000:a472  b872b8               MOV AX,0xb872
1000:a475  ba0010               MOV DX,0x1000
1000:a478  eb06                 JMP 0x1000:a480
1000:a47a  b858ad               MOV AX,0xad58
1000:a47d  ba0010               MOV DX,0x1000
1000:a480  8bf8                 MOV DI,AX
1000:a482  8956f4               MOV word ptr [BP + -0xc],DX
1000:a485  ff76f4               PUSH word ptr [BP + -0xc]
1000:a488  57                   PUSH DI
1000:a489  9a74007010           CALLF 0x1070:0074
1000:a48e  2d0300               SUB AX,0x3
1000:a491  8946fa               MOV word ptr [BP + -0x6],AX
1000:a494  0bc0                 OR AX,AX
1000:a496  7e39                 JLE 0x1000:a4d1
1000:a498  897ef2               MOV word ptr [BP + -0xe],DI
1000:a49b  8d4403               LEA AX,[SI + 0x3]
1000:a49e  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:a4a1  8956fe               MOV word ptr [BP + -0x2],DX
1000:a4a4  8976f6               MOV word ptr [BP + -0xa],SI
1000:a4a7  8946fc               MOV word ptr [BP + -0x4],AX
1000:a4aa  c576fc               LDS SI,[BP + -0x4]
1000:a4ad  eb01                 JMP 0x1000:a4b0
1000:a4af  46                   INC SI
1000:a4b0  803c00               CMP byte ptr [SI],0x0
1000:a4b3  75fa                 JNZ 0x1000:a4af
1000:a4b5  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:a4b8  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:a4bb  eb09                 JMP 0x1000:a4c6
1000:a4bd  8a04                 MOV AL,byte ptr [SI]
1000:a4bf  8bde                 MOV BX,SI
1000:a4c1  03d9                 ADD BX,CX
1000:a4c3  4e                   DEC SI
1000:a4c4  8807                 MOV byte ptr [BX],AL
1000:a4c6  8d4503               LEA AX,[DI + 0x3]
1000:a4c9  3bc6                 CMP AX,SI
1000:a4cb  76f0                 JBE 0x1000:a4bd
1000:a4cd  16                   PUSH SS
1000:a4ce  1f                   POP DS
1000:a4cf  eb31                 JMP 0x1000:a502
1000:a4d1  897ef2               MOV word ptr [BP + -0xe],DI
1000:a4d4  8976f6               MOV word ptr [BP + -0xa],SI
1000:a4d7  8bc8                 MOV CX,AX
1000:a4d9  8bfe                 MOV DI,SI
1000:a4db  0bc8                 OR CX,AX
1000:a4dd  7d23                 JGE 0x1000:a502
1000:a4df  8d4503               LEA AX,[DI + 0x3]
1000:a4e2  8b56f8               MOV DX,word ptr [BP + -0x8]
1000:a4e5  8bf0                 MOV SI,AX
1000:a4e7  8ec2                 MOV DX,ES
1000:a4e9  eb0b                 JMP 0x1000:a4f6
1000:a4eb  8bde                 MOV BX,SI
1000:a4ed  8bf9                 MOV DI,CX
1000:a4ef  268a07               MOV AL,byte ptr ES:[BX]
1000:a4f2  268801               MOV byte ptr ES:[BX + DI],AL
1000:a4f5  46                   INC SI
1000:a4f6  26803c00             CMP byte ptr ES:[SI],0x0
1000:a4fa  75ef                 JNZ 0x1000:a4eb
1000:a4fc  03f1                 ADD SI,CX
1000:a4fe  26c60400             MOV byte ptr ES:[SI],0x0
1000:a502  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:a505  8b76f6               MOV SI,word ptr [BP + -0xa]
1000:a508  eb0f                 JMP 0x1000:a519
1000:a50a  8bdf                 MOV BX,DI
1000:a50c  47                   INC DI
1000:a50d  268a07               MOV AL,byte ptr ES:[BX]
1000:a510  8e46f8               MOV ES,word ptr [BP + -0x8]
1000:a513  8bde                 MOV BX,SI
1000:a515  46                   INC SI
1000:a516  268807               MOV byte ptr ES:[BX],AL
1000:a519  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:a51c  26803d00             CMP byte ptr ES:[DI],0x0
1000:a520  75e8                 JNZ 0x1000:a50a
1000:a522  4e                   DEC SI
1000:a523  46                   INC SI
1000:a524  e95dfe               JMP 0x1000:a384
1000:a527  8b7ef0               MOV DI,word ptr [BP + -0x10]
1000:a52a  57                   PUSH DI
1000:a52b  ff36e606             PUSH word ptr [0x6e6]
1000:a52f  ff36e406             PUSH word ptr [0x6e4]
1000:a533  ff36e606             PUSH word ptr [0x6e6]
1000:a537  ff36e406             PUSH word ptr [0x6e4]
1000:a53b  9a74007010           CALLF 0x1070:0074
1000:a540  50                   PUSH AX
1000:a541  9a68007010           CALLF 0x1070:0068
1000:a546  57                   PUSH DI
1000:a547  9a54007010           CALLF 0x1070:0054
1000:a54c  5e                   POP SI
1000:a54d  5f                   POP DI
1000:a54e  c9                   LEAVE
1000:a54f  c3                   RET

; ==== FUNCTION FUN_1000_a550 entry=1000:a550 sig=undefined __cdecl16near FUN_1000_a550(void)
1000:a550  c80a0000             ENTER 0xa,0x0
1000:a554  8d46f6               LEA AX,[BP + -0xa]
1000:a557  16                   PUSH SS
1000:a558  50                   PUSH AX
1000:a559  e8dc6e               CALL 0x1000:1438
1000:a55c  83c404               ADD SP,0x4
1000:a55f  8d46fc               LEA AX,[BP + -0x4]
1000:a562  16                   PUSH SS
1000:a563  50                   PUSH AX
1000:a564  e8ff6e               CALL 0x1000:1466
1000:a567  83c404               ADD SP,0x4
1000:a56a  8a46fd               MOV AL,byte ptr [BP + -0x3]
1000:a56d  2ae4                 SUB AH,AH
1000:a56f  50                   PUSH AX
1000:a570  8a46fc               MOV AL,byte ptr [BP + -0x4]
1000:a573  50                   PUSH AX
1000:a574  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:a577  b96400               MOV CX,0x64
1000:a57a  2bd2                 SUB DX,DX
1000:a57c  f7f1                 DIV CX
1000:a57e  52                   PUSH DX
1000:a57f  8a46f6               MOV AL,byte ptr [BP + -0xa]
1000:a582  2ae4                 SUB AH,AH
1000:a584  50                   PUSH AX
1000:a585  8a46f7               MOV AL,byte ptr [BP + -0x9]
1000:a588  50                   PUSH AX
1000:a589  680010               PUSH 0x1000
1000:a58c  6884b8               PUSH -0x477c
1000:a58f  ff7606               PUSH word ptr [BP + 0x6]
1000:a592  ff7604               PUSH word ptr [BP + 0x4]
1000:a595  9ac8017010           CALLF 0x1070:01c8
1000:a59a  c9                   LEAVE
1000:a59b  c3                   RET

; ==== FUNCTION FUN_1000_a59c entry=1000:a59c sig=undefined __cdecl16near FUN_1000_a59c(void)
1000:a59c  c8000500             ENTER 0x500,0x0
1000:a5a0  56                   PUSH SI
1000:a5a1  8b7604               MOV SI,word ptr [BP + 0x4]
1000:a5a4  6a00                 PUSH 0x0
1000:a5a6  ff760a               PUSH word ptr [BP + 0xa]
1000:a5a9  ff7608               PUSH word ptr [BP + 0x8]
1000:a5ac  ff7606               PUSH word ptr [BP + 0x6]
1000:a5af  56                   PUSH SI
1000:a5b0  e8e7f4               CALL 0x1000:9a9a
1000:a5b3  83c40a               ADD SP,0xa
1000:a5b6  0bc0                 OR AX,AX
1000:a5b8  740d                 JZ 0x1000:a5c7
1000:a5ba  ff7606               PUSH word ptr [BP + 0x6]
1000:a5bd  56                   PUSH SI
1000:a5be  e8b9e4               CALL 0x1000:8a7a
1000:a5c1  83c404               ADD SP,0x4
1000:a5c4  5e                   POP SI
1000:a5c5  c9                   LEAVE
1000:a5c6  c3                   RET
1000:a5c7  ff760a               PUSH word ptr [BP + 0xa]
1000:a5ca  ff7608               PUSH word ptr [BP + 0x8]
1000:a5cd  8d8600ff             LEA AX,[BP + 0xff00]
1000:a5d1  16                   PUSH SS
1000:a5d2  50                   PUSH AX
1000:a5d3  e88e01               CALL 0x1000:a764
1000:a5d6  83c408               ADD SP,0x8
1000:a5d9  6a00                 PUSH 0x0
1000:a5db  8d8600ff             LEA AX,[BP + 0xff00]
1000:a5df  16                   PUSH SS
1000:a5e0  50                   PUSH AX
1000:a5e1  ff7606               PUSH word ptr [BP + 0x6]
1000:a5e4  56                   PUSH SI
1000:a5e5  e8b2f4               CALL 0x1000:9a9a
1000:a5e8  83c40a               ADD SP,0xa
1000:a5eb  0bc0                 OR AX,AX
1000:a5ed  7508                 JNZ 0x1000:a5f7
1000:a5ef  ff760a               PUSH word ptr [BP + 0xa]
1000:a5f2  ff7608               PUSH word ptr [BP + 0x8]
1000:a5f5  ebc7                 JMP 0x1000:a5be
1000:a5f7  c706e2060100         MOV word ptr [0x6e2],0x1
1000:a5fd  ff7606               PUSH word ptr [BP + 0x6]
1000:a600  56                   PUSH SI
1000:a601  e876e4               CALL 0x1000:8a7a
1000:a604  83c404               ADD SP,0x4
1000:a607  8d8e00fe             LEA CX,[BP + 0xfe00]
1000:a60b  16                   PUSH SS
1000:a60c  51                   PUSH CX
1000:a60d  8d9600ff             LEA DX,[BP + 0xff00]
1000:a611  16                   PUSH SS
1000:a612  52                   PUSH DX
1000:a613  9a6c007010           CALLF 0x1070:006c
1000:a618  8d8600fd             LEA AX,[BP + 0xfd00]
1000:a61c  16                   PUSH SS
1000:a61d  50                   PUSH AX
1000:a61e  ff760a               PUSH word ptr [BP + 0xa]
1000:a621  ff7608               PUSH word ptr [BP + 0x8]
1000:a624  9a6c007010           CALLF 0x1070:006c
1000:a629  6a00                 PUSH 0x0
1000:a62b  8d8600fe             LEA AX,[BP + 0xfe00]
1000:a62f  16                   PUSH SS
1000:a630  50                   PUSH AX
1000:a631  e870f2               CALL 0x1000:98a4
1000:a634  83c406               ADD SP,0x6
1000:a637  6a00                 PUSH 0x0
1000:a639  8d8600fd             LEA AX,[BP + 0xfd00]
1000:a63d  16                   PUSH SS
1000:a63e  50                   PUSH AX
1000:a63f  e862f2               CALL 0x1000:98a4
1000:a642  83c406               ADD SP,0x6
1000:a645  833ed00301           CMP word ptr [0x3d0],0x1
1000:a64a  752b                 JNZ 0x1000:a677
1000:a64c  6a00                 PUSH 0x0
1000:a64e  6a05                 PUSH 0x5
1000:a650  ff760a               PUSH word ptr [BP + 0xa]
1000:a653  ff7608               PUSH word ptr [BP + 0x8]
1000:a656  8d8600fe             LEA AX,[BP + 0xfe00]
1000:a65a  16                   PUSH SS
1000:a65b  50                   PUSH AX
1000:a65c  6a00                 PUSH 0x0
1000:a65e  6a03                 PUSH 0x3
1000:a660  6a00                 PUSH 0x0
1000:a662  6a06                 PUSH 0x6
1000:a664  ff362207             PUSH word ptr [0x722]
1000:a668  ff362007             PUSH word ptr [0x720]
1000:a66c  9a18aa0010           CALLF 0x1000:aa18
1000:a671  83c418               ADD SP,0x18
1000:a674  5e                   POP SI
1000:a675  c9                   LEAVE
1000:a676  c3                   RET
1000:a677  833ed00302           CMP word ptr [0x3d0],0x2
1000:a67c  7520                 JNZ 0x1000:a69e
1000:a67e  680010               PUSH 0x1000
1000:a681  68a8b8               PUSH -0x4758
1000:a684  8d8600fd             LEA AX,[BP + 0xfd00]
1000:a688  16                   PUSH SS
1000:a689  50                   PUSH AX
1000:a68a  8d8600fe             LEA AX,[BP + 0xfe00]
1000:a68e  16                   PUSH SS
1000:a68f  50                   PUSH AX
1000:a690  680010               PUSH 0x1000
1000:a693  689cb8               PUSH -0x4764
1000:a696  9aa0007010           CALLF 0x1070:00a0
1000:a69b  5e                   POP SI
1000:a69c  c9                   LEAVE
1000:a69d  c3                   RET
1000:a69e  8d8e00fd             LEA CX,[BP + 0xfd00]
1000:a6a2  16                   PUSH SS
1000:a6a3  51                   PUSH CX
1000:a6a4  e80901               CALL 0x1000:a7b0
1000:a6a7  83c404               ADD SP,0x4
1000:a6aa  52                   PUSH DX
1000:a6ab  50                   PUSH AX
1000:a6ac  8d8600fe             LEA AX,[BP + 0xfe00]
1000:a6b0  16                   PUSH SS
1000:a6b1  50                   PUSH AX
1000:a6b2  8d8600fd             LEA AX,[BP + 0xfd00]
1000:a6b6  16                   PUSH SS
1000:a6b7  50                   PUSH AX
1000:a6b8  680010               PUSH 0x1000
1000:a6bb  68b0b8               PUSH -0x4750
1000:a6be  8d8600fb             LEA AX,[BP + 0xfb00]
1000:a6c2  16                   PUSH SS
1000:a6c3  50                   PUSH AX
1000:a6c4  9ac8017010           CALLF 0x1070:01c8
1000:a6c9  83c414               ADD SP,0x14
1000:a6cc  8d8600fd             LEA AX,[BP + 0xfd00]
1000:a6d0  16                   PUSH SS
1000:a6d1  50                   PUSH AX
1000:a6d2  680001               PUSH 0x100
1000:a6d5  9aac007010           CALLF 0x1070:00ac
1000:a6da  8d8600fd             LEA AX,[BP + 0xfd00]
1000:a6de  16                   PUSH SS
1000:a6df  50                   PUSH AX
1000:a6e0  9a74007010           CALLF 0x1070:0074
1000:a6e5  8bf0                 MOV SI,AX
1000:a6e7  80bafffc5c           CMP byte ptr [BP + SI + 0xfcff],0x5c
1000:a6ec  7411                 JZ 0x1000:a6ff
1000:a6ee  8d8600fd             LEA AX,[BP + 0xfd00]
1000:a6f2  16                   PUSH SS
1000:a6f3  50                   PUSH AX
1000:a6f4  680010               PUSH 0x1000
1000:a6f7  682cad               PUSH -0x52d4
1000:a6fa  9a70007010           CALLF 0x1070:0070
1000:a6ff  8d8600fd             LEA AX,[BP + 0xfd00]
1000:a703  16                   PUSH SS
1000:a704  50                   PUSH AX
1000:a705  680010               PUSH 0x1000
1000:a708  68c8b8               PUSH -0x4738
1000:a70b  9a70007010           CALLF 0x1070:0070
1000:a710  8d8600fd             LEA AX,[BP + 0xfd00]
1000:a714  16                   PUSH SS
1000:a715  50                   PUSH AX
1000:a716  6a01                 PUSH 0x1
1000:a718  9a64007010           CALLF 0x1070:0064
1000:a71d  8bf0                 MOV SI,AX
1000:a71f  83feff               CMP SI,-0x1
1000:a722  7511                 JNZ 0x1000:a735
1000:a724  8d8600fd             LEA AX,[BP + 0xfd00]
1000:a728  16                   PUSH SS
1000:a729  50                   PUSH AX
1000:a72a  6a00                 PUSH 0x0
1000:a72c  9a5c007010           CALLF 0x1070:005c
1000:a731  8bf0                 MOV SI,AX
1000:a733  eb0c                 JMP 0x1000:a741
1000:a735  50                   PUSH AX
1000:a736  6a00                 PUSH 0x0
1000:a738  6a00                 PUSH 0x0
1000:a73a  6a02                 PUSH 0x2
1000:a73c  9a60007010           CALLF 0x1070:0060
1000:a741  83feff               CMP SI,-0x1
1000:a744  741a                 JZ 0x1000:a760
1000:a746  56                   PUSH SI
1000:a747  8d8600fb             LEA AX,[BP + 0xfb00]
1000:a74b  16                   PUSH SS
1000:a74c  50                   PUSH AX
1000:a74d  16                   PUSH SS
1000:a74e  50                   PUSH AX
1000:a74f  9a74007010           CALLF 0x1070:0074
1000:a754  50                   PUSH AX
1000:a755  9a68007010           CALLF 0x1070:0068
1000:a75a  56                   PUSH SI
1000:a75b  9a54007010           CALLF 0x1070:0054
1000:a760  5e                   POP SI
1000:a761  c9                   LEAVE
1000:a762  c3                   RET
; undefined 1 bytes at 1000:a763

; ==== FUNCTION FUN_1000_a764 entry=1000:a764 sig=undefined __cdecl16near FUN_1000_a764(void)
1000:a764  c8040000             ENTER 0x4,0x0
1000:a768  56                   PUSH SI
1000:a769  8b7604               MOV SI,word ptr [BP + 0x4]
1000:a76c  ff7606               PUSH word ptr [BP + 0x6]
1000:a76f  56                   PUSH SI
1000:a770  ff760a               PUSH word ptr [BP + 0xa]
1000:a773  ff7608               PUSH word ptr [BP + 0x8]
1000:a776  9a6c007010           CALLF 0x1070:006c
1000:a77b  ff7606               PUSH word ptr [BP + 0x6]
1000:a77e  56                   PUSH SI
1000:a77f  e82e00               CALL 0x1000:a7b0
1000:a782  83c404               ADD SP,0x4
1000:a785  ff36a807             PUSH word ptr [0x7a8]
1000:a789  680010               PUSH 0x1000
1000:a78c  68d6b8               PUSH -0x472a
1000:a78f  52                   PUSH DX
1000:a790  50                   PUSH AX
1000:a791  9ac8017010           CALLF 0x1070:01c8
1000:a796  83c40a               ADD SP,0xa
1000:a799  ff06a807             INC word ptr [0x7a8]
1000:a79d  6a00                 PUSH 0x0
1000:a79f  ff7606               PUSH word ptr [BP + 0x6]
1000:a7a2  56                   PUSH SI
1000:a7a3  e89ef2               CALL 0x1000:9a44
1000:a7a6  83c406               ADD SP,0x6
1000:a7a9  0bc0                 OR AX,AX
1000:a7ab  74bf                 JZ 0x1000:a76c
1000:a7ad  5e                   POP SI
1000:a7ae  c9                   LEAVE
1000:a7af  c3                   RET

; ==== FUNCTION FUN_1000_a7b0 entry=1000:a7b0 sig=undefined __cdecl16near FUN_1000_a7b0(void)
1000:a7b0  c8040000             ENTER 0x4,0x0
1000:a7b4  57                   PUSH DI
1000:a7b5  56                   PUSH SI
1000:a7b6  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:a7b9  ff7606               PUSH word ptr [BP + 0x6]
1000:a7bc  57                   PUSH DI
1000:a7bd  9a74007010           CALLF 0x1070:0074
1000:a7c2  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:a7c5  03c7                 ADD AX,DI
1000:a7c7  8bf0                 MOV SI,AX
1000:a7c9  894efe               MOV word ptr [BP + -0x2],CX
1000:a7cc  eb0a                 JMP 0x1000:a7d8
1000:a7ce  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:a7d1  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:a7d5  7405                 JZ 0x1000:a7dc
1000:a7d7  4e                   DEC SI
1000:a7d8  3bf7                 CMP SI,DI
1000:a7da  77f2                 JA 0x1000:a7ce
1000:a7dc  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:a7df  26803c5c             CMP byte ptr ES:[SI],0x5c
1000:a7e3  7501                 JNZ 0x1000:a7e6
1000:a7e5  46                   INC SI
1000:a7e6  8bc6                 MOV AX,SI
1000:a7e8  8cc2                 MOV DX,ES
1000:a7ea  5e                   POP SI
1000:a7eb  5f                   POP DI
1000:a7ec  c9                   LEAVE
1000:a7ed  c3                   RET

; ==== FUNCTION FUN_1000_a7ee entry=1000:a7ee sig=undefined __cdecl16near FUN_1000_a7ee(void)
1000:a7ee  c3                   RET
; undefined 519 bytes at 1000:a7ef

; ==== FUNCTION FUN_1000_a9f6 entry=1000:a9f6 sig=undefined __stdcall16far FUN_1000_a9f6(void)
1000:a9f6  55                   PUSH BP
1000:a9f7  8bec                 MOV BP,SP
1000:a9f9  1e                   PUSH DS
1000:a9fa  b80810               MOV AX,0x1008
1000:a9fd  8ed8                 MOV AX,DS
1000:a9ff  ff760a               PUSH word ptr [BP + 0xa]
1000:aa02  6a30                 PUSH 0x30
1000:aa04  ff7606               PUSH word ptr [BP + 0x6]
1000:aa07  6a00                 PUSH 0x0
1000:aa09  6a00                 PUSH 0x0
1000:aa0b  9a98017010           CALLF 0x1070:0198
1000:aa10  b80100               MOV AX,0x1
1000:aa13  1f                   POP DS
1000:aa14  c9                   LEAVE
1000:aa15  ca0600               RETF 0x6

; ==== FUNCTION FUN_1000_aa18 entry=1000:aa18 sig=undefined __cdecl16far FUN_1000_aa18(void)
1000:aa18  8cd0                 MOV AX,SS
1000:aa1a  c80c0000             ENTER 0xc,0x0
1000:aa1e  57                   PUSH DI
1000:aa1f  56                   PUSH SI
1000:aa20  1e                   PUSH DS
1000:aa21  8ed8                 MOV AX,DS
1000:aa23  8d4612               LEA AX,[BP + 0x12]
1000:aa26  8946fc               MOV word ptr [BP + -0x4],AX
1000:aa29  8c56fe               MOV word ptr [BP + -0x2],SS
1000:aa2c  2bc0                 SUB AX,AX
1000:aa2e  8946fa               MOV word ptr [BP + -0x6],AX
1000:aa31  8946f8               MOV word ptr [BP + -0x8],AX
1000:aa34  e90800               JMP 0x1000:aa3f
1000:aa37  8346f801             ADD word ptr [BP + -0x8],0x1
1000:aa3b  8356fa00             ADC word ptr [BP + -0x6],0x0
1000:aa3f  8b460e               MOV AX,word ptr [BP + 0xe]
1000:aa42  8b5610               MOV DX,word ptr [BP + 0x10]
1000:aa45  3956fa               CMP word ptr [BP + -0x6],DX
1000:aa48  7603                 JBE 0x1000:aa4d
1000:aa4a  e92a00               JMP 0x1000:aa77
1000:aa4d  7303                 JNC 0x1000:aa52
1000:aa4f  e90800               JMP 0x1000:aa5a
1000:aa52  3946f8               CMP word ptr [BP + -0x8],AX
1000:aa55  7203                 JC 0x1000:aa5a
1000:aa57  e91d00               JMP 0x1000:aa77
1000:aa5a  c45efc               LES BX,[BP + -0x4]
1000:aa5d  8346fc04             ADD word ptr [BP + -0x4],0x4
1000:aa61  268b07               MOV AX,word ptr ES:[BX]
1000:aa64  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:aa68  8946f4               MOV word ptr [BP + -0xc],AX
1000:aa6b  8956f6               MOV word ptr [BP + -0xa],DX
1000:aa6e  ff76f6               PUSH word ptr [BP + -0xa]
1000:aa71  ff76f4               PUSH word ptr [BP + -0xc]
1000:aa74  e9c0ff               JMP 0x1000:aa37
1000:aa77  2bc0                 SUB AX,AX
1000:aa79  8946fe               MOV word ptr [BP + -0x2],AX
1000:aa7c  8946fc               MOV word ptr [BP + -0x4],AX
1000:aa7f  ff7608               PUSH word ptr [BP + 0x8]
1000:aa82  ff7606               PUSH word ptr [BP + 0x6]
1000:aa85  ff760c               PUSH word ptr [BP + 0xc]
1000:aa88  ff760a               PUSH word ptr [BP + 0xa]
1000:aa8b  ff7610               PUSH word ptr [BP + 0x10]
1000:aa8e  ff760e               PUSH word ptr [BP + 0xe]
1000:aa91  ff1e6807             CALLF [0x768]
1000:aa95  e90000               JMP 0x1000:aa98
1000:aa98  1f                   POP DS
1000:aa99  5e                   POP SI
1000:aa9a  5f                   POP DI
1000:aa9b  c9                   LEAVE
1000:aa9c  cb                   RETF
; undefined 1 bytes at 1000:aa9d
1000:aa9e  ds "RemoveDirectoryA"
1000:aab0  ds "DeleteFileA"
1000:aabc  ds "SetFileAttributesA"
1000:aad0  ds "FindFirstFileA"
1000:aae0  ds "FindNextFileA"
1000:aaee  ds "FindClose"
1000:aaf8  ds "GetSystemDirectoryA"
1000:ab0c  ds "GetVersionExA"
1000:ab1a  ds "CopyFileA"
1000:ab24  ds "GetFileAttributesA"
1000:ab38  ds "MoveFileExA"
1000:ab44  ds "RegOpenKeyExA"
1000:ab52  ds "RegSetValueExA"
; undefined 1 bytes at 1000:ab61
1000:ab62  ds "RegCloseKey"
1000:ab6e  ds "RegDeleteKeyA"
1000:ab7c  ds "RegEnumValueA"
1000:ab8a  ds "RegDeleteValueA"
1000:ab9a  ds "RegEnumKeyExA"
1000:aba8  ds "RegQueryValueExA"
; undefined 1 bytes at 1000:abb9
1000:abba  ds "OpenSCManagerA"
; undefined 1 bytes at 1000:abc9
1000:abca  ds "OpenServiceA"
1000:abd8  ds "ControlService"
1000:abe8  ds "DeleteService"
1000:abf6  ds "CloseServiceHandle"
; undefined 1 bytes at 1000:ac09
1000:ac0a  ds "Software\\Microsoft\\Windows\\CurrentVersion\\SharedDLLs"
1000:ac40  ds "GLBSUninstall"
; undefined 4 bytes at 1000:ac4e
1000:ac52  ds "INSTALL.LOG"
; undefined 18 bytes at 1000:ac5e
1000:ac70  ds "Start Red"
1000:ac7a  ds "Settings"
1000:ac84  ds "Start Green"
1000:ac90  ds "Start Blue"
1000:ac9c  ds "End Red"
1000:aca4  ds "End Green"
1000:acae  ds "End Blue"
1000:acb8  ds "No Background"
; undefined 22 bytes at 1000:acc6
1000:acdc  ds "Ctl3dRegister"
1000:acea  ds "Ctl3dUnregister"
1000:acfa  ds "Ctl3dAutoSubclass"
1000:ad0c  ds "Ctl3dSubclassDlgEx"
1000:ad20  ds "install.log"
; undefined 2 bytes at 1000:ad2c
1000:ad2e  ds "_MSSETUP.EXE"
1000:ad3c  ds "_MSRSTRT.EXE"
; undefined 1 bytes at 1000:ad49
1000:ad4a  ds "%s /z %s %s"
; undefined 4 bytes at 1000:ad56
1000:ad5a  ds "%s: [%s] %s=%s"
; undefined 1 bytes at 1000:ad69
1000:ad6a  ds "%s Value Name: %s"
1000:ad7c  ds "%s Value Name: %s=%s"
; undefined 21 bytes at 1000:ad91
1000:ada6  ds "Title:"
; undefined 1 bytes at 1000:adad
1000:adae  ds " INSTALLATION"
1000:adbc  ds " INSTALL"
; undefined 1 bytes at 1000:adc5
1000:adc6  ds "%s %s"
1000:adcc  ds "Uninstall MIF: "
1000:addc  ds "Manufacturer: "
1000:adec  ds "Product: "
1000:adf6  ds "Version Number: "
1000:ae08  ds "Serial Number: "
1000:ae18  ds "User Rights: Admin"
1000:ae2c  ds "Non-System File:"
; undefined 1 bytes at 1000:ae3d
1000:ae3e  ds "Shared DLL counter ignored:"
1000:ae5a  ds "File Copy: "
1000:ae66  ds "Shell Link: "
1000:ae74  ds "File Overwrite: "
; undefined 1 bytes at 1000:ae85
1000:ae86  ds "Backup Copy: "
; undefined 8 bytes at 1000:ae94
1000:ae9c  ds "File Edit: "
1000:aea8  ds "Create Service: "
; undefined 1 bytes at 1000:aeb9
1000:aeba  ds "Add Device: "
1000:aec8  ds "Self-Register: "
1000:aed8  ds "INI New: "
1000:aee2  ds "INI File: "
; undefined 7 bytes at 1000:aeed
1000:aef4  ds "INI Sect: "
1000:af00  ds "INI Item: "
1000:af0c  ds "INI Val: "
1000:af16  ds "INI Old: "
1000:af20  ds "Execute Path: "
1000:af30  ds "Execute Program: "
1000:af42  ds "Execute Name: "
; undefined 1 bytes at 1000:af51
1000:af52  ds "Icon Group: "
1000:af60  ds "Icon Name: "
1000:af6c  ds "Icon Cmd: "
1000:af78  ds "SubSystem: B"
; undefined 1 bytes at 1000:af85
1000:af86  ds "Made Dir: "
; undefined 1 bytes at 1000:af91
1000:af92  ds "File Tree: "
; undefined 6 bytes at 1000:af9e
1000:afa4  ds "RegDB Tree: "
; undefined 1 bytes at 1000:afb1
1000:afb2  ds "RegDB Root: "
1000:afc0  ds "RegDB Key: "
1000:afcc  ds "RegDB Val: "
1000:afd8  ds "RegDB Name: "
; undefined 1 bytes at 1000:afe5
1000:afe6  ds "RegDB Type: "
1000:aff4  ds "RegDB Old: "
; undefined 4 bytes at 1000:b000
1000:b004  ds "Automatic"
1000:b00e  ds "Custom"
; undefined 13 bytes at 1000:b015
1000:b022  ds "PROGMAN"
1000:b02a  ds "GROUPS"
; undefined 1 bytes at 1000:b031
1000:b032  ds "[ShowGroup(%s,2)]"
1000:b044  ds "[ShowGroup(%s,1)]"
1000:b056  ds "[DeleteItem(%s)]"
1000:b068  ds "STARTUP"
1000:b070  ds "[DeleteGroup(%s)]"

; ==== FUNCTION FUN_1000_b082 entry=1000:b082 sig=undefined FUN_1000_b082(void)
1000:b082  2a2e2a00             SUB CH,byte ptr [0x2a]
1000:b086  2e48                 DEC AX
1000:b088  4c                   DEC SP
1000:b089  50                   PUSH AX
1000:b08a  0000                 ADD byte ptr [BX + SI],AL
1000:b08c  2e47                 INC DI
1000:b08e  49                   DEC CX
1000:b08f  44                   INC SP
1000:b090  0000                 ADD byte ptr [BX + SI],AL
1000:b092  2e46                 INC SI
1000:b094  54                   PUSH SP
1000:b095  53                   PUSH BX
1000:b096  0000                 ADD byte ptr [BX + SI],AL
1000:b098  ds "/UNREGSERVER"
; undefined 1 bytes at 1000:b0a5
1000:b0a6  ds "OLE32.DLL"
1000:b0b0  ds "OleInitialize"
1000:b0be  ds "DllRegisterServer"
1000:b0d0  ds "DllUnregisterServer"
1000:b0e4  ds "OleUninitialize"
; undefined 20 bytes at 1000:b0f4
1000:b108  ds "Software\\Borland\\Database Engine"
; undefined 1 bytes at 1000:b129
1000:b12a  ds "UseCount"
1000:b134  ds "IB_Server"
1000:b13e  ds "Software\\Borland\\BLW32"
; undefined 1 bytes at 1000:b155
1000:b156  ds "Software\\Borland"
; undefined 4 bytes at 1000:b168
1000:b16c  ds "KERNEL"
1000:b174  ds "LoadLibraryEx32W"
; undefined 1 bytes at 1000:b185
1000:b186  ds "FreeLibrary32W"
; undefined 1 bytes at 1000:b195
1000:b196  ds "GetProcAddress32W"
1000:b1a8  ds "CallProc32W"
1000:b1b4  ds "KERNEL32.DLL"
; undefined 1 bytes at 1000:b1c1
1000:b1c2  ds "ADVAPI32.DLL"
1000:b1d0  ds "SHELL32.DLL"
1000:b1dc  ds "SHChangeNotify"

; ==== FUNCTION FUN_1000_b1ec entry=1000:b1ec sig=undefined FUN_1000_b1ec(void)
1000:b1ec  4d                   DEC BP
1000:b1ed  7367                 JNC 0x1000:b256
1000:b1ef  256400               AND AX,0x64
1000:b1f2  7f00                 JG 0x1000:b1f4
1000:b1f4  ds "Language"
; undefined 5 bytes at 1000:b1fd
1000:b202  ds "\\SYSTEM.INI"
; undefined 14 bytes at 1000:b20e
1000:b21c  ds "device="
; undefined 10 bytes at 1000:b224
1000:b22e  ds "Times New Roman"
1000:b23e  ds "Title Font"
; undefined 1 bytes at 1000:b249
1000:b24a  ds "Font Character Set"
; undefined 9 bytes at 1000:b25d
1000:b266  ds "START COMPONENT\r\n  NAME = \"WORKSTATION\"\r\n  START GROUP\r\n    NAME = \"ComponentID\"\r\n    ID = 1\r\n    CLASS = \"DMTF|ComponentID|1.0\"\r\n    STAR...
; undefined 1 bytes at 1000:b84d
1000:b84e  ds "Rollback"
1000:b858  ds "Uninstall"
1000:b862  ds "Failed"
; undefined 1 bytes at 1000:b869
1000:b86a  ds "Success"
1000:b872  ds "Canceled by user"
1000:b884  ds "%02d/%02d/%02d %d:%02d"
1000:b89c  ds "WININIT.INI"
1000:b8a8  ds "rename"
1000:b8b0  ds "del %s\r\nrename %s %s\r\n"
1000:b8c8  ds "_MSSETUP.BAT"
; undefined 30 bytes at 1000:b8d5
1008:0010  undefined2 AA9Eh
1008:0012  undefined2 1000h
1008:0014  undefined2 AAB0h
1008:0016  undefined2 1000h
; undefined 128 bytes at 1008:0018
1008:0098  undefined2 AC0Ah
1008:009a  undefined2 1000h
1008:009c  undefined2 AC40h
1008:009e  undefined2 1000h
1008:00a0  undefined2 0000h
1008:00a2  undefined2 0000h
1008:00a4  undefined2 0000h
1008:00a6  undefined2 0000h
1008:00a8  undefined2 0000h
1008:00aa  undefined2 0000h
; undefined 8 bytes at 1008:00ac
1008:00b4  ds "_C_FILE_INFO="
1008:00c2  undefined2 0000h
1008:00c4  undefined2 0000h
; undefined 10 bytes at 1008:00c6
1008:00d0  undefined2 0000h
1008:00d2  undefined2 0000h
; undefined 2 bytes at 1008:00d4
1008:00d6  undefined2 0000h
1008:00d8  undefined2 0000h
1008:00da  undefined2 0000h
1008:00dc  undefined2 0000h
; undefined 1 bytes at 1008:00de
1008:00df  undefined1 01h
1008:00e0  undefined1 00h
; undefined 1 bytes at 1008:00e1
1008:00e2  undefined2 0014h
; undefined 2 bytes at 1008:00e4
1008:00e6  undefined2 0028h
; undefined 20 bytes at 1008:00e8
1008:00fc  undefined1 C1h
; undefined 19 bytes at 1008:00fd
1008:0110  undefined2 0000h
1008:0112  undefined2 0000h
1008:0114  undefined2 0000h
1008:0116  undefined2 0000h
1008:0118  undefined2 0000h
1008:011a  undefined4 0000011Eh
; undefined 3 bytes at 1008:011e
1008:0121  undefined1 00h
; undefined 4 bytes at 1008:0122
1008:0126  undefined2 0000h
; undefined 21 bytes at 1008:0128
1008:013d  undefined1 00h
1008:013e  undefined2 0000h
1008:0140  undefined2 1000h
; undefined 258 bytes at 1008:0142
1008:0244  undefined2 0000h
1008:0246  undefined2 0000h
1008:0248  undefined4 00000000h
1008:024c  undefined4 00000000h
; undefined 2 bytes at 1008:0250
1008:0252  undefined2 0000h
; undefined 4 bytes at 1008:0254
1008:0258  undefined2 0000h
1008:025a  undefined2 0000h
; undefined 16 bytes at 1008:025c
1008:026c  undefined2 0000h
1008:026e  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1008:0288
1008:028a  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1008:02a9
1008:02ab  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1008:02d7
1008:02d9  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 2 bytes at 1008:02fa
1008:02fc  ds "R6020\r\n- unexpected QuickWin error\r\n"
; undefined 2 bytes at 1008:0321
1008:0323  ds "R6008\r\n- not enough space for arguments\r\n"
; undefined 2 bytes at 1008:034d
1008:034f  ds "R6021\r\n- no main procedure\r\n"
; undefined 7 bytes at 1008:036c
1008:0373  ds "run-time error "
; undefined 2 bytes at 1008:0383
1008:0385  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 14 bytes at 1008:03b2
1008:03c0  undefined2 0000h
1008:03c2  undefined2 0000h
1008:03c4  undefined2 0000h
1008:03c6  undefined2 0000h
1008:03c8  undefined2 0000h
1008:03ca  undefined2 0000h
1008:03cc  undefined2 0000h
; undefined 2 bytes at 1008:03ce
1008:03d0  undefined2 0000h
1008:03d2  undefined2 0000h
1008:03d4  undefined2 0000h
1008:03d6  undefined2 0000h
1008:03d8  undefined4 00000000h
1008:03dc  undefined1 00h
; undefined 1 bytes at 1008:03dd
1008:03de  undefined2 0000h
1008:03e0  undefined2 0000h
1008:03e2  undefined2 0000h
1008:03e4  undefined2 0000h
1008:03e6  undefined4 00000000h
1008:03ea  undefined2 0000h
1008:03ec  undefined2 0000h
1008:03ee  undefined2 0000h
1008:03f0  undefined4 00000000h
1008:03f4  undefined2 0000h
1008:03f6  undefined2 0000h
1008:03f8  undefined2 0000h
1008:03fa  undefined2 0000h
1008:03fc  undefined2 0000h
1008:03fe  undefined1 00h
; undefined 639 bytes at 1008:03ff
1008:067e  undefined2 0000h
; undefined 4 bytes at 1008:0680
1008:0684  undefined2 0000h
1008:0686  undefined2 0000h
1008:0688  undefined2 0000h
1008:068a  undefined2 0000h
1008:068c  undefined2 0000h
1008:068e  undefined2 0000h
1008:0690  undefined2 0000h
1008:0692  undefined2 0000h
1008:0694  undefined2 0000h
1008:0696  undefined2 0000h
1008:0698  undefined2 0000h
1008:069a  undefined2 0000h
1008:069c  undefined2 0000h
1008:069e  undefined2 0000h
1008:06a0  undefined2 0000h
1008:06a2  undefined2 0000h
1008:06a4  undefined2 0000h
1008:06a6  undefined2 0000h
1008:06a8  undefined2 0000h
1008:06aa  undefined4 00000000h
1008:06ae  undefined2 0000h
1008:06b0  undefined2 0000h
1008:06b2  undefined2 0000h
1008:06b4  undefined2 0000h
1008:06b6  undefined4 00000000h
1008:06ba  undefined2 0000h
1008:06bc  undefined2 0000h
1008:06be  undefined2 0000h
1008:06c0  undefined2 0000h
1008:06c2  undefined2 0000h
1008:06c4  undefined2 0000h
1008:06c6  undefined2 0000h
1008:06c8  undefined2 0000h
1008:06ca  undefined2 0000h
1008:06cc  undefined4 00000000h
1008:06d0  undefined2 0000h
1008:06d2  undefined2 0000h
1008:06d4  undefined4 00000000h
1008:06d8  undefined2 0000h
1008:06da  undefined2 0000h
1008:06dc  undefined2 0000h
1008:06de  undefined2 0000h
1008:06e0  undefined2 0000h
1008:06e2  undefined2 0000h
1008:06e4  undefined2 0000h
1008:06e6  undefined2 0000h
1008:06e8  undefined2 0000h
1008:06ea  undefined2 0000h
1008:06ec  undefined2 0000h
1008:06ee  undefined2 0000h
1008:06f0  undefined2 0000h
1008:06f2  undefined4 00000000h
1008:06f6  undefined2 0000h
1008:06f8  undefined2 0000h
1008:06fa  undefined2 0000h
1008:06fc  undefined2 0000h
1008:06fe  undefined2 0000h
1008:0700  undefined2 0000h
1008:0702  undefined2 0000h
1008:0704  undefined2 0000h
1008:0706  undefined2 0000h
1008:0708  undefined2 0000h
1008:070a  undefined2 0000h
1008:070c  undefined2 0000h
1008:070e  undefined2 0000h
1008:0710  undefined2 0000h
1008:0712  undefined2 0000h
1008:0714  undefined2 0000h
1008:0716  undefined2 0000h
1008:0718  undefined2 0000h
1008:071a  undefined2 0000h
1008:071c  undefined2 0000h
1008:071e  undefined2 0000h
1008:0720  undefined2 0000h
1008:0722  undefined2 0000h
1008:0724  undefined2 0000h
1008:0726  undefined2 0000h
1008:0728  undefined2 0000h
1008:072a  undefined2 0000h
1008:072c  undefined2 0000h
1008:072e  undefined2 0000h
1008:0730  undefined2 0000h
1008:0732  undefined2 0000h
1008:0734  undefined2 0000h
1008:0736  undefined2 0000h
1008:0738  undefined2 0000h
1008:073a  undefined2 0000h
1008:073c  undefined2 0000h
1008:073e  undefined2 0000h
1008:0740  undefined2 0000h
1008:0742  undefined2 0000h
1008:0744  undefined2 0000h
1008:0746  undefined2 0000h
1008:0748  undefined2 0000h
1008:074a  undefined2 0000h
1008:074c  undefined2 0000h
1008:074e  undefined2 0000h
1008:0750  undefined2 0000h
1008:0752  undefined2 0000h
1008:0754  undefined2 0000h
1008:0756  undefined2 0000h
1008:0758  undefined2 0000h
1008:075a  undefined2 0000h
1008:075c  undefined2 0000h
1008:075e  undefined2 0000h
1008:0760  undefined2 0000h
1008:0762  undefined2 0000h
1008:0764  undefined2 0000h
1008:0766  undefined2 0000h
1008:0768  undefined2 0000h
1008:076a  undefined2 0000h
1008:076c  undefined2 0000h
1008:076e  undefined2 0000h
1008:0770  undefined2 0000h
1008:0772  undefined2 0000h
1008:0774  undefined2 0000h
1008:0776  undefined1 00h
; undefined 1 bytes at 1008:0777
1008:0778  undefined2 0000h
1008:077a  undefined2 0000h
1008:077c  undefined2 0000h
1008:077e  undefined2 0000h
1008:0780  undefined2 0000h
1008:0782  undefined2 0000h
; undefined 8 bytes at 1008:0784
1008:078c  undefined2 0000h
1008:078e  undefined2 0000h
1008:0790  undefined2 0000h
1008:0792  undefined2 0000h
1008:0794  undefined2 0000h
1008:0796  undefined2 0000h
1008:0798  undefined2 0000h
1008:079a  undefined2 0000h
1008:079c  undefined2 0000h
1008:079e  undefined2 0000h
1008:07a0  undefined2 0000h
1008:07a2  undefined2 0000h
1008:07a4  undefined2 0000h
1008:07a6  undefined2 0000h
1008:07a8  undefined2 0000h
1008:07aa  undefined2 0000h
1008:07ac  undefined2 0000h
1008:07ae  undefined2 0000h
1008:07b0  undefined2 0000h
1008:07b2  undefined2 0000h
1008:07b4  undefined2 0000h
; undefined 136 bytes at 1010:0000
1018:0068  ds "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww"
; undefined 5312 bytes at 1018:00a8
1018:1568  ds "xffffffffffffffffffffffffffffffff"
; undefined 30 bytes at 1018:158a
1018:15a8  ds "xfffffffffffffffffffffffffffffff"
; undefined 31 bytes at 1018:15c9
1018:15e8  ds "xffffffffffffffffffffffffffffff"
; undefined 32 bytes at 1018:1608
1018:1628  ds "xfffffffffffffffffffffffffffff"
; undefined 33 bytes at 1018:1647
1018:1668  ds "xffffffffffffffffffffffffffff"
; undefined 34 bytes at 1018:1686
1018:16a8  ds "xfffffffffffffffffffffffffff"
; undefined 35 bytes at 1018:16c5
1018:16e8  ds "xffffffffffffffffffffffffff"
; undefined 100 bytes at 1018:1704
1018:1768  ds "xfffffffffffffffff"
; undefined 45 bytes at 1018:177b
1018:17a8  ds "xffffffffffffffff"
; undefined 46 bytes at 1018:17ba
1018:17e8  ds "xfffffffffffffff"
; undefined 47 bytes at 1018:17f9
1018:1828  ds "xffffffffffffff"
; undefined 48 bytes at 1018:1838
1018:1868  ds "xfffffffffffff"
; undefined 49 bytes at 1018:1877
1018:18a8  ds "xffffffffffff"
; undefined 50 bytes at 1018:18b6
1018:18e8  ds "xfffffffffff"
; undefined 395 bytes at 1018:18f5
1018:1a80  ds "fffffffffffff"
; undefined 26 bytes at 1018:1a8e
1018:1aa8  ds "xfffffffffffff"
; undefined 10 bytes at 1018:1ab7
1018:1ac1  ds "fffffffffff"
; undefined 27 bytes at 1018:1acd
1018:1ae8  ds "xffffffffffff"
; undefined 1160 bytes at 1018:1af6
1018:1f7e  ds "ffffffffffffffff`"
; undefined 868 bytes at 1018:1f90
1018:22f4  ds "Hffffffffffff"
; undefined 38 bytes at 1018:2302
1018:2328  ds "xffffffffaHHffffffffffff"
; undefined 50 bytes at 1018:2341
1018:2373  ds "ffffffffffff"
; undefined 40 bytes at 1018:2380
1018:23a8  ds "xfffffffffffffffffffff"
; undefined 41 bytes at 1018:23bf
1018:23e8  ds "xffffffffffffffffffff"
; undefined 42 bytes at 1018:23fe
1018:2428  ds "xfffffffffffffffffff"
; undefined 43 bytes at 1018:243d
1018:2468  ds "xffffffffffffffffff"
; undefined 1388 bytes at 1018:247c
1018:29e8  ds "xffffffffffffffffffffffff"
; undefined 38 bytes at 1018:2a02
1018:2a28  ds "xfffffffffffffffffffffff"
; undefined 5991 bytes at 1018:2a41
1018:41a8  ds "wwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwwww"
; undefined 26 bytes at 1018:41e8
1020:0012  ds "MS Sans Serif"
; undefined 98 bytes at 1020:0020
1028:0012  ds "MS Sans Serif"
; undefined 225 bytes at 1028:0020
1030:0001  db 11h
1030:0002  ds "Installation Logs"
1030:0013  db Eh
1030:0014  ds "Wise Uninstall"
1030:0022  db 20h
1030:0023  ds "Could not open INSTALL.LOG file."
1030:0043  db 19h
1030:0044  ds "Invalid INSTALL.LOG file."
1030:005d  db 1Eh
1030:005e  ds "Select Private Files to Remove"
1030:007c  db AFh
1030:007d  ds "The following files should be deleted to remove the software from your system.  Press the Select All button to remove all of the listed files or select the ...
1030:012c  db 99h
1030:012d  ds "Welcome to the %s uninstall program.\n\nYou can choose to automatically uninstall this software or to choose exactly which changes are made to your system."
1030:01c6  db 1Dh
1030:01c7  ds "Select System Files to Remove"
1030:01e4  db A9h
1030:01e5  ds "The following files were copied to your Windows/System directories during the installation.  Use caution when removing these files, they may be in use by ot...
1030:028e  db BDh
1030:028f  ds "Select the Custom button to select which modifications are to be made during the uninstall. Select the Automatic button for the default uninstall options. P...
1030:034c  db 1Ch
1030:034d  ds "Select Directories to Remove"
1030:0369  db A1h
1030:036a  ds "The following directories were created during the installation.  Selecting a directory will remove it and all files and directories that are contained withi...
1030:040b  db 37h
1030:040c  ds "You are now ready to uninstall the %s from your system."
1030:0443  db 1Ah
1030:0444  ds "Select INI Files to Remove"
1030:045e  db 6Eh
1030:045f  ds "The following INI files were created during the installation.  Select those INI files that you want to remove."
; undefined 3 bytes at 1030:04cd
1038:0000  db 17h
1038:0001  ds "Select Uninstall Method"
1038:0018  db 18h
1038:0019  ds "Select INI Items to Edit"
1038:0031  db 77h
1038:0032  ds "The following INI entries were changed during the installation.  Select those INI entries that you want to change back."
1038:00a9  db 11h
1038:00aa  ds "Perform Uninstall"
1038:00bb  db 1Eh
1038:00bc  ds "Select Registry Keys to Remove"
1038:00da  db 7Ah
1038:00db  ds "The following Registration Database Keys were created during the installation.  Select those keys that you want to remove."
1038:0155  db 9Eh
1038:0156  ds "Press the Finish button to perform the uninstall. Press the Back button to change any of the uninstall options. Press the Cancel button to exit the uninstal...
1038:01f4  db 1Ch
1038:01f5  ds "Select Registry Keys to Edit"
1038:0211  db 7Fh
1038:0212  ds "The following Registration Database Keys were changed during the installation.  Select those keys that you want to change back."
1038:0291  db 9h
1038:0292  ds "Uninstall"
1038:029b  db 16h
1038:029c  ds "Select Icons to Remove"
1038:02b2  db 7Bh
1038:02b3  ds "The following icons were added to the Program Manager during the installation.  Select those icons that you want to remove."
1038:032e  db 8Ah
1038:032f  ds "The local interbase server must be stopped before BDE can be uninstalled. Please shutdown the interbase server and press the Retry button."
1038:03b9  db 10h
1038:03ba  ds "Removing File:\r\n"
1038:03ca  db 17h
1038:03cb  ds "Removing System File:\r\n"
1038:03e2  db 15h
1038:03e3  ds "Removing Directory:\r\n"
; undefined 8 bytes at 1038:03f8
1040:0000  db 1Dh
1040:0001  ds "Removing Empty Directories:\r\n"
1040:001e  db 14h
1040:001f  ds "Removing INI File:\r\n"
1040:0033  db 13h
1040:0034  ds "Editing INI File:\r\n"
1040:0047  db 25h
1040:0048  ds "Removing Registration Database Key:\r\n"
1040:006d  db 24h
1040:006e  ds "Editing Registration Database Key:\r\n"
1040:0092  db 10h
1040:0093  ds "Removing Icon:\r\n"
1040:00a3  db CCh
1040:00a4  ds "The system indicates that the following shared file is no longer used by any programs and may be deleted.\n\n%s\n\nIf any programs are still using this file...
1040:0170  db 9Bh
1040:0171  ds "Leaving this file will not harm your system. If you are not sure what to do, you should select the No to All button. Do you want to remove the shared file?"
1040:020c  db 1Ah
1040:020d  ds "Self-Unregistering file:\r\n"
1040:0227  db 76h
1040:0228  ds "The following sub-systems were configured during the installation.  Select those sub-systems that you want to removed."
1040:029e  db 1Ch
1040:029f  ds "Select Sub-Systems to Remove"
1040:02bb  db 62h
1040:02bc  ds "Press the Continue button to remove the selected sub-systems.\nPress Cancel to abort the uninstall."
1040:031e  db 16h
1040:031f  ds "Removing Sub-System:\r\n"
1040:0335  db 71h
1040:0336  ds "Performing uninstall of the %s...\n\nPress the Cancel button to cancel the uninstall process and exit this program."
1040:03a7  db 7h
1040:03a8  ds "&Next >"
1040:03af  db 7h
1040:03b0  ds "< &Back"
; undefined 9 bytes at 1040:03b7
1048:0000  db 6h
1048:0001  ds "Cancel"
1048:0007  db Bh
1048:0008  ds "Select &All"
1048:0013  db Ch
1048:0014  ds "&Select None"
1048:0020  db 4h
1048:0021  ds "&Yes"
1048:0025  db 3h
1048:0026  ds "&No"
1048:0029  db Ah
1048:002a  ds "No to &All"
1048:0034  db 1Fh
1048:0035  ds "Select Registry Trees to Remove"
1048:0054  db 93h
1048:0055  ds "The following registry trees were added during the installation. Select those registry keys that you want removed, including all of their sub-keys."
1048:00e8  db 2Eh
1048:00e9  ds "Removing Registration Database Key Sub-Tree:\r\n"
1048:0117  db 1Dh
1048:0118  ds "Executing External Program:\r\n"
1048:0135  db 13h
1048:0136  ds "Deleting Service:\r\n"
1048:0149  db 2Eh
1048:014a  ds "Are you sure you want to cancel the uninstall?"
1048:0178  db Ah
1048:0179  ds "&Automatic"
1048:0183  db 7h
1048:0184  ds "&Custom"
1048:018b  db 17h
1048:018c  ds "Remove Shared Component"
1048:01a3  db 7h
1048:01a4  ds "&Finish"
; undefined 5 bytes at 1048:01ab
1050:0000  db 10h
1050:0001  ds "Perform Rollback"
1050:0011  db E6h
1050:0012  ds "You selected to backup files that were replaced during the installation. Selecting a rollback will return your computer to the state it was before the last ...
1050:00f8  db D3h
1050:00f9  ds "You should only perform a rollback if no other applications have been installed after the installation for this software. Only the last installation or upgr...
1050:01cc  db 9Ch
1050:01cd  ds "This software was installed under an account with administrator rights. You should log onto an account with administrator rights to uninstall this software....
1050:0269  db 78h
1050:026a  ds "This uninstall must reboot your computer to replace files that were in-use. Press the OK button to reboot your computer."
; undefined 5872 bytes at 1050:02e2
1060:13f2  ds "_C_FILE_INFO="
; undefined 154 bytes at 1060:1400
1060:149a  ds "COMSPEC"
; undefined 30 bytes at 1060:14a2
1060:14c0  ds "COMSPEC"
; undefined 3 bytes at 1060:14c8
1060:14cb  ds "command.com"
; undefined 2 bytes at 1060:14d8
1060:14da  ds "_MSSETUP.BAT"
; undefined 40 bytes at 1060:14e8
1060:1510  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1060:152a
1060:152c  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1060:154b
1060:154d  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 7 bytes at 1060:1579
1060:1580  ds "run-time error "
; undefined 2 bytes at 1060:1590
1060:1592  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 2 bytes at 1060:15bf
1060:15c1  ds "R6001\r\n- null pointer assignment\r\n"
; undefined 89 bytes at 1060:15e4
1068:004d  ds "!This program cannot be run in DOS mode.\r\r\n$"
; undefined 291 bytes at 1068:007c
1068:019f  ds "`.rdata"
; undefined 72 bytes at 1068:01a8
1068:01f0  ds ".idata"
; undefined 32 bytes at 1068:01f8
1068:0218  ds ".reloc"
; undefined 1032 bytes at 1068:0220
1068:0628  ds "REBOOTNT.EXE"
; undefined 456 bytes at 1068:0638
1068:0800  ds "SeShutdownPrivilege"
; undefined 654 bytes at 1068:0814
1068:0aa2  ds "GetCurrentProcess"
; undefined 2 bytes at 1068:0ab4
1068:0ab6  ds "MoveFileExA"
; undefined 2 bytes at 1068:0ac2
1068:0ac4  ds "GetModuleFileNameA"
1068:0ad8  ds "KERNEL32.dll"
; undefined 3 bytes at 1068:0ae5
1068:0ae8  ds "ExitWindowsEx"
1068:0af6  ds "USER32.dll"
; undefined 3 bytes at 1068:0b01
1068:0b04  ds "AdjustTokenPrivileges"
; undefined 2 bytes at 1068:0b1a
1068:0b1c  ds "LookupPrivilegeValueA"
; undefined 2 bytes at 1068:0b32
1068:0b34  ds "OpenProcessToken"
; undefined 1 bytes at 1068:0b45
1068:0b46  ds "ADVAPI32.dll"
; undefined 1220 bytes at 1068:0b54
