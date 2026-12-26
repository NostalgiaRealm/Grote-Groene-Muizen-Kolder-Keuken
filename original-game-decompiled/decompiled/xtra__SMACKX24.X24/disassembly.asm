; Ghidra listing for SMACKX24.X24 (x86:LE:16:Protected Mode). Labels and types are tool-generated unless they came from the binary.

; ==== FUNCTION switchD_1000:4e0c::caseD_1a entry=1000:0000 sig=undefined4 __stdcall16near caseD_1a(void)
1000:0000  ad                   LODSW SI
switchD_1000:4e0c::caseD_8c:
1000:0001  deef                 FSUBP ST7,ST0
switchD_1000:4e0c::caseD_c4:
1000:0003  be6401               MOV SI,0x164
switchD_1000:4e0c::caseD_70:
1000:0006  98                   CBW
switchD_1000:4e0c::caseD_e8:
1000:0007  018801e8             ADD word ptr [BX + SI + 0xe801],CX
1000:000b  55                   PUSH BP
switchD_1000:4e0c::caseD_79:
1000:000c  08b8004c             OR byte ptr [BX + SI + 0x4c00],BH
1000:0010  cd21                 INT 0x21
switchD_1000:4e0c::caseD_34:
1000:0012  ad                   LODSW SI
1000:0013  deef                 FSUBP ST7,ST0
1000:0015  be0000               MOV SI,0x0
switchD_1000:4e0c::caseD_86:
1000:0018  0000                 ADD byte ptr [BX + SI],AL
1000:001a  0000                 ADD byte ptr [BX + SI],AL
1000:001c  0000                 ADD byte ptr [BX + SI],AL
1000:001e  0000                 ADD byte ptr [BX + SI],AL

; ==== FUNCTION FUN_1000_0020 entry=1000:0020 sig=undefined4 __cdecl16near FUN_1000_0020(void)
1000:0020  53                   PUSH BX
1000:0021  51                   PUSH CX
1000:0022  56                   PUSH SI
1000:0023  57                   PUSH DI
1000:0024  55                   PUSH BP
1000:0025  89e5                 MOV BP,SP
1000:0027  83ec02               SUB SP,0x2
1000:002a  89c6                 MOV SI,AX
1000:002c  89d7                 MOV DI,DX
1000:002e  c746fe0f00           MOV word ptr [BP + -0x2],0xf
1000:0033  c6060f1300           MOV byte ptr [0x130f],0x0
1000:0038  bb0a00               MOV BX,0xa
1000:003b  89f0                 MOV AX,SI
1000:003d  89fa                 MOV DX,DI
1000:003f  31c9                 XOR CX,CX
1000:0041  ff4efe               DEC word ptr [BP + -0x2]
1000:0044  e81a52               CALL 0x1000:5261
1000:0047  89d8                 MOV AX,BX
1000:0049  89fa                 MOV DX,DI
1000:004b  31c9                 XOR CX,CX
1000:004d  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:0050  053000               ADD AX,0x30
1000:0053  88870013             MOV byte ptr [BX + 0x1300],AL
1000:0057  bb0a00               MOV BX,0xa
1000:005a  89f0                 MOV AX,SI
1000:005c  e80252               CALL 0x1000:5261
1000:005f  89c6                 MOV SI,AX
1000:0061  89d7                 MOV DI,DX
1000:0063  85d2                 TEST DX,DX
1000:0065  75d1                 JNZ 0x1000:0038
1000:0067  85c0                 TEST AX,AX
1000:0069  75cd                 JNZ 0x1000:0038
1000:006b  b80013               MOV AX,0x1300
1000:006e  8cda                 MOV DX,DS
1000:0070  0346fe               ADD AX,word ptr [BP + -0x2]
1000:0073  c9                   LEAVE
1000:0074  5f                   POP DI
1000:0075  5e                   POP SI
1000:0076  59                   POP CX
1000:0077  5b                   POP BX
1000:0078  c3                   RET

; ==== FUNCTION FUN_1000_0079 entry=1000:0079 sig=undefined2 __stdcall16near FUN_1000_0079(uint param_1)
1000:0079  fc                   CLD

; ==== FUNCTION FUN_1000_007a entry=1000:007a sig=undefined2 __stdcall16near FUN_1000_007a(uint param_1)
1000:007a  56                   PUSH SI
1000:007b  57                   PUSH DI
1000:007c  55                   PUSH BP
1000:007d  89e5                 MOV BP,SP
1000:007f  81ece600             SUB SP,0xe6
1000:0083  50                   PUSH AX
1000:0084  52                   PUSH DX
1000:0085  53                   PUSH BX
1000:0086  51                   PUSH CX
1000:0087  83ed7e               SUB BP,0x7e
1000:008a  9a60091010           CALLF 0x1010:0960
1000:008f  89465c               MOV word ptr [BP + 0x5c],AX
1000:0092  8cd0                 MOV AX,SS
1000:0094  8d7646               LEA SI,[BP + 0x46]
1000:0097  8ec0                 MOV AX,ES
1000:0099  b80004               MOV AX,0x400
1000:009c  cd31                 INT 0x31
1000:009e  268824               MOV byte ptr ES:[SI],AH
1000:00a1  26884401             MOV byte ptr ES:[SI + 0x1],AL
1000:00a5  26895c02             MOV word ptr ES:[SI + 0x2],BX
1000:00a9  26884c04             MOV byte ptr ES:[SI + 0x4],CL
1000:00ad  26887405             MOV byte ptr ES:[SI + 0x5],DH
1000:00b1  26885406             MOV byte ptr ES:[SI + 0x6],DL
1000:00b5  f6464801             TEST byte ptr [BP + 0x48],0x1
1000:00b9  7517                 JNZ 0x1000:00d2
1000:00bb  6a00                 PUSH 0x0
1000:00bd  1e                   PUSH DS
1000:00be  681000               PUSH 0x10
1000:00c1  1e                   PUSH DS
1000:00c2  685001               PUSH 0x150
1000:00c5  681020               PUSH 0x2010
1000:00c8  9a0c031010           CALLF 0x1010:030c
1000:00cd  31c0                 XOR AX,AX
1000:00cf  e90a07               JMP 0x1000:07dc
1000:00d2  ff7696               PUSH word ptr [BP + -0x6a]
1000:00d5  16                   PUSH SS
1000:00d6  8d5698               LEA DX,[BP + -0x68]
1000:00d9  52                   PUSH DX
1000:00da  688000               PUSH 0x80
1000:00dd  9a8c081010           CALLF 0x1010:088c
1000:00e2  8d5698               LEA DX,[BP + -0x68]
1000:00e5  8cd3                 MOV BX,SS
1000:00e7  30c0                 XOR AL,AL
1000:00e9  8ec3                 MOV BX,ES
1000:00eb  1e                   PUSH DS
1000:00ec  06                   PUSH ES
1000:00ed  1f                   POP DS
1000:00ee  b43d                 MOV AH,0x3d
1000:00f0  cd21                 INT 0x21
1000:00f2  19d2                 SBB DX,DX
1000:00f4  1f                   POP DS
1000:00f5  89c6                 MOV SI,AX
1000:00f7  83faff               CMP DX,-0x1
1000:00fa  751f                 JNZ 0x1000:011b
1000:00fc  3dffff               CMP AX,0xffff
1000:00ff  751a                 JNZ 0x1000:011b
switchD_1000:4e0c::caseD_89:
1000:0101  16                   PUSH SS
1000:0102  8d5698               LEA DX,[BP + -0x68]
1000:0105  52                   PUSH DX
1000:0106  1e                   PUSH DS
1000:0107  683a00               PUSH 0x3a
1000:010a  6a02                 PUSH 0x2
1000:010c  e89107               CALL 0x1000:08a0
1000:010f  83c40a               ADD SP,0xa
1000:0112  8d667e               LEA SP,[BP + 0x7e]
1000:0115  5d                   POP BP
1000:0116  5f                   POP DI
1000:0117  5e                   POP SI
1000:0118  c20200               RET 0x2
1000:011b  ba3800               MOV DX,0x38
1000:011e  894672               MOV word ptr [BP + 0x72],AX
1000:0121  89f3                 MOV BX,SI
1000:0123  31c9                 XOR CX,CX
1000:0125  30c0                 XOR AL,AL
1000:0127  b442                 MOV AH,0x42
1000:0129  cd21                 INT 0x21
1000:012b  d1d2                 RCL DX,0x1
1000:012d  d1ca                 ROR DX,0x1
1000:012f  b90400               MOV CX,0x4
1000:0132  8d5652               LEA DX,[BP + 0x52]
1000:0135  8cd0                 MOV AX,SS
1000:0137  89f3                 MOV BX,SI
1000:0139  8ec0                 MOV AX,ES
1000:013b  1e                   PUSH DS
1000:013c  8cc0                 MOV AX,ES
1000:013e  8ed8                 MOV AX,DS
1000:0140  b43f                 MOV AH,0x3f
1000:0142  cd21                 INT 0x21
1000:0144  19d2                 SBB DX,DX
1000:0146  1f                   POP DS
1000:0147  8b5652               MOV DX,word ptr [BP + 0x52]
1000:014a  8b4e54               MOV CX,word ptr [BP + 0x54]
1000:014d  89f3                 MOV BX,SI
1000:014f  30c0                 XOR AL,AL
1000:0151  b442                 MOV AH,0x42
1000:0153  cd21                 INT 0x21
1000:0155  d1d2                 RCL DX,0x1
1000:0157  d1ca                 ROR DX,0x1
1000:0159  b80010               MOV AX,0x1000
1000:015c  8ec0                 MOV AX,ES
1000:015e  26813e0200efbe       CMP word ptr ES:[0x2],0xbeef
1000:0165  7511                 JNZ 0x1000:0178
1000:0167  26813e0000adde       CMP word ptr ES:[0x0],0xdead
1000:016e  7508                 JNZ 0x1000:0178
switchD_1000:4e0c::caseD_e1:
1000:0170  c70635010000         MOV word ptr [0x135],0x0
1000:0176  eb06                 JMP 0x1000:017e
1000:0178  c70635010100         MOV word ptr [0x135],0x1
1000:017e  8cc8                 MOV AX,CS
switchD_1000:4e0c::caseD_9f:
1000:0180  30e4                 XOR AH,AH
1000:0182  2403                 AND AL,0x3
1000:0184  b91e00               MOV CX,0x1e
1000:0187  c1e005               SHL AX,0x5
1000:018a  8d5618               LEA DX,[BP + 0x18]
1000:018d  a30219               MOV [0x1902],AX
1000:0190  8cd0                 MOV AX,SS
1000:0192  8b5e72               MOV BX,word ptr [BP + 0x72]
1000:0195  8ec0                 MOV AX,ES
1000:0197  1e                   PUSH DS
1000:0198  8cc0                 MOV AX,ES
1000:019a  8ed8                 MOV AX,DS
1000:019c  b43f                 MOV AH,0x3f
1000:019e  cd21                 INT 0x21
1000:01a0  19d2                 SBB DX,DX
1000:01a2  1f                   POP DS
1000:01a3  8a4618               MOV AL,byte ptr [BP + 0x18]
1000:01a6  30e4                 XOR AH,AH
1000:01a8  3d4d00               CMP AX,0x4d
1000:01ab  7508                 JNZ 0x1000:01b5
1000:01ad  8a4619               MOV AL,byte ptr [BP + 0x19]
1000:01b0  3d5100               CMP AX,0x51
1000:01b3  7415                 JZ 0x1000:01ca
1000:01b5  1e                   PUSH DS
1000:01b6  684e00               PUSH 0x4e
1000:01b9  6a01                 PUSH 0x1
1000:01bb  e8e206               CALL 0x1000:08a0
1000:01be  83c406               ADD SP,0x6
1000:01c1  8d667e               LEA SP,[BP + 0x7e]
1000:01c4  5d                   POP BP
1000:01c5  5f                   POP DI
1000:01c6  5e                   POP SI
1000:01c7  c20200               RET 0x2
1000:01ca  8b4620               MOV AX,word ptr [BP + 0x20]
1000:01cd  31d2                 XOR DX,DX
1000:01cf  b104                 MOV CL,0x4
1000:01d1  d3e2                 SHL DX,CL
1000:01d3  d3c0                 ROL AX,CL
1000:01d5  31c2                 XOR DX,AX
1000:01d7  81e0f0ff             AND AX,0xfff0
1000:01db  31c2                 XOR DX,AX
1000:01dd  895664               MOV word ptr [BP + 0x64],DX
1000:01e0  8b5634               MOV DX,word ptr [BP + 0x34]
1000:01e3  4a                   DEC DX
1000:01e4  8b5e72               MOV BX,word ptr [BP + 0x72]
1000:01e7  c1e204               SHL DX,0x4
1000:01ea  050000               ADD AX,0x0
1000:01ed  115664               ADC word ptr [BP + 0x64],DX
1000:01f0  8b5652               MOV DX,word ptr [BP + 0x52]
1000:01f3  894660               MOV word ptr [BP + 0x60],AX
1000:01f6  01c2                 ADD DX,AX
1000:01f8  8b4e54               MOV CX,word ptr [BP + 0x54]
1000:01fb  134e64               ADC CX,word ptr [BP + 0x64]
1000:01fe  03562c               ADD DX,word ptr [BP + 0x2c]
1000:0201  134e2e               ADC CX,word ptr [BP + 0x2e]
1000:0204  30c0                 XOR AL,AL
1000:0206  b442                 MOV AH,0x42
1000:0208  cd21                 INT 0x21
1000:020a  d1d2                 RCL DX,0x1
1000:020c  d1ca                 ROR DX,0x1
1000:020e  b90800               MOV CX,0x8
1000:0211  8d563e               LEA DX,[BP + 0x3e]
1000:0214  8cd0                 MOV AX,SS
1000:0216  8b5e72               MOV BX,word ptr [BP + 0x72]
1000:0219  8ec0                 MOV AX,ES
1000:021b  1e                   PUSH DS
1000:021c  8cc0                 MOV AX,ES
1000:021e  8ed8                 MOV AX,DS
1000:0220  b43f                 MOV AH,0x3f
1000:0222  cd21                 INT 0x21
1000:0224  19d2                 SBB DX,DX
1000:0226  1f                   POP DS
1000:0227  8b461c               MOV AX,word ptr [BP + 0x1c]
1000:022a  31d2                 XOR DX,DX
1000:022c  b109                 MOV CL,0x9
1000:022e  d3e2                 SHL DX,CL
1000:0230  d3c0                 ROL AX,CL
1000:0232  31c2                 XOR DX,AX
1000:0234  81e000fe             AND AX,0xfe00
1000:0238  31c2                 XOR DX,AX
1000:023a  89465e               MOV word ptr [BP + 0x5e],AX
1000:023d  895662               MOV word ptr [BP + 0x62],DX
1000:0240  837e1a00             CMP word ptr [BP + 0x1a],0x0
1000:0244  7614                 JBE 0x1000:025a
1000:0246  8b561a               MOV DX,word ptr [BP + 0x1a]
1000:0249  31db                 XOR BX,BX
1000:024b  81c200fe             ADD DX,0xfe00
1000:024f  83d3ff               ADC BX,-0x1
1000:0252  01d0                 ADD AX,DX
1000:0254  89465e               MOV word ptr [BP + 0x5e],AX
1000:0257  115e62               ADC word ptr [BP + 0x62],BX
1000:025a  8b5642               MOV DX,word ptr [BP + 0x42]
1000:025d  8b5e26               MOV BX,word ptr [BP + 0x26]
1000:0260  83c20f               ADD DX,0xf
1000:0263  8b4644               MOV AX,word ptr [BP + 0x44]
1000:0266  150000               ADC AX,0x0
1000:0269  80e2f0               AND DL,0xf0
1000:026c  29d3                 SUB BX,DX
1000:026e  89da                 MOV DX,BX
1000:0270  8b5e28               MOV BX,word ptr [BP + 0x28]
1000:0273  19c3                 SBB BX,AX
1000:0275  89d8                 MOV AX,BX
1000:0277  81c2ff0f             ADD DX,0xfff
1000:027b  150000               ADC AX,0x0
1000:027e  a37a01               MOV [0x17a],AX
1000:0281  81e200f0             AND DX,0xf000
1000:0285  89167801             MOV word ptr [0x178],DX
1000:0289  85c0                 TEST AX,AX
1000:028b  7512                 JNZ 0x1000:029f
1000:028d  81fa0010             CMP DX,0x1000
1000:0291  730c                 JNC 0x1000:029f
1000:0293  c70678010010         MOV word ptr [0x178],0x1000
1000:0299  c7067a010000         MOV word ptr [0x17a],0x0
1000:029f  8b4622               MOV AX,word ptr [BP + 0x22]
1000:02a2  31d2                 XOR DX,DX
1000:02a4  b10c                 MOV CL,0xc
1000:02a6  d3e2                 SHL DX,CL
1000:02a8  d3c0                 ROL AX,CL
1000:02aa  31c2                 XOR DX,AX
1000:02ac  81e000f0             AND AX,0xf000
1000:02b0  31c2                 XOR DX,AX
1000:02b2  894678               MOV word ptr [BP + 0x78],AX
1000:02b5  89567c               MOV word ptr [BP + 0x7c],DX
1000:02b8  837e24ff             CMP word ptr [BP + 0x24],-0x1
1000:02bc  7507                 JNZ 0x1000:02c5
1000:02be  bf0010               MOV DI,0x1000
1000:02c1  31f6                 XOR SI,SI
1000:02c3  eb17                 JMP 0x1000:02dc
1000:02c5  8b7624               MOV SI,word ptr [BP + 0x24]
1000:02c8  31d2                 XOR DX,DX
1000:02ca  b10c                 MOV CL,0xc
1000:02cc  d3e2                 SHL DX,CL
1000:02ce  d3c6                 ROL SI,CL
1000:02d0  31f2                 XOR DX,SI
1000:02d2  81e600f0             AND SI,0xf000
1000:02d6  31f2                 XOR DX,SI
1000:02d8  89f7                 MOV DI,SI
1000:02da  89d6                 MOV SI,DX
1000:02dc  8b5678               MOV DX,word ptr [BP + 0x78]
1000:02df  03565e               ADD DX,word ptr [BP + 0x5e]
1000:02e2  8b467c               MOV AX,word ptr [BP + 0x7c]
1000:02e5  134662               ADC AX,word ptr [BP + 0x62]
1000:02e8  81c2ff0f             ADD DX,0xfff
1000:02ec  150100               ADC AX,0x1
1000:02ef  81e200f0             AND DX,0xf000
1000:02f3  895678               MOV word ptr [BP + 0x78],DX
1000:02f6  037e5e               ADD DI,word ptr [BP + 0x5e]
1000:02f9  8b5662               MOV DX,word ptr [BP + 0x62]
1000:02fc  11f2                 ADC DX,SI
1000:02fe  81c7ff0f             ADD DI,0xfff
1000:0302  83d201               ADC DX,0x1
1000:0305  89467c               MOV word ptr [BP + 0x7c],AX
1000:0308  89d6                 MOV SI,DX
1000:030a  81e700f0             AND DI,0xf000
1000:030e  39d0                 CMP AX,DX
1000:0310  7707                 JA 0x1000:0319
1000:0312  750a                 JNZ 0x1000:031e
1000:0314  3b7e78               CMP DI,word ptr [BP + 0x78]
1000:0317  7305                 JNC 0x1000:031e
1000:0319  8b7e78               MOV DI,word ptr [BP + 0x78]
1000:031c  89c6                 MOV SI,AX
1000:031e  c7466e0000           MOV word ptr [BP + 0x6e],0x0
1000:0323  897e66               MOV word ptr [BP + 0x66],DI
1000:0326  897668               MOV word ptr [BP + 0x68],SI
1000:0329  8d4636               LEA AX,[BP + 0x36]
1000:032c  89fb                 MOV BX,DI
1000:032e  89f1                 MOV CX,SI
1000:0330  8cd2                 MOV DX,SS
1000:0332  e8110d               CALL 0x1000:1046
1000:0335  3d0500               CMP AX,0x5
1000:0338  755e                 JNZ 0x1000:0398
1000:033a  3b767c               CMP SI,word ptr [BP + 0x7c]
1000:033d  754c                 JNZ 0x1000:038b
1000:033f  3b7e78               CMP DI,word ptr [BP + 0x78]
1000:0342  7547                 JNZ 0x1000:038b
1000:0344  837e6e00             CMP word ptr [BP + 0x6e],0x0
1000:0348  7424                 JZ 0x1000:036e
1000:034a  1e                   PUSH DS
1000:034b  8b4678               MOV AX,word ptr [BP + 0x78]
1000:034e  688600               PUSH 0x86
1000:0351  8b567c               MOV DX,word ptr [BP + 0x7c]
1000:0354  e8c9fc               CALL 0x1000:0020
1000:0357  52                   PUSH DX
1000:0358  50                   PUSH AX
1000:0359  1e                   PUSH DS
1000:035a  685a00               PUSH 0x5a
1000:035d  6a03                 PUSH 0x3
1000:035f  e83e05               CALL 0x1000:08a0
1000:0362  83c40e               ADD SP,0xe
1000:0365  8d667e               LEA SP,[BP + 0x7e]
1000:0368  5d                   POP BP
1000:0369  5f                   POP DI
1000:036a  5e                   POP SI
1000:036b  c20200               RET 0x2
1000:036e  6a00                 PUSH 0x0
1000:0370  6a00                 PUSH 0x0
1000:0372  8b7e66               MOV DI,word ptr [BP + 0x66]
1000:0375  9a6c081010           CALLF 0x1010:086c
1000:037a  52                   PUSH DX
1000:037b  8b7668               MOV SI,word ptr [BP + 0x68]
1000:037e  50                   PUSH AX
1000:037f  c7466e0100           MOV word ptr [BP + 0x6e],0x1
switchD_1000:4e0c::caseD_c3:
1000:0384  9a6c081010           CALLF 0x1010:086c
1000:0389  eb9e                 JMP 0x1000:0329
1000:038b  83fe01               CMP SI,0x1
1000:038e  730a                 JNC 0x1000:039a
1000:0390  8b7e78               MOV DI,word ptr [BP + 0x78]
1000:0393  8b767c               MOV SI,word ptr [BP + 0x7c]
1000:0396  eb91                 JMP 0x1000:0329
1000:0398  eb1e                 JMP 0x1000:03b8
1000:039a  83c700               ADD DI,0x0
1000:039d  83d6ff               ADC SI,-0x1
1000:03a0  3b767c               CMP SI,word ptr [BP + 0x7c]
1000:03a3  720a                 JC 0x1000:03af
1000:03a5  7582                 JNZ 0x1000:0329
1000:03a7  3b7e78               CMP DI,word ptr [BP + 0x78]
1000:03aa  7203                 JC 0x1000:03af
1000:03ac  e97aff               JMP 0x1000:0329
1000:03af  8b7e78               MOV DI,word ptr [BP + 0x78]
1000:03b2  8b767c               MOV SI,word ptr [BP + 0x7c]
1000:03b5  e971ff               JMP 0x1000:0329
1000:03b8  8b463a               MOV AX,word ptr [BP + 0x3a]
1000:03bb  a37401               MOV [0x174],AX
1000:03be  8b463c               MOV AX,word ptr [BP + 0x3c]
1000:03c1  a37601               MOV [0x176],AX
1000:03c4  8b4636               MOV AX,word ptr [BP + 0x36]
1000:03c7  050000               ADD AX,0x0
1000:03ca  a38401               MOV [0x184],AX
1000:03cd  8b4638               MOV AX,word ptr [BP + 0x38]
1000:03d0  150100               ADC AX,0x1
1000:03d3  a38601               MOV [0x186],AX
1000:03d6  31db                 XOR BX,BX
1000:03d8  31c9                 XOR CX,CX
1000:03da  a18401               MOV AX,[0x184]
1000:03dd  8b168601             MOV DX,word ptr [0x186]
1000:03e1  e8c20c               CALL 0x1000:10a6
1000:03e4  c70684010000         MOV word ptr [0x184],0x0
1000:03ea  c70686010000         MOV word ptr [0x186],0x0
1000:03f0  89c2                 MOV DX,AX
1000:03f2  85c0                 TEST AX,AX
1000:03f4  742f                 JZ 0x1000:0425
1000:03f6  8b367401             MOV SI,word ptr [0x174]
1000:03fa  8b3e7601             MOV DI,word ptr [0x176]
1000:03fe  87fe                 XCHG SI,DI
switchD_1000:4e0c::caseD_7e:
1000:0400  b80205               MOV AX,0x502
1000:0403  cd31                 INT 0x31
1000:0405  19c0                 SBB AX,AX
1000:0407  89d0                 MOV AX,DX
1000:0409  31d2                 XOR DX,DX
1000:040b  e812fc               CALL 0x1000:0020
1000:040e  52                   PUSH DX
1000:040f  50                   PUSH AX
1000:0410  1e                   PUSH DS
1000:0411  689200               PUSH 0x92
1000:0414  6a02                 PUSH 0x2
1000:0416  e88704               CALL 0x1000:08a0
1000:0419  83c40a               ADD SP,0xa
1000:041c  8d667e               LEA SP,[BP + 0x7e]
1000:041f  5d                   POP BP
1000:0420  5f                   POP DI
1000:0421  5e                   POP SI
1000:0422  c20200               RET 0x2
1000:0425  8b167801             MOV DX,word ptr [0x178]
1000:0429  a17a01               MOV AX,[0x17a]
1000:042c  89166001             MOV word ptr [0x160],DX
1000:0430  a36201               MOV [0x162],AX
1000:0433  a38a01               MOV [0x18a],AX
1000:0436  a16401               MOV AX,[0x164]
1000:0439  89168801             MOV word ptr [0x188],DX
1000:043d  a36a01               MOV [0x16a],AX
1000:0440  e82d0f               CALL 0x1000:1370
1000:0443  8b462c               MOV AX,word ptr [BP + 0x2c]
1000:0446  03068801             ADD AX,word ptr [0x188]
1000:044a  8b562e               MOV DX,word ptr [BP + 0x2e]
1000:044d  13168a01             ADC DX,word ptr [0x18a]
1000:0451  050800               ADD AX,0x8
1000:0454  83d200               ADC DX,0x0
1000:0457  a39801               MOV [0x198],AX
1000:045a  89169a01             MOV word ptr [0x19a],DX
1000:045e  e8270f               CALL 0x1000:1388
1000:0461  85c0                 TEST AX,AX
1000:0463  7415                 JZ 0x1000:047a
1000:0465  1e                   PUSH DS
1000:0466  681001               PUSH 0x110
1000:0469  6a01                 PUSH 0x1
1000:046b  e83204               CALL 0x1000:08a0
1000:046e  83c406               ADD SP,0x6
1000:0471  8d667e               LEA SP,[BP + 0x7e]
1000:0474  5d                   POP BP
1000:0475  5f                   POP DI
1000:0476  5e                   POP SI
1000:0477  c20200               RET 0x2
1000:047a  8b465e               MOV AX,word ptr [BP + 0x5e]
1000:047d  8b5652               MOV DX,word ptr [BP + 0x52]
1000:0480  8b5e72               MOV BX,word ptr [BP + 0x72]
1000:0483  2b4660               SUB AX,word ptr [BP + 0x60]
1000:0486  89467a               MOV word ptr [BP + 0x7a],AX
1000:0489  8b7e62               MOV DI,word ptr [BP + 0x62]
1000:048c  1b7e64               SBB DI,word ptr [BP + 0x64]
1000:048f  035660               ADD DX,word ptr [BP + 0x60]
1000:0492  8b4e54               MOV CX,word ptr [BP + 0x54]
1000:0495  134e64               ADC CX,word ptr [BP + 0x64]
1000:0498  30c0                 XOR AL,AL
1000:049a  8d764e               LEA SI,[BP + 0x4e]
1000:049d  b442                 MOV AH,0x42
1000:049f  cd21                 INT 0x21
1000:04a1  d1d2                 RCL DX,0x1
1000:04a3  d1ca                 ROR DX,0x1
1000:04a5  a18801               MOV AX,[0x188]
1000:04a8  8b168a01             MOV DX,word ptr [0x18a]
1000:04ac  31c9                 XOR CX,CX
1000:04ae  16                   PUSH SS
1000:04af  07                   POP ES
1000:04b0  e88b08               CALL 0x1000:0d3e
1000:04b3  85c0                 TEST AX,AX
1000:04b5  7420                 JZ 0x1000:04d7
1000:04b7  1e                   PUSH DS
1000:04b8  68ac00               PUSH 0xac
1000:04bb  31d2                 XOR DX,DX
1000:04bd  e860fb               CALL 0x1000:0020
1000:04c0  52                   PUSH DX
1000:04c1  50                   PUSH AX
1000:04c2  1e                   PUSH DS
1000:04c3  68a400               PUSH 0xa4
1000:04c6  6a03                 PUSH 0x3
1000:04c8  e8d503               CALL 0x1000:08a0
1000:04cb  83c40e               ADD SP,0xe
1000:04ce  8d667e               LEA SP,[BP + 0x7e]
1000:04d1  5d                   POP BP
1000:04d2  5f                   POP DI
1000:04d3  5e                   POP SI
1000:04d4  c20200               RET 0x2
1000:04d7  8b4650               MOV AX,word ptr [BP + 0x50]
1000:04da  894658               MOV word ptr [BP + 0x58],AX
1000:04dd  89466a               MOV word ptr [BP + 0x6a],AX
1000:04e0  a18801               MOV AX,[0x188]
1000:04e3  894674               MOV word ptr [BP + 0x74],AX
1000:04e6  a18a01               MOV AX,[0x18a]
1000:04e9  8b5e4e               MOV BX,word ptr [BP + 0x4e]
1000:04ec  894676               MOV word ptr [BP + 0x76],AX
1000:04ef  8b467a               MOV AX,word ptr [BP + 0x7a]
1000:04f2  895e56               MOV word ptr [BP + 0x56],BX
1000:04f5  09f8                 OR AX,DI
1000:04f7  7442                 JZ 0x1000:053b
1000:04f9  85ff                 TEST DI,DI
1000:04fb  7709                 JA 0x1000:0506
1000:04fd  750c                 JNZ 0x1000:050b
1000:04ff  817e7a0080           CMP word ptr [BP + 0x7a],0x8000
1000:0504  7205                 JC 0x1000:050b
1000:0506  be0080               MOV SI,0x8000
1000:0509  eb03                 JMP 0x1000:050e
1000:050b  8b767a               MOV SI,word ptr [BP + 0x7a]
1000:050e  c45656               LES DX,[BP + 0x56]
1000:0511  8b5e72               MOV BX,word ptr [BP + 0x72]
1000:0514  89f1                 MOV CX,SI
1000:0516  1e                   PUSH DS
1000:0517  8cc0                 MOV AX,ES
1000:0519  8ed8                 MOV AX,DS
1000:051b  b43f                 MOV AH,0x3f
1000:051d  cd21                 INT 0x21
1000:051f  19d2                 SBB DX,DX
1000:0521  1f                   POP DS
1000:0522  39f0                 CMP AX,SI
1000:0524  7417                 JZ 0x1000:053d
1000:0526  1e                   PUSH DS
1000:0527  68c400               PUSH 0xc4
1000:052a  6a01                 PUSH 0x1
1000:052c  e87103               CALL 0x1000:08a0
1000:052f  83c406               ADD SP,0x6
1000:0532  8d667e               LEA SP,[BP + 0x7e]
1000:0535  5d                   POP BP
1000:0536  5f                   POP DI
1000:0537  5e                   POP SI
1000:0538  c20200               RET 0x2
1000:053b  eb2d                 JMP 0x1000:056a
1000:053d  8b5e6a               MOV BX,word ptr [BP + 0x6a]
1000:0540  8b167001             MOV DX,word ptr [0x170]
1000:0544  31c0                 XOR AX,AX
1000:0546  29767a               SUB word ptr [BP + 0x7a],SI
1000:0549  19c7                 SBB DI,AX
1000:054b  017674               ADD word ptr [BP + 0x74],SI
1000:054e  114676               ADC word ptr [BP + 0x76],AX
1000:0551  035674               ADD DX,word ptr [BP + 0x74]
1000:0554  8b0e7201             MOV CX,word ptr [0x172]
1000:0558  134e76               ADC CX,word ptr [BP + 0x76]
1000:055b  b80700               MOV AX,0x7
1000:055e  cd31                 INT 0x31
1000:0560  85ff                 TEST DI,DI
1000:0562  7595                 JNZ 0x1000:04f9
1000:0564  837e7a00             CMP word ptr [BP + 0x7a],0x0
1000:0568  758f                 JNZ 0x1000:04f9
1000:056a  8b4674               MOV AX,word ptr [BP + 0x74]
1000:056d  8b5e6a               MOV BX,word ptr [BP + 0x6a]
1000:0570  8b167001             MOV DX,word ptr [0x170]
1000:0574  a39401               MOV [0x194],AX
1000:0577  8b4676               MOV AX,word ptr [BP + 0x76]
1000:057a  8b0e7201             MOV CX,word ptr [0x172]
1000:057e  a39601               MOV [0x196],AX
1000:0581  b80700               MOV AX,0x7
1000:0584  cd31                 INT 0x31
1000:0586  8b464e               MOV AX,word ptr [BP + 0x4e]
1000:0589  89466c               MOV word ptr [BP + 0x6c],AX
1000:058c  8b4650               MOV AX,word ptr [BP + 0x50]
1000:058f  31ff                 XOR DI,DI
1000:0591  894670               MOV word ptr [BP + 0x70],AX
1000:0594  8b461e               MOV AX,word ptr [BP + 0x1e]
1000:0597  8b5660               MOV DX,word ptr [BP + 0x60]
1000:059a  01c0                 ADD AX,AX
1000:059c  11ff                 ADC DI,DI
1000:059e  01c0                 ADD AX,AX
1000:05a0  11ff                 ADC DI,DI
1000:05a2  31c9                 XOR CX,CX
1000:05a4  2b5630               SUB DX,word ptr [BP + 0x30]
1000:05a7  8b5664               MOV DX,word ptr [BP + 0x64]
1000:05aa  19ca                 SBB DX,CX
1000:05ac  c1ea02               SHR DX,0x2
1000:05af  c1e202               SHL DX,0x2
1000:05b2  01c8                 ADD AX,CX
1000:05b4  11d7                 ADC DI,DX
1000:05b6  89465a               MOV word ptr [BP + 0x5a],AX
1000:05b9  09f8                 OR AX,DI
1000:05bb  742a                 JZ 0x1000:05e7
1000:05bd  8b5652               MOV DX,word ptr [BP + 0x52]
1000:05c0  8b5e72               MOV BX,word ptr [BP + 0x72]
1000:05c3  035630               ADD DX,word ptr [BP + 0x30]
1000:05c6  134e54               ADC CX,word ptr [BP + 0x54]
1000:05c9  30c0                 XOR AL,AL
1000:05cb  b442                 MOV AH,0x42
1000:05cd  cd21                 INT 0x21
1000:05cf  d1d2                 RCL DX,0x1
1000:05d1  d1ca                 ROR DX,0x1
1000:05d3  833e7a0100           CMP word ptr [0x17a],0x0
1000:05d8  7508                 JNZ 0x1000:05e2
1000:05da  813e78010080         CMP word ptr [0x178],0x8000
1000:05e0  7207                 JC 0x1000:05e9
1000:05e2  be0080               MOV SI,0x8000
1000:05e5  eb06                 JMP 0x1000:05ed
1000:05e7  eb63                 JMP 0x1000:064c
1000:05e9  8b367801             MOV SI,word ptr [0x178]
1000:05ed  85ff                 TEST DI,DI
1000:05ef  7506                 JNZ 0x1000:05f7
1000:05f1  837e5a00             CMP word ptr [BP + 0x5a],0x0
1000:05f5  7455                 JZ 0x1000:064c
1000:05f7  85ff                 TEST DI,DI
1000:05f9  7207                 JC 0x1000:0602
1000:05fb  7508                 JNZ 0x1000:0605
1000:05fd  3b765a               CMP SI,word ptr [BP + 0x5a]
switchD_1000:4e0c::caseD_6f:
1000:0600  7603                 JBE 0x1000:0605
1000:0602  8b765a               MOV SI,word ptr [BP + 0x5a]
1000:0605  8b566c               MOV DX,word ptr [BP + 0x6c]
1000:0608  8e4670               MOV ES,word ptr [BP + 0x70]
1000:060b  8b5e72               MOV BX,word ptr [BP + 0x72]
1000:060e  89f1                 MOV CX,SI
1000:0610  1e                   PUSH DS
1000:0611  8cc0                 MOV AX,ES
1000:0613  8ed8                 MOV AX,DS
1000:0615  b43f                 MOV AH,0x3f
1000:0617  cd21                 INT 0x21
1000:0619  19d2                 SBB DX,DX
1000:061b  1f                   POP DS
1000:061c  39f0                 CMP AX,SI
1000:061e  7415                 JZ 0x1000:0635
1000:0620  1e                   PUSH DS
1000:0621  68d000               PUSH 0xd0
1000:0624  6a01                 PUSH 0x1
1000:0626  e87702               CALL 0x1000:08a0
1000:0629  83c406               ADD SP,0x6
1000:062c  8d667e               LEA SP,[BP + 0x7e]
1000:062f  5d                   POP BP
1000:0630  5f                   POP DI
1000:0631  5e                   POP SI
1000:0632  c20200               RET 0x2
1000:0635  8b466c               MOV AX,word ptr [BP + 0x6c]
1000:0638  89f3                 MOV BX,SI
1000:063a  8b5670               MOV DX,word ptr [BP + 0x70]
1000:063d  c1eb02               SHR BX,0x2
1000:0640  e8a301               CALL 0x1000:07e6
1000:0643  31c0                 XOR AX,AX
1000:0645  29765a               SUB word ptr [BP + 0x5a],SI
1000:0648  19c7                 SBB DI,AX
1000:064a  eba1                 JMP 0x1000:05ed
1000:064c  8b5e72               MOV BX,word ptr [BP + 0x72]
1000:064f  b96c00               MOV CX,0x6c
1000:0652  b43e                 MOV AH,0x3e
1000:0654  cd21                 INT 0x21
1000:0656  19d2                 SBB DX,DX
1000:0658  8b7e50               MOV DI,word ptr [BP + 0x50]
1000:065b  8b764e               MOV SI,word ptr [BP + 0x4e]
1000:065e  31db                 XOR BX,BX
1000:0660  83c640               ADD SI,0x40
1000:0663  89fa                 MOV DX,DI
1000:0665  89f0                 MOV AX,SI
1000:0667  e8854c               CALL 0x1000:52ef
1000:066a  8ec7                 MOV DI,ES
1000:066c  26c7043f03           MOV word ptr ES:[SI],0x33f
1000:0671  26c74408ffff         MOV word ptr ES:[SI + 0x8],0xffff
1000:0677  8b563e               MOV DX,word ptr [BP + 0x3e]
1000:067a  8b4640               MOV AX,word ptr [BP + 0x40]
1000:067d  837e1e00             CMP word ptr [BP + 0x1e],0x0
1000:0681  7408                 JZ 0x1000:068b
1000:0683  03168801             ADD DX,word ptr [0x188]
1000:0687  13068a01             ADC AX,word ptr [0x18a]
1000:068b  8b5e6a               MOV BX,word ptr [BP + 0x6a]
1000:068e  03167001             ADD DX,word ptr [0x170]
1000:0692  8b0e7201             MOV CX,word ptr [0x172]
1000:0696  11c1                 ADC CX,AX
1000:0698  b80700               MOV AX,0x7
1000:069b  cd31                 INT 0x31
1000:069d  c45e56               LES BX,[BP + 0x56]
1000:06a0  26c7470c9809         MOV word ptr ES:[BX + 0xc],0x998
1000:06a6  26c7470ea809         MOV word ptr ES:[BX + 0xe],0x9a8
1000:06ac  26c74710ac09         MOV word ptr ES:[BX + 0x10],0x9ac
1000:06b2  26c74712d809         MOV word ptr ES:[BX + 0x12],0x9d8
1000:06b8  26c74714a409         MOV word ptr ES:[BX + 0x14],0x9a4
1000:06be  26c74716c809         MOV word ptr ES:[BX + 0x16],0x9c8
1000:06c4  26c74718d409         MOV word ptr ES:[BX + 0x18],0x9d4
1000:06ca  26c7471a6c01         MOV word ptr ES:[BX + 0x1a],0x16c
1000:06d0  26c7471c0000         MOV word ptr ES:[BX + 0x1c],0x0
1000:06d6  26c747207001         MOV word ptr ES:[BX + 0x20],0x170
1000:06dc  26c747220000         MOV word ptr ES:[BX + 0x22],0x0
1000:06e2  26c74726a001         MOV word ptr ES:[BX + 0x26],0x1a0
1000:06e8  26c747280000         MOV word ptr ES:[BX + 0x28],0x0
1000:06ee  26c7472c8c01         MOV word ptr ES:[BX + 0x2c],0x18c
1000:06f4  26c7472e0000         MOV word ptr ES:[BX + 0x2e],0x0
1000:06fa  26c747329001         MOV word ptr ES:[BX + 0x32],0x190
1000:0700  26c747340000         MOV word ptr ES:[BX + 0x34],0x0
1000:0706  8b4696               MOV AX,word ptr [BP + -0x6a]
1000:0709  26c74738161d         MOV word ptr ES:[BX + 0x38],0x1d16
1000:070f  268907               MOV word ptr ES:[BX],AX
1000:0712  268c5f1e             MOV word ptr ES:[BX + 0x1e],DS
1000:0716  268c5f24             MOV word ptr ES:[BX + 0x24],DS
1000:071a  268c5f2a             MOV word ptr ES:[BX + 0x2a],DS
1000:071e  268c5f30             MOV word ptr ES:[BX + 0x30],DS
1000:0722  268c5f36             MOV word ptr ES:[BX + 0x36],DS
1000:0726  268c4f3a             MOV word ptr ES:[BX + 0x3a],CS
1000:072a  8b4694               MOV AX,word ptr [BP + -0x6c]
1000:072d  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:0731  8b4692               MOV AX,word ptr [BP + -0x6e]
1000:0734  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:0738  8b4690               MOV AX,word ptr [BP + -0x70]
1000:073b  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:073f  8b868600             MOV AX,word ptr [BP + 0x86]
1000:0743  26894708             MOV word ptr ES:[BX + 0x8],AX
1000:0747  a12c01               MOV AX,[0x12c]
1000:074a  2689470a             MOV word ptr ES:[BX + 0xa],AX
1000:074e  31c0                 XOR AX,AX
1000:0750  833ecc0100           CMP word ptr [0x1cc],0x0
1000:0755  7625                 JBE 0x1000:077c
1000:0757  31f6                 XOR SI,SI
1000:0759  8b94aa01             MOV DX,word ptr [SI + 0x1aa]
1000:075d  83c604               ADD SI,0x4
1000:0760  26895740             MOV word ptr ES:[BX + 0x40],DX
1000:0764  83c306               ADD BX,0x6
1000:0767  8b94a401             MOV DX,word ptr [SI + 0x1a4]
1000:076b  26c747380000         MOV word ptr ES:[BX + 0x38],0x0
1000:0771  40                   INC AX
1000:0772  26895736             MOV word ptr ES:[BX + 0x36],DX
1000:0776  3b06cc01             CMP AX,word ptr [0x1cc]
1000:077a  72dd                 JC 0x1000:0759
1000:077c  8b466a               MOV AX,word ptr [BP + 0x6a]
1000:077f  e85007               CALL 0x1000:0ed2
1000:0782  f6465d04             TEST byte ptr [BP + 0x5d],0x4
1000:0786  7408                 JZ 0x1000:0790
1000:0788  c70600190100         MOV word ptr [0x1900],0x1
1000:078e  eb06                 JMP 0x1000:0796
1000:0790  c70600190000         MOV word ptr [0x1900],0x0
1000:0796  b800fa               MOV AX,0xfa00
1000:0799  cd2f                 INT 0x2f
1000:079b  3d6606               CMP AX,0x666
1000:079e  7533                 JNZ 0x1000:07d3
1000:07a0  c70604190100         MOV word ptr [0x1904],0x1
1000:07a6  833e001900           CMP word ptr [0x1900],0x0
1000:07ab  752c                 JNZ 0x1000:07d9
1000:07ad  b81efa               MOV AX,0xfa1e
1000:07b0  cd2f                 INT 0x2f
1000:07b2  8b1e6001             MOV BX,word ptr [0x160]
1000:07b6  8b0e6201             MOV CX,word ptr [0x162]
1000:07ba  8b169c01             MOV DX,word ptr [0x19c]
1000:07be  2b1e7801             SUB BX,word ptr [0x178]
1000:07c2  1b0e7a01             SBB CX,word ptr [0x17a]
1000:07c6  83c340               ADD BX,0x40
1000:07c9  83d100               ADC CX,0x0
1000:07cc  b820fa               MOV AX,0xfa20
1000:07cf  cd2f                 INT 0x2f
1000:07d1  eb06                 JMP 0x1000:07d9
1000:07d3  c70604190000         MOV word ptr [0x1904],0x0
1000:07d9  b80100               MOV AX,0x1
1000:07dc  8d667e               LEA SP,[BP + 0x7e]
1000:07df  5d                   POP BP
1000:07e0  5f                   POP DI
1000:07e1  5e                   POP SI
1000:07e2  c20200               RET 0x2

; ==== FUNCTION FUN_1000_07e5 entry=1000:07e5 sig=undefined __stdcall16near FUN_1000_07e5(void)
1000:07e5  fc                   CLD

; ==== FUNCTION FUN_1000_07e6 entry=1000:07e6 sig=undefined __cdecl16near FUN_1000_07e6(void)
1000:07e6  51                   PUSH CX
1000:07e7  56                   PUSH SI
1000:07e8  57                   PUSH DI
1000:07e9  55                   PUSH BP
1000:07ea  89e5                 MOV BP,SP
1000:07ec  83ec04               SUB SP,0x4
1000:07ef  53                   PUSH BX
1000:07f0  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:07f5  85db                 TEST BX,BX
1000:07f7  7664                 JBE 0x1000:085d
1000:07f9  89c7                 MOV DI,AX
1000:07fb  8956fe               MOV word ptr [BP + -0x2],DX
1000:07fe  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:0801  268b5502             MOV DX,word ptr ES:[DI + 0x2]
1000:0805  268b05               MOV AX,word ptr ES:[DI]
1000:0808  80e67f               AND DH,0x7f
1000:080b  03068801             ADD AX,word ptr [0x188]
1000:080f  13168a01             ADC DX,word ptr [0x18a]
1000:0813  26f6450380           TEST byte ptr ES:[DI + 0x3],0x80
1000:0818  7421                 JZ 0x1000:083b
1000:081a  8b1e8801             MOV BX,word ptr [0x188]
1000:081e  8b0e8a01             MOV CX,word ptr [0x18a]
1000:0822  8b366401             MOV SI,word ptr [0x164]
1000:0826  8ec6                 MOV SI,ES
1000:0828  66c1e210             SHL EDX,0x10
1000:082c  89c2                 MOV DX,AX
1000:082e  66c1e110             SHL ECX,0x10
1000:0832  89d9                 MOV CX,BX
1000:0834  676626010a           ADD dword ptr ES:[EDX],ECX
1000:0839  eb14                 JMP 0x1000:084f
1000:083b  8b1e8801             MOV BX,word ptr [0x188]
1000:083f  8b366401             MOV SI,word ptr [0x164]
1000:0843  8ec6                 MOV SI,ES
1000:0845  66c1e210             SHL EDX,0x10
1000:0849  89c2                 MOV DX,AX
1000:084b  6726011a             ADD word ptr ES:[EDX],BX
1000:084f  ff46fc               INC word ptr [BP + -0x4]
1000:0852  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:0855  83c704               ADD DI,0x4
1000:0858  3b46fa               CMP AX,word ptr [BP + -0x6]
1000:085b  72a1                 JC 0x1000:07fe
1000:085d  c9                   LEAVE
1000:085e  5f                   POP DI
1000:085f  5e                   POP SI
1000:0860  59                   POP CX
1000:0861  c3                   RET

; ==== FUNCTION FUN_1000_0862 entry=1000:0862 sig=undefined __cdecl16near FUN_1000_0862(void)
1000:0862  52                   PUSH DX
1000:0863  e8180c               CALL 0x1000:147e
1000:0866  e8470c               CALL 0x1000:14b0
1000:0869  0e                   PUSH CS
1000:086a  3ee88448             CALL 0x1000:50f2
1000:086e  e8cf0a               CALL 0x1000:1340
1000:0871  833e640100           CMP word ptr [0x164],0x0
1000:0876  740a                 JZ 0x1000:0882
1000:0878  a17401               MOV AX,[0x174]
1000:087b  8b167601             MOV DX,word ptr [0x176]
1000:087f  e8fc08               CALL 0x1000:117e
1000:0882  833e041900           CMP word ptr [0x1904],0x0
1000:0887  7415                 JZ 0x1000:089e
1000:0889  833e001900           CMP word ptr [0x1900],0x0
1000:088e  750e                 JNZ 0x1000:089e
1000:0890  8b169c01             MOV DX,word ptr [0x19c]
1000:0894  b821fa               MOV AX,0xfa21
1000:0897  cd2f                 INT 0x2f
1000:0899  b81ffa               MOV AX,0xfa1f
1000:089c  cd2f                 INT 0x2f
1000:089e  5a                   POP DX
1000:089f  c3                   RET

; ==== FUNCTION FUN_1000_08a0 entry=1000:08a0 sig=undefined2 __cdecl16near FUN_1000_08a0(void)
1000:08a0  55                   PUSH BP
1000:08a1  89e5                 MOV BP,SP
1000:08a3  803e210100           CMP byte ptr [0x121],0x0
1000:08a8  7508                 JNZ 0x1000:08b2
1000:08aa  c606210101           MOV byte ptr [0x121],0x1
1000:08af  e8b0ff               CALL 0x1000:0862
1000:08b2  31c0                 XOR AX,AX
1000:08b4  5d                   POP BP
1000:08b5  c3                   RET

; ==== FUNCTION entry entry=1000:08b6 sig=undefined __cdecl16far entry(void)
1000:08b6  8cd8                 MOV AX,DS
1000:08b8  90                   NOP
1000:08b9  45                   INC BP
1000:08ba  55                   PUSH BP
1000:08bb  8bec                 MOV BP,SP
1000:08bd  1e                   PUSH DS
1000:08be  8ed8                 MOV AX,DS
1000:08c0  57                   PUSH DI
1000:08c1  1e                   PUSH DS
1000:08c2  51                   PUSH CX
1000:08c3  06                   PUSH ES
1000:08c4  56                   PUSH SI
1000:08c5  e310                 JCXZ 0x1000:08d7
1000:08c7  33c0                 XOR AX,AX
1000:08c9  1e                   PUSH DS
1000:08ca  50                   PUSH AX
1000:08cb  51                   PUSH CX
1000:08cc  9a1c081010           CALLF 0x1010:081c
1000:08d1  0bc0                 OR AX,AX
1000:08d3  0f840500             JZ 0x1000:08dc
1000:08d7  e8f603               CALL 0x1000:0cd0
1000:08da  eb0b                 JMP 0x1000:08e7
1000:08dc  5e                   POP SI
1000:08dd  07                   POP ES
1000:08de  59                   POP CX
1000:08df  1f                   POP DS
1000:08e0  5f                   POP DI
1000:08e1  eb04                 JMP 0x1000:08e7

; ==== FUNCTION FUN_1000_08e3 entry=1000:08e3 sig=undefined __cdecl16far FUN_1000_08e3(void)
1000:08e3  b44c                 MOV AH,0x4c
1000:08e5  cd21                 INT 0x21
1000:08e7  8d66fe               LEA SP,[BP + -0x2]
1000:08ea  1f                   POP DS
1000:08eb  5d                   POP BP
1000:08ec  4d                   DEC BP
1000:08ed  cb                   RETF
1000:08ee  undefined2 1008h

; ==== FUNCTION WEP entry=1000:08f0 sig=undefined2 __stdcall16far WEP(void)
1000:08f0  45                   INC BP
1000:08f1  55                   PUSH BP
1000:08f2  8bec                 MOV BP,SP
1000:08f4  1e                   PUSH DS
1000:08f5  2e8e1eee08           MOV DS,word ptr CS:[0x8ee]
1000:08fa  803e340100           CMP byte ptr [0x134],0x0
1000:08ff  754f                 JNZ 0x1000:0950
1000:0901  fe063401             INC byte ptr [0x134]
1000:0905  66a19001             MOV EAX,[0x190]
1000:0909  660bc0               OR EAX,EAX
1000:090c  743a                 JZ 0x1000:0948
1000:090e  662bc0               SUB EAX,EAX
1000:0911  8b4606               MOV AX,word ptr [BP + 0x6]
1000:0914  89268001             MOV word ptr [0x180],SP
1000:0918  8c168201             MOV word ptr [0x182],SS
1000:091c  8b169c01             MOV DX,word ptr [0x19c]
1000:0920  8e066401             MOV ES,word ptr [0x164]
1000:0924  8e166601             MOV SS,word ptr [0x166]
1000:0928  668b266001           MOV ESP,dword ptr [0x160]
1000:092d  6652                 PUSH EDX
1000:092f  66ff369001           PUSH dword ptr [0x190]
1000:0934  66ff368001           PUSH dword ptr [0x180]
1000:0939  8e1e6401             MOV DS,word ptr [0x164]
1000:093d  6766ff5c2404         CALLF [ESP + 0x4]
1000:0943  670fb22424           LSS SP,[ESP]
1000:0948  6a00                 PUSH 0x0
1000:094a  e853ff               CALL 0x1000:08a0
1000:094d  83c402               ADD SP,0x2
1000:0950  b80100               MOV AX,0x1
1000:0953  1f                   POP DS
1000:0954  5d                   POP BP
1000:0955  4d                   DEC BP
1000:0956  ca0200               RETF 0x2

; ==== FUNCTION DLL1 entry=1000:0959 sig=undefined __stdcall16near DLL1(void)
1000:0959  e8fd01               CALL 0x1000:0b59
1000:095c  90                   NOP
DLL2:
1000:095d  e8f901               CALL 0x1000:0b59
1000:0960  90                   NOP
DLL3:
1000:0961  e8f501               CALL 0x1000:0b59
1000:0964  90                   NOP
DLL4:
1000:0965  e8f101               CALL 0x1000:0b59
1000:0968  90                   NOP
DLL5:
1000:0969  e8ed01               CALL 0x1000:0b59
1000:096c  90                   NOP
DLL6:
1000:096d  e8e901               CALL 0x1000:0b59
1000:0970  90                   NOP
DLL7:
1000:0971  e8e501               CALL 0x1000:0b59
1000:0974  90                   NOP
DLL8:
1000:0975  e8e101               CALL 0x1000:0b59
1000:0978  90                   NOP
DLL9:
1000:0979  e8dd01               CALL 0x1000:0b59
1000:097c  90                   NOP
DLL10:
1000:097d  e8d901               CALL 0x1000:0b59
1000:0980  90                   NOP
DLL11:
1000:0981  e8d501               CALL 0x1000:0b59
1000:0984  90                   NOP
DLL12:
1000:0985  e8d101               CALL 0x1000:0b59
1000:0988  90                   NOP
DLL13:
1000:0989  e8cd01               CALL 0x1000:0b59
1000:098c  90                   NOP
DLL14:
1000:098d  e8c901               CALL 0x1000:0b59
1000:0990  90                   NOP
DLL15:
1000:0991  e8c501               CALL 0x1000:0b59
1000:0994  90                   NOP
DLL16:
1000:0995  e8c101               CALL 0x1000:0b59
1000:0998  90                   NOP
DLL17:
1000:0999  e8bd01               CALL 0x1000:0b59
1000:099c  90                   NOP
DLL18:
1000:099d  e8b901               CALL 0x1000:0b59
1000:09a0  90                   NOP
DLL19:
1000:09a1  e8b501               CALL 0x1000:0b59
1000:09a4  90                   NOP
DLL20:
1000:09a5  e8b101               CALL 0x1000:0b59
1000:09a8  90                   NOP
DLL21:
1000:09a9  e8ad01               CALL 0x1000:0b59
1000:09ac  90                   NOP
DLL22:
1000:09ad  e8a901               CALL 0x1000:0b59
1000:09b0  90                   NOP
DLL23:
1000:09b1  e8a501               CALL 0x1000:0b59
1000:09b4  90                   NOP
DLL24:
1000:09b5  e8a101               CALL 0x1000:0b59
1000:09b8  90                   NOP
DLL25:
1000:09b9  e89d01               CALL 0x1000:0b59
1000:09bc  90                   NOP
DLL26:
1000:09bd  e89901               CALL 0x1000:0b59
1000:09c0  90                   NOP
DLL27:
1000:09c1  e89501               CALL 0x1000:0b59
1000:09c4  90                   NOP
DLL28:
1000:09c5  e89101               CALL 0x1000:0b59
1000:09c8  90                   NOP
DLL29:
1000:09c9  e88d01               CALL 0x1000:0b59
1000:09cc  90                   NOP
DLL30:
1000:09cd  e88901               CALL 0x1000:0b59
1000:09d0  90                   NOP
DLL31:
1000:09d1  e88501               CALL 0x1000:0b59
1000:09d4  90                   NOP
DLL32:
1000:09d5  e88101               CALL 0x1000:0b59
1000:09d8  90                   NOP
DLL33:
1000:09d9  e87d01               CALL 0x1000:0b59
1000:09dc  90                   NOP
DLL34:
1000:09dd  e87901               CALL 0x1000:0b59
1000:09e0  90                   NOP
DLL35:
1000:09e1  e87501               CALL 0x1000:0b59
1000:09e4  90                   NOP
DLL36:
1000:09e5  e87101               CALL 0x1000:0b59
1000:09e8  90                   NOP
DLL37:
1000:09e9  e86d01               CALL 0x1000:0b59
1000:09ec  90                   NOP
DLL38:
1000:09ed  e86901               CALL 0x1000:0b59
1000:09f0  90                   NOP
DLL39:
1000:09f1  e86501               CALL 0x1000:0b59
1000:09f4  90                   NOP
DLL40:
1000:09f5  e86101               CALL 0x1000:0b59
1000:09f8  90                   NOP
DLL41:
1000:09f9  e85d01               CALL 0x1000:0b59
1000:09fc  90                   NOP
DLL42:
1000:09fd  e85901               CALL 0x1000:0b59
switchD_1000:4e0c::caseD_77:
1000:0a00  90                   NOP
DLL43:
1000:0a01  e85501               CALL 0x1000:0b59
1000:0a04  90                   NOP
DLL44:
1000:0a05  e85101               CALL 0x1000:0b59
1000:0a08  90                   NOP
DLL45:
1000:0a09  e84d01               CALL 0x1000:0b59
1000:0a0c  90                   NOP
DLL46:
1000:0a0d  e84901               CALL 0x1000:0b59
1000:0a10  90                   NOP
DLL47:
1000:0a11  e84501               CALL 0x1000:0b59
1000:0a14  90                   NOP
DLL48:
1000:0a15  e84101               CALL 0x1000:0b59
1000:0a18  90                   NOP
DLL49:
1000:0a19  e83d01               CALL 0x1000:0b59
1000:0a1c  90                   NOP
DLL50:
1000:0a1d  e83901               CALL 0x1000:0b59
1000:0a20  90                   NOP
DLL51:
1000:0a21  e83501               CALL 0x1000:0b59
1000:0a24  90                   NOP
DLL52:
1000:0a25  e83101               CALL 0x1000:0b59
1000:0a28  90                   NOP
DLL53:
1000:0a29  e82d01               CALL 0x1000:0b59
1000:0a2c  90                   NOP
DLL54:
1000:0a2d  e82901               CALL 0x1000:0b59
1000:0a30  90                   NOP
DLL55:
1000:0a31  e82501               CALL 0x1000:0b59
1000:0a34  90                   NOP
DLL56:
1000:0a35  e82101               CALL 0x1000:0b59
1000:0a38  90                   NOP
DLL57:
1000:0a39  e81d01               CALL 0x1000:0b59
1000:0a3c  90                   NOP
DLL58:
1000:0a3d  e81901               CALL 0x1000:0b59
1000:0a40  90                   NOP
DLL59:
1000:0a41  e81501               CALL 0x1000:0b59
1000:0a44  90                   NOP
DLL60:
1000:0a45  e81101               CALL 0x1000:0b59
1000:0a48  90                   NOP
DLL61:
1000:0a49  e80d01               CALL 0x1000:0b59
1000:0a4c  90                   NOP
DLL62:
1000:0a4d  e80901               CALL 0x1000:0b59
1000:0a50  90                   NOP
DLL63:
1000:0a51  e80501               CALL 0x1000:0b59
1000:0a54  90                   NOP
DLL64:
1000:0a55  e80101               CALL 0x1000:0b59
1000:0a58  90                   NOP
DLL65:
1000:0a59  e8fd00               CALL 0x1000:0b59
1000:0a5c  90                   NOP
DLL66:
1000:0a5d  e8f900               CALL 0x1000:0b59
1000:0a60  90                   NOP
DLL67:
1000:0a61  e8f500               CALL 0x1000:0b59
1000:0a64  90                   NOP
DLL68:
1000:0a65  e8f100               CALL 0x1000:0b59
1000:0a68  90                   NOP
DLL69:
1000:0a69  e8ed00               CALL 0x1000:0b59
1000:0a6c  90                   NOP
DLL70:
1000:0a6d  e8e900               CALL 0x1000:0b59
1000:0a70  90                   NOP
DLL71:
1000:0a71  e8e500               CALL 0x1000:0b59
1000:0a74  90                   NOP
DLL72:
1000:0a75  e8e100               CALL 0x1000:0b59
1000:0a78  90                   NOP
DLL73:
1000:0a79  e8dd00               CALL 0x1000:0b59
1000:0a7c  90                   NOP
DLL74:
1000:0a7d  e8d900               CALL 0x1000:0b59
1000:0a80  90                   NOP
DLL75:
1000:0a81  e8d500               CALL 0x1000:0b59
1000:0a84  90                   NOP
DLL76:
1000:0a85  e8d100               CALL 0x1000:0b59
1000:0a88  90                   NOP
DLL77:
1000:0a89  e8cd00               CALL 0x1000:0b59
1000:0a8c  90                   NOP
DLL78:
1000:0a8d  e8c900               CALL 0x1000:0b59
1000:0a90  90                   NOP
DLL79:
1000:0a91  e8c500               CALL 0x1000:0b59
1000:0a94  90                   NOP
DLL80:
1000:0a95  e8c100               CALL 0x1000:0b59
1000:0a98  90                   NOP
DLL81:
1000:0a99  e8bd00               CALL 0x1000:0b59
1000:0a9c  90                   NOP
DLL82:
1000:0a9d  e8b900               CALL 0x1000:0b59
1000:0aa0  90                   NOP
DLL83:
1000:0aa1  e8b500               CALL 0x1000:0b59
1000:0aa4  90                   NOP
DLL84:
1000:0aa5  e8b100               CALL 0x1000:0b59
1000:0aa8  90                   NOP
DLL85:
1000:0aa9  e8ad00               CALL 0x1000:0b59
1000:0aac  90                   NOP
DLL86:
1000:0aad  e8a900               CALL 0x1000:0b59
1000:0ab0  90                   NOP
DLL87:
1000:0ab1  e8a500               CALL 0x1000:0b59
1000:0ab4  90                   NOP
DLL88:
1000:0ab5  e8a100               CALL 0x1000:0b59
1000:0ab8  90                   NOP
DLL89:
1000:0ab9  e89d00               CALL 0x1000:0b59
1000:0abc  90                   NOP
DLL90:
1000:0abd  e89900               CALL 0x1000:0b59
1000:0ac0  90                   NOP
DLL91:
1000:0ac1  e89500               CALL 0x1000:0b59
1000:0ac4  90                   NOP
DLL92:
1000:0ac5  e89100               CALL 0x1000:0b59
1000:0ac8  90                   NOP
DLL93:
1000:0ac9  e88d00               CALL 0x1000:0b59
1000:0acc  90                   NOP
DLL94:
1000:0acd  e88900               CALL 0x1000:0b59
1000:0ad0  90                   NOP
DLL95:
1000:0ad1  e88500               CALL 0x1000:0b59
1000:0ad4  90                   NOP
DLL96:
1000:0ad5  e88100               CALL 0x1000:0b59
1000:0ad8  90                   NOP
DLL97:
1000:0ad9  e87d00               CALL 0x1000:0b59
1000:0adc  90                   NOP
DLL98:
1000:0add  e87900               CALL 0x1000:0b59
1000:0ae0  90                   NOP
DLL99:
1000:0ae1  e87500               CALL 0x1000:0b59
1000:0ae4  90                   NOP
DLL100:
1000:0ae5  e87100               CALL 0x1000:0b59
1000:0ae8  90                   NOP
DLL101:
1000:0ae9  e86d00               CALL 0x1000:0b59
1000:0aec  90                   NOP
DLL102:
1000:0aed  e86900               CALL 0x1000:0b59
1000:0af0  90                   NOP
DLL103:
1000:0af1  e86500               CALL 0x1000:0b59
1000:0af4  90                   NOP
DLL104:
1000:0af5  e86100               CALL 0x1000:0b59
1000:0af8  90                   NOP
DLL105:
1000:0af9  e85d00               CALL 0x1000:0b59
1000:0afc  90                   NOP
DLL106:
1000:0afd  e85900               CALL 0x1000:0b59
1000:0b00  90                   NOP
DLL107:
1000:0b01  e85500               CALL 0x1000:0b59
1000:0b04  90                   NOP
DLL108:
1000:0b05  e85100               CALL 0x1000:0b59
1000:0b08  90                   NOP
DLL109:
1000:0b09  e84d00               CALL 0x1000:0b59
1000:0b0c  90                   NOP
DLL110:
1000:0b0d  e84900               CALL 0x1000:0b59
1000:0b10  90                   NOP
DLL111:
1000:0b11  e84500               CALL 0x1000:0b59
1000:0b14  90                   NOP
DLL112:
1000:0b15  e84100               CALL 0x1000:0b59
1000:0b18  90                   NOP
DLL113:
1000:0b19  e83d00               CALL 0x1000:0b59
1000:0b1c  90                   NOP
DLL114:
1000:0b1d  e83900               CALL 0x1000:0b59
1000:0b20  90                   NOP
DLL115:
1000:0b21  e83500               CALL 0x1000:0b59
1000:0b24  90                   NOP
DLL116:
1000:0b25  e83100               CALL 0x1000:0b59
1000:0b28  90                   NOP
DLL117:
1000:0b29  e82d00               CALL 0x1000:0b59
1000:0b2c  90                   NOP
DLL118:
1000:0b2d  e82900               CALL 0x1000:0b59
1000:0b30  90                   NOP
DLL119:
1000:0b31  e82500               CALL 0x1000:0b59
1000:0b34  90                   NOP
DLL120:
1000:0b35  e82100               CALL 0x1000:0b59
1000:0b38  90                   NOP
DLL121:
1000:0b39  e81d00               CALL 0x1000:0b59
1000:0b3c  90                   NOP
DLL122:
1000:0b3d  e81900               CALL 0x1000:0b59
1000:0b40  90                   NOP
DLL123:
1000:0b41  e81500               CALL 0x1000:0b59
1000:0b44  90                   NOP
DLL124:
1000:0b45  e81100               CALL 0x1000:0b59
1000:0b48  90                   NOP
DLL125:
1000:0b49  e80d00               CALL 0x1000:0b59
1000:0b4c  90                   NOP
DLL126:
1000:0b4d  e80900               CALL 0x1000:0b59
1000:0b50  90                   NOP
DLL127:
1000:0b51  e80500               CALL 0x1000:0b59
1000:0b54  90                   NOP

; ==== FUNCTION DLL128 entry=1000:0b55 sig=undefined __stdcall16near DLL128(undefined2 param_1, undefined4 param_2)
1000:0b55  e80100               CALL 0x1000:0b59
1000:0b58  90                   NOP

; ==== FUNCTION FUN_1000_0b59 entry=1000:0b59 sig=undefined __cdecl16far FUN_1000_0b59(void)
1000:0b59  662bd2               SUB EDX,EDX
1000:0b5c  5a                   POP DX
1000:0b5d  81ea5809             SUB DX,0x958
1000:0b61  45                   INC BP
1000:0b62  55                   PUSH BP
1000:0b63  8bec                 MOV BP,SP
1000:0b65  8d4e04               LEA CX,[BP + 0x4]
1000:0b68  e82800               CALL 0x1000:0b93
1000:0b6b  5d                   POP BP
1000:0b6c  4d                   DEC BP
1000:0b6d  665b                 POP EBX
1000:0b6f  03e1                 ADD SP,CX
1000:0b71  6653                 PUSH EBX
1000:0b73  cb                   RETF

; ==== FUNCTION WIN386LIBENTRY entry=1000:0b74 sig=undefined __cdecl16far WIN386LIBENTRY(void)
1000:0b74  45                   INC BP
1000:0b75  55                   PUSH BP
1000:0b76  8bec                 MOV BP,SP
1000:0b78  662bd2               SUB EDX,EDX
1000:0b7b  8b5606               MOV DX,word ptr [BP + 0x6]
1000:0b7e  c1e202               SHL DX,0x2
1000:0b81  8d4e06               LEA CX,[BP + 0x6]
1000:0b84  e80c00               CALL 0x1000:0b93
1000:0b87  5d                   POP BP
1000:0b88  4d                   DEC BP
1000:0b89  665b                 POP EBX
1000:0b8b  03e1                 ADD SP,CX
1000:0b8d  83c402               ADD SP,0x2
1000:0b90  6653                 PUSH EBX
1000:0b92  cb                   RETF

; ==== FUNCTION FUN_1000_0b93 entry=1000:0b93 sig=undefined __cdecl16near FUN_1000_0b93(void)
1000:0b93  56                   PUSH SI
1000:0b94  57                   PUSH DI
1000:0b95  1e                   PUSH DS
1000:0b96  06                   PUSH ES
1000:0b97  8cd0                 MOV AX,SS
1000:0b99  8ec0                 MOV AX,ES
1000:0b9b  2e8e1eee08           MOV DS,word ptr CS:[0x8ee]
1000:0ba0  8cd8                 MOV AX,DS
1000:0ba2  8ee8                 MOV AX,GS
1000:0ba4  66ff366001           PUSH dword ptr [0x160]
1000:0ba9  89268001             MOV word ptr [0x180],SP
1000:0bad  8c168201             MOV word ptr [0x182],SS
1000:0bb1  8e166601             MOV SS,word ptr [0x166]
1000:0bb5  668b266001           MOV ESP,dword ptr [0x160]
1000:0bba  a16401               MOV AX,[0x164]
1000:0bbd  8ed8                 MOV AX,DS
1000:0bbf  0fa8                 PUSH GS
1000:0bc1  8bf1                 MOV SI,CX
1000:0bc3  656603168c01         ADD EDX,dword ptr GS:[0x18c]
1000:0bc9  67668b1a             MOV EBX,dword ptr [EDX]
1000:0bcd  67668b03             MOV EAX,dword ptr [EBX]
1000:0bd1  6566a33701           MOV GS:[0x137],EAX
1000:0bd6  678b4b04             MOV CX,word ptr [EBX + 0x4]
1000:0bda  678b5306             MOV DX,word ptr [EBX + 0x6]
1000:0bde  67668d7b08           LEA EDI,[EBX + 0x8]
1000:0be3  03f2                 ADD SI,DX
1000:0be5  52                   PUSH DX
1000:0be6  67833f04             CMP word ptr [EDI],0x4
1000:0bea  0f850300             JNZ 0x1000:0bf1
1000:0bee  83ee02               SUB SI,0x2
1000:0bf1  83f900               CMP CX,0x0
1000:0bf4  0f842300             JZ 0x1000:0c1b
1000:0bf8  678b07               MOV AX,word ptr [EDI]
1000:0bfb  3d0200               CMP AX,0x2
1000:0bfe  0f850700             JNZ 0x1000:0c09
1000:0c02  26660fb704           MOVZX EAX,word ptr ES:[SI]
1000:0c07  eb04                 JMP 0x1000:0c0d
1000:0c09  26668b04             MOV EAX,dword ptr ES:[SI]
1000:0c0d  6650                 PUSH EAX
1000:0c0f  49                   DEC CX
1000:0c10  6683c702             ADD EDI,0x2
1000:0c14  678b07               MOV AX,word ptr [EDI]
1000:0c17  2bf0                 SUB SI,AX
1000:0c19  ebd6                 JMP 0x1000:0bf1
1000:0c1b  8cd8                 MOV AX,DS
1000:0c1d  8ec0                 MOV AX,ES
1000:0c1f  6665ff1e3701         CALLF [0x137]
1000:0c25  59                   POP CX
1000:0c26  1f                   POP DS
1000:0c27  8e168201             MOV SS,word ptr [0x182]
1000:0c2b  660fb7268001         MOVZX ESP,word ptr [0x180]
1000:0c31  668f066001           POP dword ptr [0x160]
1000:0c36  5f                   POP DI
1000:0c37  0f03d7               LSL DX,DI
1000:0c3a  7402                 JZ 0x1000:0c3e
1000:0c3c  2bff                 SUB DI,DI
1000:0c3e  8ec7                 MOV DI,ES
1000:0c40  5f                   POP DI
1000:0c41  0f03d7               LSL DX,DI
1000:0c44  7402                 JZ 0x1000:0c48
1000:0c46  2bff                 SUB DI,DI
1000:0c48  8edf                 MOV DI,DS
1000:0c4a  5f                   POP DI
1000:0c4b  5e                   POP SI
1000:0c4c  668bd0               MOV EDX,EAX
1000:0c4f  66c1ea10             SHR EDX,0x10
1000:0c53  c3                   RET

; ==== FUNCTION FUN_1000_0c54 entry=1000:0c54 sig=undefined2 __cdecl16near FUN_1000_0c54(void)
1000:0c54  55                   PUSH BP
1000:0c55  8bec                 MOV BP,SP
1000:0c57  56                   PUSH SI
1000:0c58  57                   PUSH DI
1000:0c59  a19c01               MOV AX,[0x19c]
1000:0c5c  a33b01               MOV [0x13b],AX
1000:0c5f  89268001             MOV word ptr [0x180],SP
1000:0c63  8c168201             MOV word ptr [0x182],SS
1000:0c67  668b166001           MOV EDX,dword ptr [0x160]
1000:0c6c  668bca               MOV ECX,EDX
1000:0c6f  662b0e7801           SUB ECX,dword ptr [0x178]
1000:0c74  6681c100010000       ADD ECX,0x100
1000:0c7b  1e                   PUSH DS
1000:0c7c  0fa9                 POP GS
1000:0c7e  8e166601             MOV SS,word ptr [0x166]
1000:0c82  668be2               MOV ESP,EDX
1000:0c85  66ff368001           PUSH dword ptr [0x180]
1000:0c8a  668b3e9401           MOV EDI,dword ptr [0x194]
1000:0c8f  a16401               MOV AX,[0x164]
1000:0c92  8ed8                 MOV AX,DS
1000:0c94  8ec0                 MOV AX,ES
1000:0c96  8ee0                 MOV AX,FS
1000:0c98  b301                 MOV BL,0x1
1000:0c9a  65833e350101         CMP word ptr GS:[0x135],0x1
1000:0ca0  7506                 JNZ 0x1000:0ca8
1000:0ca2  65a19c01             MOV AX,GS:[0x19c]
1000:0ca6  cd01                 INT 0x1
1000:0ca8  6665ff1e9801         CALLF [0x198]
1000:0cae  670fb22424           LSS SP,[ESP]
1000:0cb3  66a37c01             MOV [0x17c],EAX
1000:0cb7  33c0                 XOR AX,AX
1000:0cb9  8ec0                 MOV AX,ES
1000:0cbb  8ee0                 MOV AX,FS
1000:0cbd  8ee8                 MOV AX,GS
1000:0cbf  5f                   POP DI
1000:0cc0  5e                   POP SI
1000:0cc1  5d                   POP BP
1000:0cc2  c3                   RET
; undefined 13 bytes at 1000:0cc3

; ==== FUNCTION FUN_1000_0cd0 entry=1000:0cd0 sig=undefined2 __stdcall16near FUN_1000_0cd0(void)
1000:0cd0  55                   PUSH BP
1000:0cd1  89e5                 MOV BP,SP
1000:0cd3  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:0cd6  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:0cd9  8b460c               MOV AX,word ptr [BP + 0xc]
1000:0cdc  6a00                 PUSH 0x0
1000:0cde  31d2                 XOR DX,DX
1000:0ce0  e897f3               CALL 0x1000:007a
1000:0ce3  85c0                 TEST AX,AX
1000:0ce5  7406                 JZ 0x1000:0ced
1000:0ce7  e86aff               CALL 0x1000:0c54
1000:0cea  a17c01               MOV AX,[0x17c]
1000:0ced  5d                   POP BP
1000:0cee  c20a00               RET 0xa
; undefined 15 bytes at 1000:0cf1

; ==== FUNCTION FUN_1000_0d00 entry=1000:0d00 sig=undefined __cdecl16near FUN_1000_0d00(void)
1000:0d00  53                   PUSH BX
1000:0d01  56                   PUSH SI
1000:0d02  89c6                 MOV SI,AX
1000:0d04  c1ee03               SHR SI,0x3
1000:0d07  89c3                 MOV BX,AX
1000:0d09  83e607               AND SI,0x7
1000:0d0c  c1eb06               SHR BX,0x6
1000:0d0f  8a843e01             MOV AL,byte ptr [SI + 0x13e]
1000:0d13  ff06cc18             INC word ptr [0x18cc]
1000:0d17  08871013             OR byte ptr [BX + 0x1310],AL
1000:0d1b  5e                   POP SI
1000:0d1c  5b                   POP BX
1000:0d1d  c3                   RET

; ==== FUNCTION FUN_1000_0d1e entry=1000:0d1e sig=undefined __cdecl16near FUN_1000_0d1e(void)
1000:0d1e  53                   PUSH BX
1000:0d1f  56                   PUSH SI
1000:0d20  89c6                 MOV SI,AX
1000:0d22  c1ee03               SHR SI,0x3
1000:0d25  83e607               AND SI,0x7
1000:0d28  89c3                 MOV BX,AX
1000:0d2a  8a843e01             MOV AL,byte ptr [SI + 0x13e]
1000:0d2e  c1eb06               SHR BX,0x6
1000:0d31  f6d0                 NOT AL
1000:0d33  ff0ecc18             DEC word ptr [0x18cc]
1000:0d37  20871013             AND byte ptr [BX + 0x1310],AL
1000:0d3b  5e                   POP SI
1000:0d3c  5b                   POP BX
1000:0d3d  c3                   RET

; ==== FUNCTION FUN_1000_0d3e entry=1000:0d3e sig=undefined2 __cdecl16near FUN_1000_0d3e(void)
1000:0d3e  53                   PUSH BX
1000:0d3f  57                   PUSH DI
1000:0d40  55                   PUSH BP
1000:0d41  89e5                 MOV BP,SP
1000:0d43  83ec04               SUB SP,0x4
1000:0d46  50                   PUSH AX
1000:0d47  52                   PUSH DX
1000:0d48  56                   PUSH SI
1000:0d49  06                   PUSH ES
1000:0d4a  51                   PUSH CX
1000:0d4b  89d0                 MOV AX,DX
1000:0d4d  0b46fa               OR AX,word ptr [BP + -0x6]
1000:0d50  750c                 JNZ 0x1000:0d5e
1000:0d52  89f3                 MOV BX,SI
1000:0d54  268907               MOV word ptr ES:[BX],AX
1000:0d57  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:0d5b  e96f01               JMP 0x1000:0ecd
1000:0d5e  83f901               CMP CX,0x1
1000:0d61  7544                 JNZ 0x1000:0da7
1000:0d63  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:0d66  3b16c618             CMP DX,word ptr [0x18c6]
1000:0d6a  7208                 JC 0x1000:0d74
1000:0d6c  753b                 JNZ 0x1000:0da9
1000:0d6e  3b06c418             CMP AX,word ptr [0x18c4]
1000:0d72  7335                 JNC 0x1000:0da9
1000:0d74  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:0d77  3b16c218             CMP DX,word ptr [0x18c2]
1000:0d7b  7708                 JA 0x1000:0d85
1000:0d7d  752a                 JNZ 0x1000:0da9
1000:0d7f  3b06c018             CMP AX,word ptr [0x18c0]
1000:0d83  7224                 JC 0x1000:0da9
1000:0d85  31db                 XOR BX,BX
1000:0d87  a1c818               MOV AX,[0x18c8]
1000:0d8a  035efa               ADD BX,word ptr [BP + -0x6]
1000:0d8d  11d0                 ADC AX,DX
1000:0d8f  8b16c018             MOV DX,word ptr [0x18c0]
1000:0d93  8b0ec218             MOV CX,word ptr [0x18c2]
1000:0d97  29d3                 SUB BX,DX
1000:0d99  26891c               MOV word ptr ES:[SI],BX
1000:0d9c  89f3                 MOV BX,SI
1000:0d9e  19c8                 SBB AX,CX
1000:0da0  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:0da4  e92401               JMP 0x1000:0ecb
1000:0da7  eb5f                 JMP 0x1000:0e08
1000:0da9  833ece1830           CMP word ptr [0x18ce],0x30
1000:0dae  7358                 JNC 0x1000:0e08
1000:0db0  be1017               MOV SI,0x1710
1000:0db3  31ff                 XOR DI,DI
1000:0db5  807c0800             CMP byte ptr [SI + 0x8],0x0
1000:0db9  7544                 JNZ 0x1000:0dff
1000:0dbb  8b167001             MOV DX,word ptr [0x170]
1000:0dbf  0356fa               ADD DX,word ptr [BP + -0x6]
1000:0dc2  8b0e7201             MOV CX,word ptr [0x172]
1000:0dc6  134ef8               ADC CX,word ptr [BP + -0x8]
1000:0dc9  3b4c06               CMP CX,word ptr [SI + 0x6]
1000:0dcc  7505                 JNZ 0x1000:0dd3
1000:0dce  3b5404               CMP DX,word ptr [SI + 0x4]
1000:0dd1  740d                 JZ 0x1000:0de0
1000:0dd3  895404               MOV word ptr [SI + 0x4],DX
1000:0dd6  8b1c                 MOV BX,word ptr [SI]
1000:0dd8  894c06               MOV word ptr [SI + 0x6],CX
1000:0ddb  b80700               MOV AX,0x7
1000:0dde  cd31                 INT 0x31
1000:0de0  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:0de3  8b04                 MOV AX,word ptr [SI]
1000:0de5  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:0de8  26c7070000           MOV word ptr ES:[BX],0x0
1000:0ded  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:0df1  ff06ce18             INC word ptr [0x18ce]
1000:0df5  c6440801             MOV byte ptr [SI + 0x8],0x1
1000:0df9  31c0                 XOR AX,AX
1000:0dfb  c9                   LEAVE
1000:0dfc  5f                   POP DI
1000:0dfd  5b                   POP BX
1000:0dfe  c3                   RET
1000:0dff  47                   INC DI
switchD_1000:4e0c::caseD_58:
1000:0e00  83c609               ADD SI,0x9
1000:0e03  83ff30               CMP DI,0x30
1000:0e06  72ad                 JC 0x1000:0db5
1000:0e08  837ef200             CMP word ptr [BP + -0xe],0x0
1000:0e0c  7505                 JNZ 0x1000:0e13
1000:0e0e  c746f20100           MOV word ptr [BP + -0xe],0x1
1000:0e13  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:0e16  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:0e19  26c7070000           MOV word ptr ES:[BX],0x0
1000:0e1e  8b4ef2               MOV CX,word ptr [BP + -0xe]
1000:0e21  26c747020000         MOV word ptr ES:[BX + 0x2],0x0
1000:0e27  b80000               MOV AX,0x0
1000:0e2a  cd31                 INT 0x31
1000:0e2c  19d2                 SBB DX,DX
1000:0e2e  85d2                 TEST DX,DX
1000:0e30  7d07                 JGE 0x1000:0e39
1000:0e32  b89a02               MOV AX,0x29a
1000:0e35  c9                   LEAVE
1000:0e36  5f                   POP DI
1000:0e37  5b                   POP BX
1000:0e38  c3                   RET
1000:0e39  c47ef2               LES DI,[BP + -0xe]
1000:0e3c  c746fc0000           MOV word ptr [BP + -0x4],0x0
1000:0e41  89c6                 MOV SI,AX
1000:0e43  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:0e47  31c0                 XOR AX,AX
1000:0e49  26c7070000           MOV word ptr ES:[BX],0x0
switchD_1000:4e0c::caseD_7:
1000:0e4e  05ffff               ADD AX,0xffff
1000:0e51  8946fe               MOV word ptr [BP + -0x2],AX
1000:0e54  83d7ff               ADC DI,-0x1
1000:0e57  837ef200             CMP word ptr [BP + -0xe],0x0
1000:0e5b  766e                 JBE 0x1000:0ecb
1000:0e5d  83ff10               CMP DI,0x10
1000:0e60  7708                 JA 0x1000:0e6a
1000:0e62  7512                 JNZ 0x1000:0e76
1000:0e64  837efe00             CMP word ptr [BP + -0x2],0x0
1000:0e68  760c                 JBE 0x1000:0e76
1000:0e6a  8b0e0219             MOV CX,word ptr [0x1902]
1000:0e6e  89f3                 MOV BX,SI
1000:0e70  81c19380             ADD CX,0x8093
1000:0e74  eb0a                 JMP 0x1000:0e80
1000:0e76  8b0e0219             MOV CX,word ptr [0x1902]
1000:0e7a  89f3                 MOV BX,SI
1000:0e7c  81c19300             ADD CX,0x93
1000:0e80  b80900               MOV AX,0x9
1000:0e83  cd31                 INT 0x31
1000:0e85  8b167001             MOV DX,word ptr [0x170]
1000:0e89  89f3                 MOV BX,SI
1000:0e8b  0356fa               ADD DX,word ptr [BP + -0x6]
1000:0e8e  8b0e7201             MOV CX,word ptr [0x172]
1000:0e92  134ef8               ADC CX,word ptr [BP + -0x8]
1000:0e95  b80700               MOV AX,0x7
1000:0e98  cd31                 INT 0x31
1000:0e9a  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:0e9d  89f9                 MOV CX,DI
1000:0e9f  89f3                 MOV BX,SI
1000:0ea1  b80800               MOV AX,0x8
1000:0ea4  cd31                 INT 0x31
1000:0ea6  19c0                 SBB AX,AX
1000:0ea8  89f0                 MOV AX,SI
1000:0eaa  e853fe               CALL 0x1000:0d00
1000:0ead  0336d418             ADD SI,word ptr [0x18d4]
1000:0eb1  8346fa00             ADD word ptr [BP + -0x6],0x0
1000:0eb5  8356f801             ADC word ptr [BP + -0x8],0x1
1000:0eb9  8346fe00             ADD word ptr [BP + -0x2],0x0
1000:0ebd  83d7ff               ADC DI,-0x1
1000:0ec0  ff46fc               INC word ptr [BP + -0x4]
1000:0ec3  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:0ec6  3b46f2               CMP AX,word ptr [BP + -0xe]
1000:0ec9  7292                 JC 0x1000:0e5d
1000:0ecb  31c0                 XOR AX,AX
1000:0ecd  c9                   LEAVE
1000:0ece  5f                   POP DI
1000:0ecf  5b                   POP BX
1000:0ed0  c3                   RET

; ==== FUNCTION FUN_1000_0ed1 entry=1000:0ed1 sig=undefined __stdcall16near FUN_1000_0ed1(void)
1000:0ed1  fc                   CLD

; ==== FUNCTION FUN_1000_0ed2 entry=1000:0ed2 sig=undefined __cdecl16near FUN_1000_0ed2(void)
1000:0ed2  53                   PUSH BX
1000:0ed3  52                   PUSH DX
1000:0ed4  89c3                 MOV BX,AX
1000:0ed6  85c0                 TEST AX,AX
1000:0ed8  7442                 JZ 0x1000:0f1c
1000:0eda  3b06c818             CMP AX,word ptr [0x18c8]
1000:0ede  743c                 JZ 0x1000:0f1c
1000:0ee0  3b06d218             CMP AX,word ptr [0x18d2]
1000:0ee4  722c                 JC 0x1000:0f12
1000:0ee6  3b06d018             CMP AX,word ptr [0x18d0]
1000:0eea  7726                 JA 0x1000:0f12
1000:0eec  2b06d218             SUB AX,word ptr [0x18d2]
1000:0ef0  31d2                 XOR DX,DX
1000:0ef2  f736d418             DIV word ptr [0x18d4]
1000:0ef6  89c3                 MOV BX,AX
1000:0ef8  c1e303               SHL BX,0x3
1000:0efb  01c3                 ADD BX,AX
1000:0efd  81c31017             ADD BX,0x1710
switchD_1000:4e0c::caseD_9b:
1000:0f01  807f0800             CMP byte ptr [BX + 0x8],0x0
1000:0f05  7415                 JZ 0x1000:0f1c
1000:0f07  ff0ece18             DEC word ptr [0x18ce]
1000:0f0b  c6470800             MOV byte ptr [BX + 0x8],0x0
1000:0f0f  5a                   POP DX
1000:0f10  5b                   POP BX
1000:0f11  c3                   RET
1000:0f12  89d8                 MOV AX,BX
1000:0f14  e807fe               CALL 0x1000:0d1e
1000:0f17  b80100               MOV AX,0x1
1000:0f1a  cd31                 INT 0x31
1000:0f1c  5a                   POP DX
1000:0f1d  5b                   POP BX
1000:0f1e  c3                   RET

; ==== FUNCTION FUN_1000_0f1f entry=1000:0f1f sig=undefined __stdcall16near FUN_1000_0f1f(void)
1000:0f1f  fc                   CLD

; ==== FUNCTION FUN_1000_0f20 entry=1000:0f20 sig=undefined __stdcall16near FUN_1000_0f20(void)
1000:0f20  56                   PUSH SI
1000:0f21  55                   PUSH BP
1000:0f22  89e5                 MOV BP,SP
1000:0f24  89de                 MOV SI,BX
1000:0f26  89cb                 MOV BX,CX
1000:0f28  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:0f2b  83c1ff               ADD CX,-0x1
1000:0f2e  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:0f31  83d100               ADC CX,0x0
1000:0f34  8ec3                 MOV BX,ES
1000:0f36  41                   INC CX
1000:0f37  e804fe               CALL 0x1000:0d3e
1000:0f3a  5d                   POP BP
1000:0f3b  5e                   POP SI
switchD_1000:4e0c::caseD_b2:
1000:0f3c  c20400               RET 0x4

; ==== FUNCTION FUN_1000_0f3f entry=1000:0f3f sig=undefined __stdcall16near FUN_1000_0f3f(void)
1000:0f3f  fc                   CLD

; ==== FUNCTION FUN_1000_0f40 entry=1000:0f40 sig=undefined __cdecl16near FUN_1000_0f40(void)
1000:0f40  56                   PUSH SI
1000:0f41  89d6                 MOV SI,DX
1000:0f43  85d2                 TEST DX,DX
1000:0f45  7424                 JZ 0x1000:0f6b
1000:0f47  89ce                 MOV SI,CX
1000:0f49  83c3ff               ADD BX,-0x1
1000:0f4c  83d600               ADC SI,0x0
1000:0f4f  46                   INC SI
1000:0f50  31c9                 XOR CX,CX
1000:0f52  85f6                 TEST SI,SI
1000:0f54  7615                 JBE 0x1000:0f6b
1000:0f56  89d0                 MOV AX,DX
1000:0f58  89d3                 MOV BX,DX
1000:0f5a  e8c1fd               CALL 0x1000:0d1e
1000:0f5d  b80100               MOV AX,0x1
1000:0f60  cd31                 INT 0x31
1000:0f62  41                   INC CX
1000:0f63  0316d418             ADD DX,word ptr [0x18d4]
1000:0f67  39f1                 CMP CX,SI
1000:0f69  72eb                 JC 0x1000:0f56
1000:0f6b  5e                   POP SI
1000:0f6c  c3                   RET

; ==== FUNCTION FUN_1000_0f6d entry=1000:0f6d sig=undefined __stdcall16near FUN_1000_0f6d(void)
1000:0f6d  fc                   CLD

; ==== FUNCTION FUN_1000_0f6e entry=1000:0f6e sig=undefined __stdcall16far FUN_1000_0f6e(void)
1000:0f6e  56                   PUSH SI
1000:0f6f  55                   PUSH BP
1000:0f70  89e5                 MOV BP,SP
1000:0f72  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0f75  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0f78  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:0f7b  b90100               MOV CX,0x1
1000:0f7e  8b7608               MOV SI,word ptr [BP + 0x8]
1000:0f81  8ec0                 MOV AX,ES
1000:0f83  89d0                 MOV AX,DX
1000:0f85  89da                 MOV DX,BX
1000:0f87  e8b4fd               CALL 0x1000:0d3e
1000:0f8a  5d                   POP BP
1000:0f8b  5e                   POP SI
1000:0f8c  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_0f8f entry=1000:0f8f sig=undefined __stdcall16near FUN_1000_0f8f(void)
1000:0f8f  fc                   CLD

; ==== FUNCTION FUN_1000_0f90 entry=1000:0f90 sig=undefined __stdcall16far FUN_1000_0f90(void)
1000:0f90  55                   PUSH BP
1000:0f91  89e5                 MOV BP,SP
1000:0f93  8b4608               MOV AX,word ptr [BP + 0x8]
1000:0f96  e839ff               CALL 0x1000:0ed2
1000:0f99  5d                   POP BP
1000:0f9a  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_0f9d entry=1000:0f9d sig=undefined __stdcall16near FUN_1000_0f9d(void)
1000:0f9d  fc                   CLD

; ==== FUNCTION FUN_1000_0f9e entry=1000:0f9e sig=undefined __stdcall16far FUN_1000_0f9e(void)
1000:0f9e  55                   PUSH BP
1000:0f9f  89e5                 MOV BP,SP
1000:0fa1  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:0fa4  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:0fa7  8b460e               MOV AX,word ptr [BP + 0xe]
1000:0faa  8b5610               MOV DX,word ptr [BP + 0x10]
1000:0fad  ff7608               PUSH word ptr [BP + 0x8]
1000:0fb0  ff7606               PUSH word ptr [BP + 0x6]
1000:0fb3  e86aff               CALL 0x1000:0f20
1000:0fb6  5d                   POP BP
1000:0fb7  ca0c00               RETF 0xc

; ==== FUNCTION FUN_1000_0fba entry=1000:0fba sig=undefined __stdcall16far FUN_1000_0fba(void)
1000:0fba  55                   PUSH BP
1000:0fbb  89e5                 MOV BP,SP
1000:0fbd  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:0fc0  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:0fc3  8b460a               MOV AX,word ptr [BP + 0xa]
1000:0fc6  8b560c               MOV DX,word ptr [BP + 0xc]
1000:0fc9  e874ff               CALL 0x1000:0f40
1000:0fcc  5d                   POP BP
1000:0fcd  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_0fd0 entry=1000:0fd0 sig=undefined4 __stdcall16near FUN_1000_0fd0(int param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5)
1000:0fd0  52                   PUSH DX
1000:0fd1  56                   PUSH SI
1000:0fd2  57                   PUSH DI
1000:0fd3  55                   PUSH BP
1000:0fd4  89e5                 MOV BP,SP
1000:0fd6  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:0fd9  89c6                 MOV SI,AX
1000:0fdb  89da                 MOV DX,BX
1000:0fdd  89c3                 MOV BX,AX
1000:0fdf  b80700               MOV AX,0x7
1000:0fe2  cd31                 INT 0x31
1000:0fe4  83460aff             ADD word ptr [BP + 0xa],-0x1
1000:0fe8  83d7ff               ADC DI,-0x1
1000:0feb  83ff10               CMP DI,0x10
1000:0fee  7702                 JA 0x1000:0ff2
1000:0ff0  751e                 JNZ 0x1000:1010
1000:0ff2  837e0e01             CMP word ptr [BP + 0xe],0x1
1000:0ff6  750c                 JNZ 0x1000:1004
1000:0ff8  8b0e0219             MOV CX,word ptr [0x1902]
1000:0ffc  89f3                 MOV BX,SI
1000:0ffe  81c19bc0             ADD CX,0xc09b
1000:1002  eb28                 JMP 0x1000:102c
1000:1004  8b0e0219             MOV CX,word ptr [0x1902]
1000:1008  89f3                 MOV BX,SI
1000:100a  81c193c0             ADD CX,0xc093
switchD_1000:4e0c::caseD_59:
1000:100e  eb1c                 JMP 0x1000:102c
1000:1010  837e0e01             CMP word ptr [BP + 0xe],0x1
1000:1014  750c                 JNZ 0x1000:1022
1000:1016  8b0e0219             MOV CX,word ptr [0x1902]
1000:101a  89f3                 MOV BX,SI
1000:101c  81c19b40             ADD CX,0x409b
1000:1020  eb0a                 JMP 0x1000:102c
1000:1022  8b0e0219             MOV CX,word ptr [0x1902]
1000:1026  89f3                 MOV BX,SI
1000:1028  81c19340             ADD CX,0x4093
1000:102c  b80900               MOV AX,0x9
1000:102f  cd31                 INT 0x31
1000:1031  8b560a               MOV DX,word ptr [BP + 0xa]
1000:1034  89f9                 MOV CX,DI
1000:1036  89f3                 MOV BX,SI
1000:1038  b80800               MOV AX,0x8
1000:103b  cd31                 INT 0x31
1000:103d  19c0                 SBB AX,AX
1000:103f  5d                   POP BP
1000:1040  5f                   POP DI
1000:1041  5e                   POP SI
1000:1042  5a                   POP DX
1000:1043  c20600               RET 0x6

; ==== FUNCTION FUN_1000_1046 entry=1000:1046 sig=undefined2 __cdecl16near FUN_1000_1046(void)
1000:1046  56                   PUSH SI
1000:1047  57                   PUSH DI
1000:1048  55                   PUSH BP
1000:1049  89e5                 MOV BP,SP
1000:104b  83ec08               SUB SP,0x8
1000:104e  50                   PUSH AX
1000:104f  52                   PUSH DX
1000:1050  8d46f8               LEA AX,[BP + -0x8]
1000:1053  8cd2                 MOV DX,SS
1000:1055  06                   PUSH ES
1000:1056  50                   PUSH AX
1000:1057  52                   PUSH DX
1000:1058  87cb                 XCHG BX,CX
1000:105a  b80105               MOV AX,0x501
1000:105d  cd31                 INT 0x31
1000:105f  19c0                 SBB AX,AX
1000:1061  89da                 MOV DX,BX
1000:1063  07                   POP ES
1000:1064  5b                   POP BX
1000:1065  26890f               MOV word ptr ES:[BX],CX
1000:1068  26895702             MOV word ptr ES:[BX + 0x2],DX
1000:106c  26897f04             MOV word ptr ES:[BX + 0x4],DI
1000:1070  26897706             MOV word ptr ES:[BX + 0x6],SI
1000:1074  07                   POP ES
1000:1075  85c0                 TEST AX,AX
1000:1077  7405                 JZ 0x1000:107e
1000:1079  b80500               MOV AX,0x5
1000:107c  eb23                 JMP 0x1000:10a1
1000:107e  8e46f4               MOV ES,word ptr [BP + -0xc]
1000:1081  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:1084  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:1087  268907               MOV word ptr ES:[BX],AX
1000:108a  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:108d  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:1091  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:1094  26894704             MOV word ptr ES:[BX + 0x4],AX
1000:1098  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:109b  26894706             MOV word ptr ES:[BX + 0x6],AX
1000:109f  31c0                 XOR AX,AX
1000:10a1  c9                   LEAVE
1000:10a2  5f                   POP DI
1000:10a3  5e                   POP SI
1000:10a4  c3                   RET

; ==== FUNCTION FUN_1000_10a5 entry=1000:10a5 sig=undefined2 __stdcall16near FUN_1000_10a5(void)
1000:10a5  fc                   CLD

; ==== FUNCTION FUN_1000_10a6 entry=1000:10a6 sig=undefined2 __cdecl16near FUN_1000_10a6(void)
1000:10a6  56                   PUSH SI
1000:10a7  57                   PUSH DI
1000:10a8  55                   PUSH BP
1000:10a9  89e5                 MOV BP,SP
1000:10ab  83ec10               SUB SP,0x10
1000:10ae  89c7                 MOV DI,AX
1000:10b0  89d6                 MOV SI,DX
1000:10b2  895efa               MOV word ptr [BP + -0x6],BX
1000:10b5  894efc               MOV word ptr [BP + -0x4],CX
1000:10b8  b80300               MOV AX,0x3
1000:10bb  cd31                 INT 0x31
1000:10bd  b90100               MOV CX,0x1
1000:10c0  a3d418               MOV [0x18d4],AX
1000:10c3  b80000               MOV AX,0x0
1000:10c6  cd31                 INT 0x31
1000:10c8  19d2                 SBB DX,DX
1000:10ca  8946f8               MOV word ptr [BP + -0x8],AX
1000:10cd  85d2                 TEST DX,DX
1000:10cf  7d06                 JGE 0x1000:10d7
1000:10d1  b80400               MOV AX,0x4
1000:10d4  e9a200               JMP 0x1000:1179
1000:10d7  6a01                 PUSH 0x1
1000:10d9  ff76fc               PUSH word ptr [BP + -0x4]
1000:10dc  89f1                 MOV CX,SI
1000:10de  53                   PUSH BX
1000:10df  89fb                 MOV BX,DI
1000:10e1  a39c01               MOV [0x19c],AX
1000:10e4  e8e9fe               CALL 0x1000:0fd0
1000:10e7  b90200               MOV CX,0x2
1000:10ea  893e6c01             MOV word ptr [0x16c],DI
1000:10ee  89366e01             MOV word ptr [0x16e],SI
1000:10f2  b80000               MOV AX,0x0
1000:10f5  cd31                 INT 0x31
1000:10f7  19d2                 SBB DX,DX
1000:10f9  8946fe               MOV word ptr [BP + -0x2],AX
1000:10fc  85d2                 TEST DX,DX
1000:10fe  7d0f                 JGE 0x1000:110f
1000:1100  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:1103  b80100               MOV AX,0x1
1000:1106  cd31                 INT 0x31
1000:1108  b80400               MOV AX,0x4
1000:110b  c9                   LEAVE
1000:110c  5f                   POP DI
1000:110d  5e                   POP SI
1000:110e  c3                   RET
1000:110f  6a02                 PUSH 0x2
1000:1111  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:1114  89fb                 MOV BX,DI
1000:1116  ff76fc               PUSH word ptr [BP + -0x4]
1000:1119  89f1                 MOV CX,SI
1000:111b  ff76fa               PUSH word ptr [BP + -0x6]
1000:111e  a36401               MOV [0x164],AX
1000:1121  e8acfe               CALL 0x1000:0fd0
1000:1124  6a02                 PUSH 0x2
1000:1126  a1d418               MOV AX,[0x18d4]
1000:1129  89fb                 MOV BX,DI
1000:112b  89f1                 MOV CX,SI
1000:112d  ff76fc               PUSH word ptr [BP + -0x4]
1000:1130  8d7ef0               LEA DI,[BP + -0x10]
1000:1133  01c2                 ADD DX,AX
1000:1135  ff76fa               PUSH word ptr [BP + -0x6]
1000:1138  89d0                 MOV AX,DX
1000:113a  89166601             MOV word ptr [0x166],DX
1000:113e  e88ffe               CALL 0x1000:0fd0
1000:1141  c706d6180000         MOV word ptr [0x18d6],0x0
1000:1147  8cd0                 MOV AX,SS
1000:1149  8b1e6401             MOV BX,word ptr [0x164]
1000:114d  8ec0                 MOV AX,ES
1000:114f  b80b00               MOV AX,0xb
1000:1152  cd31                 INT 0x31
1000:1154  19c0                 SBB AX,AX
1000:1156  85c0                 TEST AX,AX
1000:1158  751d                 JNZ 0x1000:1177
1000:115a  8a46f6               MOV AL,byte ptr [BP + -0xa]
1000:115d  240f                 AND AL,0xf
1000:115f  3c0f                 CMP AL,0xf
1000:1161  750e                 JNZ 0x1000:1171
1000:1163  837ef0ff             CMP word ptr [BP + -0x10],-0x1
1000:1167  7508                 JNZ 0x1000:1171
1000:1169  c706d6180100         MOV word ptr [0x18d6],0x1
1000:116f  eb06                 JMP 0x1000:1177
1000:1171  c706d6180000         MOV word ptr [0x18d6],0x0
1000:1177  31c0                 XOR AX,AX
1000:1179  c9                   LEAVE
1000:117a  5f                   POP DI
1000:117b  5e                   POP SI
1000:117c  c3                   RET

; ==== FUNCTION FUN_1000_117d entry=1000:117d sig=int __stdcall16near FUN_1000_117d(void)
1000:117d  fc                   CLD

; ==== FUNCTION FUN_1000_117e entry=1000:117e sig=int __cdecl16near FUN_1000_117e(void)
1000:117e  53                   PUSH BX
1000:117f  56                   PUSH SI
1000:1180  57                   PUSH DI
1000:1181  89c6                 MOV SI,AX
1000:1183  8b1e6401             MOV BX,word ptr [0x164]
1000:1187  b80100               MOV AX,0x1
1000:118a  cd31                 INT 0x31
1000:118c  8b1e6601             MOV BX,word ptr [0x166]
1000:1190  b80100               MOV AX,0x1
1000:1193  cd31                 INT 0x31
1000:1195  8b1e9c01             MOV BX,word ptr [0x19c]
1000:1199  89d7                 MOV DI,DX
1000:119b  b80100               MOV AX,0x1
1000:119e  cd31                 INT 0x31
1000:11a0  87fe                 XCHG SI,DI
1000:11a2  b80205               MOV AX,0x502
1000:11a5  cd31                 INT 0x31
1000:11a7  19c0                 SBB AX,AX
1000:11a9  5f                   POP DI
1000:11aa  5e                   POP SI
1000:11ab  5b                   POP BX
1000:11ac  c3                   RET

; ==== FUNCTION FUN_1000_11ad entry=1000:11ad sig=undefined4 __stdcall16near FUN_1000_11ad(undefined2 param_1, int param_2, int param_3)
1000:11ad  fc                   CLD

; ==== FUNCTION FUN_1000_11ae entry=1000:11ae sig=undefined4 __stdcall16far FUN_1000_11ae(int param_1, int param_2)
1000:11ae  56                   PUSH SI
1000:11af  57                   PUSH DI
1000:11b0  55                   PUSH BP
1000:11b1  89e5                 MOV BP,SP
1000:11b3  83ec08               SUB SP,0x8
1000:11b6  8b760a               MOV SI,word ptr [BP + 0xa]
1000:11b9  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:11bc  8d46f8               LEA AX,[BP + -0x8]
1000:11bf  89f3                 MOV BX,SI
1000:11c1  89f9                 MOV CX,DI
1000:11c3  8cd2                 MOV DX,SS
1000:11c5  e87efe               CALL 0x1000:1046
1000:11c8  85c0                 TEST AX,AX
1000:11ca  740e                 JZ 0x1000:11da
1000:11cc  a17001               MOV AX,[0x170]
1000:11cf  8946f8               MOV word ptr [BP + -0x8],AX
1000:11d2  a17201               MOV AX,[0x172]
1000:11d5  8946fa               MOV word ptr [BP + -0x6],AX
1000:11d8  eb70                 JMP 0x1000:124a
1000:11da  50                   PUSH AX
1000:11db  6a0e                 PUSH 0xe
1000:11dd  9a20081010           CALLF 0x1010:0820
1000:11e2  89c3                 MOV BX,AX
1000:11e4  85c0                 TEST AX,AX
1000:11e6  751d                 JNZ 0x1000:1205
1000:11e8  8b76fc               MOV SI,word ptr [BP + -0x4]
1000:11eb  8b7efe               MOV DI,word ptr [BP + -0x2]
1000:11ee  87fe                 XCHG SI,DI
1000:11f0  b80205               MOV AX,0x502
1000:11f3  cd31                 INT 0x31
1000:11f5  19c0                 SBB AX,AX
1000:11f7  a17001               MOV AX,[0x170]
1000:11fa  8946f8               MOV word ptr [BP + -0x8],AX
1000:11fd  a17201               MOV AX,[0x172]
switchD_1000:4e0c::caseD_33:
1000:1200  8946fa               MOV word ptr [BP + -0x6],AX
1000:1203  eb45                 JMP 0x1000:124a
1000:1205  a1ca18               MOV AX,[0x18ca]
1000:1208  8907                 MOV word ptr [BX],AX
1000:120a  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:120d  894702               MOV word ptr [BX + 0x2],AX
1000:1210  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:1213  894704               MOV word ptr [BX + 0x4],AX
1000:1216  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:1219  894706               MOV word ptr [BX + 0x6],AX
1000:121c  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:121f  894708               MOV word ptr [BX + 0x8],AX
1000:1222  89770a               MOV word ptr [BX + 0xa],SI
1000:1225  897f0c               MOV word ptr [BX + 0xc],DI
1000:1228  891eca18             MOV word ptr [0x18ca],BX
1000:122c  833ed61800           CMP word ptr [0x18d6],0x0
1000:1231  7517                 JNZ 0x1000:124a
1000:1233  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:1236  3b067201             CMP AX,word ptr [0x172]
1000:123a  770e                 JA 0x1000:124a
1000:123c  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:123f  7403                 JZ 0x1000:1244
1000:1241  e978ff               JMP 0x1000:11bc
1000:1244  3b067001             CMP AX,word ptr [0x170]
1000:1248  72f7                 JC 0x1000:1241
1000:124a  833ed61800           CMP word ptr [0x18d6],0x0
1000:124f  7544                 JNZ 0x1000:1295
1000:1251  833eca1800           CMP word ptr [0x18ca],0x0
1000:1256  743d                 JZ 0x1000:1295
1000:1258  8b1eca18             MOV BX,word ptr [0x18ca]
1000:125c  8b1f                 MOV BX,word ptr [BX]
1000:125e  85db                 TEST BX,BX
1000:1260  7435                 JZ 0x1000:1297
1000:1262  8b4708               MOV AX,word ptr [BX + 0x8]
1000:1265  8b5706               MOV DX,word ptr [BX + 0x6]
1000:1268  3b067201             CMP AX,word ptr [0x172]
1000:126c  7729                 JA 0x1000:1297
1000:126e  7506                 JNZ 0x1000:1276
1000:1270  3b167001             CMP DX,word ptr [0x170]
1000:1274  7321                 JNC 0x1000:1297
1000:1276  8b7702               MOV SI,word ptr [BX + 0x2]
1000:1279  8b7f04               MOV DI,word ptr [BX + 0x4]
1000:127c  87fe                 XCHG SI,DI
1000:127e  b80205               MOV AX,0x502
1000:1281  cd31                 INT 0x31
1000:1283  19c0                 SBB AX,AX
1000:1285  8b36ca18             MOV SI,word ptr [0x18ca]
1000:1289  8b07                 MOV AX,word ptr [BX]
1000:128b  53                   PUSH BX
1000:128c  8904                 MOV word ptr [SI],AX
1000:128e  9a28081010           CALLF 0x1010:0828
1000:1293  ebc3                 JMP 0x1000:1258
1000:1295  eb32                 JMP 0x1000:12c9
1000:1297  8b1eca18             MOV BX,word ptr [0x18ca]
1000:129b  8b4708               MOV AX,word ptr [BX + 0x8]
1000:129e  8b5706               MOV DX,word ptr [BX + 0x6]
1000:12a1  3b067201             CMP AX,word ptr [0x172]
1000:12a5  7208                 JC 0x1000:12af
1000:12a7  7520                 JNZ 0x1000:12c9
1000:12a9  3b167001             CMP DX,word ptr [0x170]
1000:12ad  731a                 JNC 0x1000:12c9
1000:12af  8b7702               MOV SI,word ptr [BX + 0x2]
1000:12b2  8b7f04               MOV DI,word ptr [BX + 0x4]
1000:12b5  87fe                 XCHG SI,DI
1000:12b7  b80205               MOV AX,0x502
1000:12ba  cd31                 INT 0x31
1000:12bc  19c0                 SBB AX,AX
1000:12be  8b07                 MOV AX,word ptr [BX]
1000:12c0  53                   PUSH BX
1000:12c1  a3ca18               MOV [0x18ca],AX
1000:12c4  9a28081010           CALLF 0x1010:0828
1000:12c9  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:12cc  2b067001             SUB AX,word ptr [0x170]
1000:12d0  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:12d3  1b167201             SBB DX,word ptr [0x172]
1000:12d7  c9                   LEAVE
1000:12d8  5f                   POP DI
1000:12d9  5e                   POP SI
1000:12da  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_12dd entry=1000:12dd sig=undefined2 __stdcall16near FUN_1000_12dd(undefined2 param_1, uint param_2, int param_3)
1000:12dd  fc                   CLD

; ==== FUNCTION FUN_1000_12de entry=1000:12de sig=undefined2 __stdcall16far FUN_1000_12de(uint param_1, int param_2)
1000:12de  56                   PUSH SI
1000:12df  57                   PUSH DI
1000:12e0  55                   PUSH BP
1000:12e1  89e5                 MOV BP,SP
1000:12e3  8b460a               MOV AX,word ptr [BP + 0xa]
1000:12e6  8b560c               MOV DX,word ptr [BP + 0xc]
1000:12e9  8b1eca18             MOV BX,word ptr [0x18ca]
1000:12ed  03067001             ADD AX,word ptr [0x170]
1000:12f1  13167201             ADC DX,word ptr [0x172]
1000:12f5  31c9                 XOR CX,CX
1000:12f7  85db                 TEST BX,BX
1000:12f9  743c                 JZ 0x1000:1337
1000:12fb  3b5708               CMP DX,word ptr [BX + 0x8]
1000:12fe  752f                 JNZ 0x1000:132f
1000:1300  3b4706               CMP AX,word ptr [BX + 0x6]
1000:1303  752a                 JNZ 0x1000:132f
1000:1305  8b7702               MOV SI,word ptr [BX + 0x2]
1000:1308  8b7f04               MOV DI,word ptr [BX + 0x4]
1000:130b  87fe                 XCHG SI,DI
1000:130d  b80205               MOV AX,0x502
1000:1310  cd31                 INT 0x31
1000:1312  19c0                 SBB AX,AX
1000:1314  85c9                 TEST CX,CX
1000:1316  7507                 JNZ 0x1000:131f
1000:1318  8b07                 MOV AX,word ptr [BX]
1000:131a  a3ca18               MOV [0x18ca],AX
1000:131d  eb06                 JMP 0x1000:1325
1000:131f  89ce                 MOV SI,CX
1000:1321  8b07                 MOV AX,word ptr [BX]
1000:1323  8904                 MOV word ptr [SI],AX
1000:1325  53                   PUSH BX
1000:1326  9a28081010           CALLF 0x1010:0828
1000:132b  31c0                 XOR AX,AX
1000:132d  eb0b                 JMP 0x1000:133a
1000:132f  89d9                 MOV CX,BX
1000:1331  8b1f                 MOV BX,word ptr [BX]
1000:1333  85db                 TEST BX,BX
1000:1335  75c4                 JNZ 0x1000:12fb
1000:1337  b8ffff               MOV AX,0xffff
1000:133a  5d                   POP BP
1000:133b  5f                   POP DI
1000:133c  5e                   POP SI
1000:133d  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_1340 entry=1000:1340 sig=undefined __cdecl16near FUN_1000_1340(void)
1000:1340  53                   PUSH BX
1000:1341  51                   PUSH CX
1000:1342  52                   PUSH DX
1000:1343  56                   PUSH SI
1000:1344  57                   PUSH DI
1000:1345  8b1eca18             MOV BX,word ptr [0x18ca]
1000:1349  85db                 TEST BX,BX
1000:134b  741d                 JZ 0x1000:136a
1000:134d  8b37                 MOV SI,word ptr [BX]
1000:134f  8936ca18             MOV word ptr [0x18ca],SI
1000:1353  8b7702               MOV SI,word ptr [BX + 0x2]
1000:1356  8b7f04               MOV DI,word ptr [BX + 0x4]
1000:1359  87fe                 XCHG SI,DI
1000:135b  b80205               MOV AX,0x502
1000:135e  cd31                 INT 0x31
1000:1360  19c0                 SBB AX,AX
1000:1362  53                   PUSH BX
1000:1363  9a28081010           CALLF 0x1010:0828
1000:1368  ebdb                 JMP 0x1000:1345
1000:136a  5f                   POP DI
1000:136b  5e                   POP SI
1000:136c  5a                   POP DX
1000:136d  59                   POP CX
1000:136e  5b                   POP BX
1000:136f  c3                   RET

; ==== FUNCTION FUN_1000_1370 entry=1000:1370 sig=undefined __cdecl16near FUN_1000_1370(void)
1000:1370  53                   PUSH BX
1000:1371  51                   PUSH CX
1000:1372  52                   PUSH DX
1000:1373  8b1e6401             MOV BX,word ptr [0x164]
1000:1377  b80600               MOV AX,0x6
1000:137a  cd31                 INT 0x31
1000:137c  89167001             MOV word ptr [0x170],DX
1000:1380  890e7201             MOV word ptr [0x172],CX
1000:1384  5a                   POP DX
1000:1385  59                   POP CX
1000:1386  5b                   POP BX
1000:1387  c3                   RET

; ==== FUNCTION FUN_1000_1388 entry=1000:1388 sig=undefined4 __cdecl16near FUN_1000_1388(void)
1000:1388  53                   PUSH BX
1000:1389  51                   PUSH CX
1000:138a  52                   PUSH DX
1000:138b  56                   PUSH SI
1000:138c  57                   PUSH DI
1000:138d  55                   PUSH BP
1000:138e  89e5                 MOV BP,SP
1000:1390  83ec02               SUB SP,0x2
1000:1393  b93200               MOV CX,0x32
1000:1396  b80000               MOV AX,0x0
1000:1399  cd31                 INT 0x31
1000:139b  19d2                 SBB DX,DX
1000:139d  89c6                 MOV SI,AX
1000:139f  85d2                 TEST DX,DX
1000:13a1  7d05                 JGE 0x1000:13a8
1000:13a3  89c1                 MOV CX,AX
1000:13a5  e9cd00               JMP 0x1000:1475
1000:13a8  c746fe0000           MOV word ptr [BP + -0x2],0x0
1000:13ad  a3d218               MOV [0x18d2],AX
1000:13b0  31ff                 XOR DI,DI
1000:13b2  837efe30             CMP word ptr [BP + -0x2],0x30
1000:13b6  7d1f                 JGE 0x1000:13d7
1000:13b8  c7851217ffff         MOV word ptr [DI + 0x1712],0xffff
1000:13be  c78514170000         MOV word ptr [DI + 0x1714],0x0
1000:13c4  c78516170000         MOV word ptr [DI + 0x1716],0x0
1000:13ca  c685181700           MOV byte ptr [DI + 0x1718],0x0
1000:13cf  8936d018             MOV word ptr [0x18d0],SI
1000:13d3  89b51017             MOV word ptr [DI + 0x1710],SI
1000:13d7  baffff               MOV DX,0xffff
1000:13da  8b0e0219             MOV CX,word ptr [0x1902]
1000:13de  89f3                 MOV BX,SI
1000:13e0  81c19300             ADD CX,0x93
1000:13e4  ff46fe               INC word ptr [BP + -0x2]
1000:13e7  b80900               MOV AX,0x9
1000:13ea  cd31                 INT 0x31
1000:13ec  89f3                 MOV BX,SI
1000:13ee  31c9                 XOR CX,CX
1000:13f0  83c709               ADD DI,0x9
1000:13f3  b80800               MOV AX,0x8
1000:13f6  cd31                 INT 0x31
1000:13f8  19c0                 SBB AX,AX
1000:13fa  0336d418             ADD SI,word ptr [0x18d4]
1000:13fe  837efe32             CMP word ptr [BP + -0x2],0x32
1000:1402  7cae                 JL 0x1000:13b2
1000:1404  8b0ed018             MOV CX,word ptr [0x18d0]
1000:1408  030ed418             ADD CX,word ptr [0x18d4]
1000:140c  c706c0180000         MOV word ptr [0x18c0],0x0
1000:1412  890ec818             MOV word ptr [0x18c8],CX
1000:1416  030ed418             ADD CX,word ptr [0x18d4]
1000:141a  c706c2180000         MOV word ptr [0x18c2],0x0
1000:1420  890e6801             MOV word ptr [0x168],CX
1000:1424  833e620101           CMP word ptr [0x162],0x1
1000:1429  7709                 JA 0x1000:1434
1000:142b  751d                 JNZ 0x1000:144a
1000:142d  833e600100           CMP word ptr [0x160],0x0
1000:1432  7616                 JBE 0x1000:144a
1000:1434  8b166001             MOV DX,word ptr [0x160]
1000:1438  8b0e6201             MOV CX,word ptr [0x162]
1000:143c  83c200               ADD DX,0x0
1000:143f  83d1ff               ADC CX,-0x1
1000:1442  8916c018             MOV word ptr [0x18c0],DX
1000:1446  890ec218             MOV word ptr [0x18c2],CX
1000:144a  8b166001             MOV DX,word ptr [0x160]
1000:144e  8b1e6201             MOV BX,word ptr [0x162]
1000:1452  8b0e7201             MOV CX,word ptr [0x172]
1000:1456  8916c418             MOV word ptr [0x18c4],DX
1000:145a  891ec618             MOV word ptr [0x18c6],BX
1000:145e  8b167001             MOV DX,word ptr [0x170]
1000:1462  8b1ec818             MOV BX,word ptr [0x18c8]
1000:1466  0316c018             ADD DX,word ptr [0x18c0]
1000:146a  130ec218             ADC CX,word ptr [0x18c2]
1000:146e  b80700               MOV AX,0x7
1000:1471  cd31                 INT 0x31
1000:1473  31c9                 XOR CX,CX
1000:1475  89c8                 MOV AX,CX
1000:1477  c9                   LEAVE
1000:1478  5f                   POP DI
1000:1479  5e                   POP SI
1000:147a  5a                   POP DX
1000:147b  59                   POP CX
1000:147c  5b                   POP BX
1000:147d  c3                   RET

; ==== FUNCTION FUN_1000_147e entry=1000:147e sig=undefined __cdecl16near FUN_1000_147e(void)
1000:147e  53                   PUSH BX
1000:147f  56                   PUSH SI
1000:1480  31f6                 XOR SI,SI
1000:1482  83bc101700           CMP word ptr [SI + 0x1710],0x0
1000:1487  7409                 JZ 0x1000:1492
1000:1489  8b9c1017             MOV BX,word ptr [SI + 0x1710]
1000:148d  b80100               MOV AX,0x1
1000:1490  cd31                 INT 0x31
1000:1492  83c609               ADD SI,0x9
1000:1495  81feb001             CMP SI,0x1b0
1000:1499  75e7                 JNZ 0x1000:1482
1000:149b  8b1ec818             MOV BX,word ptr [0x18c8]
1000:149f  b80100               MOV AX,0x1
1000:14a2  cd31                 INT 0x31
1000:14a4  8b1e6801             MOV BX,word ptr [0x168]
1000:14a8  b80100               MOV AX,0x1
1000:14ab  cd31                 INT 0x31
1000:14ad  5e                   POP SI
1000:14ae  5b                   POP BX
1000:14af  c3                   RET

; ==== FUNCTION FUN_1000_14b0 entry=1000:14b0 sig=undefined __cdecl16near FUN_1000_14b0(void)
1000:14b0  53                   PUSH BX
1000:14b1  51                   PUSH CX
1000:14b2  52                   PUSH DX
1000:14b3  56                   PUSH SI
1000:14b4  57                   PUSH DI
1000:14b5  55                   PUSH BP
1000:14b6  89e5                 MOV BP,SP
1000:14b8  83ec02               SUB SP,0x2
1000:14bb  8b36cc18             MOV SI,word ptr [0x18cc]
1000:14bf  31ff                 XOR DI,DI
1000:14c1  85f6                 TEST SI,SI
1000:14c3  7e4a                 JLE 0x1000:150f
1000:14c5  897efe               MOV word ptr [BP + -0x2],DI
1000:14c8  80bd101300           CMP byte ptr [DI + 0x1310],0x0
1000:14cd  7437                 JZ 0x1000:1506
1000:14cf  8b0ed218             MOV CX,word ptr [0x18d2]
1000:14d3  30ed                 XOR CH,CH
1000:14d5  80e107               AND CL,0x7
1000:14d8  8a951013             MOV DL,byte ptr [DI + 0x1310]
1000:14dc  0b4efe               OR CX,word ptr [BP + -0x2]
1000:14df  84d2                 TEST DL,DL
1000:14e1  7423                 JZ 0x1000:1506
1000:14e3  88d0                 MOV AL,DL
1000:14e5  2401                 AND AL,0x1
1000:14e7  30e4                 XOR AH,AH
1000:14e9  85c0                 TEST AX,AX
1000:14eb  740a                 JZ 0x1000:14f7
1000:14ed  89cb                 MOV BX,CX
1000:14ef  b80100               MOV AX,0x1
1000:14f2  cd31                 INT 0x31
1000:14f4  4e                   DEC SI
1000:14f5  7418                 JZ 0x1000:150f
1000:14f7  88d0                 MOV AL,DL
1000:14f9  30e4                 XOR AH,AH
1000:14fb  89c2                 MOV DX,AX
1000:14fd  d1fa                 SAR DX,0x1
1000:14ff  83c108               ADD CX,0x8
1000:1502  84d2                 TEST DL,DL
1000:1504  75dd                 JNZ 0x1000:14e3
1000:1506  8346fe40             ADD word ptr [BP + -0x2],0x40
1000:150a  47                   INC DI
1000:150b  85f6                 TEST SI,SI
1000:150d  7fb9                 JG 0x1000:14c8
1000:150f  c9                   LEAVE
1000:1510  5f                   POP DI
1000:1511  5e                   POP SI
1000:1512  5a                   POP DX
1000:1513  59                   POP CX
1000:1514  5b                   POP BX
1000:1515  c3                   RET
; undefined 234 bytes at 1000:1516

; ==== FUNCTION switchD_1000:4e0c::caseD_60 entry=1000:1600 sig=undefined caseD_60(void)
1000:1600  07                   POP ES
1000:1601  cb                   RETF
; undefined 1 bytes at 1000:1602

; ==== FUNCTION switchD_1000:4e0c::caseD_df entry=1000:1603 sig=undefined caseD_df(void)
1000:1603  1107                 ADC word ptr [BX],AX
1000:1605  cb                   RETF
; undefined 506 bytes at 1000:1606

; ==== FUNCTION switchD_1000:4e0c::caseD_85 entry=1000:1800 sig=undefined caseD_85(void)
1000:1800  05cbe8               ADD AX,0xe8cb
1000:1803  1105                 ADC word ptr [DI],AX
1000:1805  cb                   RETF
; undefined 113 bytes at 1000:1806

; ==== FUNCTION switchD_1000:4e0c::caseD_b4 entry=1000:1877 sig=undefined caseD_b4(void)
1000:1877  9d                   POPF
1000:1878  04cb                 ADD AL,0xcb
1000:187a  e89904               CALL 0x1000:1d16
1000:187d  cb                   RETF
; undefined 1176 bytes at 1000:187e

; ==== FUNCTION FUN_1000_1d16 entry=1000:1d16 sig=undefined2 __cdecl16far FUN_1000_1d16(void)
1000:1d16  5a                   POP DX
1000:1d17  45                   INC BP
1000:1d18  55                   PUSH BP
1000:1d19  8bec                 MOV BP,SP
1000:1d1b  1e                   PUSH DS
1000:1d1c  b80810               MOV AX,0x1008
1000:1d1f  8ed8                 MOV AX,DS
1000:1d21  b8151d               MOV AX,0x1d15
1000:1d24  2bc2                 SUB AX,DX
1000:1d26  8bd0                 MOV DX,AX
1000:1d28  8cd0                 MOV AX,SS
1000:1d2a  89268001             MOV word ptr [0x180],SP
1000:1d2e  8c168201             MOV word ptr [0x182],SS
1000:1d32  8e066401             MOV ES,word ptr [0x164]
1000:1d36  8e166601             MOV SS,word ptr [0x166]
1000:1d3a  668b266001           MOV ESP,dword ptr [0x160]
1000:1d3f  66ff368001           PUSH dword ptr [0x180]
1000:1d44  66ff1ea001           CALLF [0x1a0]
1000:1d49  67668d4c2404         LEA ECX,[ESP + 0x4]
1000:1d4f  66890e6001           MOV dword ptr [0x160],ECX
1000:1d54  670fb22424           LSS SP,[ESP]
1000:1d59  1f                   POP DS
1000:1d5a  5d                   POP BP
1000:1d5b  4d                   DEC BP
1000:1d5c  5b                   POP BX
1000:1d5d  59                   POP CX
1000:1d5e  b600                 MOV DH,0x0
1000:1d60  03e2                 ADD SP,DX
1000:1d62  51                   PUSH CX
1000:1d63  53                   PUSH BX
1000:1d64  6650                 PUSH EAX
1000:1d66  58                   POP AX
1000:1d67  5a                   POP DX
1000:1d68  cb                   RETF
; undefined 1 bytes at 1000:1d69

; ==== FUNCTION FUN_1000_1d6a entry=1000:1d6a sig=undefined2 __stdcall16near FUN_1000_1d6a(void)
1000:1d6a  668bcc               MOV ECX,ESP
1000:1d6d  66890e6001           MOV dword ptr [0x160],ECX
1000:1d72  0fb2268001           LSS SP,[0x180]
1000:1d77  6651                 PUSH ECX
1000:1d79  6651                 PUSH ECX
1000:1d7b  55                   PUSH BP
1000:1d7c  8bec                 MOV BP,SP
1000:1d7e  266766ff37           PUSH dword ptr ES:[EDI]
1000:1d83  2667668b7704         MOV ESI,dword ptr ES:[EDI + 0x4]
1000:1d89  6683c708             ADD EDI,0x8
1000:1d8d  6a00                 PUSH 0x0
1000:1d8f  66ba01000000         MOV EDX,0x1
1000:1d95  26678a06             MOV AL,byte ptr ES:[ESI]
1000:1d99  3c63                 CMP AL,0x63
1000:1d9b  0f852900             JNZ 0x1000:1dc8
1000:1d9f  6646                 INC ESI
1000:1da1  26678a06             MOV AL,byte ptr ES:[ESI]
1000:1da5  3c00                 CMP AL,0x0
1000:1da7  0f841000             JZ 0x1000:1dbb
1000:1dab  6683c704             ADD EDI,0x4
1000:1daf  3c66                 CMP AL,0x66
1000:1db1  0f850400             JNZ 0x1000:1db9
1000:1db5  6683c704             ADD EDI,0x4
1000:1db9  ebe4                 JMP 0x1000:1d9f
1000:1dbb  664e                 DEC ESI
1000:1dbd  6683ef04             SUB EDI,0x4
1000:1dc1  58                   POP AX
1000:1dc2  b063                 MOV AL,0x63
1000:1dc4  50                   PUSH AX
1000:1dc5  66f7da               NEG EDX
1000:1dc8  6652                 PUSH EDX
1000:1dca  66c1e202             SHL EDX,0x2
1000:1dce  6652                 PUSH EDX
1000:1dd0  26678a06             MOV AL,byte ptr ES:[ESI]
1000:1dd4  660376f6             ADD ESI,dword ptr [BP + -0xa]
1000:1dd8  2667668b17           MOV EDX,dword ptr ES:[EDI]
1000:1ddd  3a46fa               CMP AL,byte ptr [BP + -0x6]
1000:1de0  747e                 JZ 0x1000:1e60
1000:1de2  66037ef2             ADD EDI,dword ptr [BP + -0xe]
1000:1de6  3c62                 CMP AL,0x62
1000:1de8  7410                 JZ 0x1000:1dfa
1000:1dea  3c77                 CMP AL,0x77
1000:1dec  740e                 JZ 0x1000:1dfc
1000:1dee  3c66                 CMP AL,0x66
1000:1df0  740d                 JZ 0x1000:1dff
1000:1df2  3c70                 CMP AL,0x70
1000:1df4  741a                 JZ 0x1000:1e10
1000:1df6  6652                 PUSH EDX
1000:1df8  ebd6                 JMP 0x1000:1dd0
1000:1dfa  b600                 MOV DH,0x0
1000:1dfc  52                   PUSH DX
1000:1dfd  ebd1                 JMP 0x1000:1dd0
1000:1dff  266766ff37           PUSH dword ptr ES:[EDI]
1000:1e04  266766ff77fc         PUSH dword ptr ES:[EDI + -0x4]
1000:1e0a  66037ef2             ADD EDI,dword ptr [BP + -0xe]
1000:1e0e  ebc0                 JMP 0x1000:1dd0
1000:1e10  6683e908             SUB ECX,0x8
1000:1e14  66890e6001           MOV dword ptr [0x160],ECX
1000:1e19  66894e02             MOV dword ptr [BP + 0x2],ECX
1000:1e1d  2667668911           MOV dword ptr ES:[ECX],EDX
1000:1e22  668bc2               MOV EAX,EDX
1000:1e25  6685c0               TEST EAX,EAX
1000:1e28  0f842900             JZ 0x1000:1e55
1000:1e2c  66c1ea10             SHR EDX,0x10
1000:1e30  660fb7c0             MOVZX EAX,AX
1000:1e34  83faff               CMP DX,-0x1
1000:1e37  0f841a00             JZ 0x1000:1e55
1000:1e3b  16                   PUSH SS
1000:1e3c  07                   POP ES
1000:1e3d  56                   PUSH SI
1000:1e3e  83ec04               SUB SP,0x4
1000:1e41  8bf4                 MOV SI,SP
1000:1e43  b90100               MOV CX,0x1
1000:1e46  e8f5ee               CALL 0x1000:0d3e
1000:1e49  8e066401             MOV ES,word ptr [0x164]
1000:1e4d  6658                 POP EAX
1000:1e4f  5e                   POP SI
1000:1e50  668b0e6001           MOV ECX,dword ptr [0x160]
1000:1e55  266766894104         MOV dword ptr ES:[ECX + 0x4],EAX
switchD_1000:4e0c::caseD_d5:
1000:1e5b  6650                 PUSH EAX
1000:1e5d  e970ff               JMP 0x1000:1dd0
1000:1e60  ff5efc               CALLF [BP + -0x4]
1000:1e63  8be5                 MOV SP,BP
1000:1e65  5d                   POP BP
1000:1e66  665e                 POP ESI
1000:1e68  6659                 POP ECX
1000:1e6a  52                   PUSH DX
1000:1e6b  50                   PUSH AX
1000:1e6c  8e066601             MOV ES,word ptr [0x166]
1000:1e70  663bf1               CMP ESI,ECX
1000:1e73  0f841f00             JZ 0x1000:1e96
1000:1e77  2667668b4604         MOV EAX,dword ptr ES:[ESI + 0x4]
1000:1e7d  2667668b16           MOV EDX,dword ptr ES:[ESI]
1000:1e82  663bc2               CMP EAX,EDX
1000:1e85  0f840700             JZ 0x1000:1e90
1000:1e89  66c1e810             SHR EAX,0x10
1000:1e8d  e842f0               CALL 0x1000:0ed2
1000:1e90  6683c608             ADD ESI,0x8
1000:1e94  ebda                 JMP 0x1000:1e70
1000:1e96  6658                 POP EAX
1000:1e98  89268001             MOV word ptr [0x180],SP
1000:1e9c  8b1e6401             MOV BX,word ptr [0x164]
1000:1ea0  8e166601             MOV SS,word ptr [0x166]
1000:1ea4  668be1               MOV ESP,ECX
1000:1ea7  8edb                 MOV BX,DS
1000:1ea9  8ec3                 MOV BX,ES
1000:1eab  66cb                 RETF
; undefined 3 bytes at 1000:1ead

; ==== FUNCTION FUN_1000_1eb0 entry=1000:1eb0 sig=undefined __stdcall16far FUN_1000_1eb0(void)
1000:1eb0  55                   PUSH BP
1000:1eb1  89e5                 MOV BP,SP
1000:1eb3  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:1eb6  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:1eb9  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1ebc  8b560c               MOV DX,word ptr [BP + 0xc]
1000:1ebf  e8d001               CALL 0x1000:2092
1000:1ec2  5d                   POP BP
1000:1ec3  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_1ec6 entry=1000:1ec6 sig=undefined __stdcall16far FUN_1000_1ec6(undefined2 * param_1, undefined2 param_2)
1000:1ec6  55                   PUSH BP
1000:1ec7  89e5                 MOV BP,SP
1000:1ec9  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1ecc  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1ecf  8b460e               MOV AX,word ptr [BP + 0xe]
1000:1ed2  8b5610               MOV DX,word ptr [BP + 0x10]
1000:1ed5  ff7608               PUSH word ptr [BP + 0x8]
1000:1ed8  ff7606               PUSH word ptr [BP + 0x6]
1000:1edb  e81602               CALL 0x1000:20f4
1000:1ede  5d                   POP BP
1000:1edf  ca0c00               RETF 0xc

; ==== FUNCTION FUN_1000_1ee2 entry=1000:1ee2 sig=undefined4 __stdcall16far FUN_1000_1ee2(undefined2 * param_1, undefined2 param_2)
1000:1ee2  55                   PUSH BP
1000:1ee3  89e5                 MOV BP,SP
1000:1ee5  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:1ee8  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:1eeb  8b460e               MOV AX,word ptr [BP + 0xe]
1000:1eee  ff7608               PUSH word ptr [BP + 0x8]
1000:1ef1  ff7606               PUSH word ptr [BP + 0x6]
1000:1ef4  e83503               CALL 0x1000:222c
1000:1ef7  5d                   POP BP
1000:1ef8  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_1efb entry=1000:1efb sig=undefined4 __stdcall16near FUN_1000_1efb(undefined2 param_1, undefined2 * param_2, undefined2 param_3, undefined2 * param_4, undefined2 param_5)
1000:1efb  fc                   CLD

; ==== FUNCTION FUN_1000_1efc entry=1000:1efc sig=undefined4 __stdcall16far FUN_1000_1efc(undefined2 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
1000:1efc  55                   PUSH BP
1000:1efd  89e5                 MOV BP,SP
1000:1eff  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:1f02  8b4e10               MOV CX,word ptr [BP + 0x10]
1000:1f05  8b4612               MOV AX,word ptr [BP + 0x12]
1000:1f08  ff7608               PUSH word ptr [BP + 0x8]
1000:1f0b  ff7606               PUSH word ptr [BP + 0x6]
1000:1f0e  ff760c               PUSH word ptr [BP + 0xc]
1000:1f11  ff760a               PUSH word ptr [BP + 0xa]
1000:1f14  e86d02               CALL 0x1000:2184
1000:1f17  5d                   POP BP
1000:1f18  ca0e00               RETF 0xe

; ==== FUNCTION FUN_1000_1f1b entry=1000:1f1b sig=undefined __stdcall16near FUN_1000_1f1b(void)
1000:1f1b  fc                   CLD

; ==== FUNCTION FUN_1000_1f1c entry=1000:1f1c sig=undefined __stdcall16far FUN_1000_1f1c(void)
1000:1f1c  55                   PUSH BP
1000:1f1d  89e5                 MOV BP,SP
1000:1f1f  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:1f22  8b4e08               MOV CX,word ptr [BP + 0x8]
1000:1f25  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1f28  e85501               CALL 0x1000:2080
1000:1f2b  5d                   POP BP
1000:1f2c  ca0600               RETF 0x6

; ==== FUNCTION FUN_1000_1f2f entry=1000:1f2f sig=undefined2 __stdcall16near FUN_1000_1f2f(void)
1000:1f2f  fc                   CLD

; ==== FUNCTION FUN_1000_1f30 entry=1000:1f30 sig=undefined2 __stdcall16far FUN_1000_1f30(void)
1000:1f30  55                   PUSH BP
1000:1f31  89e5                 MOV BP,SP
1000:1f33  31c0                 XOR AX,AX
1000:1f35  5d                   POP BP
1000:1f36  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_1f39 entry=1000:1f39 sig=undefined2 __stdcall16near FUN_1000_1f39(void)
1000:1f39  fc                   CLD

; ==== FUNCTION FUN_1000_1f3a entry=1000:1f3a sig=undefined2 __stdcall16far FUN_1000_1f3a(void)
1000:1f3a  55                   PUSH BP
1000:1f3b  89e5                 MOV BP,SP
1000:1f3d  31c0                 XOR AX,AX
1000:1f3f  5d                   POP BP
1000:1f40  ca0400               RETF 0x4
; undefined 45 bytes at 1000:1f43

; ==== FUNCTION FUN_1000_1f70 entry=1000:1f70 sig=undefined __stdcall16far FUN_1000_1f70(undefined2 * param_1, undefined2 param_2)
1000:1f70  55                   PUSH BP
1000:1f71  89e5                 MOV BP,SP
1000:1f73  8b560a               MOV DX,word ptr [BP + 0xa]
1000:1f76  8b5e0c               MOV BX,word ptr [BP + 0xc]
1000:1f79  8b4e0e               MOV CX,word ptr [BP + 0xe]
1000:1f7c  8b4610               MOV AX,word ptr [BP + 0x10]
1000:1f7f  68e218               PUSH 0x18e2
1000:1f82  e8a433               CALL 0x1000:5329
1000:1f85  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:1f88  8b16e218             MOV DX,word ptr [0x18e2]
1000:1f8c  8e4608               MOV ES,word ptr [BP + 0x8]
1000:1f8f  26c747020000         MOV word ptr ES:[BX + 0x2],0x0
1000:1f95  268917               MOV word ptr ES:[BX],DX
1000:1f98  5d                   POP BP
1000:1f99  ca0c00               RETF 0xc

; ==== FUNCTION FUN_1000_1f9c entry=1000:1f9c sig=undefined2 __stdcall16far FUN_1000_1f9c(void)
1000:1f9c  56                   PUSH SI
1000:1f9d  55                   PUSH BP
1000:1f9e  89e5                 MOV BP,SP
1000:1fa0  8b460c               MOV AX,word ptr [BP + 0xc]
1000:1fa3  bae418               MOV DX,0x18e4
1000:1fa6  bbe418               MOV BX,0x18e4
1000:1fa9  e88e33               CALL 0x1000:533a
1000:1fac  8cd9                 MOV CX,DS
1000:1fae  6a0e                 PUSH 0xe
1000:1fb0  8b560a               MOV DX,word ptr [BP + 0xa]
1000:1fb3  89c6                 MOV SI,AX
1000:1fb5  8b4608               MOV AX,word ptr [BP + 0x8]
1000:1fb8  e8ad33               CALL 0x1000:5368
1000:1fbb  89f0                 MOV AX,SI
1000:1fbd  5d                   POP BP
1000:1fbe  5e                   POP SI
1000:1fbf  ca0600               RETF 0x6

; ==== FUNCTION FUN_1000_1fc2 entry=1000:1fc2 sig=undefined __cdecl16far FUN_1000_1fc2(void)
1000:1fc2  e8cb33               CALL 0x1000:5390
1000:1fc5  cb                   RETF

; ==== FUNCTION FUN_1000_1fc6 entry=1000:1fc6 sig=undefined4 __stdcall16far FUN_1000_1fc6(void)
1000:1fc6  55                   PUSH BP
1000:1fc7  89e5                 MOV BP,SP
1000:1fc9  8b4606               MOV AX,word ptr [BP + 0x6]
1000:1fcc  e8c433               CALL 0x1000:5393
1000:1fcf  5d                   POP BP
1000:1fd0  ca0200               RETF 0x2

; ==== FUNCTION FUN_1000_1fd3 entry=1000:1fd3 sig=undefined __stdcall16near FUN_1000_1fd3(void)
1000:1fd3  fc                   CLD

; ==== FUNCTION FUN_1000_1fd4 entry=1000:1fd4 sig=undefined __cdecl16far FUN_1000_1fd4(void)
1000:1fd4  e8d133               CALL 0x1000:53a8
1000:1fd7  cb                   RETF

; ==== FUNCTION FUN_1000_1fd8 entry=1000:1fd8 sig=undefined __stdcall16far FUN_1000_1fd8(void)
1000:1fd8  55                   PUSH BP
1000:1fd9  89e5                 MOV BP,SP
1000:1fdb  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:1fde  8b5608               MOV DX,word ptr [BP + 0x8]
1000:1fe1  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1fe4  e8c433               CALL 0x1000:53ab
1000:1fe7  5d                   POP BP
1000:1fe8  ca0600               RETF 0x6

; ==== FUNCTION FUN_1000_1feb entry=1000:1feb sig=undefined __stdcall16near FUN_1000_1feb(void)
1000:1feb  fc                   CLD

; ==== FUNCTION FUN_1000_1fec entry=1000:1fec sig=undefined __stdcall16far FUN_1000_1fec(void)
1000:1fec  55                   PUSH BP
1000:1fed  89e5                 MOV BP,SP
1000:1fef  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:1ff2  8b5608               MOV DX,word ptr [BP + 0x8]
1000:1ff5  8b460a               MOV AX,word ptr [BP + 0xa]
1000:1ff8  e8bb33               CALL 0x1000:53b6
1000:1ffb  5d                   POP BP
1000:1ffc  ca0600               RETF 0x6

; ==== FUNCTION FUN_1000_1fff entry=1000:1fff sig=undefined4 __stdcall16near FUN_1000_1fff(undefined2 param_1, undefined2 * param_2, undefined2 param_3, int param_4)
1000:1fff  fc                   CLD

; ==== FUNCTION FUN_1000_2000 entry=1000:2000 sig=undefined4 __stdcall16far FUN_1000_2000(undefined2 * param_1, undefined2 param_2, int param_3)
1000:2000  56                   PUSH SI
1000:2001  55                   PUSH BP
1000:2002  89e5                 MOV BP,SP
1000:2004  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:2007  8b760a               MOV SI,word ptr [BP + 0xa]
1000:200a  8b460c               MOV AX,word ptr [BP + 0xc]
1000:200d  85c0                 TEST AX,AX
1000:200f  7519                 JNZ 0x1000:202a
1000:2011  baf418               MOV DX,0x18f4
1000:2014  e8a733               CALL 0x1000:53be
1000:2017  8b16f418             MOV DX,word ptr [0x18f4]
1000:201b  8b0ef618             MOV CX,word ptr [0x18f6]
1000:201f  8ec6                 MOV SI,ES
1000:2021  268917               MOV word ptr ES:[BX],DX
1000:2024  26894f02             MOV word ptr ES:[BX + 0x2],CX
1000:2028  eb17                 JMP 0x1000:2041
1000:202a  8ec6                 MOV SI,ES
1000:202c  268b17               MOV DX,word ptr ES:[BX]
1000:202f  268b5f02             MOV BX,word ptr ES:[BX + 0x2]
1000:2033  8916f418             MOV word ptr [0x18f4],DX
1000:2037  baf418               MOV DX,0x18f4
1000:203a  891ef618             MOV word ptr [0x18f6],BX
1000:203e  e87d33               CALL 0x1000:53be
1000:2041  5d                   POP BP
1000:2042  5e                   POP SI
1000:2043  ca0600               RETF 0x6

; ==== FUNCTION FUN_1000_2046 entry=1000:2046 sig=undefined2 __cdecl16far FUN_1000_2046(void)
1000:2046  e89f33               CALL 0x1000:53e8
1000:2049  cb                   RETF

; ==== FUNCTION FUN_1000_204a entry=1000:204a sig=undefined __stdcall16far FUN_1000_204a(uint param_1, int param_2)
1000:204a  55                   PUSH BP
1000:204b  89e5                 MOV BP,SP
1000:204d  8b5608               MOV DX,word ptr [BP + 0x8]
1000:2050  8b5e06               MOV BX,word ptr [BP + 0x6]
1000:2053  85d2                 TEST DX,DX
1000:2055  7414                 JZ 0x1000:206b
1000:2057  b9ffff               MOV CX,0xffff
1000:205a  89c8                 MOV AX,CX
1000:205c  e88d33               CALL 0x1000:53ec
1000:205f  83c301               ADD BX,0x1
1000:2062  83d2ff               ADC DX,-0x1
1000:2065  85d2                 TEST DX,DX
1000:2067  7202                 JC 0x1000:206b
1000:2069  75ef                 JNZ 0x1000:205a
1000:206b  89d8                 MOV AX,BX
1000:206d  e87c33               CALL 0x1000:53ec
1000:2070  5d                   POP BP
1000:2071  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_2074 entry=1000:2074 sig=undefined2 __cdecl16far FUN_1000_2074(void)
1000:2074  e87833               CALL 0x1000:53ef
1000:2077  89c3                 MOV BX,AX
1000:2079  8b07                 MOV AX,word ptr [BX]
1000:207b  cb                   RETF
; undefined 4 bytes at 1000:207c

; ==== FUNCTION FUN_1000_2080 entry=1000:2080 sig=undefined __cdecl16near FUN_1000_2080(void)
1000:2080  52                   PUSH DX
1000:2081  56                   PUSH SI
1000:2082  57                   PUSH DI
1000:2083  89c6                 MOV SI,AX
1000:2085  89ca                 MOV DX,CX
1000:2087  89d8                 MOV AX,BX
1000:2089  89f3                 MOV BX,SI
1000:208b  e86a33               CALL 0x1000:53f8
1000:208e  5f                   POP DI
1000:208f  5e                   POP SI
1000:2090  5a                   POP DX
1000:2091  c3                   RET

; ==== FUNCTION FUN_1000_2092 entry=1000:2092 sig=undefined2 __cdecl16near FUN_1000_2092(void)
1000:2092  56                   PUSH SI
1000:2093  57                   PUSH DI
1000:2094  55                   PUSH BP
1000:2095  89e5                 MOV BP,SP
1000:2097  53                   PUSH BX
1000:2098  51                   PUSH CX
1000:2099  89c6                 MOV SI,AX
1000:209b  1e                   PUSH DS
1000:209c  06                   PUSH ES
1000:209d  55                   PUSH BP
1000:209e  51                   PUSH CX
1000:209f  8eda                 MOV DX,DS
1000:20a1  89dd                 MOV BP,BX
1000:20a3  8b4400               MOV AX,word ptr [SI + 0x0]
1000:20a6  8b5c02               MOV BX,word ptr [SI + 0x2]
1000:20a9  8b4c04               MOV CX,word ptr [SI + 0x4]
1000:20ac  8b5406               MOV DX,word ptr [SI + 0x6]
1000:20af  8b7c0a               MOV DI,word ptr [SI + 0xa]
1000:20b2  8b7408               MOV SI,word ptr [SI + 0x8]
1000:20b5  f8                   CLC
1000:20b6  cd21                 INT 0x21
1000:20b8  87f5                 XCHG BP,SI
1000:20ba  1f                   POP DS
1000:20bb  894400               MOV word ptr [SI + 0x0],AX
1000:20be  895c02               MOV word ptr [SI + 0x2],BX
1000:20c1  894c04               MOV word ptr [SI + 0x4],CX
1000:20c4  895406               MOV word ptr [SI + 0x6],DX
1000:20c7  896c08               MOV word ptr [SI + 0x8],BP
1000:20ca  897c0a               MOV word ptr [SI + 0xa],DI
1000:20cd  5d                   POP BP
1000:20ce  07                   POP ES
1000:20cf  1f                   POP DS
1000:20d0  19c0                 SBB AX,AX
1000:20d2  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:20d5  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:20d8  2689470c             MOV word ptr ES:[BX + 0xc],AX
1000:20dc  268b1f               MOV BX,word ptr ES:[BX]
1000:20df  89c2                 MOV DX,AX
1000:20e1  89d8                 MOV AX,BX
1000:20e3  e89236               CALL 0x1000:5778
1000:20e6  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:20e9  8b5efe               MOV BX,word ptr [BP + -0x2]
1000:20ec  268b07               MOV AX,word ptr ES:[BX]
1000:20ef  c9                   LEAVE
1000:20f0  5f                   POP DI
1000:20f1  5e                   POP SI
1000:20f2  c3                   RET

; ==== FUNCTION FUN_1000_20f3 entry=1000:20f3 sig=undefined2 __stdcall16near FUN_1000_20f3(undefined2 * param_1, undefined2 param_2)
1000:20f3  fc                   CLD

; ==== FUNCTION FUN_1000_20f4 entry=1000:20f4 sig=undefined2 __stdcall16near FUN_1000_20f4(undefined2 * param_1, undefined2 param_2)
1000:20f4  56                   PUSH SI
1000:20f5  57                   PUSH DI
1000:20f6  55                   PUSH BP
1000:20f7  89e5                 MOV BP,SP
1000:20f9  83ec06               SUB SP,0x6
1000:20fc  89c6                 MOV SI,AX
1000:20fe  8956fa               MOV word ptr [BP + -0x6],DX
1000:2101  895efc               MOV word ptr [BP + -0x4],BX
1000:2104  894efe               MOV word ptr [BP + -0x2],CX
1000:2107  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:210a  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:210d  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:2110  89ca                 MOV DX,CX
1000:2112  8b4efa               MOV CX,word ptr [BP + -0x6]
1000:2115  1e                   PUSH DS
1000:2116  8edf                 MOV DI,DS
1000:2118  55                   PUSH BP
1000:2119  8e07                 MOV ES,word ptr [BX]
1000:211b  8b6f06               MOV BP,word ptr [BX + 0x6]
1000:211e  52                   PUSH DX
1000:211f  50                   PUSH AX
1000:2120  1e                   PUSH DS
1000:2121  53                   PUSH BX
1000:2122  8ed9                 MOV CX,DS
1000:2124  8b04                 MOV AX,word ptr [SI]
1000:2126  8b5c02               MOV BX,word ptr [SI + 0x2]
1000:2129  8b4c04               MOV CX,word ptr [SI + 0x4]
1000:212c  8b5406               MOV DX,word ptr [SI + 0x6]
1000:212f  8b7c0a               MOV DI,word ptr [SI + 0xa]
1000:2132  8b7408               MOV SI,word ptr [SI + 0x8]
1000:2135  8edd                 MOV BP,DS
1000:2137  f8                   CLC
1000:2138  cd21                 INT 0x21
1000:213a  1e                   PUSH DS
1000:213b  56                   PUSH SI
1000:213c  89e5                 MOV BP,SP
1000:213e  8b7608               MOV SI,word ptr [BP + 0x8]
1000:2141  8e5e0a               MOV DS,word ptr [BP + 0xa]
1000:2144  5d                   POP BP
1000:2145  8904                 MOV word ptr [SI],AX
1000:2147  895c02               MOV word ptr [SI + 0x2],BX
1000:214a  894c04               MOV word ptr [SI + 0x4],CX
1000:214d  895406               MOV word ptr [SI + 0x6],DX
1000:2150  896c08               MOV word ptr [SI + 0x8],BP
1000:2153  897c0a               MOV word ptr [SI + 0xa],DI
1000:2156  19c0                 SBB AX,AX
1000:2158  5b                   POP BX
1000:2159  5e                   POP SI
1000:215a  1f                   POP DS
1000:215b  8c04                 MOV word ptr [SI],ES
1000:215d  895c06               MOV word ptr [SI + 0x6],BX
1000:2160  5b                   POP BX
1000:2161  5b                   POP BX
1000:2162  5d                   POP BP
1000:2163  1f                   POP DS
1000:2164  c45efc               LES BX,[BP + -0x4]
1000:2167  89de                 MOV SI,BX
1000:2169  2689470c             MOV word ptr ES:[BX + 0xc],AX
1000:216d  268b34               MOV SI,word ptr ES:[SI]
1000:2170  89c2                 MOV DX,AX
1000:2172  89f0                 MOV AX,SI
1000:2174  e80136               CALL 0x1000:5778
1000:2177  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:217a  268b07               MOV AX,word ptr ES:[BX]
1000:217d  c9                   LEAVE
1000:217e  5f                   POP DI
1000:217f  5e                   POP SI
1000:2180  c20400               RET 0x4

; ==== FUNCTION FUN_1000_2183 entry=1000:2183 sig=undefined4 __stdcall16near FUN_1000_2183(undefined2 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
1000:2183  fc                   CLD

; ==== FUNCTION FUN_1000_2184 entry=1000:2184 sig=undefined4 __stdcall16near FUN_1000_2184(undefined2 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
1000:2184  52                   PUSH DX
1000:2185  56                   PUSH SI
1000:2186  57                   PUSH DI
1000:2187  55                   PUSH BP
1000:2188  89e5                 MOV BP,SP
1000:218a  83ec14               SUB SP,0x14
1000:218d  8b760a               MOV SI,word ptr [BP + 0xa]
1000:2190  8b7e0e               MOV DI,word ptr [BP + 0xe]
1000:2193  89c2                 MOV DX,AX
1000:2195  8ec1                 MOV CX,ES
1000:2197  268b07               MOV AX,word ptr ES:[BX]
1000:219a  8946ec               MOV word ptr [BP + -0x14],AX
1000:219d  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:21a1  8946ee               MOV word ptr [BP + -0x12],AX
1000:21a4  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:21a8  8946f0               MOV word ptr [BP + -0x10],AX
1000:21ab  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:21af  8946f2               MOV word ptr [BP + -0xe],AX
1000:21b2  268b4708             MOV AX,word ptr ES:[BX + 0x8]
1000:21b6  8946f6               MOV word ptr [BP + -0xa],AX
1000:21b9  268b470a             MOV AX,word ptr ES:[BX + 0xa]
1000:21bd  8e4610               MOV ES,word ptr [BP + 0x10]
1000:21c0  8946f8               MOV word ptr [BP + -0x8],AX
1000:21c3  268b4506             MOV AX,word ptr ES:[DI + 0x6]
1000:21c7  8946fa               MOV word ptr [BP + -0x6],AX
1000:21ca  8cd1                 MOV CX,SS
1000:21cc  268b05               MOV AX,word ptr ES:[DI]
1000:21cf  8d5eec               LEA BX,[BP + -0x14]
1000:21d2  8946fc               MOV word ptr [BP + -0x4],AX
1000:21d5  89d0                 MOV AX,DX
1000:21d7  e8a6fe               CALL 0x1000:2080
1000:21da  8e460c               MOV ES,word ptr [BP + 0xc]
1000:21dd  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:21e0  268904               MOV word ptr ES:[SI],AX
1000:21e3  8b46ee               MOV AX,word ptr [BP + -0x12]
1000:21e6  26894402             MOV word ptr ES:[SI + 0x2],AX
1000:21ea  8b46f0               MOV AX,word ptr [BP + -0x10]
1000:21ed  26894404             MOV word ptr ES:[SI + 0x4],AX
1000:21f1  8b46f2               MOV AX,word ptr [BP + -0xe]
1000:21f4  26894406             MOV word ptr ES:[SI + 0x6],AX
1000:21f8  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:21fb  26894408             MOV word ptr ES:[SI + 0x8],AX
1000:21ff  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:2202  2689440a             MOV word ptr ES:[SI + 0xa],AX
1000:2206  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:2209  30e4                 XOR AH,AH
1000:220b  2401                 AND AL,0x1
1000:220d  2689440c             MOV word ptr ES:[SI + 0xc],AX
1000:2211  8e4610               MOV ES,word ptr [BP + 0x10]
1000:2214  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:2217  26894506             MOV word ptr ES:[DI + 0x6],AX
1000:221b  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:221e  268905               MOV word ptr ES:[DI],AX
1000:2221  8b46ec               MOV AX,word ptr [BP + -0x14]
1000:2224  c9                   LEAVE
1000:2225  5f                   POP DI
1000:2226  5e                   POP SI
1000:2227  5a                   POP DX
1000:2228  c20800               RET 0x8

; ==== FUNCTION FUN_1000_222b entry=1000:222b sig=undefined4 __stdcall16near FUN_1000_222b(undefined2 * param_1, undefined2 param_2)
1000:222b  fc                   CLD

; ==== FUNCTION FUN_1000_222c entry=1000:222c sig=undefined4 __stdcall16near FUN_1000_222c(undefined2 * param_1, undefined2 param_2)
1000:222c  52                   PUSH DX
1000:222d  55                   PUSH BP
1000:222e  89e5                 MOV BP,SP
1000:2230  89c2                 MOV DX,AX
1000:2232  b8f818               MOV AX,0x18f8
1000:2235  e89535               CALL 0x1000:57cd
1000:2238  1e                   PUSH DS
1000:2239  68f818               PUSH 0x18f8
1000:223c  ff7608               PUSH word ptr [BP + 0x8]
1000:223f  ff7606               PUSH word ptr [BP + 0x6]
1000:2242  89d0                 MOV AX,DX
1000:2244  e83dff               CALL 0x1000:2184
1000:2247  5d                   POP BP
1000:2248  5a                   POP DX
1000:2249  c20400               RET 0x4
; undefined 4 bytes at 1000:224c

; ==== FUNCTION FUN_1000_2250 entry=1000:2250 sig=int __cdecl16near FUN_1000_2250(void)
1000:2250  53                   PUSH BX
1000:2251  51                   PUSH CX
1000:2252  56                   PUSH SI
1000:2253  55                   PUSH BP
1000:2254  89e5                 MOV BP,SP
1000:2256  83ec06               SUB SP,0x6
1000:2259  89c3                 MOV BX,AX
1000:225b  8956fe               MOV word ptr [BP + -0x2],DX
1000:225e  8ec2                 MOV DX,ES
1000:2260  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:2264  268b17               MOV DX,word ptr ES:[BX]
1000:2267  85c0                 TEST AX,AX
1000:2269  7504                 JNZ 0x1000:226f
1000:226b  85d2                 TEST DX,DX
1000:226d  7430                 JZ 0x1000:229f
1000:226f  89d0                 MOV AX,DX
1000:2271  268b5702             MOV DX,word ptr ES:[BX + 0x2]
1000:2275  83faff               CMP DX,-0x1
1000:2278  7702                 JA 0x1000:227c
1000:227a  7508                 JNZ 0x1000:2284
1000:227c  26c747020000         MOV word ptr ES:[BX + 0x2],0x0
1000:2282  eb1b                 JMP 0x1000:229f
1000:2284  b90100               MOV CX,0x1
1000:2287  8d76fa               LEA SI,[BP + -0x6]
1000:228a  16                   PUSH SS
1000:228b  07                   POP ES
1000:228c  e8afea               CALL 0x1000:0d3e
1000:228f  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:2292  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:2295  268907               MOV word ptr ES:[BX],AX
1000:2298  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:229b  26894702             MOV word ptr ES:[BX + 0x2],AX
1000:229f  c9                   LEAVE
1000:22a0  5e                   POP SI
1000:22a1  59                   POP CX
1000:22a2  5b                   POP BX
1000:22a3  c3                   RET

; ==== FUNCTION FUN_1000_22a4 entry=1000:22a4 sig=undefined __cdecl16near FUN_1000_22a4(void)
1000:22a4  56                   PUSH SI
1000:22a5  89c6                 MOV SI,AX
1000:22a7  89c8                 MOV AX,CX
1000:22a9  39ca                 CMP DX,CX
1000:22ab  7504                 JNZ 0x1000:22b1
1000:22ad  39de                 CMP SI,BX
1000:22af  7403                 JZ 0x1000:22b4
1000:22b1  e81eec               CALL 0x1000:0ed2
1000:22b4  5e                   POP SI
1000:22b5  c3                   RET
; undefined 126 bytes at 1000:22b6

; ==== FUNCTION FUN_1000_2334 entry=1000:2334 sig=undefined2 __stdcall16far FUN_1000_2334(int param_1, int param_2, undefined2 param_3, uint param_4, undefined2 param_5)
1000:2334  56                   PUSH SI
1000:2335  55                   PUSH BP
1000:2336  89e5                 MOV BP,SP
1000:2338  83ec04               SUB SP,0x4
1000:233b  8b4608               MOV AX,word ptr [BP + 0x8]
1000:233e  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:2341  f6460f01             TEST byte ptr [BP + 0xf],0x1
1000:2345  750b                 JNZ 0x1000:2352
1000:2347  f6460e04             TEST byte ptr [BP + 0xe],0x4
1000:234b  7505                 JNZ 0x1000:2352
1000:234d  ba0100               MOV DX,0x1
1000:2350  eb02                 JMP 0x1000:2354
1000:2352  31d2                 XOR DX,DX
1000:2354  85d2                 TEST DX,DX
1000:2356  7438                 JZ 0x1000:2390
1000:2358  85db                 TEST BX,BX
1000:235a  7504                 JNZ 0x1000:2360
1000:235c  85c0                 TEST AX,AX
1000:235e  7430                 JZ 0x1000:2390
1000:2360  b90100               MOV CX,0x1
1000:2363  8cd2                 MOV DX,SS
1000:2365  8d76fc               LEA SI,[BP + -0x4]
1000:2368  8ec2                 MOV DX,ES
1000:236a  89da                 MOV DX,BX
1000:236c  e8cfe9               CALL 0x1000:0d3e
1000:236f  ff7612               PUSH word ptr [BP + 0x12]
1000:2372  ff7610               PUSH word ptr [BP + 0x10]
1000:2375  ff760e               PUSH word ptr [BP + 0xe]
1000:2378  ff760c               PUSH word ptr [BP + 0xc]
1000:237b  ff76fe               PUSH word ptr [BP + -0x2]
1000:237e  ff76fc               PUSH word ptr [BP + -0x4]
1000:2381  9a90071010           CALLF 0x1010:0790
1000:2386  89c2                 MOV DX,AX
1000:2388  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:238b  e844eb               CALL 0x1000:0ed2
1000:238e  eb15                 JMP 0x1000:23a5
1000:2390  ff7612               PUSH word ptr [BP + 0x12]
1000:2393  ff7610               PUSH word ptr [BP + 0x10]
1000:2396  ff760e               PUSH word ptr [BP + 0xe]
1000:2399  ff760c               PUSH word ptr [BP + 0xc]
1000:239c  53                   PUSH BX
1000:239d  50                   PUSH AX
1000:239e  9a90071010           CALLF 0x1010:0790
1000:23a3  89c2                 MOV DX,AX
1000:23a5  89d0                 MOV AX,DX
1000:23a7  c9                   LEAVE
1000:23a8  5e                   POP SI
1000:23a9  ca0c00               RETF 0xc

; ==== FUNCTION FUN_1000_23ac entry=1000:23ac sig=undefined2 __stdcall16far FUN_1000_23ac(int param_1, int param_2, undefined2 param_3, uint param_4, undefined2 param_5)
1000:23ac  56                   PUSH SI
1000:23ad  55                   PUSH BP
1000:23ae  89e5                 MOV BP,SP
1000:23b0  83ec04               SUB SP,0x4
1000:23b3  8b4608               MOV AX,word ptr [BP + 0x8]
1000:23b6  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:23b9  f6460f01             TEST byte ptr [BP + 0xf],0x1
1000:23bd  750b                 JNZ 0x1000:23ca
1000:23bf  f6460e04             TEST byte ptr [BP + 0xe],0x4
1000:23c3  7505                 JNZ 0x1000:23ca
1000:23c5  ba0100               MOV DX,0x1
1000:23c8  eb02                 JMP 0x1000:23cc
1000:23ca  31d2                 XOR DX,DX
1000:23cc  85d2                 TEST DX,DX
1000:23ce  7438                 JZ 0x1000:2408
1000:23d0  85db                 TEST BX,BX
1000:23d2  7504                 JNZ 0x1000:23d8
1000:23d4  85c0                 TEST AX,AX
1000:23d6  7430                 JZ 0x1000:2408
1000:23d8  b90100               MOV CX,0x1
1000:23db  8cd2                 MOV DX,SS
1000:23dd  8d76fc               LEA SI,[BP + -0x4]
1000:23e0  8ec2                 MOV DX,ES
1000:23e2  89da                 MOV DX,BX
1000:23e4  e857e9               CALL 0x1000:0d3e
1000:23e7  ff7612               PUSH word ptr [BP + 0x12]
1000:23ea  ff7610               PUSH word ptr [BP + 0x10]
1000:23ed  ff760e               PUSH word ptr [BP + 0xe]
1000:23f0  ff760c               PUSH word ptr [BP + 0xc]
1000:23f3  ff76fe               PUSH word ptr [BP + -0x2]
1000:23f6  ff76fc               PUSH word ptr [BP + -0x4]
1000:23f9  9a80071010           CALLF 0x1010:0780
1000:23fe  89c2                 MOV DX,AX
1000:2400  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:2403  e8ccea               CALL 0x1000:0ed2
1000:2406  eb15                 JMP 0x1000:241d
1000:2408  ff7612               PUSH word ptr [BP + 0x12]
1000:240b  ff7610               PUSH word ptr [BP + 0x10]
1000:240e  ff760e               PUSH word ptr [BP + 0xe]
1000:2411  ff760c               PUSH word ptr [BP + 0xc]
1000:2414  53                   PUSH BX
1000:2415  50                   PUSH AX
1000:2416  9a80071010           CALLF 0x1010:0780
1000:241b  89c2                 MOV DX,AX
1000:241d  89d0                 MOV AX,DX
1000:241f  c9                   LEAVE
1000:2420  5e                   POP SI
1000:2421  ca0c00               RETF 0xc

; ==== FUNCTION FUN_1000_2424 entry=1000:2424 sig=undefined2 __stdcall16far FUN_1000_2424(int param_1, int param_2, undefined2 param_3, uint param_4)
1000:2424  56                   PUSH SI
1000:2425  55                   PUSH BP
1000:2426  89e5                 MOV BP,SP
1000:2428  83ec04               SUB SP,0x4
1000:242b  8b4608               MOV AX,word ptr [BP + 0x8]
1000:242e  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:2431  f6460f01             TEST byte ptr [BP + 0xf],0x1
1000:2435  750b                 JNZ 0x1000:2442
1000:2437  f6460e04             TEST byte ptr [BP + 0xe],0x4
1000:243b  7505                 JNZ 0x1000:2442
1000:243d  ba0100               MOV DX,0x1
1000:2440  eb02                 JMP 0x1000:2444
1000:2442  31d2                 XOR DX,DX
1000:2444  85d2                 TEST DX,DX
1000:2446  7435                 JZ 0x1000:247d
1000:2448  85db                 TEST BX,BX
1000:244a  7504                 JNZ 0x1000:2450
1000:244c  85c0                 TEST AX,AX
1000:244e  742d                 JZ 0x1000:247d
1000:2450  b90100               MOV CX,0x1
1000:2453  8cd2                 MOV DX,SS
1000:2455  8d76fc               LEA SI,[BP + -0x4]
1000:2458  8ec2                 MOV DX,ES
1000:245a  89da                 MOV DX,BX
1000:245c  e8dfe8               CALL 0x1000:0d3e
1000:245f  ff7610               PUSH word ptr [BP + 0x10]
1000:2462  ff760e               PUSH word ptr [BP + 0xe]
1000:2465  ff760c               PUSH word ptr [BP + 0xc]
1000:2468  ff76fe               PUSH word ptr [BP + -0x2]
1000:246b  ff76fc               PUSH word ptr [BP + -0x4]
1000:246e  9a84071010           CALLF 0x1010:0784
1000:2473  89c2                 MOV DX,AX
1000:2475  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:2478  e857ea               CALL 0x1000:0ed2
1000:247b  eb12                 JMP 0x1000:248f
1000:247d  ff7610               PUSH word ptr [BP + 0x10]
1000:2480  ff760e               PUSH word ptr [BP + 0xe]
1000:2483  ff760c               PUSH word ptr [BP + 0xc]
1000:2486  53                   PUSH BX
1000:2487  50                   PUSH AX
1000:2488  9a84071010           CALLF 0x1010:0784
1000:248d  89c2                 MOV DX,AX
1000:248f  89d0                 MOV AX,DX
1000:2491  c9                   LEAVE
1000:2492  5e                   POP SI
1000:2493  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_2496 entry=1000:2496 sig=undefined2 __stdcall16far FUN_1000_2496(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
1000:2496  56                   PUSH SI
1000:2497  57                   PUSH DI
1000:2498  55                   PUSH BP
1000:2499  89e5                 MOV BP,SP
1000:249b  83ec0e               SUB SP,0xe
1000:249e  8b4e12               MOV CX,word ptr [BP + 0x12]
1000:24a1  8b5e16               MOV BX,word ptr [BP + 0x16]
1000:24a4  837e1409             CMP word ptr [BP + 0x14],0x9
1000:24a8  7414                 JZ 0x1000:24be
1000:24aa  8b460e               MOV AX,word ptr [BP + 0xe]
1000:24ad  8946fa               MOV word ptr [BP + -0x6],AX
1000:24b0  8b4610               MOV AX,word ptr [BP + 0x10]
1000:24b3  8cd2                 MOV DX,SS
1000:24b5  8946fc               MOV word ptr [BP + -0x4],AX
1000:24b8  8d460e               LEA AX,[BP + 0xe]
1000:24bb  e892fd               CALL 0x1000:2250
1000:24be  837e1403             CMP word ptr [BP + 0x14],0x3
1000:24c2  753e                 JNZ 0x1000:2502
1000:24c4  8d7ef2               LEA DI,[BP + -0xe]
1000:24c7  8b760a               MOV SI,word ptr [BP + 0xa]
1000:24ca  8cd0                 MOV AX,SS
1000:24cc  1e                   PUSH DS
1000:24cd  8e5e0c               MOV DS,word ptr [BP + 0xc]
1000:24d0  8ec0                 MOV AX,ES
1000:24d2  a5                   MOVSW ES:DI,SI
1000:24d3  a5                   MOVSW ES:DI,SI
1000:24d4  a5                   MOVSW ES:DI,SI
1000:24d5  a5                   MOVSW ES:DI,SI
1000:24d6  1f                   POP DS
1000:24d7  53                   PUSH BX
1000:24d8  ff7614               PUSH word ptr [BP + 0x14]
1000:24db  51                   PUSH CX
1000:24dc  6a00                 PUSH 0x0
1000:24de  6a00                 PUSH 0x0
1000:24e0  8d56f2               LEA DX,[BP + -0xe]
1000:24e3  16                   PUSH SS
1000:24e4  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:24e7  52                   PUSH DX
1000:24e8  8d76f2               LEA SI,[BP + -0xe]
1000:24eb  9a90001010           CALLF 0x1010:0090
1000:24f0  8e460c               MOV ES,word ptr [BP + 0xc]
1000:24f3  8946fe               MOV word ptr [BP + -0x2],AX
1000:24f6  8cd0                 MOV AX,SS
1000:24f8  1e                   PUSH DS
1000:24f9  8ed8                 MOV AX,DS
1000:24fb  a5                   MOVSW ES:DI,SI
1000:24fc  a5                   MOVSW ES:DI,SI
1000:24fd  a5                   MOVSW ES:DI,SI
1000:24fe  a5                   MOVSW ES:DI,SI
1000:24ff  1f                   POP DS
1000:2500  eb19                 JMP 0x1000:251b
1000:2502  53                   PUSH BX
1000:2503  ff7614               PUSH word ptr [BP + 0x14]
1000:2506  51                   PUSH CX
1000:2507  ff7610               PUSH word ptr [BP + 0x10]
1000:250a  ff760e               PUSH word ptr [BP + 0xe]
1000:250d  ff760c               PUSH word ptr [BP + 0xc]
1000:2510  ff760a               PUSH word ptr [BP + 0xa]
1000:2513  9a90001010           CALLF 0x1010:0090
1000:2518  8946fe               MOV word ptr [BP + -0x2],AX
1000:251b  837e1409             CMP word ptr [BP + 0x14],0x9
1000:251f  740f                 JZ 0x1000:2530
1000:2521  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:2524  8b4e10               MOV CX,word ptr [BP + 0x10]
1000:2527  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:252a  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:252d  e874fd               CALL 0x1000:22a4
1000:2530  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:2533  c9                   LEAVE
1000:2534  5f                   POP DI
1000:2535  5e                   POP SI
1000:2536  ca0e00               RETF 0xe

; ==== FUNCTION FUN_1000_2539 entry=1000:2539 sig=int __stdcall16near FUN_1000_2539(undefined2 param_1, int param_2, undefined1 * param_3, int param_4)
1000:2539  fc                   CLD

; ==== FUNCTION FUN_1000_253a entry=1000:253a sig=int __stdcall16far FUN_1000_253a(int param_1, undefined1 * param_2, int param_3)
1000:253a  56                   PUSH SI
1000:253b  57                   PUSH DI
1000:253c  55                   PUSH BP
1000:253d  89e5                 MOV BP,SP
1000:253f  83ec04               SUB SP,0x4
1000:2542  8b7e0c               MOV DI,word ptr [BP + 0xc]
1000:2545  8b760e               MOV SI,word ptr [BP + 0xe]
1000:2548  ff7610               PUSH word ptr [BP + 0x10]
1000:254b  686a01               PUSH 0x16a
1000:254e  6a02                 PUSH 0x2
1000:2550  9a9c081010           CALLF 0x1010:089c
1000:2555  3d0200               CMP AX,0x2
1000:2558  754a                 JNZ 0x1000:25a4
1000:255a  a16a01               MOV AX,[0x16a]
1000:255d  8946fe               MOV word ptr [BP + -0x2],AX
1000:2560  a16401               MOV AX,[0x164]
1000:2563  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:2566  a36a01               MOV [0x16a],AX
1000:2569  85c9                 TEST CX,CX
1000:256b  7e3b                 JLE 0x1000:25a8
1000:256d  8e46fe               MOV ES,word ptr [BP + -0x2]
1000:2570  89f8                 MOV AX,DI
1000:2572  89f2                 MOV DX,SI
1000:2574  66c1e210             SHL EDX,0x10
1000:2578  8bd0                 MOV DX,AX
1000:257a  26678a02             MOV AL,byte ptr ES:[EDX]
1000:257e  88c3                 MOV BL,AL
1000:2580  a16401               MOV AX,[0x164]
1000:2583  8946fc               MOV word ptr [BP + -0x4],AX
1000:2586  89f2                 MOV DX,SI
1000:2588  8e46fc               MOV ES,word ptr [BP + -0x4]
1000:258b  89f8                 MOV AX,DI
1000:258d  66c1e210             SHL EDX,0x10
1000:2591  8bd0                 MOV DX,AX
1000:2593  2667881a             MOV byte ptr ES:[EDX],BL
1000:2597  83c701               ADD DI,0x1
1000:259a  83d600               ADC SI,0x0
1000:259d  49                   DEC CX
1000:259e  85c9                 TEST CX,CX
1000:25a0  7e06                 JLE 0x1000:25a8
1000:25a2  ebc9                 JMP 0x1000:256d
1000:25a4  31c0                 XOR AX,AX
1000:25a6  eb03                 JMP 0x1000:25ab
1000:25a8  8b460a               MOV AX,word ptr [BP + 0xa]
1000:25ab  c9                   LEAVE
1000:25ac  5f                   POP DI
1000:25ad  5e                   POP SI
1000:25ae  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_25b1 entry=1000:25b1 sig=undefined4 __stdcall16near FUN_1000_25b1(undefined2 param_1, uint param_2, int param_3, uint param_4, int param_5)
1000:25b1  fc                   CLD

; ==== FUNCTION FUN_1000_25b2 entry=1000:25b2 sig=undefined4 __stdcall16far FUN_1000_25b2(uint param_1, int param_2, uint param_3, int param_4)
1000:25b2  56                   PUSH SI
1000:25b3  57                   PUSH DI
1000:25b4  55                   PUSH BP
1000:25b5  89e5                 MOV BP,SP
1000:25b7  83ec04               SUB SP,0x4
1000:25ba  8b7e10               MOV DI,word ptr [BP + 0x10]
1000:25bd  b90100               MOV CX,0x1
1000:25c0  8d76fc               LEA SI,[BP + -0x4]
1000:25c3  8cd0                 MOV AX,SS
1000:25c5  89fa                 MOV DX,DI
1000:25c7  8ec0                 MOV AX,ES
1000:25c9  8b460e               MOV AX,word ptr [BP + 0xe]
1000:25cc  e86fe7               CALL 0x1000:0d3e
1000:25cf  8b460c               MOV AX,word ptr [BP + 0xc]
1000:25d2  ff76fe               PUSH word ptr [BP + -0x2]
1000:25d5  8b560a               MOV DX,word ptr [BP + 0xa]
1000:25d8  ff76fc               PUSH word ptr [BP + -0x4]
1000:25db  2b560e               SUB DX,word ptr [BP + 0xe]
1000:25de  19f8                 SBB AX,DI
1000:25e0  0356fc               ADD DX,word ptr [BP + -0x4]
1000:25e3  1346fe               ADC AX,word ptr [BP + -0x2]
1000:25e6  50                   PUSH AX
1000:25e7  52                   PUSH DX
1000:25e8  9afc071010           CALLF 0x1010:07fc
1000:25ed  8b560e               MOV DX,word ptr [BP + 0xe]
1000:25f0  2b46fc               SUB AX,word ptr [BP + -0x4]
1000:25f3  01c2                 ADD DX,AX
1000:25f5  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:25f8  e8d7e8               CALL 0x1000:0ed2
1000:25fb  89d0                 MOV AX,DX
1000:25fd  89fa                 MOV DX,DI
1000:25ff  c9                   LEAVE
1000:2600  5f                   POP DI
1000:2601  5e                   POP SI
1000:2602  ca0800               RETF 0x8

; ==== FUNCTION FUN_1000_2605 entry=1000:2605 sig=undefined4 __stdcall16near FUN_1000_2605(undefined2 param_1, uint param_2, int param_3)
1000:2605  fc                   CLD

; ==== FUNCTION FUN_1000_2606 entry=1000:2606 sig=undefined4 __stdcall16far FUN_1000_2606(uint param_1, int param_2)
1000:2606  56                   PUSH SI
1000:2607  57                   PUSH DI
1000:2608  55                   PUSH BP
1000:2609  89e5                 MOV BP,SP
1000:260b  83ec04               SUB SP,0x4
1000:260e  8b560c               MOV DX,word ptr [BP + 0xc]
1000:2611  b90100               MOV CX,0x1
1000:2614  8cd0                 MOV AX,SS
1000:2616  8d76fc               LEA SI,[BP + -0x4]
1000:2619  8ec0                 MOV AX,ES
1000:261b  8b460a               MOV AX,word ptr [BP + 0xa]
1000:261e  89d7                 MOV DI,DX
1000:2620  e81be7               CALL 0x1000:0d3e
1000:2623  ff76fe               PUSH word ptr [BP + -0x2]
1000:2626  ff76fc               PUSH word ptr [BP + -0x4]
1000:2629  9af8071010           CALLF 0x1010:07f8
1000:262e  89d6                 MOV SI,DX
1000:2630  8b560a               MOV DX,word ptr [BP + 0xa]
1000:2633  2b46fc               SUB AX,word ptr [BP + -0x4]
1000:2636  1b76fe               SBB SI,word ptr [BP + -0x2]
1000:2639  01c2                 ADD DX,AX
1000:263b  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:263e  11fe                 ADC SI,DI
1000:2640  e88fe8               CALL 0x1000:0ed2
1000:2643  89d0                 MOV AX,DX
1000:2645  89f2                 MOV DX,SI
1000:2647  c9                   LEAVE
1000:2648  5f                   POP DI
1000:2649  5e                   POP SI
1000:264a  ca0400               RETF 0x4
; undefined 60 bytes at 1000:264d

; ==== FUNCTION switchD_1000:4e0c::caseD_98 entry=1000:2689 sig=undefined caseD_98(void)
1000:2689  0a8b4efa             OR CL,byte ptr [BP + DI + 0xfa4e]
1000:268d  89c6                 MOV SI,AX
1000:268f  268b4702             MOV AX,word ptr ES:[BX + 0x2]
1000:2693  268b5704             MOV DX,word ptr ES:[BX + 0x4]
1000:2697  8b5ef8               MOV BX,word ptr [BP + -0x8]
1000:269a  e807fc               CALL 0x1000:22a4
1000:269d  c45e0a               LES BX,[BP + 0xa]
1000:26a0  8b4efe               MOV CX,word ptr [BP + -0x2]
1000:26a3  268b4706             MOV AX,word ptr ES:[BX + 0x6]
1000:26a7  268b5708             MOV DX,word ptr ES:[BX + 0x8]
1000:26ab  8b5efc               MOV BX,word ptr [BP + -0x4]
1000:26ae  e8f3fb               CALL 0x1000:22a4
1000:26b1  89f0                 MOV AX,SI
1000:26b3  c9                   LEAVE
1000:26b4  5f                   POP DI
1000:26b5  5e                   POP SI
1000:26b6  ca0600               RETF 0x6

; ==== FUNCTION FUN_1000_26b9 entry=1000:26b9 sig=undefined2 __stdcall16near FUN_1000_26b9(undefined2 param_1, undefined2 param_2, undefined2 param_3, uint param_4, undefined2 param_5, undefined2 param_6)
1000:26b9  fc                   CLD

; ==== FUNCTION FUN_1000_26ba entry=1000:26ba sig=undefined2 __stdcall16far FUN_1000_26ba(undefined2 param_1, undefined2 param_2, uint param_3, undefined2 param_4, undefined2 param_5)
1000:26ba  56                   PUSH SI
1000:26bb  57                   PUSH DI
1000:26bc  55                   PUSH BP
1000:26bd  89e5                 MOV BP,SP
1000:26bf  83ec02               SUB SP,0x2
1000:26c2  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:26c5  8b460c               MOV AX,word ptr [BP + 0xc]
1000:26c8  8b7e0a               MOV DI,word ptr [BP + 0xa]
1000:26cb  8946fe               MOV word ptr [BP + -0x2],AX
1000:26ce  81fb0501             CMP BX,0x105
1000:26d2  7212                 JC 0x1000:26e6
1000:26d4  761c                 JBE 0x1000:26f2
1000:26d6  81fb0102             CMP BX,0x201
1000:26da  721e                 JC 0x1000:26fa
1000:26dc  7614                 JBE 0x1000:26f2
1000:26de  81fb0302             CMP BX,0x203
1000:26e2  740e                 JZ 0x1000:26f2
1000:26e4  eb14                 JMP 0x1000:26fa
1000:26e6  81fb0101             CMP BX,0x101
1000:26ea  720e                 JC 0x1000:26fa
1000:26ec  81fb0201             CMP BX,0x102
1000:26f0  7708                 JA 0x1000:26fa
1000:26f2  8d460a               LEA AX,[BP + 0xa]
1000:26f5  8cd2                 MOV DX,SS
1000:26f7  e856fb               CALL 0x1000:2250
1000:26fa  ff7614               PUSH word ptr [BP + 0x14]
1000:26fd  ff7612               PUSH word ptr [BP + 0x12]
1000:2700  ff7610               PUSH word ptr [BP + 0x10]
1000:2703  53                   PUSH BX
1000:2704  ff760c               PUSH word ptr [BP + 0xc]
1000:2707  ff760a               PUSH word ptr [BP + 0xa]
1000:270a  9a8c051010           CALLF 0x1010:058c
1000:270f  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:2712  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:2715  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:2718  89c6                 MOV SI,AX
1000:271a  89f8                 MOV AX,DI
1000:271c  e885fb               CALL 0x1000:22a4
1000:271f  89f0                 MOV AX,SI
1000:2721  c9                   LEAVE
1000:2722  5f                   POP DI
1000:2723  5e                   POP SI
1000:2724  ca0c00               RETF 0xc
; undefined 1 bytes at 1000:2727

; ==== FUNCTION FUN_1000_2728 entry=1000:2728 sig=undefined __stdcall16near FUN_1000_2728(void)
1000:2728  8bec                 MOV BP,SP
1000:272a  83c502               ADD BP,0x2

; ==== FUNCTION FUN_1000_272d entry=1000:272d sig=undefined __cdecl16near FUN_1000_272d(void)
1000:272d  59                   POP CX
1000:272e  6650                 PUSH EAX
1000:2730  6685c0               TEST EAX,EAX
1000:2733  7426                 JZ 0x1000:275b
1000:2735  663d0000ffff         CMP EAX,0xffff0000
1000:273b  731a                 JNC 0x1000:2757
1000:273d  668bd0               MOV EDX,EAX
1000:2740  66c1ea10             SHR EDX,0x10
1000:2744  16                   PUSH SS
1000:2745  07                   POP ES
1000:2746  83ec04               SUB SP,0x4
1000:2749  8bf4                 MOV SI,SP
1000:274b  51                   PUSH CX
1000:274c  b90100               MOV CX,0x1
1000:274f  e8ece5               CALL 0x1000:0d3e
1000:2752  8e066401             MOV ES,word ptr [0x164]
1000:2756  c3                   RET
1000:2757  660fb7c0             MOVZX EAX,AX
1000:275b  6650                 PUSH EAX
1000:275d  ffe1                 JMP CX

; ==== FUNCTION FUN_1000_275f entry=1000:275f sig=undefined2 __cdecl16near FUN_1000_275f(long param_1)
1000:275f  ff1f                 CALLF [BX]
1000:2761  52                   PUSH DX
1000:2762  50                   PUSH AX
1000:2763  665f                 POP EDI
1000:2765  6658                 POP EAX
1000:2767  665a                 POP EDX
1000:2769  663bc2               CMP EAX,EDX
1000:276c  7407                 JZ 0x1000:2775
1000:276e  66c1e810             SHR EAX,0x10
1000:2772  e85de7               CALL 0x1000:0ed2
1000:2775  3be5                 CMP SP,BP
1000:2777  75ec                 JNZ 0x1000:2765
1000:2779  668bc7               MOV EAX,EDI
1000:277c  c3                   RET

; ==== FUNCTION FUN_1000_277d entry=1000:277d sig=undefined __stdcall16near FUN_1000_277d(void)
1000:277d  668bcc               MOV ECX,ESP
1000:2780  66890e6001           MOV dword ptr [0x160],ECX
1000:2785  0fb2268001           LSS SP,[0x180]
1000:278a  6651                 PUSH ECX
1000:278c  8bf3                 MOV SI,BX
1000:278e  66c1eb10             SHR EBX,0x10
1000:2792  81c3ce01             ADD BX,0x1ce
1000:2796  2eff945a29           CALL word ptr CS:[SI + 0x295a]
1000:279b  6659                 POP ECX
1000:279d  89268001             MOV word ptr [0x180],SP
1000:27a1  8b1e6401             MOV BX,word ptr [0x164]
1000:27a5  8e166601             MOV SS,word ptr [0x166]
1000:27a9  668be1               MOV ESP,ECX
1000:27ac  8edb                 MOV BX,DS
1000:27ae  8ec3                 MOV BX,ES
1000:27b0  66cb                 RETF

; ==== FUNCTION FUN_1000_27b2 entry=1000:27b2 sig=undefined2 __stdcall16near FUN_1000_27b2(void)
1000:27b2  6689266001           MOV dword ptr [0x160],ESP
1000:27b7  0fb2268001           LSS SP,[0x180]
1000:27bc  66ff366001           PUSH dword ptr [0x160]
1000:27c1  8beb                 MOV BP,BX
1000:27c3  66c1eb10             SHR EBX,0x10
1000:27c7  81c3ce01             ADD BX,0x1ce
1000:27cb  2eff965a29           CALL word ptr CS:[BP + 0x295a]
1000:27d0  52                   PUSH DX
1000:27d1  50                   PUSH AX
1000:27d2  6658                 POP EAX
1000:27d4  6659                 POP ECX
1000:27d6  89268001             MOV word ptr [0x180],SP
1000:27da  8b1e6401             MOV BX,word ptr [0x164]
1000:27de  8e166601             MOV SS,word ptr [0x166]
1000:27e2  668be1               MOV ESP,ECX
1000:27e5  8edb                 MOV BX,DS
1000:27e7  8ec3                 MOV BX,ES
1000:27e9  66cb                 RETF

; ==== FUNCTION FUN_1000_27eb entry=1000:27eb sig=int __stdcall16near FUN_1000_27eb(void)
1000:27eb  668bcc               MOV ECX,ESP
1000:27ee  66890e6001           MOV dword ptr [0x160],ECX
1000:27f3  0fb2268001           LSS SP,[0x180]
1000:27f8  6651                 PUSH ECX
1000:27fa  8bf3                 MOV SI,BX
1000:27fc  66c1eb10             SHR EBX,0x10
1000:2800  81c3ce01             ADD BX,0x1ce
1000:2804  2eff945a29           CALL word ptr CS:[SI + 0x295a]
1000:2809  6650                 PUSH EAX
1000:280b  58                   POP AX
1000:280c  5a                   POP DX
1000:280d  0bd2                 OR DX,DX
1000:280f  7419                 JZ 0x1000:282a
1000:2811  660fb7f0             MOVZX ESI,AX
1000:2815  8bda                 MOV BX,DX
1000:2817  b80600               MOV AX,0x6
1000:281a  cd31                 INT 0x31
1000:281c  66c1e110             SHL ECX,0x10
1000:2820  8bca                 MOV CX,DX
1000:2822  6603ce               ADD ECX,ESI
1000:2825  668bc1               MOV EAX,ECX
1000:2828  eb03                 JMP 0x1000:282d
1000:282a  662bc0               SUB EAX,EAX
1000:282d  6659                 POP ECX
1000:282f  89268001             MOV word ptr [0x180],SP
1000:2833  8b1e6401             MOV BX,word ptr [0x164]
1000:2837  8e166601             MOV SS,word ptr [0x166]
1000:283b  668be1               MOV ESP,ECX
1000:283e  8edb                 MOV BX,DS
1000:2840  8ec3                 MOV BX,ES
1000:2842  66cb                 RETF

; ==== FUNCTION FUN_1000_2844 entry=1000:2844 sig=int __stdcall16near FUN_1000_2844(void)
1000:2844  6689266001           MOV dword ptr [0x160],ESP
1000:2849  0fb2268001           LSS SP,[0x180]
1000:284e  66ff366001           PUSH dword ptr [0x160]
1000:2853  8beb                 MOV BP,BX
1000:2855  66c1eb10             SHR EBX,0x10
1000:2859  81c3ce01             ADD BX,0x1ce
1000:285d  2eff965a29           CALL word ptr CS:[BP + 0x295a]
1000:2862  eba9                 JMP 0x1000:280d

; ==== FUNCTION FUN_1000_2864 entry=1000:2864 sig=undefined __stdcall16near FUN_1000_2864(void)
1000:2864  6653                 PUSH EBX
1000:2866  6657                 PUSH EDI
1000:2868  67668d7904           LEA EDI,[ECX + 0x4]
1000:286d  26678b4f04           MOV CX,word ptr ES:[EDI + 0x4]
1000:2872  51                   PUSH CX
1000:2873  8bec                 MOV BP,SP
1000:2875  6683c708             ADD EDI,0x8
1000:2879  2667668b1f           MOV EBX,dword ptr ES:[EDI]
1000:287e  266766035f04         ADD EBX,dword ptr ES:[EDI + 0x4]
1000:2884  2667668b03           MOV EAX,dword ptr ES:[EBX]
1000:2889  e8a1fe               CALL 0x1000:272d
1000:288c  6658                 POP EAX
1000:288e  6650                 PUSH EAX
1000:2890  2667668903           MOV dword ptr ES:[EBX],EAX
1000:2895  ff4e00               DEC word ptr [BP + 0x0]
1000:2898  75db                 JNZ 0x1000:2875
1000:289a  66ff366001           PUSH dword ptr [0x160]
1000:289f  668b7e02             MOV EDI,dword ptr [BP + 0x2]
1000:28a3  668b5e06             MOV EBX,dword ptr [BP + 0x6]
1000:28a7  8b4e0a               MOV CX,word ptr [BP + 0xa]
1000:28aa  ffe1                 JMP CX

; ==== FUNCTION FUN_1000_28ac entry=1000:28ac sig=undefined __stdcall16near FUN_1000_28ac(long param_1, long param_2, long param_3)
1000:28ac  5d                   POP BP
1000:28ad  668bf0               MOV ESI,EAX
1000:28b0  6659                 POP ECX
1000:28b2  67668d7904           LEA EDI,[ECX + 0x4]
1000:28b7  8e066401             MOV ES,word ptr [0x164]
1000:28bb  2667668b4f04         MOV ECX,dword ptr ES:[EDI + 0x4]
1000:28c1  67668d7ccf08         LEA EDI,[EDI + ECX*0x8 + 0x8]
1000:28c7  6683ef08             SUB EDI,0x8
1000:28cb  2667668b17           MOV EDX,dword ptr ES:[EDI]
1000:28d0  266766035704         ADD EDX,dword ptr ES:[EDI + 0x4]
1000:28d6  6658                 POP EAX
1000:28d8  665b                 POP EBX
1000:28da  266766891a           MOV dword ptr ES:[EDX],EBX
1000:28df  663bc3               CMP EAX,EBX
1000:28e2  740b                 JZ 0x1000:28ef
1000:28e4  66c1e810             SHR EAX,0x10
1000:28e8  e8e7e5               CALL 0x1000:0ed2
1000:28eb  8e066401             MOV ES,word ptr [0x164]
1000:28ef  49                   DEC CX
1000:28f0  75d5                 JNZ 0x1000:28c7
1000:28f2  668bc6               MOV EAX,ESI
1000:28f5  83c40c               ADD SP,0xc
1000:28f8  ffe5                 JMP BP

; ==== FUNCTION FUN_1000_28fa entry=1000:28fa sig=undefined __stdcall16near FUN_1000_28fa(void)
1000:28fa  668bcc               MOV ECX,ESP
1000:28fd  66890e6001           MOV dword ptr [0x160],ECX
1000:2902  0fb2268001           LSS SP,[0x180]
1000:2907  6651                 PUSH ECX
1000:2909  e858ff               CALL 0x1000:2864
1000:290c  8bf3                 MOV SI,BX
1000:290e  66c1eb10             SHR EBX,0x10
1000:2912  81c3ce01             ADD BX,0x1ce
1000:2916  2eff945a29           CALL word ptr CS:[SI + 0x295a]
1000:291b  e88eff               CALL 0x1000:28ac
1000:291e  6659                 POP ECX
1000:2920  89268001             MOV word ptr [0x180],SP
1000:2924  8b1e6401             MOV BX,word ptr [0x164]
1000:2928  8e166601             MOV SS,word ptr [0x166]
1000:292c  668be1               MOV ESP,ECX
1000:292f  8edb                 MOV BX,DS
1000:2931  8ec3                 MOV BX,ES
1000:2933  66cb                 RETF

; ==== FUNCTION FUN_1000_2935 entry=1000:2935 sig=int __stdcall16near FUN_1000_2935(void)
1000:2935  668bcc               MOV ECX,ESP
1000:2938  66890e6001           MOV dword ptr [0x160],ECX
1000:293d  0fb2268001           LSS SP,[0x180]
1000:2942  6651                 PUSH ECX
1000:2944  8bf3                 MOV SI,BX
1000:2946  66c1eb10             SHR EBX,0x10
1000:294a  81c3ce01             ADD BX,0x1ce
1000:294e  2eff945a29           CALL word ptr CS:[SI + 0x295a]
1000:2953  6650                 PUSH EAX
1000:2955  58                   POP AX
1000:2956  5a                   POP DX
1000:2957  e9b3fe               JMP 0x1000:280d
; undefined 524 bytes at 1000:295a

; ==== FUNCTION switchD_1000:4e0c::caseD_cf entry=1000:2b66 sig=undefined __stdcall16near caseD_cf(void)
1000:2b66  e8bffb               CALL 0x1000:2728
1000:2b69  2667ff7714           PUSH word ptr ES:[EDI + 0x14]
1000:2b6e  66ff76f8             PUSH dword ptr [BP + -0x8]
1000:2b72  e9eafb               JMP 0x1000:275f
; undefined 102 bytes at 1000:2b75

; ==== FUNCTION switchD_1000:4e0c::caseD_ed entry=1000:2bdb sig=undefined __stdcall16near caseD_ed(void)
1000:2bdb  67668b4718           MOV EAX,dword ptr [EDI + 0x18]
1000:2be0  e845fb               CALL 0x1000:2728
1000:2be3  2667ff7720           PUSH word ptr ES:[EDI + 0x20]
1000:2be8  2667ff771c           PUSH word ptr ES:[EDI + 0x1c]
1000:2bed  66ff76f8             PUSH dword ptr [BP + -0x8]
1000:2bf1  2667ff7714           PUSH word ptr ES:[EDI + 0x14]
1000:2bf6  2667ff7710           PUSH word ptr ES:[EDI + 0x10]
1000:2bfb  e961fb               JMP 0x1000:275f
; undefined 514 bytes at 1000:2bfe

; ==== FUNCTION switchD_1000:4e0c::caseD_a5 entry=1000:2e00 sig=undefined __stdcall16near caseD_a5(void)
1000:2e00  18e8                 SBB AL,CH
1000:2e02  29f9                 SUB CX,DI
1000:2e04  2667ff771c           PUSH word ptr ES:[EDI + 0x1c]
1000:2e09  66ff76e8             PUSH dword ptr [BP + -0x18]
1000:2e0d  66ff76f0             PUSH dword ptr [BP + -0x10]
1000:2e11  66ff76f8             PUSH dword ptr [BP + -0x8]
1000:2e15  e947f9               JMP 0x1000:275f
; undefined 53 bytes at 1000:2e18

; ==== FUNCTION switchD_1000:4e0c::caseD_aa entry=1000:2e4d sig=undefined __stdcall16near caseD_aa(void)
1000:2e4d  ff7724               PUSH word ptr [BX + 0x24]
1000:2e50  2667ff7720           PUSH word ptr ES:[EDI + 0x20]
1000:2e55  2667ff771c           PUSH word ptr ES:[EDI + 0x1c]
1000:2e5a  2667ff7718           PUSH word ptr ES:[EDI + 0x18]
1000:2e5f  2667ff7714           PUSH word ptr ES:[EDI + 0x14]
1000:2e64  66ff76f8             PUSH dword ptr [BP + -0x8]
1000:2e68  e9f4f8               JMP 0x1000:275f
; undefined 739 bytes at 1000:2e6b

; ==== FUNCTION switchD_1000:4e0c::caseD_d entry=1000:314e sig=undefined __stdcall16near caseD_d(void)
1000:314e  67ff7728             PUSH word ptr [EDI + 0x28]
1000:3152  2667ff7724           PUSH word ptr ES:[EDI + 0x24]
1000:3157  2667ff7720           PUSH word ptr ES:[EDI + 0x20]
1000:315c  66ff76e8             PUSH dword ptr [BP + -0x18]
1000:3160  266766ff7718         PUSH dword ptr ES:[EDI + 0x18]
1000:3166  66ff76f0             PUSH dword ptr [BP + -0x10]
1000:316a  66ff76f8             PUSH dword ptr [BP + -0x8]
1000:316e  e9eef5               JMP 0x1000:275f
; undefined 92 bytes at 1000:3171

; ==== FUNCTION switchD_1000:4e0c::caseD_ea entry=1000:31cd sig=undefined __stdcall16near caseD_ea(void)
1000:31cd  67668b4710           MOV EAX,dword ptr [EDI + 0x10]
1000:31d2  e853f5               CALL 0x1000:2728
1000:31d5  2667668b4718         MOV EAX,dword ptr ES:[EDI + 0x18]
1000:31db  e84ff5               CALL 0x1000:272d
1000:31de  2667668b471c         MOV EAX,dword ptr ES:[EDI + 0x1c]
1000:31e4  e846f5               CALL 0x1000:272d
1000:31e7  66ff76e8             PUSH dword ptr [BP + -0x18]
1000:31eb  66ff76f0             PUSH dword ptr [BP + -0x10]
1000:31ef  2667ff7714           PUSH word ptr ES:[EDI + 0x14]
1000:31f4  66ff76f8             PUSH dword ptr [BP + -0x8]
1000:31f8  e964f5               JMP 0x1000:275f
; undefined 1264 bytes at 1000:31fb

; ==== FUNCTION switchD_1000:4e0c::caseD_c6 entry=1000:36eb sig=undefined2 __cdecl16near caseD_c6(void)
1000:36eb  ff7724               PUSH word ptr [BX + 0x24]
1000:36ee  2667ff7720           PUSH word ptr ES:[EDI + 0x20]
1000:36f3  2667ff771c           PUSH word ptr ES:[EDI + 0x1c]
1000:36f8  2667ff7718           PUSH word ptr ES:[EDI + 0x18]
1000:36fd  2667ff7714           PUSH word ptr ES:[EDI + 0x14]
1000:3702  266766ff7710         PUSH dword ptr ES:[EDI + 0x10]
1000:3708  ff1f                 CALLF [BX]
1000:370a  52                   PUSH DX
1000:370b  50                   PUSH AX
1000:370c  6658                 POP EAX
1000:370e  c3                   RET
; undefined 1470 bytes at 1000:370f

; ==== FUNCTION FUN_1000_3ccd entry=1000:3ccd sig=undefined __stdcall16near FUN_1000_3ccd(void)
1000:3ccd  47                   INC DI
1000:3cce  14e8                 ADC AL,0xe8
1000:3cd0  5b                   POP BX
1000:3cd1  ea2667668b           JMPF 0x8b66:6726
; undefined 13 bytes at 1000:3cd6

; ==== FUNCTION switchD_1000:4e0c::caseD_b1 entry=1000:3ce3 sig=undefined __stdcall16near caseD_b1(void)
1000:3ce3  76e8                 JBE 0x1000:3ccd
1000:3ce5  66ff76f0             PUSH dword ptr [BP + -0x10]
1000:3ce9  66ff76f8             PUSH dword ptr [BP + -0x8]
1000:3ced  e96fea               JMP 0x1000:275f
; undefined 2922 bytes at 1000:3cf0

; ==== FUNCTION FUN_1000_485a entry=1000:485a sig=undefined2 __stdcall16near FUN_1000_485a(void)
1000:485a  6656                 PUSH ESI
1000:485c  6657                 PUSH EDI
1000:485e  6655                 PUSH EBP
1000:4860  668bec               MOV EBP,ESP
1000:4863  16                   PUSH SS
1000:4864  07                   POP ES
1000:4865  6689266001           MOV dword ptr [0x160],ESP
1000:486a  0fb2268001           LSS SP,[0x180]
1000:486f  6655                 PUSH EBP
1000:4871  2667668b4d14         MOV ECX,dword ptr ES:[EBP + 0x14]
1000:4877  67668d5d1c           LEA EBX,[EBP + 0x1c]
1000:487c  8bfc                 MOV DI,SP
1000:487e  80f900               CMP CL,0x0
1000:4881  741e                 JZ 0x1000:48a1
1000:4883  2667668b03           MOV EAX,dword ptr ES:[EBX]
1000:4888  6683f804             CMP EAX,0x4
1000:488c  2667668b4304         MOV EAX,dword ptr ES:[EBX + 0x4]
1000:4892  7504                 JNZ 0x1000:4898
1000:4894  6650                 PUSH EAX
1000:4896  eb01                 JMP 0x1000:4899
1000:4898  50                   PUSH AX
1000:4899  6683c308             ADD EBX,0x8
1000:489d  fec9                 DEC CL
1000:489f  ebdd                 JMP 0x1000:487e
1000:48a1  6726ff5d18           CALLF [EBP + 0x18]
1000:48a6  8be7                 MOV SP,DI
1000:48a8  66c1e210             SHL EDX,0x10
1000:48ac  6625ffff0000         AND EAX,0xffff
1000:48b2  6603c2               ADD EAX,EDX
1000:48b5  6659                 POP ECX
1000:48b7  89268001             MOV word ptr [0x180],SP
1000:48bb  8c168201             MOV word ptr [0x182],SS
1000:48bf  8b1e6401             MOV BX,word ptr [0x164]
1000:48c3  8ed3                 MOV BX,SS
1000:48c5  668be1               MOV ESP,ECX
1000:48c8  8edb                 MOV BX,DS
1000:48ca  8ec3                 MOV BX,ES
1000:48cc  665d                 POP EBP
1000:48ce  665f                 POP EDI
1000:48d0  665e                 POP ESI
1000:48d2  66cb                 RETF
; undefined 12 bytes at 1000:48d4

; ==== FUNCTION FUN_1000_48e0 entry=1000:48e0 sig=undefined2 __stdcall16far FUN_1000_48e0(undefined2 param_1, undefined2 param_2, undefined1 param_3, undefined1 param_4, undefined2 param_5)
1000:48e0  56                   PUSH SI
1000:48e1  57                   PUSH DI
1000:48e2  55                   PUSH BP
1000:48e3  89e5                 MOV BP,SP
1000:48e5  83ec06               SUB SP,0x6
1000:48e8  8b4614               MOV AX,word ptr [BP + 0x14]
1000:48eb  8a5e10               MOV BL,byte ptr [BP + 0x10]
1000:48ee  99                   CWD
1000:48ef  30ff                 XOR BH,BH
1000:48f1  89c6                 MOV SI,AX
1000:48f3  89d1                 MOV CX,DX
1000:48f5  89d8                 MOV AX,BX
1000:48f7  31d2                 XOR DX,DX
1000:48f9  89f3                 MOV BX,SI
1000:48fb  e8320f               CALL 0x1000:5830
1000:48fe  89c6                 MOV SI,AX
1000:4900  8b4612               MOV AX,word ptr [BP + 0x12]
1000:4903  89d3                 MOV BX,DX
1000:4905  99                   CWD
1000:4906  89c7                 MOV DI,AX
1000:4908  89d1                 MOV CX,DX
1000:490a  89f0                 MOV AX,SI
1000:490c  89da                 MOV DX,BX
1000:490e  89fb                 MOV BX,DI
1000:4910  e81d0f               CALL 0x1000:5830
1000:4913  8a5e0e               MOV BL,byte ptr [BP + 0xe]
1000:4916  31c9                 XOR CX,CX
1000:4918  30ff                 XOR BH,BH
1000:491a  e8130f               CALL 0x1000:5830
1000:491d  89c6                 MOV SI,AX
1000:491f  89d7                 MOV DI,DX
1000:4921  83c607               ADD SI,0x7
1000:4924  83d700               ADC DI,0x0
1000:4927  8d5efa               LEA BX,[BP + -0x6]
1000:492a  b103                 MOV CL,0x3
1000:492c  d3ee                 SHR SI,CL
1000:492e  d3cf                 ROR DI,CL
1000:4930  31fe                 XOR SI,DI
1000:4932  81e7ff1f             AND DI,0x1fff
1000:4936  31fe                 XOR SI,DI
1000:4938  8b460a               MOV AX,word ptr [BP + 0xa]
1000:493b  57                   PUSH DI
1000:493c  8b560c               MOV DX,word ptr [BP + 0xc]
1000:493f  56                   PUSH SI
1000:4940  8cd1                 MOV CX,SS
1000:4942  e8dbc5               CALL 0x1000:0f20
1000:4945  ff7614               PUSH word ptr [BP + 0x14]
1000:4948  8a4610               MOV AL,byte ptr [BP + 0x10]
1000:494b  ff7612               PUSH word ptr [BP + 0x12]
1000:494e  30e4                 XOR AH,AH
1000:4950  50                   PUSH AX
1000:4951  8a460e               MOV AL,byte ptr [BP + 0xe]
1000:4954  50                   PUSH AX
1000:4955  ff76fc               PUSH word ptr [BP + -0x4]
1000:4958  ff76fa               PUSH word ptr [BP + -0x6]
1000:495b  9ab4001010           CALLF 0x1010:00b4
1000:4960  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:4963  8946fe               MOV word ptr [BP + -0x2],AX
1000:4966  89f3                 MOV BX,SI
1000:4968  89f9                 MOV CX,DI
1000:496a  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:496d  e8d0c5               CALL 0x1000:0f40
1000:4970  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:4973  c9                   LEAVE
1000:4974  5f                   POP DI
1000:4975  5e                   POP SI
1000:4976  ca0c00               RETF 0xc

; ==== FUNCTION FUN_1000_4979 entry=1000:4979 sig=undefined2 __stdcall16near FUN_1000_4979(undefined2 param_1, int param_2, undefined2 param_3)
1000:4979  fc                   CLD

; ==== FUNCTION FUN_1000_497a entry=1000:497a sig=undefined2 __stdcall16far FUN_1000_497a(int param_1, undefined2 param_2)
1000:497a  56                   PUSH SI
1000:497b  57                   PUSH DI
1000:497c  55                   PUSH BP
1000:497d  89e5                 MOV BP,SP
1000:497f  83ec0c               SUB SP,0xc
1000:4982  8b760a               MOV SI,word ptr [BP + 0xa]
1000:4985  8e460c               MOV ES,word ptr [BP + 0xc]
1000:4988  268b4404             MOV AX,word ptr ES:[SI + 0x4]
1000:498c  99                   CWD
1000:498d  89c3                 MOV BX,AX
1000:498f  268b4406             MOV AX,word ptr ES:[SI + 0x6]
1000:4993  8956fa               MOV word ptr [BP + -0x6],DX
1000:4996  99                   CWD
1000:4997  89c7                 MOV DI,AX
1000:4999  89d1                 MOV CX,DX
1000:499b  8b56fa               MOV DX,word ptr [BP + -0x6]
1000:499e  89d8                 MOV AX,BX
1000:49a0  89fb                 MOV BX,DI
1000:49a2  e88b0e               CALL 0x1000:5830
1000:49a5  268a5c08             MOV BL,byte ptr ES:[SI + 0x8]
1000:49a9  31c9                 XOR CX,CX
1000:49ab  30ff                 XOR BH,BH
1000:49ad  8956fe               MOV word ptr [BP + -0x2],DX
1000:49b0  e87d0e               CALL 0x1000:5830
1000:49b3  8d5ef4               LEA BX,[BP + -0xc]
1000:49b6  89c7                 MOV DI,AX
1000:49b8  8956fe               MOV word ptr [BP + -0x2],DX
1000:49bb  52                   PUSH DX
1000:49bc  8cd1                 MOV CX,SS
1000:49be  50                   PUSH AX
1000:49bf  268b540c             MOV DX,word ptr ES:[SI + 0xc]
1000:49c3  268b440a             MOV AX,word ptr ES:[SI + 0xa]
1000:49c7  e856c5               CALL 0x1000:0f20
1000:49ca  8e460c               MOV ES,word ptr [BP + 0xc]
1000:49cd  268b440a             MOV AX,word ptr ES:[SI + 0xa]
1000:49d1  8946fc               MOV word ptr [BP + -0x4],AX
1000:49d4  268b440c             MOV AX,word ptr ES:[SI + 0xc]
1000:49d8  8946f8               MOV word ptr [BP + -0x8],AX
1000:49db  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:49de  2689440a             MOV word ptr ES:[SI + 0xa],AX
1000:49e2  06                   PUSH ES
1000:49e3  8b46f6               MOV AX,word ptr [BP + -0xa]
1000:49e6  56                   PUSH SI
1000:49e7  2689440c             MOV word ptr ES:[SI + 0xc],AX
1000:49eb  9ab8001010           CALLF 0x1010:00b8
1000:49f0  8b4efe               MOV CX,word ptr [BP + -0x2]
1000:49f3  8b56f6               MOV DX,word ptr [BP + -0xa]
1000:49f6  8946fa               MOV word ptr [BP + -0x6],AX
1000:49f9  89fb                 MOV BX,DI
1000:49fb  8b46f4               MOV AX,word ptr [BP + -0xc]
1000:49fe  e83fc5               CALL 0x1000:0f40
1000:4a01  8e460c               MOV ES,word ptr [BP + 0xc]
1000:4a04  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:4a07  2689440a             MOV word ptr ES:[SI + 0xa],AX
1000:4a0b  8b46f8               MOV AX,word ptr [BP + -0x8]
1000:4a0e  2689440c             MOV word ptr ES:[SI + 0xc],AX
1000:4a12  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:4a15  c9                   LEAVE
1000:4a16  5f                   POP DI
1000:4a17  5e                   POP SI
1000:4a18  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_4a1b entry=1000:4a1b sig=undefined4 __stdcall16near FUN_1000_4a1b(void)
1000:4a1b  fc                   CLD

; ==== FUNCTION FUN_1000_4a1c entry=1000:4a1c sig=undefined4 __stdcall16far FUN_1000_4a1c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1000:4a1c  56                   PUSH SI
1000:4a1d  57                   PUSH DI
1000:4a1e  55                   PUSH BP
1000:4a1f  89e5                 MOV BP,SP
1000:4a21  83ec04               SUB SP,0x4
1000:4a24  8b460a               MOV AX,word ptr [BP + 0xa]
1000:4a27  8b560c               MOV DX,word ptr [BP + 0xc]
1000:4a2a  ff7610               PUSH word ptr [BP + 0x10]
1000:4a2d  8d5efc               LEA BX,[BP + -0x4]
1000:4a30  ff760e               PUSH word ptr [BP + 0xe]
1000:4a33  8cd1                 MOV CX,SS
1000:4a35  e8e8c4               CALL 0x1000:0f20
1000:4a38  ff7612               PUSH word ptr [BP + 0x12]
1000:4a3b  ff7610               PUSH word ptr [BP + 0x10]
1000:4a3e  ff760e               PUSH word ptr [BP + 0xe]
1000:4a41  ff76fe               PUSH word ptr [BP + -0x2]
1000:4a44  ff76fc               PUSH word ptr [BP + -0x4]
1000:4a47  9a84011010           CALLF 0x1010:0184
1000:4a4c  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:4a4f  8b4e10               MOV CX,word ptr [BP + 0x10]
1000:4a52  89c7                 MOV DI,AX
1000:4a54  89d6                 MOV SI,DX
1000:4a56  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:4a59  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:4a5c  e8e1c4               CALL 0x1000:0f40
1000:4a5f  89f8                 MOV AX,DI
1000:4a61  89f2                 MOV DX,SI
1000:4a63  c9                   LEAVE
1000:4a64  5f                   POP DI
1000:4a65  5e                   POP SI
1000:4a66  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_4a69 entry=1000:4a69 sig=undefined4 __stdcall16near FUN_1000_4a69(void)
1000:4a69  fc                   CLD

; ==== FUNCTION FUN_1000_4a6a entry=1000:4a6a sig=undefined4 __stdcall16far FUN_1000_4a6a(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
1000:4a6a  56                   PUSH SI
1000:4a6b  57                   PUSH DI
1000:4a6c  55                   PUSH BP
1000:4a6d  89e5                 MOV BP,SP
1000:4a6f  83ec04               SUB SP,0x4
1000:4a72  8b460a               MOV AX,word ptr [BP + 0xa]
1000:4a75  8b560c               MOV DX,word ptr [BP + 0xc]
1000:4a78  ff7610               PUSH word ptr [BP + 0x10]
1000:4a7b  8d5efc               LEA BX,[BP + -0x4]
1000:4a7e  ff760e               PUSH word ptr [BP + 0xe]
1000:4a81  8cd1                 MOV CX,SS
1000:4a83  e89ac4               CALL 0x1000:0f20
1000:4a86  ff7612               PUSH word ptr [BP + 0x12]
1000:4a89  ff7610               PUSH word ptr [BP + 0x10]
1000:4a8c  ff760e               PUSH word ptr [BP + 0xe]
1000:4a8f  ff76fe               PUSH word ptr [BP + -0x2]
1000:4a92  ff76fc               PUSH word ptr [BP + -0x4]
1000:4a95  9a14011010           CALLF 0x1010:0114
1000:4a9a  8b5e0e               MOV BX,word ptr [BP + 0xe]
1000:4a9d  8b4e10               MOV CX,word ptr [BP + 0x10]
1000:4aa0  89c7                 MOV DI,AX
1000:4aa2  89d6                 MOV SI,DX
1000:4aa4  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:4aa7  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:4aaa  e893c4               CALL 0x1000:0f40
1000:4aad  89f8                 MOV AX,DI
1000:4aaf  89f2                 MOV DX,SI
1000:4ab1  c9                   LEAVE
1000:4ab2  5f                   POP DI
1000:4ab3  5e                   POP SI
1000:4ab4  ca0a00               RETF 0xa

; ==== FUNCTION FUN_1000_4ab7 entry=1000:4ab7 sig=uint __stdcall16near FUN_1000_4ab7(void)
1000:4ab7  fc                   CLD

; ==== FUNCTION FUN_1000_4ab8 entry=1000:4ab8 sig=uint __cdecl16near FUN_1000_4ab8(void)
1000:4ab8  53                   PUSH BX
1000:4ab9  89c3                 MOV BX,AX
1000:4abb  8ec2                 MOV DX,ES
1000:4abd  268b570e             MOV DX,word ptr ES:[BX + 0xe]
1000:4ac1  268b4704             MOV AX,word ptr ES:[BX + 0x4]
1000:4ac5  83fa04               CMP DX,0x4
1000:4ac8  7209                 JC 0x1000:4ad3
1000:4aca  7614                 JBE 0x1000:4ae0
1000:4acc  83fa18               CMP DX,0x18
1000:4acf  7414                 JZ 0x1000:4ae5
1000:4ad1  eb1b                 JMP 0x1000:4aee
1000:4ad3  83fa01               CMP DX,0x1
1000:4ad6  7516                 JNZ 0x1000:4aee
1000:4ad8  050700               ADD AX,0x7
1000:4adb  c1e803               SHR AX,0x3
1000:4ade  eb0e                 JMP 0x1000:4aee
1000:4ae0  40                   INC AX
1000:4ae1  d1e8                 SHR AX,0x1
1000:4ae3  eb09                 JMP 0x1000:4aee
1000:4ae5  89c2                 MOV DX,AX
1000:4ae7  c1e202               SHL DX,0x2
1000:4aea  29c2                 SUB DX,AX
1000:4aec  89d0                 MOV AX,DX
1000:4aee  050300               ADD AX,0x3
1000:4af1  31d2                 XOR DX,DX
1000:4af3  24fc                 AND AL,0xfc
1000:4af5  5b                   POP BX
1000:4af6  c3                   RET

; ==== FUNCTION FUN_1000_4af7 entry=1000:4af7 sig=undefined2 __stdcall16near FUN_1000_4af7(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
1000:4af7  fc                   CLD

; ==== FUNCTION FUN_1000_4af8 entry=1000:4af8 sig=undefined2 __stdcall16far FUN_1000_4af8(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
1000:4af8  56                   PUSH SI
1000:4af9  57                   PUSH DI
1000:4afa  55                   PUSH BP
1000:4afb  89e5                 MOV BP,SP
1000:4afd  83ec06               SUB SP,0x6
1000:4b00  8b460c               MOV AX,word ptr [BP + 0xc]
1000:4b03  8b560e               MOV DX,word ptr [BP + 0xe]
1000:4b06  e8afff               CALL 0x1000:4ab8
1000:4b09  89c3                 MOV BX,AX
1000:4b0b  89d1                 MOV CX,DX
1000:4b0d  8b4614               MOV AX,word ptr [BP + 0x14]
1000:4b10  31d2                 XOR DX,DX
1000:4b12  e81b0d               CALL 0x1000:5830
1000:4b15  8d5efa               LEA BX,[BP + -0x6]
1000:4b18  89c7                 MOV DI,AX
1000:4b1a  89d6                 MOV SI,DX
1000:4b1c  52                   PUSH DX
1000:4b1d  8cd1                 MOV CX,SS
1000:4b1f  8b5612               MOV DX,word ptr [BP + 0x12]
1000:4b22  50                   PUSH AX
1000:4b23  8b4610               MOV AX,word ptr [BP + 0x10]
1000:4b26  e8f7c3               CALL 0x1000:0f20
1000:4b29  ff761a               PUSH word ptr [BP + 0x1a]
1000:4b2c  ff7618               PUSH word ptr [BP + 0x18]
1000:4b2f  ff7616               PUSH word ptr [BP + 0x16]
1000:4b32  ff7614               PUSH word ptr [BP + 0x14]
1000:4b35  ff76fc               PUSH word ptr [BP + -0x4]
1000:4b38  ff76fa               PUSH word ptr [BP + -0x6]
1000:4b3b  ff760e               PUSH word ptr [BP + 0xe]
1000:4b3e  ff760c               PUSH word ptr [BP + 0xc]
1000:4b41  ff760a               PUSH word ptr [BP + 0xa]
1000:4b44  9a9c021010           CALLF 0x1010:029c
1000:4b49  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:4b4c  8946fe               MOV word ptr [BP + -0x2],AX
1000:4b4f  89fb                 MOV BX,DI
1000:4b51  89f1                 MOV CX,SI
1000:4b53  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:4b56  e8e7c3               CALL 0x1000:0f40
1000:4b59  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:4b5c  c9                   LEAVE
1000:4b5d  5f                   POP DI
1000:4b5e  5e                   POP SI
1000:4b5f  ca1200               RETF 0x12

; ==== FUNCTION FUN_1000_4b62 entry=1000:4b62 sig=undefined2 __stdcall16far FUN_1000_4b62(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
1000:4b62  56                   PUSH SI
1000:4b63  57                   PUSH DI
1000:4b64  55                   PUSH BP
1000:4b65  89e5                 MOV BP,SP
1000:4b67  83ec06               SUB SP,0x6
1000:4b6a  8b460c               MOV AX,word ptr [BP + 0xc]
1000:4b6d  8b560e               MOV DX,word ptr [BP + 0xe]
1000:4b70  e845ff               CALL 0x1000:4ab8
1000:4b73  89c3                 MOV BX,AX
1000:4b75  89d1                 MOV CX,DX
1000:4b77  8b4614               MOV AX,word ptr [BP + 0x14]
1000:4b7a  31d2                 XOR DX,DX
1000:4b7c  e8b10c               CALL 0x1000:5830
1000:4b7f  8d5efa               LEA BX,[BP + -0x6]
1000:4b82  89c7                 MOV DI,AX
1000:4b84  89d6                 MOV SI,DX
1000:4b86  52                   PUSH DX
1000:4b87  8cd1                 MOV CX,SS
1000:4b89  8b5612               MOV DX,word ptr [BP + 0x12]
1000:4b8c  50                   PUSH AX
1000:4b8d  8b4610               MOV AX,word ptr [BP + 0x10]
1000:4b90  e88dc3               CALL 0x1000:0f20
1000:4b93  ff761a               PUSH word ptr [BP + 0x1a]
1000:4b96  ff7618               PUSH word ptr [BP + 0x18]
1000:4b99  ff7616               PUSH word ptr [BP + 0x16]
1000:4b9c  ff7614               PUSH word ptr [BP + 0x14]
1000:4b9f  ff76fc               PUSH word ptr [BP + -0x4]
1000:4ba2  ff76fa               PUSH word ptr [BP + -0x6]
1000:4ba5  ff760e               PUSH word ptr [BP + 0xe]
1000:4ba8  ff760c               PUSH word ptr [BP + 0xc]
1000:4bab  ff760a               PUSH word ptr [BP + 0xa]
1000:4bae  9aa0021010           CALLF 0x1010:02a0
1000:4bb3  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:4bb6  8946fe               MOV word ptr [BP + -0x2],AX
1000:4bb9  89fb                 MOV BX,DI
1000:4bbb  89f1                 MOV CX,SI
1000:4bbd  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:4bc0  e87dc3               CALL 0x1000:0f40
1000:4bc3  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:4bc6  c9                   LEAVE
1000:4bc7  5f                   POP DI
1000:4bc8  5e                   POP SI
1000:4bc9  ca1200               RETF 0x12

; ==== FUNCTION FUN_1000_4bcc entry=1000:4bcc sig=undefined2 __stdcall16far FUN_1000_4bcc(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13)
1000:4bcc  56                   PUSH SI
1000:4bcd  57                   PUSH DI
1000:4bce  55                   PUSH BP
1000:4bcf  89e5                 MOV BP,SP
1000:4bd1  83ec06               SUB SP,0x6
1000:4bd4  8b460c               MOV AX,word ptr [BP + 0xc]
1000:4bd7  8b560e               MOV DX,word ptr [BP + 0xe]
1000:4bda  e8dbfe               CALL 0x1000:4ab8
1000:4bdd  89c3                 MOV BX,AX
1000:4bdf  89d1                 MOV CX,DX
1000:4be1  8b4614               MOV AX,word ptr [BP + 0x14]
1000:4be4  31d2                 XOR DX,DX
1000:4be6  e8470c               CALL 0x1000:5830
1000:4be9  8d5efa               LEA BX,[BP + -0x6]
1000:4bec  89c7                 MOV DI,AX
1000:4bee  89d6                 MOV SI,DX
1000:4bf0  52                   PUSH DX
1000:4bf1  8cd1                 MOV CX,SS
1000:4bf3  8b5612               MOV DX,word ptr [BP + 0x12]
1000:4bf6  50                   PUSH AX
1000:4bf7  8b4610               MOV AX,word ptr [BP + 0x10]
1000:4bfa  e823c3               CALL 0x1000:0f20
1000:4bfd  ff7624               PUSH word ptr [BP + 0x24]
1000:4c00  ff7622               PUSH word ptr [BP + 0x22]
1000:4c03  ff7620               PUSH word ptr [BP + 0x20]
1000:4c06  ff761e               PUSH word ptr [BP + 0x1e]
1000:4c09  ff761c               PUSH word ptr [BP + 0x1c]
1000:4c0c  ff761a               PUSH word ptr [BP + 0x1a]
1000:4c0f  ff7618               PUSH word ptr [BP + 0x18]
1000:4c12  ff7616               PUSH word ptr [BP + 0x16]
1000:4c15  ff7614               PUSH word ptr [BP + 0x14]
1000:4c18  ff76fc               PUSH word ptr [BP + -0x4]
1000:4c1b  ff76fa               PUSH word ptr [BP + -0x6]
1000:4c1e  ff760e               PUSH word ptr [BP + 0xe]
1000:4c21  ff760c               PUSH word ptr [BP + 0xc]
1000:4c24  ff760a               PUSH word ptr [BP + 0xa]
1000:4c27  9aa8021010           CALLF 0x1010:02a8
1000:4c2c  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:4c2f  8946fe               MOV word ptr [BP + -0x2],AX
1000:4c32  89fb                 MOV BX,DI
1000:4c34  89f1                 MOV CX,SI
1000:4c36  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:4c39  e804c3               CALL 0x1000:0f40
1000:4c3c  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:4c3f  c9                   LEAVE
1000:4c40  5f                   POP DI
1000:4c41  5e                   POP SI
1000:4c42  ca1c00               RETF 0x1c

; ==== FUNCTION FUN_1000_4c45 entry=1000:4c45 sig=undefined2 __stdcall16near FUN_1000_4c45(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, int param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10)
1000:4c45  fc                   CLD

; ==== FUNCTION FUN_1000_4c46 entry=1000:4c46 sig=undefined2 __stdcall16far FUN_1000_4c46(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
1000:4c46  56                   PUSH SI
1000:4c47  57                   PUSH DI
1000:4c48  55                   PUSH BP
1000:4c49  89e5                 MOV BP,SP
1000:4c4b  83ec06               SUB SP,0x6
1000:4c4e  8b4612               MOV AX,word ptr [BP + 0x12]
1000:4c51  0b4610               OR AX,word ptr [BP + 0x10]
1000:4c54  7434                 JZ 0x1000:4c8a
1000:4c56  8b460c               MOV AX,word ptr [BP + 0xc]
1000:4c59  8b560e               MOV DX,word ptr [BP + 0xe]
1000:4c5c  8b760c               MOV SI,word ptr [BP + 0xc]
1000:4c5f  e856fe               CALL 0x1000:4ab8
1000:4c62  8e460e               MOV ES,word ptr [BP + 0xe]
1000:4c65  89c3                 MOV BX,AX
1000:4c67  89d1                 MOV CX,DX
1000:4c69  268b4408             MOV AX,word ptr ES:[SI + 0x8]
1000:4c6d  268b540a             MOV DX,word ptr ES:[SI + 0xa]
1000:4c71  e8bc0b               CALL 0x1000:5830
1000:4c74  8d5efa               LEA BX,[BP + -0x6]
1000:4c77  89c7                 MOV DI,AX
1000:4c79  89d6                 MOV SI,DX
1000:4c7b  52                   PUSH DX
1000:4c7c  8cd1                 MOV CX,SS
1000:4c7e  8b5612               MOV DX,word ptr [BP + 0x12]
1000:4c81  50                   PUSH AX
1000:4c82  8b4610               MOV AX,word ptr [BP + 0x10]
1000:4c85  e898c2               CALL 0x1000:0f20
1000:4c88  eb06                 JMP 0x1000:4c90
1000:4c8a  8946fa               MOV word ptr [BP + -0x6],AX
1000:4c8d  8946fc               MOV word ptr [BP + -0x4],AX
1000:4c90  ff761c               PUSH word ptr [BP + 0x1c]
1000:4c93  ff761a               PUSH word ptr [BP + 0x1a]
1000:4c96  ff7618               PUSH word ptr [BP + 0x18]
1000:4c99  ff7616               PUSH word ptr [BP + 0x16]
1000:4c9c  ff7614               PUSH word ptr [BP + 0x14]
1000:4c9f  ff76fc               PUSH word ptr [BP + -0x4]
1000:4ca2  ff76fa               PUSH word ptr [BP + -0x6]
1000:4ca5  ff760e               PUSH word ptr [BP + 0xe]
1000:4ca8  ff760c               PUSH word ptr [BP + 0xc]
1000:4cab  ff760a               PUSH word ptr [BP + 0xa]
1000:4cae  9aa4021010           CALLF 0x1010:02a4
1000:4cb3  8946fe               MOV word ptr [BP + -0x2],AX
1000:4cb6  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:4cb9  0b46fa               OR AX,word ptr [BP + -0x6]
1000:4cbc  740d                 JZ 0x1000:4ccb
1000:4cbe  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:4cc1  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:4cc4  89fb                 MOV BX,DI
1000:4cc6  89f1                 MOV CX,SI
1000:4cc8  e875c2               CALL 0x1000:0f40
1000:4ccb  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:4cce  c9                   LEAVE
1000:4ccf  5f                   POP DI
1000:4cd0  5e                   POP SI
1000:4cd1  ca1400               RETF 0x14

; ==== FUNCTION FUN_1000_4cd4 entry=1000:4cd4 sig=undefined2 __stdcall16far FUN_1000_4cd4(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15)
1000:4cd4  56                   PUSH SI
1000:4cd5  57                   PUSH DI
1000:4cd6  55                   PUSH BP
1000:4cd7  89e5                 MOV BP,SP
1000:4cd9  83ec06               SUB SP,0x6
1000:4cdc  8b4610               MOV AX,word ptr [BP + 0x10]
1000:4cdf  8b5612               MOV DX,word ptr [BP + 0x12]
1000:4ce2  8b7610               MOV SI,word ptr [BP + 0x10]
1000:4ce5  e8d0fd               CALL 0x1000:4ab8
1000:4ce8  8e4612               MOV ES,word ptr [BP + 0x12]
switchD_1000:4e0c::caseD_fc:
1000:4ceb  89c3                 MOV BX,AX
1000:4ced  89d1                 MOV CX,DX
1000:4cef  268b4408             MOV AX,word ptr ES:[SI + 0x8]
1000:4cf3  268b540a             MOV DX,word ptr ES:[SI + 0xa]
1000:4cf7  e8360b               CALL 0x1000:5830
1000:4cfa  8d5efa               LEA BX,[BP + -0x6]
1000:4cfd  89c7                 MOV DI,AX
1000:4cff  89d6                 MOV SI,DX
1000:4d01  52                   PUSH DX
1000:4d02  8cd1                 MOV CX,SS
1000:4d04  8b5616               MOV DX,word ptr [BP + 0x16]
1000:4d07  50                   PUSH AX
1000:4d08  8b4614               MOV AX,word ptr [BP + 0x14]
1000:4d0b  e812c2               CALL 0x1000:0f20
1000:4d0e  ff7628               PUSH word ptr [BP + 0x28]
1000:4d11  ff7626               PUSH word ptr [BP + 0x26]
1000:4d14  ff7624               PUSH word ptr [BP + 0x24]
1000:4d17  ff7622               PUSH word ptr [BP + 0x22]
1000:4d1a  ff7620               PUSH word ptr [BP + 0x20]
1000:4d1d  ff761e               PUSH word ptr [BP + 0x1e]
1000:4d20  ff761c               PUSH word ptr [BP + 0x1c]
1000:4d23  ff761a               PUSH word ptr [BP + 0x1a]
1000:4d26  ff7618               PUSH word ptr [BP + 0x18]
1000:4d29  ff76fc               PUSH word ptr [BP + -0x4]
1000:4d2c  ff76fa               PUSH word ptr [BP + -0x6]
1000:4d2f  ff7612               PUSH word ptr [BP + 0x12]
1000:4d32  ff7610               PUSH word ptr [BP + 0x10]
1000:4d35  ff760e               PUSH word ptr [BP + 0xe]
1000:4d38  ff760c               PUSH word ptr [BP + 0xc]
1000:4d3b  ff760a               PUSH word ptr [BP + 0xa]
1000:4d3e  9a98021010           CALLF 0x1010:0298
1000:4d43  8b56fc               MOV DX,word ptr [BP + -0x4]
1000:4d46  8946fe               MOV word ptr [BP + -0x2],AX
1000:4d49  89fb                 MOV BX,DI
1000:4d4b  89f1                 MOV CX,SI
1000:4d4d  8b46fa               MOV AX,word ptr [BP + -0x6]
1000:4d50  e8edc1               CALL 0x1000:0f40
1000:4d53  8b46fe               MOV AX,word ptr [BP + -0x2]
1000:4d56  c9                   LEAVE
1000:4d57  5f                   POP DI
1000:4d58  5e                   POP SI
1000:4d59  ca2000               RETF 0x20
switchD_1000:4e0c::caseD_ae:
1000:4d5c  uint 4E25h
1000:4d5e  uint 4E5Ah
1000:4d60  uint 4E2Ah
1000:4d62  uint 4E5Ah
1000:4d64  uint 4E0Eh
1000:4d66  uint 4E2Ah
1000:4d68  uint 4E2Ah
1000:4d6a  uint 4E31h
1000:4d6c  uint 4E31h
1000:4d6e  uint 4EB9h
1000:4d70  uint 4EFFh
1000:4d72  uint 4EC1h
1000:4d74  uint 4F7Ch
switchD_1000:4e0c::caseD_a9:
1000:4d76  uint 0h
1000:4d78  uint 0h
1000:4d7a  uint 0h
1000:4d7c  uint 0h
1000:4d7e  uint 200h
1000:4d80  uint 2h
1000:4d82  uint 2h
1000:4d84  uint 200h
1000:4d86  uint 202h
1000:4d88  uint 202h
1000:4d8a  uint 202h
1000:4d8c  uint 202h
1000:4d8e  uint 0h
1000:4d90  uint 12h
1000:4d92  uint 0h
1000:4d94  uint 0h
1000:4d96  uint 200h
1000:4d98  uint 202h
1000:4d9a  uint 202h
1000:4d9c  uint 202h
1000:4d9e  uint 202h
1000:4da0  uint 0h
1000:4da2  uint 0h
1000:4da4  uint 0h
1000:4da6  uint 0h
1000:4da8  uint 0h
1000:4daa  uint 202h
1000:4dac  uint 0h
1000:4dae  uint 202h
1000:4db0  uint 202h
1000:4db2  uint 202h
1000:4db4  uint E00h
1000:4db6  uint 210h
1000:4db8  uint 200h
1000:4dba  uint 8h
1000:4dbc  uint 1600h
1000:4dbe  uint 0h
1000:4dc0  uint 200h
1000:4dc2  uint 0h
1000:4dc4  uint 1414h
1000:4dc6  uint 0h
1000:4dc8  uint 0h
1000:4dca  uint 0h
1000:4dcc  uint 6h
1000:4dce  uint 0h
1000:4dd0  uint 202h
1000:4dd2  uint 0h
1000:4dd4  uint C0Ah
1000:4dd6  uint 0h
1000:4dd8  uint 0h
1000:4dda  uint 400h
1000:4ddc  uint 0h
1000:4dde  uint 0h
1000:4de0  uint 0h
1000:4de2  uint 18h
1000:4de4  uint 100h
1000:4de6  uint 101h
1000:4de8  uint 1h
1000:4dea  uint 0h
1000:4dec  uint 0h
1000:4dee  uint 100h
1000:4df0  uint 1h
; undefined 1 bytes at 1000:4df2

; ==== FUNCTION FUN_1000_4df3 entry=1000:4df3 sig=char * __stdcall16far FUN_1000_4df3(void)
1000:4df3  6689266001           MOV dword ptr [0x160],ESP
1000:4df8  0fb2268001           LSS SP,[0x180]
1000:4dfd  53                   PUSH BX
1000:4dfe  8adc                 MOV BL,AH
1000:4e00  b700                 MOV BH,0x0
1000:4e02  2e8a9f764d           MOV BL,byte ptr CS:[BX + 0x4d76]
1000:4e07  2e8b9f5c4d           MOV BX,word ptr CS:[BX + 0x4d5c]
switchD_1000:4e0c::switchD:
1000:4e0c  ffe3                 JMP BX
switchD_1000:4e0c::caseD_8:
1000:4e0e  uint F3Ch
1000:4e10  uint 1877h
1000:4e12  uint D88Ah
1000:4e14  uint B7h
1000:4e16  uint 8A2Eh
1000:4e18  uint E39Fh
1000:4e1a  uint 804Dh
1000:4e1c  uint FBh
1000:4e1e  uint 840Fh
1000:4e20  uint 3h
1000:4e22  uint 36EBh
1000:4e24  uint 5B90h
1000:4e26  uint 21CDh
1000:4e28  uint 78EBh
switchD_1000:4e0c::caseD_4:
1000:4e2a  uint 665Bh
1000:4e2c  uint C02Bh
1000:4e2e  uint EBF9h
1000:4e30  uint 5B71h
1000:4e32  uint 501Eh
1000:4e34  uint 5153h
1000:4e36  uint 1E8Bh
1000:4e38  uint 168h
1000:4e3a  uint 366h
1000:4e3c  uint 7016h
1000:4e3e  uint 6601h
1000:4e40  uint 5A52h
1000:4e42  uint B859h
1000:4e44  uint 7h
1000:4e46  uint 31CDh
1000:4e48  uint DB8Eh
1000:4e4a  uint D22Bh
1000:4e4c  uint 5B59h
1000:4e4e  uint CD58h
1000:4e50  uint 1F21h
1000:4e52  uint 4E72h
1000:4e54  uint F66h
1000:4e56  uint C0B7h
1000:4e58  uint 4CEBh
switchD_1000:4e0c::caseD_2:
1000:4e5a  uint 665Bh

; ==== FUNCTION FUN_1000_4e5c entry=1000:4e5c sig=undefined2 __stdcall16near FUN_1000_4e5c(void)
1000:4e5c  0bd2                 OR DX,DX
1000:4e5e  7508                 JNZ 0x1000:4e68
1000:4e60  1e                   PUSH DS
1000:4e61  8eda                 MOV DX,DS
1000:4e63  cd21                 INT 0x21
1000:4e65  1f                   POP DS
1000:4e66  eb3a                 JMP 0x1000:4ea2
1000:4e68  1e                   PUSH DS
1000:4e69  6652                 PUSH EDX
1000:4e6b  55                   PUSH BP
1000:4e6c  50                   PUSH AX
1000:4e6d  56                   PUSH SI
1000:4e6e  6a00                 PUSH 0x0
1000:4e70  8bec                 MOV BP,SP
switchD_1000:4e0c::caseD_f6:
1000:4e72  81ec0001             SUB SP,0x100
1000:4e76  8bf4                 MOV SI,SP
1000:4e78  e83f01               CALL 0x1000:4fba
1000:4e7b  8b4604               MOV AX,word ptr [BP + 0x4]
1000:4e7e  80fc56               CMP AH,0x56
1000:4e81  0f850a00             JNZ 0x1000:4e8f
1000:4e85  668bd7               MOV EDX,EDI
1000:4e88  8bfe                 MOV DI,SI
1000:4e8a  e82d01               CALL 0x1000:4fba
1000:4e8d  16                   PUSH SS
1000:4e8e  07                   POP ES
1000:4e8f  8bd4                 MOV DX,SP
1000:4e91  8b7602               MOV SI,word ptr [BP + 0x2]
1000:4e94  8b4604               MOV AX,word ptr [BP + 0x4]
1000:4e97  16                   PUSH SS
1000:4e98  1f                   POP DS
1000:4e99  cd21                 INT 0x21
1000:4e9b  8d6606               LEA SP,[BP + 0x6]
1000:4e9e  5d                   POP BP
1000:4e9f  665a                 POP EDX
1000:4ea1  1f                   POP DS
1000:4ea2  660fbfc0             MOVSX EAX,AX
1000:4ea6  8e166601             MOV SS,word ptr [0x166]
1000:4eaa  668b266001           MOV ESP,dword ptr [0x160]
1000:4eaf  8e066401             MOV ES,word ptr [0x164]
1000:4eb3  8e1e6401             MOV DS,word ptr [0x164]
1000:4eb7  66cb                 RETF
switchD_1000:4e0c::caseD_12:
1000:4eb9  5b                   POP BX
1000:4eba  6689161a12           MOV dword ptr [0x121a],EDX
1000:4ebf  ebe1                 JMP 0x1000:4ea2
switchD_1000:4e0c::caseD_16:
1000:4ec1  5b                   POP BX
1000:4ec2  6656                 PUSH ESI
1000:4ec4  55                   PUSH BP
1000:4ec5  8bec                 MOV BP,SP
1000:4ec7  81ec8000             SUB SP,0x80
1000:4ecb  8bf4                 MOV SI,SP
1000:4ecd  1e                   PUSH DS
1000:4ece  16                   PUSH SS
1000:4ecf  1f                   POP DS
1000:4ed0  cd21                 INT 0x21
1000:4ed2  1f                   POP DS
1000:4ed3  0f822100             JC 0x1000:4ef8
1000:4ed7  668b7602             MOV ESI,dword ptr [BP + 0x2]
1000:4edb  8e066401             MOV ES,word ptr [0x164]
1000:4edf  8bec                 MOV BP,SP
1000:4ee1  50                   PUSH AX
1000:4ee2  8a4600               MOV AL,byte ptr [BP + 0x0]
1000:4ee5  45                   INC BP
1000:4ee6  26678806             MOV byte ptr ES:[ESI],AL
1000:4eea  6646                 INC ESI
1000:4eec  3c00                 CMP AL,0x0
1000:4eee  75f2                 JNZ 0x1000:4ee2
1000:4ef0  58                   POP AX
1000:4ef1  8bec                 MOV BP,SP
1000:4ef3  81c58000             ADD BP,0x80
1000:4ef7  f8                   CLC
1000:4ef8  8be5                 MOV SP,BP
1000:4efa  5d                   POP BP
1000:4efb  665e                 POP ESI
1000:4efd  eba3                 JMP 0x1000:4ea2
switchD_1000:4e0c::caseD_14:
1000:4eff  5b                   POP BX
1000:4f00  6651                 PUSH ECX
1000:4f02  6652                 PUSH EDX
1000:4f04  6657                 PUSH EDI
1000:4f06  6656                 PUSH ESI
1000:4f08  668b361a12           MOV ESI,dword ptr [0x121a]
1000:4f0d  8d3e1e12             LEA DI,[0x121e]
1000:4f11  51                   PUSH CX
1000:4f12  b92b00               MOV CX,0x2b
1000:4f15  50                   PUSH AX
1000:4f16  26678a06             MOV AL,byte ptr ES:[ESI]
1000:4f1a  6646                 INC ESI
1000:4f1c  8805                 MOV byte ptr [DI],AL
1000:4f1e  47                   INC DI
1000:4f1f  49                   DEC CX
1000:4f20  75f4                 JNZ 0x1000:4f16
1000:4f22  52                   PUSH DX
1000:4f23  8d161e12             LEA DX,[0x121e]
1000:4f27  b41a                 MOV AH,0x1a
1000:4f29  cd21                 INT 0x21
1000:4f2b  5a                   POP DX
1000:4f2c  58                   POP AX
1000:4f2d  59                   POP CX
1000:4f2e  80fc4e               CMP AH,0x4e
1000:4f31  0f851e00             JNZ 0x1000:4f53
1000:4f35  1e                   PUSH DS
1000:4f36  55                   PUSH BP
1000:4f37  6a00                 PUSH 0x0
1000:4f39  8bec                 MOV BP,SP
1000:4f3b  81ec0001             SUB SP,0x100
1000:4f3f  8bf4                 MOV SI,SP
1000:4f41  e87600               CALL 0x1000:4fba
1000:4f44  8bd4                 MOV DX,SP
1000:4f46  16                   PUSH SS
1000:4f47  1f                   POP DS
1000:4f48  b44e                 MOV AH,0x4e
1000:4f4a  cd21                 INT 0x21
1000:4f4c  8be5                 MOV SP,BP
1000:4f4e  5d                   POP BP
1000:4f4f  5d                   POP BP
1000:4f50  1f                   POP DS
1000:4f51  eb02                 JMP 0x1000:4f55
1000:4f53  cd21                 INT 0x21
1000:4f55  9c                   PUSHF
1000:4f56  668b361a12           MOV ESI,dword ptr [0x121a]
1000:4f5b  8d3e1e12             LEA DI,[0x121e]
1000:4f5f  b92b00               MOV CX,0x2b
1000:4f62  50                   PUSH AX
1000:4f63  8a05                 MOV AL,byte ptr [DI]
1000:4f65  47                   INC DI
1000:4f66  26678806             MOV byte ptr ES:[ESI],AL
1000:4f6a  6646                 INC ESI
1000:4f6c  49                   DEC CX
1000:4f6d  75f4                 JNZ 0x1000:4f63
1000:4f6f  58                   POP AX
1000:4f70  9d                   POPF
1000:4f71  665e                 POP ESI
1000:4f73  665f                 POP EDI
1000:4f75  665a                 POP EDX
1000:4f77  6659                 POP ECX
1000:4f79  e926ff               JMP 0x1000:4ea2
switchD_1000:4e0c::caseD_18:
1000:4f7c  5b                   POP BX
1000:4f7d  660bf6               OR ESI,ESI
1000:4f80  7509                 JNZ 0x1000:4f8b
1000:4f82  1e                   PUSH DS
1000:4f83  8ede                 MOV SI,DS
1000:4f85  cd21                 INT 0x21
1000:4f87  1f                   POP DS
1000:4f88  e917ff               JMP 0x1000:4ea2
1000:4f8b  1e                   PUSH DS
1000:4f8c  6656                 PUSH ESI
1000:4f8e  6652                 PUSH EDX
1000:4f90  55                   PUSH BP
1000:4f91  50                   PUSH AX
1000:4f92  6a00                 PUSH 0x0
1000:4f94  668bd6               MOV EDX,ESI
1000:4f97  8bec                 MOV BP,SP
1000:4f99  81ec0001             SUB SP,0x100
1000:4f9d  8bf4                 MOV SI,SP
1000:4f9f  e81800               CALL 0x1000:4fba
1000:4fa2  8b4602               MOV AX,word ptr [BP + 0x2]
1000:4fa5  8bf4                 MOV SI,SP
1000:4fa7  8b5606               MOV DX,word ptr [BP + 0x6]
1000:4faa  16                   PUSH SS
1000:4fab  1f                   POP DS
1000:4fac  cd21                 INT 0x21
1000:4fae  8d6604               LEA SP,[BP + 0x4]
1000:4fb1  5d                   POP BP
1000:4fb2  665a                 POP EDX
1000:4fb4  665e                 POP ESI
1000:4fb6  1f                   POP DS
1000:4fb7  e9e8fe               JMP 0x1000:4ea2

; ==== FUNCTION FUN_1000_4fba entry=1000:4fba sig=undefined __cdecl16near FUN_1000_4fba(void)
1000:4fba  3bf5                 CMP SI,BP
1000:4fbc  0f841900             JZ 0x1000:4fd9
1000:4fc0  26678b02             MOV AX,word ptr ES:[EDX]
1000:4fc4  368904               MOV word ptr SS:[SI],AX
1000:4fc7  6683c202             ADD EDX,0x2
1000:4fcb  83c602               ADD SI,0x2
1000:4fce  80fc00               CMP AH,0x0
1000:4fd1  0f840400             JZ 0x1000:4fd9
1000:4fd5  3c00                 CMP AL,0x0
1000:4fd7  75e1                 JNZ 0x1000:4fba
1000:4fd9  c3                   RET
; undefined 6 bytes at 1000:4fda

; ==== FUNCTION FUN_1000_4fe0 entry=1000:4fe0 sig=undefined __cdecl16near FUN_1000_4fe0(void)
1000:4fe0  53                   PUSH BX
1000:4fe1  51                   PUSH CX
1000:4fe2  52                   PUSH DX
1000:4fe3  89c2                 MOV DX,AX
1000:4fe5  6a00                 PUSH 0x0
1000:4fe7  1e                   PUSH DS
1000:4fe8  68e600               PUSH 0xe6
1000:4feb  1e                   PUSH DS
1000:4fec  50                   PUSH AX
1000:4fed  6a00                 PUSH 0x0
1000:4fef  9a0c031010           CALLF 0x1010:030c
1000:4ff4  5a                   POP DX
1000:4ff5  59                   POP CX
1000:4ff6  5b                   POP BX
1000:4ff7  c3                   RET

; ==== FUNCTION FUN_1000_4ff8 entry=1000:4ff8 sig=undefined __cdecl16far FUN_1000_4ff8(void)
1000:4ff8  57                   PUSH DI
1000:4ff9  83ec40               SUB SP,0x40
1000:4ffc  66a16001             MOV EAX,[0x160]
1000:5000  8e2e6401             MOV GS,word ptr [0x164]
1000:5004  656766c400           LES EAX,GS:[EAX]
1000:5009  26678038ff           CMP byte ptr ES:[EAX],0xff
1000:500e  0f850400             JNZ 0x1000:5016
1000:5012  6683c006             ADD EAX,0x6
1000:5016  266780380f           CMP byte ptr ES:[EAX],0xf
1000:501b  0f850400             JNZ 0x1000:5023
1000:501f  6683c003             ADD EAX,0x3
1000:5023  2667803883           CMP byte ptr ES:[EAX],0x83
1000:5028  0f850400             JNZ 0x1000:5030
1000:502c  6683c003             ADD EAX,0x3
1000:5030  2667807803c3         CMP byte ptr ES:[EAX + 0x3],0xc3
1000:5036  0f850600             JNZ 0x1000:5040
1000:503a  6683c004             ADD EAX,0x4
1000:503e  eb04                 JMP 0x1000:5044
1000:5040  6683c006             ADD EAX,0x6
1000:5044  26678a10             MOV DL,byte ptr ES:[EAX]
1000:5048  6640                 INC EAX
1000:504a  8bfc                 MOV DI,SP
1000:504c  26678a30             MOV DH,byte ptr ES:[EAX]
1000:5050  368835               MOV byte ptr SS:[DI],DH
1000:5053  6640                 INC EAX
1000:5055  47                   INC DI
1000:5056  80fe00               CMP DH,0x0
1000:5059  75f1                 JNZ 0x1000:504c
1000:505b  d1e2                 SHL DX,0x1
1000:505d  8bfa                 MOV DI,DX
1000:505f  8b854a12             MOV AX,word ptr [DI + 0x124a]
1000:5063  0bc0                 OR AX,AX
1000:5065  0f851200             JNZ 0x1000:507b
1000:5069  06                   PUSH ES
1000:506a  53                   PUSH BX
1000:506b  1e                   PUSH DS
1000:506c  ffb55e12             PUSH word ptr [DI + 0x125e]
1000:5070  9a1c091010           CALLF 0x1010:091c
1000:5075  89854a12             MOV word ptr [DI + 0x124a],AX
1000:5079  5b                   POP BX
1000:507a  07                   POP ES
1000:507b  8b955e12             MOV DX,word ptr [DI + 0x125e]
1000:507f  3d2000               CMP AX,0x20
1000:5082  0f830d00             JNC 0x1000:5093
1000:5086  8bc2                 MOV AX,DX
1000:5088  9ae04f0010           CALLF 0x1000:4fe0
1000:508d  83c440               ADD SP,0x40
1000:5090  5f                   POP DI
1000:5091  eb1f                 JMP 0x1000:50b2
1000:5093  8bd4                 MOV DX,SP
1000:5095  53                   PUSH BX
1000:5096  50                   PUSH AX
1000:5097  16                   PUSH SS
1000:5098  52                   PUSH DX
1000:5099  9a90081010           CALLF 0x1010:0890
1000:509e  5b                   POP BX
1000:509f  83c440               ADD SP,0x40
1000:50a2  5f                   POP DI
1000:50a3  8bc8                 MOV CX,AX
1000:50a5  0bca                 OR CX,DX
1000:50a7  0f840700             JZ 0x1000:50b2
1000:50ab  8907                 MOV word ptr [BX],AX
1000:50ad  895702               MOV word ptr [BX + 0x2],DX
1000:50b0  52                   PUSH DX
1000:50b1  50                   PUSH AX
1000:50b2  cb                   RETF
; undefined 1 bytes at 1000:50b3

; ==== FUNCTION FUN_1000_50b4 entry=1000:50b4 sig=undefined2 __cdecl16far FUN_1000_50b4(void)
1000:50b4  57                   PUSH DI
1000:50b5  b600                 MOV DH,0x0
1000:50b7  8bfa                 MOV DI,DX
1000:50b9  03ff                 ADD DI,DI
1000:50bb  8bd0                 MOV DX,AX
1000:50bd  8b854a12             MOV AX,word ptr [DI + 0x124a]
1000:50c1  0bc0                 OR AX,AX
1000:50c3  7511                 JNZ 0x1000:50d6
1000:50c5  52                   PUSH DX
1000:50c6  8b855e12             MOV AX,word ptr [DI + 0x125e]
1000:50ca  1e                   PUSH DS
1000:50cb  50                   PUSH AX
1000:50cc  9a1c091010           CALLF 0x1010:091c
1000:50d1  89854a12             MOV word ptr [DI + 0x124a],AX
1000:50d5  5a                   POP DX
1000:50d6  3d2000               CMP AX,0x20
1000:50d9  720a                 JC 0x1000:50e5
1000:50db  50                   PUSH AX
1000:50dc  1e                   PUSH DS
1000:50dd  52                   PUSH DX
1000:50de  9a90081010           CALLF 0x1010:0890
1000:50e3  5f                   POP DI
1000:50e4  cb                   RETF
1000:50e5  8b855e12             MOV AX,word ptr [DI + 0x125e]
1000:50e9  e8f4fe               CALL 0x1000:4fe0
1000:50ec  2bc0                 SUB AX,AX
1000:50ee  2bd2                 SUB DX,DX
1000:50f0  5f                   POP DI
1000:50f1  cb                   RETF

; ==== FUNCTION FUN_1000_50f2 entry=1000:50f2 sig=undefined __cdecl16far FUN_1000_50f2(void)
1000:50f2  56                   PUSH SI
1000:50f3  2bf6                 SUB SI,SI
1000:50f5  8b844a12             MOV AX,word ptr [SI + 0x124a]
1000:50f9  3d2000               CMP AX,0x20
1000:50fc  7206                 JC 0x1000:5104
1000:50fe  50                   PUSH AX
1000:50ff  9a20091010           CALLF 0x1010:0920
1000:5104  83c602               ADD SI,0x2
1000:5107  83fe14               CMP SI,0x14
1000:510a  75e9                 JNZ 0x1000:50f5
1000:510c  5e                   POP SI
1000:510d  cb                   RETF

; ==== FUNCTION thunk_FUN_1000_50b4 entry=1000:510e sig=undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
1000:510e  b200                 MOV DL,0x0
1000:5110  eba2                 JMP 0x1000:50b4

; ==== FUNCTION thunk_FUN_1000_50b4 entry=1000:5112 sig=undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
1000:5112  b201                 MOV DL,0x1
1000:5114  eb9e                 JMP 0x1000:50b4

; ==== FUNCTION thunk_FUN_1000_50b4 entry=1000:5116 sig=undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
1000:5116  b202                 MOV DL,0x2
1000:5118  eb9a                 JMP 0x1000:50b4

; ==== FUNCTION thunk_FUN_1000_50b4 entry=1000:511a sig=undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
1000:511a  b203                 MOV DL,0x3
1000:511c  eb96                 JMP 0x1000:50b4

; ==== FUNCTION thunk_FUN_1000_50b4 entry=1000:511e sig=undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
1000:511e  b204                 MOV DL,0x4
1000:5120  eb92                 JMP 0x1000:50b4

; ==== FUNCTION thunk_FUN_1000_50b4 entry=1000:5122 sig=undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
1000:5122  b205                 MOV DL,0x5
1000:5124  eb8e                 JMP 0x1000:50b4

; ==== FUNCTION thunk_FUN_1000_50b4 entry=1000:5126 sig=undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
1000:5126  b206                 MOV DL,0x6
1000:5128  eb8a                 JMP 0x1000:50b4

; ==== FUNCTION thunk_FUN_1000_50b4 entry=1000:512a sig=undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
1000:512a  b207                 MOV DL,0x7
1000:512c  eb86                 JMP 0x1000:50b4

; ==== FUNCTION thunk_FUN_1000_50b4 entry=1000:512e sig=undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
1000:512e  b208                 MOV DL,0x8
1000:5130  eb82                 JMP 0x1000:50b4

; ==== FUNCTION thunk_FUN_1000_50b4 entry=1000:5132 sig=undefined2 __cdecl16far thunk_FUN_1000_50b4(void)
1000:5132  b209                 MOV DL,0x9
1000:5134  e97dff               JMP 0x1000:50b4

; ==== FUNCTION FUN_1000_5137 entry=1000:5137 sig=undefined4 __stdcall16far FUN_1000_5137(void)
1000:5137  56                   PUSH SI
1000:5138  57                   PUSH DI
1000:5139  c8040000             ENTER 0x4,0x0
1000:513d  a11019               MOV AX,[0x1910]
1000:5140  8b161219             MOV DX,word ptr [0x1912]
1000:5144  85d2                 TEST DX,DX
1000:5146  7521                 JNZ 0x1000:5169
1000:5148  85c0                 TEST AX,AX
1000:514a  751d                 JNZ 0x1000:5169
1000:514c  b8f600               MOV AX,0xf6
1000:514f  0e                   PUSH CS
1000:5150  3ee8daff             CALL 0x1000:512e
1000:5154  a31019               MOV [0x1910],AX
1000:5157  89161219             MOV word ptr [0x1912],DX
1000:515b  85d2                 TEST DX,DX
1000:515d  750a                 JNZ 0x1000:5169
1000:515f  85c0                 TEST AX,AX
1000:5161  7506                 JNZ 0x1000:5169
1000:5163  31c0                 XOR AX,AX
1000:5165  31d2                 XOR DX,DX
1000:5167  eb44                 JMP 0x1000:51ad
1000:5169  ff760c               PUSH word ptr [BP + 0xc]
1000:516c  ff760a               PUSH word ptr [BP + 0xa]
1000:516f  8cd1                 MOV CX,SS
1000:5171  8d5efc               LEA BX,[BP + -0x4]
1000:5174  8b460e               MOV AX,word ptr [BP + 0xe]
1000:5177  8b5610               MOV DX,word ptr [BP + 0x10]
1000:517a  e8a3bd               CALL 0x1000:0f20
1000:517d  ff7616               PUSH word ptr [BP + 0x16]
1000:5180  ff7614               PUSH word ptr [BP + 0x14]
1000:5183  ff7612               PUSH word ptr [BP + 0x12]
1000:5186  ff76fe               PUSH word ptr [BP + -0x2]
1000:5189  ff76fc               PUSH word ptr [BP + -0x4]
1000:518c  ff760c               PUSH word ptr [BP + 0xc]
1000:518f  ff760a               PUSH word ptr [BP + 0xa]
1000:5192  ff1e1019             CALLF [0x1910]
1000:5196  89c7                 MOV DI,AX
1000:5198  89d6                 MOV SI,DX
1000:519a  8b5e0a               MOV BX,word ptr [BP + 0xa]
1000:519d  8b4e0c               MOV CX,word ptr [BP + 0xc]
1000:51a0  8b46fc               MOV AX,word ptr [BP + -0x4]
1000:51a3  8b56fe               MOV DX,word ptr [BP + -0x2]
1000:51a6  e897bd               CALL 0x1000:0f40
1000:51a9  89f8                 MOV AX,DI
1000:51ab  89f2                 MOV DX,SI
1000:51ad  c9                   LEAVE
1000:51ae  5f                   POP DI
1000:51af  5e                   POP SI
1000:51b0  ca0e00               RETF 0xe

; ==== FUNCTION FUN_1000_51b3 entry=1000:51b3 sig=undefined4 __stdcall16far FUN_1000_51b3(void)
1000:51b3  56                   PUSH SI
1000:51b4  57                   PUSH DI
1000:51b5  c8040000             ENTER 0x4,0x0
1000:51b9  a11419               MOV AX,[0x1914]
1000:51bc  8b161619             MOV DX,word ptr [0x1916]
1000:51c0  85d2                 TEST DX,DX
1000:51c2  7521                 JNZ 0x1000:51e5
1000:51c4  85c0                 TEST AX,AX
1000:51c6  751d                 JNZ 0x1000:51e5
1000:51c8  b80101               MOV AX,0x101
1000:51cb  0e                   PUSH CS
1000:51cc  3ee85eff             CALL 0x1000:512e
1000:51d0  a31419               MOV [0x1914],AX
1000:51d3  89161619             MOV word ptr [0x1916],DX
1000:51d7  85d2                 TEST DX,DX
1000:51d9  750a                 JNZ 0x1000:51e5
1000:51db  85c0                 TEST AX,AX
1000:51dd  7506                 JNZ 0x1000:51e5
1000:51df  31c0                 XOR AX,AX
1000:51e1  31d2                 XOR DX,DX
1000:51e3  ebc8                 JMP 0x1000:51ad
1000:51e5  ff760c               PUSH word ptr [BP + 0xc]
1000:51e8  ff760a               PUSH word ptr [BP + 0xa]
1000:51eb  8cd1                 MOV CX,SS
1000:51ed  8d5efc               LEA BX,[BP + -0x4]
1000:51f0  8b460e               MOV AX,word ptr [BP + 0xe]
1000:51f3  8b5610               MOV DX,word ptr [BP + 0x10]
1000:51f6  e827bd               CALL 0x1000:0f20
1000:51f9  ff7616               PUSH word ptr [BP + 0x16]
1000:51fc  ff7614               PUSH word ptr [BP + 0x14]
1000:51ff  ff7612               PUSH word ptr [BP + 0x12]
1000:5202  ff76fe               PUSH word ptr [BP + -0x2]
1000:5205  ff76fc               PUSH word ptr [BP + -0x4]
1000:5208  ff760c               PUSH word ptr [BP + 0xc]
1000:520b  ff760a               PUSH word ptr [BP + 0xa]
1000:520e  ff1e1419             CALLF [0x1914]
1000:5212  eb82                 JMP 0x1000:5196

; ==== FUNCTION FUN_1000_5214 entry=1000:5214 sig=undefined4 __cdecl16near FUN_1000_5214(void)
1000:5214  09d2                 OR DX,DX
1000:5216  781a                 JS 0x1000:5232
1000:5218  09c9                 OR CX,CX
1000:521a  7804                 JS 0x1000:5220
1000:521c  e84200               CALL 0x1000:5261
1000:521f  c3                   RET
1000:5220  f7d9                 NEG CX
1000:5222  f7db                 NEG BX
1000:5224  83d900               SBB CX,0x0
1000:5227  e83700               CALL 0x1000:5261
1000:522a  f7da                 NEG DX
1000:522c  f7d8                 NEG AX
1000:522e  83da00               SBB DX,0x0
1000:5231  c3                   RET
1000:5232  f7da                 NEG DX
1000:5234  f7d8                 NEG AX
1000:5236  83da00               SBB DX,0x0
1000:5239  09c9                 OR CX,CX
1000:523b  7912                 JNS 0x1000:524f
1000:523d  f7d9                 NEG CX
1000:523f  f7db                 NEG BX
1000:5241  83d900               SBB CX,0x0
1000:5244  e81a00               CALL 0x1000:5261
1000:5247  f7d9                 NEG CX
1000:5249  f7db                 NEG BX
1000:524b  83d900               SBB CX,0x0
1000:524e  c3                   RET
1000:524f  e80f00               CALL 0x1000:5261
1000:5252  f7d9                 NEG CX
1000:5254  f7db                 NEG BX
1000:5256  83d900               SBB CX,0x0
1000:5259  f7da                 NEG DX
1000:525b  f7d8                 NEG AX
1000:525d  83da00               SBB DX,0x0
1000:5260  c3                   RET

; ==== FUNCTION FUN_1000_5261 entry=1000:5261 sig=undefined4 __cdecl16near FUN_1000_5261(void)
1000:5261  09c9                 OR CX,CX
1000:5263  751c                 JNZ 0x1000:5281
1000:5265  4b                   DEC BX
switchD_1000:4e0c::caseD_e3:
1000:5266  7418                 JZ 0x1000:5280
1000:5268  43                   INC BX
1000:5269  7430                 JZ 0x1000:529b
1000:526b  39d3                 CMP BX,DX
1000:526d  7709                 JA 0x1000:5278
1000:526f  89c1                 MOV CX,AX
1000:5271  89d0                 MOV AX,DX
1000:5273  29d2                 SUB DX,DX
1000:5275  f7f3                 DIV BX
1000:5277  91                   XCHG AX,CX
1000:5278  f7f3                 DIV BX
1000:527a  89d3                 MOV BX,DX
1000:527c  89ca                 MOV DX,CX
1000:527e  29c9                 SUB CX,CX
1000:5280  c3                   RET
1000:5281  39d1                 CMP CX,DX
1000:5283  721a                 JC 0x1000:529f
1000:5285  7510                 JNZ 0x1000:5297
1000:5287  39c3                 CMP BX,AX
1000:5289  770c                 JA 0x1000:5297
1000:528b  29d8                 SUB AX,BX
1000:528d  89c3                 MOV BX,AX
1000:528f  29c9                 SUB CX,CX
1000:5291  29d2                 SUB DX,DX
1000:5293  b80100               MOV AX,0x1
1000:5296  c3                   RET
1000:5297  29c9                 SUB CX,CX
1000:5299  29db                 SUB BX,BX
1000:529b  93                   XCHG AX,BX
1000:529c  87ca                 XCHG DX,CX
1000:529e  c3                   RET
1000:529f  55                   PUSH BP
1000:52a0  56                   PUSH SI
1000:52a1  57                   PUSH DI
1000:52a2  29f6                 SUB SI,SI
1000:52a4  89f7                 MOV DI,SI
1000:52a6  89f5                 MOV BP,SI
1000:52a8  01db                 ADD BX,BX
1000:52aa  11c9                 ADC CX,CX
1000:52ac  7213                 JC 0x1000:52c1
1000:52ae  45                   INC BP
1000:52af  39d1                 CMP CX,DX
1000:52b1  72f5                 JC 0x1000:52a8
1000:52b3  7704                 JA 0x1000:52b9
1000:52b5  39c3                 CMP BX,AX
1000:52b7  76ef                 JBE 0x1000:52a8
1000:52b9  f8                   CLC
1000:52ba  11f6                 ADC SI,SI
1000:52bc  11ff                 ADC DI,DI
1000:52be  4d                   DEC BP
1000:52bf  7822                 JS 0x1000:52e3
1000:52c1  d1d9                 RCR CX,0x1
1000:52c3  d1db                 RCR BX,0x1
1000:52c5  29d8                 SUB AX,BX
1000:52c7  19ca                 SBB DX,CX
1000:52c9  f5                   CMC
1000:52ca  72ee                 JC 0x1000:52ba
1000:52cc  01f6                 ADD SI,SI
1000:52ce  11ff                 ADC DI,DI
1000:52d0  4d                   DEC BP
1000:52d1  780c                 JS 0x1000:52df
1000:52d3  d1e9                 SHR CX,0x1
1000:52d5  d1db                 RCR BX,0x1
1000:52d7  01d8                 ADD AX,BX
1000:52d9  11ca                 ADC DX,CX
1000:52db  73ef                 JNC 0x1000:52cc
1000:52dd  ebdb                 JMP 0x1000:52ba
1000:52df  01d8                 ADD AX,BX
1000:52e1  11ca                 ADC DX,CX
1000:52e3  89c3                 MOV BX,AX
1000:52e5  89d1                 MOV CX,DX
1000:52e7  89f0                 MOV AX,SI
1000:52e9  89fa                 MOV DX,DI
1000:52eb  5f                   POP DI
1000:52ec  5e                   POP SI
1000:52ed  5d                   POP BP
1000:52ee  c3                   RET

; ==== FUNCTION FUN_1000_52ef entry=1000:52ef sig=undefined2 * __cdecl16near FUN_1000_52ef(void)
1000:52ef  57                   PUSH DI
1000:52f0  06                   PUSH ES
1000:52f1  89c7                 MOV DI,AX
1000:52f3  8ec2                 MOV DX,ES
1000:52f5  88d8                 MOV AL,BL
1000:52f7  57                   PUSH DI
1000:52f8  8ae0                 MOV AH,AL
1000:52fa  d1e9                 SHR CX,0x1
1000:52fc  f3ab                 STOSW.REP ES:DI
1000:52fe  13c9                 ADC CX,CX
1000:5300  f3aa                 STOSB.REP ES:DI
1000:5302  5f                   POP DI
1000:5303  89f8                 MOV AX,DI
1000:5305  07                   POP ES
1000:5306  5f                   POP DI
1000:5307  c3                   RET

; ==== FUNCTION FUN_1000_5308 entry=1000:5308 sig=undefined __stdcall16near FUN_1000_5308(undefined2 * param_1)
1000:5308  55                   PUSH BP
1000:5309  89e5                 MOV BP,SP
1000:530b  1e                   PUSH DS
1000:530c  8ed9                 MOV CX,DS
1000:530e  89d1                 MOV CX,DX
1000:5310  89da                 MOV DX,BX
1000:5312  89c3                 MOV BX,AX
1000:5314  b43f                 MOV AH,0x3f
1000:5316  cd21                 INT 0x21
1000:5318  1f                   POP DS
1000:5319  1e                   PUSH DS
1000:531a  7205                 JC 0x1000:5321
1000:531c  8b5e04               MOV BX,word ptr [BP + 0x4]
1000:531f  8907                 MOV word ptr [BX],AX
1000:5321  1f                   POP DS
1000:5322  e82305               CALL 0x1000:5848
1000:5325  5d                   POP BP
1000:5326  c20200               RET 0x2

; ==== FUNCTION FUN_1000_5329 entry=1000:5329 sig=undefined __stdcall16near FUN_1000_5329(undefined2 * param_1)
1000:5329  55                   PUSH BP
1000:532a  89e5                 MOV BP,SP
1000:532c  1e                   PUSH DS
1000:532d  8ed9                 MOV CX,DS
1000:532f  89d1                 MOV CX,DX
1000:5331  89da                 MOV DX,BX
1000:5333  89c3                 MOV BX,AX
1000:5335  b440                 MOV AH,0x40
1000:5337  ebdd                 JMP 0x1000:5316
; undefined 1 bytes at 1000:5339

; ==== FUNCTION FUN_1000_533a entry=1000:533a sig=undefined __cdecl16near FUN_1000_533a(void)
1000:533a  06                   PUSH ES
1000:533b  53                   PUSH BX
1000:533c  51                   PUSH CX
1000:533d  52                   PUSH DX
1000:533e  89d3                 MOV BX,DX
1000:5340  88c4                 MOV AH,AL
1000:5342  8a17                 MOV DL,byte ptr [BX]
1000:5344  80fc02               CMP AH,0x2
1000:5347  7218                 JC 0x1000:5361
1000:5349  8a7702               MOV DH,byte ptr [BX + 0x2]
1000:534c  8b4f04               MOV CX,word ptr [BX + 0x4]
1000:534f  86cd                 XCHG CH,CL
1000:5351  d0c9                 ROR CL,0x1
1000:5353  d0c9                 ROR CL,0x1
1000:5355  80e1c0               AND CL,0xc0
1000:5358  0a4f06               OR CL,byte ptr [BX + 0x6]
1000:535b  8a4708               MOV AL,byte ptr [BX + 0x8]
1000:535e  c45f0a               LES BX,[BX + 0xa]
1000:5361  cd13                 INT 0x13
1000:5363  5a                   POP DX
1000:5364  59                   POP CX
1000:5365  5b                   POP BX
1000:5366  07                   POP ES
1000:5367  c3                   RET

; ==== FUNCTION FUN_1000_5368 entry=1000:5368 sig=undefined2 * __stdcall16near FUN_1000_5368(uint param_1)
1000:5368  55                   PUSH BP
1000:5369  89e5                 MOV BP,SP
1000:536b  56                   PUSH SI
1000:536c  57                   PUSH DI
1000:536d  06                   PUSH ES
1000:536e  89c7                 MOV DI,AX
1000:5370  8ec2                 MOV DX,ES
1000:5372  89de                 MOV SI,BX
1000:5374  8b4604               MOV AX,word ptr [BP + 0x4]
1000:5377  1e                   PUSH DS
1000:5378  57                   PUSH DI
1000:5379  91                   XCHG AX,CX
1000:537a  8ed8                 MOV AX,DS
1000:537c  d1e9                 SHR CX,0x1
1000:537e  f3a5                 MOVSW.REP ES:DI,SI
1000:5380  13c9                 ADC CX,CX
1000:5382  f3a4                 MOVSB.REP ES:DI,SI
1000:5384  5f                   POP DI
1000:5385  1f                   POP DS
1000:5386  89f8                 MOV AX,DI
1000:5388  07                   POP ES
1000:5389  5f                   POP DI
1000:538a  5e                   POP SI
1000:538b  5d                   POP BP
1000:538c  c20200               RET 0x2
; undefined 1 bytes at 1000:538f

; ==== FUNCTION FUN_1000_5390 entry=1000:5390 sig=undefined __cdecl16near FUN_1000_5390(void)
1000:5390  cd11                 INT 0x11
1000:5392  c3                   RET

; ==== FUNCTION FUN_1000_5393 entry=1000:5393 sig=undefined4 __cdecl16near FUN_1000_5393(undefined2 param_1)
1000:5393  52                   PUSH DX
1000:5394  88c4                 MOV AH,AL
1000:5396  88e6                 MOV DH,AH
1000:5398  cd16                 INT 0x16
1000:539a  750a                 JNZ 0x1000:53a6
1000:539c  80e60f               AND DH,0xf
1000:539f  80fe01               CMP DH,0x1
1000:53a2  7502                 JNZ 0x1000:53a6
1000:53a4  29c0                 SUB AX,AX
1000:53a6  5a                   POP DX
1000:53a7  c3                   RET

; ==== FUNCTION FUN_1000_53a8 entry=1000:53a8 sig=undefined __cdecl16near FUN_1000_53a8(void)
1000:53a8  cd12                 INT 0x12
1000:53aa  c3                   RET

; ==== FUNCTION FUN_1000_53ab entry=1000:53ab sig=undefined1 __cdecl16near FUN_1000_53ab(void)
1000:53ab  88c4                 MOV AH,AL
1000:53ad  88d8                 MOV AL,BL
1000:53af  cd17                 INT 0x17
1000:53b1  88e0                 MOV AL,AH
1000:53b3  b400                 MOV AH,0x0
1000:53b5  c3                   RET

; ==== FUNCTION FUN_1000_53b6 entry=1000:53b6 sig=undefined __cdecl16near FUN_1000_53b6(void)
1000:53b6  88c4                 MOV AH,AL
1000:53b8  88d8                 MOV AL,BL
1000:53ba  cd14                 INT 0x14
1000:53bc  c3                   RET
; undefined 1 bytes at 1000:53bd

; ==== FUNCTION FUN_1000_53be entry=1000:53be sig=undefined4 __cdecl16near FUN_1000_53be(void)
1000:53be  53                   PUSH BX
1000:53bf  51                   PUSH CX
1000:53c0  52                   PUSH DX
1000:53c1  89d3                 MOV BX,DX
1000:53c3  09c0                 OR AX,AX
1000:53c5  750b                 JNZ 0x1000:53d2
1000:53c7  cd1a                 INT 0x1a
1000:53c9  8917                 MOV word ptr [BX],DX
1000:53cb  894f02               MOV word ptr [BX + 0x2],CX
1000:53ce  b400                 MOV AH,0x0
1000:53d0  eb11                 JMP 0x1000:53e3
1000:53d2  48                   DEC AX
1000:53d3  b8ffff               MOV AX,0xffff
1000:53d6  750b                 JNZ 0x1000:53e3
1000:53d8  8b17                 MOV DX,word ptr [BX]
1000:53da  8b4f02               MOV CX,word ptr [BX + 0x2]
1000:53dd  b401                 MOV AH,0x1
1000:53df  cd1a                 INT 0x1a
1000:53e1  29c0                 SUB AX,AX
1000:53e3  5a                   POP DX
1000:53e4  59                   POP CX
1000:53e5  5b                   POP BX
1000:53e6  c3                   RET
; undefined 1 bytes at 1000:53e7

; ==== FUNCTION thunk_FUN_1000_58c0 entry=1000:53e8 sig=long __cdecl16near thunk_FUN_1000_58c0(void)
1000:53e8  e9d504               JMP 0x1000:58c0
; undefined 1 bytes at 1000:53eb

; ==== FUNCTION thunk_FUN_1000_5930 entry=1000:53ec sig=undefined __stdcall16near thunk_FUN_1000_5930(void)
1000:53ec  e94105               JMP 0x1000:5930

; ==== FUNCTION FUN_1000_53ef entry=1000:53ef sig=undefined2 __cdecl16near FUN_1000_53ef(void)
1000:53ef  b81a19               MOV AX,0x191a
1000:53f2  c3                   RET

; ==== FUNCTION FUN_1000_53f3 entry=1000:53f3 sig=undefined2 __cdecl16near FUN_1000_53f3(void)
1000:53f3  b81819               MOV AX,0x1918
1000:53f6  c3                   RET
; undefined 1 bytes at 1000:53f7

; ==== FUNCTION FUN_1000_53f8 entry=1000:53f8 sig=undefined __cdecl16near FUN_1000_53f8(void)
1000:53f8  55                   PUSH BP
1000:53f9  1e                   PUSH DS
1000:53fa  52                   PUSH DX
1000:53fb  50                   PUSH AX
1000:53fc  30ff                 XOR BH,BH
1000:53fe  89d9                 MOV CX,BX
1000:5400  d1e3                 SHL BX,0x1
1000:5402  01cb                 ADD BX,CX
1000:5404  81c35d54             ADD BX,0x545d
1000:5408  8cc9                 MOV CX,CS
1000:540a  8ec1                 MOV CX,ES
1000:540c  e82c00               CALL 0x1000:543b
1000:540f  53                   PUSH BX
1000:5410  1e                   PUSH DS
1000:5411  55                   PUSH BP
1000:5412  89e5                 MOV BP,SP
1000:5414  c55e06               LDS BX,[BP + 0x6]
1000:5417  9c                   PUSHF
1000:5418  8f4712               POP word ptr [BX + 0x12]
1000:541b  8907                 MOV word ptr [BX],AX
1000:541d  894f04               MOV word ptr [BX + 0x4],CX
1000:5420  895706               MOV word ptr [BX + 0x6],DX
1000:5423  89770a               MOV word ptr [BX + 0xa],SI
1000:5426  897f0c               MOV word ptr [BX + 0xc],DI
1000:5429  8f4708               POP word ptr [BX + 0x8]
1000:542c  8f470e               POP word ptr [BX + 0xe]
1000:542f  8f4702               POP word ptr [BX + 0x2]
1000:5432  8c4710               MOV word ptr [BX + 0x10],ES
1000:5435  83c404               ADD SP,0x4
1000:5438  1f                   POP DS
1000:5439  5d                   POP BP
1000:543a  c3                   RET

; ==== FUNCTION FUN_1000_543b entry=1000:543b sig=undefined2 __cdecl16far FUN_1000_543b(void)
1000:543b  06                   PUSH ES
1000:543c  53                   PUSH BX
1000:543d  8eda                 MOV DX,DS
1000:543f  89c3                 MOV BX,AX
1000:5441  ff770e               PUSH word ptr [BX + 0xe]
1000:5444  8b07                 MOV AX,word ptr [BX]
1000:5446  8b4f04               MOV CX,word ptr [BX + 0x4]
1000:5449  8b5706               MOV DX,word ptr [BX + 0x6]
1000:544c  8b770a               MOV SI,word ptr [BX + 0xa]
1000:544f  8b7f0c               MOV DI,word ptr [BX + 0xc]
1000:5452  8b6f08               MOV BP,word ptr [BX + 0x8]
1000:5455  8e4710               MOV ES,word ptr [BX + 0x10]
1000:5458  8b5f02               MOV BX,word ptr [BX + 0x2]
1000:545b  1f                   POP DS
1000:545c  cb                   RETF

; ==== FUNCTION FUN_1000_545d entry=1000:545d sig=undefined __cdecl16near FUN_1000_545d(void)
1000:545d  cd00                 INT 0x0
1000:545f  c3                   RET

; ==== FUNCTION FUN_1000_5460 entry=1000:5460 sig=undefined FUN_1000_5460(void)
1000:5460  cd01                 INT 0x1
1000:5462  c3                   RET

; ==== FUNCTION FUN_1000_5463 entry=1000:5463 sig=undefined FUN_1000_5463(void)
1000:5463  cd02                 INT 0x2
1000:5465  c3                   RET

; ==== FUNCTION FUN_1000_5466 entry=1000:5466 sig=undefined FUN_1000_5466(void)
1000:5466  cc                   INT3

; ==== FUNCTION FUN_1000_5467 entry=1000:5467 sig=undefined FUN_1000_5467(void)
1000:5467  90                   NOP
1000:5468  c3                   RET

; ==== FUNCTION FUN_1000_5469 entry=1000:5469 sig=undefined FUN_1000_5469(void)
1000:5469  cd04                 INT 0x4
1000:546b  c3                   RET

; ==== FUNCTION FUN_1000_546c entry=1000:546c sig=undefined FUN_1000_546c(void)
1000:546c  cd05                 INT 0x5
1000:546e  c3                   RET

; ==== FUNCTION FUN_1000_546f entry=1000:546f sig=undefined FUN_1000_546f(void)
1000:546f  cd06                 INT 0x6
1000:5471  c3                   RET

; ==== FUNCTION FUN_1000_5472 entry=1000:5472 sig=undefined FUN_1000_5472(void)
1000:5472  cd07                 INT 0x7
1000:5474  c3                   RET

; ==== FUNCTION FUN_1000_5475 entry=1000:5475 sig=undefined FUN_1000_5475(void)
1000:5475  cd08                 INT 0x8
1000:5477  c3                   RET

; ==== FUNCTION FUN_1000_5478 entry=1000:5478 sig=undefined FUN_1000_5478(void)
1000:5478  cd09                 INT 0x9
1000:547a  c3                   RET

; ==== FUNCTION FUN_1000_547b entry=1000:547b sig=undefined FUN_1000_547b(void)
1000:547b  cd0a                 INT 0xa
1000:547d  c3                   RET

; ==== FUNCTION FUN_1000_547e entry=1000:547e sig=undefined FUN_1000_547e(void)
1000:547e  cd0b                 INT 0xb
1000:5480  c3                   RET

; ==== FUNCTION FUN_1000_5481 entry=1000:5481 sig=undefined FUN_1000_5481(void)
1000:5481  cd0c                 INT 0xc
1000:5483  c3                   RET

; ==== FUNCTION FUN_1000_5484 entry=1000:5484 sig=undefined FUN_1000_5484(void)
1000:5484  cd0d                 INT 0xd
1000:5486  c3                   RET

; ==== FUNCTION FUN_1000_5487 entry=1000:5487 sig=undefined FUN_1000_5487(void)
1000:5487  cd0e                 INT 0xe
1000:5489  c3                   RET

; ==== FUNCTION FUN_1000_548a entry=1000:548a sig=undefined FUN_1000_548a(void)
1000:548a  cd0f                 INT 0xf
1000:548c  c3                   RET

; ==== FUNCTION FUN_1000_548d entry=1000:548d sig=undefined FUN_1000_548d(void)
1000:548d  cd10                 INT 0x10
1000:548f  c3                   RET

; ==== FUNCTION FUN_1000_5490 entry=1000:5490 sig=undefined FUN_1000_5490(void)
1000:5490  cd11                 INT 0x11
1000:5492  c3                   RET

; ==== FUNCTION FUN_1000_5493 entry=1000:5493 sig=undefined FUN_1000_5493(void)
1000:5493  cd12                 INT 0x12
1000:5495  c3                   RET

; ==== FUNCTION FUN_1000_5496 entry=1000:5496 sig=undefined FUN_1000_5496(void)
1000:5496  cd13                 INT 0x13
1000:5498  c3                   RET

; ==== FUNCTION FUN_1000_5499 entry=1000:5499 sig=undefined FUN_1000_5499(void)
1000:5499  cd14                 INT 0x14
1000:549b  c3                   RET

; ==== FUNCTION FUN_1000_549c entry=1000:549c sig=undefined FUN_1000_549c(void)
1000:549c  cd15                 INT 0x15
1000:549e  c3                   RET

; ==== FUNCTION FUN_1000_549f entry=1000:549f sig=undefined FUN_1000_549f(void)
1000:549f  cd16                 INT 0x16
1000:54a1  c3                   RET

; ==== FUNCTION FUN_1000_54a2 entry=1000:54a2 sig=undefined FUN_1000_54a2(void)
1000:54a2  cd17                 INT 0x17
1000:54a4  c3                   RET

; ==== FUNCTION FUN_1000_54a5 entry=1000:54a5 sig=undefined FUN_1000_54a5(void)
1000:54a5  cd18                 INT 0x18
1000:54a7  c3                   RET

; ==== FUNCTION FUN_1000_54a8 entry=1000:54a8 sig=undefined FUN_1000_54a8(void)
1000:54a8  cd19                 INT 0x19
1000:54aa  c3                   RET

; ==== FUNCTION FUN_1000_54ab entry=1000:54ab sig=undefined FUN_1000_54ab(void)
1000:54ab  cd1a                 INT 0x1a
1000:54ad  c3                   RET

; ==== FUNCTION FUN_1000_54ae entry=1000:54ae sig=undefined FUN_1000_54ae(void)
1000:54ae  cd1b                 INT 0x1b
1000:54b0  c3                   RET

; ==== FUNCTION FUN_1000_54b1 entry=1000:54b1 sig=undefined FUN_1000_54b1(void)
1000:54b1  cd1c                 INT 0x1c
1000:54b3  c3                   RET

; ==== FUNCTION FUN_1000_54b4 entry=1000:54b4 sig=undefined FUN_1000_54b4(void)
1000:54b4  cd1d                 INT 0x1d
1000:54b6  c3                   RET

; ==== FUNCTION FUN_1000_54b7 entry=1000:54b7 sig=undefined FUN_1000_54b7(void)
1000:54b7  cd1e                 INT 0x1e
1000:54b9  c3                   RET

; ==== FUNCTION FUN_1000_54ba entry=1000:54ba sig=undefined FUN_1000_54ba(void)
1000:54ba  cd1f                 INT 0x1f
1000:54bc  c3                   RET

; ==== FUNCTION FUN_1000_54bd entry=1000:54bd sig=undefined FUN_1000_54bd(void)
1000:54bd  cd20                 INT 0x20
1000:54bf  c3                   RET

; ==== FUNCTION FUN_1000_54c0 entry=1000:54c0 sig=undefined FUN_1000_54c0(void)
1000:54c0  cd21                 INT 0x21
1000:54c2  c3                   RET

; ==== FUNCTION FUN_1000_54c3 entry=1000:54c3 sig=undefined FUN_1000_54c3(void)
1000:54c3  cd22                 INT 0x22
1000:54c5  c3                   RET

; ==== FUNCTION FUN_1000_54c6 entry=1000:54c6 sig=undefined FUN_1000_54c6(void)
1000:54c6  cd23                 INT 0x23
1000:54c8  c3                   RET

; ==== FUNCTION FUN_1000_54c9 entry=1000:54c9 sig=undefined FUN_1000_54c9(void)
1000:54c9  cd24                 INT 0x24
1000:54cb  c3                   RET

; ==== FUNCTION thunk_FUN_1000_575d entry=1000:54cc sig=undefined thunk_FUN_1000_575d(void)
1000:54cc  e98e02               JMP 0x1000:575d

; ==== FUNCTION thunk_FUN_1000_5767 entry=1000:54cf sig=undefined thunk_FUN_1000_5767(void)
1000:54cf  e99502               JMP 0x1000:5767

; ==== FUNCTION FUN_1000_54d2 entry=1000:54d2 sig=undefined FUN_1000_54d2(void)
1000:54d2  cd27                 INT 0x27
1000:54d4  c3                   RET

; ==== FUNCTION FUN_1000_54d5 entry=1000:54d5 sig=undefined FUN_1000_54d5(void)
1000:54d5  cd28                 INT 0x28
1000:54d7  c3                   RET

; ==== FUNCTION FUN_1000_54d8 entry=1000:54d8 sig=undefined FUN_1000_54d8(void)
1000:54d8  cd29                 INT 0x29
1000:54da  c3                   RET

; ==== FUNCTION FUN_1000_54db entry=1000:54db sig=undefined FUN_1000_54db(void)
1000:54db  cd2a                 INT 0x2a
1000:54dd  c3                   RET

; ==== FUNCTION FUN_1000_54de entry=1000:54de sig=undefined FUN_1000_54de(void)
1000:54de  cd2b                 INT 0x2b
1000:54e0  c3                   RET

; ==== FUNCTION FUN_1000_54e1 entry=1000:54e1 sig=undefined FUN_1000_54e1(void)
1000:54e1  cd2c                 INT 0x2c
1000:54e3  c3                   RET

; ==== FUNCTION FUN_1000_54e4 entry=1000:54e4 sig=undefined FUN_1000_54e4(void)
1000:54e4  cd2d                 INT 0x2d
1000:54e6  c3                   RET

; ==== FUNCTION FUN_1000_54e7 entry=1000:54e7 sig=undefined FUN_1000_54e7(void)
1000:54e7  cd2e                 INT 0x2e
1000:54e9  c3                   RET

; ==== FUNCTION FUN_1000_54ea entry=1000:54ea sig=undefined FUN_1000_54ea(void)
1000:54ea  cd2f                 INT 0x2f
1000:54ec  c3                   RET

; ==== FUNCTION FUN_1000_54ed entry=1000:54ed sig=undefined FUN_1000_54ed(void)
1000:54ed  cd30                 INT 0x30
1000:54ef  c3                   RET

; ==== FUNCTION FUN_1000_54f0 entry=1000:54f0 sig=undefined FUN_1000_54f0(void)
1000:54f0  cd31                 INT 0x31
1000:54f2  c3                   RET

; ==== FUNCTION FUN_1000_54f3 entry=1000:54f3 sig=undefined FUN_1000_54f3(void)
1000:54f3  cd32                 INT 0x32
1000:54f5  c3                   RET

; ==== FUNCTION FUN_1000_54f6 entry=1000:54f6 sig=undefined FUN_1000_54f6(void)
1000:54f6  cd33                 INT 0x33
1000:54f8  c3                   RET

; ==== FUNCTION FUN_1000_54f9 entry=1000:54f9 sig=undefined FUN_1000_54f9(void)
1000:54f9  cd34                 INT 0x34
1000:54fb  c3                   RET

; ==== FUNCTION FUN_1000_54fc entry=1000:54fc sig=undefined FUN_1000_54fc(void)
1000:54fc  cd35                 INT 0x35
1000:54fe  c3                   RET

; ==== FUNCTION FUN_1000_54ff entry=1000:54ff sig=undefined FUN_1000_54ff(void)
1000:54ff  cd36                 INT 0x36
1000:5501  c3                   RET

; ==== FUNCTION FUN_1000_5502 entry=1000:5502 sig=undefined FUN_1000_5502(void)
1000:5502  cd37                 INT 0x37
1000:5504  c3                   RET

; ==== FUNCTION FUN_1000_5505 entry=1000:5505 sig=undefined FUN_1000_5505(void)
1000:5505  cd38                 INT 0x38
1000:5507  c3                   RET

; ==== FUNCTION FUN_1000_5508 entry=1000:5508 sig=undefined FUN_1000_5508(void)
1000:5508  cd39                 INT 0x39
1000:550a  c3                   RET

; ==== FUNCTION FUN_1000_550b entry=1000:550b sig=undefined FUN_1000_550b(void)
1000:550b  cd3a                 INT 0x3a
1000:550d  c3                   RET

; ==== FUNCTION FUN_1000_550e entry=1000:550e sig=undefined FUN_1000_550e(void)
1000:550e  cd3b                 INT 0x3b
1000:5510  c3                   RET

; ==== FUNCTION FUN_1000_5511 entry=1000:5511 sig=undefined FUN_1000_5511(void)
1000:5511  cd3c                 INT 0x3c
1000:5513  c3                   RET

; ==== FUNCTION FUN_1000_5514 entry=1000:5514 sig=undefined FUN_1000_5514(void)
1000:5514  cd3d                 INT 0x3d
1000:5516  c3                   RET

; ==== FUNCTION FUN_1000_5517 entry=1000:5517 sig=undefined FUN_1000_5517(void)
1000:5517  cd3e                 INT 0x3e
1000:5519  c3                   RET

; ==== FUNCTION FUN_1000_551a entry=1000:551a sig=undefined FUN_1000_551a(void)
1000:551a  cd3f                 INT 0x3f
1000:551c  c3                   RET

; ==== FUNCTION FUN_1000_551d entry=1000:551d sig=undefined FUN_1000_551d(void)
1000:551d  cd40                 INT 0x40
1000:551f  c3                   RET

; ==== FUNCTION FUN_1000_5520 entry=1000:5520 sig=undefined FUN_1000_5520(void)
1000:5520  cd41                 INT 0x41
1000:5522  c3                   RET

; ==== FUNCTION FUN_1000_5523 entry=1000:5523 sig=undefined FUN_1000_5523(void)
1000:5523  cd42                 INT 0x42
1000:5525  c3                   RET

; ==== FUNCTION FUN_1000_5526 entry=1000:5526 sig=undefined FUN_1000_5526(void)
1000:5526  cd43                 INT 0x43
1000:5528  c3                   RET

; ==== FUNCTION FUN_1000_5529 entry=1000:5529 sig=undefined FUN_1000_5529(void)
1000:5529  cd44                 INT 0x44
1000:552b  c3                   RET

; ==== FUNCTION FUN_1000_552c entry=1000:552c sig=undefined FUN_1000_552c(void)
1000:552c  cd45                 INT 0x45
1000:552e  c3                   RET

; ==== FUNCTION FUN_1000_552f entry=1000:552f sig=undefined FUN_1000_552f(void)
1000:552f  cd46                 INT 0x46
1000:5531  c3                   RET

; ==== FUNCTION FUN_1000_5532 entry=1000:5532 sig=undefined FUN_1000_5532(void)
1000:5532  cd47                 INT 0x47
1000:5534  c3                   RET

; ==== FUNCTION FUN_1000_5535 entry=1000:5535 sig=undefined FUN_1000_5535(void)
1000:5535  cd48                 INT 0x48
1000:5537  c3                   RET

; ==== FUNCTION FUN_1000_5538 entry=1000:5538 sig=undefined FUN_1000_5538(void)
1000:5538  cd49                 INT 0x49
1000:553a  c3                   RET

; ==== FUNCTION FUN_1000_553b entry=1000:553b sig=undefined FUN_1000_553b(void)
1000:553b  cd4a                 INT 0x4a
1000:553d  c3                   RET

; ==== FUNCTION FUN_1000_553e entry=1000:553e sig=undefined FUN_1000_553e(void)
1000:553e  cd4b                 INT 0x4b
1000:5540  c3                   RET

; ==== FUNCTION FUN_1000_5541 entry=1000:5541 sig=undefined FUN_1000_5541(void)
1000:5541  cd4c                 INT 0x4c
1000:5543  c3                   RET

; ==== FUNCTION FUN_1000_5544 entry=1000:5544 sig=undefined FUN_1000_5544(void)
1000:5544  cd4d                 INT 0x4d
1000:5546  c3                   RET

; ==== FUNCTION FUN_1000_5547 entry=1000:5547 sig=undefined FUN_1000_5547(void)
1000:5547  cd4e                 INT 0x4e
1000:5549  c3                   RET

; ==== FUNCTION FUN_1000_554a entry=1000:554a sig=undefined FUN_1000_554a(void)
1000:554a  cd4f                 INT 0x4f
1000:554c  c3                   RET

; ==== FUNCTION FUN_1000_554d entry=1000:554d sig=undefined FUN_1000_554d(void)
1000:554d  cd50                 INT 0x50
1000:554f  c3                   RET

; ==== FUNCTION FUN_1000_5550 entry=1000:5550 sig=undefined FUN_1000_5550(void)
1000:5550  cd51                 INT 0x51
1000:5552  c3                   RET

; ==== FUNCTION FUN_1000_5553 entry=1000:5553 sig=undefined FUN_1000_5553(void)
1000:5553  cd52                 INT 0x52
1000:5555  c3                   RET

; ==== FUNCTION FUN_1000_5556 entry=1000:5556 sig=undefined FUN_1000_5556(void)
1000:5556  cd53                 INT 0x53
1000:5558  c3                   RET

; ==== FUNCTION FUN_1000_5559 entry=1000:5559 sig=undefined FUN_1000_5559(void)
1000:5559  cd54                 INT 0x54
1000:555b  c3                   RET

; ==== FUNCTION FUN_1000_555c entry=1000:555c sig=undefined FUN_1000_555c(void)
1000:555c  cd55                 INT 0x55
1000:555e  c3                   RET

; ==== FUNCTION FUN_1000_555f entry=1000:555f sig=undefined FUN_1000_555f(void)
1000:555f  cd56                 INT 0x56
1000:5561  c3                   RET

; ==== FUNCTION FUN_1000_5562 entry=1000:5562 sig=undefined FUN_1000_5562(void)
1000:5562  cd57                 INT 0x57
1000:5564  c3                   RET

; ==== FUNCTION FUN_1000_5565 entry=1000:5565 sig=undefined FUN_1000_5565(void)
1000:5565  cd58                 INT 0x58
1000:5567  c3                   RET

; ==== FUNCTION FUN_1000_5568 entry=1000:5568 sig=undefined FUN_1000_5568(void)
1000:5568  cd59                 INT 0x59
1000:556a  c3                   RET

; ==== FUNCTION FUN_1000_556b entry=1000:556b sig=undefined FUN_1000_556b(void)
1000:556b  cd5a                 INT 0x5a
1000:556d  c3                   RET

; ==== FUNCTION FUN_1000_556e entry=1000:556e sig=undefined FUN_1000_556e(void)
1000:556e  cd5b                 INT 0x5b
1000:5570  c3                   RET

; ==== FUNCTION FUN_1000_5571 entry=1000:5571 sig=undefined FUN_1000_5571(void)
1000:5571  cd5c                 INT 0x5c
1000:5573  c3                   RET

; ==== FUNCTION FUN_1000_5574 entry=1000:5574 sig=undefined FUN_1000_5574(void)
1000:5574  cd5d                 INT 0x5d
1000:5576  c3                   RET

; ==== FUNCTION FUN_1000_5577 entry=1000:5577 sig=undefined FUN_1000_5577(void)
1000:5577  cd5e                 INT 0x5e
1000:5579  c3                   RET

; ==== FUNCTION FUN_1000_557a entry=1000:557a sig=undefined FUN_1000_557a(void)
1000:557a  cd5f                 INT 0x5f
1000:557c  c3                   RET

; ==== FUNCTION FUN_1000_557d entry=1000:557d sig=undefined FUN_1000_557d(void)
1000:557d  cd60                 INT 0x60
1000:557f  c3                   RET

; ==== FUNCTION FUN_1000_5580 entry=1000:5580 sig=undefined FUN_1000_5580(void)
1000:5580  cd61                 INT 0x61
1000:5582  c3                   RET

; ==== FUNCTION FUN_1000_5583 entry=1000:5583 sig=undefined FUN_1000_5583(void)
1000:5583  cd62                 INT 0x62
1000:5585  c3                   RET

; ==== FUNCTION FUN_1000_5586 entry=1000:5586 sig=undefined FUN_1000_5586(void)
1000:5586  cd63                 INT 0x63
1000:5588  c3                   RET

; ==== FUNCTION FUN_1000_5589 entry=1000:5589 sig=undefined FUN_1000_5589(void)
1000:5589  cd64                 INT 0x64
1000:558b  c3                   RET

; ==== FUNCTION FUN_1000_558c entry=1000:558c sig=undefined FUN_1000_558c(void)
1000:558c  cd65                 INT 0x65
1000:558e  c3                   RET

; ==== FUNCTION FUN_1000_558f entry=1000:558f sig=undefined FUN_1000_558f(void)
1000:558f  cd66                 INT 0x66
1000:5591  c3                   RET

; ==== FUNCTION FUN_1000_5592 entry=1000:5592 sig=undefined FUN_1000_5592(void)
1000:5592  cd67                 INT 0x67
1000:5594  c3                   RET

; ==== FUNCTION FUN_1000_5595 entry=1000:5595 sig=undefined FUN_1000_5595(void)
1000:5595  cd68                 INT 0x68
1000:5597  c3                   RET

; ==== FUNCTION FUN_1000_5598 entry=1000:5598 sig=undefined FUN_1000_5598(void)
1000:5598  cd69                 INT 0x69
1000:559a  c3                   RET

; ==== FUNCTION FUN_1000_559b entry=1000:559b sig=undefined FUN_1000_559b(void)
1000:559b  cd6a                 INT 0x6a
1000:559d  c3                   RET

; ==== FUNCTION FUN_1000_559e entry=1000:559e sig=undefined FUN_1000_559e(void)
1000:559e  cd6b                 INT 0x6b
1000:55a0  c3                   RET

; ==== FUNCTION FUN_1000_55a1 entry=1000:55a1 sig=undefined FUN_1000_55a1(void)
1000:55a1  cd6c                 INT 0x6c
1000:55a3  c3                   RET

; ==== FUNCTION FUN_1000_55a4 entry=1000:55a4 sig=undefined FUN_1000_55a4(void)
1000:55a4  cd6d                 INT 0x6d
1000:55a6  c3                   RET

; ==== FUNCTION FUN_1000_55a7 entry=1000:55a7 sig=undefined FUN_1000_55a7(void)
1000:55a7  cd6e                 INT 0x6e
1000:55a9  c3                   RET

; ==== FUNCTION FUN_1000_55aa entry=1000:55aa sig=undefined FUN_1000_55aa(void)
1000:55aa  cd6f                 INT 0x6f
1000:55ac  c3                   RET

; ==== FUNCTION FUN_1000_55ad entry=1000:55ad sig=undefined FUN_1000_55ad(void)
1000:55ad  cd70                 INT 0x70
1000:55af  c3                   RET

; ==== FUNCTION FUN_1000_55b0 entry=1000:55b0 sig=undefined FUN_1000_55b0(void)
1000:55b0  cd71                 INT 0x71
1000:55b2  c3                   RET

; ==== FUNCTION FUN_1000_55b3 entry=1000:55b3 sig=undefined FUN_1000_55b3(void)
1000:55b3  cd72                 INT 0x72
1000:55b5  c3                   RET

; ==== FUNCTION FUN_1000_55b6 entry=1000:55b6 sig=undefined FUN_1000_55b6(void)
1000:55b6  cd73                 INT 0x73
1000:55b8  c3                   RET

; ==== FUNCTION FUN_1000_55b9 entry=1000:55b9 sig=undefined FUN_1000_55b9(void)
1000:55b9  cd74                 INT 0x74
1000:55bb  c3                   RET

; ==== FUNCTION FUN_1000_55bc entry=1000:55bc sig=undefined FUN_1000_55bc(void)
1000:55bc  cd75                 INT 0x75
1000:55be  c3                   RET

; ==== FUNCTION FUN_1000_55bf entry=1000:55bf sig=undefined FUN_1000_55bf(void)
1000:55bf  cd76                 INT 0x76
1000:55c1  c3                   RET

; ==== FUNCTION FUN_1000_55c2 entry=1000:55c2 sig=undefined FUN_1000_55c2(void)
1000:55c2  cd77                 INT 0x77
1000:55c4  c3                   RET

; ==== FUNCTION FUN_1000_55c5 entry=1000:55c5 sig=undefined FUN_1000_55c5(void)
1000:55c5  cd78                 INT 0x78
1000:55c7  c3                   RET

; ==== FUNCTION FUN_1000_55c8 entry=1000:55c8 sig=undefined FUN_1000_55c8(void)
1000:55c8  cd79                 INT 0x79
1000:55ca  c3                   RET

; ==== FUNCTION FUN_1000_55cb entry=1000:55cb sig=undefined FUN_1000_55cb(void)
1000:55cb  cd7a                 INT 0x7a
1000:55cd  c3                   RET

; ==== FUNCTION FUN_1000_55ce entry=1000:55ce sig=undefined FUN_1000_55ce(void)
1000:55ce  cd7b                 INT 0x7b
1000:55d0  c3                   RET

; ==== FUNCTION FUN_1000_55d1 entry=1000:55d1 sig=undefined FUN_1000_55d1(void)
1000:55d1  cd7c                 INT 0x7c
1000:55d3  c3                   RET

; ==== FUNCTION FUN_1000_55d4 entry=1000:55d4 sig=undefined FUN_1000_55d4(void)
1000:55d4  cd7d                 INT 0x7d
1000:55d6  c3                   RET

; ==== FUNCTION FUN_1000_55d7 entry=1000:55d7 sig=undefined FUN_1000_55d7(void)
1000:55d7  cd7e                 INT 0x7e
1000:55d9  c3                   RET

; ==== FUNCTION FUN_1000_55da entry=1000:55da sig=undefined FUN_1000_55da(void)
1000:55da  cd7f                 INT 0x7f
1000:55dc  c3                   RET

; ==== FUNCTION FUN_1000_55dd entry=1000:55dd sig=undefined FUN_1000_55dd(void)
1000:55dd  cd80                 INT 0x80
1000:55df  c3                   RET

; ==== FUNCTION FUN_1000_55e0 entry=1000:55e0 sig=undefined FUN_1000_55e0(void)
1000:55e0  cd81                 INT 0x81
1000:55e2  c3                   RET

; ==== FUNCTION FUN_1000_55e3 entry=1000:55e3 sig=undefined FUN_1000_55e3(void)
1000:55e3  cd82                 INT 0x82
1000:55e5  c3                   RET

; ==== FUNCTION FUN_1000_55e6 entry=1000:55e6 sig=undefined FUN_1000_55e6(void)
1000:55e6  cd83                 INT 0x83
1000:55e8  c3                   RET

; ==== FUNCTION FUN_1000_55e9 entry=1000:55e9 sig=undefined FUN_1000_55e9(void)
1000:55e9  cd84                 INT 0x84
1000:55eb  c3                   RET

; ==== FUNCTION FUN_1000_55ec entry=1000:55ec sig=undefined FUN_1000_55ec(void)
1000:55ec  cd85                 INT 0x85
1000:55ee  c3                   RET

; ==== FUNCTION FUN_1000_55ef entry=1000:55ef sig=undefined FUN_1000_55ef(void)
1000:55ef  cd86                 INT 0x86
1000:55f1  c3                   RET

; ==== FUNCTION FUN_1000_55f2 entry=1000:55f2 sig=undefined FUN_1000_55f2(void)
1000:55f2  cd87                 INT 0x87
1000:55f4  c3                   RET

; ==== FUNCTION FUN_1000_55f5 entry=1000:55f5 sig=undefined FUN_1000_55f5(void)
1000:55f5  cd88                 INT 0x88
1000:55f7  c3                   RET

; ==== FUNCTION FUN_1000_55f8 entry=1000:55f8 sig=undefined FUN_1000_55f8(void)
1000:55f8  cd89                 INT 0x89
1000:55fa  c3                   RET

; ==== FUNCTION FUN_1000_55fb entry=1000:55fb sig=undefined FUN_1000_55fb(void)
1000:55fb  cd8a                 INT 0x8a
1000:55fd  c3                   RET

; ==== FUNCTION FUN_1000_55fe entry=1000:55fe sig=undefined FUN_1000_55fe(void)
1000:55fe  cd8b                 INT 0x8b
1000:5600  c3                   RET

; ==== FUNCTION FUN_1000_5601 entry=1000:5601 sig=undefined FUN_1000_5601(void)
1000:5601  cd8c                 INT 0x8c
1000:5603  c3                   RET

; ==== FUNCTION FUN_1000_5604 entry=1000:5604 sig=undefined FUN_1000_5604(void)
1000:5604  cd8d                 INT 0x8d
1000:5606  c3                   RET

; ==== FUNCTION FUN_1000_5607 entry=1000:5607 sig=undefined FUN_1000_5607(void)
1000:5607  cd8e                 INT 0x8e
1000:5609  c3                   RET

; ==== FUNCTION FUN_1000_560a entry=1000:560a sig=undefined FUN_1000_560a(void)
1000:560a  cd8f                 INT 0x8f
1000:560c  c3                   RET

; ==== FUNCTION FUN_1000_560d entry=1000:560d sig=undefined FUN_1000_560d(void)
1000:560d  cd90                 INT 0x90
1000:560f  c3                   RET

; ==== FUNCTION FUN_1000_5610 entry=1000:5610 sig=undefined FUN_1000_5610(void)
1000:5610  cd91                 INT 0x91
1000:5612  c3                   RET

; ==== FUNCTION FUN_1000_5613 entry=1000:5613 sig=undefined FUN_1000_5613(void)
1000:5613  cd92                 INT 0x92
1000:5615  c3                   RET

; ==== FUNCTION FUN_1000_5616 entry=1000:5616 sig=undefined FUN_1000_5616(void)
1000:5616  cd93                 INT 0x93
1000:5618  c3                   RET

; ==== FUNCTION FUN_1000_5619 entry=1000:5619 sig=undefined FUN_1000_5619(void)
1000:5619  cd94                 INT 0x94
1000:561b  c3                   RET

; ==== FUNCTION FUN_1000_561c entry=1000:561c sig=undefined FUN_1000_561c(void)
1000:561c  cd95                 INT 0x95
1000:561e  c3                   RET

; ==== FUNCTION FUN_1000_561f entry=1000:561f sig=undefined FUN_1000_561f(void)
1000:561f  cd96                 INT 0x96
1000:5621  c3                   RET

; ==== FUNCTION FUN_1000_5622 entry=1000:5622 sig=undefined FUN_1000_5622(void)
1000:5622  cd97                 INT 0x97
1000:5624  c3                   RET

; ==== FUNCTION FUN_1000_5625 entry=1000:5625 sig=undefined FUN_1000_5625(void)
1000:5625  cd98                 INT 0x98
1000:5627  c3                   RET

; ==== FUNCTION FUN_1000_5628 entry=1000:5628 sig=undefined FUN_1000_5628(void)
1000:5628  cd99                 INT 0x99
1000:562a  c3                   RET

; ==== FUNCTION FUN_1000_562b entry=1000:562b sig=undefined FUN_1000_562b(void)
1000:562b  cd9a                 INT 0x9a
1000:562d  c3                   RET

; ==== FUNCTION FUN_1000_562e entry=1000:562e sig=undefined FUN_1000_562e(void)
1000:562e  cd9b                 INT 0x9b
1000:5630  c3                   RET

; ==== FUNCTION FUN_1000_5631 entry=1000:5631 sig=undefined FUN_1000_5631(void)
1000:5631  cd9c                 INT 0x9c
1000:5633  c3                   RET

; ==== FUNCTION FUN_1000_5634 entry=1000:5634 sig=undefined FUN_1000_5634(void)
1000:5634  cd9d                 INT 0x9d
1000:5636  c3                   RET

; ==== FUNCTION FUN_1000_5637 entry=1000:5637 sig=undefined FUN_1000_5637(void)
1000:5637  cd9e                 INT 0x9e
1000:5639  c3                   RET

; ==== FUNCTION FUN_1000_563a entry=1000:563a sig=undefined FUN_1000_563a(void)
1000:563a  cd9f                 INT 0x9f
1000:563c  c3                   RET

; ==== FUNCTION FUN_1000_563d entry=1000:563d sig=undefined FUN_1000_563d(void)
1000:563d  cda0                 INT 0xa0
1000:563f  c3                   RET

; ==== FUNCTION FUN_1000_5640 entry=1000:5640 sig=undefined FUN_1000_5640(void)
1000:5640  cda1                 INT 0xa1
1000:5642  c3                   RET

; ==== FUNCTION FUN_1000_5643 entry=1000:5643 sig=undefined FUN_1000_5643(void)
1000:5643  cda2                 INT 0xa2
1000:5645  c3                   RET

; ==== FUNCTION FUN_1000_5646 entry=1000:5646 sig=undefined FUN_1000_5646(void)
1000:5646  cda3                 INT 0xa3
1000:5648  c3                   RET

; ==== FUNCTION FUN_1000_5649 entry=1000:5649 sig=undefined FUN_1000_5649(void)
1000:5649  cda4                 INT 0xa4
1000:564b  c3                   RET

; ==== FUNCTION FUN_1000_564c entry=1000:564c sig=undefined FUN_1000_564c(void)
1000:564c  cda5                 INT 0xa5
1000:564e  c3                   RET

; ==== FUNCTION FUN_1000_564f entry=1000:564f sig=undefined FUN_1000_564f(void)
1000:564f  cda6                 INT 0xa6
1000:5651  c3                   RET

; ==== FUNCTION FUN_1000_5652 entry=1000:5652 sig=undefined FUN_1000_5652(void)
1000:5652  cda7                 INT 0xa7
1000:5654  c3                   RET

; ==== FUNCTION FUN_1000_5655 entry=1000:5655 sig=undefined FUN_1000_5655(void)
1000:5655  cda8                 INT 0xa8
1000:5657  c3                   RET

; ==== FUNCTION FUN_1000_5658 entry=1000:5658 sig=undefined FUN_1000_5658(void)
1000:5658  cda9                 INT 0xa9
1000:565a  c3                   RET

; ==== FUNCTION FUN_1000_565b entry=1000:565b sig=undefined FUN_1000_565b(void)
1000:565b  cdaa                 INT 0xaa
1000:565d  c3                   RET

; ==== FUNCTION FUN_1000_565e entry=1000:565e sig=undefined FUN_1000_565e(void)
1000:565e  cdab                 INT 0xab
1000:5660  c3                   RET

; ==== FUNCTION FUN_1000_5661 entry=1000:5661 sig=undefined FUN_1000_5661(void)
1000:5661  cdac                 INT 0xac
1000:5663  c3                   RET

; ==== FUNCTION FUN_1000_5664 entry=1000:5664 sig=undefined FUN_1000_5664(void)
1000:5664  cdad                 INT 0xad
1000:5666  c3                   RET

; ==== FUNCTION FUN_1000_5667 entry=1000:5667 sig=undefined FUN_1000_5667(void)
1000:5667  cdae                 INT 0xae
1000:5669  c3                   RET

; ==== FUNCTION FUN_1000_566a entry=1000:566a sig=undefined FUN_1000_566a(void)
1000:566a  cdaf                 INT 0xaf
1000:566c  c3                   RET

; ==== FUNCTION FUN_1000_566d entry=1000:566d sig=undefined FUN_1000_566d(void)
1000:566d  cdb0                 INT 0xb0
1000:566f  c3                   RET

; ==== FUNCTION FUN_1000_5670 entry=1000:5670 sig=undefined FUN_1000_5670(void)
1000:5670  cdb1                 INT 0xb1
1000:5672  c3                   RET

; ==== FUNCTION FUN_1000_5673 entry=1000:5673 sig=undefined FUN_1000_5673(void)
1000:5673  cdb2                 INT 0xb2
1000:5675  c3                   RET

; ==== FUNCTION FUN_1000_5676 entry=1000:5676 sig=undefined FUN_1000_5676(void)
1000:5676  cdb3                 INT 0xb3
1000:5678  c3                   RET

; ==== FUNCTION FUN_1000_5679 entry=1000:5679 sig=undefined FUN_1000_5679(void)
1000:5679  cdb4                 INT 0xb4
1000:567b  c3                   RET

; ==== FUNCTION FUN_1000_567c entry=1000:567c sig=undefined FUN_1000_567c(void)
1000:567c  cdb5                 INT 0xb5
1000:567e  c3                   RET

; ==== FUNCTION FUN_1000_567f entry=1000:567f sig=undefined FUN_1000_567f(void)
1000:567f  cdb6                 INT 0xb6
1000:5681  c3                   RET

; ==== FUNCTION FUN_1000_5682 entry=1000:5682 sig=undefined FUN_1000_5682(void)
1000:5682  cdb7                 INT 0xb7
1000:5684  c3                   RET

; ==== FUNCTION FUN_1000_5685 entry=1000:5685 sig=undefined FUN_1000_5685(void)
1000:5685  cdb8                 INT 0xb8
1000:5687  c3                   RET

; ==== FUNCTION FUN_1000_5688 entry=1000:5688 sig=undefined FUN_1000_5688(void)
1000:5688  cdb9                 INT 0xb9
1000:568a  c3                   RET

; ==== FUNCTION FUN_1000_568b entry=1000:568b sig=undefined FUN_1000_568b(void)
1000:568b  cdba                 INT 0xba
1000:568d  c3                   RET

; ==== FUNCTION FUN_1000_568e entry=1000:568e sig=undefined FUN_1000_568e(void)
1000:568e  cdbb                 INT 0xbb
1000:5690  c3                   RET

; ==== FUNCTION FUN_1000_5691 entry=1000:5691 sig=undefined FUN_1000_5691(void)
1000:5691  cdbc                 INT 0xbc
1000:5693  c3                   RET

; ==== FUNCTION FUN_1000_5694 entry=1000:5694 sig=undefined FUN_1000_5694(void)
1000:5694  cdbd                 INT 0xbd
1000:5696  c3                   RET

; ==== FUNCTION FUN_1000_5697 entry=1000:5697 sig=undefined FUN_1000_5697(void)
1000:5697  cdbe                 INT 0xbe
1000:5699  c3                   RET

; ==== FUNCTION FUN_1000_569a entry=1000:569a sig=undefined FUN_1000_569a(void)
1000:569a  cdbf                 INT 0xbf
1000:569c  c3                   RET

; ==== FUNCTION FUN_1000_569d entry=1000:569d sig=undefined FUN_1000_569d(void)
1000:569d  cdc0                 INT 0xc0
1000:569f  c3                   RET

; ==== FUNCTION FUN_1000_56a0 entry=1000:56a0 sig=undefined FUN_1000_56a0(void)
1000:56a0  cdc1                 INT 0xc1
1000:56a2  c3                   RET

; ==== FUNCTION FUN_1000_56a3 entry=1000:56a3 sig=undefined FUN_1000_56a3(void)
1000:56a3  cdc2                 INT 0xc2
1000:56a5  c3                   RET

; ==== FUNCTION FUN_1000_56a6 entry=1000:56a6 sig=undefined FUN_1000_56a6(void)
1000:56a6  cdc3                 INT 0xc3
1000:56a8  c3                   RET

; ==== FUNCTION FUN_1000_56a9 entry=1000:56a9 sig=undefined FUN_1000_56a9(void)
1000:56a9  cdc4                 INT 0xc4
1000:56ab  c3                   RET

; ==== FUNCTION FUN_1000_56ac entry=1000:56ac sig=undefined FUN_1000_56ac(void)
1000:56ac  cdc5                 INT 0xc5
1000:56ae  c3                   RET

; ==== FUNCTION FUN_1000_56af entry=1000:56af sig=undefined FUN_1000_56af(void)
1000:56af  cdc6                 INT 0xc6
1000:56b1  c3                   RET

; ==== FUNCTION FUN_1000_56b2 entry=1000:56b2 sig=undefined FUN_1000_56b2(void)
1000:56b2  cdc7                 INT 0xc7
1000:56b4  c3                   RET

; ==== FUNCTION FUN_1000_56b5 entry=1000:56b5 sig=undefined FUN_1000_56b5(void)
1000:56b5  cdc8                 INT 0xc8
1000:56b7  c3                   RET

; ==== FUNCTION FUN_1000_56b8 entry=1000:56b8 sig=undefined FUN_1000_56b8(void)
1000:56b8  cdc9                 INT 0xc9
1000:56ba  c3                   RET

; ==== FUNCTION FUN_1000_56bb entry=1000:56bb sig=undefined FUN_1000_56bb(void)
1000:56bb  cdca                 INT 0xca
1000:56bd  c3                   RET

; ==== FUNCTION FUN_1000_56be entry=1000:56be sig=undefined FUN_1000_56be(void)
1000:56be  cdcb                 INT 0xcb
1000:56c0  c3                   RET

; ==== FUNCTION FUN_1000_56c1 entry=1000:56c1 sig=undefined FUN_1000_56c1(void)
1000:56c1  cdcc                 INT 0xcc
1000:56c3  c3                   RET

; ==== FUNCTION FUN_1000_56c4 entry=1000:56c4 sig=undefined FUN_1000_56c4(void)
1000:56c4  cdcd                 INT 0xcd
1000:56c6  c3                   RET

; ==== FUNCTION FUN_1000_56c7 entry=1000:56c7 sig=undefined FUN_1000_56c7(void)
1000:56c7  cdce                 INT 0xce
1000:56c9  c3                   RET

; ==== FUNCTION FUN_1000_56ca entry=1000:56ca sig=undefined FUN_1000_56ca(void)
1000:56ca  cdcf                 INT 0xcf
1000:56cc  c3                   RET

; ==== FUNCTION FUN_1000_56cd entry=1000:56cd sig=undefined FUN_1000_56cd(void)
1000:56cd  cdd0                 INT 0xd0
1000:56cf  c3                   RET

; ==== FUNCTION FUN_1000_56d0 entry=1000:56d0 sig=undefined FUN_1000_56d0(void)
1000:56d0  cdd1                 INT 0xd1
1000:56d2  c3                   RET

; ==== FUNCTION FUN_1000_56d3 entry=1000:56d3 sig=undefined FUN_1000_56d3(void)
1000:56d3  cdd2                 INT 0xd2
1000:56d5  c3                   RET

; ==== FUNCTION FUN_1000_56d6 entry=1000:56d6 sig=undefined FUN_1000_56d6(void)
1000:56d6  cdd3                 INT 0xd3
1000:56d8  c3                   RET

; ==== FUNCTION FUN_1000_56d9 entry=1000:56d9 sig=undefined FUN_1000_56d9(void)
1000:56d9  cdd4                 INT 0xd4
1000:56db  c3                   RET

; ==== FUNCTION FUN_1000_56dc entry=1000:56dc sig=undefined FUN_1000_56dc(void)
1000:56dc  cdd5                 INT 0xd5
1000:56de  c3                   RET

; ==== FUNCTION FUN_1000_56df entry=1000:56df sig=undefined FUN_1000_56df(void)
1000:56df  cdd6                 INT 0xd6
1000:56e1  c3                   RET

; ==== FUNCTION FUN_1000_56e2 entry=1000:56e2 sig=undefined FUN_1000_56e2(void)
1000:56e2  cdd7                 INT 0xd7
1000:56e4  c3                   RET

; ==== FUNCTION FUN_1000_56e5 entry=1000:56e5 sig=undefined FUN_1000_56e5(void)
1000:56e5  cdd8                 INT 0xd8
1000:56e7  c3                   RET

; ==== FUNCTION FUN_1000_56e8 entry=1000:56e8 sig=undefined FUN_1000_56e8(void)
1000:56e8  cdd9                 INT 0xd9
1000:56ea  c3                   RET

; ==== FUNCTION FUN_1000_56eb entry=1000:56eb sig=undefined FUN_1000_56eb(void)
1000:56eb  cdda                 INT 0xda
1000:56ed  c3                   RET

; ==== FUNCTION FUN_1000_56ee entry=1000:56ee sig=undefined FUN_1000_56ee(void)
1000:56ee  cddb                 INT 0xdb
1000:56f0  c3                   RET

; ==== FUNCTION FUN_1000_56f1 entry=1000:56f1 sig=undefined FUN_1000_56f1(void)
1000:56f1  cddc                 INT 0xdc
1000:56f3  c3                   RET

; ==== FUNCTION FUN_1000_56f4 entry=1000:56f4 sig=undefined FUN_1000_56f4(void)
1000:56f4  cddd                 INT 0xdd
1000:56f6  c3                   RET

; ==== FUNCTION FUN_1000_56f7 entry=1000:56f7 sig=undefined FUN_1000_56f7(void)
1000:56f7  cdde                 INT 0xde
1000:56f9  c3                   RET

; ==== FUNCTION FUN_1000_56fa entry=1000:56fa sig=undefined FUN_1000_56fa(void)
1000:56fa  cddf                 INT 0xdf
1000:56fc  c3                   RET

; ==== FUNCTION FUN_1000_56fd entry=1000:56fd sig=undefined FUN_1000_56fd(void)
1000:56fd  cde0                 INT 0xe0
1000:56ff  c3                   RET

; ==== FUNCTION FUN_1000_5700 entry=1000:5700 sig=undefined FUN_1000_5700(void)
1000:5700  cde1                 INT 0xe1
1000:5702  c3                   RET

; ==== FUNCTION FUN_1000_5703 entry=1000:5703 sig=undefined FUN_1000_5703(void)
1000:5703  cde2                 INT 0xe2
1000:5705  c3                   RET

; ==== FUNCTION FUN_1000_5706 entry=1000:5706 sig=undefined FUN_1000_5706(void)
1000:5706  cde3                 INT 0xe3
1000:5708  c3                   RET

; ==== FUNCTION FUN_1000_5709 entry=1000:5709 sig=undefined FUN_1000_5709(void)
1000:5709  cde4                 INT 0xe4
1000:570b  c3                   RET

; ==== FUNCTION FUN_1000_570c entry=1000:570c sig=undefined FUN_1000_570c(void)
1000:570c  cde5                 INT 0xe5
1000:570e  c3                   RET

; ==== FUNCTION FUN_1000_570f entry=1000:570f sig=undefined FUN_1000_570f(void)
1000:570f  cde6                 INT 0xe6
1000:5711  c3                   RET

; ==== FUNCTION FUN_1000_5712 entry=1000:5712 sig=undefined FUN_1000_5712(void)
1000:5712  cde7                 INT 0xe7
1000:5714  c3                   RET

; ==== FUNCTION FUN_1000_5715 entry=1000:5715 sig=undefined FUN_1000_5715(void)
1000:5715  cde8                 INT 0xe8
1000:5717  c3                   RET

; ==== FUNCTION FUN_1000_5718 entry=1000:5718 sig=undefined FUN_1000_5718(void)
1000:5718  cde9                 INT 0xe9
1000:571a  c3                   RET

; ==== FUNCTION FUN_1000_571b entry=1000:571b sig=undefined FUN_1000_571b(void)
1000:571b  cdea                 INT 0xea
1000:571d  c3                   RET

; ==== FUNCTION FUN_1000_571e entry=1000:571e sig=undefined FUN_1000_571e(void)
1000:571e  cdeb                 INT 0xeb
1000:5720  c3                   RET

; ==== FUNCTION FUN_1000_5721 entry=1000:5721 sig=undefined FUN_1000_5721(void)
1000:5721  cdec                 INT 0xec
1000:5723  c3                   RET

; ==== FUNCTION FUN_1000_5724 entry=1000:5724 sig=undefined FUN_1000_5724(void)
1000:5724  cded                 INT 0xed
1000:5726  c3                   RET

; ==== FUNCTION FUN_1000_5727 entry=1000:5727 sig=undefined FUN_1000_5727(void)
1000:5727  cdee                 INT 0xee
1000:5729  c3                   RET

; ==== FUNCTION FUN_1000_572a entry=1000:572a sig=undefined FUN_1000_572a(void)
1000:572a  cdef                 INT 0xef
1000:572c  c3                   RET

; ==== FUNCTION FUN_1000_572d entry=1000:572d sig=undefined FUN_1000_572d(void)
1000:572d  cdf0                 INT 0xf0
1000:572f  c3                   RET

; ==== FUNCTION FUN_1000_5730 entry=1000:5730 sig=undefined FUN_1000_5730(void)
1000:5730  cdf1                 INT 0xf1
1000:5732  c3                   RET

; ==== FUNCTION FUN_1000_5733 entry=1000:5733 sig=undefined FUN_1000_5733(void)
1000:5733  cdf2                 INT 0xf2
1000:5735  c3                   RET

; ==== FUNCTION FUN_1000_5736 entry=1000:5736 sig=undefined FUN_1000_5736(void)
1000:5736  cdf3                 INT 0xf3
1000:5738  c3                   RET

; ==== FUNCTION FUN_1000_5739 entry=1000:5739 sig=undefined FUN_1000_5739(void)
1000:5739  cdf4                 INT 0xf4
1000:573b  c3                   RET

; ==== FUNCTION FUN_1000_573c entry=1000:573c sig=undefined FUN_1000_573c(void)
1000:573c  cdf5                 INT 0xf5
1000:573e  c3                   RET

; ==== FUNCTION FUN_1000_573f entry=1000:573f sig=undefined FUN_1000_573f(void)
1000:573f  cdf6                 INT 0xf6
1000:5741  c3                   RET

; ==== FUNCTION FUN_1000_5742 entry=1000:5742 sig=undefined FUN_1000_5742(void)
1000:5742  cdf7                 INT 0xf7
1000:5744  c3                   RET

; ==== FUNCTION FUN_1000_5745 entry=1000:5745 sig=undefined FUN_1000_5745(void)
1000:5745  cdf8                 INT 0xf8
1000:5747  c3                   RET

; ==== FUNCTION FUN_1000_5748 entry=1000:5748 sig=undefined FUN_1000_5748(void)
1000:5748  cdf9                 INT 0xf9
1000:574a  c3                   RET

; ==== FUNCTION FUN_1000_574b entry=1000:574b sig=undefined FUN_1000_574b(void)
1000:574b  cdfa                 INT 0xfa
1000:574d  c3                   RET

; ==== FUNCTION FUN_1000_574e entry=1000:574e sig=undefined FUN_1000_574e(void)
1000:574e  cdfb                 INT 0xfb
1000:5750  c3                   RET

; ==== FUNCTION FUN_1000_5751 entry=1000:5751 sig=undefined FUN_1000_5751(void)
1000:5751  cdfc                 INT 0xfc
1000:5753  c3                   RET

; ==== FUNCTION FUN_1000_5754 entry=1000:5754 sig=undefined FUN_1000_5754(void)
1000:5754  cdfd                 INT 0xfd
1000:5756  c3                   RET

; ==== FUNCTION FUN_1000_5757 entry=1000:5757 sig=undefined FUN_1000_5757(void)
1000:5757  cdfe                 INT 0xfe
1000:5759  c3                   RET

; ==== FUNCTION FUN_1000_575a entry=1000:575a sig=undefined FUN_1000_575a(void)
1000:575a  cdff                 INT 0xff
1000:575c  c3                   RET

; ==== FUNCTION FUN_1000_575d entry=1000:575d sig=undefined FUN_1000_575d(void)
1000:575d  cd25                 INT 0x25
1000:575f  7303                 JNC 0x1000:5764
1000:5761  9d                   POPF
1000:5762  f9                   STC
1000:5763  c3                   RET
1000:5764  9d                   POPF
1000:5765  f8                   CLC
1000:5766  c3                   RET

; ==== FUNCTION FUN_1000_5767 entry=1000:5767 sig=undefined FUN_1000_5767(void)
1000:5767  cd26                 INT 0x26
1000:5769  7303                 JNC 0x1000:576e
1000:576b  9d                   POPF
1000:576c  f9                   STC
1000:576d  c3                   RET
1000:576e  9d                   POPF
1000:576f  f8                   CLC
1000:5770  c3                   RET

; ==== FUNCTION FUN_1000_5771 entry=1000:5771 sig=undefined FUN_1000_5771(void)
1000:5771  85d2                 TEST DX,DX
1000:5773  7503                 JNZ 0x1000:5778
1000:5775  31c0                 XOR AX,AX
1000:5777  c3                   RET

; ==== FUNCTION FUN_1000_5778 entry=1000:5778 sig=ulong __cdecl16near FUN_1000_5778(void)
1000:5778  85d2                 TEST DX,DX
1000:577a  7501                 JNZ 0x1000:577d
1000:577c  c3                   RET

; ==== FUNCTION FUN_1000_577d entry=1000:577d sig=undefined4 __cdecl16near FUN_1000_577d(void)
1000:577d  53                   PUSH BX
1000:577e  52                   PUSH DX
1000:577f  89c3                 MOV BX,AX
1000:5781  30e4                 XOR AH,AH
1000:5783  88c2                 MOV DL,AL
1000:5785  e81902               CALL 0x1000:59a1
1000:5788  81fb0001             CMP BX,0x100
1000:578c  7332                 JNC 0x1000:57c0
1000:578e  803e280103           CMP byte ptr [0x128],0x3
1000:5793  7219                 JC 0x1000:57ae
1000:5795  80fb50               CMP BL,0x50
1000:5798  7504                 JNZ 0x1000:579e
1000:579a  b20e                 MOV DL,0xe
1000:579c  eb10                 JMP 0x1000:57ae
1000:579e  80fb22               CMP BL,0x22
1000:57a1  7204                 JC 0x1000:57a7
1000:57a3  b213                 MOV DL,0x13
1000:57a5  eb07                 JMP 0x1000:57ae
1000:57a7  80fb20               CMP BL,0x20
1000:57aa  7202                 JC 0x1000:57ae
1000:57ac  b205                 MOV DL,0x5
1000:57ae  80fa13               CMP DL,0x13
1000:57b1  7602                 JBE 0x1000:57b5
1000:57b3  b213                 MOV DL,0x13
1000:57b5  88d3                 MOV BL,DL
1000:57b7  30ff                 XOR BH,BH
1000:57b9  8a87e012             MOV AL,byte ptr [BX + 0x12e0]
1000:57bd  98                   CBW
1000:57be  eb04                 JMP 0x1000:57c4
1000:57c0  88f8                 MOV AL,BH
1000:57c2  30e4                 XOR AH,AH
1000:57c4  e8bd01               CALL 0x1000:5984
1000:57c7  b8ffff               MOV AX,0xffff
1000:57ca  5a                   POP DX
1000:57cb  5b                   POP BX
1000:57cc  c3                   RET

; ==== FUNCTION FUN_1000_57cd entry=1000:57cd sig=undefined __cdecl16near FUN_1000_57cd(void)
1000:57cd  53                   PUSH BX
1000:57ce  89c3                 MOV BX,AX
1000:57d0  8cc8                 MOV AX,CS
1000:57d2  894702               MOV word ptr [BX + 0x2],AX
1000:57d5  8cd8                 MOV AX,DS
1000:57d7  894706               MOV word ptr [BX + 0x6],AX
1000:57da  8cc0                 MOV AX,ES
1000:57dc  8907                 MOV word ptr [BX],AX
1000:57de  8cd0                 MOV AX,SS
1000:57e0  894704               MOV word ptr [BX + 0x4],AX
1000:57e3  5b                   POP BX
1000:57e4  c3                   RET
; undefined 1 bytes at 1000:57e5

; ==== FUNCTION FUN_1000_57e6 entry=1000:57e6 sig=undefined __cdecl16far FUN_1000_57e6(void)
1000:57e6  b80045               MOV AX,0x4500
1000:57e9  cd2f                 INT 0x2f
1000:57eb  32e4                 XOR AH,AH
1000:57ed  cb                   RETF

; ==== FUNCTION FUN_1000_57ee entry=1000:57ee sig=undefined __stdcall16far FUN_1000_57ee(void)
1000:57ee  55                   PUSH BP
1000:57ef  8bec                 MOV BP,SP
1000:57f1  b80145               MOV AX,0x4501
1000:57f4  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:57f7  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:57fa  cd2f                 INT 0x2f
1000:57fc  5d                   POP BP
1000:57fd  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_5800 entry=1000:5800 sig=undefined __stdcall16far FUN_1000_5800(void)
1000:5800  55                   PUSH BP
1000:5801  8bec                 MOV BP,SP
1000:5803  b80245               MOV AX,0x4502
1000:5806  8b5e08               MOV BX,word ptr [BP + 0x8]
1000:5809  8b4e06               MOV CX,word ptr [BP + 0x6]
1000:580c  cd2f                 INT 0x2f
1000:580e  5d                   POP BP
1000:580f  ca0400               RETF 0x4

; ==== FUNCTION FUN_1000_5812 entry=1000:5812 sig=undefined __cdecl16far FUN_1000_5812(void)
1000:5812  b80345               MOV AX,0x4503
1000:5815  cd2f                 INT 0x2f
1000:5817  cb                   RETF

; ==== FUNCTION FUN_1000_5818 entry=1000:5818 sig=undefined __cdecl16far FUN_1000_5818(void)
1000:5818  b80445               MOV AX,0x4504
1000:581b  cd2f                 INT 0x2f
1000:581d  cb                   RETF

; ==== FUNCTION FUN_1000_581e entry=1000:581e sig=undefined __cdecl16far FUN_1000_581e(void)
1000:581e  b80545               MOV AX,0x4505
1000:5821  cd2f                 INT 0x2f
1000:5823  cb                   RETF

; ==== FUNCTION FUN_1000_5824 entry=1000:5824 sig=undefined __cdecl16far FUN_1000_5824(void)
1000:5824  b80645               MOV AX,0x4506
1000:5827  cd2f                 INT 0x2f
1000:5829  cb                   RETF

; ==== FUNCTION FUN_1000_582a entry=1000:582a sig=undefined __cdecl16far FUN_1000_582a(void)
1000:582a  b80745               MOV AX,0x4507
1000:582d  cd2f                 INT 0x2f
1000:582f  cb                   RETF

; ==== FUNCTION FUN_1000_5830 entry=1000:5830 sig=undefined4 __cdecl16near FUN_1000_5830(void)
1000:5830  93                   XCHG AX,BX
1000:5831  50                   PUSH AX
1000:5832  92                   XCHG AX,DX
1000:5833  09c0                 OR AX,AX
1000:5835  7402                 JZ 0x1000:5839
1000:5837  f7e2                 MUL DX
1000:5839  91                   XCHG AX,CX
1000:583a  09c0                 OR AX,AX
1000:583c  7404                 JZ 0x1000:5842
1000:583e  f7e3                 MUL BX
1000:5840  01c1                 ADD CX,AX
1000:5842  58                   POP AX
1000:5843  f7e3                 MUL BX
1000:5845  01ca                 ADD DX,CX
1000:5847  c3                   RET

; ==== FUNCTION FUN_1000_5848 entry=1000:5848 sig=undefined2 __cdecl16near FUN_1000_5848(void)
1000:5848  730b                 JNC 0x1000:5855
1000:584a  52                   PUSH DX
1000:584b  50                   PUSH AX
1000:584c  89c2                 MOV DX,AX
1000:584e  e82cff               CALL 0x1000:577d
1000:5851  58                   POP AX
1000:5852  5a                   POP DX
1000:5853  eb02                 JMP 0x1000:5857
1000:5855  29c0                 SUB AX,AX
1000:5857  c3                   RET

; ==== FUNCTION FUN_1000_5858 entry=1000:5858 sig=long __cdecl16near FUN_1000_5858(void)
1000:5858  55                   PUSH BP
1000:5859  89e5                 MOV BP,SP
switchD_1000:4e0c::caseD_f1:
1000:585b  53                   PUSH BX
1000:585c  51                   PUSH CX
1000:585d  83ec0e               SUB SP,0xe
1000:5860  8d46ee               LEA AX,[BP + -0x12]
1000:5863  8d56ee               LEA DX,[BP + -0x12]
1000:5866  c646ef2c             MOV byte ptr [BP + -0x11],0x2c
1000:586a  e84201               CALL 0x1000:59af
1000:586d  8a56f3               MOV DL,byte ptr [BP + -0xd]
1000:5870  30f6                 XOR DH,DH
1000:5872  b104                 MOV CL,0x4
1000:5874  89d0                 MOV AX,DX
1000:5876  d3e0                 SHL AX,CL
1000:5878  29d0                 SUB AX,DX
1000:587a  d1e0                 SHL AX,0x1
1000:587c  8a56f2               MOV DL,byte ptr [BP + -0xe]
1000:587f  d1e0                 SHL AX,0x1
1000:5881  bb3c00               MOV BX,0x3c
1000:5884  01d0                 ADD AX,DX
1000:5886  31c9                 XOR CX,CX
1000:5888  99                   CWD
1000:5889  e8a4ff               CALL 0x1000:5830
1000:588c  89c3                 MOV BX,AX
1000:588e  8a46f5               MOV AL,byte ptr [BP + -0xb]
1000:5891  30e4                 XOR AH,AH
1000:5893  31c9                 XOR CX,CX
1000:5895  01d8                 ADD AX,BX
1000:5897  bb6400               MOV BX,0x64
1000:589a  11ca                 ADC DX,CX
1000:589c  e891ff               CALL 0x1000:5830
1000:589f  89c3                 MOV BX,AX
1000:58a1  8a46f4               MOV AL,byte ptr [BP + -0xc]
1000:58a4  30e4                 XOR AH,AH
1000:58a6  31c9                 XOR CX,CX
1000:58a8  01d8                 ADD AX,BX
1000:58aa  11ca                 ADC DX,CX
1000:58ac  8d66fc               LEA SP,[BP + -0x4]
1000:58af  59                   POP CX
1000:58b0  5b                   POP BX
1000:58b1  5d                   POP BP
1000:58b2  c3                   RET

; ==== FUNCTION FUN_1000_58b3 entry=1000:58b3 sig=undefined __cdecl16near FUN_1000_58b3(void)
1000:58b3  52                   PUSH DX
1000:58b4  e8a1ff               CALL 0x1000:5858
1000:58b7  a31c19               MOV [0x191c],AX
1000:58ba  89161e19             MOV word ptr [0x191e],DX
1000:58be  5a                   POP DX
1000:58bf  c3                   RET

; ==== FUNCTION FUN_1000_58c0 entry=1000:58c0 sig=long __cdecl16near FUN_1000_58c0(void)
1000:58c0  53                   PUSH BX
1000:58c1  51                   PUSH CX
1000:58c2  e893ff               CALL 0x1000:5858
1000:58c5  89c1                 MOV CX,AX
1000:58c7  89d3                 MOV BX,DX
1000:58c9  3b161e19             CMP DX,word ptr [0x191e]
1000:58cd  7208                 JC 0x1000:58d7
1000:58cf  750d                 JNZ 0x1000:58de
1000:58d1  3b061c19             CMP AX,word ptr [0x191c]
1000:58d5  7307                 JNC 0x1000:58de
1000:58d7  0500d6               ADD AX,0xd600
1000:58da  81d28300             ADC DX,0x83
1000:58de  2b061c19             SUB AX,word ptr [0x191c]
1000:58e2  1b161e19             SBB DX,word ptr [0x191e]
1000:58e6  59                   POP CX
1000:58e7  5b                   POP BX
1000:58e8  c3                   RET

; ==== FUNCTION FUN_1000_58e9 entry=1000:58e9 sig=undefined4 __stdcall16near FUN_1000_58e9(void)
1000:58e9  53                   PUSH BX
1000:58ea  51                   PUSH CX
1000:58eb  52                   PUSH DX
1000:58ec  56                   PUSH SI
1000:58ed  57                   PUSH DI
1000:58ee  b42c                 MOV AH,0x2c
1000:58f0  cd21                 INT 0x21
1000:58f2  88f0                 MOV AL,DH
1000:58f4  30e4                 XOR AH,AH
1000:58f6  89c3                 MOV BX,AX
1000:58f8  b42c                 MOV AH,0x2c
1000:58fa  cd21                 INT 0x21
1000:58fc  88f0                 MOV AL,DH
1000:58fe  30e4                 XOR AH,AH
1000:5900  39c3                 CMP BX,AX
1000:5902  74f4                 JZ 0x1000:58f8
1000:5904  31db                 XOR BX,BX
1000:5906  31c9                 XOR CX,CX
1000:5908  89de                 MOV SI,BX
1000:590a  89cf                 MOV DI,CX
1000:590c  88c3                 MOV BL,AL
1000:590e  b42c                 MOV AH,0x2c
1000:5910  cd21                 INT 0x21
1000:5912  81c60100             ADD SI,0x1
1000:5916  81d70000             ADC DI,0x0
1000:591a  89f0                 MOV AX,SI
1000:591c  09f8                 OR AX,DI
1000:591e  38f3                 CMP BL,DH
1000:5920  74ec                 JZ 0x1000:590e
1000:5922  89362019             MOV word ptr [0x1920],SI
1000:5926  893e2219             MOV word ptr [0x1922],DI

; ==== FUNCTION FUN_1000_592a entry=1000:592a sig=undefined __cdecl16near FUN_1000_592a(void)
1000:592a  5f                   POP DI
1000:592b  5e                   POP SI
1000:592c  5a                   POP DX
1000:592d  59                   POP CX
1000:592e  5b                   POP BX
1000:592f  c3                   RET

; ==== FUNCTION FUN_1000_5930 entry=1000:5930 sig=undefined __stdcall16near FUN_1000_5930(void)
1000:5930  53                   PUSH BX
1000:5931  51                   PUSH CX
1000:5932  52                   PUSH DX
1000:5933  56                   PUSH SI
1000:5934  57                   PUSH DI
1000:5935  85c0                 TEST AX,AX
1000:5937  74f1                 JZ 0x1000:592a
1000:5939  8b1e2019             MOV BX,word ptr [0x1920]
1000:593d  8b0e2219             MOV CX,word ptr [0x1922]
1000:5941  31d2                 XOR DX,DX
1000:5943  e8eafe               CALL 0x1000:5830
1000:5946  bbe803               MOV BX,0x3e8
1000:5949  05f401               ADD AX,0x1f4
1000:594c  83d200               ADC DX,0x0
1000:594f  31c9                 XOR CX,CX
1000:5951  e8c0f8               CALL 0x1000:5214
1000:5954  89c3                 MOV BX,AX
1000:5956  89d0                 MOV AX,DX
1000:5958  09d8                 OR AX,BX
switchD_1000:4e0c::caseD_e5:
1000:595a  7505                 JNZ 0x1000:5961
1000:595c  83c301               ADD BX,0x1
1000:595f  11c2                 ADC DX,AX
1000:5961  89d1                 MOV CX,DX
1000:5963  31c0                 XOR AX,AX
1000:5965  89de                 MOV SI,BX
1000:5967  89cf                 MOV DI,CX
1000:5969  88c3                 MOV BL,AL
1000:596b  b42c                 MOV AH,0x2c
1000:596d  cd21                 INT 0x21
1000:596f  38f3                 CMP BL,DH
1000:5971  81c6ffff             ADD SI,0xffff
1000:5975  81d7ffff             ADC DI,0xffff
1000:5979  89f0                 MOV AX,SI
1000:597b  09f8                 OR AX,DI
1000:597d  75ec                 JNZ 0x1000:596b
1000:597f  eba9                 JMP 0x1000:592a

; ==== FUNCTION FUN_1000_5981 entry=1000:5981 sig=undefined __stdcall16near FUN_1000_5981(void)
1000:5981  b80d00               MOV AX,0xd

; ==== FUNCTION FUN_1000_5984 entry=1000:5984 sig=undefined __cdecl16near FUN_1000_5984(void)
1000:5984  53                   PUSH BX
1000:5985  52                   PUSH DX
1000:5986  89c2                 MOV DX,AX
1000:5988  e864fa               CALL 0x1000:53ef
1000:598b  89c3                 MOV BX,AX
1000:598d  8917                 MOV word ptr [BX],DX
1000:598f  5a                   POP DX
1000:5990  5b                   POP BX
1000:5991  c3                   RET

; ==== FUNCTION FUN_1000_5992 entry=1000:5992 sig=undefined FUN_1000_5992(void)
1000:5992  b80e00               MOV AX,0xe
1000:5995  ebed                 JMP 0x1000:5984

; ==== FUNCTION FUN_1000_5997 entry=1000:5997 sig=undefined FUN_1000_5997(void)
1000:5997  b80900               MOV AX,0x9
1000:599a  e8e7ff               CALL 0x1000:5984
1000:599d  b8ffff               MOV AX,0xffff
1000:59a0  c3                   RET

; ==== FUNCTION FUN_1000_59a1 entry=1000:59a1 sig=undefined __cdecl16near FUN_1000_59a1(void)
1000:59a1  53                   PUSH BX
1000:59a2  52                   PUSH DX
1000:59a3  89c2                 MOV DX,AX
1000:59a5  e84bfa               CALL 0x1000:53f3
1000:59a8  ebe1                 JMP 0x1000:598b
; undefined 5 bytes at 1000:59aa

; ==== FUNCTION FUN_1000_59af entry=1000:59af sig=undefined2 __cdecl16near FUN_1000_59af(void)
1000:59af  55                   PUSH BP
1000:59b0  89e5                 MOV BP,SP
1000:59b2  53                   PUSH BX
1000:59b3  51                   PUSH CX
1000:59b4  56                   PUSH SI
1000:59b5  57                   PUSH DI
1000:59b6  52                   PUSH DX
1000:59b7  89c7                 MOV DI,AX
1000:59b9  06                   PUSH ES
1000:59ba  55                   PUSH BP
1000:59bb  52                   PUSH DX
1000:59bc  8b05                 MOV AX,word ptr [DI]
1000:59be  8b5d02               MOV BX,word ptr [DI + 0x2]
1000:59c1  8b4d04               MOV CX,word ptr [DI + 0x4]
1000:59c4  8b5506               MOV DX,word ptr [DI + 0x6]
1000:59c7  8b7508               MOV SI,word ptr [DI + 0x8]
1000:59ca  8b7d0a               MOV DI,word ptr [DI + 0xa]
1000:59cd  f8                   CLC
1000:59ce  cd21                 INT 0x21
1000:59d0  89fd                 MOV BP,DI
switchD_1000:4e0c::caseD_ef:
1000:59d2  5f                   POP DI
1000:59d3  8905                 MOV word ptr [DI],AX
1000:59d5  895d02               MOV word ptr [DI + 0x2],BX
1000:59d8  894d04               MOV word ptr [DI + 0x4],CX
1000:59db  895506               MOV word ptr [DI + 0x6],DX
1000:59de  897508               MOV word ptr [DI + 0x8],SI
1000:59e1  896d0a               MOV word ptr [DI + 0xa],BP
1000:59e4  1bc0                 SBB AX,AX
1000:59e6  5d                   POP BP
1000:59e7  07                   POP ES
1000:59e8  8b5ef6               MOV BX,word ptr [BP + -0xa]
1000:59eb  89470c               MOV word ptr [BX + 0xc],AX
1000:59ee  89c2                 MOV DX,AX
1000:59f0  8b07                 MOV AX,word ptr [BX]
1000:59f2  e883fd               CALL 0x1000:5778
1000:59f5  8b07                 MOV AX,word ptr [BX]
1000:59f7  8d66f8               LEA SP,[BP + -0x8]
1000:59fa  5f                   POP DI
1000:59fb  5e                   POP SI
1000:59fc  59                   POP CX
1000:59fd  5b                   POP BX
1000:59fe  5d                   POP BP
1000:59ff  c3                   RET
1008:0000  undefined2 0000h
; undefined 14 bytes at 1008:0002
1008:0010  ds "Not running on a 386 DPMI implementation"
; undefined 1 bytes at 1008:0039
1008:003a  ds "Error opening file"
; undefined 1 bytes at 1008:004d
1008:004e  ds "Invalid EXE"
1008:005a  ds "Not enough memory for application\n(minimum "
1008:0086  ds " required)"
; undefined 1 bytes at 1008:0091
1008:0092  ds "Allocation error "
1008:00a4  ds "Error "
1008:00ac  ds " getting alias for read"
1008:00c4  ds "Read error"
1008:00cf  ds "tRelocation read error"
1008:00e6  ds "DLL Load Failed"
1008:00f6  ds "MemoryRead"
1008:0101  ds "MemoryWrite"
1008:0110  ds "Out of selectors"
1008:0121  undefined1 00h
; undefined 6 bytes at 1008:0122
1008:0128  undefined1 00h
; undefined 11 bytes at 1008:0129
1008:0134  undefined1 00h
1008:0135  undefined2 0000h
1008:0137  undefined4 00000000h
1008:013b  undefined2 0000h
; undefined 19 bytes at 1008:013d
1008:0150  ds "WATCOM Win386"
1008:0160  undefined4 00000000h
1008:0164  undefined2 0000h
1008:0166  undefined2 0000h
1008:0168  undefined2 0000h
1008:016a  undefined2 0000h
1008:016c  undefined2 0000h
1008:016e  undefined2 0000h
1008:0170  undefined2 0000h
1008:0172  undefined2 0000h
1008:0174  undefined2 0000h
1008:0176  undefined2 0000h
1008:0178  undefined4 00000000h
1008:017c  undefined2 0000h
; undefined 2 bytes at 1008:017e
1008:0180  undefined2 0000h
; undefined 6 bytes at 1008:0182
1008:0188  undefined2 0000h
1008:018a  undefined2 0000h
1008:018c  undefined4 00000000h
1008:0190  undefined4 00000000h
1008:0194  undefined4 00000000h
; undefined 4 bytes at 1008:0198
1008:019c  undefined2 0000h
; undefined 4220 bytes at 1008:019e
1008:121a  undefined4 00000000h
1008:121e  undefined1 00h
1008:121f  undefined1 00h
; undefined 42 bytes at 1008:1220
1008:124a  undefined2 0000h
1008:124c  undefined2 0000h
; undefined 36 bytes at 1008:124e
1008:1272  ds "ddeml.dll"
1008:127c  ds "commdlg.dll"
1008:1288  ds "shell.dll"
1008:1292  ds "penwin.dll"
1008:129d  ds "ver.dll"
1008:12a5  ds "stress.dll"
1008:12b0  ds "lzexpand.dll"
1008:12bd  ds "mmsystem.dll"
1008:12ca  ds "toolhelp.dll"
1008:12d7  ds "odbc.dll"
; undefined 14 bytes at 1008:12e0
1008:12ee  undefined1 07h
; undefined 4 bytes at 1008:12ef
1008:12f3  undefined1 FFh
; undefined 26 bytes at 1008:12f4
1008:130e  undefined1 00h
1008:130f  undefined1 00h
1008:1310  undefined1 00h
1008:1311  undefined1 00h
; undefined 1022 bytes at 1008:1312
1008:1710  undefined2 0000h
1008:1712  undefined2 0000h
1008:1714  undefined2 0000h
1008:1716  undefined2 0000h
1008:1718  undefined1 00h
1008:1719  undefined2 0000h
1008:171b  undefined2 0000h
1008:171d  undefined2 0000h
1008:171f  undefined2 0000h
1008:1721  undefined1 00h
; undefined 414 bytes at 1008:1722
1008:18c0  undefined2 0000h
1008:18c2  undefined2 0000h
1008:18c4  undefined2 0000h
1008:18c6  undefined2 0000h
1008:18c8  undefined2 0000h
1008:18ca  undefined2 0000h
1008:18cc  undefined2 0000h
1008:18ce  undefined2 0000h
1008:18d0  undefined2 0000h
1008:18d2  undefined2 0000h
1008:18d4  undefined2 0000h
1008:18d6  undefined2 0000h
; undefined 10 bytes at 1008:18d8
1008:18e2  undefined2 0000h
; undefined 16 bytes at 1008:18e4
1008:18f4  undefined2 0000h
1008:18f6  undefined2 0000h
; undefined 8 bytes at 1008:18f8
1008:1900  undefined2 0000h
1008:1902  undefined2 0000h
1008:1904  undefined2 0000h
; undefined 10 bytes at 1008:1906
1008:1910  undefined2 0000h
1008:1912  undefined2 0000h
1008:1914  undefined2 0000h
1008:1916  undefined2 0000h
; undefined 4 bytes at 1008:1918
1008:191c  undefined2 0000h
1008:191e  undefined2 0000h
1008:1920  undefined2 0000h
1008:1922  undefined2 0000h
; undefined 2696 bytes at 1010:0000
