; Ghidra listing for W32INST_PATH_ (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
; undefined 448 bytes at 10000240

; ==== FUNCTION entry entry=10001000 sig=undefined4 __stdcall entry(void)
10001000  b801000000           MOV EAX,0x1
10001005  c20c00               RET 0xc

; ==== FUNCTION ShellLink entry=10001008 sig=undefined4 __stdcall ShellLink(int param_1)
10001008  55                   PUSH EBP
10001009  8bec                 MOV EBP,ESP
1000100b  81ec28080000         SUB ESP,0x828
10001011  53                   PUSH EBX
10001012  56                   PUSH ESI
10001013  57                   PUSH EDI
10001014  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001017  837e2001             CMP dword ptr [ESI + 0x20],0x1
1000101b  0f84b7030000         JZ 0x100013d8
10001021  6a00                 PUSH 0x0
10001023  ff1540410010         CALL dword ptr [0x10004140]
10001029  85c0                 TEST EAX,EAX
1000102b  0f85a7030000         JNZ 0x100013d8
10001031  6880300010           PUSH 0x10003080
10001036  68e0200010           PUSH 0x100020e0
1000103b  6a01                 PUSH 0x1
1000103d  6a00                 PUSH 0x0
1000103f  6810200010           PUSH 0x10002010
10001044  ff153c410010         CALL dword ptr [0x1000413c]
1000104a  85c0                 TEST EAX,EAX
1000104c  0f8580030000         JNZ 0x100013d2
10001052  8d45fc               LEA EAX,[EBP + -0x4]
10001055  8b0d80300010         MOV ECX,dword ptr [0x10003080]
1000105b  50                   PUSH EAX
1000105c  6820230010           PUSH 0x10002320
10001061  8b01                 MOV EAX,dword ptr [ECX]
10001063  ff3580300010         PUSH dword ptr [0x10003080]
10001069  ff10                 CALL dword ptr [EAX]
1000106b  85c0                 TEST EAX,EAX
1000106d  0f8554030000         JNZ 0x100013c7
10001073  ff7628               PUSH dword ptr [ESI + 0x28]
10001076  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
1000107c  51                   PUSH ECX
1000107d  e812070000           CALL 0x10001794
10001082  83c408               ADD ESP,0x8
10001085  8bf8                 MOV EDI,EAX
10001087  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
1000108d  51                   PUSH ECX
1000108e  e828070000           CALL 0x100017bb
10001093  83c404               ADD ESP,0x4
10001096  8b0d80300010         MOV ECX,dword ptr [0x10003080]
1000109c  50                   PUSH EAX
1000109d  8b01                 MOV EAX,dword ptr [ECX]
1000109f  ff3580300010         PUSH dword ptr [0x10003080]
100010a5  ff503c               CALL dword ptr [EAX + 0x3c]
100010a8  57                   PUSH EDI
100010a9  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
100010af  51                   PUSH ECX
100010b0  e8df060000           CALL 0x10001794
100010b5  83c408               ADD ESP,0x8
100010b8  8bf8                 MOV EDI,EAX
100010ba  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
100010c0  8b0d80300010         MOV ECX,dword ptr [0x10003080]
100010c6  50                   PUSH EAX
100010c7  8b01                 MOV EAX,dword ptr [ECX]
100010c9  ff3580300010         PUSH dword ptr [0x10003080]
100010cf  ff5050               CALL dword ptr [EAX + 0x50]
100010d2  57                   PUSH EDI
100010d3  8d8de8fbffff         LEA ECX,[EBP + 0xfffffbe8]
100010d9  51                   PUSH ECX
100010da  e8b5060000           CALL 0x10001794
100010df  83c408               ADD ESP,0x8
100010e2  8bf8                 MOV EDI,EAX
100010e4  8d85d8f7ffff         LEA EAX,[EBP + 0xfffff7d8]
100010ea  8d8de8fbffff         LEA ECX,[EBP + 0xfffffbe8]
100010f0  6804010000           PUSH 0x104
100010f5  50                   PUSH EAX
100010f6  6aff                 PUSH -0x1
100010f8  51                   PUSH ECX
100010f9  6a00                 PUSH 0x0
100010fb  6a00                 PUSH 0x0
100010fd  ff1500410010         CALL dword ptr [0x10004100]
10001103  57                   PUSH EDI
10001104  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
1000110a  51                   PUSH ECX
1000110b  e884060000           CALL 0x10001794
10001110  83c408               ADD ESP,0x8
10001113  8bf8                 MOV EDI,EAX
10001115  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
1000111b  8b0d80300010         MOV ECX,dword ptr [0x10003080]
10001121  50                   PUSH EAX
10001122  8b01                 MOV EAX,dword ptr [ECX]
10001124  ff3580300010         PUSH dword ptr [0x10003080]
1000112a  ff502c               CALL dword ptr [EAX + 0x2c]
1000112d  57                   PUSH EDI
1000112e  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
10001134  51                   PUSH ECX
10001135  e85a060000           CALL 0x10001794
1000113a  83c408               ADD ESP,0x8
1000113d  8bf8                 MOV EDI,EAX
1000113f  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
10001145  50                   PUSH EAX
10001146  8b0d80300010         MOV ECX,dword ptr [0x10003080]
1000114c  8b01                 MOV EAX,dword ptr [ECX]
1000114e  ff3580300010         PUSH dword ptr [0x10003080]
10001154  ff5024               CALL dword ptr [EAX + 0x24]
10001157  57                   PUSH EDI
10001158  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
1000115e  51                   PUSH ECX
1000115f  e830060000           CALL 0x10001794
10001164  83c408               ADD ESP,0x8
10001167  8bf8                 MOV EDI,EAX
10001169  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
1000116f  50                   PUSH EAX
10001170  e846060000           CALL 0x100017bb
10001175  83c404               ADD ESP,0x4
10001178  8bd8                 MOV EBX,EAX
1000117a  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
10001180  57                   PUSH EDI
10001181  50                   PUSH EAX
10001182  e80d060000           CALL 0x10001794
10001187  83c408               ADD ESP,0x8
1000118a  8bf8                 MOV EDI,EAX
1000118c  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
10001192  8b0d80300010         MOV ECX,dword ptr [0x10003080]
10001198  53                   PUSH EBX
10001199  50                   PUSH EAX
1000119a  8b01                 MOV EAX,dword ptr [ECX]
1000119c  ff3580300010         PUSH dword ptr [0x10003080]
100011a2  ff5044               CALL dword ptr [EAX + 0x44]
100011a5  57                   PUSH EDI
100011a6  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
100011ac  51                   PUSH ECX
100011ad  e8e2050000           CALL 0x10001794
100011b2  83c408               ADD ESP,0x8
100011b5  8bf8                 MOV EDI,EAX
100011b7  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
100011bd  8b0d80300010         MOV ECX,dword ptr [0x10003080]
100011c3  50                   PUSH EAX
100011c4  8b01                 MOV EAX,dword ptr [ECX]
100011c6  ff3580300010         PUSH dword ptr [0x10003080]
100011cc  ff501c               CALL dword ptr [EAX + 0x1c]
100011cf  57                   PUSH EDI
100011d0  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
100011d6  51                   PUSH ECX
100011d7  e8b8050000           CALL 0x10001794
100011dc  83c408               ADD ESP,0x8
100011df  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
100011e5  50                   PUSH EAX
100011e6  e8d0050000           CALL 0x100017bb
100011eb  83c404               ADD ESP,0x4
100011ee  84c0                 TEST AL,AL
100011f0  7412                 JZ 0x10001204
100011f2  50                   PUSH EAX
100011f3  8b0d80300010         MOV ECX,dword ptr [0x10003080]
100011f9  8b01                 MOV EAX,dword ptr [ECX]
100011fb  ff3580300010         PUSH dword ptr [0x10003080]
10001201  ff5034               CALL dword ptr [EAX + 0x34]
10001204  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
1000120a  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
10001210  50                   PUSH EAX
10001211  33db                 XOR EBX,EBX
10001213  6828300010           PUSH 0x10003028
10001218  51                   PUSH ECX
10001219  ff1534410010         CALL dword ptr [0x10004134]
1000121f  83c40c               ADD ESP,0xc
10001222  8d4df8               LEA ECX,[EBP + -0x8]
10001225  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
1000122b  53                   PUSH EBX
1000122c  51                   PUSH ECX
1000122d  50                   PUSH EAX
1000122e  ff1518410010         CALL dword ptr [0x10004118]
10001234  50                   PUSH EAX
10001235  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
1000123b  51                   PUSH ECX
1000123c  ff7624               PUSH dword ptr [ESI + 0x24]
1000123f  ff151c410010         CALL dword ptr [0x1000411c]
10001245  8d8decfcffff         LEA ECX,[EBP + 0xfffffcec]
1000124b  51                   PUSH ECX
1000124c  681c300010           PUSH 0x1000301c
10001251  56                   PUSH ESI
10001252  e894050000           CALL 0x100017eb
10001257  83c40c               ADD ESP,0xc
1000125a  889df0fdffff         MOV byte ptr [EBP + 0xfffffdf0],BL
10001260  389decfcffff         CMP byte ptr [EBP + 0xfffffcec],BL
10001266  0f84e7000000         JZ 0x10001353
1000126c  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
10001272  50                   PUSH EAX
10001273  ff1518410010         CALL dword ptr [0x10004118]
10001279  8d8c05e7fbffff       LEA ECX,[EBP + EAX*0x1 + 0xfffffbe7]
10001280  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
10001286  3bc8                 CMP ECX,EAX
10001288  7610                 JBE 0x1000129a
1000128a  80395c               CMP byte ptr [ECX],0x5c
1000128d  740b                 JZ 0x1000129a
1000128f  49                   DEC ECX
10001290  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
10001296  3bc8                 CMP ECX,EAX
10001298  77f0                 JA 0x1000128a
1000129a  51                   PUSH ECX
1000129b  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
100012a1  50                   PUSH EAX
100012a2  ff1508410010         CALL dword ptr [0x10004108]
100012a8  8d8decfcffff         LEA ECX,[EBP + 0xfffffcec]
100012ae  51                   PUSH ECX
100012af  ff1518410010         CALL dword ptr [0x10004118]
100012b5  8d8c05ecfcffff       LEA ECX,[EBP + EAX*0x1 + 0xfffffcec]
100012bc  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
100012c2  8bf9                 MOV EDI,ECX
100012c4  3bc8                 CMP ECX,EAX
100012c6  7615                 JBE 0x100012dd
100012c8  8a07                 MOV AL,byte ptr [EDI]
100012ca  3c5c                 CMP AL,0x5c
100012cc  740f                 JZ 0x100012dd
100012ce  3c2e                 CMP AL,0x2e
100012d0  740b                 JZ 0x100012dd
100012d2  4f                   DEC EDI
100012d3  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
100012d9  3bf8                 CMP EDI,EAX
100012db  77eb                 JA 0x100012c8
100012dd  803f2e               CMP byte ptr [EDI],0x2e
100012e0  7402                 JZ 0x100012e4
100012e2  8bf9                 MOV EDI,ECX
100012e4  33db                 XOR EBX,EBX
100012e6  85db                 TEST EBX,EBX
100012e8  7410                 JZ 0x100012fa
100012ea  53                   PUSH EBX
100012eb  6814300010           PUSH 0x10003014
100012f0  57                   PUSH EDI
100012f1  ff1534410010         CALL dword ptr [0x10004134]
100012f7  83c40c               ADD ESP,0xc
100012fa  43                   INC EBX
100012fb  81fbe8030000         CMP EBX,0x3e8
10001301  7d50                 JGE 0x10001353
10001303  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
10001309  50                   PUSH EAX
1000130a  ff1510410010         CALL dword ptr [0x10004110]
10001310  83f8ff               CMP EAX,-0x1
10001313  75d1                 JNZ 0x100012e6
10001315  81fbe8030000         CMP EBX,0x3e8
1000131b  7d36                 JGE 0x10001353
1000131d  6a01                 PUSH 0x1
1000131f  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
10001325  50                   PUSH EAX
10001326  8d8de8fbffff         LEA ECX,[EBP + 0xfffffbe8]
1000132c  51                   PUSH ECX
1000132d  ff1514410010         CALL dword ptr [0x10004114]
10001333  85c0                 TEST EAX,EAX
10001335  741c                 JZ 0x10001353
10001337  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
1000133d  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
10001343  50                   PUSH EAX
10001344  6800300010           PUSH 0x10003000
10001349  51                   PUSH ECX
1000134a  ff1534410010         CALL dword ptr [0x10004134]
10001350  83c40c               ADD ESP,0xc
10001353  33db                 XOR EBX,EBX
10001355  8d85d8f7ffff         LEA EAX,[EBP + 0xfffff7d8]
1000135b  53                   PUSH EBX
1000135c  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
1000135f  50                   PUSH EAX
10001360  8b01                 MOV EAX,dword ptr [ECX]
10001362  ff75fc               PUSH dword ptr [EBP + -0x4]
10001365  ff5018               CALL dword ptr [EAX + 0x18]
10001368  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
1000136b  ff75fc               PUSH dword ptr [EBP + -0x4]
1000136e  8b01                 MOV EAX,dword ptr [ECX]
10001370  ff5008               CALL dword ptr [EAX + 0x8]
10001373  389df0fdffff         CMP byte ptr [EBP + 0xfffffdf0],BL
10001379  744c                 JZ 0x100013c7
1000137b  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
10001381  8d8decfcffff         LEA ECX,[EBP + 0xfffffcec]
10001387  50                   PUSH EAX
10001388  51                   PUSH ECX
10001389  e855000000           CALL 0x100013e3
1000138e  83c408               ADD ESP,0x8
10001391  85c0                 TEST EAX,EAX
10001393  7425                 JZ 0x100013ba
10001395  53                   PUSH EBX
10001396  8d45f8               LEA EAX,[EBP + -0x8]
10001399  50                   PUSH EAX
1000139a  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
100013a0  51                   PUSH ECX
100013a1  ff1518410010         CALL dword ptr [0x10004118]
100013a7  50                   PUSH EAX
100013a8  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
100013ae  51                   PUSH ECX
100013af  ff7624               PUSH dword ptr [ESI + 0x24]
100013b2  ff151c410010         CALL dword ptr [0x1000411c]
100013b8  eb0d                 JMP 0x100013c7
100013ba  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
100013c0  50                   PUSH EAX
100013c1  ff150c410010         CALL dword ptr [0x1000410c]
100013c7  a180300010           MOV EAX,[0x10003080]
100013cc  50                   PUSH EAX
100013cd  8b18                 MOV EBX,dword ptr [EAX]
100013cf  ff5308               CALL dword ptr [EBX + 0x8]
100013d2  ff1544410010         CALL dword ptr [0x10004144]
100013d8  33c0                 XOR EAX,EAX
100013da  5f                   POP EDI
100013db  5e                   POP ESI
100013dc  5b                   POP EBX
100013dd  8be5                 MOV ESP,EBP
100013df  5d                   POP EBP
100013e0  c20400               RET 0x4

; ==== FUNCTION FUN_100013e3 entry=100013e3 sig=undefined4 __cdecl FUN_100013e3(LPCSTR param_1, LPCSTR param_2)
100013e3  55                   PUSH EBP
100013e4  8bec                 MOV EBP,ESP
100013e6  81ecd80f0000         SUB ESP,0xfd8
100013ec  56                   PUSH ESI
100013ed  57                   PUSH EDI
100013ee  33ff                 XOR EDI,EDI
100013f0  57                   PUSH EDI
100013f1  6880000000           PUSH 0x80
100013f6  6a03                 PUSH 0x3
100013f8  57                   PUSH EDI
100013f9  6a01                 PUSH 0x1
100013fb  6800000080           PUSH 0x80000000
10001400  ff7508               PUSH dword ptr [EBP + 0x8]
10001403  ff15f8400010         CALL dword ptr [0x100040f8]
10001409  83f8ff               CMP EAX,-0x1
1000140c  8bf0                 MOV ESI,EAX
1000140e  742e                 JZ 0x1000143e
10001410  57                   PUSH EDI
10001411  8d45fc               LEA EAX,[EBP + -0x4]
10001414  50                   PUSH EAX
10001415  8d8d28f0ffff         LEA ECX,[EBP + 0xfffff028]
1000141b  68e8070000           PUSH 0x7e8
10001420  51                   PUSH ECX
10001421  56                   PUSH ESI
10001422  ff15fc400010         CALL dword ptr [0x100040fc]
10001428  56                   PUSH ESI
10001429  85c0                 TEST EAX,EAX
1000142b  750b                 JNZ 0x10001438
1000142d  ff1504410010         CALL dword ptr [0x10004104]
10001433  e982000000           JMP 0x100014ba
10001438  ff1504410010         CALL dword ptr [0x10004104]
1000143e  33ff                 XOR EDI,EDI
10001440  57                   PUSH EDI
10001441  6880000000           PUSH 0x80
10001446  6a03                 PUSH 0x3
10001448  57                   PUSH EDI
10001449  6a01                 PUSH 0x1
1000144b  6800000080           PUSH 0x80000000
10001450  ff750c               PUSH dword ptr [EBP + 0xc]
10001453  ff15f8400010         CALL dword ptr [0x100040f8]
10001459  83f8ff               CMP EAX,-0x1
1000145c  8bf0                 MOV ESI,EAX
1000145e  745a                 JZ 0x100014ba
10001460  57                   PUSH EDI
10001461  8d45f8               LEA EAX,[EBP + -0x8]
10001464  50                   PUSH EAX
10001465  8d8d10f8ffff         LEA ECX,[EBP + 0xfffff810]
1000146b  68e8070000           PUSH 0x7e8
10001470  51                   PUSH ECX
10001471  56                   PUSH ESI
10001472  ff15fc400010         CALL dword ptr [0x100040fc]
10001478  56                   PUSH ESI
10001479  85c0                 TEST EAX,EAX
1000147b  7508                 JNZ 0x10001485
1000147d  ff1504410010         CALL dword ptr [0x10004104]
10001483  eb35                 JMP 0x100014ba
10001485  ff1504410010         CALL dword ptr [0x10004104]
1000148b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000148e  3945fc               CMP dword ptr [EBP + -0x4],EAX
10001491  7527                 JNZ 0x100014ba
10001493  8d8528f0ffff         LEA EAX,[EBP + 0xfffff028]
10001499  8d8d10f8ffff         LEA ECX,[EBP + 0xfffff810]
1000149f  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100014a3  7611                 JBE 0x100014b6
100014a5  8a11                 MOV DL,byte ptr [ECX]
100014a7  3810                 CMP byte ptr [EAX],DL
100014a9  750f                 JNZ 0x100014ba
100014ab  40                   INC EAX
100014ac  41                   INC ECX
100014ad  ff4dfc               DEC dword ptr [EBP + -0x4]
100014b0  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100014b4  77ef                 JA 0x100014a5
100014b6  33c0                 XOR EAX,EAX
100014b8  eb05                 JMP 0x100014bf
100014ba  b801000000           MOV EAX,0x1
100014bf  5f                   POP EDI
100014c0  5e                   POP ESI
100014c1  8be5                 MOV ESP,EBP
100014c3  5d                   POP EBP
100014c4  c3                   RET

; ==== FUNCTION DoService entry=100014c5 sig=bool __stdcall DoService(int param_1)
100014c5  55                   PUSH EBP
100014c6  8bec                 MOV EBP,ESP
100014c8  81ec24060000         SUB ESP,0x624
100014ce  53                   PUSH EBX
100014cf  56                   PUSH ESI
100014d0  57                   PUSH EDI
100014d1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100014d4  837e2001             CMP dword ptr [ESI + 0x20],0x1
100014d8  7507                 JNZ 0x100014e1
100014da  33c0                 XOR EAX,EAX
100014dc  e986020000           JMP 0x10001767
100014e1  ff7628               PUSH dword ptr [ESI + 0x28]
100014e4  8d8ddcfdffff         LEA ECX,[EBP + 0xfffffddc]
100014ea  51                   PUSH ECX
100014eb  e8a4020000           CALL 0x10001794
100014f0  83c408               ADD ESP,0x8
100014f3  8d8ddcfcffff         LEA ECX,[EBP + 0xfffffcdc]
100014f9  50                   PUSH EAX
100014fa  51                   PUSH ECX
100014fb  e894020000           CALL 0x10001794
10001500  83c408               ADD ESP,0x8
10001503  8d8ddcf9ffff         LEA ECX,[EBP + 0xfffff9dc]
10001509  bb01000000           MOV EBX,0x1
1000150e  50                   PUSH EAX
1000150f  51                   PUSH ECX
10001510  e87f020000           CALL 0x10001794
10001515  83c408               ADD ESP,0x8
10001518  8d95dcf9ffff         LEA EDX,[EBP + 0xfffff9dc]
1000151e  b900000000           MOV ECX,0x0
10001523  389ddcf9ffff         CMP byte ptr [EBP + 0xfffff9dc],BL
10001529  83d1ff               ADC ECX,-0x1
1000152c  50                   PUSH EAX
1000152d  23ca                 AND ECX,EDX
1000152f  894de4               MOV dword ptr [EBP + -0x1c],ECX
10001532  8d8ddcfaffff         LEA ECX,[EBP + 0xfffffadc]
10001538  51                   PUSH ECX
10001539  e856020000           CALL 0x10001794
1000153e  83c408               ADD ESP,0x8
10001541  8d95dcfaffff         LEA EDX,[EBP + 0xfffffadc]
10001547  b900000000           MOV ECX,0x0
1000154c  389ddcfaffff         CMP byte ptr [EBP + 0xfffffadc],BL
10001552  83d1ff               ADC ECX,-0x1
10001555  50                   PUSH EAX
10001556  23ca                 AND ECX,EDX
10001558  894de0               MOV dword ptr [EBP + -0x20],ECX
1000155b  8d8ddcfeffff         LEA ECX,[EBP + 0xfffffedc]
10001561  51                   PUSH ECX
10001562  e82d020000           CALL 0x10001794
10001567  83c408               ADD ESP,0x8
1000156a  8bf8                 MOV EDI,EAX
1000156c  8d8ddcfeffff         LEA ECX,[EBP + 0xfffffedc]
10001572  51                   PUSH ECX
10001573  e843020000           CALL 0x100017bb
10001578  83c404               ADD ESP,0x4
1000157b  8945f0               MOV dword ptr [EBP + -0x10],EAX
1000157e  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
10001584  57                   PUSH EDI
10001585  50                   PUSH EAX
10001586  e809020000           CALL 0x10001794
1000158b  83c408               ADD ESP,0x8
1000158e  8bf8                 MOV EDI,EAX
10001590  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
10001596  50                   PUSH EAX
10001597  e81f020000           CALL 0x100017bb
1000159c  83c404               ADD ESP,0x4
1000159f  8945ec               MOV dword ptr [EBP + -0x14],EAX
100015a2  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
100015a8  57                   PUSH EDI
100015a9  50                   PUSH EAX
100015aa  e8e5010000           CALL 0x10001794
100015af  83c408               ADD ESP,0x8
100015b2  8bf8                 MOV EDI,EAX
100015b4  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
100015ba  50                   PUSH EAX
100015bb  e8fb010000           CALL 0x100017bb
100015c0  83c404               ADD ESP,0x4
100015c3  8945e8               MOV dword ptr [EBP + -0x18],EAX
100015c6  8d85dcfbffff         LEA EAX,[EBP + 0xfffffbdc]
100015cc  57                   PUSH EDI
100015cd  50                   PUSH EAX
100015ce  33ff                 XOR EDI,EDI
100015d0  e8bf010000           CALL 0x10001794
100015d5  83c408               ADD ESP,0x8
100015d8  6a0a                 PUSH 0xa
100015da  57                   PUSH EDI
100015db  57                   PUSH EDI
100015dc  ff15f0400010         CALL dword ptr [0x100040f0]
100015e2  8945fc               MOV dword ptr [EBP + -0x4],EAX
100015e5  3bc7                 CMP EAX,EDI
100015e7  0f84e9000000         JZ 0x100016d6
100015ed  ff75e0               PUSH dword ptr [EBP + -0x20]
100015f0  ff75e4               PUSH dword ptr [EBP + -0x1c]
100015f3  6878300010           PUSH 0x10003078
100015f8  57                   PUSH EDI
100015f9  8d95dcfcffff         LEA EDX,[EBP + 0xfffffcdc]
100015ff  57                   PUSH EDI
10001600  8d85dcfbffff         LEA EAX,[EBP + 0xfffffbdc]
10001606  52                   PUSH EDX
10001607  8d8ddcfdffff         LEA ECX,[EBP + 0xfffffddc]
1000160d  ff75e8               PUSH dword ptr [EBP + -0x18]
10001610  ff75ec               PUSH dword ptr [EBP + -0x14]
10001613  ff75f0               PUSH dword ptr [EBP + -0x10]
10001616  68ff010f00           PUSH 0xf01ff
1000161b  50                   PUSH EAX
1000161c  51                   PUSH ECX
1000161d  ff75fc               PUSH dword ptr [EBP + -0x4]
10001620  ff15ec400010         CALL dword ptr [0x100040ec]
10001626  85c0                 TEST EAX,EAX
10001628  740e                 JZ 0x10001638
1000162a  33db                 XOR EBX,EBX
1000162c  50                   PUSH EAX
1000162d  ff15e8400010         CALL dword ptr [0x100040e8]
10001633  e995000000           JMP 0x100016cd
10001638  c745f832000000       MOV dword ptr [EBP + -0x8],0x32
1000163f  bf01000000           MOV EDI,0x1
10001644  ff75fc               PUSH dword ptr [EBP + -0x4]
10001647  ff15d8400010         CALL dword ptr [0x100040d8]
1000164d  8945f4               MOV dword ptr [EBP + -0xc],EAX
10001650  85c0                 TEST EAX,EAX
10001652  7508                 JNZ 0x1000165c
10001654  6a32                 PUSH 0x32
10001656  ff1524410010         CALL dword ptr [0x10004124]
1000165c  837df400             CMP dword ptr [EBP + -0xc],0x0
10001660  750b                 JNZ 0x1000166d
10001662  ff4df8               DEC dword ptr [EBP + -0x8]
10001665  75dd                 JNZ 0x10001644
10001667  837df400             CMP dword ptr [EBP + -0xc],0x0
1000166b  7460                 JZ 0x100016cd
1000166d  6a02                 PUSH 0x2
1000166f  8d85dcfdffff         LEA EAX,[EBP + 0xfffffddc]
10001675  50                   PUSH EAX
10001676  ff75fc               PUSH dword ptr [EBP + -0x4]
10001679  ff15dc400010         CALL dword ptr [0x100040dc]
1000167f  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001682  85c0                 TEST EAX,EAX
10001684  743e                 JZ 0x100016c4
10001686  8d85dcfbffff         LEA EAX,[EBP + 0xfffffbdc]
1000168c  50                   PUSH EAX
1000168d  8d85dcfcffff         LEA EAX,[EBP + 0xfffffcdc]
10001693  ff75e0               PUSH dword ptr [EBP + -0x20]
10001696  ff75e4               PUSH dword ptr [EBP + -0x1c]
10001699  6878300010           PUSH 0x10003078
1000169e  6a00                 PUSH 0x0
100016a0  6a00                 PUSH 0x0
100016a2  50                   PUSH EAX
100016a3  ff75e8               PUSH dword ptr [EBP + -0x18]
100016a6  ff75ec               PUSH dword ptr [EBP + -0x14]
100016a9  ff75f0               PUSH dword ptr [EBP + -0x10]
100016ac  ff75f8               PUSH dword ptr [EBP + -0x8]
100016af  ff15e0400010         CALL dword ptr [0x100040e0]
100016b5  85c0                 TEST EAX,EAX
100016b7  7402                 JZ 0x100016bb
100016b9  33db                 XOR EBX,EBX
100016bb  ff75f8               PUSH dword ptr [EBP + -0x8]
100016be  ff15e8400010         CALL dword ptr [0x100040e8]
100016c4  ff75f4               PUSH dword ptr [EBP + -0xc]
100016c7  ff15e4400010         CALL dword ptr [0x100040e4]
100016cd  ff75fc               PUSH dword ptr [EBP + -0x4]
100016d0  ff15e8400010         CALL dword ptr [0x100040e8]
100016d6  8d85dcfdffff         LEA EAX,[EBP + 0xfffffddc]
100016dc  85ff                 TEST EDI,EDI
100016de  50                   PUSH EAX
100016df  b870300010           MOV EAX,0x10003070
100016e4  7505                 JNZ 0x100016eb
100016e6  b868300010           MOV EAX,0x10003068
100016eb  50                   PUSH EAX
100016ec  85db                 TEST EBX,EBX
100016ee  b85c300010           MOV EAX,0x1000305c
100016f3  7505                 JNZ 0x100016fa
100016f5  b878300010           MOV EAX,0x10003078
100016fa  50                   PUSH EAX
100016fb  33ff                 XOR EDI,EDI
100016fd  6848300010           PUSH 0x10003048
10001702  8d85dcfeffff         LEA EAX,[EBP + 0xfffffedc]
10001708  50                   PUSH EAX
10001709  ff1534410010         CALL dword ptr [0x10004134]
1000170f  83c414               ADD ESP,0x14
10001712  8d45dc               LEA EAX,[EBP + -0x24]
10001715  8d8ddcfeffff         LEA ECX,[EBP + 0xfffffedc]
1000171b  57                   PUSH EDI
1000171c  50                   PUSH EAX
1000171d  51                   PUSH ECX
1000171e  ff1518410010         CALL dword ptr [0x10004118]
10001724  50                   PUSH EAX
10001725  8d8ddcfeffff         LEA ECX,[EBP + 0xfffffedc]
1000172b  51                   PUSH ECX
1000172c  ff7624               PUSH dword ptr [ESI + 0x24]
1000172f  ff151c410010         CALL dword ptr [0x1000411c]
10001735  85db                 TEST EBX,EBX
10001737  7419                 JZ 0x10001752
10001739  397e34               CMP dword ptr [ESI + 0x34],EDI
1000173c  7510                 JNZ 0x1000174e
1000173e  57                   PUSH EDI
1000173f  ff762c               PUSH dword ptr [ESI + 0x2c]
10001742  ff7630               PUSH dword ptr [ESI + 0x30]
10001745  ff7604               PUSH dword ptr [ESI + 0x4]
10001748  ff1530410010         CALL dword ptr [0x10004130]
1000174e  85db                 TEST EBX,EBX
10001750  7513                 JNZ 0x10001765
10001752  6844300010           PUSH 0x10003044
10001757  683c300010           PUSH 0x1000303c
1000175c  56                   PUSH ESI
1000175d  e80b010000           CALL 0x1000186d
10001762  83c40c               ADD ESP,0xc
10001765  8bc3                 MOV EAX,EBX
10001767  5f                   POP EDI
10001768  5e                   POP ESI
10001769  5b                   POP EBX
1000176a  8be5                 MOV ESP,EBP
1000176c  5d                   POP EBP
1000176d  c20400               RET 0x4

; ==== FUNCTION IsAdmin entry=10001770 sig=bool __stdcall IsAdmin(void)
10001770  68000000e0           PUSH 0xe0000000
10001775  6a00                 PUSH 0x0
10001777  6a00                 PUSH 0x0
10001779  ff15f0400010         CALL dword ptr [0x100040f0]
1000177f  85c0                 TEST EAX,EAX
10001781  7504                 JNZ 0x10001787
10001783  33c0                 XOR EAX,EAX
10001785  eb0c                 JMP 0x10001793
10001787  50                   PUSH EAX
10001788  ff15e8400010         CALL dword ptr [0x100040e8]
1000178e  b801000000           MOV EAX,0x1
10001793  c3                   RET

; ==== FUNCTION FUN_10001794 entry=10001794 sig=char * __cdecl FUN_10001794(char * param_1, char * param_2)
10001794  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001798  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000179c  803800               CMP byte ptr [EAX],0x0
1000179f  7410                 JZ 0x100017b1
100017a1  8a10                 MOV DL,byte ptr [EAX]
100017a3  80fa7f               CMP DL,0x7f
100017a6  7409                 JZ 0x100017b1
100017a8  40                   INC EAX
100017a9  8811                 MOV byte ptr [ECX],DL
100017ab  41                   INC ECX
100017ac  803800               CMP byte ptr [EAX],0x0
100017af  75f0                 JNZ 0x100017a1
100017b1  c60100               MOV byte ptr [ECX],0x0
100017b4  80387f               CMP byte ptr [EAX],0x7f
100017b7  7501                 JNZ 0x100017ba
100017b9  40                   INC EAX
100017ba  c3                   RET

; ==== FUNCTION FUN_100017bb entry=100017bb sig=undefined FUN_100017bb(void)
100017bb  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100017bf  8a01                 MOV AL,byte ptr [ECX]
100017c1  3c20                 CMP AL,0x20
100017c3  7404                 JZ 0x100017c9
100017c5  3c09                 CMP AL,0x9
100017c7  7503                 JNZ 0x100017cc
100017c9  41                   INC ECX
100017ca  ebf3                 JMP 0x100017bf
100017cc  33c0                 XOR EAX,EAX
100017ce  803930               CMP byte ptr [ECX],0x30
100017d1  7c17                 JL 0x100017ea
100017d3  8a11                 MOV DL,byte ptr [ECX]
100017d5  80fa39               CMP DL,0x39
100017d8  7f10                 JG 0x100017ea
100017da  6bc00a               IMUL EAX,EAX,0xa
100017dd  0fbed2               MOVSX EDX,DL
100017e0  41                   INC ECX
100017e1  8d4402d0             LEA EAX,[EDX + EAX*0x1 + -0x30]
100017e5  803930               CMP byte ptr [ECX],0x30
100017e8  7de9                 JGE 0x100017d3
100017ea  c3                   RET

; ==== FUNCTION FUN_100017eb entry=100017eb sig=undefined __cdecl FUN_100017eb(int param_1, LPCSTR param_2, LPSTR param_3)
100017eb  55                   PUSH EBP
100017ec  8bec                 MOV EBP,ESP
100017ee  83ec20               SUB ESP,0x20
100017f1  53                   PUSH EBX
100017f2  8d4de1               LEA ECX,[EBP + -0x1f]
100017f5  c645e025             MOV byte ptr [EBP + -0x20],0x25
100017f9  56                   PUSH ESI
100017fa  57                   PUSH EDI
100017fb  ff750c               PUSH dword ptr [EBP + 0xc]
100017fe  51                   PUSH ECX
100017ff  6633db               XOR BX,BX
10001802  ff1520410010         CALL dword ptr [0x10004120]
10001808  687c300010           PUSH 0x1000307c
1000180d  8d4de0               LEA ECX,[EBP + -0x20]
10001810  51                   PUSH ECX
10001811  ff1508410010         CALL dword ptr [0x10004108]
10001817  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000181a  8d7e14               LEA EDI,[ESI + 0x14]
1000181d  833f00               CMP dword ptr [EDI],0x0
10001820  7622                 JBE 0x10001844
10001822  8d45e0               LEA EAX,[EBP + -0x20]
10001825  50                   PUSH EAX
10001826  0fb7c3               MOVZX EAX,BX
10001829  0faf460c             IMUL EAX,dword ptr [ESI + 0xc]
1000182d  034618               ADD EAX,dword ptr [ESI + 0x18]
10001830  50                   PUSH EAX
10001831  ff1528410010         CALL dword ptr [0x10004128]
10001837  85c0                 TEST EAX,EAX
10001839  7409                 JZ 0x10001844
1000183b  6643                 INC BX
1000183d  0fb7c3               MOVZX EAX,BX
10001840  3b07                 CMP EAX,dword ptr [EDI]
10001842  72de                 JC 0x10001822
10001844  0fb7c3               MOVZX EAX,BX
10001847  3907                 CMP dword ptr [EDI],EAX
10001849  7615                 JBE 0x10001860
1000184b  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
1000184e  0fafc8               IMUL ECX,EAX
10001851  034e1c               ADD ECX,dword ptr [ESI + 0x1c]
10001854  51                   PUSH ECX
10001855  ff7510               PUSH dword ptr [EBP + 0x10]
10001858  ff1520410010         CALL dword ptr [0x10004120]
1000185e  eb06                 JMP 0x10001866
10001860  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10001863  c60000               MOV byte ptr [EAX],0x0
10001866  5f                   POP EDI
10001867  5e                   POP ESI
10001868  5b                   POP EBX
10001869  8be5                 MOV ESP,EBP
1000186b  5d                   POP EBP
1000186c  c3                   RET

; ==== FUNCTION FUN_1000186d entry=1000186d sig=undefined __cdecl FUN_1000186d(int param_1, LPCSTR param_2, LPCSTR param_3)
1000186d  55                   PUSH EBP
1000186e  8bec                 MOV EBP,ESP
10001870  83ec20               SUB ESP,0x20
10001873  53                   PUSH EBX
10001874  8d4de1               LEA ECX,[EBP + -0x1f]
10001877  c645e025             MOV byte ptr [EBP + -0x20],0x25
1000187b  56                   PUSH ESI
1000187c  57                   PUSH EDI
1000187d  ff750c               PUSH dword ptr [EBP + 0xc]
10001880  51                   PUSH ECX
10001881  6633ff               XOR DI,DI
10001884  ff1520410010         CALL dword ptr [0x10004120]
1000188a  687c300010           PUSH 0x1000307c
1000188f  8d4de0               LEA ECX,[EBP + -0x20]
10001892  51                   PUSH ECX
10001893  ff1508410010         CALL dword ptr [0x10004108]
10001899  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000189c  8d5e14               LEA EBX,[ESI + 0x14]
1000189f  833b00               CMP dword ptr [EBX],0x0
100018a2  7622                 JBE 0x100018c6
100018a4  8d45e0               LEA EAX,[EBP + -0x20]
100018a7  50                   PUSH EAX
100018a8  0fb7c7               MOVZX EAX,DI
100018ab  0faf460c             IMUL EAX,dword ptr [ESI + 0xc]
100018af  034618               ADD EAX,dword ptr [ESI + 0x18]
100018b2  50                   PUSH EAX
100018b3  ff1528410010         CALL dword ptr [0x10004128]
100018b9  85c0                 TEST EAX,EAX
100018bb  7409                 JZ 0x100018c6
100018bd  6647                 INC DI
100018bf  0fb7c7               MOVZX EAX,DI
100018c2  3b03                 CMP EAX,dword ptr [EBX]
100018c4  72de                 JC 0x100018a4
100018c6  0fb7ff               MOVZX EDI,DI
100018c9  393b                 CMP dword ptr [EBX],EDI
100018cb  771b                 JA 0x100018e8
100018cd  397e08               CMP dword ptr [ESI + 0x8],EDI
100018d0  7629                 JBE 0x100018fb
100018d2  8d45e0               LEA EAX,[EBP + -0x20]
100018d5  50                   PUSH EAX
100018d6  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100018d9  0fafc7               IMUL EAX,EDI
100018dc  034618               ADD EAX,dword ptr [ESI + 0x18]
100018df  50                   PUSH EAX
100018e0  ff1520410010         CALL dword ptr [0x10004120]
100018e6  ff03                 INC dword ptr [EBX]
100018e8  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100018eb  ff7510               PUSH dword ptr [EBP + 0x10]
100018ee  0fafc7               IMUL EAX,EDI
100018f1  03461c               ADD EAX,dword ptr [ESI + 0x1c]
100018f4  50                   PUSH EAX
100018f5  ff1520410010         CALL dword ptr [0x10004120]
100018fb  5f                   POP EDI
100018fc  5e                   POP ESI
100018fd  5b                   POP EBX
100018fe  8be5                 MOV ESP,EBP
10001900  5d                   POP EBP
10001901  c3                   RET
; undefined 1294 bytes at 10001902
10002410  IMAGE_DIRECTORY_ENTRY_EXPORT 
10002438  ibo32 10001008
1000243c  ibo32 100014c5
10002440  ibo32 10001770
10002444  ibo32 10002462
10002448  ibo32 1000246c
1000244c  ibo32 10002474
10002450  dw 1h
10002452  dw 2h
10002454  dw 0h
10002456  ds "W32INST.DLL"
10002462  ds "DoService"
1000246c  ds "IsAdmin"
10002474  ds "ShellLink"
; undefined 386 bytes at 1000247e
10003000  ds "Backup Copy: %s\r\n"
; undefined 2 bytes at 10003012
10003014  ds ".%03d"
; undefined 2 bytes at 1000301a
1000301c  ds "BACKUPDIR"
; undefined 2 bytes at 10003026
10003028  ds "Shell Link: %s\r\n"
; undefined 3 bytes at 10003039
1000303c  ds "RESTART"
; undefined 4 bytes at 10003044
10003048  ds "%s%s Service: %s\r\n"
; undefined 1 bytes at 1000305b
1000305c  ds "Could not "
; undefined 1 bytes at 10003067
10003068  ds "Create"
; undefined 1 bytes at 1000306f
10003070  ds "Update"
; undefined 9 bytes at 10003077
10003080  undefined4 00000000h
; undefined 380 bytes at 10003084
10004000  ddw 4084h
10004004  ddw 0h
10004008  ddw 0h
1000400c  ddw 41FEh
10004010  ddw 40F8h
10004014  ddw 40BCh
10004018  ddw 0h
1000401c  ddw 0h
10004020  ddw 4226h
10004024  ddw 4130h
10004028  ddw 4064h
1000402c  ddw 0h
10004030  ddw 0h
10004034  ddw 42C2h
10004038  ddw 40D8h
1000403c  ddw 40C8h
10004040  ddw 0h
10004044  ddw 0h
10004048  ddw 4306h
1000404c  ddw 413Ch
; undefined 20 bytes at 10004050
10004064  ddw 4288h
10004068  ddw 4278h
1000406c  ddw 4260h
10004070  ddw 4248h
10004074  ddw 4232h
10004078  ddw 429Eh
1000407c  ddw 42B0h
; undefined 4 bytes at 10004080
10004084  ddw 41D0h
10004088  ddw 41C4h
1000408c  ddw 41A0h
10004090  ddw 41B6h
10004094  ddw 4194h
10004098  ddw 414Ch
1000409c  ddw 417Eh
100040a0  ddw 4172h
100040a4  ddw 4166h
100040a8  ddw 415Ah
100040ac  ddw 41E6h
100040b0  ddw 41DEh
100040b4  ddw 41F2h
; undefined 4 bytes at 100040b8
100040bc  ddw 4218h
100040c0  ddw 420Ch
; undefined 4 bytes at 100040c4
100040c8  ddw 42E2h
100040cc  ddw 42F6h
100040d0  ddw 42D0h
; undefined 4 bytes at 100040d4
100040d8  addr 00004288
100040dc  addr 00004278
100040e0  addr 00004260
100040e4  addr 00004248
100040e8  addr 00004232
100040ec  addr 0000429e
100040f0  addr 000042b0
; undefined 4 bytes at 100040f4
100040f8  addr 000041d0
100040fc  addr 000041c4
10004100  addr 000041a0
10004104  addr 000041b6
10004108  addr 00004194
1000410c  addr 0000414c
10004110  addr 0000417e
10004114  addr 00004172
10004118  addr 00004166
1000411c  addr 0000415a
10004120  addr 000041e6
10004124  addr 000041de
10004128  addr 000041f2
; undefined 4 bytes at 1000412c
10004130  addr 00004218
10004134  addr 0000420c
; undefined 4 bytes at 10004138
1000413c  addr 000042e2
10004140  addr 000042f6
10004144  addr 000042d0
; undefined 4 bytes at 10004148
1000414c  dw 4Dh
1000414e  ds "DeleteFileA"
1000415a  dw 276h
1000415c  ds "WriteFile"
10004166  dw 29Ch
10004168  ds "lstrlenA"
; undefined 1 bytes at 10004171
10004172  dw 24h
10004174  ds "CopyFileA"
1000417e  dw E7h
10004180  ds "GetFileAttributesA"
; undefined 1 bytes at 10004193
10004194  dw 28Dh
10004196  ds "lstrcatA"
; undefined 1 bytes at 1000419f
100041a0  dw 1A9h
100041a2  ds "MultiByteToWideChar"
100041b6  dw 17h
100041b8  ds "CloseHandle"
100041c4  dw 1D2h
100041c6  ds "ReadFile"
; undefined 1 bytes at 100041cf
100041d0  dw 30h
100041d2  ds "CreateFileA"
100041de  dw 23Ah
100041e0  ds "Sleep"
100041e6  dw 296h
100041e8  ds "lstrcpyA"
; undefined 1 bytes at 100041f1
100041f2  dw 290h
100041f4  ds "lstrcmpA"
; undefined 1 bytes at 100041fd
100041fe  ds "KERNEL32.dll"
; undefined 1 bytes at 1000420b
1000420c  dw 262h
1000420e  ds "wsprintfA"
10004218  dw 195h
1000421a  ds "MessageBoxA"
10004226  ds "USER32.dll"
; undefined 1 bytes at 10004231
10004232  dw 24h
10004234  ds "CloseServiceHandle"
; undefined 1 bytes at 10004247
10004248  dw 18Ch
1000424a  ds "UnlockServiceDatabase"
10004260  dw 1Fh
10004262  ds "ChangeServiceConfigA"
; undefined 1 bytes at 10004277
10004278  dw 107h
1000427a  ds "OpenServiceA"
; undefined 1 bytes at 10004287
10004288  dw B4h
1000428a  ds "LockServiceDatabase"
1000429e  dw 2Ah
100042a0  ds "CreateServiceA"
; undefined 1 bytes at 100042af
100042b0  dw 105h
100042b2  ds "OpenSCManagerA"
; undefined 1 bytes at 100042c1
100042c2  ds "ADVAPI32.dll"
; undefined 1 bytes at 100042cf
100042d0  dw 41h
100042d2  ds "CoUninitialize"
; undefined 1 bytes at 100042e1
100042e2  dw Bh
100042e4  ds "CoCreateInstance"
; undefined 1 bytes at 100042f5
100042f6  dw 25h
100042f8  ds "CoInitialize"
; undefined 1 bytes at 10004305
10004306  ds "ole32.dll"
; undefined 240 bytes at 10004310
10005000  IMAGE_BASE_RELOCATION 
10005008  dw 3025h
1000500a  dw 3032h
1000500c  dw 3037h
1000500e  dw 3040h
10005010  dw 3046h
10005012  dw 3057h
10005014  dw 305Dh
10005016  dw 3065h
10005018  dw 3098h
1000501a  dw 30A1h
1000501c  dw 30C2h
1000501e  dw 30CBh
10005020  dw 30FFh
10005022  dw 311Dh
10005024  dw 3126h
10005026  dw 3148h
10005028  dw 3150h
1000502a  dw 3194h
1000502c  dw 319Eh
1000502e  dw 31BFh
10005030  dw 31C8h
10005032  dw 31F5h
10005034  dw 31FDh
10005036  dw 3214h
10005038  dw 321Bh
1000503a  dw 3230h
1000503c  dw 3241h
1000503e  dw 324Dh
10005040  dw 3275h
10005042  dw 32A4h
10005044  dw 32B1h
10005046  dw 32ECh
10005048  dw 32F3h
1000504a  dw 330Ch
1000504c  dw 332Fh
1000504e  dw 3345h
10005050  dw 334Ch
10005052  dw 33A3h
10005054  dw 33B4h
10005056  dw 33C3h
10005058  dw 33C8h
1000505a  dw 33D4h
1000505c  dw 3405h
1000505e  dw 3424h
10005060  dw 342Fh
10005062  dw 343Ah
10005064  dw 3455h
10005066  dw 3474h
10005068  dw 347Fh
1000506a  dw 3487h
1000506c  dw 35DEh
1000506e  dw 35F4h
10005070  dw 3622h
10005072  dw 362Fh
10005074  dw 3649h
10005076  dw 3658h
10005078  dw 367Bh
1000507a  dw 369Ah
1000507c  dw 36B1h
1000507e  dw 36C0h
10005080  dw 36C9h
10005082  dw 36D2h
10005084  dw 36E0h
10005086  dw 36E7h
10005088  dw 36EFh
1000508a  dw 36F6h
1000508c  dw 36FEh
1000508e  dw 370Bh
10005090  dw 3720h
10005092  dw 3731h
10005094  dw 374Ah
10005096  dw 3753h
10005098  dw 3758h
1000509a  dw 377Bh
1000509c  dw 378Ah
1000509e  dw 3804h
100050a0  dw 3809h
100050a2  dw 3813h
100050a4  dw 3833h
100050a6  dw 385Ah
100050a8  dw 3886h
100050aa  dw 388Bh
100050ac  dw 3895h
100050ae  dw 38B5h
100050b0  dw 38E2h
100050b2  dw 38F7h
; undefined 332 bytes at 100050b4
