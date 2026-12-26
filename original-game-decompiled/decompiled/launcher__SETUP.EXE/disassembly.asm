; Ghidra listing for SETUP.EXE (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.
; undefined 16 bytes at 1000:0000
1000:0010  undefined2 0080h

; ==== FUNCTION FUN_1000_0012 entry=1000:0012 sig=undefined FUN_1000_0012(void)
1000:0012  b0ff                 MOV AL,0xff
1000:0014  50                   PUSH AX
1000:0015  e8a701               CALL 0x1000:01bf

; ==== FUNCTION entry entry=1000:0018 sig=undefined entry(void)
1000:0018  33ed                 XOR BP,BP
1000:001a  55                   PUSH BP
1000:001b  9a58002010           CALLF 0x1020:0058
1000:0020  0bc0                 OR AX,AX
1000:0022  74ee                 JZ 0x1000:0012
1000:0024  8c069201             MOV word ptr [0x192],ES
1000:0028  81c10001             ADD CX,0x100
1000:002c  72e4                 JC 0x1000:0012
1000:002e  890e5c01             MOV word ptr [0x15c],CX
1000:0032  89365e01             MOV word ptr [0x15e],SI
1000:0036  893e6001             MOV word ptr [0x160],DI
1000:003a  891e6201             MOV word ptr [0x162],BX
1000:003e  8c066401             MOV word ptr [0x164],ES
1000:0042  89166601             MOV word ptr [0x166],DX
1000:0046  b8ffff               MOV AX,0xffff
1000:0049  50                   PUSH AX
1000:004a  9a24002010           CALLF 0x1020:0024
1000:004f  9a04002010           CALLF 0x1020:0004
1000:0054  86c4                 XCHG AH,AL
1000:0056  a39401               MOV [0x194],AX
1000:0059  b430                 MOV AH,0x30
1000:005b  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0062  7407                 JZ 0x1000:006b
1000:0064  9a64002010           CALLF 0x1020:0064
1000:0069  eb02                 JMP 0x1000:006d
1000:006b  cd21                 INT 0x21
1000:006d  a39801               MOV [0x198],AX
1000:0070  86c4                 XCHG AH,AL
1000:0072  a39601               MOV [0x196],AX
1000:0075  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:007c  7505                 JNZ 0x1000:0083
1000:007e  b000                 MOV AL,0x0
1000:0080  a29b01               MOV [0x19b],AL
1000:0083  33c0                 XOR AX,AX
1000:0085  50                   PUSH AX
1000:0086  9a28002010           CALLF 0x1020:0028
1000:008b  ff366001             PUSH word ptr [0x160]
1000:008f  9aa4002010           CALLF 0x1020:00a4
1000:0094  0bc0                 OR AX,AX
1000:0096  7503                 JNZ 0x1000:009b
1000:0098  e977ff               JMP 0x1000:0012
1000:009b  e84a00               CALL 0x1000:00e8
1000:009e  e80302               CALL 0x1000:02a4
1000:00a1  e8a403               CALL 0x1000:0448
1000:00a4  e87b08               CALL 0x1000:0922
1000:00a7  ff36d401             PUSH word ptr [0x1d4]
1000:00ab  ff36d201             PUSH word ptr [0x1d2]
1000:00af  ff36d001             PUSH word ptr [0x1d0]
1000:00b3  ff36ce01             PUSH word ptr [0x1ce]
1000:00b7  ff36cc01             PUSH word ptr [0x1cc]
1000:00bb  e80e00               CALL 0x1000:00cc
1000:00be  83c40a               ADD SP,0xa
1000:00c1  50                   PUSH AX
1000:00c2  e8f300               CALL 0x1000:01b8
1000:00c5  b81500               MOV AX,0x15
1000:00c8  e93304               JMP 0x1000:04fe
; undefined 1 bytes at 1000:00cb

; ==== FUNCTION FUN_1000_00cc entry=1000:00cc sig=undefined __cdecl16near FUN_1000_00cc(void)
1000:00cc  55                   PUSH BP
1000:00cd  8bec                 MOV BP,SP
1000:00cf  ff366001             PUSH word ptr [0x160]
1000:00d3  ff365e01             PUSH word ptr [0x15e]
1000:00d7  ff366401             PUSH word ptr [0x164]
1000:00db  ff366201             PUSH word ptr [0x162]
1000:00df  ff366601             PUSH word ptr [0x166]
1000:00e3  e8580a               CALL 0x1000:0b3e
1000:00e6  5d                   POP BP
1000:00e7  c3                   RET

; ==== FUNCTION FUN_1000_00e8 entry=1000:00e8 sig=undefined __cdecl16near FUN_1000_00e8(void)
1000:00e8  b80035               MOV AX,0x3500
1000:00eb  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:00f2  7407                 JZ 0x1000:00fb
1000:00f4  9a64002010           CALLF 0x1020:0064
1000:00f9  eb02                 JMP 0x1000:00fd
1000:00fb  cd21                 INT 0x21
1000:00fd  891e7e01             MOV word ptr [0x17e],BX
1000:0101  8c068001             MOV word ptr [0x180],ES
1000:0105  0e                   PUSH CS
1000:0106  1f                   POP DS
1000:0107  b80025               MOV AX,0x2500
1000:010a  baf604               MOV DX,0x4f6
1000:010d  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0114  7407                 JZ 0x1000:011d
1000:0116  9a64002010           CALLF 0x1020:0064
1000:011b  eb02                 JMP 0x1000:011f
1000:011d  cd21                 INT 0x21
1000:011f  e8f204               CALL 0x1000:0614
1000:0122  8ed8                 MOV AX,DS
1000:0124  8b0e0e02             MOV CX,word ptr [0x20e]
1000:0128  e329                 JCXZ 0x1000:0153
1000:012a  8e069201             MOV ES,word ptr [0x192]
1000:012e  268b362c00           MOV SI,word ptr ES:[0x2c]
1000:0133  a11002               MOV AX,[0x210]
1000:0136  8b161202             MOV DX,word ptr [0x212]
1000:013a  33db                 XOR BX,BX
1000:013c  ff1e0c02             CALLF [0x20c]
1000:0140  7303                 JNC 0x1000:0145
1000:0142  e95901               JMP 0x1000:029e
1000:0145  a11402               MOV AX,[0x214]
1000:0148  8b161602             MOV DX,word ptr [0x216]
1000:014c  bb0300               MOV BX,0x3
1000:014f  ff1e0c02             CALLF [0x20c]
1000:0153  8e069201             MOV ES,word ptr [0x192]
1000:0157  268b0e2c00           MOV CX,word ptr ES:[0x2c]
1000:015c  e33e                 JCXZ 0x1000:019c
1000:015e  8ec1                 MOV CX,ES
1000:0160  33ff                 XOR DI,DI
1000:0162  26803d00             CMP byte ptr ES:[DI],0x0
1000:0166  7434                 JZ 0x1000:019c
1000:0168  b90d00               MOV CX,0xd
1000:016b  be7001               MOV SI,0x170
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
1000:0183  bfa401               MOV DI,0x1a4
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
1000:019c  be1802               MOV SI,0x218
1000:019f  bf1802               MOV DI,0x218
1000:01a2  e8cf00               CALL 0x1000:0274
1000:01a5  be1802               MOV SI,0x218
1000:01a8  bf1802               MOV DI,0x218
1000:01ab  e8b700               CALL 0x1000:0265
1000:01ae  be1802               MOV SI,0x218
1000:01b1  bf1802               MOV DI,0x218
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
1000:01d9  882edd01             MOV byte ptr [0x1dd],CH
1000:01dd  51                   PUSH CX
1000:01de  0ac9                 OR CL,CL
1000:01e0  7525                 JNZ 0x1000:0207
1000:01e2  be6a03               MOV SI,0x36a
1000:01e5  bf6a03               MOV DI,0x36a
1000:01e8  e87a00               CALL 0x1000:0265
1000:01eb  be6a03               MOV SI,0x36a
1000:01ee  bf6a03               MOV DI,0x36a
1000:01f1  e88000               CALL 0x1000:0274
1000:01f4  be1802               MOV SI,0x218
1000:01f7  bf1802               MOV DI,0x218
1000:01fa  e86800               CALL 0x1000:0265
1000:01fd  8b7604               MOV SI,word ptr [BP + 0x4]
1000:0200  56                   PUSH SI
1000:0201  e81e07               CALL 0x1000:0922
1000:0204  83c402               ADD SP,0x2
1000:0207  be1802               MOV SI,0x218
1000:020a  bf1802               MOV DI,0x218
1000:020d  e85500               CALL 0x1000:0265
1000:0210  be1802               MOV SI,0x218
1000:0213  bf1802               MOV DI,0x218
1000:0216  e85b00               CALL 0x1000:0274
1000:0219  e82000               CALL 0x1000:023c
1000:021c  58                   POP AX
1000:021d  0ae4                 OR AH,AH
1000:021f  7517                 JNZ 0x1000:0238
1000:0221  8b4604               MOV AX,word ptr [BP + 0x4]
1000:0224  b44c                 MOV AH,0x4c
1000:0226  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:022d  7407                 JZ 0x1000:0236
1000:022f  9a64002010           CALLF 0x1020:0064
1000:0234  eb02                 JMP 0x1000:0238
1000:0236  cd21                 INT 0x21
1000:0238  5f                   POP DI
1000:0239  5e                   POP SI
1000:023a  5d                   POP BP
1000:023b  c3                   RET

; ==== FUNCTION FUN_1000_023c entry=1000:023c sig=undefined __cdecl16near FUN_1000_023c(void)
1000:023c  8b0e0e02             MOV CX,word ptr [0x20e]
1000:0240  e307                 JCXZ 0x1000:0249
1000:0242  bb0200               MOV BX,0x2
1000:0245  ff1e0c02             CALLF [0x20c]
1000:0249  1e                   PUSH DS
1000:024a  c5167e01             LDS DX,[0x17e]
1000:024e  b80025               MOV AX,0x2500
1000:0251  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0258  7407                 JZ 0x1000:0261
1000:025a  9a64002010           CALLF 0x1020:0064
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
1000:028f  e8d702               CALL 0x1000:0569
1000:0292  b8ff00               MOV AX,0xff
1000:0295  50                   PUSH AX
1000:0296  e8d002               CALL 0x1000:0569
1000:0299  8be5                 MOV SP,BP
1000:029b  5d                   POP BP
1000:029c  c3                   RET
; undefined 1 bytes at 1000:029d

; ==== FUNCTION FUN_1000_029e entry=1000:029e sig=undefined FUN_1000_029e(void)
1000:029e  b80200               MOV AX,0x2
1000:02a1  e95a02               JMP 0x1000:04fe

; ==== FUNCTION FUN_1000_02a4 entry=1000:02a4 sig=undefined FUN_1000_02a4(void)
1000:02a4  8f06e001             POP word ptr [0x1e0]
1000:02a8  b80401               MOV AX,0x104
1000:02ab  b90800               MOV CX,0x8
1000:02ae  e8e902               CALL 0x1000:059a
1000:02b1  8916d801             MOV word ptr [0x1d8],DX
1000:02b5  a3d601               MOV [0x1d6],AX
1000:02b8  52                   PUSH DX
1000:02b9  50                   PUSH AX
1000:02ba  ff366001             PUSH word ptr [0x160]
1000:02be  52                   PUSH DX
1000:02bf  50                   PUSH AX
1000:02c0  b80401               MOV AX,0x104
1000:02c3  50                   PUSH AX
1000:02c4  9a2c002010           CALLF 0x1020:002c
1000:02c9  5b                   POP BX
1000:02ca  07                   POP ES
1000:02cb  03d8                 ADD BX,AX
1000:02cd  26c60700             MOV byte ptr ES:[BX],0x0
1000:02d1  ba0100               MOV DX,0x1
1000:02d4  1e                   PUSH DS
1000:02d5  07                   POP ES
1000:02d6  bf0100               MOV DI,0x1
1000:02d9  be8100               MOV SI,0x81
1000:02dc  8e1e9201             MOV DS,word ptr [0x192]
1000:02e0  ac                   LODSB SI
1000:02e1  3c20                 CMP AL,0x20
1000:02e3  74fb                 JZ 0x1000:02e0
1000:02e5  3c09                 CMP AL,0x9
1000:02e7  74f7                 JZ 0x1000:02e0
1000:02e9  3c0d                 CMP AL,0xd
1000:02eb  746f                 JZ 0x1000:035c
1000:02ed  0ac0                 OR AL,AL
1000:02ef  746b                 JZ 0x1000:035c
1000:02f1  47                   INC DI
1000:02f2  4e                   DEC SI
1000:02f3  ac                   LODSB SI
1000:02f4  3c20                 CMP AL,0x20
1000:02f6  74e8                 JZ 0x1000:02e0
1000:02f8  3c09                 CMP AL,0x9
1000:02fa  74e4                 JZ 0x1000:02e0
1000:02fc  3c0d                 CMP AL,0xd
1000:02fe  745c                 JZ 0x1000:035c
1000:0300  0ac0                 OR AL,AL
1000:0302  7458                 JZ 0x1000:035c
1000:0304  3c22                 CMP AL,0x22
1000:0306  7424                 JZ 0x1000:032c
1000:0308  3c5c                 CMP AL,0x5c
1000:030a  7403                 JZ 0x1000:030f
1000:030c  42                   INC DX
1000:030d  ebe4                 JMP 0x1000:02f3
1000:030f  33c9                 XOR CX,CX
1000:0311  41                   INC CX
1000:0312  ac                   LODSB SI
1000:0313  3c5c                 CMP AL,0x5c
1000:0315  74fa                 JZ 0x1000:0311
1000:0317  3c22                 CMP AL,0x22
1000:0319  7404                 JZ 0x1000:031f
1000:031b  03d1                 ADD DX,CX
1000:031d  ebd3                 JMP 0x1000:02f2
1000:031f  8bc1                 MOV AX,CX
1000:0321  d1e9                 SHR CX,0x1
1000:0323  13d1                 ADC DX,CX
1000:0325  a801                 TEST AL,0x1
1000:0327  75ca                 JNZ 0x1000:02f3
1000:0329  eb01                 JMP 0x1000:032c
1000:032b  4e                   DEC SI
1000:032c  ac                   LODSB SI
1000:032d  3c0d                 CMP AL,0xd
1000:032f  742b                 JZ 0x1000:035c
1000:0331  0ac0                 OR AL,AL
1000:0333  7427                 JZ 0x1000:035c
1000:0335  3c22                 CMP AL,0x22
1000:0337  74ba                 JZ 0x1000:02f3
1000:0339  3c5c                 CMP AL,0x5c
1000:033b  7403                 JZ 0x1000:0340
1000:033d  42                   INC DX
1000:033e  ebec                 JMP 0x1000:032c
1000:0340  33c9                 XOR CX,CX
1000:0342  41                   INC CX
1000:0343  ac                   LODSB SI
1000:0344  3c5c                 CMP AL,0x5c
1000:0346  74fa                 JZ 0x1000:0342
1000:0348  3c22                 CMP AL,0x22
1000:034a  7404                 JZ 0x1000:0350
1000:034c  03d1                 ADD DX,CX
1000:034e  ebdb                 JMP 0x1000:032b
1000:0350  8bc1                 MOV AX,CX
1000:0352  d1e9                 SHR CX,0x1
1000:0354  13d1                 ADC DX,CX
1000:0356  a801                 TEST AL,0x1
1000:0358  75d2                 JNZ 0x1000:032c
1000:035a  eb97                 JMP 0x1000:02f3
1000:035c  06                   PUSH ES
1000:035d  1f                   POP DS
1000:035e  893ecc01             MOV word ptr [0x1cc],DI
1000:0362  03d7                 ADD DX,DI
1000:0364  47                   INC DI
1000:0365  d1e7                 SHL DI,0x1
1000:0367  d1e7                 SHL DI,0x1
1000:0369  03d7                 ADD DX,DI
1000:036b  42                   INC DX
1000:036c  80e2fe               AND DL,0xfe
1000:036f  2be2                 SUB SP,DX
1000:0371  8bc4                 MOV AX,SP
1000:0373  a3ce01               MOV [0x1ce],AX
1000:0376  8c16d001             MOV word ptr [0x1d0],SS
1000:037a  8bd8                 MOV BX,AX
1000:037c  03fb                 ADD DI,BX
1000:037e  16                   PUSH SS
1000:037f  07                   POP ES
1000:0380  c536d601             LDS SI,[0x1d6]
1000:0384  368937               MOV word ptr SS:[BX],SI
1000:0387  368c5f02             MOV word ptr SS:[BX + 0x2],DS
1000:038b  83c304               ADD BX,0x4
1000:038e  50                   PUSH AX
1000:038f  e88202               CALL 0x1000:0614
1000:0392  8ed8                 MOV AX,DS
1000:0394  58                   POP AX
1000:0395  8e1e9201             MOV DS,word ptr [0x192]
1000:0399  be8100               MOV SI,0x81
1000:039c  eb03                 JMP 0x1000:03a1
1000:039e  33c0                 XOR AX,AX
1000:03a0  aa                   STOSB ES:DI
1000:03a1  ac                   LODSB SI
1000:03a2  3c20                 CMP AL,0x20
1000:03a4  74fb                 JZ 0x1000:03a1
1000:03a6  3c09                 CMP AL,0x9
1000:03a8  74f7                 JZ 0x1000:03a1
1000:03aa  3c0d                 CMP AL,0xd
1000:03ac  7503                 JNZ 0x1000:03b1
1000:03ae  e98300               JMP 0x1000:0434
1000:03b1  0ac0                 OR AL,AL
1000:03b3  7502                 JNZ 0x1000:03b7
1000:03b5  eb7d                 JMP 0x1000:0434
1000:03b7  36893f               MOV word ptr SS:[BX],DI
1000:03ba  368c5702             MOV word ptr SS:[BX + 0x2],SS
1000:03be  83c304               ADD BX,0x4
1000:03c1  4e                   DEC SI
1000:03c2  ac                   LODSB SI
1000:03c3  3c20                 CMP AL,0x20
1000:03c5  74d7                 JZ 0x1000:039e
1000:03c7  3c09                 CMP AL,0x9
1000:03c9  74d3                 JZ 0x1000:039e
1000:03cb  3c0d                 CMP AL,0xd
1000:03cd  7462                 JZ 0x1000:0431
1000:03cf  0ac0                 OR AL,AL
1000:03d1  745e                 JZ 0x1000:0431
1000:03d3  3c22                 CMP AL,0x22
1000:03d5  7427                 JZ 0x1000:03fe
1000:03d7  3c5c                 CMP AL,0x5c
1000:03d9  7403                 JZ 0x1000:03de
1000:03db  aa                   STOSB ES:DI
1000:03dc  ebe4                 JMP 0x1000:03c2
1000:03de  33c9                 XOR CX,CX
1000:03e0  41                   INC CX
1000:03e1  ac                   LODSB SI
1000:03e2  3c5c                 CMP AL,0x5c
1000:03e4  74fa                 JZ 0x1000:03e0
1000:03e6  3c22                 CMP AL,0x22
1000:03e8  7406                 JZ 0x1000:03f0
1000:03ea  b05c                 MOV AL,0x5c
1000:03ec  f3aa                 STOSB.REP ES:DI
1000:03ee  ebd1                 JMP 0x1000:03c1
1000:03f0  b05c                 MOV AL,0x5c
1000:03f2  d1e9                 SHR CX,0x1
1000:03f4  f3aa                 STOSB.REP ES:DI
1000:03f6  7306                 JNC 0x1000:03fe
1000:03f8  b022                 MOV AL,0x22
1000:03fa  aa                   STOSB ES:DI
1000:03fb  ebc5                 JMP 0x1000:03c2
1000:03fd  4e                   DEC SI
1000:03fe  ac                   LODSB SI
1000:03ff  3c0d                 CMP AL,0xd
1000:0401  742e                 JZ 0x1000:0431
1000:0403  0ac0                 OR AL,AL
1000:0405  742a                 JZ 0x1000:0431
1000:0407  3c22                 CMP AL,0x22
1000:0409  74b7                 JZ 0x1000:03c2
1000:040b  3c5c                 CMP AL,0x5c
1000:040d  7403                 JZ 0x1000:0412
1000:040f  aa                   STOSB ES:DI
1000:0410  ebec                 JMP 0x1000:03fe
1000:0412  33c9                 XOR CX,CX
1000:0414  41                   INC CX
1000:0415  ac                   LODSB SI
1000:0416  3c5c                 CMP AL,0x5c
1000:0418  74fa                 JZ 0x1000:0414
1000:041a  3c22                 CMP AL,0x22
1000:041c  7406                 JZ 0x1000:0424
1000:041e  b05c                 MOV AL,0x5c
1000:0420  f3aa                 STOSB.REP ES:DI
1000:0422  ebd9                 JMP 0x1000:03fd
1000:0424  b05c                 MOV AL,0x5c
1000:0426  d1e9                 SHR CX,0x1
1000:0428  f3aa                 STOSB.REP ES:DI
1000:042a  7396                 JNC 0x1000:03c2
1000:042c  b022                 MOV AL,0x22
1000:042e  aa                   STOSB ES:DI
1000:042f  ebcd                 JMP 0x1000:03fe
1000:0431  33c0                 XOR AX,AX
1000:0433  aa                   STOSB ES:DI
1000:0434  e8dd01               CALL 0x1000:0614
1000:0437  8ed8                 MOV AX,DS
1000:0439  36c7070000           MOV word ptr SS:[BX],0x0
1000:043e  36c747020000         MOV word ptr SS:[BX + 0x2],0x0
1000:0444  ff26e001             JMP word ptr [0x1e0]

; ==== FUNCTION FUN_1000_0448 entry=1000:0448 sig=undefined __cdecl16near FUN_1000_0448(void)
1000:0448  55                   PUSH BP
1000:0449  8bec                 MOV BP,SP
1000:044b  83ec06               SUB SP,0x6
1000:044e  1e                   PUSH DS
1000:044f  9a70002010           CALLF 0x1020:0070
1000:0454  0bc0                 OR AX,AX
1000:0456  7403                 JZ 0x1000:045b
1000:0458  ba0000               MOV DX,0x0
1000:045b  8bda                 MOV BX,DX
1000:045d  8ec2                 MOV DX,ES
1000:045f  8c46fe               MOV word ptr [BP + -0x2],ES
1000:0462  8c5efa               MOV word ptr [BP + -0x6],DS
1000:0465  33c0                 XOR AX,AX
1000:0467  33f6                 XOR SI,SI
1000:0469  33ff                 XOR DI,DI
1000:046b  b9ffff               MOV CX,0xffff
1000:046e  0bdb                 OR BX,BX
1000:0470  740e                 JZ 0x1000:0480
1000:0472  26803e000000         CMP byte ptr ES:[0x0],0x0
1000:0478  7406                 JZ 0x1000:0480
1000:047a  f2ae                 SCASB.REPNE ES:DI
1000:047c  46                   INC SI
1000:047d  ae                   SCASB ES:DI
1000:047e  75fa                 JNZ 0x1000:047a
1000:0480  8bc7                 MOV AX,DI
1000:0482  40                   INC AX
1000:0483  24fe                 AND AL,0xfe
1000:0485  46                   INC SI
1000:0486  8bfe                 MOV DI,SI
1000:0488  d1e6                 SHL SI,0x1
1000:048a  d1e6                 SHL SI,0x1
1000:048c  b90900               MOV CX,0x9
1000:048f  e80801               CALL 0x1000:059a
1000:0492  52                   PUSH DX
1000:0493  50                   PUSH AX
1000:0494  8bc6                 MOV AX,SI
1000:0496  e80101               CALL 0x1000:059a
1000:0499  a3d201               MOV [0x1d2],AX
1000:049c  8916d401             MOV word ptr [0x1d4],DX
1000:04a0  8956fc               MOV word ptr [BP + -0x4],DX
1000:04a3  06                   PUSH ES
1000:04a4  1f                   POP DS
1000:04a5  8bcf                 MOV CX,DI
1000:04a7  8bd8                 MOV BX,AX
1000:04a9  33f6                 XOR SI,SI
1000:04ab  5f                   POP DI
1000:04ac  07                   POP ES
1000:04ad  49                   DEC CX
1000:04ae  e338                 JCXZ 0x1000:04e8
1000:04b0  8b04                 MOV AX,word ptr [SI]
1000:04b2  1e                   PUSH DS
1000:04b3  8e5efa               MOV DS,word ptr [BP + -0x6]
1000:04b6  3b067001             CMP AX,word ptr [0x170]
1000:04ba  1f                   POP DS
1000:04bb  7515                 JNZ 0x1000:04d2
1000:04bd  51                   PUSH CX
1000:04be  56                   PUSH SI
1000:04bf  57                   PUSH DI
1000:04c0  06                   PUSH ES
1000:04c1  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:04c4  bf7001               MOV DI,0x170
1000:04c7  b90600               MOV CX,0x6
1000:04ca  f3a7                 CMPSW.REPE ES:DI,SI
1000:04cc  07                   POP ES
1000:04cd  5f                   POP DI
1000:04ce  5e                   POP SI
1000:04cf  59                   POP CX
1000:04d0  740b                 JZ 0x1000:04dd
1000:04d2  8e5efc               MOV DS,word ptr [BP + -0x4]
1000:04d5  893f                 MOV word ptr [BX],DI
1000:04d7  8c4702               MOV word ptr [BX + 0x2],ES
1000:04da  83c304               ADD BX,0x4
1000:04dd  8e5efe               MOV DS,word ptr [BP + -0x2]
1000:04e0  ac                   LODSB SI
1000:04e1  aa                   STOSB ES:DI
1000:04e2  0ac0                 OR AL,AL
1000:04e4  75fa                 JNZ 0x1000:04e0
1000:04e6  e2c8                 LOOP 0x1000:04b0
1000:04e8  8e5efc               MOV DS,word ptr [BP + -0x4]
1000:04eb  890f                 MOV word ptr [BX],CX
1000:04ed  894f02               MOV word ptr [BX + 0x2],CX
1000:04f0  1f                   POP DS
1000:04f1  8be5                 MOV SP,BP
1000:04f3  5d                   POP BP
1000:04f4  c3                   RET
; undefined 1 bytes at 1000:04f5

; ==== FUNCTION FUN_1000_04f6 entry=1000:04f6 sig=undefined FUN_1000_04f6(void)
1000:04f6  e81b01               CALL 0x1000:0614
1000:04f9  8ed8                 MOV AX,DS
1000:04fb  b80300               MOV AX,0x3

; ==== FUNCTION FUN_1000_04fe entry=1000:04fe sig=undefined __stdcall16near FUN_1000_04fe(void)
1000:04fe  50                   PUSH AX
1000:04ff  50                   PUSH AX
1000:0500  e885fd               CALL 0x1000:0288
1000:0503  e86300               CALL 0x1000:0569
1000:0506  e83500               CALL 0x1000:053e
1000:0509  33db                 XOR BX,BX
1000:050b  0bc0                 OR AX,AX
1000:050d  741d                 JZ 0x1000:052c
1000:050f  8bf8                 MOV DI,AX
1000:0511  b80900               MOV AX,0x9
1000:0514  803d4d               CMP byte ptr [DI],0x4d
1000:0517  7503                 JNZ 0x1000:051c
1000:0519  b80f00               MOV AX,0xf
1000:051c  03f8                 ADD DI,AX
1000:051e  57                   PUSH DI
1000:051f  1e                   PUSH DS
1000:0520  07                   POP ES
1000:0521  b00d                 MOV AL,0xd
1000:0523  b92200               MOV CX,0x22
1000:0526  f2ae                 SCASB.REPNE ES:DI
1000:0528  885dff               MOV byte ptr [DI + -0x1],BL
1000:052b  58                   POP AX
1000:052c  53                   PUSH BX
1000:052d  1e                   PUSH DS
1000:052e  50                   PUSH AX
1000:052f  9a78002010           CALLF 0x1020:0078
1000:0534  b8ff00               MOV AX,0xff
1000:0537  50                   PUSH AX
1000:0538  9a00002010           CALLF 0x1020:0000
1000:053d  00558b               ADD byte ptr [DI + -0x75],DL
1000:0540  ec                   IN AL,DX
1000:0541  56                   PUSH SI
1000:0542  57                   PUSH DI
1000:0543  1e                   PUSH DS
1000:0544  07                   POP ES
1000:0545  8b5604               MOV DX,word ptr [BP + 0x4]
1000:0548  be2002               MOV SI,0x220
1000:054b  ad                   LODSW SI
1000:054c  3bc2                 CMP AX,DX
1000:054e  7410                 JZ 0x1000:0560
1000:0550  40                   INC AX
1000:0551  96                   XCHG AX,SI
1000:0552  740c                 JZ 0x1000:0560
1000:0554  97                   XCHG AX,DI
1000:0555  33c0                 XOR AX,AX
1000:0557  b9ffff               MOV CX,0xffff
1000:055a  f2ae                 SCASB.REPNE ES:DI
1000:055c  8bf7                 MOV SI,DI
1000:055e  ebeb                 JMP 0x1000:054b
1000:0560  96                   XCHG AX,SI
1000:0561  5f                   POP DI
1000:0562  5e                   POP SI
1000:0563  8be5                 MOV SP,BP
1000:0565  5d                   POP BP
1000:0566  c20200               RET 0x2

; ==== FUNCTION FUN_1000_0569 entry=1000:0569 sig=undefined __stdcall16near FUN_1000_0569(void)
1000:0569  55                   PUSH BP
1000:056a  8bec                 MOV BP,SP
1000:056c  57                   PUSH DI
1000:056d  833ef80100           CMP word ptr [0x1f8],0x0
1000:0572  741e                 JZ 0x1000:0592
1000:0574  ff7604               PUSH word ptr [BP + 0x4]
1000:0577  e8c4ff               CALL 0x1000:053e
1000:057a  0bc0                 OR AX,AX
1000:057c  7414                 JZ 0x1000:0592
1000:057e  92                   XCHG AX,DX
1000:057f  8bfa                 MOV DI,DX
1000:0581  33c0                 XOR AX,AX
1000:0583  b9ffff               MOV CX,0xffff
1000:0586  f2ae                 SCASB.REPNE ES:DI
1000:0588  f7d1                 NOT CX
1000:058a  49                   DEC CX
1000:058b  8b1e9e01             MOV BX,word ptr [0x19e]
1000:058f  e89503               CALL 0x1000:0927
1000:0592  5f                   POP DI
1000:0593  8be5                 MOV SP,BP
1000:0595  5d                   POP BP
1000:0596  c20200               RET 0x2
; undefined 1 bytes at 1000:0599

; ==== FUNCTION FUN_1000_059a entry=1000:059a sig=undefined __cdecl16near FUN_1000_059a(void)
1000:059a  55                   PUSH BP
1000:059b  8bec                 MOV BP,SP
1000:059d  53                   PUSH BX
1000:059e  06                   PUSH ES
1000:059f  51                   PUSH CX
1000:05a0  b90010               MOV CX,0x1000
1000:05a3  870ef601             XCHG word ptr [0x1f6],CX
1000:05a7  51                   PUSH CX
1000:05a8  50                   PUSH AX
1000:05a9  e89503               CALL 0x1000:0941
1000:05ac  5b                   POP BX
1000:05ad  8f06f601             POP word ptr [0x1f6]
1000:05b1  59                   POP CX
1000:05b2  8bda                 MOV BX,DX
1000:05b4  0bd8                 OR BX,AX
1000:05b6  7404                 JZ 0x1000:05bc
1000:05b8  07                   POP ES
1000:05b9  5b                   POP BX
1000:05ba  eb05                 JMP 0x1000:05c1
1000:05bc  8bc1                 MOV AX,CX
1000:05be  e93dff               JMP 0x1000:04fe
1000:05c1  8be5                 MOV SP,BP
1000:05c3  5d                   POP BP
1000:05c4  c3                   RET
; undefined 1 bytes at 1000:05c5

; ==== FUNCTION FUN_1000_05c6 entry=1000:05c6 sig=undefined __cdecl16near FUN_1000_05c6(void)
1000:05c6  7215                 JC 0x1000:05dd
1000:05c8  33c0                 XOR AX,AX
1000:05ca  8be5                 MOV SP,BP
1000:05cc  5d                   POP BP
1000:05cd  c3                   RET

; ==== FUNCTION FUN_1000_05ce entry=1000:05ce sig=undefined FUN_1000_05ce(void)
1000:05ce  73f8                 JNC 0x1000:05c8
1000:05d0  50                   PUSH AX
1000:05d1  e81a00               CALL 0x1000:05ee
1000:05d4  58                   POP AX
1000:05d5  32e4                 XOR AH,AH
1000:05d7  8be5                 MOV SP,BP
1000:05d9  5d                   POP BP
1000:05da  c3                   RET

; ==== FUNCTION FUN_1000_05db entry=1000:05db sig=undefined FUN_1000_05db(void)
1000:05db  7307                 JNC 0x1000:05e4
1000:05dd  e80e00               CALL 0x1000:05ee
1000:05e0  b8ffff               MOV AX,0xffff
1000:05e3  99                   CWD
1000:05e4  8be5                 MOV SP,BP
1000:05e6  5d                   POP BP
1000:05e7  c3                   RET

; ==== FUNCTION FUN_1000_05e8 entry=1000:05e8 sig=undefined FUN_1000_05e8(void)
1000:05e8  32e4                 XOR AH,AH
1000:05ea  e80100               CALL 0x1000:05ee
1000:05ed  c3                   RET

; ==== FUNCTION FUN_1000_05ee entry=1000:05ee sig=undefined __cdecl16near FUN_1000_05ee(void)
1000:05ee  a29c01               MOV [0x19c],AL
1000:05f1  0ae4                 OR AH,AH
1000:05f3  751b                 JNZ 0x1000:0610
1000:05f5  3c22                 CMP AL,0x22
1000:05f7  730c                 JNC 0x1000:0605
1000:05f9  3c20                 CMP AL,0x20
1000:05fb  7204                 JC 0x1000:0601
1000:05fd  b005                 MOV AL,0x5
1000:05ff  eb06                 JMP 0x1000:0607
1000:0601  3c13                 CMP AL,0x13
1000:0603  7602                 JBE 0x1000:0607
1000:0605  b013                 MOV AL,0x13
1000:0607  bbe201               MOV BX,0x1e2
1000:060a  d7                   XLAT BX
1000:060b  98                   CBW
1000:060c  a38c01               MOV [0x18c],AX
1000:060f  c3                   RET
1000:0610  8ac4                 MOV AL,AH
1000:0612  ebf7                 JMP 0x1000:060b

; ==== FUNCTION FUN_1000_0614 entry=1000:0614 sig=undefined __cdecl16near FUN_1000_0614(void)
1000:0614  2e803e2406b8         CMP byte ptr CS:[0x624],0xb8
1000:061a  7403                 JZ 0x1000:061f
1000:061c  8cd0                 MOV AX,SS
1000:061e  c3                   RET
1000:061f  2ea12506             MOV AX,CS:[0x625]
1000:0623  c3                   RET

; ==== FUNCTION ___EXPORTEDSTUB entry=1000:0624 sig=undefined __cdecl16far ___EXPORTEDSTUB(void)
1000:0624  8cd8                 MOV AX,DS
1000:0626  90                   NOP
1000:0627  45                   INC BP
1000:0628  55                   PUSH BP
1000:0629  8bec                 MOV BP,SP
1000:062b  1e                   PUSH DS
1000:062c  8ed8                 MOV AX,DS
1000:062e  33c0                 XOR AX,AX
1000:0630  8d66fe               LEA SP,[BP + -0x2]
1000:0633  1f                   POP DS
1000:0634  5d                   POP BP
1000:0635  4d                   DEC BP
1000:0636  cb                   RETF
; undefined 1 bytes at 1000:0637

; ==== FUNCTION FUN_1000_0638 entry=1000:0638 sig=undefined __cdecl16near FUN_1000_0638(void)
1000:0638  51                   PUSH CX
1000:0639  57                   PUSH DI
1000:063a  f6470201             TEST byte ptr [BX + 0x2],0x1
1000:063e  7466                 JZ 0x1000:06a6
1000:0640  e8ea00               CALL 0x1000:072d
1000:0643  8bfe                 MOV DI,SI
1000:0645  8b04                 MOV AX,word ptr [SI]
1000:0647  a801                 TEST AL,0x1
1000:0649  7403                 JZ 0x1000:064e
1000:064b  2bc8                 SUB CX,AX
1000:064d  49                   DEC CX
1000:064e  41                   INC CX
1000:064f  41                   INC CX
1000:0650  8b7704               MOV SI,word ptr [BX + 0x4]
1000:0653  0bf6                 OR SI,SI
1000:0655  744f                 JZ 0x1000:06a6
1000:0657  03ce                 ADD CX,SI
1000:0659  7309                 JNC 0x1000:0664
1000:065b  33c0                 XOR AX,AX
1000:065d  baf0ff               MOV DX,0xfff0
1000:0660  e333                 JCXZ 0x1000:0695
1000:0662  eb42                 JMP 0x1000:06a6
1000:0664  e8adff               CALL 0x1000:0614
1000:0667  8ec0                 MOV AX,ES
1000:0669  26a1f601             MOV AX,ES:[0x1f6]
1000:066d  3d0010               CMP AX,0x1000
1000:0670  7416                 JZ 0x1000:0688
1000:0672  ba0080               MOV DX,0x8000
1000:0675  3bd0                 CMP DX,AX
1000:0677  7206                 JC 0x1000:067f
1000:0679  d1ea                 SHR DX,0x1
1000:067b  75f8                 JNZ 0x1000:0675
1000:067d  eb22                 JMP 0x1000:06a1
1000:067f  83fa08               CMP DX,0x8
1000:0682  721d                 JC 0x1000:06a1
1000:0684  d1e2                 SHL DX,0x1
1000:0686  8bc2                 MOV AX,DX
1000:0688  48                   DEC AX
1000:0689  8bd0                 MOV DX,AX
1000:068b  03c1                 ADD AX,CX
1000:068d  7302                 JNC 0x1000:0691
1000:068f  33c0                 XOR AX,AX
1000:0691  f7d2                 NOT DX
1000:0693  23c2                 AND AX,DX
1000:0695  52                   PUSH DX
1000:0696  e82e00               CALL 0x1000:06c7
1000:0699  5a                   POP DX
1000:069a  730d                 JNC 0x1000:06a9
1000:069c  83faf0               CMP DX,-0x10
1000:069f  7405                 JZ 0x1000:06a6
1000:06a1  b81000               MOV AX,0x10
1000:06a4  ebe2                 JMP 0x1000:0688
1000:06a6  f9                   STC
1000:06a7  eb1b                 JMP 0x1000:06c4
1000:06a9  8bd0                 MOV DX,AX
1000:06ab  2b5704               SUB DX,word ptr [BX + 0x4]
1000:06ae  894704               MOV word ptr [BX + 0x4],AX
1000:06b1  897f0a               MOV word ptr [BX + 0xa],DI
1000:06b4  8b770c               MOV SI,word ptr [BX + 0xc]
1000:06b7  4a                   DEC DX
1000:06b8  8914                 MOV word ptr [SI],DX
1000:06ba  42                   INC DX
1000:06bb  03f2                 ADD SI,DX
1000:06bd  c704feff             MOV word ptr [SI],0xfffe
1000:06c1  89770c               MOV word ptr [BX + 0xc],SI
1000:06c4  5f                   POP DI
1000:06c5  59                   POP CX
1000:06c6  c3                   RET

; ==== FUNCTION FUN_1000_06c7 entry=1000:06c7 sig=undefined __cdecl16near FUN_1000_06c7(void)
1000:06c7  8bd0                 MOV DX,AX
1000:06c9  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:06cd  7402                 JZ 0x1000:06d1
1000:06cf  eb51                 JMP 0x1000:0722
1000:06d1  52                   PUSH DX
1000:06d2  51                   PUSH CX
1000:06d3  53                   PUSH BX
1000:06d4  8b7706               MOV SI,word ptr [BX + 0x6]
1000:06d7  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:06dc  33c9                 XOR CX,CX
1000:06de  0bd2                 OR DX,DX
1000:06e0  7507                 JNZ 0x1000:06e9
1000:06e2  f7c31000             TEST BX,0x10
1000:06e6  7540                 JNZ 0x1000:0728
1000:06e8  41                   INC CX
1000:06e9  b80200               MOV AX,0x2
1000:06ec  f7c30100             TEST BX,0x1
1000:06f0  7503                 JNZ 0x1000:06f5
1000:06f2  b82000               MOV AX,0x20
1000:06f5  56                   PUSH SI
1000:06f6  51                   PUSH CX
1000:06f7  52                   PUSH DX
1000:06f8  50                   PUSH AX
1000:06f9  9a0c002010           CALLF 0x1020:000c
1000:06fe  0bc0                 OR AX,AX
1000:0700  7426                 JZ 0x1000:0728
1000:0702  3bc6                 CMP AX,SI
1000:0704  751c                 JNZ 0x1000:0722
1000:0706  56                   PUSH SI
1000:0707  9a1c002010           CALLF 0x1020:001c
1000:070c  0bd0                 OR DX,AX
1000:070e  7412                 JZ 0x1000:0722
1000:0710  5b                   POP BX
1000:0711  59                   POP CX
1000:0712  5a                   POP DX
1000:0713  8bc2                 MOV AX,DX
1000:0715  f6470204             TEST byte ptr [BX + 0x2],0x4
1000:0719  7404                 JZ 0x1000:071f
1000:071b  4a                   DEC DX
1000:071c  8957fe               MOV word ptr [BX + -0x2],DX
1000:071f  f8                   CLC
1000:0720  eb0a                 JMP 0x1000:072c
1000:0722  b81200               MOV AX,0x12
1000:0725  e9d6fd               JMP 0x1000:04fe
1000:0728  5b                   POP BX
1000:0729  59                   POP CX
1000:072a  5a                   POP DX
1000:072b  f9                   STC
1000:072c  c3                   RET

; ==== FUNCTION FUN_1000_072d entry=1000:072d sig=undefined __cdecl16near FUN_1000_072d(void)
1000:072d  57                   PUSH DI
1000:072e  8b770a               MOV SI,word ptr [BX + 0xa]
1000:0731  3b770c               CMP SI,word ptr [BX + 0xc]
1000:0734  7503                 JNZ 0x1000:0739
1000:0736  8b7708               MOV SI,word ptr [BX + 0x8]
1000:0739  ad                   LODSW SI
1000:073a  83f8fe               CMP AX,-0x2
1000:073d  7408                 JZ 0x1000:0747
1000:073f  8bfe                 MOV DI,SI
1000:0741  24fe                 AND AL,0xfe
1000:0743  03f0                 ADD SI,AX
1000:0745  ebf2                 JMP 0x1000:0739
1000:0747  4f                   DEC DI
1000:0748  4f                   DEC DI
1000:0749  8bf7                 MOV SI,DI
1000:074b  5f                   POP DI
1000:074c  c3                   RET
; undefined 1 bytes at 1000:074d

; ==== FUNCTION FUN_1000_074e entry=1000:074e sig=undefined __cdecl16near FUN_1000_074e(void)
1000:074e  55                   PUSH BP
1000:074f  8bec                 MOV BP,SP
1000:0751  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:0754  1e                   PUSH DS
1000:0755  57                   PUSH DI
1000:0756  56                   PUSH SI
1000:0757  e348                 JCXZ 0x1000:07a1
1000:0759  c57608               LDS SI,[BP + 0x8]
1000:075c  c47e04               LES DI,[BP + 0x4]
1000:075f  8bc1                 MOV AX,CX
1000:0761  48                   DEC AX
1000:0762  8bd7                 MOV DX,DI
1000:0764  f7d2                 NOT DX
1000:0766  2bc2                 SUB AX,DX
1000:0768  1bdb                 SBB BX,BX
1000:076a  23c3                 AND AX,BX
1000:076c  03c2                 ADD AX,DX
1000:076e  8bd6                 MOV DX,SI
1000:0770  f7d2                 NOT DX
1000:0772  2bc2                 SUB AX,DX
1000:0774  1bdb                 SBB BX,BX
1000:0776  23c3                 AND AX,BX
1000:0778  03c2                 ADD AX,DX
1000:077a  40                   INC AX
1000:077b  91                   XCHG AX,CX
1000:077c  2bc1                 SUB AX,CX
1000:077e  d1e9                 SHR CX,0x1
1000:0780  f3a5                 MOVSW.REP ES:DI,SI
1000:0782  13c9                 ADC CX,CX
1000:0784  f3a4                 MOVSB.REP ES:DI,SI
1000:0786  91                   XCHG AX,CX
1000:0787  e318                 JCXZ 0x1000:07a1
1000:0789  0bf6                 OR SI,SI
1000:078b  7507                 JNZ 0x1000:0794
1000:078d  8cd8                 MOV AX,DS
1000:078f  056c00               ADD AX,0x6c
1000:0792  8ed8                 MOV AX,DS
1000:0794  0bff                 OR DI,DI
1000:0796  75c7                 JNZ 0x1000:075f
1000:0798  8cc0                 MOV AX,ES
1000:079a  056c00               ADD AX,0x6c
1000:079d  8ec0                 MOV AX,ES
1000:079f  ebbe                 JMP 0x1000:075f
1000:07a1  8b4604               MOV AX,word ptr [BP + 0x4]
1000:07a4  8b5606               MOV DX,word ptr [BP + 0x6]
1000:07a7  5e                   POP SI
1000:07a8  5f                   POP DI
1000:07a9  1f                   POP DS
1000:07aa  5d                   POP BP
1000:07ab  c3                   RET

; ==== FUNCTION FUN_1000_07ac entry=1000:07ac sig=undefined __cdecl16near FUN_1000_07ac(void)
1000:07ac  55                   PUSH BP
1000:07ad  8bec                 MOV BP,SP
1000:07af  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:07b2  e338                 JCXZ 0x1000:07ec
1000:07b4  57                   PUSH DI
1000:07b5  c47e04               LES DI,[BP + 0x4]
1000:07b8  8bd7                 MOV DX,DI
1000:07ba  f7da                 NEG DX
1000:07bc  740c                 JZ 0x1000:07ca
1000:07be  2bd1                 SUB DX,CX
1000:07c0  1bdb                 SBB BX,BX
1000:07c2  23d3                 AND DX,BX
1000:07c4  03d1                 ADD DX,CX
1000:07c6  87d1                 XCHG CX,DX
1000:07c8  2bd1                 SUB DX,CX
1000:07ca  8b4608               MOV AX,word ptr [BP + 0x8]
1000:07cd  8ae0                 MOV AH,AL
1000:07cf  d1e9                 SHR CX,0x1
1000:07d1  f3ab                 STOSW.REP ES:DI
1000:07d3  13c9                 ADC CX,CX
1000:07d5  f3aa                 STOSB.REP ES:DI
1000:07d7  87d1                 XCHG CX,DX
1000:07d9  e310                 JCXZ 0x1000:07eb
1000:07db  8cc3                 MOV BX,ES
1000:07dd  81c36c00             ADD BX,0x6c
1000:07e1  8ec3                 MOV BX,ES
1000:07e3  d1e9                 SHR CX,0x1
1000:07e5  f3ab                 STOSW.REP ES:DI
1000:07e7  13c9                 ADC CX,CX
1000:07e9  f3aa                 STOSB.REP ES:DI
1000:07eb  5f                   POP DI
1000:07ec  8b4604               MOV AX,word ptr [BP + 0x4]
1000:07ef  8b5606               MOV DX,word ptr [BP + 0x6]
1000:07f2  5d                   POP BP
1000:07f3  c3                   RET

; ==== FUNCTION FUN_1000_07f4 entry=1000:07f4 sig=undefined FUN_1000_07f4(void)
1000:07f4  55                   PUSH BP
1000:07f5  8bec                 MOV BP,SP
1000:07f7  1e                   PUSH DS
1000:07f8  c55604               LDS DX,[BP + 0x4]
1000:07fb  b80043               MOV AX,0x4300
1000:07fe  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0805  7407                 JZ 0x1000:080e
1000:0807  9a64002010           CALLF 0x1020:0064
1000:080c  eb02                 JMP 0x1000:0810
1000:080e  cd21                 INT 0x21
1000:0810  1f                   POP DS
1000:0811  720f                 JC 0x1000:0822
1000:0813  f6460802             TEST byte ptr [BP + 0x8],0x2
1000:0817  7409                 JZ 0x1000:0822
1000:0819  f6c101               TEST CL,0x1
1000:081c  7404                 JZ 0x1000:0822
1000:081e  b8000d               MOV AX,0xd00
1000:0821  f9                   STC
1000:0822  e9a1fd               JMP 0x1000:05c6
; undefined 1 bytes at 1000:0825

; ==== FUNCTION FUN_1000_0826 entry=1000:0826 sig=undefined FUN_1000_0826(void)
1000:0826  55                   PUSH BP
1000:0827  8bec                 MOV BP,SP
1000:0829  1e                   PUSH DS
1000:082a  c55604               LDS DX,[BP + 0x4]
1000:082d  b441                 MOV AH,0x41
1000:082f  2ef70610000100       TEST word ptr CS:[0x10],0x1
1000:0836  7407                 JZ 0x1000:083f
1000:0838  9a64002010           CALLF 0x1020:0064
1000:083d  eb02                 JMP 0x1000:0841
1000:083f  cd21                 INT 0x21
1000:0841  1f                   POP DS
1000:0842  e981fd               JMP 0x1000:05c6
; undefined 1 bytes at 1000:0845

; ==== FUNCTION FUN_1000_0846 entry=1000:0846 sig=undefined __cdecl16far FUN_1000_0846(void)
1000:0846  32ed                 XOR CH,CH
1000:0848  e306                 JCXZ 0x1000:0850
1000:084a  d1ea                 SHR DX,0x1
1000:084c  d1d8                 RCR AX,0x1
1000:084e  e2fa                 LOOP 0x1000:084a
1000:0850  cb                   RETF
; undefined 1 bytes at 1000:0851

; ==== FUNCTION FUN_1000_0852 entry=1000:0852 sig=undefined __stdcall16near FUN_1000_0852(void)
1000:0852  55                   PUSH BP
1000:0853  8bec                 MOV BP,SP
1000:0855  1e                   PUSH DS
1000:0856  53                   PUSH BX
1000:0857  c55e04               LDS BX,[BP + 0x4]
1000:085a  8b07                 MOV AX,word ptr [BX]
1000:085c  8b5702               MOV DX,word ptr [BX + 0x2]
1000:085f  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:0862  e8b100               CALL 0x1000:0916
1000:0865  8907                 MOV word ptr [BX],AX
1000:0867  895702               MOV word ptr [BX + 0x2],DX
1000:086a  5b                   POP BX
1000:086b  1f                   POP DS
1000:086c  5d                   POP BP
1000:086d  c20600               RET 0x6

; ==== FUNCTION FUN_1000_0870 entry=1000:0870 sig=undefined __stdcall16near FUN_1000_0870(void)
1000:0870  55                   PUSH BP
1000:0871  8bec                 MOV BP,SP
1000:0873  57                   PUSH DI
1000:0874  56                   PUSH SI
1000:0875  53                   PUSH BX
1000:0876  33ff                 XOR DI,DI
1000:0878  8b4606               MOV AX,word ptr [BP + 0x6]
1000:087b  0bc0                 OR AX,AX
1000:087d  7d11                 JGE 0x1000:0890
1000:087f  47                   INC DI
1000:0880  8b5604               MOV DX,word ptr [BP + 0x4]
1000:0883  f7d8                 NEG AX
1000:0885  f7da                 NEG DX
1000:0887  83d800               SBB AX,0x0
1000:088a  894606               MOV word ptr [BP + 0x6],AX
1000:088d  895604               MOV word ptr [BP + 0x4],DX
1000:0890  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0893  0bc0                 OR AX,AX
1000:0895  7d11                 JGE 0x1000:08a8
1000:0897  47                   INC DI
1000:0898  8b5608               MOV DX,word ptr [BP + 0x8]
1000:089b  f7d8                 NEG AX
1000:089d  f7da                 NEG DX
1000:089f  83d800               SBB AX,0x0
1000:08a2  89460a               MOV word ptr [BP + 0xa],AX
1000:08a5  895608               MOV word ptr [BP + 0x8],DX
1000:08a8  0bc0                 OR AX,AX
1000:08aa  7515                 JNZ 0x1000:08c1
1000:08ac  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:08af  8b4606               MOV AX,word ptr [BP + 0x6]
1000:08b2  33d2                 XOR DX,DX
1000:08b4  f7f1                 DIV CX
1000:08b6  8bd8                 MOV BX,AX
1000:08b8  8b4604               MOV AX,word ptr [BP + 0x4]
1000:08bb  f7f1                 DIV CX
1000:08bd  8bd3                 MOV DX,BX
1000:08bf  eb38                 JMP 0x1000:08f9
1000:08c1  8bd8                 MOV BX,AX
1000:08c3  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:08c6  8b5606               MOV DX,word ptr [BP + 0x6]
1000:08c9  8b4604               MOV AX,word ptr [BP + 0x4]
1000:08cc  d1eb                 SHR BX,0x1
1000:08ce  d1d9                 RCR CX,0x1
1000:08d0  d1ea                 SHR DX,0x1
1000:08d2  d1d8                 RCR AX,0x1
1000:08d4  0bdb                 OR BX,BX
1000:08d6  75f4                 JNZ 0x1000:08cc
1000:08d8  f7f1                 DIV CX
1000:08da  8bf0                 MOV SI,AX
1000:08dc  f7660a               MUL word ptr [BP + 0xa]
1000:08df  91                   XCHG AX,CX
1000:08e0  8b4608               MOV AX,word ptr [BP + 0x8]
1000:08e3  f7e6                 MUL SI
1000:08e5  03d1                 ADD DX,CX
1000:08e7  720c                 JC 0x1000:08f5
1000:08e9  3b5606               CMP DX,word ptr [BP + 0x6]
1000:08ec  7707                 JA 0x1000:08f5
1000:08ee  7206                 JC 0x1000:08f6
1000:08f0  3b4604               CMP AX,word ptr [BP + 0x4]
1000:08f3  7601                 JBE 0x1000:08f6
1000:08f5  4e                   DEC SI
1000:08f6  33d2                 XOR DX,DX
1000:08f8  96                   XCHG AX,SI
1000:08f9  4f                   DEC DI
1000:08fa  7507                 JNZ 0x1000:0903
1000:08fc  f7da                 NEG DX
1000:08fe  f7d8                 NEG AX
1000:0900  83da00               SBB DX,0x0
1000:0903  5b                   POP BX
1000:0904  5e                   POP SI
1000:0905  5f                   POP DI
1000:0906  5d                   POP BP
1000:0907  c20800               RET 0x8

; ==== FUNCTION FUN_1000_090a entry=1000:090a sig=undefined __cdecl16near FUN_1000_090a(void)
1000:090a  32ed                 XOR CH,CH
1000:090c  e306                 JCXZ 0x1000:0914
1000:090e  d1e0                 SHL AX,0x1
1000:0910  d1d2                 RCL DX,0x1
1000:0912  e2fa                 LOOP 0x1000:090e
1000:0914  c3                   RET
; undefined 1 bytes at 1000:0915

; ==== FUNCTION FUN_1000_0916 entry=1000:0916 sig=undefined __cdecl16near FUN_1000_0916(void)
1000:0916  32ed                 XOR CH,CH
1000:0918  e306                 JCXZ 0x1000:0920
1000:091a  d1ea                 SHR DX,0x1
1000:091c  d1d8                 RCR AX,0x1
1000:091e  e2fa                 LOOP 0x1000:091a
1000:0920  c3                   RET
; undefined 1 bytes at 1000:0921

; ==== FUNCTION FUN_1000_0922 entry=1000:0922 sig=undefined __cdecl16near FUN_1000_0922(void)
1000:0922  55                   PUSH BP
1000:0923  8bec                 MOV BP,SP
1000:0925  5d                   POP BP
1000:0926  c3                   RET

; ==== FUNCTION FUN_1000_0927 entry=1000:0927 sig=undefined FUN_1000_0927(void)
1000:0927  b81400               MOV AX,0x14
1000:092a  e9d1fb               JMP 0x1000:04fe
; undefined 1 bytes at 1000:092d

; ==== FUNCTION FUN_1000_092e entry=1000:092e sig=undefined __cdecl16near FUN_1000_092e(void)
1000:092e  55                   PUSH BP
1000:092f  8bec                 MOV BP,SP
1000:0931  56                   PUSH SI
1000:0932  c47604               LES SI,[BP + 0x4]
1000:0935  8cc1                 MOV CX,ES
1000:0937  e305                 JCXZ 0x1000:093e
1000:0939  26804cfe01           OR byte ptr ES:[SI + -0x2],0x1
1000:093e  5e                   POP SI
1000:093f  5d                   POP BP
1000:0940  c3                   RET

; ==== FUNCTION FUN_1000_0941 entry=1000:0941 sig=undefined __cdecl16near FUN_1000_0941(void)
1000:0941  55                   PUSH BP
1000:0942  8bec                 MOV BP,SP
1000:0944  56                   PUSH SI
1000:0945  57                   PUSH DI
1000:0946  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:0949  83f9e6               CMP CX,-0x1a
1000:094c  7769                 JA 0x1000:09b7
1000:094e  1e                   PUSH DS
1000:094f  a1fe01               MOV AX,[0x1fe]
1000:0952  0bc0                 OR AX,AX
1000:0954  7448                 JZ 0x1000:099e
1000:0956  bf400a               MOV DI,0xa40
1000:0959  8b360602             MOV SI,word ptr [0x206]
1000:095d  c51e0002             LDS BX,[0x200]
1000:0961  1e                   PUSH DS
1000:0962  56                   PUSH SI
1000:0963  57                   PUSH DI
1000:0964  ffd7                 CALL DI
1000:0966  5f                   POP DI
1000:0967  5e                   POP SI
1000:0968  732b                 JNC 0x1000:0995
1000:096a  8cda                 MOV DX,DS
1000:096c  c55f0e               LDS BX,[BX + 0xe]
1000:096f  3bd6                 CMP DX,SI
1000:0971  75ef                 JNZ 0x1000:0962
1000:0973  58                   POP AX
1000:0974  1f                   POP DS
1000:0975  1e                   PUSH DS
1000:0976  c4360002             LES SI,[0x200]
1000:097a  268b7414             MOV SI,word ptr ES:[SI + 0x14]
1000:097e  c51efc01             LDS BX,[0x1fc]
1000:0982  8cda                 MOV DX,DS
1000:0984  3bd0                 CMP DX,AX
1000:0986  75d9                 JNZ 0x1000:0961
1000:0988  1f                   POP DS
1000:0989  1e                   PUSH DS
1000:098a  81ff3806             CMP DI,0x638
1000:098e  740e                 JZ 0x1000:099e
1000:0990  bf3806               MOV DI,0x638
1000:0993  ebc4                 JMP 0x1000:0959
1000:0995  5e                   POP SI
1000:0996  81ff400a             CMP DI,0xa40
1000:099a  740f                 JZ 0x1000:09ab
1000:099c  eb0a                 JMP 0x1000:09a8
1000:099e  07                   POP ES
1000:099f  06                   PUSH ES
1000:09a0  bffc01               MOV DI,0x1fc
1000:09a3  e81601               CALL 0x1000:0abc
1000:09a6  720e                 JC 0x1000:09b6
1000:09a8  e89500               CALL 0x1000:0a40
1000:09ab  1f                   POP DS
1000:09ac  89160202             MOV word ptr [0x202],DX
1000:09b0  891e0002             MOV word ptr [0x200],BX
1000:09b4  eb1c                 JMP 0x1000:09d2
1000:09b6  1f                   POP DS
1000:09b7  33c0                 XOR AX,AX
1000:09b9  99                   CWD
1000:09ba  3906fa01             CMP word ptr [0x1fa],AX
1000:09be  7412                 JZ 0x1000:09d2
1000:09c0  ff7604               PUSH word ptr [BP + 0x4]
1000:09c3  ff16fa01             CALL word ptr [0x1fa]
1000:09c7  83c402               ADD SP,0x2
1000:09ca  99                   CWD
1000:09cb  0bc0                 OR AX,AX
1000:09cd  7403                 JZ 0x1000:09d2
1000:09cf  e974ff               JMP 0x1000:0946
1000:09d2  5f                   POP DI
1000:09d3  5e                   POP SI
1000:09d4  5d                   POP BP
1000:09d5  c3                   RET

; ==== FUNCTION FUN_1000_09d6 entry=1000:09d6 sig=undefined __cdecl16near FUN_1000_09d6(void)
1000:09d6  06                   PUSH ES
1000:09d7  57                   PUSH DI
1000:09d8  8bf8                 MOV DI,AX
1000:09da  03fb                 ADD DI,BX
1000:09dc  897f04               MOV word ptr [BX + 0x4],DI
1000:09df  4f                   DEC DI
1000:09e0  4f                   DEC DI
1000:09e1  83e818               SUB AX,0x18
1000:09e4  8d7716               LEA SI,[BX + 0x16]
1000:09e7  c705feff             MOV word ptr [DI],0xfffe
1000:09eb  897f0c               MOV word ptr [BX + 0xc],DI
1000:09ee  48                   DEC AX
1000:09ef  8904                 MOV word ptr [SI],AX
1000:09f1  8c1f                 MOV word ptr [BX],DS
1000:09f3  8bc6                 MOV AX,SI
1000:09f5  8cda                 MOV DX,DS
1000:09f7  8ec2                 MOV DX,ES
1000:09f9  8d7f08               LEA DI,[BX + 0x8]
1000:09fc  fc                   CLD
1000:09fd  ab                   STOSW ES:DI
1000:09fe  ab                   STOSW ES:DI
1000:09ff  47                   INC DI
1000:0a00  47                   INC DI
1000:0a01  33c0                 XOR AX,AX
1000:0a03  ab                   STOSW ES:DI
1000:0a04  ab                   STOSW ES:DI
1000:0a05  ab                   STOSW ES:DI
1000:0a06  ab                   STOSW ES:DI
1000:0a07  5f                   POP DI
1000:0a08  07                   POP ES
1000:0a09  c3                   RET

; ==== FUNCTION FUN_1000_0a0a entry=1000:0a0a sig=undefined __cdecl16near FUN_1000_0a0a(void)
1000:0a0a  268b4502             MOV AX,word ptr ES:[DI + 0x2]
1000:0a0e  0bc0                 OR AX,AX
1000:0a10  7509                 JNZ 0x1000:0a1b
1000:0a12  268c5d02             MOV word ptr ES:[DI + 0x2],DS
1000:0a16  26891d               MOV word ptr ES:[DI],BX
1000:0a19  eb14                 JMP 0x1000:0a2f
1000:0a1b  06                   PUSH ES
1000:0a1c  26c47508             LES SI,ES:[DI + 0x8]
1000:0a20  268c5c10             MOV word ptr ES:[SI + 0x10],DS
1000:0a24  26895c0e             MOV word ptr ES:[SI + 0xe],BX
1000:0a28  8c4714               MOV word ptr [BX + 0x14],ES
1000:0a2b  897712               MOV word ptr [BX + 0x12],SI
1000:0a2e  07                   POP ES
1000:0a2f  268c5d0a             MOV word ptr ES:[DI + 0xa],DS
1000:0a33  26895d08             MOV word ptr ES:[DI + 0x8],BX
1000:0a37  268c5d06             MOV word ptr ES:[DI + 0x6],DS
1000:0a3b  26895d04             MOV word ptr ES:[DI + 0x4],BX
1000:0a3f  c3                   RET

; ==== FUNCTION FUN_1000_0a40 entry=1000:0a40 sig=undefined __cdecl16near FUN_1000_0a40(void)
1000:0a40  41                   INC CX
1000:0a41  80e1fe               AND CL,0xfe
1000:0a44  53                   PUSH BX
1000:0a45  fc                   CLD
1000:0a46  8b770a               MOV SI,word ptr [BX + 0xa]
1000:0a49  8b5f0c               MOV BX,word ptr [BX + 0xc]
1000:0a4c  33ff                 XOR DI,DI
1000:0a4e  eb23                 JMP 0x1000:0a73
1000:0a50  8bc3                 MOV AX,BX
1000:0a52  5b                   POP BX
1000:0a53  a801                 TEST AL,0x1
1000:0a55  7542                 JNZ 0x1000:0a99
1000:0a57  53                   PUSH BX
1000:0a58  8b7708               MOV SI,word ptr [BX + 0x8]
1000:0a5b  8b5f0a               MOV BX,word ptr [BX + 0xa]
1000:0a5e  3bde                 CMP BX,SI
1000:0a60  7436                 JZ 0x1000:0a98
1000:0a62  4b                   DEC BX
1000:0a63  33ff                 XOR DI,DI
1000:0a65  eb0c                 JMP 0x1000:0a73
; undefined 1 bytes at 1000:0a67
1000:0a68  8d54fe               LEA DX,[SI + -0x2]
1000:0a6b  3bd3                 CMP DX,BX
1000:0a6d  73e1                 JNC 0x1000:0a50
1000:0a6f  03f0                 ADD SI,AX
1000:0a71  7223                 JC 0x1000:0a96
1000:0a73  ad                   LODSW SI
1000:0a74  a801                 TEST AL,0x1
1000:0a76  74f0                 JZ 0x1000:0a68
1000:0a78  8bfe                 MOV DI,SI
1000:0a7a  48                   DEC AX
1000:0a7b  3bc1                 CMP AX,CX
1000:0a7d  7323                 JNC 0x1000:0aa2
1000:0a7f  03f0                 ADD SI,AX
1000:0a81  7213                 JC 0x1000:0a96
1000:0a83  8bd0                 MOV DX,AX
1000:0a85  ad                   LODSW SI
1000:0a86  a801                 TEST AL,0x1
1000:0a88  74de                 JZ 0x1000:0a68
1000:0a8a  03c2                 ADD AX,DX
1000:0a8c  83c002               ADD AX,0x2
1000:0a8f  8bf7                 MOV SI,DI
1000:0a91  8944fe               MOV word ptr [SI + -0x2],AX
1000:0a94  ebe4                 JMP 0x1000:0a7a
1000:0a96  8bc0                 MOV AX,AX
1000:0a98  5b                   POP BX
1000:0a99  8b4708               MOV AX,word ptr [BX + 0x8]
1000:0a9c  89470a               MOV word ptr [BX + 0xa],AX
1000:0a9f  f9                   STC
1000:0aa0  eb19                 JMP 0x1000:0abb
1000:0aa2  5b                   POP BX
1000:0aa3  894cfe               MOV word ptr [SI + -0x2],CX
1000:0aa6  7409                 JZ 0x1000:0ab1
1000:0aa8  03f9                 ADD DI,CX
1000:0aaa  2bc1                 SUB AX,CX
1000:0aac  48                   DEC AX
1000:0aad  8905                 MOV word ptr [DI],AX
1000:0aaf  2bf9                 SUB DI,CX
1000:0ab1  03f9                 ADD DI,CX
1000:0ab3  897f0a               MOV word ptr [BX + 0xa],DI
1000:0ab6  8bc6                 MOV AX,SI
1000:0ab8  8cda                 MOV DX,DS
1000:0aba  f8                   CLC
1000:0abb  c3                   RET

; ==== FUNCTION FUN_1000_0abc entry=1000:0abc sig=undefined __cdecl16near FUN_1000_0abc(void)
1000:0abc  8bd1                 MOV DX,CX
1000:0abe  81c21910             ADD DX,0x1019
1000:0ac2  81e200f0             AND DX,0xf000
1000:0ac6  51                   PUSH CX
1000:0ac7  06                   PUSH ES
1000:0ac8  2e8b1e1000           MOV BX,word ptr CS:[0x10]
1000:0acd  33c9                 XOR CX,CX
1000:0acf  0bd2                 OR DX,DX
1000:0ad1  7507                 JNZ 0x1000:0ada
1000:0ad3  f7c31000             TEST BX,0x10
1000:0ad7  7560                 JNZ 0x1000:0b39
1000:0ad9  41                   INC CX
1000:0ada  53                   PUSH BX
1000:0adb  b80200               MOV AX,0x2
1000:0ade  f7c30100             TEST BX,0x1
1000:0ae2  7503                 JNZ 0x1000:0ae7
1000:0ae4  b82000               MOV AX,0x20
1000:0ae7  50                   PUSH AX
1000:0ae8  51                   PUSH CX
1000:0ae9  52                   PUSH DX
1000:0aea  9a08002010           CALLF 0x1020:0008
1000:0aef  5b                   POP BX
1000:0af0  0bc0                 OR AX,AX
1000:0af2  7445                 JZ 0x1000:0b39
1000:0af4  50                   PUSH AX
1000:0af5  f7c30100             TEST BX,0x1
1000:0af9  7410                 JZ 0x1000:0b0b
1000:0afb  50                   PUSH AX
1000:0afc  9a14002010           CALLF 0x1020:0014
1000:0b01  0bc0                 OR AX,AX
1000:0b03  752e                 JNZ 0x1000:0b33
1000:0b05  0bc2                 OR AX,DX
1000:0b07  742a                 JZ 0x1000:0b33
1000:0b09  8bc2                 MOV AX,DX
1000:0b0b  8ed8                 MOV AX,DS
1000:0b0d  50                   PUSH AX
1000:0b0e  9a1c002010           CALLF 0x1020:001c
1000:0b13  0bd0                 OR DX,AX
1000:0b15  741c                 JZ 0x1000:0b33
1000:0b17  8bd0                 MOV DX,AX
1000:0b19  58                   POP AX
1000:0b1a  07                   POP ES
1000:0b1b  59                   POP CX
1000:0b1c  33db                 XOR BX,BX
1000:0b1e  894706               MOV word ptr [BX + 0x6],AX
1000:0b21  268b450c             MOV AX,word ptr ES:[DI + 0xc]
1000:0b25  894702               MOV word ptr [BX + 0x2],AX
1000:0b28  8bc2                 MOV AX,DX
1000:0b2a  e8a9fe               CALL 0x1000:09d6
1000:0b2d  e8dafe               CALL 0x1000:0a0a
1000:0b30  f8                   CLC
1000:0b31  eb09                 JMP 0x1000:0b3c
1000:0b33  b81200               MOV AX,0x12
1000:0b36  e9c5f9               JMP 0x1000:04fe
1000:0b39  07                   POP ES
1000:0b3a  59                   POP CX
1000:0b3b  f9                   STC
1000:0b3c  c3                   RET
; undefined 1 bytes at 1000:0b3d

; ==== FUNCTION FUN_1000_0b3e entry=1000:0b3e sig=undefined __stdcall16near FUN_1000_0b3e(void)
1000:0b3e  c8120300             ENTER 0x312,0x0
1000:0b42  57                   PUSH DI
1000:0b43  56                   PUSH SI
1000:0b44  c45e06               LES BX,[BP + 0x6]
1000:0b47  8bfb                 MOV DI,BX
1000:0b49  8c46f0               MOV word ptr [BP + -0x10],ES
1000:0b4c  26803f2f             CMP byte ptr ES:[BX],0x2f
1000:0b50  7514                 JNZ 0x1000:0b66
1000:0b52  26807d0153           CMP byte ptr ES:[DI + 0x1],0x53
1000:0b57  7407                 JZ 0x1000:0b60
1000:0b59  26807d0173           CMP byte ptr ES:[DI + 0x1],0x73
1000:0b5e  7506                 JNZ 0x1000:0b66
1000:0b60  c706ba030100         MOV word ptr [0x3ba],0x1
1000:0b66  ff760c               PUSH word ptr [BP + 0xc]
1000:0b69  8d86eefd             LEA AX,[BP + 0xfdee]
1000:0b6d  16                   PUSH SS
1000:0b6e  50                   PUSH AX
1000:0b6f  680001               PUSH 0x100
1000:0b72  9a2c002010           CALLF 0x1020:002c
1000:0b77  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:0b7a  897efc               MOV word ptr [BP + -0x4],DI
1000:0b7d  8946fe               MOV word ptr [BP + -0x2],AX
1000:0b80  897eee               MOV word ptr [BP + -0x12],DI
1000:0b83  8bf7                 MOV SI,DI
1000:0b85  eb07                 JMP 0x1000:0b8e
1000:0b87  26803c7f             CMP byte ptr ES:[SI],0x7f
1000:0b8b  740a                 JZ 0x1000:0b97
1000:0b8d  46                   INC SI
1000:0b8e  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:0b91  26803c00             CMP byte ptr ES:[SI],0x0
1000:0b95  75f0                 JNZ 0x1000:0b87
1000:0b97  26803c00             CMP byte ptr ES:[SI],0x0
1000:0b9b  7448                 JZ 0x1000:0be5
1000:0b9d  8bde                 MOV BX,SI
1000:0b9f  46                   INC SI
1000:0ba0  33ff                 XOR DI,DI
1000:0ba2  26c60700             MOV byte ptr ES:[BX],0x0
1000:0ba6  eb17                 JMP 0x1000:0bbf
1000:0ba8  26803c20             CMP byte ptr ES:[SI],0x20
1000:0bac  741a                 JZ 0x1000:0bc8
1000:0bae  8bde                 MOV BX,SI
1000:0bb0  46                   INC SI
1000:0bb1  268a07               MOV AL,byte ptr ES:[BX]
1000:0bb4  98                   CBW
1000:0bb5  6bcf0a               IMUL CX,DI,0xa
1000:0bb8  03c1                 ADD AX,CX
1000:0bba  2d3000               SUB AX,0x30
1000:0bbd  8bf8                 MOV DI,AX
1000:0bbf  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:0bc2  26803c00             CMP byte ptr ES:[SI],0x0
1000:0bc6  75e0                 JNZ 0x1000:0ba8
1000:0bc8  8bc7                 MOV AX,DI
1000:0bca  99                   CWD
1000:0bcb  01061000             ADD word ptr [0x10],AX
1000:0bcf  11161200             ADC word ptr [0x12],DX
1000:0bd3  8d86eefd             LEA AX,[BP + 0xfdee]
1000:0bd7  16                   PUSH SS
1000:0bd8  50                   PUSH AX
1000:0bd9  8d4401               LEA AX,[SI + 0x1]
1000:0bdc  ff76fe               PUSH word ptr [BP + -0x2]
1000:0bdf  50                   PUSH AX
1000:0be0  9a50002010           CALLF 0x1020:0050
1000:0be5  8d86eefd             LEA AX,[BP + 0xfdee]
1000:0be9  16                   PUSH SS
1000:0bea  50                   PUSH AX
1000:0beb  6a00                 PUSH 0x0
1000:0bed  9a48002010           CALLF 0x1020:0048
1000:0bf2  a3ae03               MOV [0x3ae],AX
1000:0bf5  0bc0                 OR AX,AX
1000:0bf7  7d08                 JGE 0x1000:0c01
1000:0bf9  e8b808               CALL 0x1000:14b4
1000:0bfc  33c0                 XOR AX,AX
1000:0bfe  e9d303               JMP 0x1000:0fd4
1000:0c01  e80c0a               CALL 0x1000:1610
1000:0c04  a11000               MOV AX,[0x10]
1000:0c07  8b161200             MOV DX,word ptr [0x12]
1000:0c0b  a3a603               MOV [0x3a6],AX
1000:0c0e  8916a803             MOV word ptr [0x3a8],DX
1000:0c12  a39e03               MOV [0x39e],AX
1000:0c15  8916a003             MOV word ptr [0x3a0],DX
1000:0c19  ff36ae03             PUSH word ptr [0x3ae]
1000:0c1d  52                   PUSH DX
1000:0c1e  50                   PUSH AX
1000:0c1f  6a00                 PUSH 0x0
1000:0c21  9a44002010           CALLF 0x1020:0044
1000:0c26  ff36ae03             PUSH word ptr [0x3ae]
1000:0c2a  8d46fb               LEA AX,[BP + -0x5]
1000:0c2d  16                   PUSH SS
1000:0c2e  50                   PUSH AX
1000:0c2f  6a01                 PUSH 0x1
1000:0c31  9a3c002010           CALLF 0x1020:003c
1000:0c36  807efb00             CMP byte ptr [BP + -0x5],0x0
1000:0c3a  7460                 JZ 0x1000:0c9c
1000:0c3c  ff36ae03             PUSH word ptr [0x3ae]
1000:0c40  8d86eefc             LEA AX,[BP + 0xfcee]
1000:0c44  16                   PUSH SS
1000:0c45  50                   PUSH AX
1000:0c46  8a4efb               MOV CL,byte ptr [BP + -0x5]
1000:0c49  2aed                 SUB CH,CH
1000:0c4b  51                   PUSH CX
1000:0c4c  9a3c002010           CALLF 0x1020:003c
1000:0c51  ff36ae03             PUSH word ptr [0x3ae]
1000:0c55  8d46fc               LEA AX,[BP + -0x4]
1000:0c58  16                   PUSH SS
1000:0c59  50                   PUSH AX
1000:0c5a  6a04                 PUSH 0x4
1000:0c5c  9a3c002010           CALLF 0x1020:003c
1000:0c61  8d86eefc             LEA AX,[BP + 0xfcee]
1000:0c65  16                   PUSH SS
1000:0c66  50                   PUSH AX
1000:0c67  6a00                 PUSH 0x0
1000:0c69  9a48002010           CALLF 0x1020:0048
1000:0c6e  8bf0                 MOV SI,AX
1000:0c70  0bf0                 OR SI,AX
1000:0c72  7c23                 JL 0x1000:0c97
1000:0c74  56                   PUSH SI
1000:0c75  6a00                 PUSH 0x0
1000:0c77  6a00                 PUSH 0x0
1000:0c79  6a02                 PUSH 0x2
1000:0c7b  9a44002010           CALLF 0x1020:0044
1000:0c80  3b46fc               CMP AX,word ptr [BP + -0x4]
1000:0c83  7505                 JNZ 0x1000:0c8a
1000:0c85  3b56fe               CMP DX,word ptr [BP + -0x2]
1000:0c88  7405                 JZ 0x1000:0c8f
1000:0c8a  c686eefc00           MOV byte ptr [BP + 0xfcee],0x0
1000:0c8f  56                   PUSH SI
1000:0c90  9a38002010           CALLF 0x1020:0038
1000:0c95  eb05                 JMP 0x1000:0c9c
1000:0c97  c686eefc00           MOV byte ptr [BP + 0xfcee],0x0
1000:0c9c  ff36ae03             PUSH word ptr [0x3ae]
1000:0ca0  1e                   PUSH DS
1000:0ca1  68bc03               PUSH 0x3bc
1000:0ca4  6a04                 PUSH 0x4
1000:0ca6  9a3c002010           CALLF 0x1020:003c
1000:0cab  ff36ae03             PUSH word ptr [0x3ae]
1000:0caf  1e                   PUSH DS
1000:0cb0  688a03               PUSH 0x38a
1000:0cb3  6a0c                 PUSH 0xc
1000:0cb5  9a3c002010           CALLF 0x1020:003c
1000:0cba  ff36ae03             PUSH word ptr [0x3ae]
1000:0cbe  1e                   PUSH DS
1000:0cbf  68fc03               PUSH 0x3fc
1000:0cc2  6a08                 PUSH 0x8
1000:0cc4  9a3c002010           CALLF 0x1020:003c
1000:0cc9  ff36ae03             PUSH word ptr [0x3ae]
1000:0ccd  1e                   PUSH DS
1000:0cce  68c403               PUSH 0x3c4
1000:0cd1  6a38                 PUSH 0x38
1000:0cd3  9a3c002010           CALLF 0x1020:003c
1000:0cd8  f606bd0310           TEST byte ptr [0x3bd],0x10
1000:0cdd  7405                 JZ 0x1000:0ce4
1000:0cdf  c606c00301           MOV byte ptr [0x3c0],0x1
1000:0ce4  f606bc0380           TEST byte ptr [0x3bc],0x80
1000:0ce9  7413                 JZ 0x1000:0cfe
1000:0ceb  833eba0300           CMP word ptr [0x3ba],0x0
1000:0cf0  750c                 JNZ 0x1000:0cfe
1000:0cf2  a0bc03               MOV AL,[0x3bc]
1000:0cf5  2403                 AND AL,0x3
1000:0cf7  3c02                 CMP AL,0x2
1000:0cf9  7403                 JZ 0x1000:0cfe
1000:0cfb  e8ce07               CALL 0x1000:14cc
1000:0cfe  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:0d01  837e0a00             CMP word ptr [BP + 0xa],0x0
1000:0d05  7509                 JNZ 0x1000:0d10
1000:0d07  57                   PUSH DI
1000:0d08  e8cf02               CALL 0x1000:0fda
1000:0d0b  5b                   POP BX
1000:0d0c  0bc0                 OR AX,AX
1000:0d0e  740e                 JZ 0x1000:0d1e
1000:0d10  ff7604               PUSH word ptr [BP + 0x4]
1000:0d13  57                   PUSH DI
1000:0d14  e82b03               CALL 0x1000:1042
1000:0d17  83c404               ADD SP,0x4
1000:0d1a  0bc0                 OR AX,AX
1000:0d1c  7503                 JNZ 0x1000:0d21
1000:0d1e  e9dbfe               JMP 0x1000:0bfc
1000:0d21  a17403               MOV AX,[0x374]
1000:0d24  a39a03               MOV [0x39a],AX
1000:0d27  893e9c03             MOV word ptr [0x39c],DI
1000:0d2b  a1fa03               MOV AX,[0x3fa]
1000:0d2e  0b06f803             OR AX,word ptr [0x3f8]
1000:0d32  744f                 JZ 0x1000:0d83
1000:0d34  ff36ae03             PUSH word ptr [0x3ae]
1000:0d38  6a00                 PUSH 0x0
1000:0d3a  6a00                 PUSH 0x0
1000:0d3c  6a01                 PUSH 0x1
1000:0d3e  9a44002010           CALLF 0x1020:0044
1000:0d43  8946fc               MOV word ptr [BP + -0x4],AX
1000:0d46  8956fe               MOV word ptr [BP + -0x2],DX
1000:0d49  ff36ae03             PUSH word ptr [0x3ae]
1000:0d4d  6a00                 PUSH 0x0
1000:0d4f  6a00                 PUSH 0x0
1000:0d51  6a02                 PUSH 0x2
1000:0d53  9a44002010           CALLF 0x1020:0044
1000:0d58  8946f6               MOV word ptr [BP + -0xa],AX
1000:0d5b  8956f8               MOV word ptr [BP + -0x8],DX
1000:0d5e  ff36ae03             PUSH word ptr [0x3ae]
1000:0d62  ff76fe               PUSH word ptr [BP + -0x2]
1000:0d65  ff76fc               PUSH word ptr [BP + -0x4]
1000:0d68  6a00                 PUSH 0x0
1000:0d6a  9a44002010           CALLF 0x1020:0044
1000:0d6f  a1f803               MOV AX,[0x3f8]
1000:0d72  8b16fa03             MOV DX,word ptr [0x3fa]
1000:0d76  3946f6               CMP word ptr [BP + -0xa],AX
1000:0d79  7505                 JNZ 0x1000:0d80
1000:0d7b  3956f8               CMP word ptr [BP + -0x8],DX
1000:0d7e  7403                 JZ 0x1000:0d83
1000:0d80  e976fe               JMP 0x1000:0bf9
1000:0d83  680010               PUSH 0x1000
1000:0d86  68fc26               PUSH 0x26fc
1000:0d89  57                   PUSH DI
1000:0d8a  9a34002010           CALLF 0x1020:0034
1000:0d8f  a30e04               MOV [0x40e],AX
1000:0d92  89161004             MOV word ptr [0x410],DX
1000:0d96  680010               PUSH 0x1000
1000:0d99  68dc29               PUSH 0x29dc
1000:0d9c  57                   PUSH DI
1000:0d9d  9a34002010           CALLF 0x1020:0034
1000:0da2  a31204               MOV [0x412],AX
1000:0da5  89161404             MOV word ptr [0x414],DX
1000:0da9  6a02                 PUSH 0x2
1000:0dab  a1c403               MOV AX,[0x3c4]
1000:0dae  8b16c603             MOV DX,word ptr [0x3c6]
1000:0db2  050100               ADD AX,0x1
1000:0db5  83d200               ADC DX,0x0
1000:0db8  52                   PUSH DX
1000:0db9  50                   PUSH AX
1000:0dba  9a08002010           CALLF 0x1020:0008
1000:0dbf  a30404               MOV [0x404],AX
1000:0dc2  50                   PUSH AX
1000:0dc3  9a14002010           CALLF 0x1020:0014
1000:0dc8  a30604               MOV [0x406],AX
1000:0dcb  89160804             MOV word ptr [0x408],DX
1000:0dcf  c7063604d028         MOV word ptr [0x436],0x28d0
1000:0dd5  c70638040010         MOV word ptr [0x438],0x1000
1000:0ddb  a30a04               MOV [0x40a],AX
1000:0dde  89160c04             MOV word ptr [0x40c],DX
1000:0de2  ff36ae03             PUSH word ptr [0x3ae]
1000:0de6  6a00                 PUSH 0x0
1000:0de8  6a00                 PUSH 0x0
1000:0dea  ff36ca03             PUSH word ptr [0x3ca]
1000:0dee  ff36c803             PUSH word ptr [0x3c8]
1000:0df2  6a00                 PUSH 0x0
1000:0df4  6a00                 PUSH 0x0
1000:0df6  9afc260010           CALLF 0x1000:26fc
1000:0dfb  2bc0                 SUB AX,AX
1000:0dfd  a30c04               MOV [0x40c],AX
1000:0e00  a30a04               MOV [0x40a],AX
1000:0e03  3846fb               CMP byte ptr [BP + -0x5],AL
1000:0e06  7553                 JNZ 0x1000:0e5b
1000:0e08  8d86eefc             LEA AX,[BP + 0xfcee]
1000:0e0c  16                   PUSH SS
1000:0e0d  50                   PUSH AX
1000:0e0e  e83906               CALL 0x1000:144a
1000:0e11  83c404               ADD SP,0x4
1000:0e14  8d86eefc             LEA AX,[BP + 0xfcee]
1000:0e18  16                   PUSH SS
1000:0e19  50                   PUSH AX
1000:0e1a  6a00                 PUSH 0x0
1000:0e1c  9a40002010           CALLF 0x1020:0040
1000:0e21  50                   PUSH AX
1000:0e22  9a38002010           CALLF 0x1020:0038
1000:0e27  8d86eefc             LEA AX,[BP + 0xfcee]
1000:0e2b  16                   PUSH SS
1000:0e2c  50                   PUSH AX
1000:0e2d  6a02                 PUSH 0x2
1000:0e2f  9a48002010           CALLF 0x1020:0048
1000:0e34  8bf0                 MOV SI,AX
1000:0e36  0bf0                 OR SI,AX
1000:0e38  7d03                 JGE 0x1000:0e3d
1000:0e3a  e9bcfd               JMP 0x1000:0bf9
1000:0e3d  ff36ae03             PUSH word ptr [0x3ae]
1000:0e41  99                   CWD
1000:0e42  52                   PUSH DX
1000:0e43  50                   PUSH AX
1000:0e44  ff36ce03             PUSH word ptr [0x3ce]
1000:0e48  ff36cc03             PUSH word ptr [0x3cc]
1000:0e4c  6a00                 PUSH 0x0
1000:0e4e  6a00                 PUSH 0x0
1000:0e50  9afc260010           CALLF 0x1000:26fc
1000:0e55  56                   PUSH SI
1000:0e56  9a38002010           CALLF 0x1020:0038
1000:0e5b  c746f20100           MOV word ptr [BP + -0xe],0x1
1000:0e60  c746f40000           MOV word ptr [BP + -0xc],0x0
1000:0e65  c6866eff00           MOV byte ptr [BP + 0xff6e],0x0
1000:0e6a  803eb20300           CMP byte ptr [0x3b2],0x0
1000:0e6f  7406                 JZ 0x1000:0e77
1000:0e71  e84006               CALL 0x1000:14b4
1000:0e74  e9ee00               JMP 0x1000:0f65
1000:0e77  8d86eefc             LEA AX,[BP + 0xfcee]
1000:0e7b  16                   PUSH SS
1000:0e7c  50                   PUSH AX
1000:0e7d  9a5c002010           CALLF 0x1020:005c
1000:0e82  8bf0                 MOV SI,AX
1000:0e84  83fe20               CMP SI,0x20
1000:0e87  7303                 JNC 0x1000:0e8c
1000:0e89  e99000               JMP 0x1000:0f1c
1000:0e8c  50                   PUSH AX
1000:0e8d  680010               PUSH 0x1000
1000:0e90  68fa28               PUSH 0x28fa
1000:0e93  9a30002010           CALLF 0x1020:0030
1000:0e98  a33c04               MOV [0x43c],AX
1000:0e9b  89163e04             MOV word ptr [0x43e],DX
1000:0e9f  56                   PUSH SI
1000:0ea0  680010               PUSH 0x1000
1000:0ea3  680429               PUSH 0x2904
1000:0ea6  9a30002010           CALLF 0x1020:0030
1000:0eab  a32404               MOV [0x424],AX
1000:0eae  89162604             MOV word ptr [0x426],DX
1000:0eb2  56                   PUSH SI
1000:0eb3  680010               PUSH 0x1000
1000:0eb6  681229               PUSH 0x2912
1000:0eb9  9a30002010           CALLF 0x1020:0030
1000:0ebe  a39603               MOV [0x396],AX
1000:0ec1  89169803             MOV word ptr [0x398],DX
1000:0ec5  56                   PUSH SI
1000:0ec6  680010               PUSH 0x1000
1000:0ec9  682229               PUSH 0x2922
1000:0ecc  9a30002010           CALLF 0x1020:0030
1000:0ed1  a37003               MOV [0x370],AX
1000:0ed4  89167203             MOV word ptr [0x372],DX
1000:0ed8  56                   PUSH SI
1000:0ed9  680010               PUSH 0x1000
1000:0edc  682e29               PUSH 0x292e
1000:0edf  9a30002010           CALLF 0x1020:0030
1000:0ee4  a33604               MOV [0x436],AX
1000:0ee7  89163804             MOV word ptr [0x438],DX
1000:0eeb  56                   PUSH SI
1000:0eec  680010               PUSH 0x1000
1000:0eef  683829               PUSH 0x2938
1000:0ef2  9a30002010           CALLF 0x1020:0030
1000:0ef7  a34004               MOV [0x440],AX
1000:0efa  89164204             MOV word ptr [0x442],DX
1000:0efe  8976fc               MOV word ptr [BP + -0x4],SI
1000:0f01  a13e04               MOV AX,[0x43e]
1000:0f04  0b063c04             OR AX,word ptr [0x43c]
1000:0f08  7531                 JNZ 0x1000:0f3b
1000:0f0a  ff367403             PUSH word ptr [0x374]
1000:0f0e  807efb00             CMP byte ptr [BP + -0x5],0x0
1000:0f12  740d                 JZ 0x1000:0f21
1000:0f14  b84a29               MOV AX,0x294a
1000:0f17  ba0010               MOV DX,0x1000
1000:0f1a  eb0b                 JMP 0x1000:0f27
1000:0f1c  8946fc               MOV word ptr [BP + -0x4],AX
1000:0f1f  ebe0                 JMP 0x1000:0f01
1000:0f21  b88c29               MOV AX,0x298c
1000:0f24  ba0010               MOV DX,0x1000
1000:0f27  8956fe               MOV word ptr [BP + -0x2],DX
1000:0f2a  52                   PUSH DX
1000:0f2b  50                   PUSH AX
1000:0f2c  680010               PUSH 0x1000
1000:0f2f  684229               PUSH 0x2942
1000:0f32  6a00                 PUSH 0x0
1000:0f34  9aa0002010           CALLF 0x1020:00a0
1000:0f39  eb2a                 JMP 0x1000:0f65
1000:0f3b  1e                   PUSH DS
1000:0f3c  689a03               PUSH 0x39a
1000:0f3f  ff76f0               PUSH word ptr [BP + -0x10]
1000:0f42  ff76ee               PUSH word ptr [BP + -0x12]
1000:0f45  8d46f2               LEA AX,[BP + -0xe]
1000:0f48  16                   PUSH SS
1000:0f49  50                   PUSH AX
1000:0f4a  8d866eff             LEA AX,[BP + 0xff6e]
1000:0f4e  16                   PUSH SS
1000:0f4f  50                   PUSH AX
1000:0f50  8d86eefe             LEA AX,[BP + 0xfeee]
1000:0f54  16                   PUSH SS
1000:0f55  50                   PUSH AX
1000:0f56  ff1e3c04             CALLF [0x43c]
1000:0f5a  8946fe               MOV word ptr [BP + -0x2],AX
1000:0f5d  ff76fc               PUSH word ptr [BP + -0x4]
1000:0f60  9a60002010           CALLF 0x1020:0060
1000:0f65  e86a07               CALL 0x1000:16d2
1000:0f68  807efb00             CMP byte ptr [BP + -0x5],0x0
1000:0f6c  750c                 JNZ 0x1000:0f7a
1000:0f6e  8d86eefc             LEA AX,[BP + 0xfcee]
1000:0f72  16                   PUSH SS
1000:0f73  50                   PUSH AX
1000:0f74  e8aff8               CALL 0x1000:0826
1000:0f77  83c404               ADD SP,0x4
1000:0f7a  833e3a0400           CMP word ptr [0x43a],0x0
1000:0f7f  7409                 JZ 0x1000:0f8a
1000:0f81  ff363a04             PUSH word ptr [0x43a]
1000:0f85  9a90002010           CALLF 0x1020:0090
1000:0f8a  837ef201             CMP word ptr [BP + -0xe],0x1
1000:0f8e  7506                 JNZ 0x1000:0f96
1000:0f90  837ef400             CMP word ptr [BP + -0xc],0x0
1000:0f94  740d                 JZ 0x1000:0fa3
1000:0f96  ff76f4               PUSH word ptr [BP + -0xc]
1000:0f99  ff76f2               PUSH word ptr [BP + -0xe]
1000:0f9c  6a00                 PUSH 0x0
1000:0f9e  9aac002010           CALLF 0x1020:00ac
1000:0fa3  80be6eff00           CMP byte ptr [BP + 0xff6e],0x0
1000:0fa8  7427                 JZ 0x1000:0fd1
1000:0faa  80beeefe00           CMP byte ptr [BP + 0xfeee],0x0
1000:0faf  7413                 JZ 0x1000:0fc4
1000:0fb1  8d866eff             LEA AX,[BP + 0xff6e]
1000:0fb5  16                   PUSH SS
1000:0fb6  50                   PUSH AX
1000:0fb7  8d86eefe             LEA AX,[BP + 0xfeee]
1000:0fbb  16                   PUSH SS
1000:0fbc  50                   PUSH AX
1000:0fbd  9aec002010           CALLF 0x1020:00ec
1000:0fc2  eb0d                 JMP 0x1000:0fd1
1000:0fc4  8d866eff             LEA AX,[BP + 0xff6e]
1000:0fc8  16                   PUSH SS
1000:0fc9  50                   PUSH AX
1000:0fca  6a05                 PUSH 0x5
1000:0fcc  9a7c002010           CALLF 0x1020:007c
1000:0fd1  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:0fd4  5e                   POP SI
1000:0fd5  5f                   POP DI
1000:0fd6  c9                   LEAVE
1000:0fd7  c20a00               RET 0xa

; ==== FUNCTION FUN_1000_0fda entry=1000:0fda sig=undefined __cdecl16near FUN_1000_0fda(void)
1000:0fda  c81a0000             ENTER 0x1a,0x0
1000:0fde  8b4e04               MOV CX,word ptr [BP + 0x4]
1000:0fe1  c746e60000           MOV word ptr [BP + -0x1a],0x0
1000:0fe6  c746e85a11           MOV word ptr [BP + -0x18],0x115a
1000:0feb  c746ea0010           MOV word ptr [BP + -0x16],0x1000
1000:0ff0  33c0                 XOR AX,AX
1000:0ff2  8946ec               MOV word ptr [BP + -0x14],AX
1000:0ff5  8946ee               MOV word ptr [BP + -0x12],AX
1000:0ff8  894ef0               MOV word ptr [BP + -0x10],CX
1000:0ffb  51                   PUSH CX
1000:0ffc  50                   PUSH AX
1000:0ffd  6a6c                 PUSH 0x6c
1000:0fff  9ae4002010           CALLF 0x1020:00e4
1000:1004  8946f2               MOV word ptr [BP + -0xe],AX
1000:1007  6a00                 PUSH 0x0
1000:1009  6a00                 PUSH 0x0
1000:100b  68007f               PUSH 0x7f00
1000:100e  9ae0002010           CALLF 0x1020:00e0
1000:1013  8946f4               MOV word ptr [BP + -0xc],AX
1000:1016  6a00                 PUSH 0x0
1000:1018  9a98002010           CALLF 0x1020:0098
1000:101d  8946f6               MOV word ptr [BP + -0xa],AX
1000:1020  2bc0                 SUB AX,AX
1000:1022  8946fa               MOV word ptr [BP + -0x6],AX
1000:1025  8946f8               MOV word ptr [BP + -0x8],AX
1000:1028  a11400               MOV AX,[0x14]
1000:102b  8b161600             MOV DX,word ptr [0x16]
1000:102f  8946fc               MOV word ptr [BP + -0x4],AX
1000:1032  8956fe               MOV word ptr [BP + -0x2],DX
1000:1035  8d46e6               LEA AX,[BP + -0x1a]
1000:1038  16                   PUSH SS
1000:1039  50                   PUSH AX
1000:103a  9ac4002010           CALLF 0x1020:00c4
1000:103f  c9                   LEAVE
1000:1040  c3                   RET
; undefined 1 bytes at 1000:1041

; ==== FUNCTION FUN_1000_1042 entry=1000:1042 sig=undefined __cdecl16near FUN_1000_1042(void)
1000:1042  55                   PUSH BP
1000:1043  8bec                 MOV BP,SP
1000:1045  56                   PUSH SI
1000:1046  ff361600             PUSH word ptr [0x16]
1000:104a  ff361400             PUSH word ptr [0x14]
1000:104e  680010               PUSH 0x1000
1000:1051  68ac29               PUSH 0x29ac
1000:1054  f606bc0308           TEST byte ptr [0x3bc],0x8
1000:1059  7407                 JZ 0x1000:1062
1000:105b  33c0                 XOR AX,AX
1000:105d  bacd00               MOV DX,0xcd
1000:1060  eb05                 JMP 0x1000:1067
1000:1062  33c0                 XOR AX,AX
1000:1064  ba0480               MOV DX,0x8004
1000:1067  52                   PUSH DX
1000:1068  50                   PUSH AX
1000:1069  680080               PUSH -0x8000
1000:106c  50                   PUSH AX
1000:106d  680080               PUSH -0x8000
1000:1070  50                   PUSH AX
1000:1071  50                   PUSH AX
1000:1072  50                   PUSH AX
1000:1073  ff7604               PUSH word ptr [BP + 0x4]
1000:1076  50                   PUSH AX
1000:1077  50                   PUSH AX
1000:1078  9abc002010           CALLF 0x1020:00bc
1000:107d  a37403               MOV [0x374],AX
1000:1080  0bc0                 OR AX,AX
1000:1082  7503                 JNZ 0x1000:1087
1000:1084  e9af00               JMP 0x1000:1136
1000:1087  50                   PUSH AX
1000:1088  9ac8002010           CALLF 0x1020:00c8
1000:108d  8bf0                 MOV SI,AX
1000:108f  50                   PUSH AX
1000:1090  6a08                 PUSH 0x8
1000:1092  9a94002010           CALLF 0x1020:0094
1000:1097  a3b403               MOV [0x3b4],AX
1000:109a  56                   PUSH SI
1000:109b  6a0a                 PUSH 0xa
1000:109d  9a94002010           CALLF 0x1020:0094
1000:10a2  a3b603               MOV [0x3b6],AX
1000:10a5  ff367403             PUSH word ptr [0x374]
1000:10a9  56                   PUSH SI
1000:10aa  9acc002010           CALLF 0x1020:00cc
1000:10af  833eba0300           CMP word ptr [0x3ba],0x0
1000:10b4  7548                 JNZ 0x1000:10fe
1000:10b6  a0bc03               MOV AL,[0x3bc]
1000:10b9  250300               AND AX,0x3
1000:10bc  2bd2                 SUB DX,DX
1000:10be  0bc0                 OR AX,AX
1000:10c0  7405                 JZ 0x1000:10c7
1000:10c2  48                   DEC AX
1000:10c3  740a                 JZ 0x1000:10cf
1000:10c5  eb37                 JMP 0x1000:10fe
1000:10c7  ff367403             PUSH word ptr [0x374]
1000:10cb  6a03                 PUSH 0x3
1000:10cd  eb2a                 JMP 0x1000:10f9
1000:10cf  ff367403             PUSH word ptr [0x374]
1000:10d3  52                   PUSH DX
1000:10d4  52                   PUSH DX
1000:10d5  52                   PUSH DX
1000:10d6  ff36b403             PUSH word ptr [0x3b4]
1000:10da  6b06b60303           IMUL AX,word ptr [0x3b6],0x3
1000:10df  99                   CWD
1000:10e0  83e203               AND DX,0x3
1000:10e3  03c2                 ADD AX,DX
1000:10e5  c1f802               SAR AX,0x2
1000:10e8  a3b603               MOV [0x3b6],AX
1000:10eb  50                   PUSH AX
1000:10ec  6a04                 PUSH 0x4
1000:10ee  9ae8002010           CALLF 0x1020:00e8
1000:10f3  ff367403             PUSH word ptr [0x374]
1000:10f7  6a05                 PUSH 0x5
1000:10f9  9ac0002010           CALLF 0x1020:00c0
1000:10fe  833eba0300           CMP word ptr [0x3ba],0x0
1000:1103  7509                 JNZ 0x1000:110e
1000:1105  a0bc03               MOV AL,[0x3bc]
1000:1108  2403                 AND AL,0x3
1000:110a  3c02                 CMP AL,0x2
1000:110c  7519                 JNZ 0x1000:1127
1000:110e  ff367403             PUSH word ptr [0x374]
1000:1112  6a00                 PUSH 0x0
1000:1114  6a00                 PUSH 0x0
1000:1116  6a00                 PUSH 0x0
1000:1118  ff36b403             PUSH word ptr [0x3b4]
1000:111c  ff36b603             PUSH word ptr [0x3b6]
1000:1120  6a04                 PUSH 0x4
1000:1122  9ae8002010           CALLF 0x1020:00e8
1000:1127  e81000               CALL 0x1000:113a
1000:112a  ff367403             PUSH word ptr [0x374]
1000:112e  9ad8002010           CALLF 0x1020:00d8
1000:1133  b80100               MOV AX,0x1
1000:1136  5e                   POP SI
1000:1137  c9                   LEAVE
1000:1138  c3                   RET
; undefined 1 bytes at 1000:1139

; ==== FUNCTION FUN_1000_113a entry=1000:113a sig=undefined __cdecl16near FUN_1000_113a(void)
1000:113a  c8080000             ENTER 0x8,0x0
1000:113e  ff367403             PUSH word ptr [0x374]
1000:1142  8d46f8               LEA AX,[BP + -0x8]
1000:1145  16                   PUSH SS
1000:1146  50                   PUSH AX
1000:1147  9ab0002010           CALLF 0x1020:00b0
1000:114c  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:114f  a3b403               MOV [0x3b4],AX
1000:1152  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:1155  a3b603               MOV [0x3b6],AX
1000:1158  c9                   LEAVE
1000:1159  c3                   RET
; undefined 752 bytes at 1000:115a

; ==== FUNCTION FUN_1000_144a entry=1000:144a sig=undefined __cdecl16near FUN_1000_144a(void)
1000:144a  c8060000             ENTER 0x6,0x0
1000:144e  57                   PUSH DI
1000:144f  56                   PUSH SI
1000:1450  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:1453  ff7606               PUSH word ptr [BP + 0x6]
1000:1456  57                   PUSH DI
1000:1457  680001               PUSH 0x100
1000:145a  9a74002010           CALLF 0x1020:0074
1000:145f  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:1464  ff7606               PUSH word ptr [BP + 0x6]
1000:1467  57                   PUSH DI
1000:1468  9a54002010           CALLF 0x1020:0054
1000:146d  8bd8                 MOV BX,AX
1000:146f  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1472  8ec0                 MOV AX,ES
1000:1474  03df                 ADD BX,DI
1000:1476  4b                   DEC BX
1000:1477  8bf3                 MOV SI,BX
1000:1479  8c46fc               MOV word ptr [BP + -0x4],ES
1000:147c  26803f5c             CMP byte ptr ES:[BX],0x5c
1000:1480  7401                 JZ 0x1000:1483
1000:1482  46                   INC SI
1000:1483  8976fa               MOV word ptr [BP + -0x6],SI
1000:1486  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:1489  56                   PUSH SI
1000:148a  680010               PUSH 0x1000
1000:148d  68ae29               PUSH 0x29ae
1000:1490  ff76fc               PUSH word ptr [BP + -0x4]
1000:1493  ff76fa               PUSH word ptr [BP + -0x6]
1000:1496  9af8002010           CALLF 0x1020:00f8
1000:149b  83c40a               ADD SP,0xa
1000:149e  46                   INC SI
1000:149f  6a00                 PUSH 0x0
1000:14a1  ff7606               PUSH word ptr [BP + 0x6]
1000:14a4  57                   PUSH DI
1000:14a5  e84cf3               CALL 0x1000:07f4
1000:14a8  83c406               ADD SP,0x6
1000:14ab  0bc0                 OR AX,AX
1000:14ad  74da                 JZ 0x1000:1489
1000:14af  5e                   POP SI
1000:14b0  5f                   POP DI
1000:14b1  c9                   LEAVE
1000:14b2  c3                   RET
; undefined 1 bytes at 1000:14b3

; ==== FUNCTION FUN_1000_14b4 entry=1000:14b4 sig=undefined __cdecl16near FUN_1000_14b4(void)
1000:14b4  ff367403             PUSH word ptr [0x374]
1000:14b8  680010               PUSH 0x1000
1000:14bb  68bc29               PUSH 0x29bc
1000:14be  680010               PUSH 0x1000
1000:14c1  684229               PUSH 0x2942
1000:14c4  6a00                 PUSH 0x0
1000:14c6  9aa0002010           CALLF 0x1020:00a0
1000:14cb  c3                   RET

; ==== FUNCTION FUN_1000_14cc entry=1000:14cc sig=undefined __cdecl16near FUN_1000_14cc(void)
1000:14cc  c80e0000             ENTER 0xe,0x0
1000:14d0  57                   PUSH DI
1000:14d1  56                   PUSH SI
1000:14d2  833e900300           CMP word ptr [0x390],0x0
1000:14d7  7511                 JNZ 0x1000:14ea
1000:14d9  833e920300           CMP word ptr [0x392],0x0
1000:14de  750a                 JNZ 0x1000:14ea
1000:14e0  833e940300           CMP word ptr [0x394],0x0
1000:14e5  7503                 JNZ 0x1000:14ea
1000:14e7  e92101               JMP 0x1000:160b
1000:14ea  ff367403             PUSH word ptr [0x374]
1000:14ee  9ac8002010           CALLF 0x1020:00c8
1000:14f3  8946f8               MOV word ptr [BP + -0x8],AX
1000:14f6  50                   PUSH AX
1000:14f7  6a0e                 PUSH 0xe
1000:14f9  9a94002010           CALLF 0x1020:0094
1000:14fe  ff76f8               PUSH word ptr [BP + -0x8]
1000:1501  6a0c                 PUSH 0xc
1000:1503  8bf0                 MOV SI,AX
1000:1505  9a94002010           CALLF 0x1020:0094
1000:150a  f7ee                 IMUL SI
1000:150c  3d0800               CMP AX,0x8
1000:150f  7d03                 JGE 0x1000:1514
1000:1511  e9eb00               JMP 0x1000:15ff
1000:1514  6a42                 PUSH 0x42
1000:1516  6a00                 PUSH 0x0
1000:1518  688401               PUSH 0x184
1000:151b  9a08002010           CALLF 0x1020:0008
1000:1520  50                   PUSH AX
1000:1521  9a14002010           CALLF 0x1020:0014
1000:1526  8ec2                 MOV DX,ES
1000:1528  8bd8                 MOV BX,AX
1000:152a  8c46fc               MOV word ptr [BP + -0x4],ES
1000:152d  26c747026000         MOV word ptr ES:[BX + 0x2],0x60
1000:1533  26c7070003           MOV word ptr ES:[BX],0x300
1000:1538  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:153d  8946fa               MOV word ptr [BP + -0x6],AX
1000:1540  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:1543  eb6d                 JMP 0x1000:15b2
1000:1545  33db                 XOR BX,BX
1000:1547  897efe               MOV word ptr [BP + -0x2],DI
1000:154a  eb39                 JMP 0x1000:1585
1000:154c  8bf3                 MOV SI,BX
1000:154e  03f3                 ADD SI,BX
1000:1550  8b849003             MOV AX,word ptr [SI + 0x390]
1000:1554  f7ef                 IMUL DI
1000:1556  b95f00               MOV CX,0x5f
1000:1559  99                   CWD
1000:155a  f7f9                 IDIV CX
1000:155c  03848a03             ADD AX,word ptr [SI + 0x38a]
1000:1560  8942f2               MOV word ptr [BP + SI + -0xe],AX
1000:1563  0bc0                 OR AX,AX
1000:1565  7d09                 JGE 0x1000:1570
1000:1567  8bf3                 MOV SI,BX
1000:1569  03f3                 ADD SI,BX
1000:156b  c742f20000           MOV word ptr [BP + SI + -0xe],0x0
1000:1570  8bf3                 MOV SI,BX
1000:1572  03f3                 ADD SI,BX
1000:1574  817af2ff00           CMP word ptr [BP + SI + -0xe],0xff
1000:1579  7e09                 JLE 0x1000:1584
1000:157b  8bf3                 MOV SI,BX
1000:157d  03f3                 ADD SI,BX
1000:157f  c742f2ff00           MOV word ptr [BP + SI + -0xe],0xff
1000:1584  43                   INC BX
1000:1585  83fb03               CMP BX,0x3
1000:1588  7cc2                 JL 0x1000:154c
1000:158a  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:158d  8a46f2               MOV AL,byte ptr [BP + -0xe]
1000:1590  8bdf                 MOV BX,DI
1000:1592  c1e302               SHL BX,0x2
1000:1595  03de                 ADD BX,SI
1000:1597  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:159a  26884704             MOV byte ptr ES:[BX + 0x4],AL
1000:159e  8a46f4               MOV AL,byte ptr [BP + -0xc]
1000:15a1  26884705             MOV byte ptr ES:[BX + 0x5],AL
1000:15a5  8a46f6               MOV AL,byte ptr [BP + -0xa]
1000:15a8  26884706             MOV byte ptr ES:[BX + 0x6],AL
1000:15ac  26c6470700           MOV byte ptr ES:[BX + 0x7],0x0
1000:15b1  47                   INC DI
1000:15b2  83ff60               CMP DI,0x60
1000:15b5  7c8e                 JL 0x1000:1545
1000:15b7  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:15ba  a13a04               MOV AX,[0x43a]
1000:15bd  8946fe               MOV word ptr [BP + -0x2],AX
1000:15c0  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:15c3  50                   PUSH AX
1000:15c4  56                   PUSH SI
1000:15c5  8bf8                 MOV DI,AX
1000:15c7  9a9c002010           CALLF 0x1020:009c
1000:15cc  a33a04               MOV [0x43a],AX
1000:15cf  57                   PUSH DI
1000:15d0  9a20002010           CALLF 0x1020:0020
1000:15d5  50                   PUSH AX
1000:15d6  9a10002010           CALLF 0x1020:0010
1000:15db  ff76f8               PUSH word ptr [BP + -0x8]
1000:15de  ff363a04             PUSH word ptr [0x43a]
1000:15e2  6a00                 PUSH 0x0
1000:15e4  9af0002010           CALLF 0x1020:00f0
1000:15e9  837efe00             CMP word ptr [BP + -0x2],0x0
1000:15ed  7408                 JZ 0x1000:15f7
1000:15ef  ff76fe               PUSH word ptr [BP + -0x2]
1000:15f2  9a90002010           CALLF 0x1020:0090
1000:15f7  ff76f8               PUSH word ptr [BP + -0x8]
1000:15fa  9af4002010           CALLF 0x1020:00f4
1000:15ff  ff367403             PUSH word ptr [0x374]
1000:1603  ff76f8               PUSH word ptr [BP + -0x8]
1000:1606  9acc002010           CALLF 0x1020:00cc
1000:160b  5e                   POP SI
1000:160c  5f                   POP DI
1000:160d  c9                   LEAVE
1000:160e  c3                   RET
; undefined 1 bytes at 1000:160f

; ==== FUNCTION FUN_1000_1610 entry=1000:1610 sig=undefined __cdecl16near FUN_1000_1610(void)
1000:1610  c8060000             ENTER 0x6,0x0
1000:1614  57                   PUSH DI
1000:1615  56                   PUSH SI
1000:1616  6a02                 PUSH 0x2
1000:1618  6a01                 PUSH 0x1
1000:161a  6a00                 PUSH 0x0
1000:161c  9a08002010           CALLF 0x1020:0008
1000:1621  a38803               MOV [0x388],AX
1000:1624  50                   PUSH AX
1000:1625  9a14002010           CALLF 0x1020:0014
1000:162a  a38403               MOV [0x384],AX
1000:162d  89168603             MOV word ptr [0x386],DX
1000:1631  6a02                 PUSH 0x2
1000:1633  6a00                 PUSH 0x0
1000:1635  684080               PUSH -0x7fc0
1000:1638  9a08002010           CALLF 0x1020:0008
1000:163d  a37603               MOV [0x376],AX
1000:1640  50                   PUSH AX
1000:1641  9a14002010           CALLF 0x1020:0014
1000:1646  a37e03               MOV [0x37e],AX
1000:1649  89168003             MOV word ptr [0x380],DX
1000:164d  680004               PUSH 0x400
1000:1650  e8eef2               CALL 0x1000:0941
1000:1653  5b                   POP BX
1000:1654  a32e04               MOV [0x42e],AX
1000:1657  89163004             MOV word ptr [0x430],DX
1000:165b  c746fc2083           MOV word ptr [BP + -0x4],0x8320
1000:1660  c746feb8ed           MOV word ptr [BP + -0x2],0xedb8
1000:1665  c41e2e04             LES BX,[0x42e]
1000:1669  2bc0                 SUB AX,AX
1000:166b  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:166f  268907               MOV word ptr ES:[BX],AX
1000:1672  bf0100               MOV DI,0x1
1000:1675  8bc7                 MOV AX,DI
1000:1677  99                   CWD
1000:1678  897efc               MOV word ptr [BP + -0x4],DI
1000:167b  8956fe               MOV word ptr [BP + -0x2],DX
1000:167e  be0800               MOV SI,0x8
1000:1681  eb2a                 JMP 0x1000:16ad
1000:1683  f646fc01             TEST byte ptr [BP + -0x4],0x1
1000:1687  741d                 JZ 0x1000:16a6
1000:1689  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:168c  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:168f  35bef9               XOR AX,0xf9be
1000:1692  81f28e24             XOR DX,0x248e
1000:1696  d1ea                 SHR DX,0x1
1000:1698  d1d8                 RCR AX,0x1
1000:169a  f7d0                 NOT AX
1000:169c  f7d2                 NOT DX
1000:169e  8946fc               MOV word ptr [BP + -0x4],AX
1000:16a1  8956fe               MOV word ptr [BP + -0x2],DX
1000:16a4  eb06                 JMP 0x1000:16ac
1000:16a6  d16efe               SHR word ptr [BP + -0x2],0x1
1000:16a9  d15efc               RCR word ptr [BP + -0x4],0x1
1000:16ac  4e                   DEC SI
1000:16ad  0bf6                 OR SI,SI
1000:16af  75d2                 JNZ 0x1000:1683
1000:16b1  8bdf                 MOV BX,DI
1000:16b3  c1e302               SHL BX,0x2
1000:16b6  c4362e04             LES SI,[0x42e]
1000:16ba  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:16bd  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:16c0  268900               MOV word ptr ES:[BX + SI],AX
1000:16c3  26895002             MOV word ptr ES:[BX + SI + 0x2],DX
1000:16c7  47                   INC DI
1000:16c8  81ff0001             CMP DI,0x100
1000:16cc  7ca7                 JL 0x1000:1675
1000:16ce  5e                   POP SI
1000:16cf  5f                   POP DI
1000:16d0  c9                   LEAVE
1000:16d1  c3                   RET

; ==== FUNCTION FUN_1000_16d2 entry=1000:16d2 sig=undefined __cdecl16near FUN_1000_16d2(void)
1000:16d2  ff368803             PUSH word ptr [0x388]
1000:16d6  9a18002010           CALLF 0x1020:0018
1000:16db  ff368803             PUSH word ptr [0x388]
1000:16df  9a10002010           CALLF 0x1020:0010
1000:16e4  ff367603             PUSH word ptr [0x376]
1000:16e8  9a18002010           CALLF 0x1020:0018
1000:16ed  ff367603             PUSH word ptr [0x376]
1000:16f1  9a10002010           CALLF 0x1020:0010
1000:16f6  ff363004             PUSH word ptr [0x430]
1000:16fa  ff362e04             PUSH word ptr [0x42e]
1000:16fe  e82df2               CALL 0x1000:092e
1000:1701  83c404               ADD SP,0x4
1000:1704  c3                   RET
; undefined 1 bytes at 1000:1705

; ==== FUNCTION FUN_1000_1706 entry=1000:1706 sig=undefined __cdecl16near FUN_1000_1706(void)
1000:1706  c8060000             ENTER 0x6,0x0
1000:170a  56                   PUSH SI
1000:170b  a13204               MOV AX,[0x432]
1000:170e  8b163404             MOV DX,word ptr [0x434]
1000:1712  8946fa               MOV word ptr [BP + -0x6],AX
1000:1715  8956fc               MOV word ptr [BP + -0x4],DX
1000:1718  a12204               MOV AX,[0x422]
1000:171b  8946fe               MOV word ptr [BP + -0x2],AX
1000:171e  8d4efe               LEA CX,[BP + -0x2]
1000:1721  16                   PUSH SS
1000:1722  51                   PUSH CX
1000:1723  8d56fa               LEA DX,[BP + -0x6]
1000:1726  16                   PUSH SS
1000:1727  52                   PUSH DX
1000:1728  6a01                 PUSH 0x1
1000:172a  e8ed0d               CALL 0x1000:251a
1000:172d  83c40a               ADD SP,0xa
1000:1730  8a46fa               MOV AL,byte ptr [BP + -0x6]
1000:1733  250100               AND AX,0x1
1000:1736  c45e04               LES BX,[BP + 0x4]
1000:1739  268907               MOV word ptr ES:[BX],AX
1000:173c  8d46fe               LEA AX,[BP + -0x2]
1000:173f  16                   PUSH SS
1000:1740  50                   PUSH AX
1000:1741  8d4efa               LEA CX,[BP + -0x6]
1000:1744  16                   PUSH SS
1000:1745  51                   PUSH CX
1000:1746  6a01                 PUSH 0x1
1000:1748  e8210e               CALL 0x1000:256c
1000:174b  83c40a               ADD SP,0xa
1000:174e  8d46fe               LEA AX,[BP + -0x2]
1000:1751  16                   PUSH SS
1000:1752  50                   PUSH AX
1000:1753  8d46fa               LEA AX,[BP + -0x6]
1000:1756  16                   PUSH SS
1000:1757  50                   PUSH AX
1000:1758  6a02                 PUSH 0x2
1000:175a  e8bd0d               CALL 0x1000:251a
1000:175d  83c40a               ADD SP,0xa
1000:1760  8b76fa               MOV SI,word ptr [BP + -0x6]
1000:1763  83e603               AND SI,0x3
1000:1766  8d46fe               LEA AX,[BP + -0x2]
1000:1769  16                   PUSH SS
1000:176a  50                   PUSH AX
1000:176b  8d46fa               LEA AX,[BP + -0x6]
1000:176e  16                   PUSH SS
1000:176f  50                   PUSH AX
1000:1770  6a02                 PUSH 0x2
1000:1772  e8f70d               CALL 0x1000:256c
1000:1775  83c40a               ADD SP,0xa
1000:1778  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:177b  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:177e  a33204               MOV [0x432],AX
1000:1781  89163404             MOV word ptr [0x434],DX
1000:1785  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:1788  a32204               MOV [0x422],AX
1000:178b  8bc6                 MOV AX,SI
1000:178d  0bc6                 OR AX,SI
1000:178f  740b                 JZ 0x1000:179c
1000:1791  48                   DEC AX
1000:1792  740d                 JZ 0x1000:17a1
1000:1794  48                   DEC AX
1000:1795  740f                 JZ 0x1000:17a6
1000:1797  befeff               MOV SI,0xfffe
1000:179a  eb0f                 JMP 0x1000:17ab
1000:179c  e8a107               CALL 0x1000:1f40
1000:179f  eb08                 JMP 0x1000:17a9
1000:17a1  e8a408               CALL 0x1000:2048
1000:17a4  eb03                 JMP 0x1000:17a9
1000:17a6  e8b109               CALL 0x1000:215a
1000:17a9  8bf0                 MOV SI,AX
1000:17ab  8bc6                 MOV AX,SI
1000:17ad  5e                   POP SI
1000:17ae  c9                   LEAVE
1000:17af  c3                   RET

; ==== FUNCTION FUN_1000_17b0 entry=1000:17b0 sig=undefined __cdecl16near FUN_1000_17b0(void)
1000:17b0  c8ea0200             ENTER 0x2ea,0x0
1000:17b4  57                   PUSH DI
1000:17b5  56                   PUSH SI
1000:17b6  8b7e04               MOV DI,word ptr [BP + 0x4]
1000:17b9  8b4608               MOV AX,word ptr [BP + 0x8]
1000:17bc  8b560a               MOV DX,word ptr [BP + 0xa]
1000:17bf  8946f2               MOV word ptr [BP + -0xe],AX
1000:17c2  8956f4               MOV word ptr [BP + -0xc],DX
1000:17c5  6a22                 PUSH 0x22
1000:17c7  6a00                 PUSH 0x0
1000:17c9  8d46b8               LEA AX,[BP + -0x48]
1000:17cc  16                   PUSH SS
1000:17cd  50                   PUSH AX
1000:17ce  e8dbef               CALL 0x1000:07ac
1000:17d1  83c408               ADD SP,0x8
1000:17d4  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:17d7  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:17da  268b37               MOV SI,word ptr ES:[BX]
1000:17dd  03f6                 ADD SI,SI
1000:17df  ff42b8               INC word ptr [BP + SI + -0x48]
1000:17e2  43                   INC BX
1000:17e3  43                   INC BX
1000:17e4  4f                   DEC DI
1000:17e5  75f3                 JNZ 0x1000:17da
1000:17e7  8b4604               MOV AX,word ptr [BP + 0x4]
1000:17ea  3946b8               CMP word ptr [BP + -0x48],AX
1000:17ed  7517                 JNZ 0x1000:1806
1000:17ef  c45e18               LES BX,[BP + 0x18]
1000:17f2  26c7070000           MOV word ptr ES:[BX],0x0
1000:17f7  c45e14               LES BX,[BP + 0x14]
1000:17fa  2bc0                 SUB AX,AX
1000:17fc  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:1800  268907               MOV word ptr ES:[BX],AX
1000:1803  e9a603               JMP 0x1000:1bac
1000:1806  c45e18               LES BX,[BP + 0x18]
1000:1809  bf0100               MOV DI,0x1
1000:180c  268b0f               MOV CX,word ptr ES:[BX]
1000:180f  894eea               MOV word ptr [BP + -0x16],CX
1000:1812  eb0a                 JMP 0x1000:181e
1000:1814  8d5bb8               LEA BX,[BP + DI + -0x48]
1000:1817  36833900             CMP word ptr SS:[BX + DI],0x0
1000:181b  7506                 JNZ 0x1000:1823
1000:181d  47                   INC DI
1000:181e  83ff10               CMP DI,0x10
1000:1821  76f1                 JBE 0x1000:1814
1000:1823  897ee6               MOV word ptr [BP + -0x1a],DI
1000:1826  3bcf                 CMP CX,DI
1000:1828  7302                 JNC 0x1000:182c
1000:182a  8bcf                 MOV CX,DI
1000:182c  897ef8               MOV word ptr [BP + -0x8],DI
1000:182f  be1000               MOV SI,0x10
1000:1832  894eea               MOV word ptr [BP + -0x16],CX
1000:1835  8bf9                 MOV DI,CX
1000:1837  eb0a                 JMP 0x1000:1843
1000:1839  8d5ab8               LEA BX,[BP + SI + -0x48]
1000:183c  36833800             CMP word ptr SS:[BX + SI],0x0
1000:1840  7505                 JNZ 0x1000:1847
1000:1842  4e                   DEC SI
1000:1843  0bf6                 OR SI,SI
1000:1845  75f2                 JNZ 0x1000:1839
1000:1847  8976e2               MOV word ptr [BP + -0x1e],SI
1000:184a  3bfe                 CMP DI,SI
1000:184c  7602                 JBE 0x1000:1850
1000:184e  8bfe                 MOV DI,SI
1000:1850  8976f6               MOV word ptr [BP + -0xa],SI
1000:1853  c45e18               LES BX,[BP + 0x18]
1000:1856  26893f               MOV word ptr ES:[BX],DI
1000:1859  8a4ef8               MOV CL,byte ptr [BP + -0x8]
1000:185c  b80100               MOV AX,0x1
1000:185f  d3e0                 SHL AX,CL
1000:1861  8946e4               MOV word ptr [BP + -0x1c],AX
1000:1864  897eea               MOV word ptr [BP + -0x16],DI
1000:1867  8b7ef8               MOV DI,word ptr [BP + -0x8]
1000:186a  8bf0                 MOV SI,AX
1000:186c  397ef6               CMP word ptr [BP + -0xa],DI
1000:186f  7613                 JBE 0x1000:1884
1000:1871  8d5bb8               LEA BX,[BP + DI + -0x48]
1000:1874  362b31               SUB SI,word ptr SS:[BX + DI]
1000:1877  7805                 JS 0x1000:187e
1000:1879  03f6                 ADD SI,SI
1000:187b  47                   INC DI
1000:187c  ebee                 JMP 0x1000:186c
1000:187e  b8fdff               MOV AX,0xfffd
1000:1881  e92a03               JMP 0x1000:1bae
1000:1884  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:1887  8d5bb8               LEA BX,[BP + DI + -0x48]
1000:188a  362b31               SUB SI,word ptr SS:[BX + DI]
1000:188d  78ef                 JS 0x1000:187e
1000:188f  360131               ADD word ptr SS:[BX + DI],SI
1000:1892  8d46ba               LEA AX,[BP + -0x46]
1000:1895  8bc8                 MOV CX,AX
1000:1897  8c56f4               MOV word ptr [BP + -0xc],SS
1000:189a  8d469a               LEA AX,[BP + -0x66]
1000:189d  8946fa               MOV word ptr [BP + -0x6],AX
1000:18a0  8c56fc               MOV word ptr [BP + -0x4],SS
1000:18a3  33c0                 XOR AX,AX
1000:18a5  894698               MOV word ptr [BP + -0x68],AX
1000:18a8  8946f8               MOV word ptr [BP + -0x8],AX
1000:18ab  8976e4               MOV word ptr [BP + -0x1c],SI
1000:18ae  8b5efa               MOV BX,word ptr [BP + -0x6]
1000:18b1  8bf8                 MOV DI,AX
1000:18b3  eb14                 JMP 0x1000:18c9
1000:18b5  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:18b8  8bf1                 MOV SI,CX
1000:18ba  41                   INC CX
1000:18bb  41                   INC CX
1000:18bc  26033c               ADD DI,word ptr ES:[SI]
1000:18bf  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:18c2  8bf3                 MOV SI,BX
1000:18c4  43                   INC BX
1000:18c5  43                   INC BX
1000:18c6  26893c               MOV word ptr ES:[SI],DI
1000:18c9  ff4ef6               DEC word ptr [BP + -0xa]
1000:18cc  75e7                 JNZ 0x1000:18b5
1000:18ce  33c9                 XOR CX,CX
1000:18d0  8b4608               MOV AX,word ptr [BP + 0x8]
1000:18d3  8b560a               MOV DX,word ptr [BP + 0xa]
1000:18d6  8bf8                 MOV DI,AX
1000:18d8  8956f4               MOV word ptr [BP + -0xc],DX
1000:18db  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:18de  8bdf                 MOV BX,DI
1000:18e0  47                   INC DI
1000:18e1  47                   INC DI
1000:18e2  268b1f               MOV BX,word ptr ES:[BX]
1000:18e5  0bdb                 OR BX,BX
1000:18e7  7414                 JZ 0x1000:18fd
1000:18e9  8bf3                 MOV SI,BX
1000:18eb  03f3                 ADD SI,BX
1000:18ed  8d4296               LEA AX,[BP + SI + -0x6a]
1000:18f0  8b7296               MOV SI,word ptr [BP + SI + -0x6a]
1000:18f3  03f6                 ADD SI,SI
1000:18f5  8bd8                 MOV BX,AX
1000:18f7  898a16fd             MOV word ptr [BP + SI + 0xfd16],CX
1000:18fb  ff07                 INC word ptr [BX]
1000:18fd  41                   INC CX
1000:18fe  3b4e04               CMP CX,word ptr [BP + 0x4]
1000:1901  72d8                 JC 0x1000:18db
1000:1903  2bc0                 SUB AX,AX
1000:1905  8946fc               MOV word ptr [BP + -0x4],AX
1000:1908  8946fa               MOV word ptr [BP + -0x6],AX
1000:190b  898658ff             MOV word ptr [BP + 0xff58],AX
1000:190f  898656ff             MOV word ptr [BP + 0xff56],AX
1000:1913  c746eeffff           MOV word ptr [BP + -0x12],0xffff
1000:1918  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:191b  f7d8                 NEG AX
1000:191d  8946f0               MOV word ptr [BP + -0x10],AX
1000:1920  8d8616fd             LEA AX,[BP + 0xfd16]
1000:1924  8946f2               MOV word ptr [BP + -0xe],AX
1000:1927  8c56f4               MOV word ptr [BP + -0xc],SS
1000:192a  33c0                 XOR AX,AX
1000:192c  8946ec               MOV word ptr [BP + -0x14],AX
1000:192f  894696               MOV word ptr [BP + -0x6a],AX
1000:1932  8946f6               MOV word ptr [BP + -0xa],AX
1000:1935  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:1938  3946e6               CMP word ptr [BP + -0x1a],AX
1000:193b  7e03                 JLE 0x1000:1940
1000:193d  e95c02               JMP 0x1000:1b9c
1000:1940  8b76e6               MOV SI,word ptr [BP + -0x1a]
1000:1943  03f6                 ADD SI,SI
1000:1945  8b42b8               MOV AX,word ptr [BP + SI + -0x48]
1000:1948  8946e8               MOV word ptr [BP + -0x18],AX
1000:194b  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:194e  ff4ee8               DEC word ptr [BP + -0x18]
1000:1951  0bc0                 OR AX,AX
1000:1953  7503                 JNZ 0x1000:1958
1000:1955  e92502               JMP 0x1000:1b7d
1000:1958  8b7eea               MOV DI,word ptr [BP + -0x16]
1000:195b  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:195e  03c7                 ADD AX,DI
1000:1960  3b46e6               CMP AX,word ptr [BP + -0x1a]
1000:1963  7c03                 JL 0x1000:1968
1000:1965  e92e01               JMP 0x1000:1a96
1000:1968  ff46ee               INC word ptr [BP + -0x12]
1000:196b  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:196e  017ef0               ADD word ptr [BP + -0x10],DI
1000:1971  2b46f0               SUB AX,word ptr [BP + -0x10]
1000:1974  3bc7                 CMP AX,DI
1000:1976  7e09                 JLE 0x1000:1981
1000:1978  8bc7                 MOV AX,DI
1000:197a  eb0b                 JMP 0x1000:1987
1000:197c  8976f0               MOV word ptr [BP + -0x10],SI
1000:197f  ebca                 JMP 0x1000:194b
1000:1981  8b46e2               MOV AX,word ptr [BP + -0x1e]
1000:1984  2b46f0               SUB AX,word ptr [BP + -0x10]
1000:1987  8946ec               MOV word ptr [BP + -0x14],AX
1000:198a  8b46e6               MOV AX,word ptr [BP + -0x1a]
1000:198d  2b46f0               SUB AX,word ptr [BP + -0x10]
1000:1990  8946f8               MOV word ptr [BP + -0x8],AX
1000:1993  8bc8                 MOV CX,AX
1000:1995  b80100               MOV AX,0x1
1000:1998  d3e0                 SHL AX,CL
1000:199a  8946fe               MOV word ptr [BP + -0x2],AX
1000:199d  8b4ee8               MOV CX,word ptr [BP + -0x18]
1000:19a0  41                   INC CX
1000:19a1  3bc1                 CMP AX,CX
1000:19a3  763a                 JBE 0x1000:19df
1000:19a5  8b76e6               MOV SI,word ptr [BP + -0x1a]
1000:19a8  03f6                 ADD SI,SI
1000:19aa  8d42b8               LEA AX,[BP + SI + -0x48]
1000:19ad  8946fa               MOV word ptr [BP + -0x6],AX
1000:19b0  8c56fc               MOV word ptr [BP + -0x4],SS
1000:19b3  8b46e8               MOV AX,word ptr [BP + -0x18]
1000:19b6  40                   INC AX
1000:19b7  2946fe               SUB word ptr [BP + -0x2],AX
1000:19ba  ff46f8               INC word ptr [BP + -0x8]
1000:19bd  8b76fe               MOV SI,word ptr [BP + -0x2]
1000:19c0  8b7efa               MOV DI,word ptr [BP + -0x6]
1000:19c3  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:19c6  3946ec               CMP word ptr [BP + -0x14],AX
1000:19c9  7614                 JBE 0x1000:19df
1000:19cb  03f6                 ADD SI,SI
1000:19cd  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:19d0  47                   INC DI
1000:19d1  47                   INC DI
1000:19d2  263935               CMP word ptr ES:[DI],SI
1000:19d5  7308                 JNC 0x1000:19df
1000:19d7  262b35               SUB SI,word ptr ES:[DI]
1000:19da  ff46f8               INC word ptr [BP + -0x8]
1000:19dd  ebe4                 JMP 0x1000:19c3
1000:19df  8a4ef8               MOV CL,byte ptr [BP + -0x8]
1000:19e2  b80100               MOV AX,0x1
1000:19e5  d3e0                 SHL AX,CL
1000:19e7  8946ec               MOV word ptr [BP + -0x14],AX
1000:19ea  40                   INC AX
1000:19eb  c1e003               SHL AX,0x3
1000:19ee  50                   PUSH AX
1000:19ef  e84fef               CALL 0x1000:0941
1000:19f2  5b                   POP BX
1000:19f3  8946fa               MOV word ptr [BP + -0x6],AX
1000:19f6  8956fc               MOV word ptr [BP + -0x4],DX
1000:19f9  0bd0                 OR DX,AX
1000:19fb  7503                 JNZ 0x1000:1a00
1000:19fd  e98301               JMP 0x1000:1b83
1000:1a00  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:1a03  050800               ADD AX,0x8
1000:1a06  c45e14               LES BX,[BP + 0x14]
1000:1a09  268907               MOV word ptr ES:[BX],AX
1000:1a0c  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:1a10  8b4eec               MOV CX,word ptr [BP + -0x14]
1000:1a13  41                   INC CX
1000:1a14  010e2004             ADD word ptr [0x420],CX
1000:1a18  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:1a1b  8b5efc               MOV BX,word ptr [BP + -0x4]
1000:1a1e  894e14               MOV word ptr [BP + 0x14],CX
1000:1a21  895e16               MOV word ptr [BP + 0x16],BX
1000:1a24  8ec3                 MOV BX,ES
1000:1a26  8bd9                 MOV BX,CX
1000:1a28  2bc9                 SUB CX,CX
1000:1a2a  26894f02             MOV word ptr ES:[BX + 0x2],CX
1000:1a2e  26890f               MOV word ptr ES:[BX],CX
1000:1a31  8946fa               MOV word ptr [BP + -0x6],AX
1000:1a34  8956fc               MOV word ptr [BP + -0x4],DX
1000:1a37  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:1a3a  c1e602               SHL SI,0x2
1000:1a3d  898256ff             MOV word ptr [BP + SI + 0xff56],AX
1000:1a41  899258ff             MOV word ptr [BP + SI + 0xff58],DX
1000:1a45  394eee               CMP word ptr [BP + -0x12],CX
1000:1a48  7503                 JNZ 0x1000:1a4d
1000:1a4a  e90bff               JMP 0x1000:1958
1000:1a4d  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:1a50  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:1a53  03f6                 ADD SI,SI
1000:1a55  894296               MOV word ptr [BP + SI + -0x6a],AX
1000:1a58  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:1a5b  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:1a5e  894eda               MOV word ptr [BP + -0x26],CX
1000:1a61  8956dc               MOV word ptr [BP + -0x24],DX
1000:1a64  8a4eea               MOV CL,byte ptr [BP + -0x16]
1000:1a67  884ee0               MOV byte ptr [BP + -0x20],CL
1000:1a6a  8a56f8               MOV DL,byte ptr [BP + -0x8]
1000:1a6d  80c210               ADD DL,0x10
1000:1a70  8856e1               MOV byte ptr [BP + -0x1f],DL
1000:1a73  8bd8                 MOV BX,AX
1000:1a75  8a4ef0               MOV CL,byte ptr [BP + -0x10]
1000:1a78  2a4eea               SUB CL,byte ptr [BP + -0x16]
1000:1a7b  d3eb                 SHR BX,CL
1000:1a7d  c1e303               SHL BX,0x3
1000:1a80  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:1a83  c1e602               SHL SI,0x2
1000:1a86  c4b252ff             LES SI,[BP + SI + 0xff52]
1000:1a8a  8d38                 LEA DI,[BX + SI]
1000:1a8c  8d76da               LEA SI,[BP + -0x26]
1000:1a8f  a5                   MOVSW ES:DI,SI
1000:1a90  a5                   MOVSW ES:DI,SI
1000:1a91  a5                   MOVSW ES:DI,SI
1000:1a92  a5                   MOVSW ES:DI,SI
1000:1a93  e9c2fe               JMP 0x1000:1958
1000:1a96  8b7ef0               MOV DI,word ptr [BP + -0x10]
1000:1a99  8a46e6               MOV AL,byte ptr [BP + -0x1a]
1000:1a9c  8bcf                 MOV CX,DI
1000:1a9e  2ac1                 SUB AL,CL
1000:1aa0  8846e0               MOV byte ptr [BP + -0x20],AL
1000:1aa3  8b76f2               MOV SI,word ptr [BP + -0xe]
1000:1aa6  8b4604               MOV AX,word ptr [BP + 0x4]
1000:1aa9  03c0                 ADD AX,AX
1000:1aab  8d8e16fd             LEA CX,[BP + 0xfd16]
1000:1aaf  03c1                 ADD AX,CX
1000:1ab1  3bc6                 CMP AX,SI
1000:1ab3  7706                 JA 0x1000:1abb
1000:1ab5  c646e1ff             MOV byte ptr [BP + -0x1f],0xff
1000:1ab9  eb40                 JMP 0x1000:1afb
1000:1abb  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1abe  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:1ac1  263904               CMP word ptr ES:[SI],AX
1000:1ac4  7313                 JNC 0x1000:1ad9
1000:1ac6  268b04               MOV AX,word ptr ES:[SI]
1000:1ac9  8946de               MOV word ptr [BP + -0x22],AX
1000:1acc  3d0001               CMP AX,0x100
1000:1acf  7304                 JNC 0x1000:1ad5
1000:1ad1  b010                 MOV AL,0x10
1000:1ad3  eb21                 JMP 0x1000:1af6
1000:1ad5  b00f                 MOV AL,0xf
1000:1ad7  eb1d                 JMP 0x1000:1af6
1000:1ad9  268b1c               MOV BX,word ptr ES:[SI]
1000:1adc  2bd8                 SUB BX,AX
1000:1ade  03db                 ADD BX,BX
1000:1ae0  8bc3                 MOV AX,BX
1000:1ae2  035e0c               ADD BX,word ptr [BP + 0xc]
1000:1ae5  8e460e               MOV ES,word ptr [BP + 0xe]
1000:1ae8  268b0f               MOV CX,word ptr ES:[BX]
1000:1aeb  894ede               MOV word ptr [BP + -0x22],CX
1000:1aee  c45e10               LES BX,[BP + 0x10]
1000:1af1  03d8                 ADD BX,AX
1000:1af3  268a07               MOV AL,byte ptr ES:[BX]
1000:1af6  8846e1               MOV byte ptr [BP + -0x1f],AL
1000:1af9  46                   INC SI
1000:1afa  46                   INC SI
1000:1afb  8976f2               MOV word ptr [BP + -0xe],SI
1000:1afe  8a4ee6               MOV CL,byte ptr [BP + -0x1a]
1000:1b01  8bc7                 MOV AX,DI
1000:1b03  2ac8                 SUB CL,AL
1000:1b05  ba0100               MOV DX,0x1
1000:1b08  d3e2                 SHL DX,CL
1000:1b0a  8956fe               MOV word ptr [BP + -0x2],DX
1000:1b0d  8ac8                 MOV CL,AL
1000:1b0f  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:1b12  d3e8                 SHR AX,CL
1000:1b14  8946f8               MOV word ptr [BP + -0x8],AX
1000:1b17  eb17                 JMP 0x1000:1b30
1000:1b19  8bd8                 MOV BX,AX
1000:1b1b  c1e303               SHL BX,0x3
1000:1b1e  c476fa               LES SI,[BP + -0x6]
1000:1b21  8d38                 LEA DI,[BX + SI]
1000:1b23  8d76da               LEA SI,[BP + -0x26]
1000:1b26  a5                   MOVSW ES:DI,SI
1000:1b27  a5                   MOVSW ES:DI,SI
1000:1b28  a5                   MOVSW ES:DI,SI
1000:1b29  a5                   MOVSW ES:DI,SI
1000:1b2a  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:1b2d  0146f8               ADD word ptr [BP + -0x8],AX
1000:1b30  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:1b33  3946ec               CMP word ptr [BP + -0x14],AX
1000:1b36  77e1                 JA 0x1000:1b19
1000:1b38  8a4ee6               MOV CL,byte ptr [BP + -0x1a]
1000:1b3b  be0100               MOV SI,0x1
1000:1b3e  fec9                 DEC CL
1000:1b40  d3e6                 SHL SI,CL
1000:1b42  8b7ef6               MOV DI,word ptr [BP + -0xa]
1000:1b45  eb04                 JMP 0x1000:1b4b
1000:1b47  33fe                 XOR DI,SI
1000:1b49  d1ee                 SHR SI,0x1
1000:1b4b  85f7                 TEST DI,SI
1000:1b4d  75f8                 JNZ 0x1000:1b47
1000:1b4f  897ef6               MOV word ptr [BP + -0xa],DI
1000:1b52  3176f6               XOR word ptr [BP + -0xa],SI
1000:1b55  8b76f0               MOV SI,word ptr [BP + -0x10]
1000:1b58  8b5eee               MOV BX,word ptr [BP + -0x12]
1000:1b5b  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:1b5e  895eee               MOV word ptr [BP + -0x12],BX
1000:1b61  8bfb                 MOV DI,BX
1000:1b63  03fb                 ADD DI,BX
1000:1b65  8bce                 MOV CX,SI
1000:1b67  b80100               MOV AX,0x1
1000:1b6a  d3e0                 SHL AX,CL
1000:1b6c  48                   DEC AX
1000:1b6d  23c2                 AND AX,DX
1000:1b6f  3b4396               CMP AX,word ptr [BP + DI + -0x6a]
1000:1b72  7503                 JNZ 0x1000:1b77
1000:1b74  e905fe               JMP 0x1000:197c
1000:1b77  2b76ea               SUB SI,word ptr [BP + -0x16]
1000:1b7a  4b                   DEC BX
1000:1b7b  ebe1                 JMP 0x1000:1b5e
1000:1b7d  ff46e6               INC word ptr [BP + -0x1a]
1000:1b80  e9b2fd               JMP 0x1000:1935
1000:1b83  837eee00             CMP word ptr [BP + -0x12],0x0
1000:1b87  740e                 JZ 0x1000:1b97
1000:1b89  ffb658ff             PUSH word ptr [BP + 0xff58]
1000:1b8d  ffb656ff             PUSH word ptr [BP + 0xff56]
1000:1b91  e81e00               CALL 0x1000:1bb2
1000:1b94  83c404               ADD SP,0x4
1000:1b97  b8feff               MOV AX,0xfffe
1000:1b9a  eb12                 JMP 0x1000:1bae
1000:1b9c  3d0100               CMP AX,0x1
1000:1b9f  740b                 JZ 0x1000:1bac
1000:1ba1  837ee400             CMP word ptr [BP + -0x1c],0x0
1000:1ba5  7405                 JZ 0x1000:1bac
1000:1ba7  b8ffff               MOV AX,0xffff
1000:1baa  eb02                 JMP 0x1000:1bae
1000:1bac  33c0                 XOR AX,AX
1000:1bae  5e                   POP SI
1000:1baf  5f                   POP DI
1000:1bb0  c9                   LEAVE
1000:1bb1  c3                   RET

; ==== FUNCTION FUN_1000_1bb2 entry=1000:1bb2 sig=undefined __cdecl16near FUN_1000_1bb2(void)
1000:1bb2  c8080000             ENTER 0x8,0x0
1000:1bb6  57                   PUSH DI
1000:1bb7  56                   PUSH SI
1000:1bb8  8b7604               MOV SI,word ptr [BP + 0x4]
1000:1bbb  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1bbe  8956fa               MOV word ptr [BP + -0x6],DX
1000:1bc1  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:1bc4  0bc6                 OR AX,SI
1000:1bc6  7424                 JZ 0x1000:1bec
1000:1bc8  83ee08               SUB SI,0x8
1000:1bcb  8e46fa               MOV ES,word ptr [BP + -0x6]
1000:1bce  268b04               MOV AX,word ptr ES:[SI]
1000:1bd1  268b5402             MOV DX,word ptr ES:[SI + 0x2]
1000:1bd5  8bf8                 MOV DI,AX
1000:1bd7  8956fe               MOV word ptr [BP + -0x2],DX
1000:1bda  06                   PUSH ES
1000:1bdb  56                   PUSH SI
1000:1bdc  e84fed               CALL 0x1000:092e
1000:1bdf  83c404               ADD SP,0x4
1000:1be2  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:1be5  8bf7                 MOV SI,DI
1000:1be7  8946fa               MOV word ptr [BP + -0x6],AX
1000:1bea  ebd5                 JMP 0x1000:1bc1
1000:1bec  5e                   POP SI
1000:1bed  5f                   POP DI
1000:1bee  c9                   LEAVE
1000:1bef  c3                   RET

; ==== FUNCTION FUN_1000_1bf0 entry=1000:1bf0 sig=undefined __cdecl16near FUN_1000_1bf0(void)
1000:1bf0  c8220000             ENTER 0x22,0x0
1000:1bf4  57                   PUSH DI
1000:1bf5  56                   PUSH SI
1000:1bf6  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:1bf9  03db                 ADD BX,BX
1000:1bfb  8b873601             MOV AX,word ptr [BX + 0x136]
1000:1bff  8946ec               MOV word ptr [BP + -0x14],AX
1000:1c02  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:1c05  03db                 ADD BX,BX
1000:1c07  8b873601             MOV AX,word ptr [BX + 0x136]
1000:1c0b  8946ea               MOV word ptr [BP + -0x16],AX
1000:1c0e  a12804               MOV AX,[0x428]
1000:1c11  8946f6               MOV word ptr [BP + -0xa],AX
1000:1c14  a13204               MOV AX,[0x432]
1000:1c17  8b163404             MOV DX,word ptr [0x434]
1000:1c1b  8946ee               MOV word ptr [BP + -0x12],AX
1000:1c1e  8956f0               MOV word ptr [BP + -0x10],DX
1000:1c21  a12204               MOV AX,[0x422]
1000:1c24  8946f4               MOV word ptr [BP + -0xc],AX
1000:1c27  e9e502               JMP 0x1000:1f0f
1000:1c2a  8d46f4               LEA AX,[BP + -0xc]
1000:1c2d  16                   PUSH SS
1000:1c2e  50                   PUSH AX
1000:1c2f  8d46ee               LEA AX,[BP + -0x12]
1000:1c32  16                   PUSH SS
1000:1c33  50                   PUSH AX
1000:1c34  ff7608               PUSH word ptr [BP + 0x8]
1000:1c37  e8e008               CALL 0x1000:251a
1000:1c3a  83c40a               ADD SP,0xa
1000:1c3d  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:1c40  2346ec               AND AX,word ptr [BP + -0x14]
1000:1c43  c1e003               SHL AX,0x3
1000:1c46  034604               ADD AX,word ptr [BP + 0x4]
1000:1c49  8b5606               MOV DX,word ptr [BP + 0x6]
1000:1c4c  8946fc               MOV word ptr [BP + -0x4],AX
1000:1c4f  8956fe               MOV word ptr [BP + -0x2],DX
1000:1c52  8bd8                 MOV BX,AX
1000:1c54  8ec2                 MOV DX,ES
1000:1c56  268a4707             MOV AL,byte ptr ES:[BX + 0x7]
1000:1c5a  2ae4                 SUB AH,AH
1000:1c5c  8946fa               MOV word ptr [BP + -0x6],AX
1000:1c5f  3d1000               CMP AX,0x10
1000:1c62  7671                 JBE 0x1000:1cd5
1000:1c64  8bf8                 MOV DI,AX
1000:1c66  8bf3                 MOV SI,BX
1000:1c68  81ffff00             CMP DI,0xff
1000:1c6c  7503                 JNZ 0x1000:1c71
1000:1c6e  e9c702               JMP 0x1000:1f38
1000:1c71  8d4ef4               LEA CX,[BP + -0xc]
1000:1c74  16                   PUSH SS
1000:1c75  51                   PUSH CX
1000:1c76  8d56ee               LEA DX,[BP + -0x12]
1000:1c79  16                   PUSH SS
1000:1c7a  52                   PUSH DX
1000:1c7b  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1c7e  268a5c06             MOV BL,byte ptr ES:[SI + 0x6]
1000:1c82  2aff                 SUB BH,BH
1000:1c84  53                   PUSH BX
1000:1c85  e8e408               CALL 0x1000:256c
1000:1c88  83c40a               ADD SP,0xa
1000:1c8b  8d46f4               LEA AX,[BP + -0xc]
1000:1c8e  16                   PUSH SS
1000:1c8f  50                   PUSH AX
1000:1c90  8d46ee               LEA AX,[BP + -0x12]
1000:1c93  16                   PUSH SS
1000:1c94  50                   PUSH AX
1000:1c95  83ef10               SUB DI,0x10
1000:1c98  57                   PUSH DI
1000:1c99  e87e08               CALL 0x1000:251a
1000:1c9c  83c40a               ADD SP,0xa
1000:1c9f  8bdf                 MOV BX,DI
1000:1ca1  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1ca4  8b993601             MOV BX,word ptr [BX + DI + 0x136]
1000:1ca8  235eee               AND BX,word ptr [BP + -0x12]
1000:1cab  c1e303               SHL BX,0x3
1000:1cae  8976e6               MOV word ptr [BP + -0x1a],SI
1000:1cb1  8c46e8               MOV word ptr [BP + -0x18],ES
1000:1cb4  8bc3                 MOV AX,BX
1000:1cb6  8bde                 MOV BX,SI
1000:1cb8  26c41f               LES BX,ES:[BX]
1000:1cbb  03d8                 ADD BX,AX
1000:1cbd  8bf3                 MOV SI,BX
1000:1cbf  8c46fe               MOV word ptr [BP + -0x2],ES
1000:1cc2  268a4707             MOV AL,byte ptr ES:[BX + 0x7]
1000:1cc6  2ae4                 SUB AH,AH
1000:1cc8  8bf8                 MOV DI,AX
1000:1cca  3d1000               CMP AX,0x10
1000:1ccd  7799                 JA 0x1000:1c68
1000:1ccf  895efc               MOV word ptr [BP + -0x4],BX
1000:1cd2  8946fa               MOV word ptr [BP + -0x6],AX
1000:1cd5  8bfb                 MOV DI,BX
1000:1cd7  8d46f4               LEA AX,[BP + -0xc]
1000:1cda  16                   PUSH SS
1000:1cdb  50                   PUSH AX
1000:1cdc  8d46ee               LEA AX,[BP + -0x12]
1000:1cdf  16                   PUSH SS
1000:1ce0  50                   PUSH AX
1000:1ce1  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1ce4  268a4506             MOV AL,byte ptr ES:[DI + 0x6]
1000:1ce8  2ae4                 SUB AH,AH
1000:1cea  50                   PUSH AX
1000:1ceb  e87e08               CALL 0x1000:256c
1000:1cee  83c40a               ADD SP,0xa
1000:1cf1  837efa10             CMP word ptr [BP + -0x6],0x10
1000:1cf5  7544                 JNZ 0x1000:1d3b
1000:1cf7  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1cfa  268a4504             MOV AL,byte ptr ES:[DI + 0x4]
1000:1cfe  8bc8                 MOV CX,AX
1000:1d00  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:1d03  2bd2                 SUB DX,DX
1000:1d05  8bd9                 MOV BX,CX
1000:1d07  03068403             ADD AX,word ptr [0x384]
1000:1d0b  13d2                 ADC DX,DX
1000:1d0d  b96800               MOV CX,0x68
1000:1d10  d3e2                 SHL DX,CL
1000:1d12  03168603             ADD DX,word ptr [0x386]
1000:1d16  8bf0                 MOV SI,AX
1000:1d18  8ec2                 MOV DX,ES
1000:1d1a  26881c               MOV byte ptr ES:[SI],BL
1000:1d1d  ff46f6               INC word ptr [BP + -0xa]
1000:1d20  817ef60080           CMP word ptr [BP + -0xa],0x8000
1000:1d25  7403                 JZ 0x1000:1d2a
1000:1d27  e9e501               JMP 0x1000:1f0f
1000:1d2a  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:1d2d  a32804               MOV [0x428],AX
1000:1d30  e85508               CALL 0x1000:2588
1000:1d33  c746f60000           MOV word ptr [BP + -0xa],0x0
1000:1d38  e9d401               JMP 0x1000:1f0f
1000:1d3b  8b7efa               MOV DI,word ptr [BP + -0x6]
1000:1d3e  83ff0f               CMP DI,0xf
1000:1d41  7503                 JNZ 0x1000:1d46
1000:1d43  e9d501               JMP 0x1000:1f1b
1000:1d46  8d4ef4               LEA CX,[BP + -0xc]
1000:1d49  16                   PUSH SS
1000:1d4a  51                   PUSH CX
1000:1d4b  8d56ee               LEA DX,[BP + -0x12]
1000:1d4e  16                   PUSH SS
1000:1d4f  52                   PUSH DX
1000:1d50  57                   PUSH DI
1000:1d51  e8c607               CALL 0x1000:251a
1000:1d54  8bdf                 MOV BX,DI
1000:1d56  83c40a               ADD SP,0xa
1000:1d59  8b813601             MOV AX,word ptr [BX + DI + 0x136]
1000:1d5d  2346ee               AND AX,word ptr [BP + -0x12]
1000:1d60  c45efc               LES BX,[BP + -0x4]
1000:1d63  26034704             ADD AX,word ptr ES:[BX + 0x4]
1000:1d67  8946f2               MOV word ptr [BP + -0xe],AX
1000:1d6a  8d46f4               LEA AX,[BP + -0xc]
1000:1d6d  16                   PUSH SS
1000:1d6e  50                   PUSH AX
1000:1d6f  8d46ee               LEA AX,[BP + -0x12]
1000:1d72  16                   PUSH SS
1000:1d73  50                   PUSH AX
1000:1d74  57                   PUSH DI
1000:1d75  e8f407               CALL 0x1000:256c
1000:1d78  83c40a               ADD SP,0xa
1000:1d7b  8d46f4               LEA AX,[BP + -0xc]
1000:1d7e  16                   PUSH SS
1000:1d7f  50                   PUSH AX
1000:1d80  8d46ee               LEA AX,[BP + -0x12]
1000:1d83  16                   PUSH SS
1000:1d84  50                   PUSH AX
1000:1d85  ff760e               PUSH word ptr [BP + 0xe]
1000:1d88  e88f07               CALL 0x1000:251a
1000:1d8b  83c40a               ADD SP,0xa
1000:1d8e  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:1d91  2346ea               AND AX,word ptr [BP + -0x16]
1000:1d94  c1e003               SHL AX,0x3
1000:1d97  03460a               ADD AX,word ptr [BP + 0xa]
1000:1d9a  8b560c               MOV DX,word ptr [BP + 0xc]
1000:1d9d  8946fc               MOV word ptr [BP + -0x4],AX
1000:1da0  8956fe               MOV word ptr [BP + -0x2],DX
1000:1da3  8bd8                 MOV BX,AX
1000:1da5  8ec2                 MOV DX,ES
1000:1da7  268a4707             MOV AL,byte ptr ES:[BX + 0x7]
1000:1dab  2ae4                 SUB AH,AH
1000:1dad  8bf8                 MOV DI,AX
1000:1daf  3d1000               CMP AX,0x10
1000:1db2  7703                 JA 0x1000:1db7
1000:1db4  e9dc00               JMP 0x1000:1e93
1000:1db7  8bf3                 MOV SI,BX
1000:1db9  81ffff00             CMP DI,0xff
1000:1dbd  7503                 JNZ 0x1000:1dc2
1000:1dbf  e97601               JMP 0x1000:1f38
1000:1dc2  8d4ef4               LEA CX,[BP + -0xc]
1000:1dc5  16                   PUSH SS
1000:1dc6  51                   PUSH CX
1000:1dc7  8d56ee               LEA DX,[BP + -0x12]
1000:1dca  16                   PUSH SS
1000:1dcb  52                   PUSH DX
1000:1dcc  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1dcf  268a5c06             MOV BL,byte ptr ES:[SI + 0x6]
1000:1dd3  2aff                 SUB BH,BH
1000:1dd5  53                   PUSH BX
1000:1dd6  e89307               CALL 0x1000:256c
1000:1dd9  83c40a               ADD SP,0xa
1000:1ddc  8d46f4               LEA AX,[BP + -0xc]
1000:1ddf  16                   PUSH SS
1000:1de0  50                   PUSH AX
1000:1de1  8d46ee               LEA AX,[BP + -0x12]
1000:1de4  16                   PUSH SS
1000:1de5  50                   PUSH AX
1000:1de6  83ef10               SUB DI,0x10
1000:1de9  57                   PUSH DI
1000:1dea  e82d07               CALL 0x1000:251a
1000:1ded  83c40a               ADD SP,0xa
1000:1df0  8bdf                 MOV BX,DI
1000:1df2  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1df5  8b993601             MOV BX,word ptr [BX + DI + 0x136]
1000:1df9  235eee               AND BX,word ptr [BP + -0x12]
1000:1dfc  c1e303               SHL BX,0x3
1000:1dff  8976e2               MOV word ptr [BP + -0x1e],SI
1000:1e02  8c46e4               MOV word ptr [BP + -0x1c],ES
1000:1e05  8bc3                 MOV AX,BX
1000:1e07  8bde                 MOV BX,SI
1000:1e09  26c41f               LES BX,ES:[BX]
1000:1e0c  03d8                 ADD BX,AX
1000:1e0e  8bf3                 MOV SI,BX
1000:1e10  8c46fe               MOV word ptr [BP + -0x2],ES
1000:1e13  268a4707             MOV AL,byte ptr ES:[BX + 0x7]
1000:1e17  2ae4                 SUB AH,AH
1000:1e19  8bf8                 MOV DI,AX
1000:1e1b  3d1000               CMP AX,0x10
1000:1e1e  7799                 JA 0x1000:1db9
1000:1e20  8d4ef4               LEA CX,[BP + -0xc]
1000:1e23  16                   PUSH SS
1000:1e24  51                   PUSH CX
1000:1e25  8d56ee               LEA DX,[BP + -0x12]
1000:1e28  16                   PUSH SS
1000:1e29  52                   PUSH DX
1000:1e2a  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:1e2d  268a5c06             MOV BL,byte ptr ES:[SI + 0x6]
1000:1e31  2aff                 SUB BH,BH
1000:1e33  53                   PUSH BX
1000:1e34  8976de               MOV word ptr [BP + -0x22],SI
1000:1e37  8c46e0               MOV word ptr [BP + -0x20],ES
1000:1e3a  e82f07               CALL 0x1000:256c
1000:1e3d  83c40a               ADD SP,0xa
1000:1e40  8d46f4               LEA AX,[BP + -0xc]
1000:1e43  16                   PUSH SS
1000:1e44  50                   PUSH AX
1000:1e45  8d46ee               LEA AX,[BP + -0x12]
1000:1e48  16                   PUSH SS
1000:1e49  50                   PUSH AX
1000:1e4a  57                   PUSH DI
1000:1e4b  e8cc06               CALL 0x1000:251a
1000:1e4e  83c40a               ADD SP,0xa
1000:1e51  8bc7                 MOV AX,DI
1000:1e53  03ff                 ADD DI,DI
1000:1e55  8b8d3601             MOV CX,word ptr [DI + 0x136]
1000:1e59  234eee               AND CX,word ptr [BP + -0x12]
1000:1e5c  2b4ef6               SUB CX,word ptr [BP + -0xa]
1000:1e5f  f7d9                 NEG CX
1000:1e61  c45ede               LES BX,[BP + -0x22]
1000:1e64  262b4f04             SUB CX,word ptr ES:[BX + 0x4]
1000:1e68  894ef8               MOV word ptr [BP + -0x8],CX
1000:1e6b  8d4ef4               LEA CX,[BP + -0xc]
1000:1e6e  16                   PUSH SS
1000:1e6f  51                   PUSH CX
1000:1e70  8d4eee               LEA CX,[BP + -0x12]
1000:1e73  16                   PUSH SS
1000:1e74  51                   PUSH CX
1000:1e75  50                   PUSH AX
1000:1e76  e8f306               CALL 0x1000:256c
1000:1e79  83c40a               ADD SP,0xa
1000:1e7c  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:1e7f  8b76f6               MOV SI,word ptr [BP + -0xa]
1000:1e82  8b4ef8               MOV CX,word ptr [BP + -0x8]
1000:1e85  80e57f               AND CH,0x7f
1000:1e88  3bce                 CMP CX,SI
1000:1e8a  760b                 JBE 0x1000:1e97
1000:1e8c  ba0080               MOV DX,0x8000
1000:1e8f  2bd1                 SUB DX,CX
1000:1e91  eb09                 JMP 0x1000:1e9c
1000:1e93  8bf3                 MOV SI,BX
1000:1e95  eb89                 JMP 0x1000:1e20
1000:1e97  ba0080               MOV DX,0x8000
1000:1e9a  2bd6                 SUB DX,SI
1000:1e9c  3bd3                 CMP DX,BX
1000:1e9e  7602                 JBE 0x1000:1ea2
1000:1ea0  8bd3                 MOV DX,BX
1000:1ea2  2bda                 SUB BX,DX
1000:1ea4  8956fa               MOV word ptr [BP + -0x6],DX
1000:1ea7  895ef2               MOV word ptr [BP + -0xe],BX
1000:1eaa  894ef8               MOV word ptr [BP + -0x8],CX
1000:1ead  8bf9                 MOV DI,CX
1000:1eaf  8bc7                 MOV AX,DI
1000:1eb1  2bd2                 SUB DX,DX
1000:1eb3  03068403             ADD AX,word ptr [0x384]
1000:1eb7  13d2                 ADC DX,DX
1000:1eb9  b96800               MOV CX,0x68
1000:1ebc  d3e2                 SHL DX,CL
1000:1ebe  03168603             ADD DX,word ptr [0x386]
1000:1ec2  8bd8                 MOV BX,AX
1000:1ec4  8ec2                 MOV DX,ES
1000:1ec6  268a07               MOV AL,byte ptr ES:[BX]
1000:1ec9  8bc8                 MOV CX,AX
1000:1ecb  8bc6                 MOV AX,SI
1000:1ecd  2bd2                 SUB DX,DX
1000:1ecf  8bd9                 MOV BX,CX
1000:1ed1  03068403             ADD AX,word ptr [0x384]
1000:1ed5  13d2                 ADC DX,DX
1000:1ed7  b96800               MOV CX,0x68
1000:1eda  d3e2                 SHL DX,CL
1000:1edc  03168603             ADD DX,word ptr [0x386]
1000:1ee0  8ec2                 MOV DX,ES
1000:1ee2  8bcb                 MOV CX,BX
1000:1ee4  8bd8                 MOV BX,AX
1000:1ee6  46                   INC SI
1000:1ee7  26880f               MOV byte ptr ES:[BX],CL
1000:1eea  47                   INC DI
1000:1eeb  ff4efa               DEC word ptr [BP + -0x6]
1000:1eee  75bf                 JNZ 0x1000:1eaf
1000:1ef0  897ef8               MOV word ptr [BP + -0x8],DI
1000:1ef3  81fe0080             CMP SI,0x8000
1000:1ef7  7509                 JNZ 0x1000:1f02
1000:1ef9  89362804             MOV word ptr [0x428],SI
1000:1efd  e88806               CALL 0x1000:2588
1000:1f00  33f6                 XOR SI,SI
1000:1f02  8b5ef2               MOV BX,word ptr [BP + -0xe]
1000:1f05  0bdb                 OR BX,BX
1000:1f07  7403                 JZ 0x1000:1f0c
1000:1f09  e976ff               JMP 0x1000:1e82
1000:1f0c  8976f6               MOV word ptr [BP + -0xa],SI
1000:1f0f  833eb00300           CMP word ptr [0x3b0],0x0
1000:1f14  7503                 JNZ 0x1000:1f19
1000:1f16  e911fd               JMP 0x1000:1c2a
1000:1f19  eb1d                 JMP 0x1000:1f38
1000:1f1b  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:1f1e  8b56f0               MOV DX,word ptr [BP + -0x10]
1000:1f21  a33204               MOV [0x432],AX
1000:1f24  89163404             MOV word ptr [0x434],DX
1000:1f28  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:1f2b  a32204               MOV [0x422],AX
1000:1f2e  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:1f31  a32804               MOV [0x428],AX
1000:1f34  33c0                 XOR AX,AX
1000:1f36  eb03                 JMP 0x1000:1f3b
1000:1f38  b8ffff               MOV AX,0xffff
1000:1f3b  5e                   POP SI
1000:1f3c  5f                   POP DI
1000:1f3d  c9                   LEAVE
1000:1f3e  c3                   RET
; undefined 1 bytes at 1000:1f3f

; ==== FUNCTION FUN_1000_1f40 entry=1000:1f40 sig=undefined __cdecl16near FUN_1000_1f40(void)
1000:1f40  c8060000             ENTER 0x6,0x0
1000:1f44  57                   PUSH DI
1000:1f45  56                   PUSH SI
1000:1f46  8b362804             MOV SI,word ptr [0x428]
1000:1f4a  a13204               MOV AX,[0x432]
1000:1f4d  8b163404             MOV DX,word ptr [0x434]
1000:1f51  8946fa               MOV word ptr [BP + -0x6],AX
1000:1f54  8956fc               MOV word ptr [BP + -0x4],DX
1000:1f57  a12204               MOV AX,[0x422]
1000:1f5a  8946fe               MOV word ptr [BP + -0x2],AX
1000:1f5d  8d56fe               LEA DX,[BP + -0x2]
1000:1f60  16                   PUSH SS
1000:1f61  52                   PUSH DX
1000:1f62  8d5efa               LEA BX,[BP + -0x6]
1000:1f65  16                   PUSH SS
1000:1f66  53                   PUSH BX
1000:1f67  250700               AND AX,0x7
1000:1f6a  50                   PUSH AX
1000:1f6b  e8fe05               CALL 0x1000:256c
1000:1f6e  83c40a               ADD SP,0xa
1000:1f71  8d46fe               LEA AX,[BP + -0x2]
1000:1f74  16                   PUSH SS
1000:1f75  50                   PUSH AX
1000:1f76  8d46fa               LEA AX,[BP + -0x6]
1000:1f79  16                   PUSH SS
1000:1f7a  50                   PUSH AX
1000:1f7b  6a10                 PUSH 0x10
1000:1f7d  e89a05               CALL 0x1000:251a
1000:1f80  83c40a               ADD SP,0xa
1000:1f83  8b7efa               MOV DI,word ptr [BP + -0x6]
1000:1f86  8d46fe               LEA AX,[BP + -0x2]
1000:1f89  16                   PUSH SS
1000:1f8a  50                   PUSH AX
1000:1f8b  8d46fa               LEA AX,[BP + -0x6]
1000:1f8e  16                   PUSH SS
1000:1f8f  50                   PUSH AX
1000:1f90  6a10                 PUSH 0x10
1000:1f92  e8d705               CALL 0x1000:256c
1000:1f95  83c40a               ADD SP,0xa
1000:1f98  8d46fe               LEA AX,[BP + -0x2]
1000:1f9b  16                   PUSH SS
1000:1f9c  50                   PUSH AX
1000:1f9d  8d46fa               LEA AX,[BP + -0x6]
1000:1fa0  16                   PUSH SS
1000:1fa1  50                   PUSH AX
1000:1fa2  6a10                 PUSH 0x10
1000:1fa4  e87305               CALL 0x1000:251a
1000:1fa7  83c40a               ADD SP,0xa
1000:1faa  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:1fad  f7d0                 NOT AX
1000:1faf  3bc7                 CMP AX,DI
1000:1fb1  7406                 JZ 0x1000:1fb9
1000:1fb3  b8ffff               MOV AX,0xffff
1000:1fb6  e98a00               JMP 0x1000:2043
1000:1fb9  8d46fe               LEA AX,[BP + -0x2]
1000:1fbc  16                   PUSH SS
1000:1fbd  50                   PUSH AX
1000:1fbe  8d46fa               LEA AX,[BP + -0x6]
1000:1fc1  16                   PUSH SS
1000:1fc2  50                   PUSH AX
1000:1fc3  6a10                 PUSH 0x10
1000:1fc5  e8a405               CALL 0x1000:256c
1000:1fc8  83c40a               ADD SP,0xa
1000:1fcb  eb59                 JMP 0x1000:2026
1000:1fcd  833eb00300           CMP word ptr [0x3b0],0x0
1000:1fd2  75df                 JNZ 0x1000:1fb3
1000:1fd4  8d46fe               LEA AX,[BP + -0x2]
1000:1fd7  16                   PUSH SS
1000:1fd8  50                   PUSH AX
1000:1fd9  8d46fa               LEA AX,[BP + -0x6]
1000:1fdc  16                   PUSH SS
1000:1fdd  50                   PUSH AX
1000:1fde  6a08                 PUSH 0x8
1000:1fe0  e83705               CALL 0x1000:251a
1000:1fe3  83c40a               ADD SP,0xa
1000:1fe6  8bc6                 MOV AX,SI
1000:1fe8  2bd2                 SUB DX,DX
1000:1fea  03068403             ADD AX,word ptr [0x384]
1000:1fee  13d2                 ADC DX,DX
1000:1ff0  b96800               MOV CX,0x68
1000:1ff3  d3e2                 SHL DX,CL
1000:1ff5  03168603             ADD DX,word ptr [0x386]
1000:1ff9  8ec2                 MOV DX,ES
1000:1ffb  8bd8                 MOV BX,AX
1000:1ffd  8a46fa               MOV AL,byte ptr [BP + -0x6]
1000:2000  268807               MOV byte ptr ES:[BX],AL
1000:2003  46                   INC SI
1000:2004  81fe0080             CMP SI,0x8000
1000:2008  7509                 JNZ 0x1000:2013
1000:200a  89362804             MOV word ptr [0x428],SI
1000:200e  e87705               CALL 0x1000:2588
1000:2011  33f6                 XOR SI,SI
1000:2013  8d46fe               LEA AX,[BP + -0x2]
1000:2016  16                   PUSH SS
1000:2017  50                   PUSH AX
1000:2018  8d46fa               LEA AX,[BP + -0x6]
1000:201b  16                   PUSH SS
1000:201c  50                   PUSH AX
1000:201d  6a08                 PUSH 0x8
1000:201f  e84a05               CALL 0x1000:256c
1000:2022  83c40a               ADD SP,0xa
1000:2025  4f                   DEC DI
1000:2026  0bff                 OR DI,DI
1000:2028  75a3                 JNZ 0x1000:1fcd
1000:202a  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:202d  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:2030  a33204               MOV [0x432],AX
1000:2033  89163404             MOV word ptr [0x434],DX
1000:2037  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:203a  a32204               MOV [0x422],AX
1000:203d  89362804             MOV word ptr [0x428],SI
1000:2041  33c0                 XOR AX,AX
1000:2043  5e                   POP SI
1000:2044  5f                   POP DI
1000:2045  c9                   LEAVE
1000:2046  c3                   RET
; undefined 1 bytes at 1000:2047

; ==== FUNCTION FUN_1000_2048 entry=1000:2048 sig=undefined __cdecl16near FUN_1000_2048(void)
1000:2048  c84c0200             ENTER 0x24c,0x0
1000:204c  56                   PUSH SI
1000:204d  33db                 XOR BX,BX
1000:204f  8bf3                 MOV SI,BX
1000:2051  03f3                 ADD SI,BX
1000:2053  c782b4fd0800         MOV word ptr [BP + SI + 0xfdb4],0x8
1000:2059  43                   INC BX
1000:205a  81fb9000             CMP BX,0x90
1000:205e  7cef                 JL 0x1000:204f
1000:2060  eb0b                 JMP 0x1000:206d
1000:2062  8bf3                 MOV SI,BX
1000:2064  03f3                 ADD SI,BX
1000:2066  c782b4fd0900         MOV word ptr [BP + SI + 0xfdb4],0x9
1000:206c  43                   INC BX
1000:206d  81fb0001             CMP BX,0x100
1000:2071  7cef                 JL 0x1000:2062
1000:2073  eb0b                 JMP 0x1000:2080
1000:2075  8bf3                 MOV SI,BX
1000:2077  03f3                 ADD SI,BX
1000:2079  c782b4fd0700         MOV word ptr [BP + SI + 0xfdb4],0x7
1000:207f  43                   INC BX
1000:2080  81fb1801             CMP BX,0x118
1000:2084  7cef                 JL 0x1000:2075
1000:2086  eb0b                 JMP 0x1000:2093
1000:2088  8bf3                 MOV SI,BX
1000:208a  03f3                 ADD SI,BX
1000:208c  c782b4fd0800         MOV word ptr [BP + SI + 0xfdb4],0x8
1000:2092  43                   INC BX
1000:2093  81fb2001             CMP BX,0x120
1000:2097  7cef                 JL 0x1000:2088
1000:2099  c746fe0700           MOV word ptr [BP + -0x2],0x7
1000:209e  8d46fe               LEA AX,[BP + -0x2]
1000:20a1  16                   PUSH SS
1000:20a2  50                   PUSH AX
1000:20a3  8d46f8               LEA AX,[BP + -0x8]
1000:20a6  16                   PUSH SS
1000:20a7  50                   PUSH AX
1000:20a8  1e                   PUSH DS
1000:20a9  688000               PUSH 0x80
1000:20ac  1e                   PUSH DS
1000:20ad  684200               PUSH 0x42
1000:20b0  8d86b4fd             LEA AX,[BP + 0xfdb4]
1000:20b4  16                   PUSH SS
1000:20b5  50                   PUSH AX
1000:20b6  680101               PUSH 0x101
1000:20b9  682001               PUSH 0x120
1000:20bc  e8f1f6               CALL 0x1000:17b0
1000:20bf  83c418               ADD SP,0x18
1000:20c2  8bf0                 MOV SI,AX
1000:20c4  0bf0                 OR SI,AX
1000:20c6  7405                 JZ 0x1000:20cd
1000:20c8  8bc6                 MOV AX,SI
1000:20ca  5e                   POP SI
1000:20cb  c9                   LEAVE
1000:20cc  c3                   RET
1000:20cd  33db                 XOR BX,BX
1000:20cf  8bf3                 MOV SI,BX
1000:20d1  03f3                 ADD SI,BX
1000:20d3  c782b4fd0500         MOV word ptr [BP + SI + 0xfdb4],0x5
1000:20d9  43                   INC BX
1000:20da  83fb1e               CMP BX,0x1e
1000:20dd  7cf0                 JL 0x1000:20cf
1000:20df  c746fc0500           MOV word ptr [BP + -0x4],0x5
1000:20e4  8d46fc               LEA AX,[BP + -0x4]
1000:20e7  16                   PUSH SS
1000:20e8  50                   PUSH AX
1000:20e9  8d46f4               LEA AX,[BP + -0xc]
1000:20ec  16                   PUSH SS
1000:20ed  50                   PUSH AX
1000:20ee  1e                   PUSH DS
1000:20ef  68fa00               PUSH 0xfa
1000:20f2  1e                   PUSH DS
1000:20f3  68be00               PUSH 0xbe
1000:20f6  8d86b4fd             LEA AX,[BP + 0xfdb4]
1000:20fa  16                   PUSH SS
1000:20fb  50                   PUSH AX
1000:20fc  6a00                 PUSH 0x0
1000:20fe  6a1e                 PUSH 0x1e
1000:2100  e8adf6               CALL 0x1000:17b0
1000:2103  83c418               ADD SP,0x18
1000:2106  8bf0                 MOV SI,AX
1000:2108  83feff               CMP SI,-0x1
1000:210b  7d0e                 JGE 0x1000:211b
1000:210d  ff76fa               PUSH word ptr [BP + -0x6]
1000:2110  ff76f8               PUSH word ptr [BP + -0x8]
1000:2113  e89cfa               CALL 0x1000:1bb2
1000:2116  83c404               ADD SP,0x4
1000:2119  ebad                 JMP 0x1000:20c8
1000:211b  ff76fc               PUSH word ptr [BP + -0x4]
1000:211e  ff76f6               PUSH word ptr [BP + -0xa]
1000:2121  ff76f4               PUSH word ptr [BP + -0xc]
1000:2124  ff76fe               PUSH word ptr [BP + -0x2]
1000:2127  ff76fa               PUSH word ptr [BP + -0x6]
1000:212a  ff76f8               PUSH word ptr [BP + -0x8]
1000:212d  e8c0fa               CALL 0x1000:1bf0
1000:2130  83c40c               ADD SP,0xc
1000:2133  0bc0                 OR AX,AX
1000:2135  7406                 JZ 0x1000:213d
1000:2137  b8ffff               MOV AX,0xffff
1000:213a  5e                   POP SI
1000:213b  c9                   LEAVE
1000:213c  c3                   RET
1000:213d  ff76fa               PUSH word ptr [BP + -0x6]
1000:2140  ff76f8               PUSH word ptr [BP + -0x8]
1000:2143  e86cfa               CALL 0x1000:1bb2
1000:2146  83c404               ADD SP,0x4
1000:2149  ff76f6               PUSH word ptr [BP + -0xa]
1000:214c  ff76f4               PUSH word ptr [BP + -0xc]
1000:214f  e860fa               CALL 0x1000:1bb2
1000:2152  83c404               ADD SP,0x4
1000:2155  33c0                 XOR AX,AX
1000:2157  5e                   POP SI
1000:2158  c9                   LEAVE
1000:2159  c3                   RET

; ==== FUNCTION FUN_1000_215a entry=1000:215a sig=undefined __cdecl16near FUN_1000_215a(void)
1000:215a  c8980200             ENTER 0x298,0x0
1000:215e  57                   PUSH DI
1000:215f  56                   PUSH SI
1000:2160  a13204               MOV AX,[0x432]
1000:2163  8b163404             MOV DX,word ptr [0x434]
1000:2167  8946ee               MOV word ptr [BP + -0x12],AX
1000:216a  8956f0               MOV word ptr [BP + -0x10],DX
1000:216d  a12204               MOV AX,[0x422]
1000:2170  8946f8               MOV word ptr [BP + -0x8],AX
1000:2173  8d4ef8               LEA CX,[BP + -0x8]
1000:2176  16                   PUSH SS
1000:2177  51                   PUSH CX
1000:2178  8d56ee               LEA DX,[BP + -0x12]
1000:217b  16                   PUSH SS
1000:217c  52                   PUSH DX
1000:217d  6a05                 PUSH 0x5
1000:217f  e89803               CALL 0x1000:251a
1000:2182  83c40a               ADD SP,0xa
1000:2185  8b7eee               MOV DI,word ptr [BP + -0x12]
1000:2188  83e71f               AND DI,0x1f
1000:218b  81c70101             ADD DI,0x101
1000:218f  8d46f8               LEA AX,[BP + -0x8]
1000:2192  16                   PUSH SS
1000:2193  50                   PUSH AX
1000:2194  8d46ee               LEA AX,[BP + -0x12]
1000:2197  16                   PUSH SS
1000:2198  50                   PUSH AX
1000:2199  6a05                 PUSH 0x5
1000:219b  e8ce03               CALL 0x1000:256c
1000:219e  83c40a               ADD SP,0xa
1000:21a1  8d46f8               LEA AX,[BP + -0x8]
1000:21a4  16                   PUSH SS
1000:21a5  50                   PUSH AX
1000:21a6  8d46ee               LEA AX,[BP + -0x12]
1000:21a9  16                   PUSH SS
1000:21aa  50                   PUSH AX
1000:21ab  6a05                 PUSH 0x5
1000:21ad  e86a03               CALL 0x1000:251a
1000:21b0  83c40a               ADD SP,0xa
1000:21b3  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:21b6  83e61f               AND SI,0x1f
1000:21b9  46                   INC SI
1000:21ba  8d46f8               LEA AX,[BP + -0x8]
1000:21bd  16                   PUSH SS
1000:21be  50                   PUSH AX
1000:21bf  8d46ee               LEA AX,[BP + -0x12]
1000:21c2  16                   PUSH SS
1000:21c3  50                   PUSH AX
1000:21c4  6a05                 PUSH 0x5
1000:21c6  e8a303               CALL 0x1000:256c
1000:21c9  83c40a               ADD SP,0xa
1000:21cc  8d46f8               LEA AX,[BP + -0x8]
1000:21cf  16                   PUSH SS
1000:21d0  50                   PUSH AX
1000:21d1  8d46ee               LEA AX,[BP + -0x12]
1000:21d4  16                   PUSH SS
1000:21d5  50                   PUSH AX
1000:21d6  6a04                 PUSH 0x4
1000:21d8  e83f03               CALL 0x1000:251a
1000:21db  83c40a               ADD SP,0xa
1000:21de  8a46ee               MOV AL,byte ptr [BP + -0x12]
1000:21e1  250f00               AND AX,0xf
1000:21e4  050400               ADD AX,0x4
1000:21e7  8946fe               MOV word ptr [BP + -0x2],AX
1000:21ea  8d46f8               LEA AX,[BP + -0x8]
1000:21ed  16                   PUSH SS
1000:21ee  50                   PUSH AX
1000:21ef  8d46ee               LEA AX,[BP + -0x12]
1000:21f2  16                   PUSH SS
1000:21f3  50                   PUSH AX
1000:21f4  6a04                 PUSH 0x4
1000:21f6  e87303               CALL 0x1000:256c
1000:21f9  83c40a               ADD SP,0xa
1000:21fc  81ff1e01             CMP DI,0x11e
1000:2200  7708                 JA 0x1000:220a
1000:2202  897ee4               MOV word ptr [BP + -0x1c],DI
1000:2205  83fe1e               CMP SI,0x1e
1000:2208  7603                 JBE 0x1000:220d
1000:220a  e90503               JMP 0x1000:2512
1000:220d  8976e0               MOV word ptr [BP + -0x20],SI
1000:2210  33d2                 XOR DX,DX
1000:2212  8956fc               MOV word ptr [BP + -0x4],DX
1000:2215  8bf2                 MOV SI,DX
1000:2217  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:221a  eb3b                 JMP 0x1000:2257
1000:221c  8d4ef8               LEA CX,[BP + -0x8]
1000:221f  16                   PUSH SS
1000:2220  51                   PUSH CX
1000:2221  8d56ee               LEA DX,[BP + -0x12]
1000:2224  16                   PUSH SS
1000:2225  52                   PUSH DX
1000:2226  6a03                 PUSH 0x3
1000:2228  e8ef02               CALL 0x1000:251a
1000:222b  8bde                 MOV BX,SI
1000:222d  83c40a               ADD SP,0xa
1000:2230  8b981c00             MOV BX,word ptr [BX + SI + 0x1c]
1000:2234  03db                 ADD BX,BX
1000:2236  8d8668fd             LEA AX,[BP + 0xfd68]
1000:223a  03d8                 ADD BX,AX
1000:223c  8a46ee               MOV AL,byte ptr [BP + -0x12]
1000:223f  250700               AND AX,0x7
1000:2242  8907                 MOV word ptr [BX],AX
1000:2244  8d46f8               LEA AX,[BP + -0x8]
1000:2247  16                   PUSH SS
1000:2248  50                   PUSH AX
1000:2249  8d46ee               LEA AX,[BP + -0x12]
1000:224c  16                   PUSH SS
1000:224d  50                   PUSH AX
1000:224e  6a03                 PUSH 0x3
1000:2250  e81903               CALL 0x1000:256c
1000:2253  83c40a               ADD SP,0xa
1000:2256  46                   INC SI
1000:2257  3bfe                 CMP DI,SI
1000:2259  77c1                 JA 0x1000:221c
1000:225b  eb0f                 JMP 0x1000:226c
1000:225d  8bde                 MOV BX,SI
1000:225f  8bb81c00             MOV DI,word ptr [BX + SI + 0x1c]
1000:2263  03ff                 ADD DI,DI
1000:2265  c78368fd0000         MOV word ptr [BP + DI + 0xfd68],0x0
1000:226b  46                   INC SI
1000:226c  83fe13               CMP SI,0x13
1000:226f  72ec                 JC 0x1000:225d
1000:2271  c746f60700           MOV word ptr [BP + -0xa],0x7
1000:2276  8d46f6               LEA AX,[BP + -0xa]
1000:2279  16                   PUSH SS
1000:227a  50                   PUSH AX
1000:227b  8d46ea               LEA AX,[BP + -0x16]
1000:227e  16                   PUSH SS
1000:227f  50                   PUSH AX
1000:2280  6a00                 PUSH 0x0
1000:2282  6a00                 PUSH 0x0
1000:2284  6a00                 PUSH 0x0
1000:2286  6a00                 PUSH 0x0
1000:2288  8d8668fd             LEA AX,[BP + 0xfd68]
1000:228c  16                   PUSH SS
1000:228d  50                   PUSH AX
1000:228e  6a13                 PUSH 0x13
1000:2290  6a13                 PUSH 0x13
1000:2292  e81bf5               CALL 0x1000:17b0
1000:2295  83c418               ADD SP,0x18
1000:2298  8bf0                 MOV SI,AX
1000:229a  0bf0                 OR SI,AX
1000:229c  7416                 JZ 0x1000:22b4
1000:229e  83feff               CMP SI,-0x1
1000:22a1  750c                 JNZ 0x1000:22af
1000:22a3  ff76ec               PUSH word ptr [BP + -0x14]
1000:22a6  ff76ea               PUSH word ptr [BP + -0x16]
1000:22a9  e806f9               CALL 0x1000:1bb2
1000:22ac  83c404               ADD SP,0x4
1000:22af  8bc6                 MOV AX,SI
1000:22b1  e96102               JMP 0x1000:2515
1000:22b4  8b46e0               MOV AX,word ptr [BP + -0x20]
1000:22b7  0346e4               ADD AX,word ptr [BP + -0x1c]
1000:22ba  8946f2               MOV word ptr [BP + -0xe],AX
1000:22bd  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:22c0  03db                 ADD BX,BX
1000:22c2  8b873601             MOV AX,word ptr [BX + 0x136]
1000:22c6  8946e2               MOV word ptr [BP + -0x1e],AX
1000:22c9  33ff                 XOR DI,DI
1000:22cb  897efa               MOV word ptr [BP + -0x6],DI
1000:22ce  397ef2               CMP word ptr [BP + -0xe],DI
1000:22d1  7703                 JA 0x1000:22d6
1000:22d3  e95c01               JMP 0x1000:2432
1000:22d6  8d4ef8               LEA CX,[BP + -0x8]
1000:22d9  16                   PUSH SS
1000:22da  51                   PUSH CX
1000:22db  8d56ee               LEA DX,[BP + -0x12]
1000:22de  16                   PUSH SS
1000:22df  52                   PUSH DX
1000:22e0  ff76f6               PUSH word ptr [BP + -0xa]
1000:22e3  e83402               CALL 0x1000:251a
1000:22e6  83c40a               ADD SP,0xa
1000:22e9  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:22ec  2346e2               AND AX,word ptr [BP + -0x1e]
1000:22ef  c1e003               SHL AX,0x3
1000:22f2  0346ea               ADD AX,word ptr [BP + -0x16]
1000:22f5  8b56ec               MOV DX,word ptr [BP + -0x14]
1000:22f8  8946e6               MOV word ptr [BP + -0x1a],AX
1000:22fb  8956e8               MOV word ptr [BP + -0x18],DX
1000:22fe  8d4ef8               LEA CX,[BP + -0x8]
1000:2301  16                   PUSH SS
1000:2302  51                   PUSH CX
1000:2303  8d4eee               LEA CX,[BP + -0x12]
1000:2306  16                   PUSH SS
1000:2307  51                   PUSH CX
1000:2308  8bd8                 MOV BX,AX
1000:230a  8ec2                 MOV DX,ES
1000:230c  268a4706             MOV AL,byte ptr ES:[BX + 0x6]
1000:2310  2ae4                 SUB AH,AH
1000:2312  50                   PUSH AX
1000:2313  e85602               CALL 0x1000:256c
1000:2316  83c40a               ADD SP,0xa
1000:2319  c45ee6               LES BX,[BP + -0x1a]
1000:231c  268b7704             MOV SI,word ptr ES:[BX + 0x4]
1000:2320  83fe10               CMP SI,0x10
1000:2323  730d                 JNC 0x1000:2332
1000:2325  8d9b68fd             LEA BX,[BP + DI + 0xfd68]
1000:2329  368931               MOV word ptr SS:[BX + DI],SI
1000:232c  8976fa               MOV word ptr [BP + -0x6],SI
1000:232f  47                   INC DI
1000:2330  eb9c                 JMP 0x1000:22ce
1000:2332  83fe10               CMP SI,0x10
1000:2335  754e                 JNZ 0x1000:2385
1000:2337  8d4ef8               LEA CX,[BP + -0x8]
1000:233a  16                   PUSH SS
1000:233b  51                   PUSH CX
1000:233c  8d56ee               LEA DX,[BP + -0x12]
1000:233f  16                   PUSH SS
1000:2340  52                   PUSH DX
1000:2341  6a02                 PUSH 0x2
1000:2343  e8d401               CALL 0x1000:251a
1000:2346  83c40a               ADD SP,0xa
1000:2349  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:234c  83e603               AND SI,0x3
1000:234f  83c603               ADD SI,0x3
1000:2352  8d46f8               LEA AX,[BP + -0x8]
1000:2355  16                   PUSH SS
1000:2356  50                   PUSH AX
1000:2357  8d46ee               LEA AX,[BP + -0x12]
1000:235a  16                   PUSH SS
1000:235b  50                   PUSH AX
1000:235c  6a02                 PUSH 0x2
1000:235e  e80b02               CALL 0x1000:256c
1000:2361  83c40a               ADD SP,0xa
1000:2364  8bc7                 MOV AX,DI
1000:2366  03c6                 ADD AX,SI
1000:2368  3b46f2               CMP AX,word ptr [BP + -0xe]
1000:236b  7603                 JBE 0x1000:2370
1000:236d  e9a201               JMP 0x1000:2512
1000:2370  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:2373  0bf6                 OR SI,SI
1000:2375  7503                 JNZ 0x1000:237a
1000:2377  e954ff               JMP 0x1000:22ce
1000:237a  8d9b68fd             LEA BX,[BP + DI + 0xfd68]
1000:237e  4e                   DEC SI
1000:237f  368911               MOV word ptr SS:[BX + DI],DX
1000:2382  47                   INC DI
1000:2383  ebee                 JMP 0x1000:2373
1000:2385  897efe               MOV word ptr [BP + -0x2],DI
1000:2388  8b7ef2               MOV DI,word ptr [BP + -0xe]
1000:238b  83fe11               CMP SI,0x11
1000:238e  7555                 JNZ 0x1000:23e5
1000:2390  8d4ef8               LEA CX,[BP + -0x8]
1000:2393  16                   PUSH SS
1000:2394  51                   PUSH CX
1000:2395  8d56ee               LEA DX,[BP + -0x12]
1000:2398  16                   PUSH SS
1000:2399  52                   PUSH DX
1000:239a  6a03                 PUSH 0x3
1000:239c  e87b01               CALL 0x1000:251a
1000:239f  83c40a               ADD SP,0xa
1000:23a2  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:23a5  83e607               AND SI,0x7
1000:23a8  83c603               ADD SI,0x3
1000:23ab  8d46f8               LEA AX,[BP + -0x8]
1000:23ae  16                   PUSH SS
1000:23af  50                   PUSH AX
1000:23b0  8d46ee               LEA AX,[BP + -0x12]
1000:23b3  16                   PUSH SS
1000:23b4  50                   PUSH AX
1000:23b5  6a03                 PUSH 0x3
1000:23b7  e8b201               CALL 0x1000:256c
1000:23ba  83c40a               ADD SP,0xa
1000:23bd  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:23c0  03c6                 ADD AX,SI
1000:23c2  3bc7                 CMP AX,DI
1000:23c4  7603                 JBE 0x1000:23c9
1000:23c6  e94901               JMP 0x1000:2512
1000:23c9  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:23cc  eb0b                 JMP 0x1000:23d9
1000:23ce  8d9b68fd             LEA BX,[BP + DI + 0xfd68]
1000:23d2  4e                   DEC SI
1000:23d3  36c7010000           MOV word ptr SS:[BX + DI],0x0
1000:23d8  47                   INC DI
1000:23d9  0bf6                 OR SI,SI
1000:23db  75f1                 JNZ 0x1000:23ce
1000:23dd  c746fa0000           MOV word ptr [BP + -0x6],0x0
1000:23e2  e9e9fe               JMP 0x1000:22ce
1000:23e5  8d4ef8               LEA CX,[BP + -0x8]
1000:23e8  16                   PUSH SS
1000:23e9  51                   PUSH CX
1000:23ea  8d56ee               LEA DX,[BP + -0x12]
1000:23ed  16                   PUSH SS
1000:23ee  52                   PUSH DX
1000:23ef  6a07                 PUSH 0x7
1000:23f1  e82601               CALL 0x1000:251a
1000:23f4  83c40a               ADD SP,0xa
1000:23f7  8b76ee               MOV SI,word ptr [BP + -0x12]
1000:23fa  83e67f               AND SI,0x7f
1000:23fd  83c60b               ADD SI,0xb
1000:2400  8d46f8               LEA AX,[BP + -0x8]
1000:2403  16                   PUSH SS
1000:2404  50                   PUSH AX
1000:2405  8d46ee               LEA AX,[BP + -0x12]
1000:2408  16                   PUSH SS
1000:2409  50                   PUSH AX
1000:240a  6a07                 PUSH 0x7
1000:240c  e85d01               CALL 0x1000:256c
1000:240f  83c40a               ADD SP,0xa
1000:2412  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:2415  03c6                 ADD AX,SI
1000:2417  3bc7                 CMP AX,DI
1000:2419  7603                 JBE 0x1000:241e
1000:241b  e9f400               JMP 0x1000:2512
1000:241e  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:2421  0bf6                 OR SI,SI
1000:2423  74b8                 JZ 0x1000:23dd
1000:2425  8d9b68fd             LEA BX,[BP + DI + 0xfd68]
1000:2429  4e                   DEC SI
1000:242a  36c7010000           MOV word ptr SS:[BX + DI],0x0
1000:242f  47                   INC DI
1000:2430  ebef                 JMP 0x1000:2421
1000:2432  8b7ee4               MOV DI,word ptr [BP + -0x1c]
1000:2435  ff76ec               PUSH word ptr [BP + -0x14]
1000:2438  ff76ea               PUSH word ptr [BP + -0x16]
1000:243b  e874f7               CALL 0x1000:1bb2
1000:243e  83c404               ADD SP,0x4
1000:2441  a15801               MOV AX,[0x158]
1000:2444  8946f6               MOV word ptr [BP + -0xa],AX
1000:2447  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:244a  8b56f0               MOV DX,word ptr [BP + -0x10]
1000:244d  a33204               MOV [0x432],AX
1000:2450  89163404             MOV word ptr [0x434],DX
1000:2454  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:2457  a32204               MOV [0x422],AX
1000:245a  8d46f6               LEA AX,[BP + -0xa]
1000:245d  16                   PUSH SS
1000:245e  50                   PUSH AX
1000:245f  8d46ea               LEA AX,[BP + -0x16]
1000:2462  16                   PUSH SS
1000:2463  50                   PUSH AX
1000:2464  1e                   PUSH DS
1000:2465  688000               PUSH 0x80
1000:2468  1e                   PUSH DS
1000:2469  684200               PUSH 0x42
1000:246c  8d8668fd             LEA AX,[BP + 0xfd68]
1000:2470  16                   PUSH SS
1000:2471  50                   PUSH AX
1000:2472  680101               PUSH 0x101
1000:2475  57                   PUSH DI
1000:2476  e837f3               CALL 0x1000:17b0
1000:2479  83c418               ADD SP,0x18
1000:247c  8bf0                 MOV SI,AX
1000:247e  0bf0                 OR SI,AX
1000:2480  7403                 JZ 0x1000:2485
1000:2482  e919fe               JMP 0x1000:229e
1000:2485  a15a01               MOV AX,[0x15a]
1000:2488  8946f4               MOV word ptr [BP + -0xc],AX
1000:248b  8d46f4               LEA AX,[BP + -0xc]
1000:248e  16                   PUSH SS
1000:248f  50                   PUSH AX
1000:2490  8d46e6               LEA AX,[BP + -0x1a]
1000:2493  16                   PUSH SS
1000:2494  50                   PUSH AX
1000:2495  1e                   PUSH DS
1000:2496  68fa00               PUSH 0xfa
1000:2499  1e                   PUSH DS
1000:249a  68be00               PUSH 0xbe
1000:249d  03ff                 ADD DI,DI
1000:249f  8d8368fd             LEA AX,[BP + DI + 0xfd68]
1000:24a3  16                   PUSH SS
1000:24a4  50                   PUSH AX
1000:24a5  6a00                 PUSH 0x0
1000:24a7  ff76e0               PUSH word ptr [BP + -0x20]
1000:24aa  e803f3               CALL 0x1000:17b0
1000:24ad  83c418               ADD SP,0x18
1000:24b0  8946fe               MOV word ptr [BP + -0x2],AX
1000:24b3  0bc0                 OR AX,AX
1000:24b5  7423                 JZ 0x1000:24da
1000:24b7  ff76ec               PUSH word ptr [BP + -0x14]
1000:24ba  ff76ea               PUSH word ptr [BP + -0x16]
1000:24bd  e8f2f6               CALL 0x1000:1bb2
1000:24c0  83c404               ADD SP,0x4
1000:24c3  837efeff             CMP word ptr [BP + -0x2],-0x1
1000:24c7  750c                 JNZ 0x1000:24d5
1000:24c9  ff76e8               PUSH word ptr [BP + -0x18]
1000:24cc  ff76e6               PUSH word ptr [BP + -0x1a]
1000:24cf  e8e0f6               CALL 0x1000:1bb2
1000:24d2  83c404               ADD SP,0x4
1000:24d5  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:24d8  eb3b                 JMP 0x1000:2515
1000:24da  ff76f4               PUSH word ptr [BP + -0xc]
1000:24dd  ff76e8               PUSH word ptr [BP + -0x18]
1000:24e0  ff76e6               PUSH word ptr [BP + -0x1a]
1000:24e3  ff76f6               PUSH word ptr [BP + -0xa]
1000:24e6  ff76ec               PUSH word ptr [BP + -0x14]
1000:24e9  ff76ea               PUSH word ptr [BP + -0x16]
1000:24ec  e801f7               CALL 0x1000:1bf0
1000:24ef  83c40c               ADD SP,0xc
1000:24f2  0bc0                 OR AX,AX
1000:24f4  751c                 JNZ 0x1000:2512
1000:24f6  ff76ec               PUSH word ptr [BP + -0x14]
1000:24f9  ff76ea               PUSH word ptr [BP + -0x16]
1000:24fc  e8b3f6               CALL 0x1000:1bb2
1000:24ff  83c404               ADD SP,0x4
1000:2502  ff76e8               PUSH word ptr [BP + -0x18]
1000:2505  ff76e6               PUSH word ptr [BP + -0x1a]
1000:2508  e8a7f6               CALL 0x1000:1bb2
1000:250b  83c404               ADD SP,0x4
1000:250e  33c0                 XOR AX,AX
1000:2510  eb03                 JMP 0x1000:2515
1000:2512  b8ffff               MOV AX,0xffff
1000:2515  5e                   POP SI
1000:2516  5f                   POP DI
1000:2517  c9                   LEAVE
1000:2518  c3                   RET
; undefined 1 bytes at 1000:2519

; ==== FUNCTION FUN_1000_251a entry=1000:251a sig=undefined __cdecl16near FUN_1000_251a(void)
1000:251a  55                   PUSH BP
1000:251b  8bec                 MOV BP,SP
1000:251d  56                   PUSH SI
1000:251e  8b760a               MOV SI,word ptr [BP + 0xa]
1000:2521  eb3b                 JMP 0x1000:255e
1000:2523  a18203               MOV AX,[0x382]
1000:2526  39061a04             CMP word ptr [0x41a],AX
1000:252a  7205                 JC 0x1000:2531
1000:252c  e8fd00               CALL 0x1000:262c
1000:252f  eb0f                 JMP 0x1000:2540
1000:2531  c41e7e03             LES BX,[0x37e]
1000:2535  031e1a04             ADD BX,word ptr [0x41a]
1000:2539  268a07               MOV AL,byte ptr ES:[BX]
1000:253c  ff061a04             INC word ptr [0x41a]
1000:2540  2ae4                 SUB AH,AH
1000:2542  2bd2                 SUB DX,DX
1000:2544  8e460c               MOV ES,word ptr [BP + 0xc]
1000:2547  268a0c               MOV CL,byte ptr ES:[SI]
1000:254a  e8bde3               CALL 0x1000:090a
1000:254d  c45e06               LES BX,[BP + 0x6]
1000:2550  260907               OR word ptr ES:[BX],AX
1000:2553  26095702             OR word ptr ES:[BX + 0x2],DX
1000:2557  8e460c               MOV ES,word ptr [BP + 0xc]
1000:255a  26830408             ADD word ptr ES:[SI],0x8
1000:255e  8b4604               MOV AX,word ptr [BP + 0x4]
1000:2561  8e460c               MOV ES,word ptr [BP + 0xc]
1000:2564  263904               CMP word ptr ES:[SI],AX
1000:2567  72ba                 JC 0x1000:2523
1000:2569  5e                   POP SI
1000:256a  c9                   LEAVE
1000:256b  c3                   RET

; ==== FUNCTION FUN_1000_256c entry=1000:256c sig=undefined __cdecl16near FUN_1000_256c(void)
1000:256c  55                   PUSH BP
1000:256d  8bec                 MOV BP,SP
1000:256f  56                   PUSH SI
1000:2570  8b7604               MOV SI,word ptr [BP + 0x4]
1000:2573  8bc6                 MOV AX,SI
1000:2575  56                   PUSH SI
1000:2576  ff7608               PUSH word ptr [BP + 0x8]
1000:2579  ff7606               PUSH word ptr [BP + 0x6]
1000:257c  e8d3e2               CALL 0x1000:0852
1000:257f  c45e0a               LES BX,[BP + 0xa]
1000:2582  262937               SUB word ptr ES:[BX],SI
1000:2585  5e                   POP SI
1000:2586  c9                   LEAVE
1000:2587  c3                   RET

; ==== FUNCTION FUN_1000_2588 entry=1000:2588 sig=undefined __cdecl16near FUN_1000_2588(void)
1000:2588  833e280400           CMP word ptr [0x428],0x0
1000:258d  7503                 JNZ 0x1000:2592
1000:258f  e99900               JMP 0x1000:262b
1000:2592  a10c04               MOV AX,[0x40c]
1000:2595  0b060a04             OR AX,word ptr [0x40a]
1000:2599  7434                 JZ 0x1000:25cf
1000:259b  ff362804             PUSH word ptr [0x428]
1000:259f  ff368603             PUSH word ptr [0x386]
1000:25a3  ff368403             PUSH word ptr [0x384]
1000:25a7  ff360c04             PUSH word ptr [0x40c]
1000:25ab  ff360a04             PUSH word ptr [0x40a]
1000:25af  e89ce1               CALL 0x1000:074e
1000:25b2  83c40a               ADD SP,0xa
1000:25b5  a12804               MOV AX,[0x428]
1000:25b8  2bd2                 SUB DX,DX
1000:25ba  2bdb                 SUB BX,BX
1000:25bc  8bc8                 MOV CX,AX
1000:25be  010e0a04             ADD word ptr [0x40a],CX
1000:25c2  13da                 ADC BX,DX
1000:25c4  b96800               MOV CX,0x68
1000:25c7  d3e3                 SHL BX,CL
1000:25c9  011e0c04             ADD word ptr [0x40c],BX
1000:25cd  eb3e                 JMP 0x1000:260d
1000:25cf  f706be030100         TEST word ptr [0x3be],0x1
1000:25d5  740d                 JZ 0x1000:25e4
1000:25d7  a12804               MOV AX,[0x428]
1000:25da  2bd2                 SUB DX,DX
1000:25dc  0106aa03             ADD word ptr [0x3aa],AX
1000:25e0  1116ac03             ADC word ptr [0x3ac],DX
1000:25e4  ff362c04             PUSH word ptr [0x42c]
1000:25e8  ff362a04             PUSH word ptr [0x42a]
1000:25ec  ff368603             PUSH word ptr [0x386]
1000:25f0  ff368403             PUSH word ptr [0x384]
1000:25f4  ff362804             PUSH word ptr [0x428]
1000:25f8  ff1e3604             CALLF [0x436]
1000:25fc  3b062804             CMP AX,word ptr [0x428]
1000:2600  740b                 JZ 0x1000:260d
1000:2602  c706b0030100         MOV word ptr [0x3b0],0x1
1000:2608  c606b20301           MOV byte ptr [0x3b2],0x1
1000:260d  ff368603             PUSH word ptr [0x386]
1000:2611  ff368403             PUSH word ptr [0x384]
1000:2615  ff362804             PUSH word ptr [0x428]
1000:2619  9adc290010           CALLF 0x1000:29dc
1000:261e  a31c04               MOV [0x41c],AX
1000:2621  89161e04             MOV word ptr [0x41e],DX
1000:2625  c70628040000         MOV word ptr [0x428],0x0
1000:262b  c3                   RET

; ==== FUNCTION FUN_1000_262c entry=1000:262c sig=undefined __cdecl16near FUN_1000_262c(void)
1000:262c  57                   PUSH DI
1000:262d  56                   PUSH SI
1000:262e  833eb00300           CMP word ptr [0x3b0],0x0
1000:2633  7403                 JZ 0x1000:2638
1000:2635  e9bd00               JMP 0x1000:26f5
1000:2638  c7068c010000         MOV word ptr [0x18c],0x0
1000:263e  ff367803             PUSH word ptr [0x378]
1000:2642  ff368003             PUSH word ptr [0x380]
1000:2646  ff367e03             PUSH word ptr [0x37e]
1000:264a  833e7c0300           CMP word ptr [0x37c],0x0
1000:264f  7c0f                 JL 0x1000:2660
1000:2651  7f08                 JG 0x1000:265b
1000:2653  813e7a030080         CMP word ptr [0x37a],0x8000
1000:2659  7605                 JBE 0x1000:2660
1000:265b  bf0080               MOV DI,0x8000
1000:265e  eb04                 JMP 0x1000:2664
1000:2660  8b3e7a03             MOV DI,word ptr [0x37a]
1000:2664  57                   PUSH DI
1000:2665  9a3c002010           CALLF 0x1020:003c
1000:266a  8bf0                 MOV SI,AX
1000:266c  0bf0                 OR SI,AX
1000:266e  7405                 JZ 0x1000:2675
1000:2670  83feff               CMP SI,-0x1
1000:2673  7556                 JNZ 0x1000:26cb
1000:2675  a17203               MOV AX,[0x372]
1000:2678  0b067003             OR AX,word ptr [0x370]
1000:267c  7477                 JZ 0x1000:26f5
1000:267e  ff367c03             PUSH word ptr [0x37c]
1000:2682  ff367a03             PUSH word ptr [0x37a]
1000:2686  57                   PUSH DI
1000:2687  ff1e7003             CALLF [0x370]
1000:268b  0bc0                 OR AX,AX
1000:268d  7566                 JNZ 0x1000:26f5
1000:268f  a1ae03               MOV AX,[0x3ae]
1000:2692  a37803               MOV [0x378],AX
1000:2695  50                   PUSH AX
1000:2696  a19e03               MOV AX,[0x39e]
1000:2699  8b16a003             MOV DX,word ptr [0x3a0]
1000:269d  2b06a203             SUB AX,word ptr [0x3a2]
1000:26a1  1b16a403             SBB DX,word ptr [0x3a4]
1000:26a5  52                   PUSH DX
1000:26a6  50                   PUSH AX
1000:26a7  6a00                 PUSH 0x0
1000:26a9  9a44002010           CALLF 0x1020:0044
1000:26ae  ff367803             PUSH word ptr [0x378]
1000:26b2  ff368003             PUSH word ptr [0x380]
1000:26b6  ff367e03             PUSH word ptr [0x37e]
1000:26ba  57                   PUSH DI
1000:26bb  9a3c002010           CALLF 0x1020:003c
1000:26c0  8bf0                 MOV SI,AX
1000:26c2  0bf0                 OR SI,AX
1000:26c4  742f                 JZ 0x1000:26f5
1000:26c6  83feff               CMP SI,-0x1
1000:26c9  742a                 JZ 0x1000:26f5
1000:26cb  8bc6                 MOV AX,SI
1000:26cd  2bc9                 SUB CX,CX
1000:26cf  29367a03             SUB word ptr [0x37a],SI
1000:26d3  190e7c03             SBB word ptr [0x37c],CX
1000:26d7  01369e03             ADD word ptr [0x39e],SI
1000:26db  110ea003             ADC word ptr [0x3a0],CX
1000:26df  89368203             MOV word ptr [0x382],SI
1000:26e3  c7061a040100         MOV word ptr [0x41a],0x1
1000:26e9  c41e7e03             LES BX,[0x37e]
1000:26ed  2ae4                 SUB AH,AH
1000:26ef  268a07               MOV AL,byte ptr ES:[BX]
1000:26f2  5e                   POP SI
1000:26f3  5f                   POP DI
1000:26f4  c3                   RET
1000:26f5  b8ffff               MOV AX,0xffff
1000:26f8  5e                   POP SI
1000:26f9  5f                   POP DI
1000:26fa  c3                   RET
; undefined 1 bytes at 1000:26fb

; ==== FUNCTION FUN_1000_26fc entry=1000:26fc sig=undefined __stdcall16far FUN_1000_26fc(void)
1000:26fc  8cd0                 MOV AX,SS
1000:26fe  c8160000             ENTER 0x16,0x0
1000:2702  57                   PUSH DI
1000:2703  56                   PUSH SI
1000:2704  1e                   PUSH DS
1000:2705  8ed8                 MOV AX,DS
1000:2707  8b460a               MOV AX,word ptr [BP + 0xa]
1000:270a  8b560c               MOV DX,word ptr [BP + 0xc]
1000:270d  a37a03               MOV [0x37a],AX
1000:2710  89167c03             MOV word ptr [0x37c],DX
1000:2714  0bd0                 OR DX,AX
1000:2716  7503                 JNZ 0x1000:271b
1000:2718  e9a101               JMP 0x1000:28bc
1000:271b  f606bd0301           TEST byte ptr [0x3bd],0x1
1000:2720  7503                 JNZ 0x1000:2725
1000:2722  e98600               JMP 0x1000:27ab
1000:2725  8b7612               MOV SI,word ptr [BP + 0x12]
1000:2728  83feff               CMP SI,-0x1
1000:272b  7537                 JNZ 0x1000:2764
1000:272d  a17203               MOV AX,[0x372]
1000:2730  0b067003             OR AX,word ptr [0x370]
1000:2734  742e                 JZ 0x1000:2764
1000:2736  6a00                 PUSH 0x0
1000:2738  6a00                 PUSH 0x0
1000:273a  6a00                 PUSH 0x0
1000:273c  ff1e7003             CALLF [0x370]
1000:2740  0bc0                 OR AX,AX
1000:2742  7403                 JZ 0x1000:2747
1000:2744  e97501               JMP 0x1000:28bc
1000:2747  8b36ae03             MOV SI,word ptr [0x3ae]
1000:274b  56                   PUSH SI
1000:274c  a19e03               MOV AX,[0x39e]
1000:274f  8b16a003             MOV DX,word ptr [0x3a0]
1000:2753  2b06a203             SUB AX,word ptr [0x3a2]
1000:2757  1b16a403             SBB DX,word ptr [0x3a4]
1000:275b  52                   PUSH DX
1000:275c  50                   PUSH AX
1000:275d  6a00                 PUSH 0x0
1000:275f  9a44002010           CALLF 0x1020:0044
1000:2764  56                   PUSH SI
1000:2765  6a00                 PUSH 0x0
1000:2767  6a0e                 PUSH 0xe
1000:2769  6a01                 PUSH 0x1
1000:276b  9a44002010           CALLF 0x1020:0044
1000:2770  56                   PUSH SI
1000:2771  8d46ea               LEA AX,[BP + -0x16]
1000:2774  16                   PUSH SS
1000:2775  50                   PUSH AX
1000:2776  6a10                 PUSH 0x10
1000:2778  9a3c002010           CALLF 0x1020:003c
1000:277d  8b46ea               MOV AX,word ptr [BP + -0x16]
1000:2780  8b56ec               MOV DX,word ptr [BP + -0x14]
1000:2783  8946fa               MOV word ptr [BP + -0x6],AX
1000:2786  8956fc               MOV word ptr [BP + -0x4],DX
1000:2789  56                   PUSH SI
1000:278a  6a00                 PUSH 0x0
1000:278c  ff76f6               PUSH word ptr [BP + -0xa]
1000:278f  6a01                 PUSH 0x1
1000:2791  9a44002010           CALLF 0x1020:0044
1000:2796  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:2799  051e00               ADD AX,0x1e
1000:279c  2bd2                 SUB DX,DX
1000:279e  29067a03             SUB word ptr [0x37a],AX
1000:27a2  19167c03             SBB word ptr [0x37c],DX
1000:27a6  897612               MOV word ptr [BP + 0x12],SI
1000:27a9  eb0a                 JMP 0x1000:27b5
1000:27ab  832e7a0304           SUB word ptr [0x37a],0x4
1000:27b0  831e7c0300           SBB word ptr [0x37c],0x0
1000:27b5  a17c03               MOV AX,[0x37c]
1000:27b8  0b067a03             OR AX,word ptr [0x37a]
1000:27bc  7503                 JNZ 0x1000:27c1
1000:27be  e9fb00               JMP 0x1000:28bc
1000:27c1  6a00                 PUSH 0x0
1000:27c3  6a00                 PUSH 0x0
1000:27c5  6a00                 PUSH 0x0
1000:27c7  9adc290010           CALLF 0x1000:29dc
1000:27cc  a31c04               MOV [0x41c],AX
1000:27cf  89161e04             MOV word ptr [0x41e],DX
1000:27d3  8b4612               MOV AX,word ptr [BP + 0x12]
1000:27d6  a37803               MOV [0x378],AX
1000:27d9  8b460e               MOV AX,word ptr [BP + 0xe]
1000:27dc  8b5610               MOV DX,word ptr [BP + 0x10]
1000:27df  a32a04               MOV [0x42a],AX
1000:27e2  89162c04             MOV word ptr [0x42c],DX
1000:27e6  33f6                 XOR SI,SI
1000:27e8  89362204             MOV word ptr [0x422],SI
1000:27ec  89368203             MOV word ptr [0x382],SI
1000:27f0  89361a04             MOV word ptr [0x41a],SI
1000:27f4  89362804             MOV word ptr [0x428],SI
1000:27f8  2bc0                 SUB AX,AX
1000:27fa  a33404               MOV [0x434],AX
1000:27fd  a33204               MOV [0x432],AX
1000:2800  a12604               MOV AX,[0x426]
1000:2803  0b062404             OR AX,word ptr [0x424]
1000:2807  7406                 JZ 0x1000:280f
1000:2809  6a01                 PUSH 0x1
1000:280b  ff1e2404             CALLF [0x424]
1000:280f  c70620040000         MOV word ptr [0x420],0x0
1000:2815  8d46fe               LEA AX,[BP + -0x2]
1000:2818  16                   PUSH SS
1000:2819  50                   PUSH AX
1000:281a  e8e9ee               CALL 0x1000:1706
1000:281d  83c404               ADD SP,0x4
1000:2820  8bf8                 MOV DI,AX
1000:2822  0bf8                 OR DI,AX
1000:2824  7530                 JNZ 0x1000:2856
1000:2826  39362004             CMP word ptr [0x420],SI
1000:282a  7604                 JBE 0x1000:2830
1000:282c  8b362004             MOV SI,word ptr [0x420]
1000:2830  837efe00             CMP word ptr [BP + -0x2],0x0
1000:2834  750e                 JNZ 0x1000:2844
1000:2836  833eb00300           CMP word ptr [0x3b0],0x0
1000:283b  7507                 JNZ 0x1000:2844
1000:283d  803eb20300           CMP byte ptr [0x3b2],0x0
1000:2842  74bc                 JZ 0x1000:2800
1000:2844  833e220408           CMP word ptr [0x422],0x8
1000:2849  721b                 JC 0x1000:2866
1000:284b  832e220408           SUB word ptr [0x422],0x8
1000:2850  ff0e1a04             DEC word ptr [0x41a]
1000:2854  ebee                 JMP 0x1000:2844
1000:2856  833eb00300           CMP word ptr [0x3b0],0x0
1000:285b  7505                 JNZ 0x1000:2862
1000:285d  c606b20302           MOV byte ptr [0x3b2],0x2
1000:2862  8bc7                 MOV AX,DI
1000:2864  eb58                 JMP 0x1000:28be
1000:2866  e81ffd               CALL 0x1000:2588
1000:2869  f606bd0301           TEST byte ptr [0x3bd],0x1
1000:286e  7510                 JNZ 0x1000:2880
1000:2870  ff367803             PUSH word ptr [0x378]
1000:2874  8d46fa               LEA AX,[BP + -0x6]
1000:2877  16                   PUSH SS
1000:2878  50                   PUSH AX
1000:2879  6a04                 PUSH 0x4
1000:287b  9a3c002010           CALLF 0x1020:003c
1000:2880  a11c04               MOV AX,[0x41c]
1000:2883  8b161e04             MOV DX,word ptr [0x41e]
1000:2887  3946fa               CMP word ptr [BP + -0x6],AX
1000:288a  7505                 JNZ 0x1000:2891
1000:288c  3956fc               CMP word ptr [BP + -0x4],DX
1000:288f  7413                 JZ 0x1000:28a4
1000:2891  833eb00300           CMP word ptr [0x3b0],0x0
1000:2896  750c                 JNZ 0x1000:28a4
1000:2898  803eb20300           CMP byte ptr [0x3b2],0x0
1000:289d  7505                 JNZ 0x1000:28a4
1000:289f  c606b20302           MOV byte ptr [0x3b2],0x2
1000:28a4  8b4608               MOV AX,word ptr [BP + 0x8]
1000:28a7  0b4606               OR AX,word ptr [BP + 0x6]
1000:28aa  7410                 JZ 0x1000:28bc
1000:28ac  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:28af  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:28b2  c45e06               LES BX,[BP + 0x6]
1000:28b5  268907               MOV word ptr ES:[BX],AX
1000:28b8  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:28bc  33c0                 XOR AX,AX
1000:28be  1f                   POP DS
1000:28bf  5e                   POP SI
1000:28c0  5f                   POP DI
1000:28c1  c9                   LEAVE
1000:28c2  ca0e00               RETF 0xe
; undefined 41 bytes at 1000:28c5
1000:28ee  ds "GLBSInstall"
1000:28fa  ds "WiseMain"
1000:2904  ds "UpdateScreen"
; undefined 1 bytes at 1000:2911
1000:2912  ds "DisplayGraphics"
1000:2922  ds "DiskPrompt"
; undefined 1 bytes at 1000:292d
1000:292e  ds "FileWrite"
1000:2938  ds "HandleFtp"
1000:2942  ds "Install"
1000:294a  ds "Demo installations only run on the computer they were created on."
1000:298c  ds "System DLLs corrupt or missing."
; undefined 16 bytes at 1000:29ac
1000:29bc  ds "Corrupt installation detected."

; ==== FUNCTION FUN_1000_29dc entry=1000:29dc sig=undefined __stdcall16far FUN_1000_29dc(void)
1000:29dc  8cd0                 MOV AX,SS
1000:29de  c8040000             ENTER 0x4,0x0
1000:29e2  57                   PUSH DI
1000:29e3  56                   PUSH SI
1000:29e4  1e                   PUSH DS
1000:29e5  8ed8                 MOV AX,DS
1000:29e7  8b7608               MOV SI,word ptr [BP + 0x8]
1000:29ea  8b460a               MOV AX,word ptr [BP + 0xa]
1000:29ed  0bc6                 OR AX,SI
1000:29ef  7513                 JNZ 0x1000:2a04
1000:29f1  b8ffff               MOV AX,0xffff
1000:29f4  99                   CWD
1000:29f5  a31800               MOV [0x18],AX
1000:29f8  89161a00             MOV word ptr [0x1a],DX
1000:29fc  8946fc               MOV word ptr [BP + -0x4],AX
1000:29ff  8956fe               MOV word ptr [BP + -0x2],DX
1000:2a02  eb59                 JMP 0x1000:2a5d
1000:2a04  a11800               MOV AX,[0x18]
1000:2a07  8b161a00             MOV DX,word ptr [0x1a]
1000:2a0b  8946fc               MOV word ptr [BP + -0x4],AX
1000:2a0e  8956fe               MOV word ptr [BP + -0x2],DX
1000:2a11  8b7e06               MOV DI,word ptr [BP + 0x6]
1000:2a14  eb33                 JMP 0x1000:2a49
1000:2a16  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:2a19  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:2a1c  b108                 MOV CL,0x8
1000:2a1e  9a46080010           CALLF 0x1000:0846
1000:2a23  8e460a               MOV ES,word ptr [BP + 0xa]
1000:2a26  8bde                 MOV BX,SI
1000:2a28  46                   INC SI
1000:2a29  268a1f               MOV BL,byte ptr ES:[BX]
1000:2a2c  325efc               XOR BL,byte ptr [BP + -0x4]
1000:2a2f  2aff                 SUB BH,BH
1000:2a31  c1e302               SHL BX,0x2
1000:2a34  031e2e04             ADD BX,word ptr [0x42e]
1000:2a38  8e063004             MOV ES,word ptr [0x430]
1000:2a3c  263307               XOR AX,word ptr ES:[BX]
1000:2a3f  26335702             XOR DX,word ptr ES:[BX + 0x2]
1000:2a43  8946fc               MOV word ptr [BP + -0x4],AX
1000:2a46  8956fe               MOV word ptr [BP + -0x2],DX
1000:2a49  8bc7                 MOV AX,DI
1000:2a4b  4f                   DEC DI
1000:2a4c  0bc0                 OR AX,AX
1000:2a4e  75c6                 JNZ 0x1000:2a16
1000:2a50  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:2a53  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:2a56  a31800               MOV [0x18],AX
1000:2a59  89161a00             MOV word ptr [0x1a],DX
1000:2a5d  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:2a60  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:2a63  f7d0                 NOT AX
1000:2a65  f7d2                 NOT DX
1000:2a67  1f                   POP DS
1000:2a68  5e                   POP SI
1000:2a69  5f                   POP DI
1000:2a6a  c9                   LEAVE
1000:2a6b  ca0600               RETF 0x6
; undefined 16 bytes at 1008:0000
1008:0010  undefined2 37D0h
1008:0012  undefined2 0000h
1008:0014  undefined2 28EEh
1008:0016  undefined2 1000h
; undefined 4 bytes at 1008:0018
1008:001c  undefined2 0010h
; undefined 294 bytes at 1008:001e
1008:0144  undefined2 007Fh
; undefined 18 bytes at 1008:0146
1008:0158  undefined2 0009h
1008:015a  undefined2 0006h
1008:015c  undefined2 0000h
1008:015e  undefined2 0000h
1008:0160  undefined2 0000h
1008:0162  undefined2 0000h
1008:0164  undefined2 0000h
1008:0166  undefined2 0000h
; undefined 8 bytes at 1008:0168
1008:0170  ds "_C_FILE_INFO="
1008:017e  undefined2 0000h
1008:0180  undefined2 0000h
; undefined 10 bytes at 1008:0182
1008:018c  undefined2 0000h
; undefined 4 bytes at 1008:018e
1008:0192  undefined2 0000h
1008:0194  undefined2 0000h
1008:0196  undefined2 0000h
1008:0198  undefined2 0000h
; undefined 1 bytes at 1008:019a
1008:019b  undefined1 01h
1008:019c  undefined1 00h
; undefined 1 bytes at 1008:019d
1008:019e  undefined2 0014h
; undefined 44 bytes at 1008:01a0
1008:01cc  undefined2 0000h
1008:01ce  undefined2 0000h
1008:01d0  undefined2 0000h
1008:01d2  undefined2 0000h
1008:01d4  undefined2 0000h
1008:01d6  undefined4 000001DAh
; undefined 3 bytes at 1008:01da
1008:01dd  undefined1 00h
; undefined 2 bytes at 1008:01de
1008:01e0  undefined2 0000h
; undefined 20 bytes at 1008:01e2
1008:01f6  undefined2 1000h
1008:01f8  undefined2 0000h
1008:01fa  undefined2 0000h
1008:01fc  undefined4 00000000h
1008:0200  undefined4 00000000h
; undefined 2 bytes at 1008:0204
1008:0206  undefined2 0000h
; undefined 4 bytes at 1008:0208
1008:020c  undefined2 0000h
1008:020e  undefined2 0000h
; undefined 16 bytes at 1008:0210
1008:0220  undefined2 0000h
1008:0222  ds "R6000\r\n- stack overflow\r\n"
; undefined 2 bytes at 1008:023c
1008:023e  ds "R6003\r\n- integer divide by 0\r\n"
; undefined 2 bytes at 1008:025d
1008:025f  ds "R6009\r\n- not enough space for environment\r\n"
; undefined 2 bytes at 1008:028b
1008:028d  ds "R6018\r\n- unexpected heap error\r\n"
; undefined 2 bytes at 1008:02ae
1008:02b0  ds "R6020\r\n- unexpected QuickWin error\r\n"
; undefined 2 bytes at 1008:02d5
1008:02d7  ds "R6008\r\n- not enough space for arguments\r\n"
; undefined 2 bytes at 1008:0301
1008:0303  ds "R6021\r\n- no main procedure\r\n"
; undefined 7 bytes at 1008:0320
1008:0327  ds "run-time error "
; undefined 2 bytes at 1008:0337
1008:0339  ds "R6002\r\n- floating-point support not loaded\r\n"
; undefined 10 bytes at 1008:0366
1008:0370  undefined2 0000h
1008:0372  undefined2 0000h
1008:0374  undefined2 0000h
1008:0376  undefined2 0000h
1008:0378  undefined2 0000h
1008:037a  undefined2 0000h
1008:037c  undefined2 0000h
1008:037e  undefined4 00000000h
1008:0382  undefined2 0000h
1008:0384  undefined2 0000h
1008:0386  undefined2 0000h
1008:0388  undefined2 0000h
1008:038a  undefined2 0000h
; undefined 4 bytes at 1008:038c
1008:0390  undefined2 0000h
1008:0392  undefined2 0000h
1008:0394  undefined2 0000h
1008:0396  undefined2 0000h
1008:0398  undefined2 0000h
1008:039a  undefined2 0000h
1008:039c  undefined2 0000h
1008:039e  undefined2 0000h
1008:03a0  undefined2 0000h
1008:03a2  undefined2 0000h
1008:03a4  undefined2 0000h
1008:03a6  undefined2 0000h
1008:03a8  undefined2 0000h
1008:03aa  undefined2 0000h
1008:03ac  undefined2 0000h
1008:03ae  undefined2 0000h
1008:03b0  undefined2 0000h
1008:03b2  undefined1 00h
; undefined 1 bytes at 1008:03b3
1008:03b4  undefined2 0000h
1008:03b6  undefined2 0000h
; undefined 2 bytes at 1008:03b8
1008:03ba  undefined2 0000h
1008:03bc  undefined1 00h
1008:03bd  undefined1 00h
1008:03be  undefined2 0000h
1008:03c0  undefined1 00h
; undefined 3 bytes at 1008:03c1
1008:03c4  undefined2 0000h
1008:03c6  undefined2 0000h
1008:03c8  undefined2 0000h
1008:03ca  undefined2 0000h
1008:03cc  undefined2 0000h
1008:03ce  undefined2 0000h
; undefined 40 bytes at 1008:03d0
1008:03f8  undefined2 0000h
1008:03fa  undefined2 0000h
; undefined 8 bytes at 1008:03fc
1008:0404  undefined2 0000h
1008:0406  undefined2 0000h
1008:0408  undefined2 0000h
1008:040a  undefined2 0000h
1008:040c  undefined2 0000h
1008:040e  undefined2 0000h
1008:0410  undefined2 0000h
1008:0412  undefined2 0000h
1008:0414  undefined2 0000h
; undefined 4 bytes at 1008:0416
1008:041a  undefined2 0000h
1008:041c  undefined2 0000h
1008:041e  undefined2 0000h
1008:0420  undefined2 0000h
1008:0422  undefined2 0000h
1008:0424  undefined2 0000h
1008:0426  undefined2 0000h
1008:0428  undefined2 0000h
1008:042a  undefined2 0000h
1008:042c  undefined2 0000h
1008:042e  undefined2 0000h
; undefined 2 bytes at 1008:0430
1008:0432  undefined2 0000h
1008:0434  undefined2 0000h
1008:0436  undefined2 0000h
1008:0438  undefined2 0000h
1008:043a  undefined2 0000h
1008:043c  undefined2 0000h
1008:043e  undefined2 0000h
1008:0440  undefined2 0000h
1008:0442  undefined2 0000h
; undefined 1036 bytes at 1010:0000
