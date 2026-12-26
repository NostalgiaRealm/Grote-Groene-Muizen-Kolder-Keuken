; Ghidra listing for UNINST32.EXE (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_NT_HEADERS32 
00400178  IMAGE_SECTION_HEADER 
004001a0  IMAGE_SECTION_HEADER 
004001c8  IMAGE_SECTION_HEADER 
004001f0  IMAGE_SECTION_HEADER 
00400218  IMAGE_SECTION_HEADER 
00400240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 00400268

; ==== FUNCTION FUN_00401000 entry=00401000 sig=DWORD __stdcall FUN_00401000(HMODULE param_1, int param_2, LPCSTR param_3)
00401000  55                   PUSH EBP
00401001  8bec                 MOV EBP,ESP
00401003  81ec780a0000         SUB ESP,0xa78
00401009  53                   PUSH EBX
0040100a  56                   PUSH ESI
0040100b  57                   PUSH EDI
0040100c  33db                 XOR EBX,EBX
0040100e  be00010000           MOV ESI,0x100
00401013  889d88f7ffff         MOV byte ptr [EBP + 0xfffff788],BL
00401019  e8a3780000           CALL 0x004088c1
0040101e  56                   PUSH ESI
0040101f  e81c8b0000           CALL 0x00409b40
00401024  83c404               ADD ESP,0x4
00401027  a38c0e4100           MOV [0x00410e8c],EAX
0040102c  56                   PUSH ESI
0040102d  50                   PUSH EAX
0040102e  ff7508               PUSH dword ptr [EBP + 0x8]
00401031  ff1570244100         CALL dword ptr [0x00412470]
00401037  6a01                 PUSH 0x1
00401039  ff358c0e4100         PUSH dword ptr [0x00410e8c]
0040103f  e84f7a0000           CALL 0x00408a93
00401044  83c408               ADD ESP,0x8
00401047  56                   PUSH ESI
00401048  e8f38a0000           CALL 0x00409b40
0040104d  83c404               ADD ESP,0x4
00401050  a398114100           MOV [0x00411198],EAX
00401055  56                   PUSH ESI
00401056  50                   PUSH EAX
00401057  ff7508               PUSH dword ptr [EBP + 0x8]
0040105a  ff1570244100         CALL dword ptr [0x00412470]
00401060  68a4f14000           PUSH 0x40f1a4
00401065  ff3598114100         PUSH dword ptr [0x00411198]
0040106b  ff1564244100         CALL dword ptr [0x00412464]
00401071  8b0d98114100         MOV ECX,dword ptr [0x00411198]
00401077  03c8                 ADD ECX,EAX
00401079  83e903               SUB ECX,0x3
0040107c  51                   PUSH ECX
0040107d  ff1568244100         CALL dword ptr [0x00412468]
00401083  6800400000           PUSH 0x4000
00401088  e8b38a0000           CALL 0x00409b40
0040108d  83c404               ADD ESP,0x4
00401090  8d9588f8ffff         LEA EDX,[EBP + 0xfffff888]
00401096  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040109d  a3dc114100           MOV [0x004111dc],EAX
004010a2  ff7510               PUSH dword ptr [EBP + 0x10]
004010a5  52                   PUSH EDX
004010a6  ff1568244100         CALL dword ptr [0x00412468]
004010ac  389d88f8ffff         CMP byte ptr [EBP + 0xfffff888],BL
004010b2  0f858c000000         JNZ 0x00401144
004010b8  a198114100           MOV EAX,[0x00411198]
004010bd  8d8d88feffff         LEA ECX,[EBP + 0xfffffe88]
004010c3  50                   PUSH EAX
004010c4  51                   PUSH ECX
004010c5  ff1568244100         CALL dword ptr [0x00412468]
004010cb  53                   PUSH EBX
004010cc  8d8d88feffff         LEA ECX,[EBP + 0xfffffe88]
004010d2  51                   PUSH ECX
004010d3  e8bb790000           CALL 0x00408a93
004010d8  83c408               ADD ESP,0x8
004010db  8d8d88feffff         LEA ECX,[EBP + 0xfffffe88]
004010e1  51                   PUSH ECX
004010e2  ff1564244100         CALL dword ptr [0x00412464]
004010e8  8d8c0587feffff       LEA ECX,[EBP + EAX*0x1 + 0xfffffe87]
004010ef  8d9588feffff         LEA EDX,[EBP + 0xfffffe88]
004010f5  3bca                 CMP ECX,EDX
004010f7  7610                 JBE 0x00401109
004010f9  80395c               CMP byte ptr [ECX],0x5c
004010fc  7410                 JZ 0x0040110e
004010fe  49                   DEC ECX
004010ff  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401105  3bc8                 CMP ECX,EAX
00401107  77f0                 JA 0x004010f9
00401109  80395c               CMP byte ptr [ECX],0x5c
0040110c  7501                 JNZ 0x0040110f
0040110e  41                   INC ECX
0040110f  6898f14000           PUSH 0x40f198
00401114  51                   PUSH ECX
00401115  ff1568244100         CALL dword ptr [0x00412468]
0040111b  6a00                 PUSH 0x0
0040111d  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401123  50                   PUSH EAX
00401124  e8087b0000           CALL 0x00408c31
00401129  83c408               ADD ESP,0x8
0040112c  85c0                 TEST EAX,EAX
0040112e  7514                 JNZ 0x00401144
00401130  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401136  8d8d88f8ffff         LEA ECX,[EBP + 0xfffff888]
0040113c  50                   PUSH EAX
0040113d  51                   PUSH ECX
0040113e  ff1568244100         CALL dword ptr [0x00412468]
00401144  6a02                 PUSH 0x2
00401146  8d8588f8ffff         LEA EAX,[EBP + 0xfffff888]
0040114c  6894f14000           PUSH 0x40f194
00401151  50                   PUSH EAX
00401152  e8d9c10000           CALL 0x0040d330
00401157  83c40c               ADD ESP,0xc
0040115a  85c0                 TEST EAX,EAX
0040115c  0f8492000000         JZ 0x004011f4
00401162  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401168  be00010000           MOV ESI,0x100
0040116d  50                   PUSH EAX
0040116e  56                   PUSH ESI
0040116f  ff159c244100         CALL dword ptr [0x0041249c]
00401175  8d8d88f9ffff         LEA ECX,[EBP + 0xfffff988]
0040117b  8d8588feffff         LEA EAX,[EBP + 0xfffffe88]
00401181  51                   PUSH ECX
00401182  682b1a0000           PUSH 0x1a2b
00401187  6890f14000           PUSH 0x40f190
0040118c  50                   PUSH EAX
0040118d  ff15a0244100         CALL dword ptr [0x004124a0]
00401193  688cf14000           PUSH 0x40f18c
00401198  8d8d88f9ffff         LEA ECX,[EBP + 0xfffff988]
0040119e  51                   PUSH ECX
0040119f  ff1564244100         CALL dword ptr [0x00412464]
004011a5  8d8c0585f9ffff       LEA ECX,[EBP + EAX*0x1 + 0xfffff985]
004011ac  51                   PUSH ECX
004011ad  ff1568244100         CALL dword ptr [0x00412468]
004011b3  56                   PUSH ESI
004011b4  8d8d88fdffff         LEA ECX,[EBP + 0xfffffd88]
004011ba  51                   PUSH ECX
004011bb  ff7508               PUSH dword ptr [EBP + 0x8]
004011be  ff1570244100         CALL dword ptr [0x00412470]
004011c4  6a00                 PUSH 0x0
004011c6  8d8d88f9ffff         LEA ECX,[EBP + 0xfffff988]
004011cc  51                   PUSH ECX
004011cd  8d9588fdffff         LEA EDX,[EBP + 0xfffffd88]
004011d3  52                   PUSH EDX
004011d4  ff15a4244100         CALL dword ptr [0x004124a4]
004011da  85c0                 TEST EAX,EAX
004011dc  740f                 JZ 0x004011ed
004011de  8d8588f9ffff         LEA EAX,[EBP + 0xfffff988]
004011e4  50                   PUSH EAX
004011e5  e8f3860000           CALL 0x004098dd
004011ea  83c404               ADD ESP,0x4
004011ed  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
004011f4  6a05                 PUSH 0x5
004011f6  6a6a                 PUSH 0x6a
004011f8  ff7508               PUSH dword ptr [EBP + 0x8]
004011fb  ff153c244100         CALL dword ptr [0x0041243c]
00401201  50                   PUSH EAX
00401202  ff7508               PUSH dword ptr [EBP + 0x8]
00401205  ff1544244100         CALL dword ptr [0x00412444]
0040120b  50                   PUSH EAX
0040120c  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040120f  ff1548244100         CALL dword ptr [0x00412448]
00401215  6a05                 PUSH 0x5
00401217  6a68                 PUSH 0x68
00401219  ff7508               PUSH dword ptr [EBP + 0x8]
0040121c  ff153c244100         CALL dword ptr [0x0041243c]
00401222  50                   PUSH EAX
00401223  ff7508               PUSH dword ptr [EBP + 0x8]
00401226  ff1544244100         CALL dword ptr [0x00412444]
0040122c  50                   PUSH EAX
0040122d  8945f4               MOV dword ptr [EBP + -0xc],EAX
00401230  ff1548244100         CALL dword ptr [0x00412448]
00401236  6a02                 PUSH 0x2
00401238  6a6a                 PUSH 0x6a
0040123a  ff7508               PUSH dword ptr [EBP + 0x8]
0040123d  ff153c244100         CALL dword ptr [0x0041243c]
00401243  50                   PUSH EAX
00401244  ff7508               PUSH dword ptr [EBP + 0x8]
00401247  ff1544244100         CALL dword ptr [0x00412444]
0040124d  50                   PUSH EAX
0040124e  8945f0               MOV dword ptr [EBP + -0x10],EAX
00401251  8db588f8ffff         LEA ESI,[EBP + 0xfffff888]
00401257  ff1548244100         CALL dword ptr [0x00412448]
0040125d  6a6a                 PUSH 0x6a
0040125f  ff7508               PUSH dword ptr [EBP + 0x8]
00401262  ff1590254100         CALL dword ptr [0x00412590]
00401268  a39c114100           MOV [0x0041119c],EAX
0040126d  c78584fbffff00000000 MOV dword ptr [EBP + 0xfffffb84],0x0
00401277  80bd88f8ffff2f       CMP byte ptr [EBP + 0xfffff888],0x2f
0040127e  0f859a000000         JNZ 0x0040131e
00401284  bf01000000           MOV EDI,0x1
00401289  8d5e01               LEA EBX,[ESI + 0x1]
0040128c  0fbe03               MOVSX EAX,byte ptr [EBX]
0040128f  50                   PUSH EAX
00401290  e88b8a0000           CALL 0x00409d20
00401295  83c404               ADD ESP,0x4
00401298  83f85a               CMP EAX,0x5a
0040129b  751b                 JNZ 0x004012b8
0040129d  803b7a               CMP byte ptr [EBX],0x7a
004012a0  7506                 JNZ 0x004012a8
004012a2  893d800e4100         MOV dword ptr [0x00410e80],EDI
004012a8  83c602               ADD ESI,0x2
004012ab  803e20               CMP byte ptr [ESI],0x20
004012ae  7565                 JNZ 0x00401315
004012b0  46                   INC ESI
004012b1  803e20               CMP byte ptr [ESI],0x20
004012b4  74fa                 JZ 0x004012b0
004012b6  eb52                 JMP 0x0040130a
004012b8  0fbe03               MOVSX EAX,byte ptr [EBX]
004012bb  50                   PUSH EAX
004012bc  e85f8a0000           CALL 0x00409d20
004012c1  83c404               ADD ESP,0x4
004012c4  83f841               CMP EAX,0x41
004012c7  7508                 JNZ 0x004012d1
004012c9  89bd84fbffff         MOV dword ptr [EBP + 0xfffffb84],EDI
004012cf  eb36                 JMP 0x00401307
004012d1  0fbe03               MOVSX EAX,byte ptr [EBX]
004012d4  50                   PUSH EAX
004012d5  e8468a0000           CALL 0x00409d20
004012da  83c404               ADD ESP,0x4
004012dd  83f853               CMP EAX,0x53
004012e0  750e                 JNZ 0x004012f0
004012e2  893d5c0e4100         MOV dword ptr [0x00410e5c],EDI
004012e8  89bd84fbffff         MOV dword ptr [EBP + 0xfffffb84],EDI
004012ee  eb17                 JMP 0x00401307
004012f0  0fbe03               MOVSX EAX,byte ptr [EBX]
004012f3  50                   PUSH EAX
004012f4  e8278a0000           CALL 0x00409d20
004012f9  83c404               ADD ESP,0x4
004012fc  83f852               CMP EAX,0x52
004012ff  751d                 JNZ 0x0040131e
00401301  893d9c0e4100         MOV dword ptr [0x00410e9c],EDI
00401307  83c602               ADD ESI,0x2
0040130a  803e20               CMP byte ptr [ESI],0x20
0040130d  7506                 JNZ 0x00401315
0040130f  46                   INC ESI
00401310  803e20               CMP byte ptr [ESI],0x20
00401313  74fa                 JZ 0x0040130f
00401315  803e2f               CMP byte ptr [ESI],0x2f
00401318  0f846bffffff         JZ 0x00401289
0040131e  803e20               CMP byte ptr [ESI],0x20
00401321  7506                 JNZ 0x00401329
00401323  46                   INC ESI
00401324  803e20               CMP byte ptr [ESI],0x20
00401327  74fa                 JZ 0x00401323
00401329  6a20                 PUSH 0x20
0040132b  56                   PUSH ESI
0040132c  e82f890000           CALL 0x00409c60
00401331  83c408               ADD ESP,0x8
00401334  85c0                 TEST EAX,EAX
00401336  743a                 JZ 0x00401372
00401338  833d800e410000       CMP dword ptr [0x00410e80],0x0
0040133f  7531                 JNZ 0x00401372
00401341  c60000               MOV byte ptr [EAX],0x0
00401344  40                   INC EAX
00401345  a3a0114100           MOV [0x004111a0],EAX
0040134a  803822               CMP byte ptr [EAX],0x22
0040134d  7506                 JNZ 0x00401355
0040134f  ff05a0114100         INC dword ptr [0x004111a0]
00401355  a1a0114100           MOV EAX,[0x004111a0]
0040135a  50                   PUSH EAX
0040135b  ff1564244100         CALL dword ptr [0x00412464]
00401361  48                   DEC EAX
00401362  780e                 JS 0x00401372
00401364  0305a0114100         ADD EAX,dword ptr [0x004111a0]
0040136a  803822               CMP byte ptr [EAX],0x22
0040136d  7503                 JNZ 0x00401372
0040136f  c60000               MOV byte ptr [EAX],0x0
00401372  a198114100           MOV EAX,[0x00411198]
00401377  33ff                 XOR EDI,EDI
00401379  50                   PUSH EAX
0040137a  bb74f14000           MOV EBX,0x40f174
0040137f  57                   PUSH EDI
00401380  6880f14000           PUSH 0x40f180
00401385  53                   PUSH EBX
00401386  ff15a8244100         CALL dword ptr [0x004124a8]
0040138c  a3b0114100           MOV [0x004111b0],EAX
00401391  a198114100           MOV EAX,[0x00411198]
00401396  50                   PUSH EAX
00401397  57                   PUSH EDI
00401398  6868f14000           PUSH 0x40f168
0040139d  53                   PUSH EBX
0040139e  ff15a8244100         CALL dword ptr [0x004124a8]
004013a4  a3b4114100           MOV [0x004111b4],EAX
004013a9  a198114100           MOV EAX,[0x00411198]
004013ae  50                   PUSH EAX
004013af  68ff000000           PUSH 0xff
004013b4  685cf14000           PUSH 0x40f15c
004013b9  53                   PUSH EBX
004013ba  ff15a8244100         CALL dword ptr [0x004124a8]
004013c0  a3b8114100           MOV [0x004111b8],EAX
004013c5  a198114100           MOV EAX,[0x00411198]
004013ca  50                   PUSH EAX
004013cb  57                   PUSH EDI
004013cc  6854f14000           PUSH 0x40f154
004013d1  53                   PUSH EBX
004013d2  ff15a8244100         CALL dword ptr [0x004124a8]
004013d8  2b05b0114100         SUB EAX,dword ptr [0x004111b0]
004013de  a3bc114100           MOV [0x004111bc],EAX
004013e3  ff3598114100         PUSH dword ptr [0x00411198]
004013e9  57                   PUSH EDI
004013ea  6848f14000           PUSH 0x40f148
004013ef  53                   PUSH EBX
004013f0  ff15a8244100         CALL dword ptr [0x004124a8]
004013f6  2b05b4114100         SUB EAX,dword ptr [0x004111b4]
004013fc  a3c0114100           MOV [0x004111c0],EAX
00401401  ff3598114100         PUSH dword ptr [0x00411198]
00401407  57                   PUSH EDI
00401408  683cf14000           PUSH 0x40f13c
0040140d  53                   PUSH EBX
0040140e  ff15a8244100         CALL dword ptr [0x004124a8]
00401414  2b05b8114100         SUB EAX,dword ptr [0x004111b8]
0040141a  a3c4114100           MOV [0x004111c4],EAX
0040141f  ff3598114100         PUSH dword ptr [0x00411198]
00401425  57                   PUSH EDI
00401426  682cf14000           PUSH 0x40f12c
0040142b  53                   PUSH EBX
0040142c  ff15a8244100         CALL dword ptr [0x004124a8]
00401432  a3200e4100           MOV [0x00410e20],EAX
00401437  e8de7d0000           CALL 0x0040921a
0040143c  397d0c               CMP dword ptr [EBP + 0xc],EDI
0040143f  7516                 JNZ 0x00401457
00401441  ff7508               PUSH dword ptr [EBP + 0x8]
00401444  e8430d0000           CALL 0x0040218c
00401449  83c404               ADD ESP,0x4
0040144c  85c0                 TEST EAX,EAX
0040144e  7507                 JNZ 0x00401457
00401450  33c0                 XOR EAX,EAX
00401452  e92c0d0000           JMP 0x00402183
00401457  ff7514               PUSH dword ptr [EBP + 0x14]
0040145a  ff7508               PUSH dword ptr [EBP + 0x8]
0040145d  e88c0d0000           CALL 0x004021ee
00401462  83c408               ADD ESP,0x8
00401465  85c0                 TEST EAX,EAX
00401467  7507                 JNZ 0x00401470
00401469  33c0                 XOR EAX,EAX
0040146b  e9130d0000           JMP 0x00402183
00401470  33db                 XOR EBX,EBX
00401472  391d800e4100         CMP dword ptr [0x00410e80],EBX
00401478  0f84fe010000         JZ 0x0040167c
0040147e  381e                 CMP byte ptr [ESI],BL
00401480  0f84f6010000         JZ 0x0040167c
00401486  c7058811410001000000 MOV dword ptr [0x00411188],0x1
00401490  53                   PUSH EBX
00401491  a10c0e4100           MOV EAX,[0x00410e0c]
00401496  68e8030000           PUSH 0x3e8
0040149b  686a200000           PUSH 0x206a
004014a0  50                   PUSH EAX
004014a1  ff1578254100         CALL dword ptr [0x00412578]
004014a7  6a01                 PUSH 0x1
004014a9  8d45d4               LEA EAX,[EBP + -0x2c]
004014ac  53                   PUSH EBX
004014ad  53                   PUSH EBX
004014ae  53                   PUSH EBX
004014af  50                   PUSH EAX
004014b0  ff1594254100         CALL dword ptr [0x00412594]
004014b6  85c0                 TEST EAX,EAX
004014b8  7427                 JZ 0x004014e1
004014ba  8d45d4               LEA EAX,[EBP + -0x2c]
004014bd  50                   PUSH EAX
004014be  ff15a4254100         CALL dword ptr [0x004125a4]
004014c4  8d45d4               LEA EAX,[EBP + -0x2c]
004014c7  50                   PUSH EAX
004014c8  ff15a8254100         CALL dword ptr [0x004125a8]
004014ce  6a01                 PUSH 0x1
004014d0  8d45d4               LEA EAX,[EBP + -0x2c]
004014d3  53                   PUSH EBX
004014d4  53                   PUSH EBX
004014d5  53                   PUSH EBX
004014d6  50                   PUSH EAX
004014d7  ff1594254100         CALL dword ptr [0x00412594]
004014dd  85c0                 TEST EAX,EAX
004014df  75d9                 JNZ 0x004014ba
004014e1  391d88114100         CMP dword ptr [0x00411188],EBX
004014e7  75be                 JNZ 0x004014a7
004014e9  686a200000           PUSH 0x206a
004014ee  a10c0e4100           MOV EAX,[0x00410e0c]
004014f3  50                   PUSH EAX
004014f4  ff157c254100         CALL dword ptr [0x0041257c]
004014fa  56                   PUSH ESI
004014fb  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00401501  50                   PUSH EAX
00401502  ff1568244100         CALL dword ptr [0x00412468]
00401508  6a20                 PUSH 0x20
0040150a  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00401510  50                   PUSH EAX
00401511  e84a870000           CALL 0x00409c60
00401516  83c408               ADD ESP,0x8
00401519  8bf0                 MOV ESI,EAX
0040151b  85f6                 TEST ESI,ESI
0040151d  7403                 JZ 0x00401522
0040151f  c60600               MOV byte ptr [ESI],0x0
00401522  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00401528  50                   PUSH EAX
00401529  ff1564244100         CALL dword ptr [0x00412464]
0040152f  80bc0587fdffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffd87],0x5c
00401537  740d                 JZ 0x00401546
00401539  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
0040153f  50                   PUSH EAX
00401540  ff1574244100         CALL dword ptr [0x00412474]
00401546  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
0040154c  50                   PUSH EAX
0040154d  ff1564244100         CALL dword ptr [0x00412464]
00401553  8d8c0587fdffff       LEA ECX,[EBP + EAX*0x1 + 0xfffffd87]
0040155a  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00401560  3bc8                 CMP ECX,EAX
00401562  7610                 JBE 0x00401574
00401564  80395c               CMP byte ptr [ECX],0x5c
00401567  7410                 JZ 0x00401579
00401569  49                   DEC ECX
0040156a  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00401570  3bc8                 CMP ECX,EAX
00401572  77f0                 JA 0x00401564
00401574  80395c               CMP byte ptr [ECX],0x5c
00401577  7503                 JNZ 0x0040157c
00401579  c60100               MOV byte ptr [ECX],0x0
0040157c  33db                 XOR EBX,EBX
0040157e  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00401584  53                   PUSH EBX
00401585  50                   PUSH EAX
00401586  e8c4620000           CALL 0x0040784f
0040158b  83c408               ADD ESP,0x8
0040158e  85f6                 TEST ESI,ESI
00401590  7422                 JZ 0x004015b4
00401592  46                   INC ESI
00401593  381e                 CMP byte ptr [ESI],BL
00401595  741d                 JZ 0x004015b4
00401597  56                   PUSH ESI
00401598  ff1564244100         CALL dword ptr [0x00412464]
0040159e  8d4406ff             LEA EAX,[ESI + EAX*0x1 + -0x1]
004015a2  80385c               CMP byte ptr [EAX],0x5c
004015a5  7502                 JNZ 0x004015a9
004015a7  8818                 MOV byte ptr [EAX],BL
004015a9  6a00                 PUSH 0x0
004015ab  56                   PUSH ESI
004015ac  e89e620000           CALL 0x0040784f
004015b1  83c408               ADD ESP,0x8
004015b4  a10c0e4100           MOV EAX,[0x00410e0c]
004015b9  33f6                 XOR ESI,ESI
004015bb  50                   PUSH EAX
004015bc  ff15a0254100         CALL dword ptr [0x004125a0]
004015c2  56                   PUSH ESI
004015c3  8d45d4               LEA EAX,[EBP + -0x2c]
004015c6  56                   PUSH ESI
004015c7  56                   PUSH ESI
004015c8  50                   PUSH EAX
004015c9  ff15ac254100         CALL dword ptr [0x004125ac]
004015cf  85c0                 TEST EAX,EAX
004015d1  7425                 JZ 0x004015f8
004015d3  8d45d4               LEA EAX,[EBP + -0x2c]
004015d6  50                   PUSH EAX
004015d7  ff15a4254100         CALL dword ptr [0x004125a4]
004015dd  8d45d4               LEA EAX,[EBP + -0x2c]
004015e0  50                   PUSH EAX
004015e1  ff15a8254100         CALL dword ptr [0x004125a8]
004015e7  56                   PUSH ESI
004015e8  8d45d4               LEA EAX,[EBP + -0x2c]
004015eb  56                   PUSH ESI
004015ec  56                   PUSH ESI
004015ed  50                   PUSH EAX
004015ee  ff15ac254100         CALL dword ptr [0x004125ac]
004015f4  85c0                 TEST EAX,EAX
004015f6  75db                 JNZ 0x004015d3
004015f8  a19c114100           MOV EAX,[0x0041119c]
004015fd  50                   PUSH EAX
004015fe  ff15b4234100         CALL dword ptr [0x004123b4]
00401604  ff75f0               PUSH dword ptr [EBP + -0x10]
00401607  ff1560244100         CALL dword ptr [0x00412460]
0040160d  ff75f4               PUSH dword ptr [EBP + -0xc]
00401610  ff1560244100         CALL dword ptr [0x00412460]
00401616  ff75f8               PUSH dword ptr [EBP + -0x8]
00401619  ff1560244100         CALL dword ptr [0x00412460]
0040161f  6800010000           PUSH 0x100
00401624  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
0040162a  50                   PUSH EAX
0040162b  ff7508               PUSH dword ptr [EBP + 0x8]
0040162e  ff1570244100         CALL dword ptr [0x00412470]
00401634  833dd411410000       CMP dword ptr [0x004111d4],0x0
0040163b  740c                 JZ 0x00401649
0040163d  a1d4114100           MOV EAX,[0x004111d4]
00401642  50                   PUSH EAX
00401643  ff15b4234100         CALL dword ptr [0x004123b4]
00401649  833d680e410000       CMP dword ptr [0x00410e68],0x0
00401650  740c                 JZ 0x0040165e
00401652  a1680e4100           MOV EAX,[0x00410e68]
00401657  50                   PUSH EAX
00401658  ff15b4234100         CALL dword ptr [0x004123b4]
0040165e  833d900e410000       CMP dword ptr [0x00410e90],0x0
00401665  0f84150b0000         JZ 0x00402180
0040166b  a1900e4100           MOV EAX,[0x00410e90]
00401670  50                   PUSH EAX
00401671  ff15b4234100         CALL dword ptr [0x004123b4]
00401677  e9040b0000           JMP 0x00402180
0040167c  6800800000           PUSH 0x8000
00401681  ff15ac244100         CALL dword ptr [0x004124ac]
00401687  6820f14000           PUSH 0x40f120
0040168c  ff15b0244100         CALL dword ptr [0x004124b0]
00401692  894584               MOV dword ptr [EBP + -0x7c],EAX
00401695  85c0                 TEST EAX,EAX
00401697  7440                 JZ 0x004016d9
00401699  6810f14000           PUSH 0x40f110
0040169e  8b3db4244100         MOV EDI,dword ptr [0x004124b4]
004016a4  50                   PUSH EAX
004016a5  ffd7                 CALL EDI
004016a7  6800f14000           PUSH 0x40f100
004016ac  a3a40e4100           MOV [0x00410ea4],EAX
004016b1  ff7584               PUSH dword ptr [EBP + -0x7c]
004016b4  ffd7                 CALL EDI
004016b6  68ecf04000           PUSH 0x40f0ec
004016bb  a3880e4100           MOV [0x00410e88],EAX
004016c0  ff7584               PUSH dword ptr [EBP + -0x7c]
004016c3  ffd7                 CALL EDI
004016c5  68d8f04000           PUSH 0x40f0d8
004016ca  a3480e4100           MOV [0x00410e48],EAX
004016cf  ff7584               PUSH dword ptr [EBP + -0x7c]
004016d2  ffd7                 CALL EDI
004016d4  a394114100           MOV [0x00411194],EAX
004016d9  c705a80e4100ffffff00 MOV dword ptr [0x00410ea8],0xffffff
004016e3  833da40e410000       CMP dword ptr [0x00410ea4],0x0
004016ea  744a                 JZ 0x00401736
004016ec  ff7508               PUSH dword ptr [EBP + 0x8]
004016ef  ff15a40e4100         CALL dword ptr [0x00410ea4]
004016f5  85c0                 TEST EAX,EAX
004016f7  7433                 JZ 0x0040172c
004016f9  833d1c0e410001       CMP dword ptr [0x00410e1c],0x1
00401700  7509                 JNZ 0x0040170b
00401702  833d440e410000       CMP dword ptr [0x00410e44],0x0
00401709  7512                 JNZ 0x0040171d
0040170b  833d440e410000       CMP dword ptr [0x00410e44],0x0
00401712  7509                 JNZ 0x0040171d
00401714  ff7508               PUSH dword ptr [EBP + 0x8]
00401717  ff15480e4100         CALL dword ptr [0x00410e48]
0040171d  6a0f                 PUSH 0xf
0040171f  ff158c254100         CALL dword ptr [0x0041258c]
00401725  a3a80e4100           MOV [0x00410ea8],EAX
0040172a  eb0a                 JMP 0x00401736
0040172c  c705a40e410000000000 MOV dword ptr [0x00410ea4],0x0
00401736  33db                 XOR EBX,EBX
00401738  889d88fcffff         MOV byte ptr [EBP + 0xfffffc88],BL
0040173e  381e                 CMP byte ptr [ESI],BL
00401740  0f85b3000000         JNZ 0x004017f9
00401746  6a4c                 PUSH 0x4c
00401748  8d4588               LEA EAX,[EBP + -0x78]
0040174b  53                   PUSH EBX
0040174c  50                   PUSH EAX
0040174d  e89e840000           CALL 0x00409bf0
00401752  83c40c               ADD ESP,0xc
00401755  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00401758  c745884c000000       MOV dword ptr [EBP + -0x78],0x4c
0040175f  a10c0e4100           MOV EAX,[0x00410e0c]
00401764  894d90               MOV dword ptr [EBP + -0x70],ECX
00401767  8d9588fbffff         LEA EDX,[EBP + 0xfffffb88]
0040176d  89458c               MOV dword ptr [EBP + -0x74],EAX
00401770  c745bc00100000       MOV dword ptr [EBP + -0x44],0x1000
00401777  b800010000           MOV EAX,0x100
0040177c  50                   PUSH EAX
0040177d  8945a8               MOV dword ptr [EBP + -0x58],EAX
00401780  52                   PUSH EDX
00401781  6a01                 PUSH 0x1
00401783  ff3574114100         PUSH dword ptr [0x00411174]
00401789  e8c4760000           CALL 0x00408e52
0040178e  83c410               ADD ESP,0x10
00401791  8d8d88fbffff         LEA ECX,[EBP + 0xfffffb88]
00401797  51                   PUSH ECX
00401798  ff1564244100         CALL dword ptr [0x00412464]
0040179e  8db40589fbffff       LEA ESI,[EBP + EAX*0x1 + 0xfffffb89]
004017a5  68ccf04000           PUSH 0x40f0cc
004017aa  56                   PUSH ESI
004017ab  ff1568244100         CALL dword ptr [0x00412468]
004017b1  56                   PUSH ESI
004017b2  ff1564244100         CALL dword ptr [0x00412464]
004017b8  6898f14000           PUSH 0x40f198
004017bd  8d8d88fdffff         LEA ECX,[EBP + 0xfffffd88]
004017c3  51                   PUSH ECX
004017c4  885c3001             MOV byte ptr [EAX + ESI*0x1 + 0x1],BL
004017c8  8d8588fbffff         LEA EAX,[EBP + 0xfffffb88]
004017ce  894594               MOV dword ptr [EBP + -0x6c],EAX
004017d1  ff1568244100         CALL dword ptr [0x00412468]
004017d7  8d8d88fdffff         LEA ECX,[EBP + 0xfffffd88]
004017dd  8d5588               LEA EDX,[EBP + -0x78]
004017e0  52                   PUSH EDX
004017e1  894da4               MOV dword ptr [EBP + -0x5c],ECX
004017e4  e84d820000           CALL 0x00409a36
004017e9  85c0                 TEST EAX,EAX
004017eb  741a                 JZ 0x00401807
004017ed  ff75a4               PUSH dword ptr [EBP + -0x5c]
004017f0  8d8d88fcffff         LEA ECX,[EBP + 0xfffffc88]
004017f6  51                   PUSH ECX
004017f7  eb08                 JMP 0x00401801
004017f9  56                   PUSH ESI
004017fa  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401800  50                   PUSH EAX
00401801  ff1568244100         CALL dword ptr [0x00412468]
00401807  be00010000           MOV ESI,0x100
0040180c  bf00040000           MOV EDI,0x400
00401811  56                   PUSH ESI
00401812  e829830000           CALL 0x00409b40
00401817  83c404               ADD ESP,0x4
0040181a  a384114100           MOV [0x00411184],EAX
0040181f  33db                 XOR EBX,EBX
00401821  57                   PUSH EDI
00401822  e819830000           CALL 0x00409b40
00401827  83c404               ADD ESP,0x4
0040182a  a3fc0d4100           MOV [0x00410dfc],EAX
0040182f  57                   PUSH EDI
00401830  53                   PUSH EBX
00401831  50                   PUSH EAX
00401832  e8b9830000           CALL 0x00409bf0
00401837  83c40c               ADD ESP,0xc
0040183a  56                   PUSH ESI
0040183b  e800830000           CALL 0x00409b40
00401840  83c404               ADD ESP,0x4
00401843  a3e0114100           MOV [0x004111e0],EAX
00401848  57                   PUSH EDI
00401849  e8f2820000           CALL 0x00409b40
0040184e  83c404               ADD ESP,0x4
00401851  a3840e4100           MOV [0x00410e84],EAX
00401856  56                   PUSH ESI
00401857  e8e4820000           CALL 0x00409b40
0040185c  83c404               ADD ESP,0x4
0040185f  be00020000           MOV ESI,0x200
00401864  a3c80e4100           MOV [0x00410ec8],EAX
00401869  6804010000           PUSH 0x104
0040186e  e8cd820000           CALL 0x00409b40
00401873  83c404               ADD ESP,0x4
00401876  a3780e4100           MOV [0x00410e78],EAX
0040187b  56                   PUSH ESI
0040187c  e8bf820000           CALL 0x00409b40
00401881  83c404               ADD ESP,0x4
00401884  a3b00e4100           MOV [0x00410eb0],EAX
00401889  56                   PUSH ESI
0040188a  53                   PUSH EBX
0040188b  50                   PUSH EAX
0040188c  be00400000           MOV ESI,0x4000
00401891  e85a830000           CALL 0x00409bf0
00401896  83c40c               ADD ESP,0xc
00401899  56                   PUSH ESI
0040189a  e8a1820000           CALL 0x00409b40
0040189f  83c404               ADD ESP,0x4
004018a2  a3400e4100           MOV [0x00410e40],EAX
004018a7  56                   PUSH ESI
004018a8  e893820000           CALL 0x00409b40
004018ad  83c404               ADD ESP,0x4
004018b0  a3d8114100           MOV [0x004111d8],EAX
004018b5  56                   PUSH ESI
004018b6  e885820000           CALL 0x00409b40
004018bb  83c404               ADD ESP,0x4
004018be  a3100e4100           MOV [0x00410e10],EAX
004018c3  56                   PUSH ESI
004018c4  e877820000           CALL 0x00409b40
004018c9  83c404               ADD ESP,0x4
004018cc  a3540e4100           MOV [0x00410e54],EAX
004018d1  56                   PUSH ESI
004018d2  e869820000           CALL 0x00409b40
004018d7  83c404               ADD ESP,0x4
004018da  a3140e4100           MOV [0x00410e14],EAX
004018df  56                   PUSH ESI
004018e0  e85b820000           CALL 0x00409b40
004018e5  83c404               ADD ESP,0x4
004018e8  a3c40e4100           MOV [0x00410ec4],EAX
004018ed  56                   PUSH ESI
004018ee  e84d820000           CALL 0x00409b40
004018f3  83c404               ADD ESP,0x4
004018f6  a3300e4100           MOV [0x00410e30],EAX
004018fb  56                   PUSH ESI
004018fc  e83f820000           CALL 0x00409b40
00401901  83c404               ADD ESP,0x4
00401904  a3d80e4100           MOV [0x00410ed8],EAX
00401909  56                   PUSH ESI
0040190a  e831820000           CALL 0x00409b40
0040190f  83c404               ADD ESP,0x4
00401912  a368114100           MOV [0x00411168],EAX
00401917  56                   PUSH ESI
00401918  e823820000           CALL 0x00409b40
0040191d  83c404               ADD ESP,0x4
00401920  a3740e4100           MOV [0x00410e74],EAX
00401925  56                   PUSH ESI
00401926  e815820000           CALL 0x00409b40
0040192b  83c404               ADD ESP,0x4
0040192e  a37c0e4100           MOV [0x00410e7c],EAX
00401933  56                   PUSH ESI
00401934  e807820000           CALL 0x00409b40
00401939  83c404               ADD ESP,0x4
0040193c  a3f4114100           MOV [0x004111f4],EAX
00401941  389d88fcffff         CMP byte ptr [EBP + 0xfffffc88],BL
00401947  0f84c6010000         JZ 0x00401b13
0040194d  68027f0000           PUSH 0x7f02
00401952  53                   PUSH EBX
00401953  ff1580254100         CALL dword ptr [0x00412580]
00401959  50                   PUSH EAX
0040195a  8b3d84254100         MOV EDI,dword ptr [0x00412584]
00401960  ffd7                 CALL EDI
00401962  8bf0                 MOV ESI,EAX
00401964  8d8d88fcffff         LEA ECX,[EBP + 0xfffffc88]
0040196a  8d8588f7ffff         LEA EAX,[EBP + 0xfffff788]
00401970  50                   PUSH EAX
00401971  51                   PUSH ECX
00401972  e884200000           CALL 0x004039fb
00401977  83c408               ADD ESP,0x8
0040197a  85c0                 TEST EAX,EAX
0040197c  56                   PUSH ESI
0040197d  0f858e010000         JNZ 0x00401b11
00401983  ffd7                 CALL EDI
00401985  399d84fbffff         CMP dword ptr [EBP + 0xfffffb84],EBX
0040198b  7411                 JZ 0x0040199e
0040198d  c705280e4100e8030000 MOV dword ptr [0x00410e28],0x3e8
00401997  c605601141000b       MOV byte ptr [0x00411160],0xb
0040199e  33f6                 XOR ESI,ESI
004019a0  39355c0e4100         CMP dword ptr [0x00410e5c],ESI
004019a6  0f859a000000         JNZ 0x00401a46
004019ac  56                   PUSH ESI
004019ad  a10c0e4100           MOV EAX,[0x00410e0c]
004019b2  50                   PUSH EAX
004019b3  ff1588254100         CALL dword ptr [0x00412588]
004019b9  56                   PUSH ESI
004019ba  a10c0e4100           MOV EAX,[0x00410e0c]
004019bf  6806264000           PUSH 0x402606
004019c4  50                   PUSH EAX
004019c5  6a6a                 PUSH 0x6a
004019c7  ff3574114100         PUSH dword ptr [0x00411174]
004019cd  ff154c264100         CALL dword ptr [0x0041264c]
004019d3  a3080e4100           MOV [0x00410e08],EAX
004019d8  39b584fbffff         CMP dword ptr [EBP + 0xfffffb84],ESI
004019de  7566                 JNZ 0x00401a46
004019e0  39356c0e4100         CMP dword ptr [0x00410e6c],ESI
004019e6  755e                 JNZ 0x00401a46
004019e8  3935180e4100         CMP dword ptr [0x00410e18],ESI
004019ee  7556                 JNZ 0x00401a46
004019f0  6a01                 PUSH 0x1
004019f2  8d45d4               LEA EAX,[EBP + -0x2c]
004019f5  56                   PUSH ESI
004019f6  56                   PUSH ESI
004019f7  56                   PUSH ESI
004019f8  50                   PUSH EAX
004019f9  ff1594254100         CALL dword ptr [0x00412594]
004019ff  85c0                 TEST EAX,EAX
00401a01  743b                 JZ 0x00401a3e
00401a03  8d45d4               LEA EAX,[EBP + -0x2c]
00401a06  50                   PUSH EAX
00401a07  ff35080e4100         PUSH dword ptr [0x00410e08]
00401a0d  ff1550264100         CALL dword ptr [0x00412650]
00401a13  85c0                 TEST EAX,EAX
00401a15  7514                 JNZ 0x00401a2b
00401a17  8d45d4               LEA EAX,[EBP + -0x2c]
00401a1a  50                   PUSH EAX
00401a1b  ff15a4254100         CALL dword ptr [0x004125a4]
00401a21  8d45d4               LEA EAX,[EBP + -0x2c]
00401a24  50                   PUSH EAX
00401a25  ff15a8254100         CALL dword ptr [0x004125a8]
00401a2b  6a01                 PUSH 0x1
00401a2d  8d45d4               LEA EAX,[EBP + -0x2c]
00401a30  56                   PUSH ESI
00401a31  56                   PUSH ESI
00401a32  56                   PUSH ESI
00401a33  50                   PUSH EAX
00401a34  ff1594254100         CALL dword ptr [0x00412594]
00401a3a  85c0                 TEST EAX,EAX
00401a3c  75c5                 JNZ 0x00401a03
00401a3e  39356c0e4100         CMP dword ptr [0x00410e6c],ESI
00401a44  74a2                 JZ 0x004019e8
00401a46  33f6                 XOR ESI,ESI
00401a48  39356c0e4100         CMP dword ptr [0x00410e6c],ESI
00401a4e  752b                 JNZ 0x00401a7b
00401a50  68c8f04000           PUSH 0x40f0c8
00401a55  e836800000           CALL 0x00409a90
00401a5a  83c404               ADD ESP,0x4
00401a5d  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401a63  50                   PUSH EAX
00401a64  e86e480000           CALL 0x004062d7
00401a69  83c404               ADD ESP,0x4
00401a6c  56                   PUSH ESI
00401a6d  56                   PUSH ESI
00401a6e  6a1a                 PUSH 0x1a
00401a70  68ffff0000           PUSH 0xffff
00401a75  ff1598254100         CALL dword ptr [0x00412598]
00401a7b  33f6                 XOR ESI,ESI
00401a7d  39354c0e4100         CMP dword ptr [0x00410e4c],ESI
00401a83  7470                 JZ 0x00401af5
00401a85  39355c0e4100         CMP dword ptr [0x00410e5c],ESI
00401a8b  7568                 JNZ 0x00401af5
00401a8d  6800010000           PUSH 0x100
00401a92  8d8588faffff         LEA EAX,[EBP + 0xfffffa88]
00401a98  50                   PUSH EAX
00401a99  6a19                 PUSH 0x19
00401a9b  ff3574114100         PUSH dword ptr [0x00411174]
00401aa1  e8ac730000           CALL 0x00408e52
00401aa6  83c410               ADD ESP,0x10
00401aa9  8d8d88f5ffff         LEA ECX,[EBP + 0xfffff588]
00401aaf  6800020000           PUSH 0x200
00401ab4  51                   PUSH ECX
00401ab5  6a44                 PUSH 0x44
00401ab7  ff3574114100         PUSH dword ptr [0x00411174]
00401abd  e890730000           CALL 0x00408e52
00401ac2  83c410               ADD ESP,0x10
00401ac5  8d8d88faffff         LEA ECX,[EBP + 0xfffffa88]
00401acb  833d1c0e410001       CMP dword ptr [0x00410e1c],0x1
00401ad2  1bc0                 SBB EAX,EAX
00401ad4  8d9588f5ffff         LEA EDX,[EBP + 0xfffff588]
00401ada  40                   INC EAX
00401adb  50                   PUSH EAX
00401adc  51                   PUSH ECX
00401add  52                   PUSH EDX
00401ade  a1080e4100           MOV EAX,[0x00410e08]
00401ae3  50                   PUSH EAX
00401ae4  ff159c254100         CALL dword ptr [0x0041259c]
00401aea  83f802               CMP EAX,0x2
00401aed  7506                 JNZ 0x00401af5
00401aef  89354c0e4100         MOV dword ptr [0x00410e4c],ESI
00401af5  833d5c0e410000       CMP dword ptr [0x00410e5c],0x0
00401afc  750c                 JNZ 0x00401b0a
00401afe  a1080e4100           MOV EAX,[0x00410e08]
00401b03  50                   PUSH EAX
00401b04  ff15a0254100         CALL dword ptr [0x004125a0]
00401b0a  e8e4780000           CALL 0x004093f3
00401b0f  eb02                 JMP 0x00401b13
00401b11  ffd7                 CALL EDI
00401b13  a10c0e4100           MOV EAX,[0x00410e0c]
00401b18  33f6                 XOR ESI,ESI
00401b1a  50                   PUSH EAX
00401b1b  ff15a0254100         CALL dword ptr [0x004125a0]
00401b21  56                   PUSH ESI
00401b22  8d45d4               LEA EAX,[EBP + -0x2c]
00401b25  56                   PUSH ESI
00401b26  56                   PUSH ESI
00401b27  50                   PUSH EAX
00401b28  ff15ac254100         CALL dword ptr [0x004125ac]
00401b2e  85c0                 TEST EAX,EAX
00401b30  7425                 JZ 0x00401b57
00401b32  8d45d4               LEA EAX,[EBP + -0x2c]
00401b35  50                   PUSH EAX
00401b36  ff15a4254100         CALL dword ptr [0x004125a4]
00401b3c  8d45d4               LEA EAX,[EBP + -0x2c]
00401b3f  50                   PUSH EAX
00401b40  ff15a8254100         CALL dword ptr [0x004125a8]
00401b46  56                   PUSH ESI
00401b47  8d45d4               LEA EAX,[EBP + -0x2c]
00401b4a  56                   PUSH ESI
00401b4b  56                   PUSH ESI
00401b4c  50                   PUSH EAX
00401b4d  ff15ac254100         CALL dword ptr [0x004125ac]
00401b53  85c0                 TEST EAX,EAX
00401b55  75db                 JNZ 0x00401b32
00401b57  833d880e410000       CMP dword ptr [0x00410e88],0x0
00401b5e  7409                 JZ 0x00401b69
00401b60  ff7508               PUSH dword ptr [EBP + 0x8]
00401b63  ff15880e4100         CALL dword ptr [0x00410e88]
00401b69  837d8400             CMP dword ptr [EBP + -0x7c],0x0
00401b6d  7409                 JZ 0x00401b78
00401b6f  ff7584               PUSH dword ptr [EBP + -0x7c]
00401b72  ff15b8244100         CALL dword ptr [0x004124b8]
00401b78  a184114100           MOV EAX,[0x00411184]
00401b7d  50                   PUSH EAX
00401b7e  e8bd7e0000           CALL 0x00409a40
00401b83  83c404               ADD ESP,0x4
00401b86  a198114100           MOV EAX,[0x00411198]
00401b8b  50                   PUSH EAX
00401b8c  e8af7e0000           CALL 0x00409a40
00401b91  83c404               ADD ESP,0x4
00401b94  a18c0e4100           MOV EAX,[0x00410e8c]
00401b99  50                   PUSH EAX
00401b9a  e8a17e0000           CALL 0x00409a40
00401b9f  83c404               ADD ESP,0x4
00401ba2  a1fc0d4100           MOV EAX,[0x00410dfc]
00401ba7  50                   PUSH EAX
00401ba8  e8937e0000           CALL 0x00409a40
00401bad  83c404               ADD ESP,0x4
00401bb0  a1e0114100           MOV EAX,[0x004111e0]
00401bb5  50                   PUSH EAX
00401bb6  e8857e0000           CALL 0x00409a40
00401bbb  83c404               ADD ESP,0x4
00401bbe  a1840e4100           MOV EAX,[0x00410e84]
00401bc3  50                   PUSH EAX
00401bc4  e8777e0000           CALL 0x00409a40
00401bc9  83c404               ADD ESP,0x4
00401bcc  a1c80e4100           MOV EAX,[0x00410ec8]
00401bd1  50                   PUSH EAX
00401bd2  e8697e0000           CALL 0x00409a40
00401bd7  83c404               ADD ESP,0x4
00401bda  a1780e4100           MOV EAX,[0x00410e78]
00401bdf  50                   PUSH EAX
00401be0  e85b7e0000           CALL 0x00409a40
00401be5  83c404               ADD ESP,0x4
00401be8  833d380e410000       CMP dword ptr [0x00410e38],0x0
00401bef  740e                 JZ 0x00401bff
00401bf1  a1380e4100           MOV EAX,[0x00410e38]
00401bf6  50                   PUSH EAX
00401bf7  e8447e0000           CALL 0x00409a40
00401bfc  83c404               ADD ESP,0x4
00401bff  33f6                 XOR ESI,ESI
00401c01  a1b00e4100           MOV EAX,[0x00410eb0]
00401c06  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00401c09  85c0                 TEST EAX,EAX
00401c0b  7409                 JZ 0x00401c16
00401c0d  50                   PUSH EAX
00401c0e  e82d7e0000           CALL 0x00409a40
00401c13  83c404               ADD ESP,0x4
00401c16  83c604               ADD ESI,0x4
00401c19  81fe00020000         CMP ESI,0x200
00401c1f  7ce0                 JL 0x00401c01
00401c21  a1b00e4100           MOV EAX,[0x00410eb0]
00401c26  33ff                 XOR EDI,EDI
00401c28  50                   PUSH EAX
00401c29  e8127e0000           CALL 0x00409a40
00401c2e  83c404               ADD ESP,0x4
00401c31  393d90114100         CMP dword ptr [0x00411190],EDI
00401c37  7e1e                 JLE 0x00401c57
00401c39  33f6                 XOR ESI,ESI
00401c3b  a1400e4100           MOV EAX,[0x00410e40]
00401c40  47                   INC EDI
00401c41  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00401c44  e8f77d0000           CALL 0x00409a40
00401c49  83c404               ADD ESP,0x4
00401c4c  83c604               ADD ESI,0x4
00401c4f  3b3d90114100         CMP EDI,dword ptr [0x00411190]
00401c55  7ce4                 JL 0x00401c3b
00401c57  a1400e4100           MOV EAX,[0x00410e40]
00401c5c  33f6                 XOR ESI,ESI
00401c5e  50                   PUSH EAX
00401c5f  e8dc7d0000           CALL 0x00409a40
00401c64  83c404               ADD ESP,0x4
00401c67  3935940e4100         CMP dword ptr [0x00410e94],ESI
00401c6d  7e1e                 JLE 0x00401c8d
00401c6f  33ff                 XOR EDI,EDI
00401c71  a1d8114100           MOV EAX,[0x004111d8]
00401c76  46                   INC ESI
00401c77  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00401c7a  e8c17d0000           CALL 0x00409a40
00401c7f  83c404               ADD ESP,0x4
00401c82  83c704               ADD EDI,0x4
00401c85  3935940e4100         CMP dword ptr [0x00410e94],ESI
00401c8b  7fe4                 JG 0x00401c71
00401c8d  a1d8114100           MOV EAX,[0x004111d8]
00401c92  33f6                 XOR ESI,ESI
00401c94  50                   PUSH EAX
00401c95  e8a67d0000           CALL 0x00409a40
00401c9a  83c404               ADD ESP,0x4
00401c9d  39358c114100         CMP dword ptr [0x0041118c],ESI
00401ca3  7e1e                 JLE 0x00401cc3
00401ca5  33ff                 XOR EDI,EDI
00401ca7  a1100e4100           MOV EAX,[0x00410e10]
00401cac  46                   INC ESI
00401cad  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00401cb0  e88b7d0000           CALL 0x00409a40
00401cb5  83c404               ADD ESP,0x4
00401cb8  83c704               ADD EDI,0x4
00401cbb  39358c114100         CMP dword ptr [0x0041118c],ESI
00401cc1  7fe4                 JG 0x00401ca7
00401cc3  a1100e4100           MOV EAX,[0x00410e10]
00401cc8  33f6                 XOR ESI,ESI
00401cca  50                   PUSH EAX
00401ccb  e8707d0000           CALL 0x00409a40
00401cd0  83c404               ADD ESP,0x4
00401cd3  3935e4114100         CMP dword ptr [0x004111e4],ESI
00401cd9  7e1e                 JLE 0x00401cf9
00401cdb  33ff                 XOR EDI,EDI
00401cdd  a1540e4100           MOV EAX,[0x00410e54]
00401ce2  46                   INC ESI
00401ce3  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00401ce6  e8557d0000           CALL 0x00409a40
00401ceb  83c404               ADD ESP,0x4
00401cee  83c704               ADD EDI,0x4
00401cf1  3935e4114100         CMP dword ptr [0x004111e4],ESI
00401cf7  7fe4                 JG 0x00401cdd
00401cf9  a1540e4100           MOV EAX,[0x00410e54]
00401cfe  33f6                 XOR ESI,ESI
00401d00  50                   PUSH EAX
00401d01  e83a7d0000           CALL 0x00409a40
00401d06  83c404               ADD ESP,0x4
00401d09  3935a00e4100         CMP dword ptr [0x00410ea0],ESI
00401d0f  7e1e                 JLE 0x00401d2f
00401d11  33ff                 XOR EDI,EDI
00401d13  a1140e4100           MOV EAX,[0x00410e14]
00401d18  46                   INC ESI
00401d19  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00401d1c  e81f7d0000           CALL 0x00409a40
00401d21  83c404               ADD ESP,0x4
00401d24  83c704               ADD EDI,0x4
00401d27  3935a00e4100         CMP dword ptr [0x00410ea0],ESI
00401d2d  7fe4                 JG 0x00401d13
00401d2f  a1140e4100           MOV EAX,[0x00410e14]
00401d34  33f6                 XOR ESI,ESI
00401d36  50                   PUSH EAX
00401d37  e8047d0000           CALL 0x00409a40
00401d3c  83c404               ADD ESP,0x4
00401d3f  3935640e4100         CMP dword ptr [0x00410e64],ESI
00401d45  7e1e                 JLE 0x00401d65
00401d47  33ff                 XOR EDI,EDI
00401d49  a1c40e4100           MOV EAX,[0x00410ec4]
00401d4e  46                   INC ESI
00401d4f  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00401d52  e8e97c0000           CALL 0x00409a40
00401d57  83c404               ADD ESP,0x4
00401d5a  83c704               ADD EDI,0x4
00401d5d  3935640e4100         CMP dword ptr [0x00410e64],ESI
00401d63  7fe4                 JG 0x00401d49
00401d65  a1c40e4100           MOV EAX,[0x00410ec4]
00401d6a  33ff                 XOR EDI,EDI
00401d6c  50                   PUSH EAX
00401d6d  e8ce7c0000           CALL 0x00409a40
00401d72  83c404               ADD ESP,0x4
00401d75  393df8114100         CMP dword ptr [0x004111f8],EDI
00401d7b  7e1e                 JLE 0x00401d9b
00401d7d  33f6                 XOR ESI,ESI
00401d7f  a1300e4100           MOV EAX,[0x00410e30]
00401d84  47                   INC EDI
00401d85  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00401d88  e8b37c0000           CALL 0x00409a40
00401d8d  83c404               ADD ESP,0x4
00401d90  83c604               ADD ESI,0x4
00401d93  393df8114100         CMP dword ptr [0x004111f8],EDI
00401d99  7fe4                 JG 0x00401d7f
00401d9b  a1300e4100           MOV EAX,[0x00410e30]
00401da0  33ff                 XOR EDI,EDI
00401da2  50                   PUSH EAX
00401da3  e8987c0000           CALL 0x00409a40
00401da8  83c404               ADD ESP,0x4
00401dab  393dd0114100         CMP dword ptr [0x004111d0],EDI
00401db1  7e1e                 JLE 0x00401dd1
00401db3  33f6                 XOR ESI,ESI
00401db5  a1d80e4100           MOV EAX,[0x00410ed8]
00401dba  47                   INC EDI
00401dbb  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00401dbe  e87d7c0000           CALL 0x00409a40
00401dc3  83c404               ADD ESP,0x4
00401dc6  83c604               ADD ESI,0x4
00401dc9  393dd0114100         CMP dword ptr [0x004111d0],EDI
00401dcf  7fe4                 JG 0x00401db5
00401dd1  a1d80e4100           MOV EAX,[0x00410ed8]
00401dd6  33ff                 XOR EDI,EDI
00401dd8  50                   PUSH EAX
00401dd9  e8627c0000           CALL 0x00409a40
00401dde  83c404               ADD ESP,0x4
00401de1  393dcc114100         CMP dword ptr [0x004111cc],EDI
00401de7  7e1e                 JLE 0x00401e07
00401de9  33f6                 XOR ESI,ESI
00401deb  a168114100           MOV EAX,[0x00411168]
00401df0  47                   INC EDI
00401df1  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00401df4  e8477c0000           CALL 0x00409a40
00401df9  83c404               ADD ESP,0x4
00401dfc  83c604               ADD ESI,0x4
00401dff  393dcc114100         CMP dword ptr [0x004111cc],EDI
00401e05  7fe4                 JG 0x00401deb
00401e07  a168114100           MOV EAX,[0x00411168]
00401e0c  33ff                 XOR EDI,EDI
00401e0e  50                   PUSH EAX
00401e0f  e82c7c0000           CALL 0x00409a40
00401e14  83c404               ADD ESP,0x4
00401e17  393d2c0e4100         CMP dword ptr [0x00410e2c],EDI
00401e1d  7e1e                 JLE 0x00401e3d
00401e1f  33f6                 XOR ESI,ESI
00401e21  a1740e4100           MOV EAX,[0x00410e74]
00401e26  47                   INC EDI
00401e27  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00401e2a  e8117c0000           CALL 0x00409a40
00401e2f  83c404               ADD ESP,0x4
00401e32  83c604               ADD ESI,0x4
00401e35  393d2c0e4100         CMP dword ptr [0x00410e2c],EDI
00401e3b  7fe4                 JG 0x00401e21
00401e3d  a1740e4100           MOV EAX,[0x00410e74]
00401e42  33ff                 XOR EDI,EDI
00401e44  50                   PUSH EAX
00401e45  e8f67b0000           CALL 0x00409a40
00401e4a  83c404               ADD ESP,0x4
00401e4d  393d7c114100         CMP dword ptr [0x0041117c],EDI
00401e53  7e1e                 JLE 0x00401e73
00401e55  33f6                 XOR ESI,ESI
00401e57  a17c0e4100           MOV EAX,[0x00410e7c]
00401e5c  47                   INC EDI
00401e5d  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00401e60  e8db7b0000           CALL 0x00409a40
00401e65  83c404               ADD ESP,0x4
00401e68  83c604               ADD ESI,0x4
00401e6b  393d7c114100         CMP dword ptr [0x0041117c],EDI
00401e71  7fe4                 JG 0x00401e57
00401e73  a17c0e4100           MOV EAX,[0x00410e7c]
00401e78  33ff                 XOR EDI,EDI
00401e7a  50                   PUSH EAX
00401e7b  e8c07b0000           CALL 0x00409a40
00401e80  83c404               ADD ESP,0x4
00401e83  393d64114100         CMP dword ptr [0x00411164],EDI
00401e89  7e1e                 JLE 0x00401ea9
00401e8b  33f6                 XOR ESI,ESI
00401e8d  a1f4114100           MOV EAX,[0x004111f4]
00401e92  47                   INC EDI
00401e93  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00401e96  e8a57b0000           CALL 0x00409a40
00401e9b  83c404               ADD ESP,0x4
00401e9e  83c604               ADD ESI,0x4
00401ea1  393d64114100         CMP dword ptr [0x00411164],EDI
00401ea7  7fe4                 JG 0x00401e8d
00401ea9  a1f4114100           MOV EAX,[0x004111f4]
00401eae  50                   PUSH EAX
00401eaf  e88c7b0000           CALL 0x00409a40
00401eb4  83c404               ADD ESP,0x4
00401eb7  833db80e410000       CMP dword ptr [0x00410eb8],0x0
00401ebe  740e                 JZ 0x00401ece
00401ec0  a1b80e4100           MOV EAX,[0x00410eb8]
00401ec5  50                   PUSH EAX
00401ec6  e8757b0000           CALL 0x00409a40
00401ecb  83c404               ADD ESP,0x4
00401ece  a19c114100           MOV EAX,[0x0041119c]
00401ed3  50                   PUSH EAX
00401ed4  ff15b4234100         CALL dword ptr [0x004123b4]
00401eda  ff75f0               PUSH dword ptr [EBP + -0x10]
00401edd  ff1560244100         CALL dword ptr [0x00412460]
00401ee3  ff75f4               PUSH dword ptr [EBP + -0xc]
00401ee6  ff1560244100         CALL dword ptr [0x00412460]
00401eec  ff75f8               PUSH dword ptr [EBP + -0x8]
00401eef  ff1560244100         CALL dword ptr [0x00412460]
00401ef5  833d4c0e410000       CMP dword ptr [0x00410e4c],0x0
00401efc  0f840a010000         JZ 0x0040200c
00401f02  833d1c0e410001       CMP dword ptr [0x00410e1c],0x1
00401f09  740d                 JZ 0x00401f18
00401f0b  833d1c0e410000       CMP dword ptr [0x00410e1c],0x0
00401f12  0f85f4000000         JNZ 0x0040200c
00401f18  a11c0e4100           MOV EAX,[0x00410e1c]
00401f1d  682c010000           PUSH 0x12c
00401f22  48                   DEC EAX
00401f23  83f801               CMP EAX,0x1
00401f26  b8fa750000           MOV EAX,0x75fa
00401f2b  83d0ff               ADC EAX,-0x1
00401f2e  0fb7c0               MOVZX EAX,AX
00401f31  50                   PUSH EAX
00401f32  ff3574114100         PUSH dword ptr [0x00411174]
00401f38  ff153c244100         CALL dword ptr [0x0041243c]
00401f3e  8bf0                 MOV ESI,EAX
00401f40  85f6                 TEST ESI,ESI
00401f42  0f84c4000000         JZ 0x0040200c
00401f48  56                   PUSH ESI
00401f49  a174114100           MOV EAX,[0x00411174]
00401f4e  50                   PUSH EAX
00401f4f  ff1540244100         CALL dword ptr [0x00412440]
00401f55  56                   PUSH ESI
00401f56  894584               MOV dword ptr [EBP + -0x7c],EAX
00401f59  a174114100           MOV EAX,[0x00411174]
00401f5e  50                   PUSH EAX
00401f5f  ff1544244100         CALL dword ptr [0x00412444]
00401f65  8bf0                 MOV ESI,EAX
00401f67  85f6                 TEST ESI,ESI
00401f69  0f849d000000         JZ 0x0040200c
00401f6f  56                   PUSH ESI
00401f70  ff1548244100         CALL dword ptr [0x00412448]
00401f76  8bf8                 MOV EDI,EAX
00401f78  85ff                 TEST EDI,EDI
00401f7a  0f8485000000         JZ 0x00402005
00401f80  6800010000           PUSH 0x100
00401f85  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401f8b  50                   PUSH EAX
00401f8c  ff154c244100         CALL dword ptr [0x0041244c]
00401f92  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401f98  50                   PUSH EAX
00401f99  ff1564244100         CALL dword ptr [0x00412464]
00401f9f  80bc0587fcffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffc87],0x5c
00401fa7  7412                 JZ 0x00401fbb
00401fa9  68c8f04000           PUSH 0x40f0c8
00401fae  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401fb4  50                   PUSH EAX
00401fb5  ff1550244100         CALL dword ptr [0x00412450]
00401fbb  833d1c0e410000       CMP dword ptr [0x00410e1c],0x0
00401fc2  7507                 JNZ 0x00401fcb
00401fc4  68b8f04000           PUSH 0x40f0b8
00401fc9  eb05                 JMP 0x00401fd0
00401fcb  68a8f04000           PUSH 0x40f0a8
00401fd0  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401fd6  50                   PUSH EAX
00401fd7  ff1550244100         CALL dword ptr [0x00412450]
00401fdd  6a00                 PUSH 0x0
00401fdf  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00401fe5  50                   PUSH EAX
00401fe6  ff1554244100         CALL dword ptr [0x00412454]
00401fec  83f8ff               CMP EAX,-0x1
00401fef  8bd8                 MOV EBX,EAX
00401ff1  7412                 JZ 0x00402005
00401ff3  ff7584               PUSH dword ptr [EBP + -0x7c]
00401ff6  57                   PUSH EDI
00401ff7  53                   PUSH EBX
00401ff8  ff1558244100         CALL dword ptr [0x00412458]
00401ffe  53                   PUSH EBX
00401fff  ff155c244100         CALL dword ptr [0x0041245c]
00402005  56                   PUSH ESI
00402006  ff1560244100         CALL dword ptr [0x00412460]
0040200c  833dd411410000       CMP dword ptr [0x004111d4],0x0
00402013  740c                 JZ 0x00402021
00402015  a1d4114100           MOV EAX,[0x004111d4]
0040201a  50                   PUSH EAX
0040201b  ff15b4234100         CALL dword ptr [0x004123b4]
00402021  833d680e410000       CMP dword ptr [0x00410e68],0x0
00402028  740c                 JZ 0x00402036
0040202a  a1680e4100           MOV EAX,[0x00410e68]
0040202f  50                   PUSH EAX
00402030  ff15b4234100         CALL dword ptr [0x004123b4]
00402036  837dfc00             CMP dword ptr [EBP + -0x4],0x0
0040203a  7470                 JZ 0x004020ac
0040203c  6800010000           PUSH 0x100
00402041  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00402047  50                   PUSH EAX
00402048  ff7508               PUSH dword ptr [EBP + 0x8]
0040204b  ff1570244100         CALL dword ptr [0x00412470]
00402051  833d1c0e410000       CMP dword ptr [0x00410e1c],0x0
00402058  7419                 JZ 0x00402073
0040205a  6800020000           PUSH 0x200
0040205f  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00402065  50                   PUSH EAX
00402066  8d8d88fdffff         LEA ECX,[EBP + 0xfffffd88]
0040206c  51                   PUSH ECX
0040206d  ff156c244100         CALL dword ptr [0x0041246c]
00402073  68a4f14000           PUSH 0x40f1a4
00402078  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
0040207e  50                   PUSH EAX
0040207f  ff1564244100         CALL dword ptr [0x00412464]
00402085  8d840585fdffff       LEA EAX,[EBP + EAX*0x1 + 0xfffffd85]
0040208c  50                   PUSH EAX
0040208d  ff1568244100         CALL dword ptr [0x00412468]
00402093  6800020000           PUSH 0x200
00402098  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040209e  50                   PUSH EAX
0040209f  8d8d88fdffff         LEA ECX,[EBP + 0xfffffd88]
004020a5  51                   PUSH ECX
004020a6  ff156c244100         CALL dword ptr [0x0041246c]
004020ac  33f6                 XOR ESI,ESI
004020ae  3975fc               CMP dword ptr [EBP + -0x4],ESI
004020b1  7575                 JNZ 0x00402128
004020b3  6800010000           PUSH 0x100
004020b8  8d8588fbffff         LEA EAX,[EBP + 0xfffffb88]
004020be  50                   PUSH EAX
004020bf  ff7508               PUSH dword ptr [EBP + 0x8]
004020c2  ff1570244100         CALL dword ptr [0x00412470]
004020c8  56                   PUSH ESI
004020c9  8d8d88fbffff         LEA ECX,[EBP + 0xfffffb88]
004020cf  51                   PUSH ECX
004020d0  e8be690000           CALL 0x00408a93
004020d5  83c408               ADD ESP,0x8
004020d8  8d8d88f7ffff         LEA ECX,[EBP + 0xfffff788]
004020de  8d9588fbffff         LEA EDX,[EBP + 0xfffffb88]
004020e4  8d8588f9ffff         LEA EAX,[EBP + 0xfffff988]
004020ea  51                   PUSH ECX
004020eb  52                   PUSH EDX
004020ec  50                   PUSH EAX
004020ed  8d8d88fdffff         LEA ECX,[EBP + 0xfffffd88]
004020f3  689cf04000           PUSH 0x40f09c
004020f8  51                   PUSH ECX
004020f9  ff15b0254100         CALL dword ptr [0x004125b0]
004020ff  83c414               ADD ESP,0x14
00402102  39356c114100         CMP dword ptr [0x0041116c],ESI
00402108  7411                 JZ 0x0040211b
0040210a  6a05                 PUSH 0x5
0040210c  8d8588fdffff         LEA EAX,[EBP + 0xfffffd88]
00402112  50                   PUSH EAX
00402113  ff15e8244100         CALL dword ptr [0x004124e8]
00402119  eb0d                 JMP 0x00402128
0040211b  8d8588fbffff         LEA EAX,[EBP + 0xfffffb88]
00402121  50                   PUSH EAX
00402122  ff1574244100         CALL dword ptr [0x00412474]
00402128  a1dc114100           MOV EAX,[0x004111dc]
0040212d  50                   PUSH EAX
0040212e  e80d790000           CALL 0x00409a40
00402133  83c404               ADD ESP,0x4
00402136  833d900e410000       CMP dword ptr [0x00410e90],0x0
0040213d  740c                 JZ 0x0040214b
0040213f  a1900e4100           MOV EAX,[0x00410e90]
00402144  50                   PUSH EAX
00402145  ff15b4234100         CALL dword ptr [0x004123b4]
0040214b  33c0                 XOR EAX,EAX
0040214d  39054c0e4100         CMP dword ptr [0x00410e4c],EAX
00402153  742b                 JZ 0x00402180
00402155  833d1c0e410001       CMP dword ptr [0x00410e1c],0x1
0040215c  7413                 JZ 0x00402171
0040215e  39051c0e4100         CMP dword ptr [0x00410e1c],EAX
00402164  740b                 JZ 0x00402171
00402166  6aff                 PUSH -0x1
00402168  50                   PUSH EAX
00402169  ff15b4254100         CALL dword ptr [0x004125b4]
0040216f  eb0f                 JMP 0x00402180
00402171  6a05                 PUSH 0x5
00402173  8d8588fcffff         LEA EAX,[EBP + 0xfffffc88]
00402179  50                   PUSH EAX
0040217a  ff15e8244100         CALL dword ptr [0x004124e8]
00402180  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
00402183  5f                   POP EDI
00402184  5e                   POP ESI
00402185  5b                   POP EBX
00402186  8be5                 MOV ESP,EBP
00402188  5d                   POP EBP
00402189  c21000               RET 0x10

; ==== FUNCTION FUN_0040218c entry=0040218c sig=ATOM __cdecl FUN_0040218c(HINSTANCE param_1)
0040218c  55                   PUSH EBP
0040218d  8bec                 MOV EBP,ESP
0040218f  83ec28               SUB ESP,0x28
00402192  56                   PUSH ESI
00402193  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402196  33f6                 XOR ESI,ESI
00402198  6a65                 PUSH 0x65
0040219a  8975d8               MOV dword ptr [EBP + -0x28],ESI
0040219d  8975e0               MOV dword ptr [EBP + -0x20],ESI
004021a0  50                   PUSH EAX
004021a1  8975e4               MOV dword ptr [EBP + -0x1c],ESI
004021a4  c745dc83224000       MOV dword ptr [EBP + -0x24],0x402283
004021ab  8945e8               MOV dword ptr [EBP + -0x18],EAX
004021ae  ff15bc254100         CALL dword ptr [0x004125bc]
004021b4  68007f0000           PUSH 0x7f00
004021b9  8945ec               MOV dword ptr [EBP + -0x14],EAX
004021bc  56                   PUSH ESI
004021bd  ff1580254100         CALL dword ptr [0x00412580]
004021c3  56                   PUSH ESI
004021c4  8945f0               MOV dword ptr [EBP + -0x10],EAX
004021c7  ff15f8234100         CALL dword ptr [0x004123f8]
004021cd  8b0d98f04000         MOV ECX,dword ptr [0x0040f098]
004021d3  8d55d8               LEA EDX,[EBP + -0x28]
004021d6  52                   PUSH EDX
004021d7  8945f4               MOV dword ptr [EBP + -0xc],EAX
004021da  8975f8               MOV dword ptr [EBP + -0x8],ESI
004021dd  894dfc               MOV dword ptr [EBP + -0x4],ECX
004021e0  ff15b8254100         CALL dword ptr [0x004125b8]
004021e6  5e                   POP ESI
004021e7  8be5                 MOV ESP,EBP
004021e9  0fb7c0               MOVZX EAX,AX
004021ec  5d                   POP EBP
004021ed  c3                   RET

; ==== FUNCTION FUN_004021ee entry=004021ee sig=undefined4 __cdecl FUN_004021ee(HINSTANCE param_1)
004021ee  55                   PUSH EBP
004021ef  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004021f3  8bec                 MOV EBP,ESP
004021f5  a374114100           MOV [0x00411174],EAX
004021fa  56                   PUSH ESI
004021fb  33f6                 XOR ESI,ESI
004021fd  56                   PUSH ESI
004021fe  50                   PUSH EAX
004021ff  56                   PUSH ESI
00402200  56                   PUSH ESI
00402201  68e0010000           PUSH 0x1e0
00402206  6880020000           PUSH 0x280
0040220b  56                   PUSH ESI
0040220c  56                   PUSH ESI
0040220d  680000cd00           PUSH 0xcd0000
00402212  68a8f14000           PUSH 0x40f1a8
00402217  ff3598f04000         PUSH dword ptr [0x0040f098]
0040221d  56                   PUSH ESI
0040221e  ff15cc254100         CALL dword ptr [0x004125cc]
00402224  a30c0e4100           MOV [0x00410e0c],EAX
00402229  3bc6                 CMP EAX,ESI
0040222b  7504                 JNZ 0x00402231
0040222d  33c0                 XOR EAX,EAX
0040222f  eb4f                 JMP 0x00402280
00402231  a1a0114100           MOV EAX,[0x004111a0]
00402236  85c0                 TEST EAX,EAX
00402238  740d                 JZ 0x00402247
0040223a  50                   PUSH EAX
0040223b  ff350c0e4100         PUSH dword ptr [0x00410e0c]
00402241  ff15c8254100         CALL dword ptr [0x004125c8]
00402247  33c0                 XOR EAX,EAX
00402249  39055c0e4100         CMP dword ptr [0x00410e5c],EAX
0040224f  751e                 JNZ 0x0040226f
00402251  3905800e4100         CMP dword ptr [0x00410e80],EAX
00402257  7516                 JNZ 0x0040226f
00402259  3905200e4100         CMP dword ptr [0x00410e20],EAX
0040225f  750e                 JNZ 0x0040226f
00402261  6a03                 PUSH 0x3
00402263  a10c0e4100           MOV EAX,[0x00410e0c]
00402268  50                   PUSH EAX
00402269  ff15c4254100         CALL dword ptr [0x004125c4]
0040226f  a10c0e4100           MOV EAX,[0x00410e0c]
00402274  50                   PUSH EAX
00402275  ff15c0254100         CALL dword ptr [0x004125c0]
0040227b  b801000000           MOV EAX,0x1
00402280  5e                   POP ESI
00402281  5d                   POP EBP
00402282  c3                   RET

; ==== FUNCTION _MainWndProc@16 entry=00402283 sig=UINT __stdcall _MainWndProc@16(HWND param_1, UINT param_2, HWND param_3, LPARAM param_4)
00402283  55                   PUSH EBP
00402284  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00402288  8bec                 MOV EBP,ESP
0040228a  83ec78               SUB ESP,0x78
0040228d  83f902               CMP ECX,0x2
00402290  53                   PUSH EBX
00402291  56                   PUSH ESI
00402292  57                   PUSH EDI
00402293  7453                 JZ 0x004022e8
00402295  83f90f               CMP ECX,0xf
00402298  745b                 JZ 0x004022f5
0040229a  83f914               CMP ECX,0x14
0040229d  0f8488010000         JZ 0x0040242b
004022a3  81f912010000         CMP ECX,0x112
004022a9  0f8486010000         JZ 0x00402435
004022af  81f913010000         CMP ECX,0x113
004022b5  0f848c010000         JZ 0x00402447
004022bb  81f90f030000         CMP ECX,0x30f
004022c1  0f8498010000         JZ 0x0040245f
004022c7  81f911030000         CMP ECX,0x311
004022cd  0f8480010000         JZ 0x00402453
004022d3  ff7514               PUSH dword ptr [EBP + 0x14]
004022d6  ff7510               PUSH dword ptr [EBP + 0x10]
004022d9  51                   PUSH ECX
004022da  ff7508               PUSH dword ptr [EBP + 0x8]
004022dd  ff15dc254100         CALL dword ptr [0x004125dc]
004022e3  e9d7010000           JMP 0x004024bf
004022e8  6a00                 PUSH 0x0
004022ea  ff15ec254100         CALL dword ptr [0x004125ec]
004022f0  e966010000           JMP 0x0040245b
004022f5  8d4588               LEA EAX,[EBP + -0x78]
004022f8  50                   PUSH EAX
004022f9  ff7508               PUSH dword ptr [EBP + 0x8]
004022fc  ff15e8254100         CALL dword ptr [0x004125e8]
00402302  8bf0                 MOV ESI,EAX
00402304  8d4dc8               LEA ECX,[EBP + -0x38]
00402307  51                   PUSH ECX
00402308  ff7508               PUSH dword ptr [EBP + 0x8]
0040230b  ff15e4254100         CALL dword ptr [0x004125e4]
00402311  833d900e410000       CMP dword ptr [0x00410e90],0x0
00402318  7416                 JZ 0x00402330
0040231a  6a00                 PUSH 0x0
0040231c  a1900e4100           MOV EAX,[0x00410e90]
00402321  50                   PUSH EAX
00402322  56                   PUSH ESI
00402323  ff15bc234100         CALL dword ptr [0x004123bc]
00402329  56                   PUSH ESI
0040232a  ff15b8234100         CALL dword ptr [0x004123b8]
00402330  c745f0ffffffff       MOV dword ptr [EBP + -0x10],0xffffffff
00402337  33c9                 XOR ECX,ECX
00402339  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040233c  8d5101               LEA EDX,[ECX + 0x1]
0040233f  bf60000000           MOV EDI,0x60
00402344  8945e8               MOV dword ptr [EBP + -0x18],EAX
00402347  8bc2                 MOV EAX,EDX
00402349  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040234c  0faf45d4             IMUL EAX,dword ptr [EBP + -0x2c]
00402350  66c745fe0000         MOV word ptr [EBP + -0x2],0x0
00402356  99                   CDQ
00402357  f7ff                 IDIV EDI
00402359  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040235c  0fb745fe             MOVZX EAX,word ptr [EBP + -0x2]
00402360  c745f45f000000       MOV dword ptr [EBP + -0xc],0x5f
00402367  8d7c85d8             LEA EDI,[EBP + EAX*0x4 + -0x28]
0040236b  8d1c8500000000       LEA EBX,[EAX*0x4 + 0x0]
00402372  8b0485bc114100       MOV EAX,dword ptr [EAX*0x4 + 0x4111bc]
00402379  0fafc1               IMUL EAX,ECX
0040237c  99                   CDQ
0040237d  f77df4               IDIV dword ptr [EBP + -0xc]
00402380  0383b0114100         ADD EAX,dword ptr [EBX + 0x4111b0]
00402386  8907                 MOV dword ptr [EDI],EAX
00402388  7906                 JNS 0x00402390
0040238a  c70700000000         MOV dword ptr [EDI],0x0
00402390  813fff000000         CMP dword ptr [EDI],0xff
00402396  7e06                 JLE 0x0040239e
00402398  c707ff000000         MOV dword ptr [EDI],0xff
0040239e  66ff45fe             INC word ptr [EBP + -0x2]
004023a2  66837dfe03           CMP word ptr [EBP + -0x2],0x3
004023a7  72b3                 JC 0x0040235c
004023a9  833d900e410000       CMP dword ptr [0x00410e90],0x0
004023b0  740b                 JZ 0x004023bd
004023b2  0fb7c9               MOVZX ECX,CX
004023b5  81c900000001         OR ECX,0x1000000
004023bb  eb16                 JMP 0x004023d3
004023bd  0fb64ddc             MOVZX ECX,byte ptr [EBP + -0x24]
004023c1  0fb645e0             MOVZX EAX,byte ptr [EBP + -0x20]
004023c5  0fb655d8             MOVZX EDX,byte ptr [EBP + -0x28]
004023c9  c1e108               SHL ECX,0x8
004023cc  c1e010               SHL EAX,0x10
004023cf  0bc8                 OR ECX,EAX
004023d1  0bca                 OR ECX,EDX
004023d3  51                   PUSH ECX
004023d4  ff15c8234100         CALL dword ptr [0x004123c8]
004023da  50                   PUSH EAX
004023db  8bf8                 MOV EDI,EAX
004023dd  56                   PUSH ESI
004023de  ff15c0234100         CALL dword ptr [0x004123c0]
004023e4  8bd8                 MOV EBX,EAX
004023e6  682100f000           PUSH 0xf00021
004023eb  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004023ee  2b45e8               SUB EAX,dword ptr [EBP + -0x18]
004023f1  50                   PUSH EAX
004023f2  ff75d0               PUSH dword ptr [EBP + -0x30]
004023f5  ff75e8               PUSH dword ptr [EBP + -0x18]
004023f8  6a00                 PUSH 0x0
004023fa  56                   PUSH ESI
004023fb  ff15c4234100         CALL dword ptr [0x004123c4]
00402401  53                   PUSH EBX
00402402  56                   PUSH ESI
00402403  ff15c0234100         CALL dword ptr [0x004123c0]
00402409  57                   PUSH EDI
0040240a  ff15b4234100         CALL dword ptr [0x004123b4]
00402410  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00402413  83f960               CMP ECX,0x60
00402416  0f8c1dffffff         JL 0x00402339
0040241c  8d4588               LEA EAX,[EBP + -0x78]
0040241f  50                   PUSH EAX
00402420  ff7508               PUSH dword ptr [EBP + 0x8]
00402423  ff15e0254100         CALL dword ptr [0x004125e0]
00402429  eb30                 JMP 0x0040245b
0040242b  b801000000           MOV EAX,0x1
00402430  e98a000000           JMP 0x004024bf
00402435  ff7514               PUSH dword ptr [EBP + 0x14]
00402438  ff7510               PUSH dword ptr [EBP + 0x10]
0040243b  51                   PUSH ECX
0040243c  ff7508               PUSH dword ptr [EBP + 0x8]
0040243f  ff15dc254100         CALL dword ptr [0x004125dc]
00402445  eb78                 JMP 0x004024bf
00402447  c7058811410000000000 MOV dword ptr [0x00411188],0x0
00402451  eb08                 JMP 0x0040245b
00402453  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402456  394510               CMP dword ptr [EBP + 0x10],EAX
00402459  7504                 JNZ 0x0040245f
0040245b  33c0                 XOR EAX,EAX
0040245d  eb60                 JMP 0x004024bf
0040245f  833d900e410000       CMP dword ptr [0x00410e90],0x0
00402466  7504                 JNZ 0x0040246c
00402468  33c0                 XOR EAX,EAX
0040246a  eb53                 JMP 0x004024bf
0040246c  ff7508               PUSH dword ptr [EBP + 0x8]
0040246f  ff15d8254100         CALL dword ptr [0x004125d8]
00402475  8bf0                 MOV ESI,EAX
00402477  6a00                 PUSH 0x0
00402479  a1900e4100           MOV EAX,[0x00410e90]
0040247e  50                   PUSH EAX
0040247f  56                   PUSH ESI
00402480  ff15bc234100         CALL dword ptr [0x004123bc]
00402486  8bd8                 MOV EBX,EAX
00402488  56                   PUSH ESI
00402489  ff15b8234100         CALL dword ptr [0x004123b8]
0040248f  8bf8                 MOV EDI,EAX
00402491  85ff                 TEST EDI,EDI
00402493  740d                 JZ 0x004024a2
00402495  6a01                 PUSH 0x1
00402497  6a00                 PUSH 0x0
00402499  ff7508               PUSH dword ptr [EBP + 0x8]
0040249c  ff15d4254100         CALL dword ptr [0x004125d4]
004024a2  6a01                 PUSH 0x1
004024a4  53                   PUSH EBX
004024a5  56                   PUSH ESI
004024a6  ff15bc234100         CALL dword ptr [0x004123bc]
004024ac  56                   PUSH ESI
004024ad  ff15b8234100         CALL dword ptr [0x004123b8]
004024b3  56                   PUSH ESI
004024b4  ff7508               PUSH dword ptr [EBP + 0x8]
004024b7  ff15d0254100         CALL dword ptr [0x004125d0]
004024bd  8bc7                 MOV EAX,EDI
004024bf  5f                   POP EDI
004024c0  5e                   POP ESI
004024c1  5b                   POP EBX
004024c2  8be5                 MOV ESP,EBP
004024c4  5d                   POP EBP
004024c5  c21000               RET 0x10

; ==== FUNCTION _SharedDlg@16 entry=004024c8 sig=undefined4 __stdcall _SharedDlg@16(HWND param_1, int param_2, INT_PTR param_3)
004024c8  55                   PUSH EBP
004024c9  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004024cd  8bec                 MOV EBP,ESP
004024cf  81ec10010000         SUB ESP,0x110
004024d5  3d10010000           CMP EAX,0x110
004024da  53                   PUSH EBX
004024db  56                   PUSH ESI
004024dc  57                   PUSH EDI
004024dd  7412                 JZ 0x004024f1
004024df  3d11010000           CMP EAX,0x111
004024e4  0f8402010000         JZ 0x004025ec
004024ea  33c0                 XOR EAX,EAX
004024ec  e90c010000           JMP 0x004025fd
004024f1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
004024f4  56                   PUSH ESI
004024f5  e8e9670000           CALL 0x00408ce3
004024fa  83c404               ADD ESP,0x4
004024fd  a1840e4100           MOV EAX,[0x00410e84]
00402502  8b3dfc254100         MOV EDI,dword ptr [0x004125fc]
00402508  bb00010000           MOV EBX,0x100
0040250d  50                   PUSH EAX
0040250e  68ea030000           PUSH 0x3ea
00402513  56                   PUSH ESI
00402514  ffd7                 CALL EDI
00402516  53                   PUSH EBX
00402517  8d85f0feffff         LEA EAX,[EBP + 0xfffffef0]
0040251d  50                   PUSH EAX
0040251e  6a3e                 PUSH 0x3e
00402520  ff3574114100         PUSH dword ptr [0x00411174]
00402526  e827690000           CALL 0x00408e52
0040252b  83c410               ADD ESP,0x10
0040252e  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00402534  51                   PUSH ECX
00402535  56                   PUSH ESI
00402536  ff15c8254100         CALL dword ptr [0x004125c8]
0040253c  53                   PUSH EBX
0040253d  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00402543  51                   PUSH ECX
00402544  a174114100           MOV EAX,[0x00411174]
00402549  6a33                 PUSH 0x33
0040254b  50                   PUSH EAX
0040254c  e801690000           CALL 0x00408e52
00402551  83c410               ADD ESP,0x10
00402554  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
0040255a  51                   PUSH ECX
0040255b  68ed030000           PUSH 0x3ed
00402560  56                   PUSH ESI
00402561  ffd7                 CALL EDI
00402563  53                   PUSH EBX
00402564  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
0040256a  51                   PUSH ECX
0040256b  a174114100           MOV EAX,[0x00411174]
00402570  6a34                 PUSH 0x34
00402572  50                   PUSH EAX
00402573  e8da680000           CALL 0x00408e52
00402578  83c410               ADD ESP,0x10
0040257b  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00402581  51                   PUSH ECX
00402582  68ee030000           PUSH 0x3ee
00402587  56                   PUSH ESI
00402588  ffd7                 CALL EDI
0040258a  53                   PUSH EBX
0040258b  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00402591  51                   PUSH ECX
00402592  a174114100           MOV EAX,[0x00411174]
00402597  6a35                 PUSH 0x35
00402599  50                   PUSH EAX
0040259a  e8b3680000           CALL 0x00408e52
0040259f  83c410               ADD ESP,0x10
004025a2  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
004025a8  51                   PUSH ECX
004025a9  6a01                 PUSH 0x1
004025ab  56                   PUSH ESI
004025ac  ffd7                 CALL EDI
004025ae  8d4df0               LEA ECX,[EBP + -0x10]
004025b1  51                   PUSH ECX
004025b2  56                   PUSH ESI
004025b3  ff15f8254100         CALL dword ptr [0x004125f8]
004025b9  8b7df8               MOV EDI,dword ptr [EBP + -0x8]
004025bc  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004025bf  2b7df0               SUB EDI,dword ptr [EBP + -0x10]
004025c2  2b4df4               SUB ECX,dword ptr [EBP + -0xc]
004025c5  6a00                 PUSH 0x0
004025c7  a1c00e4100           MOV EAX,[0x00410ec0]
004025cc  51                   PUSH ECX
004025cd  2bc1                 SUB EAX,ECX
004025cf  99                   CDQ
004025d0  57                   PUSH EDI
004025d1  2bc2                 SUB EAX,EDX
004025d3  d1f8                 SAR EAX,0x1
004025d5  50                   PUSH EAX
004025d6  a1bc0e4100           MOV EAX,[0x00410ebc]
004025db  2bc7                 SUB EAX,EDI
004025dd  99                   CDQ
004025de  2bc2                 SUB EAX,EDX
004025e0  d1f8                 SAR EAX,0x1
004025e2  50                   PUSH EAX
004025e3  56                   PUSH ESI
004025e4  ff15f4254100         CALL dword ptr [0x004125f4]
004025ea  eb0c                 JMP 0x004025f8
004025ec  ff7510               PUSH dword ptr [EBP + 0x10]
004025ef  ff7508               PUSH dword ptr [EBP + 0x8]
004025f2  ff15f0254100         CALL dword ptr [0x004125f0]
004025f8  b801000000           MOV EAX,0x1
004025fd  5f                   POP EDI
004025fe  5e                   POP ESI
004025ff  5b                   POP EBX
00402600  8be5                 MOV ESP,EBP
00402602  5d                   POP EBP
00402603  c21000               RET 0x10

; ==== FUNCTION _ItemDlg@16 entry=00402606 sig=undefined4 __stdcall _ItemDlg@16(HWND param_1, int param_2, int param_3)
00402606  55                   PUSH EBP
00402607  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040260b  8bec                 MOV EBP,ESP
0040260d  81ec50020000         SUB ESP,0x250
00402613  83f80f               CMP EAX,0xf
00402616  53                   PUSH EBX
00402617  56                   PUSH ESI
00402618  57                   PUSH EDI
00402619  741b                 JZ 0x00402636
0040261b  3d10010000           CMP EAX,0x110
00402620  0f8481010000         JZ 0x004027a7
00402626  3d11010000           CMP EAX,0x111
0040262b  0f8474030000         JZ 0x004029a5
00402631  e966040000           JMP 0x00402a9c
00402636  8d85b0fdffff         LEA EAX,[EBP + 0xfffffdb0]
0040263c  50                   PUSH EAX
0040263d  ff7508               PUSH dword ptr [EBP + 0x8]
00402640  ff15e8254100         CALL dword ptr [0x004125e8]
00402646  50                   PUSH EAX
00402647  8985ecfeffff         MOV dword ptr [EBP + 0xfffffeec],EAX
0040264d  ff15dc234100         CALL dword ptr [0x004123dc]
00402653  ff359c114100         PUSH dword ptr [0x0041119c]
00402659  50                   PUSH EAX
0040265a  8bf0                 MOV ESI,EAX
0040265c  ff15c0234100         CALL dword ptr [0x004123c0]
00402662  8bf8                 MOV EDI,EAX
00402664  682000cc00           PUSH 0xcc0020
00402669  6a00                 PUSH 0x0
0040266b  6a00                 PUSH 0x0
0040266d  56                   PUSH ESI
0040266e  6806010000           PUSH 0x106
00402673  6a7a                 PUSH 0x7a
00402675  6a0c                 PUSH 0xc
00402677  6a0c                 PUSH 0xc
00402679  ffb5ecfeffff         PUSH dword ptr [EBP + 0xfffffeec]
0040267f  ff15d8234100         CALL dword ptr [0x004123d8]
00402685  57                   PUSH EDI
00402686  56                   PUSH ESI
00402687  ff15c0234100         CALL dword ptr [0x004123c0]
0040268d  56                   PUSH ESI
0040268e  ff15d4234100         CALL dword ptr [0x004123d4]
00402694  833d7011410000       CMP dword ptr [0x00411170],0x0
0040269b  0f84f1000000         JZ 0x00402792
004026a1  a1040e4100           MOV EAX,[0x00410e04]
004026a6  b903000000           MOV ECX,0x3
004026ab  662b05d40e4100       SUB AX,word ptr [0x00410ed4]
004026b2  0fb7c0               MOVZX EAX,AX
004026b5  03c0                 ADD EAX,EAX
004026b7  99                   CDQ
004026b8  f7f9                 IDIV ECX
004026ba  8bf0                 MOV ESI,EAX
004026bc  a1000e4100           MOV EAX,[0x00410e00]
004026c1  662b05d00e4100       SUB AX,word ptr [0x00410ed0]
004026c8  6800007f00           PUSH 0x7f0000
004026cd  0fb7c0               MOVZX EAX,AX
004026d0  0faf05500e4100       IMUL EAX,dword ptr [0x00410e50]
004026d7  99                   CDQ
004026d8  f73dc8114100         IDIV dword ptr [0x004111c8]
004026de  0fb7f8               MOVZX EDI,AX
004026e1  ffb5ecfeffff         PUSH dword ptr [EBP + 0xfffffeec]
004026e7  ff15d0234100         CALL dword ptr [0x004123d0]
004026ed  a1d40e4100           MOV EAX,[0x00410ed4]
004026f2  8b0dd00e4100         MOV ECX,dword ptr [0x00410ed0]
004026f8  40                   INC EAX
004026f9  33db                 XOR EBX,EBX
004026fb  8945f4               MOV dword ptr [EBP + -0xc],EAX
004026fe  894df0               MOV dword ptr [EBP + -0x10],ECX
00402701  a1040e4100           MOV EAX,[0x00410e04]
00402706  48                   DEC EAX
00402707  85ff                 TEST EDI,EDI
00402709  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040270c  7e35                 JLE 0x00402743
0040270e  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00402711  6a00                 PUSH 0x0
00402713  03c6                 ADD EAX,ESI
00402715  6a00                 PUSH 0x0
00402717  83e803               SUB EAX,0x3
0040271a  68acf14000           PUSH 0x40f1ac
0040271f  8d4df0               LEA ECX,[EBP + -0x10]
00402722  03de                 ADD EBX,ESI
00402724  51                   PUSH ECX
00402725  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402728  6a06                 PUSH 0x6
0040272a  ff75f4               PUSH dword ptr [EBP + -0xc]
0040272d  ff75f0               PUSH dword ptr [EBP + -0x10]
00402730  ffb5ecfeffff         PUSH dword ptr [EBP + 0xfffffeec]
00402736  ff15cc234100         CALL dword ptr [0x004123cc]
0040273c  0175f0               ADD dword ptr [EBP + -0x10],ESI
0040273f  3bdf                 CMP EBX,EDI
00402741  7ccb                 JL 0x0040270e
00402743  833da40e410000       CMP dword ptr [0x00410ea4],0x0
0040274a  7546                 JNZ 0x00402792
0040274c  a1d40e4100           MOV EAX,[0x00410ed4]
00402751  48                   DEC EAX
00402752  8945f4               MOV dword ptr [EBP + -0xc],EAX
00402755  a1d00e4100           MOV EAX,[0x00410ed0]
0040275a  48                   DEC EAX
0040275b  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040275e  a1040e4100           MOV EAX,[0x00410e04]
00402763  40                   INC EAX
00402764  6a00                 PUSH 0x0
00402766  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402769  a1000e4100           MOV EAX,[0x00410e00]
0040276e  40                   INC EAX
0040276f  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402772  ff15c8234100         CALL dword ptr [0x004123c8]
00402778  50                   PUSH EAX
00402779  8bf0                 MOV ESI,EAX
0040277b  8d45f0               LEA EAX,[EBP + -0x10]
0040277e  50                   PUSH EAX
0040277f  ffb5ecfeffff         PUSH dword ptr [EBP + 0xfffffeec]
00402785  ff1538264100         CALL dword ptr [0x00412638]
0040278b  56                   PUSH ESI
0040278c  ff15b4234100         CALL dword ptr [0x004123b4]
00402792  8d85b0fdffff         LEA EAX,[EBP + 0xfffffdb0]
00402798  50                   PUSH EAX
00402799  ff7508               PUSH dword ptr [EBP + 0x8]
0040279c  ff15e0254100         CALL dword ptr [0x004125e0]
004027a2  e9f5020000           JMP 0x00402a9c
004027a7  ff7508               PUSH dword ptr [EBP + 0x8]
004027aa  e834650000           CALL 0x00408ce3
004027af  83c404               ADD ESP,0x4
004027b2  33f6                 XOR ESI,ESI
004027b4  a1680e4100           MOV EAX,[0x00410e68]
004027b9  56                   PUSH ESI
004027ba  50                   PUSH EAX
004027bb  bf00010000           MOV EDI,0x100
004027c0  6a30                 PUSH 0x30
004027c2  68ed030000           PUSH 0x3ed
004027c7  ff7508               PUSH dword ptr [EBP + 0x8]
004027ca  ff1548264100         CALL dword ptr [0x00412648]
004027d0  57                   PUSH EDI
004027d1  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
004027d7  51                   PUSH ECX
004027d8  a174114100           MOV EAX,[0x00411174]
004027dd  6a2f                 PUSH 0x2f
004027df  50                   PUSH EAX
004027e0  e86d660000           CALL 0x00408e52
004027e5  83c410               ADD ESP,0x10
004027e8  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
004027ee  8b1dfc254100         MOV EBX,dword ptr [0x004125fc]
004027f4  51                   PUSH ECX
004027f5  6a05                 PUSH 0x5
004027f7  ff7508               PUSH dword ptr [EBP + 0x8]
004027fa  ffd3                 CALL EBX
004027fc  57                   PUSH EDI
004027fd  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00402803  51                   PUSH ECX
00402804  a174114100           MOV EAX,[0x00411174]
00402809  6a30                 PUSH 0x30
0040280b  50                   PUSH EAX
0040280c  e841660000           CALL 0x00408e52
00402811  83c410               ADD ESP,0x10
00402814  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
0040281a  51                   PUSH ECX
0040281b  6a02                 PUSH 0x2
0040281d  ff7508               PUSH dword ptr [EBP + 0x8]
00402820  ffd3                 CALL EBX
00402822  57                   PUSH EDI
00402823  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00402829  51                   PUSH ECX
0040282a  6a31                 PUSH 0x31
0040282c  ff3574114100         PUSH dword ptr [0x00411174]
00402832  e81b660000           CALL 0x00408e52
00402837  83c410               ADD ESP,0x10
0040283a  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00402840  51                   PUSH ECX
00402841  6a03                 PUSH 0x3
00402843  ff7508               PUSH dword ptr [EBP + 0x8]
00402846  ffd3                 CALL EBX
00402848  57                   PUSH EDI
00402849  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
0040284f  51                   PUSH ECX
00402850  6a32                 PUSH 0x32
00402852  ff3574114100         PUSH dword ptr [0x00411174]
00402858  e8f5650000           CALL 0x00408e52
0040285d  83c410               ADD ESP,0x10
00402860  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00402866  51                   PUSH ECX
00402867  6a04                 PUSH 0x4
00402869  ff7508               PUSH dword ptr [EBP + 0x8]
0040286c  ffd3                 CALL EBX
0040286e  57                   PUSH EDI
0040286f  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00402875  51                   PUSH ECX
00402876  ff350c0e4100         PUSH dword ptr [0x00410e0c]
0040287c  ff153c264100         CALL dword ptr [0x0041263c]
00402882  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
00402888  51                   PUSH ECX
00402889  ff7508               PUSH dword ptr [EBP + 0x8]
0040288c  ff15c8254100         CALL dword ptr [0x004125c8]
00402892  8d4df0               LEA ECX,[EBP + -0x10]
00402895  51                   PUSH ECX
00402896  ff7508               PUSH dword ptr [EBP + 0x8]
00402899  ff15f8254100         CALL dword ptr [0x004125f8]
0040289f  8b7df8               MOV EDI,dword ptr [EBP + -0x8]
004028a2  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004028a5  2b7df0               SUB EDI,dword ptr [EBP + -0x10]
004028a8  2b4df4               SUB ECX,dword ptr [EBP + -0xc]
004028ab  56                   PUSH ESI
004028ac  a1c00e4100           MOV EAX,[0x00410ec0]
004028b1  51                   PUSH ECX
004028b2  2bc1                 SUB EAX,ECX
004028b4  99                   CDQ
004028b5  57                   PUSH EDI
004028b6  2bc2                 SUB EAX,EDX
004028b8  d1f8                 SAR EAX,0x1
004028ba  50                   PUSH EAX
004028bb  a1bc0e4100           MOV EAX,[0x00410ebc]
004028c0  2bc7                 SUB EAX,EDI
004028c2  99                   CDQ
004028c3  2bc2                 SUB EAX,EDX
004028c5  d1f8                 SAR EAX,0x1
004028c7  50                   PUSH EAX
004028c8  ff7508               PUSH dword ptr [EBP + 0x8]
004028cb  ff15f4254100         CALL dword ptr [0x004125f4]
004028d1  803d601141000b       CMP byte ptr [0x00411160],0xb
004028d8  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004028db  890d080e4100         MOV dword ptr [0x00410e08],ECX
004028e1  7527                 JNZ 0x0040290a
004028e3  56                   PUSH ESI
004028e4  6a01                 PUSH 0x1
004028e6  51                   PUSH ECX
004028e7  ff1540264100         CALL dword ptr [0x00412640]
004028ed  50                   PUSH EAX
004028ee  ff15c4254100         CALL dword ptr [0x004125c4]
004028f4  56                   PUSH ESI
004028f5  a1080e4100           MOV EAX,[0x00410e08]
004028fa  6a05                 PUSH 0x5
004028fc  50                   PUSH EAX
004028fd  ff1540264100         CALL dword ptr [0x00412640]
00402903  50                   PUSH EAX
00402904  ff15c4254100         CALL dword ptr [0x004125c4]
0040290a  bef60e0000           MOV ESI,0xef6
0040290f  e81d050000           CALL 0x00402e31
00402914  6a00                 PUSH 0x0
00402916  a1080e4100           MOV EAX,[0x00410e08]
0040291b  56                   PUSH ESI
0040291c  50                   PUSH EAX
0040291d  ff1540264100         CALL dword ptr [0x00412640]
00402923  50                   PUSH EAX
00402924  ff15c4254100         CALL dword ptr [0x004125c4]
0040292a  56                   PUSH ESI
0040292b  ff7508               PUSH dword ptr [EBP + 0x8]
0040292e  ff1540264100         CALL dword ptr [0x00412640]
00402934  8bf0                 MOV ESI,EAX
00402936  85f6                 TEST ESI,ESI
00402938  744b                 JZ 0x00402985
0040293a  8d45f0               LEA EAX,[EBP + -0x10]
0040293d  50                   PUSH EAX
0040293e  56                   PUSH ESI
0040293f  ff15f8254100         CALL dword ptr [0x004125f8]
00402945  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00402948  68d00e4100           PUSH 0x410ed0
0040294d  ff7508               PUSH dword ptr [EBP + 0x8]
00402950  40                   INC EAX
00402951  a3d00e4100           MOV [0x00410ed0],EAX
00402956  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00402959  40                   INC EAX
0040295a  a3d40e4100           MOV [0x00410ed4],EAX
0040295f  ff1544264100         CALL dword ptr [0x00412644]
00402965  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00402968  68000e4100           PUSH 0x410e00
0040296d  ff7508               PUSH dword ptr [EBP + 0x8]
00402970  48                   DEC EAX
00402971  a3000e4100           MOV [0x00410e00],EAX
00402976  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00402979  48                   DEC EAX
0040297a  a3040e4100           MOV [0x00410e04],EAX
0040297f  ff1544264100         CALL dword ptr [0x00412644]
00402985  833da40e410000       CMP dword ptr [0x00410ea4],0x0
0040298c  750d                 JNZ 0x0040299b
0040298e  85f6                 TEST ESI,ESI
00402990  7409                 JZ 0x0040299b
00402992  6a00                 PUSH 0x0
00402994  56                   PUSH ESI
00402995  ff15c4254100         CALL dword ptr [0x004125c4]
0040299b  b801000000           MOV EAX,0x1
004029a0  e9f9000000           JMP 0x00402a9e
004029a5  8b7510               MOV ESI,dword ptr [EBP + 0x10]
004029a8  83fe02               CMP ESI,0x2
004029ab  7571                 JNZ 0x00402a1e
004029ad  bf00010000           MOV EDI,0x100
004029b2  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
004029b8  57                   PUSH EDI
004029b9  50                   PUSH EAX
004029ba  6a19                 PUSH 0x19
004029bc  ff3574114100         PUSH dword ptr [0x00411174]
004029c2  e88b640000           CALL 0x00408e52
004029c7  83c410               ADD ESP,0x10
004029ca  8d8df0feffff         LEA ECX,[EBP + 0xfffffef0]
004029d0  57                   PUSH EDI
004029d1  51                   PUSH ECX
004029d2  6a3b                 PUSH 0x3b
004029d4  ff3574114100         PUSH dword ptr [0x00411174]
004029da  e873640000           CALL 0x00408e52
004029df  83c410               ADD ESP,0x10
004029e2  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
004029e8  8d95f0feffff         LEA EDX,[EBP + 0xfffffef0]
004029ee  6a04                 PUSH 0x4
004029f0  51                   PUSH ECX
004029f1  52                   PUSH EDX
004029f2  ff7508               PUSH dword ptr [EBP + 0x8]
004029f5  ff159c254100         CALL dword ptr [0x0041259c]
004029fb  83f806               CMP EAX,0x6
004029fe  7514                 JNZ 0x00402a14
00402a00  c7056c0e410001000000 MOV dword ptr [0x00410e6c],0x1
00402a0a  56                   PUSH ESI
00402a0b  ff7508               PUSH dword ptr [EBP + 0x8]
00402a0e  ff15f0254100         CALL dword ptr [0x004125f0]
00402a14  b801000000           MOV EAX,0x1
00402a19  e980000000           JMP 0x00402a9e
00402a1e  83fe01               CMP ESI,0x1
00402a21  7531                 JNZ 0x00402a54
00402a23  803d601141000b       CMP byte ptr [0x00411160],0xb
00402a2a  750c                 JNZ 0x00402a38
00402a2c  c705180e410001000000 MOV dword ptr [0x00410e18],0x1
00402a36  eb64                 JMP 0x00402a9c
00402a38  ff7508               PUSH dword ptr [EBP + 0x8]
00402a3b  e8c5010000           CALL 0x00402c05
00402a40  83c404               ADD ESP,0x4
00402a43  6a01                 PUSH 0x1
00402a45  e85d000000           CALL 0x00402aa7
00402a4a  83c404               ADD ESP,0x4
00402a4d  e8df030000           CALL 0x00402e31
00402a52  eb48                 JMP 0x00402a9c
00402a54  83fe05               CMP ESI,0x5
00402a57  751c                 JNZ 0x00402a75
00402a59  ff7508               PUSH dword ptr [EBP + 0x8]
00402a5c  e8a4010000           CALL 0x00402c05
00402a61  83c404               ADD ESP,0x4
00402a64  6a00                 PUSH 0x0
00402a66  e83c000000           CALL 0x00402aa7
00402a6b  83c404               ADD ESP,0x4
00402a6e  e8be030000           CALL 0x00402e31
00402a73  eb27                 JMP 0x00402a9c
00402a75  83fe03               CMP ESI,0x3
00402a78  7506                 JNZ 0x00402a80
00402a7a  6aff                 PUSH -0x1
00402a7c  6a01                 PUSH 0x1
00402a7e  eb09                 JMP 0x00402a89
00402a80  83fe04               CMP ESI,0x4
00402a83  7517                 JNZ 0x00402a9c
00402a85  6aff                 PUSH -0x1
00402a87  6a00                 PUSH 0x0
00402a89  6885010000           PUSH 0x185
00402a8e  68eb030000           PUSH 0x3eb
00402a93  ff7508               PUSH dword ptr [EBP + 0x8]
00402a96  ff1548264100         CALL dword ptr [0x00412648]
00402a9c  33c0                 XOR EAX,EAX
00402a9e  5f                   POP EDI
00402a9f  5e                   POP ESI
00402aa0  5b                   POP EBX
00402aa1  8be5                 MOV ESP,EBP
00402aa3  5d                   POP EBP
00402aa4  c21000               RET 0x10

; ==== FUNCTION FUN_00402aa7 entry=00402aa7 sig=undefined __cdecl FUN_00402aa7(int param_1)
00402aa7  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
00402ab1  757d                 JNZ 0x00402b30
00402ab3  837c240400           CMP dword ptr [ESP + 0x4],0x0
00402ab8  7433                 JZ 0x00402aed
00402aba  803d601141000b       CMP byte ptr [0x00411160],0xb
00402ac1  0f8411010000         JZ 0x00402bd8
00402ac7  803d601141000c       CMP byte ptr [0x00411160],0xc
00402ace  0f84fd000000         JZ 0x00402bd1
00402ad4  833d7811410000       CMP dword ptr [0x00411178],0x0
00402adb  0f84f0000000         JZ 0x00402bd1
00402ae1  c605601141000c       MOV byte ptr [0x00411160],0xc
00402ae8  e9eb000000           JMP 0x00402bd8
00402aed  803d6011410000       CMP byte ptr [0x00411160],0x0
00402af4  0f84de000000         JZ 0x00402bd8
00402afa  803d601141000c       CMP byte ptr [0x00411160],0xc
00402b01  750c                 JNZ 0x00402b0f
00402b03  c6056011410000       MOV byte ptr [0x00411160],0x0
00402b0a  e9c9000000           JMP 0x00402bd8
00402b0f  833d7811410000       CMP dword ptr [0x00411178],0x0
00402b16  740c                 JZ 0x00402b24
00402b18  c605601141000c       MOV byte ptr [0x00411160],0xc
00402b1f  e9b4000000           JMP 0x00402bd8
00402b24  c6056011410000       MOV byte ptr [0x00411160],0x0
00402b2b  e9a8000000           JMP 0x00402bd8
00402b30  33c9                 XOR ECX,ECX
00402b32  394c2404             CMP dword ptr [ESP + 0x4],ECX
00402b36  7408                 JZ 0x00402b40
00402b38  fe0560114100         INC byte ptr [0x00411160]
00402b3e  eb06                 JMP 0x00402b46
00402b40  fe0d60114100         DEC byte ptr [0x00411160]
00402b46  0fb60560114100       MOVZX EAX,byte ptr [0x00411160]
00402b4d  83f80a               CMP EAX,0xa
00402b50  777f                 JA 0x00402bd1
switchD_00402b52::switchD:
00402b52  ff2485d92b4000       JMP dword ptr [EAX*0x4 + 0x402bd9]
switchD_00402b52::caseD_1:
00402b59  390d90114100         CMP dword ptr [0x00411190],ECX
00402b5f  7ed1                 JLE 0x00402b32
00402b61  eb75                 JMP 0x00402bd8
switchD_00402b52::caseD_2:
00402b63  390d940e4100         CMP dword ptr [0x00410e94],ECX
00402b69  7ec7                 JLE 0x00402b32
00402b6b  eb6b                 JMP 0x00402bd8
switchD_00402b52::caseD_3:
00402b6d  390de4114100         CMP dword ptr [0x004111e4],ECX
00402b73  7ebd                 JLE 0x00402b32
00402b75  eb61                 JMP 0x00402bd8
switchD_00402b52::caseD_4:
00402b77  390da00e4100         CMP dword ptr [0x00410ea0],ECX
00402b7d  7eb3                 JLE 0x00402b32
00402b7f  eb57                 JMP 0x00402bd8
switchD_00402b52::caseD_5:
00402b81  390d640e4100         CMP dword ptr [0x00410e64],ECX
00402b87  7ea9                 JLE 0x00402b32
00402b89  eb4d                 JMP 0x00402bd8
switchD_00402b52::caseD_6:
00402b8b  390df8114100         CMP dword ptr [0x004111f8],ECX
00402b91  7e9f                 JLE 0x00402b32
00402b93  eb43                 JMP 0x00402bd8
switchD_00402b52::caseD_7:
00402b95  390dd0114100         CMP dword ptr [0x004111d0],ECX
00402b9b  7e95                 JLE 0x00402b32
00402b9d  eb39                 JMP 0x00402bd8
switchD_00402b52::caseD_8:
00402b9f  390dcc114100         CMP dword ptr [0x004111cc],ECX
00402ba5  7e8b                 JLE 0x00402b32
00402ba7  eb2f                 JMP 0x00402bd8
switchD_00402b52::caseD_9:
00402ba9  390d2c0e4100         CMP dword ptr [0x00410e2c],ECX
00402baf  7e81                 JLE 0x00402b32
00402bb1  eb25                 JMP 0x00402bd8
switchD_00402b52::caseD_a:
00402bb3  390db80e4100         CMP dword ptr [0x00410eb8],ECX
00402bb9  751d                 JNZ 0x00402bd8
00402bbb  390d7c114100         CMP dword ptr [0x0041117c],ECX
00402bc1  7f15                 JG 0x00402bd8
00402bc3  390d64114100         CMP dword ptr [0x00411164],ECX
00402bc9  0f8e63ffffff         JLE 0x00402b32
00402bcf  eb07                 JMP 0x00402bd8
switchD_00402b52::default:
00402bd1  c605601141000b       MOV byte ptr [0x00411160],0xb
switchD_00402b52::caseD_0:
00402bd8  c3                   RET
switchD_00402b52::switchdataD_00402bd9:
00402bd9  addr 00402bd8
00402bdd  addr 00402b59
00402be1  addr 00402b63
00402be5  addr 00402b6d
00402be9  addr 00402b77
00402bed  addr 00402b81
00402bf1  addr 00402b8b
00402bf5  addr 00402b95
00402bf9  addr 00402b9f
00402bfd  addr 00402ba9
00402c01  addr 00402bb3

; ==== FUNCTION FUN_00402c05 entry=00402c05 sig=undefined __cdecl FUN_00402c05(HWND param_1)
00402c05  53                   PUSH EBX
00402c06  33c0                 XOR EAX,EAX
00402c08  56                   PUSH ESI
00402c09  380560114100         CMP byte ptr [0x00411160],AL
00402c0f  57                   PUSH EDI
00402c10  55                   PUSH EBP
00402c11  7531                 JNZ 0x00402c44
00402c13  50                   PUSH EAX
00402c14  bee8030000           MOV ESI,0x3e8
00402c19  50                   PUSH EAX
00402c1a  68f0000000           PUSH 0xf0
00402c1f  56                   PUSH ESI
00402c20  a1080e4100           MOV EAX,[0x00410e08]
00402c25  50                   PUSH EAX
00402c26  ff1548264100         CALL dword ptr [0x00412648]
00402c2c  85c0                 TEST EAX,EAX
00402c2e  7408                 JZ 0x00402c38
00402c30  8935280e4100         MOV dword ptr [0x00410e28],ESI
00402c36  eb58                 JMP 0x00402c90
00402c38  c705280e4100e9030000 MOV dword ptr [0x00410e28],0x3e9
00402c42  eb4c                 JMP 0x00402c90
00402c44  803d601141000c       CMP byte ptr [0x00411160],0xc
00402c4b  7536                 JNZ 0x00402c83
00402c4d  6a00                 PUSH 0x0
00402c4f  a1080e4100           MOV EAX,[0x00410e08]
00402c54  6a00                 PUSH 0x0
00402c56  68f0000000           PUSH 0xf0
00402c5b  68e8030000           PUSH 0x3e8
00402c60  50                   PUSH EAX
00402c61  ff1548264100         CALL dword ptr [0x00412648]
00402c67  85c0                 TEST EAX,EAX
00402c69  740c                 JZ 0x00402c77
00402c6b  c7059c0e410001000000 MOV dword ptr [0x00410e9c],0x1
00402c75  eb19                 JMP 0x00402c90
00402c77  c7059c0e410000000000 MOV dword ptr [0x00410e9c],0x0
00402c81  eb0d                 JMP 0x00402c90
00402c83  803d601141000b       CMP byte ptr [0x00411160],0xb
00402c8a  0f8444010000         JZ 0x00402dd4
00402c90  33f6                 XOR ESI,ESI
00402c92  3935c8114100         CMP dword ptr [0x004111c8],ESI
00402c98  0f8e36010000         JLE 0x00402dd4
00402c9e  33ff                 XOR EDI,EDI
00402ca0  bb01000000           MOV EBX,0x1
00402ca5  6a00                 PUSH 0x0
00402ca7  56                   PUSH ESI
00402ca8  6887010000           PUSH 0x187
00402cad  68eb030000           PUSH 0x3eb
00402cb2  ff742424             PUSH dword ptr [ESP + 0x24]
00402cb6  ff1548264100         CALL dword ptr [0x00412648]
00402cbc  0fb60d60114100       MOVZX ECX,byte ptr [0x00411160]
00402cc3  49                   DEC ECX
00402cc4  83f909               CMP ECX,0x9
00402cc7  0f87f7000000         JA 0x00402dc4
switchD_00402ccd::switchD:
00402ccd  ff248dd92d4000       JMP dword ptr [ECX*0x4 + 0x402dd9]
switchD_00402ccd::caseD_1:
00402cd4  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00402cda  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
00402cdd  898208020000         MOV dword ptr [EDX + 0x208],EAX
00402ce3  e9dc000000           JMP 0x00402dc4
switchD_00402ccd::caseD_2:
00402ce8  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
00402cee  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
00402cf1  898208020000         MOV dword ptr [EDX + 0x208],EAX
00402cf7  e9c8000000           JMP 0x00402dc4
switchD_00402ccd::caseD_3:
00402cfc  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00402d02  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
00402d05  e9b4000000           JMP 0x00402dbe
switchD_00402ccd::caseD_4:
00402d0a  8b0d140e4100         MOV ECX,dword ptr [0x00410e14]
00402d10  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
00402d13  e9a6000000           JMP 0x00402dbe
switchD_00402ccd::caseD_5:
00402d18  8b0dc40e4100         MOV ECX,dword ptr [0x00410ec4]
00402d1e  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
00402d21  898204070000         MOV dword ptr [EDX + 0x704],EAX
00402d27  e998000000           JMP 0x00402dc4
switchD_00402ccd::caseD_6:
00402d2c  8b0d300e4100         MOV ECX,dword ptr [0x00410e30]
00402d32  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
00402d35  898204020000         MOV dword ptr [EDX + 0x204],EAX
00402d3b  e984000000           JMP 0x00402dc4
switchD_00402ccd::caseD_7:
00402d40  8b0dd80e4100         MOV ECX,dword ptr [0x00410ed8]
00402d46  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
00402d49  eb73                 JMP 0x00402dbe
switchD_00402ccd::caseD_8:
00402d4b  8b0d68114100         MOV ECX,dword ptr [0x00411168]
00402d51  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
00402d54  898208120000         MOV dword ptr [EDX + 0x1208],EAX
00402d5a  eb68                 JMP 0x00402dc4
switchD_00402ccd::caseD_9:
00402d5c  8b0d740e4100         MOV ECX,dword ptr [0x00410e74]
00402d62  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
00402d65  898200030000         MOV dword ptr [EDX + 0x300],EAX
00402d6b  eb57                 JMP 0x00402dc4
switchD_00402ccd::caseD_a:
00402d6d  33d2                 XOR EDX,EDX
00402d6f  33c9                 XOR ECX,ECX
00402d71  390db80e4100         CMP dword ptr [0x00410eb8],ECX
00402d77  740d                 JZ 0x00402d86
00402d79  8bd3                 MOV EDX,EBX
00402d7b  85ff                 TEST EDI,EDI
00402d7d  7507                 JNZ 0x00402d86
00402d7f  8bcb                 MOV ECX,EBX
00402d81  a3340e4100           MOV [0x00410e34],EAX
00402d86  85c9                 TEST ECX,ECX
00402d88  753a                 JNZ 0x00402dc4
00402d8a  8bee                 MOV EBP,ESI
00402d8c  2bea                 SUB EBP,EDX
00402d8e  392d7c114100         CMP dword ptr [0x0041117c],EBP
00402d94  7e11                 JLE 0x00402da7
00402d96  8b0d7c0e4100         MOV ECX,dword ptr [0x00410e7c]
00402d9c  8b2ca9               MOV EBP,dword ptr [ECX + EBP*0x4]
00402d9f  8bcb                 MOV ECX,EBX
00402da1  898504020000         MOV dword ptr [EBP + 0x204],EAX
00402da7  03157c114100         ADD EDX,dword ptr [0x0041117c]
00402dad  85c9                 TEST ECX,ECX
00402daf  7513                 JNZ 0x00402dc4
00402db1  8bee                 MOV EBP,ESI
00402db3  8b0df4114100         MOV ECX,dword ptr [0x004111f4]
00402db9  2bea                 SUB EBP,EDX
00402dbb  8b14a9               MOV EDX,dword ptr [ECX + EBP*0x4]
00402dbe  898204010000         MOV dword ptr [EDX + 0x104],EAX
switchD_00402ccd::default:
00402dc4  83c704               ADD EDI,0x4
00402dc7  46                   INC ESI
00402dc8  3935c8114100         CMP dword ptr [0x004111c8],ESI
00402dce  0f8fd1feffff         JG 0x00402ca5
00402dd4  5d                   POP EBP
00402dd5  5f                   POP EDI
00402dd6  5e                   POP ESI
00402dd7  5b                   POP EBX
00402dd8  c3                   RET
switchD_00402ccd::switchdataD_00402dd9:
00402dd9  addr 00402cd4
00402ddd  addr 00402ce8
00402de1  addr 00402cfc
00402de5  addr 00402d0a
00402de9  addr 00402d18
00402ded  addr 00402d2c
00402df1  addr 00402d40
00402df5  addr 00402d4b
00402df9  addr 00402d5c
00402dfd  addr 00402d6d

; ==== FUNCTION FUN_00402e01 entry=00402e01 sig=undefined __cdecl FUN_00402e01(int param_1, int param_2)
00402e01  56                   PUSH ESI
00402e02  ff742408             PUSH dword ptr [ESP + 0x8]
00402e06  ff35080e4100         PUSH dword ptr [0x00410e08]
00402e0c  ff1540264100         CALL dword ptr [0x00412640]
00402e12  ff74240c             PUSH dword ptr [ESP + 0xc]
00402e16  50                   PUSH EAX
00402e17  8bf0                 MOV ESI,EAX
00402e19  ff1588254100         CALL dword ptr [0x00412588]
00402e1f  837c240c01           CMP dword ptr [ESP + 0xc],0x1
00402e24  1bc0                 SBB EAX,EAX
00402e26  40                   INC EAX
00402e27  50                   PUSH EAX
00402e28  56                   PUSH ESI
00402e29  ff15c4254100         CALL dword ptr [0x004125c4]
00402e2f  5e                   POP ESI
00402e30  c3                   RET

; ==== FUNCTION FUN_00402e31 entry=00402e31 sig=undefined __stdcall FUN_00402e31(void)
00402e31  55                   PUSH EBP
00402e32  8bec                 MOV EBP,ESP
00402e34  81ec50090000         SUB ESP,0x950
00402e3a  803d601141000b       CMP byte ptr [0x00411160],0xb
00402e41  53                   PUSH EBX
00402e42  8d85f0fbffff         LEA EAX,[EBP + 0xfffffbf0]
00402e48  56                   PUSH ESI
00402e49  57                   PUSH EDI
00402e4a  6800040000           PUSH 0x400
00402e4f  50                   PUSH EAX
00402e50  7504                 JNZ 0x00402e56
00402e52  6a3f                 PUSH 0x3f
00402e54  eb02                 JMP 0x00402e58
00402e56  6a2e                 PUSH 0x2e
00402e58  ff3574114100         PUSH dword ptr [0x00411174]
00402e5e  e8ef5f0000           CALL 0x00408e52
00402e63  83c410               ADD ESP,0x10
00402e66  8d85f0fbffff         LEA EAX,[EBP + 0xfffffbf0]
00402e6c  8b35fc254100         MOV ESI,dword ptr [0x004125fc]
00402e72  33db                 XOR EBX,EBX
00402e74  50                   PUSH EAX
00402e75  6a01                 PUSH 0x1
00402e77  ff35080e4100         PUSH dword ptr [0x00410e08]
00402e7d  ffd6                 CALL ESI
00402e7f  381d60114100         CMP byte ptr [0x00411160],BL
00402e85  0f8451010000         JZ 0x00402fdc
00402e8b  803d601141000c       CMP byte ptr [0x00411160],0xc
00402e92  0f8444010000         JZ 0x00402fdc
00402e98  803d601141000b       CMP byte ptr [0x00411160],0xb
00402e9f  0f85d5000000         JNZ 0x00402f7a
00402ea5  53                   PUSH EBX
00402ea6  68eb030000           PUSH 0x3eb
00402eab  e851ffffff           CALL 0x00402e01
00402eb0  83c408               ADD ESP,0x8
00402eb3  53                   PUSH EBX
00402eb4  6a03                 PUSH 0x3
00402eb6  e846ffffff           CALL 0x00402e01
00402ebb  83c408               ADD ESP,0x8
00402ebe  53                   PUSH EBX
00402ebf  6a04                 PUSH 0x4
00402ec1  e83bffffff           CALL 0x00402e01
00402ec6  83c408               ADD ESP,0x8
00402ec9  53                   PUSH EBX
00402eca  68e8030000           PUSH 0x3e8
00402ecf  e82dffffff           CALL 0x00402e01
00402ed4  83c408               ADD ESP,0x8
00402ed7  53                   PUSH EBX
00402ed8  68e9030000           PUSH 0x3e9
00402edd  bbec030000           MOV EBX,0x3ec
00402ee2  e81affffff           CALL 0x00402e01
00402ee7  83c408               ADD ESP,0x8
00402eea  bf00040000           MOV EDI,0x400
00402eef  6a01                 PUSH 0x1
00402ef1  53                   PUSH EBX
00402ef2  e80affffff           CALL 0x00402e01
00402ef7  83c408               ADD ESP,0x8
00402efa  8d85f0fbffff         LEA EAX,[EBP + 0xfffffbf0]
00402f00  57                   PUSH EDI
00402f01  50                   PUSH EAX
00402f02  6a0d                 PUSH 0xd
00402f04  ff3574114100         PUSH dword ptr [0x00411174]
00402f0a  e8435f0000           CALL 0x00408e52
00402f0f  83c410               ADD ESP,0x10
00402f12  8d95f0fbffff         LEA EDX,[EBP + 0xfffffbf0]
00402f18  8d85b0f7ffff         LEA EAX,[EBP + 0xfffff7b0]
00402f1e  ff3584114100         PUSH dword ptr [0x00411184]
00402f24  52                   PUSH EDX
00402f25  50                   PUSH EAX
00402f26  ff15b0254100         CALL dword ptr [0x004125b0]
00402f2c  83c40c               ADD ESP,0xc
00402f2f  8d8db0f7ffff         LEA ECX,[EBP + 0xfffff7b0]
00402f35  51                   PUSH ECX
00402f36  68ea030000           PUSH 0x3ea
00402f3b  ff35080e4100         PUSH dword ptr [0x00410e08]
00402f41  ffd6                 CALL ESI
00402f43  57                   PUSH EDI
00402f44  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
00402f4a  51                   PUSH ECX
00402f4b  6a16                 PUSH 0x16
00402f4d  ff3574114100         PUSH dword ptr [0x00411174]
00402f53  e8fa5e0000           CALL 0x00408e52
00402f58  83c410               ADD ESP,0x10
00402f5b  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
00402f61  51                   PUSH ECX
00402f62  53                   PUSH EBX
00402f63  ff35080e4100         PUSH dword ptr [0x00410e08]
00402f69  ffd6                 CALL ESI
00402f6b  57                   PUSH EDI
00402f6c  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
00402f72  51                   PUSH ECX
00402f73  6a13                 PUSH 0x13
00402f75  e91a030000           JMP 0x00403294
00402f7a  6a01                 PUSH 0x1
00402f7c  68eb030000           PUSH 0x3eb
00402f81  e87bfeffff           CALL 0x00402e01
00402f86  83c408               ADD ESP,0x8
00402f89  6a01                 PUSH 0x1
00402f8b  6a03                 PUSH 0x3
00402f8d  33ff                 XOR EDI,EDI
00402f8f  e86dfeffff           CALL 0x00402e01
00402f94  83c408               ADD ESP,0x8
00402f97  6a01                 PUSH 0x1
00402f99  6a04                 PUSH 0x4
00402f9b  e861feffff           CALL 0x00402e01
00402fa0  83c408               ADD ESP,0x8
00402fa3  57                   PUSH EDI
00402fa4  68e8030000           PUSH 0x3e8
00402fa9  e853feffff           CALL 0x00402e01
00402fae  83c408               ADD ESP,0x8
00402fb1  57                   PUSH EDI
00402fb2  68e9030000           PUSH 0x3e9
00402fb7  e845feffff           CALL 0x00402e01
00402fbc  83c408               ADD ESP,0x8
00402fbf  57                   PUSH EDI
00402fc0  68ec030000           PUSH 0x3ec
00402fc5  e837feffff           CALL 0x00402e01
00402fca  83c408               ADD ESP,0x8
00402fcd  a1080e4100           MOV EAX,[0x00410e08]
00402fd2  6a01                 PUSH 0x1
00402fd4  6a05                 PUSH 0x5
00402fd6  50                   PUSH EAX
00402fd7  e9e4020000           JMP 0x004032c0
00402fdc  6a00                 PUSH 0x0
00402fde  68eb030000           PUSH 0x3eb
00402fe3  e819feffff           CALL 0x00402e01
00402fe8  83c408               ADD ESP,0x8
00402feb  6a00                 PUSH 0x0
00402fed  6a03                 PUSH 0x3
00402fef  e80dfeffff           CALL 0x00402e01
00402ff4  83c408               ADD ESP,0x8
00402ff7  bbe8030000           MOV EBX,0x3e8
00402ffc  6a00                 PUSH 0x0
00402ffe  6a04                 PUSH 0x4
00403000  e8fcfdffff           CALL 0x00402e01
00403005  83c408               ADD ESP,0x8
00403008  bfe9030000           MOV EDI,0x3e9
0040300d  6a01                 PUSH 0x1
0040300f  53                   PUSH EBX
00403010  e8ecfdffff           CALL 0x00402e01
00403015  83c408               ADD ESP,0x8
00403018  6a01                 PUSH 0x1
0040301a  57                   PUSH EDI
0040301b  e8e1fdffff           CALL 0x00402e01
00403020  83c408               ADD ESP,0x8
00403023  6a01                 PUSH 0x1
00403025  68ec030000           PUSH 0x3ec
0040302a  e8d2fdffff           CALL 0x00402e01
0040302f  83c408               ADD ESP,0x8
00403032  803d6011410000       CMP byte ptr [0x00411160],0x0
00403039  0f8550010000         JNZ 0x0040318f
0040303f  6800010000           PUSH 0x100
00403044  8d85f0fbffff         LEA EAX,[EBP + 0xfffffbf0]
0040304a  50                   PUSH EAX
0040304b  6a3c                 PUSH 0x3c
0040304d  ff3574114100         PUSH dword ptr [0x00411174]
00403053  e8fa5d0000           CALL 0x00408e52
00403058  83c410               ADD ESP,0x10
0040305b  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
00403061  51                   PUSH ECX
00403062  53                   PUSH EBX
00403063  ff35080e4100         PUSH dword ptr [0x00410e08]
00403069  ffd6                 CALL ESI
0040306b  6800010000           PUSH 0x100
00403070  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
00403076  51                   PUSH ECX
00403077  6a3d                 PUSH 0x3d
00403079  ff3574114100         PUSH dword ptr [0x00411174]
0040307f  e8ce5d0000           CALL 0x00408e52
00403084  83c410               ADD ESP,0x10
00403087  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
0040308d  51                   PUSH ECX
0040308e  57                   PUSH EDI
0040308f  ff35080e4100         PUSH dword ptr [0x00410e08]
00403095  ffd6                 CALL ESI
00403097  6a00                 PUSH 0x0
00403099  a1280e4100           MOV EAX,[0x00410e28]
0040309e  2de9030000           SUB EAX,0x3e9
004030a3  83f801               CMP EAX,0x1
004030a6  1bc0                 SBB EAX,EAX
004030a8  40                   INC EAX
004030a9  50                   PUSH EAX
004030aa  68f1000000           PUSH 0xf1
004030af  53                   PUSH EBX
004030b0  ff35080e4100         PUSH dword ptr [0x00410e08]
004030b6  ff1548264100         CALL dword ptr [0x00412648]
004030bc  6a00                 PUSH 0x0
004030be  a1280e4100           MOV EAX,[0x00410e28]
004030c3  2de9030000           SUB EAX,0x3e9
004030c8  83f801               CMP EAX,0x1
004030cb  1bc0                 SBB EAX,EAX
004030cd  f7d8                 NEG EAX
004030cf  50                   PUSH EAX
004030d0  68f1000000           PUSH 0xf1
004030d5  57                   PUSH EDI
004030d6  bf00040000           MOV EDI,0x400
004030db  ff35080e4100         PUSH dword ptr [0x00410e08]
004030e1  ff1548264100         CALL dword ptr [0x00412648]
004030e7  57                   PUSH EDI
004030e8  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
004030ee  51                   PUSH ECX
004030ef  a174114100           MOV EAX,[0x00411174]
004030f4  6a07                 PUSH 0x7
004030f6  50                   PUSH EAX
004030f7  e8565d0000           CALL 0x00408e52
004030fc  83c410               ADD ESP,0x10
004030ff  8d95f0fbffff         LEA EDX,[EBP + 0xfffffbf0]
00403105  8d85b0f7ffff         LEA EAX,[EBP + 0xfffff7b0]
0040310b  ff3584114100         PUSH dword ptr [0x00411184]
00403111  52                   PUSH EDX
00403112  50                   PUSH EAX
00403113  ff15b0254100         CALL dword ptr [0x004125b0]
00403119  83c40c               ADD ESP,0xc
0040311c  8d8db0f7ffff         LEA ECX,[EBP + 0xfffff7b0]
00403122  51                   PUSH ECX
00403123  68ea030000           PUSH 0x3ea
00403128  ff35080e4100         PUSH dword ptr [0x00410e08]
0040312e  ffd6                 CALL ESI
00403130  57                   PUSH EDI
00403131  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
00403137  51                   PUSH ECX
00403138  6a0a                 PUSH 0xa
0040313a  ff3574114100         PUSH dword ptr [0x00411174]
00403140  e80d5d0000           CALL 0x00408e52
00403145  83c410               ADD ESP,0x10
00403148  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
0040314e  51                   PUSH ECX
0040314f  68ec030000           PUSH 0x3ec
00403154  ff35080e4100         PUSH dword ptr [0x00410e08]
0040315a  ffd6                 CALL ESI
0040315c  57                   PUSH EDI
0040315d  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
00403163  51                   PUSH ECX
00403164  6a10                 PUSH 0x10
00403166  ff3574114100         PUSH dword ptr [0x00411174]
0040316c  e8e15c0000           CALL 0x00408e52
00403171  83c410               ADD ESP,0x10
00403174  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
0040317a  51                   PUSH ECX
0040317b  68ed030000           PUSH 0x3ed
00403180  ff35080e4100         PUSH dword ptr [0x00410e08]
00403186  ffd6                 CALL ESI
00403188  6a00                 PUSH 0x0
0040318a  e929010000           JMP 0x004032b8
0040318f  bb00010000           MOV EBX,0x100
00403194  8d85f0fbffff         LEA EAX,[EBP + 0xfffffbf0]
0040319a  53                   PUSH EBX
0040319b  50                   PUSH EAX
0040319c  6a33                 PUSH 0x33
0040319e  bfe8030000           MOV EDI,0x3e8
004031a3  ff3574114100         PUSH dword ptr [0x00411174]
004031a9  e8a45c0000           CALL 0x00408e52
004031ae  83c410               ADD ESP,0x10
004031b1  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
004031b7  a1080e4100           MOV EAX,[0x00410e08]
004031bc  51                   PUSH ECX
004031bd  57                   PUSH EDI
004031be  50                   PUSH EAX
004031bf  ffd6                 CALL ESI
004031c1  53                   PUSH EBX
004031c2  8d85f0fbffff         LEA EAX,[EBP + 0xfffffbf0]
004031c8  50                   PUSH EAX
004031c9  6a34                 PUSH 0x34
004031cb  ff3574114100         PUSH dword ptr [0x00411174]
004031d1  e87c5c0000           CALL 0x00408e52
004031d6  83c410               ADD ESP,0x10
004031d9  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
004031df  bbe9030000           MOV EBX,0x3e9
004031e4  a1080e4100           MOV EAX,[0x00410e08]
004031e9  51                   PUSH ECX
004031ea  53                   PUSH EBX
004031eb  50                   PUSH EAX
004031ec  ffd6                 CALL ESI
004031ee  833d9c0e410001       CMP dword ptr [0x00410e9c],0x1
004031f5  1bc0                 SBB EAX,EAX
004031f7  6a00                 PUSH 0x0
004031f9  40                   INC EAX
004031fa  50                   PUSH EAX
004031fb  68f1000000           PUSH 0xf1
00403200  57                   PUSH EDI
00403201  ff35080e4100         PUSH dword ptr [0x00410e08]
00403207  ff1548264100         CALL dword ptr [0x00412648]
0040320d  833d9c0e410001       CMP dword ptr [0x00410e9c],0x1
00403214  1bc0                 SBB EAX,EAX
00403216  6a00                 PUSH 0x0
00403218  f7d8                 NEG EAX
0040321a  50                   PUSH EAX
0040321b  bf00040000           MOV EDI,0x400
00403220  68f1000000           PUSH 0xf1
00403225  53                   PUSH EBX
00403226  ff35080e4100         PUSH dword ptr [0x00410e08]
0040322c  ff1548264100         CALL dword ptr [0x00412648]
00403232  57                   PUSH EDI
00403233  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
00403239  51                   PUSH ECX
0040323a  a174114100           MOV EAX,[0x00411174]
0040323f  6a41                 PUSH 0x41
00403241  50                   PUSH EAX
00403242  e80b5c0000           CALL 0x00408e52
00403247  83c410               ADD ESP,0x10
0040324a  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
00403250  51                   PUSH ECX
00403251  68ea030000           PUSH 0x3ea
00403256  ff35080e4100         PUSH dword ptr [0x00410e08]
0040325c  ffd6                 CALL ESI
0040325e  57                   PUSH EDI
0040325f  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
00403265  51                   PUSH ECX
00403266  6a42                 PUSH 0x42
00403268  ff3574114100         PUSH dword ptr [0x00411174]
0040326e  e8df5b0000           CALL 0x00408e52
00403273  83c410               ADD ESP,0x10
00403276  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
0040327c  51                   PUSH ECX
0040327d  68ec030000           PUSH 0x3ec
00403282  ff35080e4100         PUSH dword ptr [0x00410e08]
00403288  ffd6                 CALL ESI
0040328a  57                   PUSH EDI
0040328b  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
00403291  51                   PUSH ECX
00403292  6a40                 PUSH 0x40
00403294  ff3574114100         PUSH dword ptr [0x00411174]
0040329a  e8b35b0000           CALL 0x00408e52
0040329f  83c410               ADD ESP,0x10
004032a2  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
004032a8  51                   PUSH ECX
004032a9  68ed030000           PUSH 0x3ed
004032ae  ff35080e4100         PUSH dword ptr [0x00410e08]
004032b4  ffd6                 CALL ESI
004032b6  6a01                 PUSH 0x1
004032b8  6a05                 PUSH 0x5
004032ba  ff35080e4100         PUSH dword ptr [0x00410e08]
004032c0  ff1540264100         CALL dword ptr [0x00412640]
004032c6  50                   PUSH EAX
004032c7  ff1588254100         CALL dword ptr [0x00412588]
004032cd  0fb60560114100       MOVZX EAX,byte ptr [0x00411160]
004032d4  48                   DEC EAX
004032d5  83f809               CMP EAX,0x9
004032d8  0f87ba020000         JA 0x00403598
switchD_004032de::switchD:
004032de  ff2485a6394000       JMP dword ptr [EAX*0x4 + 0x4039a6]
switchD_004032de::caseD_1:
004032e5  bf00010000           MOV EDI,0x100
004032ea  a1e0114100           MOV EAX,[0x004111e0]
004032ef  57                   PUSH EDI
004032f0  50                   PUSH EAX
004032f1  6a05                 PUSH 0x5
004032f3  ff3574114100         PUSH dword ptr [0x00411174]
004032f9  e8545b0000           CALL 0x00408e52
004032fe  83c410               ADD ESP,0x10
00403301  57                   PUSH EDI
00403302  ff35840e4100         PUSH dword ptr [0x00410e84]
00403308  6a06                 PUSH 0x6
0040330a  ff3574114100         PUSH dword ptr [0x00411174]
00403310  e83d5b0000           CALL 0x00408e52
00403315  83c410               ADD ESP,0x10
00403318  8b0d90114100         MOV ECX,dword ptr [0x00411190]
0040331e  890dc8114100         MOV dword ptr [0x004111c8],ECX
00403324  e96f020000           JMP 0x00403598
switchD_004032de::caseD_2:
00403329  bf00010000           MOV EDI,0x100
0040332e  a1e0114100           MOV EAX,[0x004111e0]
00403333  57                   PUSH EDI
00403334  50                   PUSH EAX
00403335  6a08                 PUSH 0x8
00403337  ff3574114100         PUSH dword ptr [0x00411174]
0040333d  e8105b0000           CALL 0x00408e52
00403342  83c410               ADD ESP,0x10
00403345  57                   PUSH EDI
00403346  ff35840e4100         PUSH dword ptr [0x00410e84]
0040334c  6a09                 PUSH 0x9
0040334e  ff3574114100         PUSH dword ptr [0x00411174]
00403354  e8f95a0000           CALL 0x00408e52
00403359  83c410               ADD ESP,0x10
0040335c  8b0d940e4100         MOV ECX,dword ptr [0x00410e94]
00403362  890dc8114100         MOV dword ptr [0x004111c8],ECX
00403368  e92b020000           JMP 0x00403598
switchD_004032de::caseD_3:
0040336d  bf00010000           MOV EDI,0x100
00403372  a1e0114100           MOV EAX,[0x004111e0]
00403377  57                   PUSH EDI
00403378  50                   PUSH EAX
00403379  6a0b                 PUSH 0xb
0040337b  ff3574114100         PUSH dword ptr [0x00411174]
00403381  e8cc5a0000           CALL 0x00408e52
00403386  83c410               ADD ESP,0x10
00403389  57                   PUSH EDI
0040338a  ff35840e4100         PUSH dword ptr [0x00410e84]
00403390  6a0c                 PUSH 0xc
00403392  ff3574114100         PUSH dword ptr [0x00411174]
00403398  e8b55a0000           CALL 0x00408e52
0040339d  83c410               ADD ESP,0x10
004033a0  8b0de4114100         MOV ECX,dword ptr [0x004111e4]
004033a6  890dc8114100         MOV dword ptr [0x004111c8],ECX
004033ac  e9e7010000           JMP 0x00403598
switchD_004032de::caseD_4:
004033b1  bf00010000           MOV EDI,0x100
004033b6  a1e0114100           MOV EAX,[0x004111e0]
004033bb  57                   PUSH EDI
004033bc  50                   PUSH EAX
004033bd  6a0e                 PUSH 0xe
004033bf  ff3574114100         PUSH dword ptr [0x00411174]
004033c5  e8885a0000           CALL 0x00408e52
004033ca  83c410               ADD ESP,0x10
004033cd  57                   PUSH EDI
004033ce  ff35840e4100         PUSH dword ptr [0x00410e84]
004033d4  6a0f                 PUSH 0xf
004033d6  ff3574114100         PUSH dword ptr [0x00411174]
004033dc  e8715a0000           CALL 0x00408e52
004033e1  83c410               ADD ESP,0x10
004033e4  8b0da00e4100         MOV ECX,dword ptr [0x00410ea0]
004033ea  890dc8114100         MOV dword ptr [0x004111c8],ECX
004033f0  e9a3010000           JMP 0x00403598
switchD_004032de::caseD_5:
004033f5  bf00010000           MOV EDI,0x100
004033fa  a1e0114100           MOV EAX,[0x004111e0]
004033ff  57                   PUSH EDI
00403400  50                   PUSH EAX
00403401  6a11                 PUSH 0x11
00403403  ff3574114100         PUSH dword ptr [0x00411174]
00403409  e8445a0000           CALL 0x00408e52
0040340e  83c410               ADD ESP,0x10
00403411  57                   PUSH EDI
00403412  ff35840e4100         PUSH dword ptr [0x00410e84]
00403418  6a12                 PUSH 0x12
0040341a  ff3574114100         PUSH dword ptr [0x00411174]
00403420  e82d5a0000           CALL 0x00408e52
00403425  83c410               ADD ESP,0x10
00403428  8b0d640e4100         MOV ECX,dword ptr [0x00410e64]
0040342e  890dc8114100         MOV dword ptr [0x004111c8],ECX
00403434  e95f010000           JMP 0x00403598
switchD_004032de::caseD_6:
00403439  bf00010000           MOV EDI,0x100
0040343e  a1e0114100           MOV EAX,[0x004111e0]
00403443  57                   PUSH EDI
00403444  50                   PUSH EAX
00403445  6a14                 PUSH 0x14
00403447  ff3574114100         PUSH dword ptr [0x00411174]
0040344d  e8005a0000           CALL 0x00408e52
00403452  83c410               ADD ESP,0x10
00403455  57                   PUSH EDI
00403456  ff35840e4100         PUSH dword ptr [0x00410e84]
0040345c  6a15                 PUSH 0x15
0040345e  ff3574114100         PUSH dword ptr [0x00411174]
00403464  e8e9590000           CALL 0x00408e52
00403469  83c410               ADD ESP,0x10
0040346c  8b0df8114100         MOV ECX,dword ptr [0x004111f8]
00403472  890dc8114100         MOV dword ptr [0x004111c8],ECX
00403478  e91b010000           JMP 0x00403598
switchD_004032de::caseD_7:
0040347d  bf00010000           MOV EDI,0x100
00403482  a1e0114100           MOV EAX,[0x004111e0]
00403487  57                   PUSH EDI
00403488  50                   PUSH EAX
00403489  6a36                 PUSH 0x36
0040348b  ff3574114100         PUSH dword ptr [0x00411174]
00403491  e8bc590000           CALL 0x00408e52
00403496  83c410               ADD ESP,0x10
00403499  57                   PUSH EDI
0040349a  ff35840e4100         PUSH dword ptr [0x00410e84]
004034a0  6a37                 PUSH 0x37
004034a2  ff3574114100         PUSH dword ptr [0x00411174]
004034a8  e8a5590000           CALL 0x00408e52
004034ad  83c410               ADD ESP,0x10
004034b0  8b0dd0114100         MOV ECX,dword ptr [0x004111d0]
004034b6  890dc8114100         MOV dword ptr [0x004111c8],ECX
004034bc  e9d7000000           JMP 0x00403598
switchD_004032de::caseD_8:
004034c1  bf00010000           MOV EDI,0x100
004034c6  a1e0114100           MOV EAX,[0x004111e0]
004034cb  57                   PUSH EDI
004034cc  50                   PUSH EAX
004034cd  6a17                 PUSH 0x17
004034cf  ff3574114100         PUSH dword ptr [0x00411174]
004034d5  e878590000           CALL 0x00408e52
004034da  83c410               ADD ESP,0x10
004034dd  57                   PUSH EDI
004034de  ff35840e4100         PUSH dword ptr [0x00410e84]
004034e4  6a18                 PUSH 0x18
004034e6  ff3574114100         PUSH dword ptr [0x00411174]
004034ec  e861590000           CALL 0x00408e52
004034f1  83c410               ADD ESP,0x10
004034f4  8b0dcc114100         MOV ECX,dword ptr [0x004111cc]
004034fa  890dc8114100         MOV dword ptr [0x004111c8],ECX
00403500  e993000000           JMP 0x00403598
switchD_004032de::caseD_9:
00403505  bf00010000           MOV EDI,0x100
0040350a  a1e0114100           MOV EAX,[0x004111e0]
0040350f  57                   PUSH EDI
00403510  50                   PUSH EAX
00403511  6a1a                 PUSH 0x1a
00403513  ff3574114100         PUSH dword ptr [0x00411174]
00403519  e834590000           CALL 0x00408e52
0040351e  83c410               ADD ESP,0x10
00403521  57                   PUSH EDI
00403522  ff35840e4100         PUSH dword ptr [0x00410e84]
00403528  6a1b                 PUSH 0x1b
0040352a  ff3574114100         PUSH dword ptr [0x00411174]
00403530  e81d590000           CALL 0x00408e52
00403535  83c410               ADD ESP,0x10
00403538  8b0d2c0e4100         MOV ECX,dword ptr [0x00410e2c]
0040353e  890dc8114100         MOV dword ptr [0x004111c8],ECX
00403544  eb52                 JMP 0x00403598
switchD_004032de::caseD_a:
00403546  bf00010000           MOV EDI,0x100
0040354b  a1e0114100           MOV EAX,[0x004111e0]
00403550  57                   PUSH EDI
00403551  50                   PUSH EAX
00403552  6a2a                 PUSH 0x2a
00403554  ff3574114100         PUSH dword ptr [0x00411174]
0040355a  e8f3580000           CALL 0x00408e52
0040355f  83c410               ADD ESP,0x10
00403562  57                   PUSH EDI
00403563  ff35840e4100         PUSH dword ptr [0x00410e84]
00403569  6a29                 PUSH 0x29
0040356b  ff3574114100         PUSH dword ptr [0x00411174]
00403571  e8dc580000           CALL 0x00408e52
00403576  83c410               ADD ESP,0x10
00403579  a164114100           MOV EAX,[0x00411164]
0040357e  03057c114100         ADD EAX,dword ptr [0x0041117c]
00403584  833db80e410000       CMP dword ptr [0x00410eb8],0x0
0040358b  a3c8114100           MOV [0x004111c8],EAX
00403590  7406                 JZ 0x00403598
00403592  ff05c8114100         INC dword ptr [0x004111c8]
switchD_004032de::default:
00403598  803d6011410000       CMP byte ptr [0x00411160],0x0
0040359f  0f84e5030000         JZ 0x0040398a
004035a5  803d601141000b       CMP byte ptr [0x00411160],0xb
004035ac  0f84d8030000         JZ 0x0040398a
004035b2  803d601141000c       CMP byte ptr [0x00411160],0xc
004035b9  0f84cb030000         JZ 0x0040398a
004035bf  6a00                 PUSH 0x0
004035c1  a1080e4100           MOV EAX,[0x00410e08]
004035c6  6a00                 PUSH 0x0
004035c8  6884010000           PUSH 0x184
004035cd  68eb030000           PUSH 0x3eb
004035d2  50                   PUSH EAX
004035d3  ff1548264100         CALL dword ptr [0x00412648]
004035d9  a1840e4100           MOV EAX,[0x00410e84]
004035de  50                   PUSH EAX
004035df  68ea030000           PUSH 0x3ea
004035e4  ff35080e4100         PUSH dword ptr [0x00410e08]
004035ea  ffd6                 CALL ESI
004035ec  ff35e0114100         PUSH dword ptr [0x004111e0]
004035f2  68ed030000           PUSH 0x3ed
004035f7  ff35080e4100         PUSH dword ptr [0x00410e08]
004035fd  ffd6                 CALL ESI
004035ff  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00403606  8d8db0fbffff         LEA ECX,[EBP + 0xfffffbb0]
0040360c  51                   PUSH ECX
0040360d  ff35080e4100         PUSH dword ptr [0x00410e08]
00403613  ff15e8254100         CALL dword ptr [0x004125e8]
00403619  6a00                 PUSH 0x0
0040361b  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040361e  6a00                 PUSH 0x0
00403620  6a0b                 PUSH 0xb
00403622  68eb030000           PUSH 0x3eb
00403627  ff35080e4100         PUSH dword ptr [0x00410e08]
0040362d  ff1548264100         CALL dword ptr [0x00412648]
00403633  c785acfbffff00000000 MOV dword ptr [EBP + 0xfffffbac],0x0
0040363d  833dc811410000       CMP dword ptr [0x004111c8],0x0
00403644  0f8ed4020000         JLE 0x0040391e
0040364a  33f6                 XOR ESI,ESI
0040364c  8b9dacfbffff         MOV EBX,dword ptr [EBP + 0xfffffbac]
00403652  8bbdacfbffff         MOV EDI,dword ptr [EBP + 0xfffffbac]
00403658  0fb60560114100       MOVZX EAX,byte ptr [0x00411160]
0040365f  48                   DEC EAX
00403660  83f809               CMP EAX,0x9
00403663  0f8738020000         JA 0x004038a1
switchD_00403669::switchD:
00403669  ff2485ce394000       JMP dword ptr [EAX*0x4 + 0x4039ce]
switchD_00403669::caseD_1:
00403670  a1400e4100           MOV EAX,[0x00410e40]
00403675  8b3c30               MOV EDI,dword ptr [EAX + ESI*0x1]
00403678  8b9f08020000         MOV EBX,dword ptr [EDI + 0x208]
0040367e  e91e020000           JMP 0x004038a1
switchD_00403669::caseD_2:
00403683  a1d8114100           MOV EAX,[0x004111d8]
00403688  8b3c30               MOV EDI,dword ptr [EAX + ESI*0x1]
0040368b  8b9f08020000         MOV EBX,dword ptr [EDI + 0x208]
00403691  e90b020000           JMP 0x004038a1
switchD_00403669::caseD_3:
00403696  a1540e4100           MOV EAX,[0x00410e54]
0040369b  8d95f0fbffff         LEA EDX,[EBP + 0xfffffbf0]
004036a1  8dbdf0fbffff         LEA EDI,[EBP + 0xfffffbf0]
004036a7  ff3430               PUSH dword ptr [EAX + ESI*0x1]
004036aa  52                   PUSH EDX
004036ab  ff1568244100         CALL dword ptr [0x00412468]
004036b1  57                   PUSH EDI
004036b2  ff1564244100         CALL dword ptr [0x00412464]
004036b8  c68405effbffff00     MOV byte ptr [EBP + EAX*0x1 + 0xfffffbef],0x0
004036c0  a1540e4100           MOV EAX,[0x00410e54]
004036c5  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
004036c8  8b9904010000         MOV EBX,dword ptr [ECX + 0x104]
004036ce  e9ce010000           JMP 0x004038a1
switchD_00403669::caseD_4:
004036d3  a1140e4100           MOV EAX,[0x00410e14]
004036d8  8b3c30               MOV EDI,dword ptr [EAX + ESI*0x1]
004036db  e9bb010000           JMP 0x0040389b
switchD_00403669::caseD_5:
004036e0  a1c40e4100           MOV EAX,[0x00410ec4]
004036e5  8dbdf0fbffff         LEA EDI,[EBP + 0xfffffbf0]
004036eb  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
004036ee  8d9104030000         LEA EDX,[ECX + 0x304]
004036f4  8d8104020000         LEA EAX,[ECX + 0x204]
004036fa  52                   PUSH EDX
004036fb  8d9904010000         LEA EBX,[ECX + 0x104]
00403701  50                   PUSH EAX
00403702  53                   PUSH EBX
00403703  51                   PUSH ECX
00403704  8d85f0fbffff         LEA EAX,[EBP + 0xfffffbf0]
0040370a  68e4f14000           PUSH 0x40f1e4
0040370f  50                   PUSH EAX
00403710  ff15b0254100         CALL dword ptr [0x004125b0]
00403716  83c418               ADD ESP,0x18
00403719  8b0dc40e4100         MOV ECX,dword ptr [0x00410ec4]
0040371f  8b0431               MOV EAX,dword ptr [ECX + ESI*0x1]
00403722  8b9804070000         MOV EBX,dword ptr [EAX + 0x704]
00403728  e974010000           JMP 0x004038a1
switchD_00403669::caseD_6:
0040372d  a1300e4100           MOV EAX,[0x00410e30]
00403732  8b3c30               MOV EDI,dword ptr [EAX + ESI*0x1]
00403735  8d8700010000         LEA EAX,[EDI + 0x100]
0040373b  803800               CMP byte ptr [EAX],0x0
0040373e  741d                 JZ 0x0040375d
00403740  50                   PUSH EAX
00403741  8d8df0fbffff         LEA ECX,[EBP + 0xfffffbf0]
00403747  57                   PUSH EDI
00403748  68d0f14000           PUSH 0x40f1d0
0040374d  51                   PUSH ECX
0040374e  8dbdf0fbffff         LEA EDI,[EBP + 0xfffffbf0]
00403754  ff15b0254100         CALL dword ptr [0x004125b0]
0040375a  83c410               ADD ESP,0x10
0040375d  a1300e4100           MOV EAX,[0x00410e30]
00403762  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00403765  8b9904020000         MOV EBX,dword ptr [ECX + 0x204]
0040376b  e931010000           JMP 0x004038a1
switchD_00403669::caseD_7:
00403770  a1d80e4100           MOV EAX,[0x00410ed8]
00403775  8b3c30               MOV EDI,dword ptr [EAX + ESI*0x1]
00403778  e91e010000           JMP 0x0040389b
switchD_00403669::caseD_8:
0040377d  a168114100           MOV EAX,[0x00411168]
00403782  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00403785  80b80001000000       CMP byte ptr [EAX + 0x100],0x0
0040378c  7450                 JZ 0x004037de
0040378e  68ff000000           PUSH 0xff
00403793  0500020000           ADD EAX,0x200
00403798  50                   PUSH EAX
00403799  8d8db0f6ffff         LEA ECX,[EBP + 0xfffff6b0]
0040379f  51                   PUSH ECX
004037a0  e86b660000           CALL 0x00409e10
004037a5  83c40c               ADD ESP,0xc
004037a8  8b1568114100         MOV EDX,dword ptr [0x00411168]
004037ae  c685aff7ffff00       MOV byte ptr [EBP + 0xfffff7af],0x0
004037b5  8b0c32               MOV ECX,dword ptr [EDX + ESI*0x1]
004037b8  8d85b0f6ffff         LEA EAX,[EBP + 0xfffff6b0]
004037be  50                   PUSH EAX
004037bf  8d9100010000         LEA EDX,[ECX + 0x100]
004037c5  52                   PUSH EDX
004037c6  8d85f0fbffff         LEA EAX,[EBP + 0xfffffbf0]
004037cc  51                   PUSH ECX
004037cd  68b8f14000           PUSH 0x40f1b8
004037d2  50                   PUSH EAX
004037d3  ff15b0254100         CALL dword ptr [0x004125b0]
004037d9  83c414               ADD ESP,0x14
004037dc  eb1d                 JMP 0x004037fb
004037de  8d8800020000         LEA ECX,[EAX + 0x200]
004037e4  8d95f0fbffff         LEA EDX,[EBP + 0xfffffbf0]
004037ea  51                   PUSH ECX
004037eb  50                   PUSH EAX
004037ec  68b0f14000           PUSH 0x40f1b0
004037f1  52                   PUSH EDX
004037f2  ff15b0254100         CALL dword ptr [0x004125b0]
004037f8  83c410               ADD ESP,0x10
004037fb  8dbdf0fbffff         LEA EDI,[EBP + 0xfffffbf0]
00403801  a168114100           MOV EAX,[0x00411168]
00403806  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00403809  8b9908120000         MOV EBX,dword ptr [ECX + 0x1208]
0040380f  e98d000000           JMP 0x004038a1
switchD_00403669::caseD_9:
00403814  a1740e4100           MOV EAX,[0x00410e74]
00403819  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
0040381c  8db800010000         LEA EDI,[EAX + 0x100]
00403822  8b9800030000         MOV EBX,dword ptr [EAX + 0x300]
00403828  eb77                 JMP 0x004038a1
switchD_00403669::caseD_a:
0040382a  33c9                 XOR ECX,ECX
0040382c  33c0                 XOR EAX,EAX
0040382e  3905b80e4100         CMP dword ptr [0x00410eb8],EAX
00403834  7417                 JZ 0x0040384d
00403836  b901000000           MOV ECX,0x1
0040383b  85f6                 TEST ESI,ESI
0040383d  750e                 JNZ 0x0040384d
0040383f  8b3db80e4100         MOV EDI,dword ptr [0x00410eb8]
00403845  8b1d340e4100         MOV EBX,dword ptr [0x00410e34]
0040384b  8bc1                 MOV EAX,ECX
0040384d  85c0                 TEST EAX,EAX
0040384f  7550                 JNZ 0x004038a1
00403851  8b95acfbffff         MOV EDX,dword ptr [EBP + 0xfffffbac]
00403857  2bd1                 SUB EDX,ECX
00403859  39157c114100         CMP dword ptr [0x0041117c],EDX
0040385f  7e20                 JLE 0x00403881
00403861  a17c0e4100           MOV EAX,[0x00410e7c]
00403866  8b0490               MOV EAX,dword ptr [EAX + EDX*0x4]
00403869  8db804010000         LEA EDI,[EAX + 0x104]
0040386f  803f00               CMP byte ptr [EDI],0x0
00403872  7502                 JNZ 0x00403876
00403874  8bf8                 MOV EDI,EAX
00403876  8b9804020000         MOV EBX,dword ptr [EAX + 0x204]
0040387c  b801000000           MOV EAX,0x1
00403881  030d7c114100         ADD ECX,dword ptr [0x0041117c]
00403887  85c0                 TEST EAX,EAX
00403889  7516                 JNZ 0x004038a1
0040388b  8b95acfbffff         MOV EDX,dword ptr [EBP + 0xfffffbac]
00403891  a1f4114100           MOV EAX,[0x004111f4]
00403896  2bd1                 SUB EDX,ECX
00403898  8b3c90               MOV EDI,dword ptr [EAX + EDX*0x4]
0040389b  8b9f04010000         MOV EBX,dword ptr [EDI + 0x104]
switchD_00403669::default:
004038a1  8d45f0               LEA EAX,[EBP + -0x10]
004038a4  50                   PUSH EAX
004038a5  57                   PUSH EDI
004038a6  ff1564244100         CALL dword ptr [0x00412464]
004038ac  50                   PUSH EAX
004038ad  57                   PUSH EDI
004038ae  ff75f8               PUSH dword ptr [EBP + -0x8]
004038b1  ff15e0234100         CALL dword ptr [0x004123e0]
004038b7  0fb745f0             MOVZX EAX,word ptr [EBP + -0x10]
004038bb  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
004038be  7606                 JBE 0x004038c6
004038c0  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004038c3  8945fc               MOV dword ptr [EBP + -0x4],EAX
004038c6  57                   PUSH EDI
004038c7  a1080e4100           MOV EAX,[0x00410e08]
004038cc  6a00                 PUSH 0x0
004038ce  6880010000           PUSH 0x180
004038d3  68eb030000           PUSH 0x3eb
004038d8  50                   PUSH EAX
004038d9  ff1548264100         CALL dword ptr [0x00412648]
004038df  85db                 TEST EBX,EBX
004038e1  7420                 JZ 0x00403903
004038e3  0fb785acfbffff       MOVZX EAX,word ptr [EBP + 0xfffffbac]
004038ea  50                   PUSH EAX
004038eb  6a01                 PUSH 0x1
004038ed  6885010000           PUSH 0x185
004038f2  68eb030000           PUSH 0x3eb
004038f7  ff35080e4100         PUSH dword ptr [0x00410e08]
004038fd  ff1548264100         CALL dword ptr [0x00412648]
00403903  83c604               ADD ESI,0x4
00403906  ff85acfbffff         INC dword ptr [EBP + 0xfffffbac]
0040390c  8b85acfbffff         MOV EAX,dword ptr [EBP + 0xfffffbac]
00403912  3905c8114100         CMP dword ptr [0x004111c8],EAX
00403918  0f8f3afdffff         JG 0x00403658
0040391e  8d85b0fbffff         LEA EAX,[EBP + 0xfffffbb0]
00403924  33f6                 XOR ESI,ESI
00403926  50                   PUSH EAX
00403927  bfeb030000           MOV EDI,0x3eb
0040392c  ff35080e4100         PUSH dword ptr [0x00410e08]
00403932  ff15e0254100         CALL dword ptr [0x004125e0]
00403938  56                   PUSH ESI
00403939  a1080e4100           MOV EAX,[0x00410e08]
0040393e  ff75fc               PUSH dword ptr [EBP + -0x4]
00403941  6894010000           PUSH 0x194
00403946  57                   PUSH EDI
00403947  50                   PUSH EAX
00403948  ff1548264100         CALL dword ptr [0x00412648]
0040394e  56                   PUSH ESI
0040394f  a1080e4100           MOV EAX,[0x00410e08]
00403954  56                   PUSH ESI
00403955  6897010000           PUSH 0x197
0040395a  57                   PUSH EDI
0040395b  50                   PUSH EAX
0040395c  ff1548264100         CALL dword ptr [0x00412648]
00403962  56                   PUSH ESI
00403963  a1080e4100           MOV EAX,[0x00410e08]
00403968  6a01                 PUSH 0x1
0040396a  6a0b                 PUSH 0xb
0040396c  57                   PUSH EDI
0040396d  50                   PUSH EAX
0040396e  ff1548264100         CALL dword ptr [0x00412648]
00403974  56                   PUSH ESI
00403975  a1080e4100           MOV EAX,[0x00410e08]
0040397a  56                   PUSH ESI
0040397b  57                   PUSH EDI
0040397c  50                   PUSH EAX
0040397d  ff1540264100         CALL dword ptr [0x00412640]
00403983  50                   PUSH EAX
00403984  ff15d4254100         CALL dword ptr [0x004125d4]
0040398a  6a01                 PUSH 0x1
0040398c  a1080e4100           MOV EAX,[0x00410e08]
00403991  50                   PUSH EAX
00403992  ff1540264100         CALL dword ptr [0x00412640]
00403998  50                   PUSH EAX
00403999  ff1534264100         CALL dword ptr [0x00412634]
0040399f  5f                   POP EDI
004039a0  5e                   POP ESI
004039a1  5b                   POP EBX
004039a2  8be5                 MOV ESP,EBP
004039a4  5d                   POP EBP
004039a5  c3                   RET
switchD_004032de::switchdataD_004039a6:
004039a6  addr 004032e5
004039aa  addr 00403329
004039ae  addr 0040336d
004039b2  addr 004033b1
004039b6  addr 004033f5
004039ba  addr 00403439
004039be  addr 0040347d
004039c2  addr 004034c1
004039c6  addr 00403505
004039ca  addr 00403546
switchD_00403669::switchdataD_004039ce:
004039ce  addr 00403670
004039d2  addr 00403683
004039d6  addr 00403696
004039da  addr 004036d3
004039de  addr 004036e0
004039e2  addr 0040372d
004039e6  addr 00403770
004039ea  addr 0040377d
004039ee  addr 00403814
004039f2  addr 0040382a

; ==== FUNCTION FUN_004039f6 entry=004039f6 sig=undefined4 __stdcall FUN_004039f6(void)
004039f6  33c0                 XOR EAX,EAX
004039f8  c22000               RET 0x20

; ==== FUNCTION FUN_004039fb entry=004039fb sig=undefined4 __stdcall FUN_004039fb(LPCSTR param_1, LPSTR param_2)
004039fb  55                   PUSH EBP
004039fc  b8301b0000           MOV EAX,0x1b30
00403a01  8bec                 MOV EBP,ESP
00403a03  e868660000           CALL 0x0040a070
00403a08  53                   PUSH EBX
00403a09  56                   PUSH ESI
00403a0a  57                   PUSH EDI
00403a0b  ff7508               PUSH dword ptr [EBP + 0x8]
00403a0e  ff750c               PUSH dword ptr [EBP + 0xc]
00403a11  ff1568244100         CALL dword ptr [0x00412468]
00403a17  ff750c               PUSH dword ptr [EBP + 0xc]
00403a1a  e89a5e0000           CALL 0x004098b9
00403a1f  83c404               ADD ESP,0x4
00403a22  39450c               CMP dword ptr [EBP + 0xc],EAX
00403a25  7304                 JNC 0x00403a2b
00403a27  c640ff00             MOV byte ptr [EAX + -0x1],0x0
00403a2b  33f6                 XOR ESI,ESI
00403a2d  56                   PUSH ESI
00403a2e  ff750c               PUSH dword ptr [EBP + 0xc]
00403a31  e85d500000           CALL 0x00408a93
00403a36  83c408               ADD ESP,0x8
00403a39  68c8f04000           PUSH 0x40f0c8
00403a3e  ff750c               PUSH dword ptr [EBP + 0xc]
00403a41  ff1550244100         CALL dword ptr [0x00412450]
00403a47  6890f44000           PUSH 0x40f490
00403a4c  8975e8               MOV dword ptr [EBP + -0x18],ESI
00403a4f  ff1584244100         CALL dword ptr [0x00412484]
00403a55  688cf44000           PUSH 0x40f48c
00403a5a  8945f4               MOV dword ptr [EBP + -0xc],EAX
00403a5d  ff1584244100         CALL dword ptr [0x00412484]
00403a63  680c010000           PUSH 0x10c
00403a68  8945f8               MOV dword ptr [EBP + -0x8],EAX
00403a6b  e8d0600000           CALL 0x00409b40
00403a70  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00403a76  83c404               ADD ESP,0x4
00403a79  8b15e4114100         MOV EDX,dword ptr [0x004111e4]
00403a7f  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00403a82  8b15e4114100         MOV EDX,dword ptr [0x004111e4]
00403a88  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00403a8e  8b0491               MOV EAX,dword ptr [ECX + EDX*0x4]
00403a91  89b004010000         MOV dword ptr [EAX + 0x104],ESI
00403a97  8b15e4114100         MOV EDX,dword ptr [0x004111e4]
00403a9d  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00403aa3  8b0491               MOV EAX,dword ptr [ECX + EDX*0x4]
00403aa6  6689b008010000       MOV word ptr [EAX + 0x108],SI
00403aad  8b15e4114100         MOV EDX,dword ptr [0x004111e4]
00403ab3  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00403ab9  8b0491               MOV EAX,dword ptr [ECX + EDX*0x4]
00403abc  ff7508               PUSH dword ptr [EBP + 0x8]
00403abf  66c7800a010000ff7f   MOV word ptr [EAX + 0x10a],0x7fff
00403ac8  8b15e4114100         MOV EDX,dword ptr [0x004111e4]
00403ace  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00403ad4  8b3c91               MOV EDI,dword ptr [ECX + EDX*0x4]
00403ad7  57                   PUSH EDI
00403ad8  ff1568244100         CALL dword ptr [0x00412468]
00403ade  6a01                 PUSH 0x1
00403ae0  57                   PUSH EDI
00403ae1  e8ad4f0000           CALL 0x00408a93
00403ae6  83c408               ADD ESP,0x8
00403ae9  57                   PUSH EDI
00403aea  ff1564244100         CALL dword ptr [0x00412464]
00403af0  8d4407ff             LEA EAX,[EDI + EAX*0x1 + -0x1]
00403af4  3bf8                 CMP EDI,EAX
00403af6  730d                 JNC 0x00403b05
00403af8  80385c               CMP byte ptr [EAX],0x5c
00403afb  740d                 JZ 0x00403b0a
00403afd  c60000               MOV byte ptr [EAX],0x0
00403b00  48                   DEC EAX
00403b01  3bf8                 CMP EDI,EAX
00403b03  72f3                 JC 0x00403af8
00403b05  80385c               CMP byte ptr [EAX],0x5c
00403b08  7504                 JNZ 0x00403b0e
00403b0a  c6400100             MOV byte ptr [EAX + 0x1],0x0
00403b0e  57                   PUSH EDI
00403b0f  ff1564244100         CALL dword ptr [0x00412464]
00403b15  83f803               CMP EAX,0x3
00403b18  7f03                 JG 0x00403b1d
00403b1a  c60700               MOV byte ptr [EDI],0x0
00403b1d  be01000000           MOV ESI,0x1
00403b22  33db                 XOR EBX,EBX
00403b24  6800010000           PUSH 0x100
00403b29  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403b2f  50                   PUSH EAX
00403b30  85db                 TEST EBX,EBX
00403b32  7408                 JZ 0x00403b3c
00403b34  ff154c244100         CALL dword ptr [0x0041244c]
00403b3a  eb06                 JMP 0x00403b42
00403b3c  ff1588244100         CALL dword ptr [0x00412488]
00403b42  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403b48  50                   PUSH EAX
00403b49  ff1564244100         CALL dword ptr [0x00412464]
00403b4f  80bc05dbf5ffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffff5db],0x5c
00403b57  7412                 JZ 0x00403b6b
00403b59  68c8f04000           PUSH 0x40f0c8
00403b5e  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403b64  50                   PUSH EAX
00403b65  ff1550244100         CALL dword ptr [0x00412450]
00403b6b  57                   PUSH EDI
00403b6c  ff1564244100         CALL dword ptr [0x00412464]
00403b72  50                   PUSH EAX
00403b73  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00403b79  51                   PUSH ECX
00403b7a  57                   PUSH EDI
00403b7b  e8b0970000           CALL 0x0040d330
00403b80  83c40c               ADD ESP,0xc
00403b83  85c0                 TEST EAX,EAX
00403b85  7502                 JNZ 0x00403b89
00403b87  33f6                 XOR ESI,ESI
00403b89  43                   INC EBX
00403b8a  83fb02               CMP EBX,0x2
00403b8d  7c95                 JL 0x00403b24
00403b8f  bb04010000           MOV EBX,0x104
00403b94  8d85d0e7ffff         LEA EAX,[EBP + 0xffffe7d0]
00403b9a  53                   PUSH EBX
00403b9b  50                   PUSH EAX
00403b9c  ff154c244100         CALL dword ptr [0x0041244c]
00403ba2  53                   PUSH EBX
00403ba3  8d85d8ebffff         LEA EAX,[EBP + 0xffffebd8]
00403ba9  50                   PUSH EAX
00403baa  ff1588244100         CALL dword ptr [0x00412488]
00403bb0  8d85d8ebffff         LEA EAX,[EBP + 0xffffebd8]
00403bb6  8d8dd4e8ffff         LEA ECX,[EBP + 0xffffe8d4]
00403bbc  50                   PUSH EAX
00403bbd  51                   PUSH ECX
00403bbe  ff1568244100         CALL dword ptr [0x00412468]
00403bc4  6884f44000           PUSH 0x40f484
00403bc9  8d8dd4e8ffff         LEA ECX,[EBP + 0xffffe8d4]
00403bcf  51                   PUSH ECX
00403bd0  ff1550244100         CALL dword ptr [0x00412450]
00403bd6  833d1c0e410001       CMP dword ptr [0x00410e1c],0x1
00403bdd  7552                 JNZ 0x00403c31
00403bdf  53                   PUSH EBX
00403be0  a1780e4100           MOV EAX,[0x00410e78]
00403be5  50                   PUSH EAX
00403be6  ff1588244100         CALL dword ptr [0x00412488]
00403bec  a1780e4100           MOV EAX,[0x00410e78]
00403bf1  8d8ddcfeffff         LEA ECX,[EBP + 0xfffffedc]
00403bf7  50                   PUSH EAX
00403bf8  51                   PUSH ECX
00403bf9  ff1568244100         CALL dword ptr [0x00412468]
00403bff  68c8f04000           PUSH 0x40f0c8
00403c04  8d8ddcfeffff         LEA ECX,[EBP + 0xfffffedc]
00403c0a  51                   PUSH ECX
00403c0b  ff1550244100         CALL dword ptr [0x00412450]
00403c11  57                   PUSH EDI
00403c12  ff1564244100         CALL dword ptr [0x00412464]
00403c18  50                   PUSH EAX
00403c19  8d8ddcfeffff         LEA ECX,[EBP + 0xfffffedc]
00403c1f  51                   PUSH ECX
00403c20  57                   PUSH EDI
00403c21  e80a970000           CALL 0x0040d330
00403c26  83c40c               ADD ESP,0xc
00403c29  85c0                 TEST EAX,EAX
00403c2b  7517                 JNZ 0x00403c44
00403c2d  33f6                 XOR ESI,ESI
00403c2f  eb13                 JMP 0x00403c44
00403c31  8d85d8ebffff         LEA EAX,[EBP + 0xffffebd8]
00403c37  50                   PUSH EAX
00403c38  ff35780e4100         PUSH dword ptr [0x00410e78]
00403c3e  ff1568244100         CALL dword ptr [0x00412468]
00403c44  85f6                 TEST ESI,ESI
00403c46  740d                 JZ 0x00403c55
00403c48  803f00               CMP byte ptr [EDI],0x0
00403c4b  7408                 JZ 0x00403c55
00403c4d  ff05e4114100         INC dword ptr [0x004111e4]
00403c53  eb16                 JMP 0x00403c6b
00403c55  a1e4114100           MOV EAX,[0x004111e4]
00403c5a  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00403c60  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00403c63  e8d85d0000           CALL 0x00409a40
00403c68  83c404               ADD ESP,0x4
00403c6b  6a00                 PUSH 0x0
00403c6d  ff7508               PUSH dword ptr [EBP + 0x8]
00403c70  ff158c244100         CALL dword ptr [0x0041248c]
00403c76  8945dc               MOV dword ptr [EBP + -0x24],EAX
00403c79  83f8ff               CMP EAX,-0x1
00403c7c  755b                 JNZ 0x00403cd9
00403c7e  be00010000           MOV ESI,0x100
00403c83  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403c89  56                   PUSH ESI
00403c8a  50                   PUSH EAX
00403c8b  6a03                 PUSH 0x3
00403c8d  ff3574114100         PUSH dword ptr [0x00411174]
00403c93  e8ba510000           CALL 0x00408e52
00403c98  83c410               ADD ESP,0x10
00403c9b  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00403ca1  56                   PUSH ESI
00403ca2  51                   PUSH ECX
00403ca3  6a02                 PUSH 0x2
00403ca5  ff3574114100         PUSH dword ptr [0x00411174]
00403cab  e8a2510000           CALL 0x00408e52
00403cb0  83c410               ADD ESP,0x10
00403cb3  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00403cb9  8d95dcf5ffff         LEA EDX,[EBP + 0xfffff5dc]
00403cbf  a10c0e4100           MOV EAX,[0x00410e0c]
00403cc4  6a00                 PUSH 0x0
00403cc6  51                   PUSH ECX
00403cc7  52                   PUSH EDX
00403cc8  50                   PUSH EAX
00403cc9  ff159c254100         CALL dword ptr [0x0041259c]
00403ccf  b801000000           MOV EAX,0x1
00403cd4  e9c8240000           JMP 0x004061a1
00403cd9  be01000000           MOV ESI,0x1
00403cde  6a00                 PUSH 0x0
00403ce0  ff75dc               PUSH dword ptr [EBP + -0x24]
00403ce3  6800010000           PUSH 0x100
00403ce8  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00403cee  51                   PUSH ECX
00403cef  e815250000           CALL 0x00406209
00403cf4  83c410               ADD ESP,0x10
00403cf7  80bde0f5ffff20       CMP byte ptr [EBP + 0xfffff5e0],0x20
00403cfe  7506                 JNZ 0x00403d06
00403d00  8935600e4100         MOV dword ptr [0x00410e60],ESI
00403d06  66ff05f0114100       INC word ptr [0x004111f0]
00403d0d  687cf44000           PUSH 0x40f47c
00403d12  c685e0f5ffff00       MOV byte ptr [EBP + 0xfffff5e0],0x0
00403d19  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403d1f  50                   PUSH EAX
00403d20  ff1594244100         CALL dword ptr [0x00412494]
00403d26  85c0                 TEST EAX,EAX
00403d28  0f8528010000         JNZ 0x00403e56
00403d2e  33db                 XOR EBX,EBX
00403d30  53                   PUSH EBX
00403d31  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00403d37  ff75dc               PUSH dword ptr [EBP + -0x24]
00403d3a  6800010000           PUSH 0x100
00403d3f  51                   PUSH ECX
00403d40  e8c4240000           CALL 0x00406209
00403d45  83c410               ADD ESP,0x10
00403d48  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00403d4e  889de2f5ffff         MOV byte ptr [EBP + 0xfffff5e2],BL
00403d54  6874f44000           PUSH 0x40f474
00403d59  51                   PUSH ECX
00403d5a  ff1594244100         CALL dword ptr [0x00412494]
00403d60  85c0                 TEST EAX,EAX
00403d62  7408                 JZ 0x00403d6c
00403d64  389ddcf5ffff         CMP byte ptr [EBP + 0xfffff5dc],BL
00403d6a  75c4                 JNZ 0x00403d30
00403d6c  80bddcf5ffff00       CMP byte ptr [EBP + 0xfffff5dc],0x0
00403d73  0f84dd000000         JZ 0x00403e56
00403d79  33f6                 XOR ESI,ESI
00403d7b  8d85e3f5ffff         LEA EAX,[EBP + 0xfffff5e3]
00403d81  50                   PUSH EAX
00403d82  ff3584114100         PUSH dword ptr [0x00411184]
00403d88  ff1568244100         CALL dword ptr [0x00412468]
00403d8e  ff3584114100         PUSH dword ptr [0x00411184]
00403d94  ff1564244100         CALL dword ptr [0x00412464]
00403d9a  83f80d               CMP EAX,0xd
00403d9d  8bf8                 MOV EDI,EAX
00403d9f  7e24                 JLE 0x00403dc5
00403da1  6864f44000           PUSH 0x40f464
00403da6  a184114100           MOV EAX,[0x00411184]
00403dab  03c7                 ADD EAX,EDI
00403dad  83e80d               SUB EAX,0xd
00403db0  50                   PUSH EAX
00403db1  ff1598244100         CALL dword ptr [0x00412498]
00403db7  85c0                 TEST EAX,EAX
00403db9  750a                 JNZ 0x00403dc5
00403dbb  a184114100           MOV EAX,[0x00411184]
00403dc0  c64438f300           MOV byte ptr [EAX + EDI*0x1 + -0xd],0x0
00403dc5  a184114100           MOV EAX,[0x00411184]
00403dca  50                   PUSH EAX
00403dcb  ff1564244100         CALL dword ptr [0x00412464]
00403dd1  83f808               CMP EAX,0x8
00403dd4  8bf8                 MOV EDI,EAX
00403dd6  7e24                 JLE 0x00403dfc
00403dd8  6858f44000           PUSH 0x40f458
00403ddd  a184114100           MOV EAX,[0x00411184]
00403de2  03c7                 ADD EAX,EDI
00403de4  83e808               SUB EAX,0x8
00403de7  50                   PUSH EAX
00403de8  ff1598244100         CALL dword ptr [0x00412498]
00403dee  85c0                 TEST EAX,EAX
00403df0  750a                 JNZ 0x00403dfc
00403df2  a184114100           MOV EAX,[0x00411184]
00403df7  c64438f800           MOV byte ptr [EAX + EDI*0x1 + -0x8],0x0
00403dfc  833da011410000       CMP dword ptr [0x004111a0],0x0
00403e03  7551                 JNZ 0x00403e56
00403e05  6800010000           PUSH 0x100
00403e0a  8d85dcfdffff         LEA EAX,[EBP + 0xfffffddc]
00403e10  50                   PUSH EAX
00403e11  6a19                 PUSH 0x19
00403e13  ff3574114100         PUSH dword ptr [0x00411174]
00403e19  e834500000           CALL 0x00408e52
00403e1e  83c410               ADD ESP,0x10
00403e21  8d95dcfdffff         LEA EDX,[EBP + 0xfffffddc]
00403e27  8d85dcf2ffff         LEA EAX,[EBP + 0xfffff2dc]
00403e2d  ff3584114100         PUSH dword ptr [0x00411184]
00403e33  52                   PUSH EDX
00403e34  6850f44000           PUSH 0x40f450
00403e39  50                   PUSH EAX
00403e3a  ff15b0254100         CALL dword ptr [0x004125b0]
00403e40  83c410               ADD ESP,0x10
00403e43  8d8ddcf2ffff         LEA ECX,[EBP + 0xfffff2dc]
00403e49  51                   PUSH ECX
00403e4a  ff350c0e4100         PUSH dword ptr [0x00410e0c]
00403e50  ff15c8254100         CALL dword ptr [0x004125c8]
00403e56  85f6                 TEST ESI,ESI
00403e58  7464                 JZ 0x00403ebe
00403e5a  be00010000           MOV ESI,0x100
00403e5f  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403e65  56                   PUSH ESI
00403e66  50                   PUSH EAX
00403e67  6a04                 PUSH 0x4
00403e69  ff3574114100         PUSH dword ptr [0x00411174]
00403e6f  e8de4f0000           CALL 0x00408e52
00403e74  83c410               ADD ESP,0x10
00403e77  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00403e7d  56                   PUSH ESI
00403e7e  51                   PUSH ECX
00403e7f  6a02                 PUSH 0x2
00403e81  ff3574114100         PUSH dword ptr [0x00411174]
00403e87  e8c64f0000           CALL 0x00408e52
00403e8c  83c410               ADD ESP,0x10
00403e8f  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00403e95  8d95dcf5ffff         LEA EDX,[EBP + 0xfffff5dc]
00403e9b  a10c0e4100           MOV EAX,[0x00410e0c]
00403ea0  6a00                 PUSH 0x0
00403ea2  51                   PUSH ECX
00403ea3  52                   PUSH EDX
00403ea4  50                   PUSH EAX
00403ea5  ff159c254100         CALL dword ptr [0x0041259c]
00403eab  ff75dc               PUSH dword ptr [EBP + -0x24]
00403eae  ff155c244100         CALL dword ptr [0x0041245c]
00403eb4  b801000000           MOV EAX,0x1
00403eb9  e9e3220000           JMP 0x004061a1
00403ebe  33db                 XOR EBX,EBX
00403ec0  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00403ec6  53                   PUSH EBX
00403ec7  ff75dc               PUSH dword ptr [EBP + -0x24]
00403eca  6800010000           PUSH 0x100
00403ecf  51                   PUSH ECX
00403ed0  e834230000           CALL 0x00406209
00403ed5  83c410               ADD ESP,0x10
00403ed8  389ddcf5ffff         CMP byte ptr [EBP + 0xfffff5dc],BL
00403ede  0f84b2220000         JZ 0x00406196
00403ee4  6a04                 PUSH 0x4
00403ee6  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403eec  c785d8f3ffff01000000 MOV dword ptr [EBP + 0xfffff3d8],0x1
00403ef6  687cf44000           PUSH 0x40f47c
00403efb  50                   PUSH EAX
00403efc  e82f940000           CALL 0x0040d330
00403f01  83c40c               ADD ESP,0xc
00403f04  85c0                 TEST EAX,EAX
00403f06  754c                 JNZ 0x00403f54
00403f08  8b35980e4100         MOV ESI,dword ptr [0x00410e98]
00403f0e  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403f14  50                   PUSH EAX
00403f15  ff1564244100         CALL dword ptr [0x00412464]
00403f1b  66ff05f0114100       INC word ptr [0x004111f0]
00403f22  2bf0                 SUB ESI,EAX
00403f24  0335ac0e4100         ADD ESI,dword ptr [0x00410eac]
00403f2a  4e                   DEC ESI
00403f2b  80bde0f5ffff20       CMP byte ptr [EBP + 0xfffff5e0],0x20
00403f32  8935b40e4100         MOV dword ptr [0x00410eb4],ESI
00403f38  750f                 JNZ 0x00403f49
00403f3a  c705600e410001000000 MOV dword ptr [0x00410e60],0x1
00403f44  e9da000000           JMP 0x00404023
00403f49  891d600e4100         MOV dword ptr [0x00410e60],EBX
00403f4f  e9cf000000           JMP 0x00404023
00403f54  6a0f                 PUSH 0xf
00403f56  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403f5c  6840f44000           PUSH 0x40f440
00403f61  50                   PUSH EAX
00403f62  e8c9930000           CALL 0x0040d330
00403f67  83c40c               ADD ESP,0xc
00403f6a  85c0                 TEST EAX,EAX
00403f6c  7511                 JNZ 0x00403f7f
00403f6e  8d85ebf5ffff         LEA EAX,[EBP + 0xfffff5eb]
00403f74  50                   PUSH EAX
00403f75  68e00e4100           PUSH 0x410ee0
00403f7a  e99e000000           JMP 0x0040401d
00403f7f  6a0e                 PUSH 0xe
00403f81  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403f87  6830f44000           PUSH 0x40f430
00403f8c  50                   PUSH EAX
00403f8d  e89e930000           CALL 0x0040d330
00403f92  83c40c               ADD ESP,0xc
00403f95  85c0                 TEST EAX,EAX
00403f97  750e                 JNZ 0x00403fa7
00403f99  8d85eaf5ffff         LEA EAX,[EBP + 0xfffff5ea]
00403f9f  50                   PUSH EAX
00403fa0  68600f4100           PUSH 0x410f60
00403fa5  eb76                 JMP 0x0040401d
00403fa7  6a09                 PUSH 0x9
00403fa9  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403faf  6824f44000           PUSH 0x40f424
00403fb4  50                   PUSH EAX
00403fb5  e876930000           CALL 0x0040d330
00403fba  83c40c               ADD ESP,0xc
00403fbd  85c0                 TEST EAX,EAX
00403fbf  750e                 JNZ 0x00403fcf
00403fc1  8d85e5f5ffff         LEA EAX,[EBP + 0xfffff5e5]
00403fc7  50                   PUSH EAX
00403fc8  68e00f4100           PUSH 0x410fe0
00403fcd  eb4e                 JMP 0x0040401d
00403fcf  6a10                 PUSH 0x10
00403fd1  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403fd7  6810f44000           PUSH 0x40f410
00403fdc  50                   PUSH EAX
00403fdd  e84e930000           CALL 0x0040d330
00403fe2  83c40c               ADD ESP,0xc
00403fe5  85c0                 TEST EAX,EAX
00403fe7  750e                 JNZ 0x00403ff7
00403fe9  8d85ecf5ffff         LEA EAX,[EBP + 0xfffff5ec]
00403fef  50                   PUSH EAX
00403ff0  6860104100           PUSH 0x411060
00403ff5  eb26                 JMP 0x0040401d
00403ff7  6a0f                 PUSH 0xf
00403ff9  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00403fff  6800f44000           PUSH 0x40f400
00404004  50                   PUSH EAX
00404005  e826930000           CALL 0x0040d330
0040400a  83c40c               ADD ESP,0xc
0040400d  85c0                 TEST EAX,EAX
0040400f  7512                 JNZ 0x00404023
00404011  8d85ebf5ffff         LEA EAX,[EBP + 0xfffff5eb]
00404017  50                   PUSH EAX
00404018  68e0104100           PUSH 0x4110e0
0040401d  ff1568244100         CALL dword ptr [0x00412468]
00404023  68ecf34000           PUSH 0x40f3ec
00404028  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
0040402e  50                   PUSH EAX
0040402f  e8ac930000           CALL 0x0040d3e0
00404034  83c408               ADD ESP,0x8
00404037  85c0                 TEST EAX,EAX
00404039  7531                 JNZ 0x0040406c
0040403b  395de8               CMP dword ptr [EBP + -0x18],EBX
0040403e  752c                 JNZ 0x0040406c
00404040  833d1c0e410001       CMP dword ptr [0x00410e1c],0x1
00404047  7523                 JNZ 0x0040406c
00404049  c745e801000000       MOV dword ptr [EBP + -0x18],0x1
00404050  68000000e0           PUSH 0xe0000000
00404055  53                   PUSH EBX
00404056  53                   PUSH EBX
00404057  ff1584234100         CALL dword ptr [0x00412384]
0040405d  85c0                 TEST EAX,EAX
0040405f  0f8443210000         JZ 0x004061a8
00404065  50                   PUSH EAX
00404066  ff1580234100         CALL dword ptr [0x00412380]
0040406c  68d8f34000           PUSH 0x40f3d8
00404071  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404077  50                   PUSH EAX
00404078  e863930000           CALL 0x0040d3e0
0040407d  83c408               ADD ESP,0x8
00404080  85c0                 TEST EAX,EAX
00404082  7521                 JNZ 0x004040a5
00404084  53                   PUSH EBX
00404085  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
0040408b  ff75dc               PUSH dword ptr [EBP + -0x24]
0040408e  6800010000           PUSH 0x100
00404093  c745f001000000       MOV dword ptr [EBP + -0x10],0x1
0040409a  51                   PUSH ECX
0040409b  e869210000           CALL 0x00406209
004040a0  83c410               ADD ESP,0x10
004040a3  eb03                 JMP 0x004040a8
004040a5  895df0               MOV dword ptr [EBP + -0x10],EBX
004040a8  68bcf34000           PUSH 0x40f3bc
004040ad  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
004040b3  50                   PUSH EAX
004040b4  e827930000           CALL 0x0040d3e0
004040b9  83c408               ADD ESP,0x8
004040bc  85c0                 TEST EAX,EAX
004040be  7524                 JNZ 0x004040e4
004040c0  53                   PUSH EBX
004040c1  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
004040c7  c785d8feffff01000000 MOV dword ptr [EBP + 0xfffffed8],0x1
004040d1  ff75dc               PUSH dword ptr [EBP + -0x24]
004040d4  6800010000           PUSH 0x100
004040d9  51                   PUSH ECX
004040da  e82a210000           CALL 0x00406209
004040df  83c410               ADD ESP,0x10
004040e2  eb06                 JMP 0x004040ea
004040e4  899dd8feffff         MOV dword ptr [EBP + 0xfffffed8],EBX
004040ea  6a0b                 PUSH 0xb
004040ec  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
004040f2  68b0f34000           PUSH 0x40f3b0
004040f7  50                   PUSH EAX
004040f8  e833920000           CALL 0x0040d330
004040fd  83c40c               ADD ESP,0xc
00404100  85c0                 TEST EAX,EAX
00404102  0f8476190000         JZ 0x00405a7e
00404108  6a0c                 PUSH 0xc
0040410a  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404110  68a0f34000           PUSH 0x40f3a0
00404115  50                   PUSH EAX
00404116  e815920000           CALL 0x0040d330
0040411b  83c40c               ADD ESP,0xc
0040411e  85c0                 TEST EAX,EAX
00404120  0f8458190000         JZ 0x00405a7e
00404126  6a10                 PUSH 0x10
00404128  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
0040412e  688cf34000           PUSH 0x40f38c
00404133  50                   PUSH EAX
00404134  e8f7910000           CALL 0x0040d330
00404139  83c40c               ADD ESP,0xc
0040413c  85c0                 TEST EAX,EAX
0040413e  0f843a190000         JZ 0x00405a7e
00404144  6a0b                 PUSH 0xb
00404146  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
0040414c  6868f34000           PUSH 0x40f368
00404151  50                   PUSH EAX
00404152  e8d9910000           CALL 0x0040d330
00404157  83c40c               ADD ESP,0xc
0040415a  85c0                 TEST EAX,EAX
0040415c  0f852c020000         JNZ 0x0040438e
00404162  8d85e7f5ffff         LEA EAX,[EBP + 0xfffff5e7]
00404168  8d8ddcedffff         LEA ECX,[EBP + 0xffffeddc]
0040416e  50                   PUSH EAX
0040416f  51                   PUSH ECX
00404170  ff1568244100         CALL dword ptr [0x00412468]
00404176  53                   PUSH EBX
00404177  8d95dcf5ffff         LEA EDX,[EBP + 0xfffff5dc]
0040417d  ff75dc               PUSH dword ptr [EBP + -0x24]
00404180  6800010000           PUSH 0x100
00404185  52                   PUSH EDX
00404186  e87e200000           CALL 0x00406209
0040418b  83c410               ADD ESP,0x10
0040418e  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00404194  889ddcecffff         MOV byte ptr [EBP + 0xffffecdc],BL
0040419a  6a0d                 PUSH 0xd
0040419c  687cf34000           PUSH 0x40f37c
004041a1  51                   PUSH ECX
004041a2  e889910000           CALL 0x0040d330
004041a7  83c40c               ADD ESP,0xc
004041aa  85c0                 TEST EAX,EAX
004041ac  7516                 JNZ 0x004041c4
004041ae  8d85e9f5ffff         LEA EAX,[EBP + 0xfffff5e9]
004041b4  8d8ddcecffff         LEA ECX,[EBP + 0xffffecdc]
004041ba  50                   PUSH EAX
004041bb  51                   PUSH ECX
004041bc  ff1568244100         CALL dword ptr [0x00412468]
004041c2  eb06                 JMP 0x004041ca
004041c4  899dd8f3ffff         MOV dword ptr [EBP + 0xfffff3d8],EBX
004041ca  6a02                 PUSH 0x2
004041cc  8d85dcedffff         LEA EAX,[EBP + 0xffffeddc]
004041d2  6878f34000           PUSH 0x40f378
004041d7  50                   PUSH EAX
004041d8  e853910000           CALL 0x0040d330
004041dd  83c40c               ADD ESP,0xc
004041e0  85c0                 TEST EAX,EAX
004041e2  750a                 JNZ 0x004041ee
004041e4  837df402             CMP dword ptr [EBP + -0xc],0x2
004041e8  0f847c1f0000         JZ 0x0040616a
004041ee  6a02                 PUSH 0x2
004041f0  8d85dcedffff         LEA EAX,[EBP + 0xffffeddc]
004041f6  6874f34000           PUSH 0x40f374
004041fb  50                   PUSH EAX
004041fc  e82f910000           CALL 0x0040d330
00404201  83c40c               ADD ESP,0xc
00404204  85c0                 TEST EAX,EAX
00404206  750a                 JNZ 0x00404212
00404208  837df802             CMP dword ptr [EBP + -0x8],0x2
0040420c  0f84581f0000         JZ 0x0040616a
00404212  389ddcecffff         CMP byte ptr [EBP + 0xffffecdc],BL
00404218  0f844c1f0000         JZ 0x0040616a
0040421e  53                   PUSH EBX
0040421f  8d85dcedffff         LEA EAX,[EBP + 0xffffeddc]
00404225  50                   PUSH EAX
00404226  e8064a0000           CALL 0x00408c31
0040422b  83c408               ADD ESP,0x8
0040422e  85c0                 TEST EAX,EAX
00404230  0f85341f0000         JNZ 0x0040616a
00404236  8d85dcedffff         LEA EAX,[EBP + 0xffffeddc]
0040423c  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00404242  50                   PUSH EAX
00404243  33f6                 XOR ESI,ESI
00404245  51                   PUSH ECX
00404246  ff1568244100         CALL dword ptr [0x00412468]
0040424c  391d8c114100         CMP dword ptr [0x0041118c],EBX
00404252  7e27                 JLE 0x0040427b
00404254  33ff                 XOR EDI,EDI
00404256  a1100e4100           MOV EAX,[0x00410e10]
0040425b  8d95dcedffff         LEA EDX,[EBP + 0xffffeddc]
00404261  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00404264  52                   PUSH EDX
00404265  ff1598244100         CALL dword ptr [0x00412498]
0040426b  85c0                 TEST EAX,EAX
0040426d  740c                 JZ 0x0040427b
0040426f  83c704               ADD EDI,0x4
00404272  46                   INC ESI
00404273  3b358c114100         CMP ESI,dword ptr [0x0041118c]
00404279  7cdb                 JL 0x00404256
0040427b  3b358c114100         CMP ESI,dword ptr [0x0041118c]
00404281  0f8cd1000000         JL 0x00404358
00404287  680a020000           PUSH 0x20a
0040428c  e8af580000           CALL 0x00409b40
00404291  8b15100e4100         MOV EDX,dword ptr [0x00410e10]
00404297  83c404               ADD ESP,0x4
0040429a  8b0d8c114100         MOV ECX,dword ptr [0x0041118c]
004042a0  89048a               MOV dword ptr [EDX + ECX*0x4],EAX
004042a3  391d600e4100         CMP dword ptr [0x00410e60],EBX
004042a9  741e                 JZ 0x004042c9
004042ab  8d85dcedffff         LEA EAX,[EBP + 0xffffeddc]
004042b1  8b0d8c114100         MOV ECX,dword ptr [0x0041118c]
004042b7  50                   PUSH EAX
004042b8  8b15100e4100         MOV EDX,dword ptr [0x00410e10]
004042be  ff348a               PUSH dword ptr [EDX + ECX*0x4]
004042c1  ff1568244100         CALL dword ptr [0x00412468]
004042c7  eb1b                 JMP 0x004042e4
004042c9  a18c114100           MOV EAX,[0x0041118c]
004042ce  8b0d100e4100         MOV ECX,dword ptr [0x00410e10]
004042d4  ff3481               PUSH dword ptr [ECX + EAX*0x4]
004042d7  8d85dcedffff         LEA EAX,[EBP + 0xffffeddc]
004042dd  50                   PUSH EAX
004042de  ff1530264100         CALL dword ptr [0x00412630]
004042e4  391d600e4100         CMP dword ptr [0x00410e60],EBX
004042ea  7424                 JZ 0x00404310
004042ec  8d85dcecffff         LEA EAX,[EBP + 0xffffecdc]
004042f2  8b158c114100         MOV EDX,dword ptr [0x0041118c]
004042f8  50                   PUSH EAX
004042f9  8b0d100e4100         MOV ECX,dword ptr [0x00410e10]
004042ff  8b0491               MOV EAX,dword ptr [ECX + EDX*0x4]
00404302  0504010000           ADD EAX,0x104
00404307  50                   PUSH EAX
00404308  ff1568244100         CALL dword ptr [0x00412468]
0040430e  eb21                 JMP 0x00404331
00404310  a18c114100           MOV EAX,[0x0041118c]
00404315  8b0d100e4100         MOV ECX,dword ptr [0x00410e10]
0040431b  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
0040431e  8d8ddcecffff         LEA ECX,[EBP + 0xffffecdc]
00404324  0504010000           ADD EAX,0x104
00404329  50                   PUSH EAX
0040432a  51                   PUSH ECX
0040432b  ff1530264100         CALL dword ptr [0x00412630]
00404331  8b0d100e4100         MOV ECX,dword ptr [0x00410e10]
00404337  668b15f0114100       MOV DX,word ptr [0x004111f0]
0040433e  a18c114100           MOV EAX,[0x0041118c]
00404343  8b3481               MOV ESI,dword ptr [ECX + EAX*0x4]
00404346  66899608020000       MOV word ptr [ESI + 0x208],DX
0040434d  ff058c114100         INC dword ptr [0x0041118c]
00404353  e9121e0000           JMP 0x0040616a
00404358  668b0df0114100       MOV CX,word ptr [0x004111f0]
0040435f  a1100e4100           MOV EAX,[0x00410e10]
00404364  8b14b0               MOV EDX,dword ptr [EAX + ESI*0x4]
00404367  66898a08020000       MOV word ptr [EDX + 0x208],CX
0040436e  8d8ddcecffff         LEA ECX,[EBP + 0xffffecdc]
00404374  51                   PUSH ECX
00404375  a1100e4100           MOV EAX,[0x00410e10]
0040437a  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040437d  0504010000           ADD EAX,0x104
00404382  50                   PUSH EAX
00404383  ff1568244100         CALL dword ptr [0x00412468]
00404389  e9dc1d0000           JMP 0x0040616a
0040438e  6a10                 PUSH 0x10
00404390  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404396  6854f34000           PUSH 0x40f354
0040439b  50                   PUSH EAX
0040439c  e88f8f0000           CALL 0x0040d330
004043a1  83c40c               ADD ESP,0xc
004043a4  85c0                 TEST EAX,EAX
004043a6  0f85c7000000         JNZ 0x00404473
004043ac  33f6                 XOR ESI,ESI
004043ae  391d64114100         CMP dword ptr [0x00411164],EBX
004043b4  7e27                 JLE 0x004043dd
004043b6  33ff                 XOR EDI,EDI
004043b8  a1f4114100           MOV EAX,[0x004111f4]
004043bd  8d95ecf5ffff         LEA EDX,[EBP + 0xfffff5ec]
004043c3  ff3438               PUSH dword ptr [EAX + EDI*0x1]
004043c6  52                   PUSH EDX
004043c7  ff1598244100         CALL dword ptr [0x00412498]
004043cd  85c0                 TEST EAX,EAX
004043cf  740c                 JZ 0x004043dd
004043d1  83c704               ADD EDI,0x4
004043d4  46                   INC ESI
004043d5  393564114100         CMP dword ptr [0x00411164],ESI
004043db  7fdb                 JG 0x004043b8
004043dd  393564114100         CMP dword ptr [0x00411164],ESI
004043e3  7f73                 JG 0x00404458
004043e5  680c010000           PUSH 0x10c
004043ea  e851570000           CALL 0x00409b40
004043ef  8b0df4114100         MOV ECX,dword ptr [0x004111f4]
004043f5  83c404               ADD ESP,0x4
004043f8  8b1564114100         MOV EDX,dword ptr [0x00411164]
004043fe  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00404401  8b1564114100         MOV EDX,dword ptr [0x00411164]
00404407  8b0df4114100         MOV ECX,dword ptr [0x004111f4]
0040440d  8b0491               MOV EAX,dword ptr [ECX + EDX*0x4]
00404410  899804010000         MOV dword ptr [EAX + 0x104],EBX
00404416  a1f4114100           MOV EAX,[0x004111f4]
0040441b  668b15f0114100       MOV DX,word ptr [0x004111f0]
00404422  8b0d64114100         MOV ECX,dword ptr [0x00411164]
00404428  8b3488               MOV ESI,dword ptr [EAX + ECX*0x4]
0040442b  8d8decf5ffff         LEA ECX,[EBP + 0xfffff5ec]
00404431  66899608010000       MOV word ptr [ESI + 0x108],DX
00404438  51                   PUSH ECX
00404439  8b1564114100         MOV EDX,dword ptr [0x00411164]
0040443f  a1f4114100           MOV EAX,[0x004111f4]
00404444  ff3490               PUSH dword ptr [EAX + EDX*0x4]
00404447  ff1568244100         CALL dword ptr [0x00412468]
0040444d  ff0564114100         INC dword ptr [0x00411164]
00404453  e9121d0000           JMP 0x0040616a
00404458  668b0df0114100       MOV CX,word ptr [0x004111f0]
0040445f  a1f4114100           MOV EAX,[0x004111f4]
00404464  8b14b0               MOV EDX,dword ptr [EAX + ESI*0x4]
00404467  66898a08010000       MOV word ptr [EDX + 0x108],CX
0040446e  e9f71c0000           JMP 0x0040616a
00404473  6a0c                 PUSH 0xc
00404475  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
0040447b  6844f34000           PUSH 0x40f344
00404480  50                   PUSH EAX
00404481  e8aa8e0000           CALL 0x0040d330
00404486  83c40c               ADD ESP,0xc
00404489  85c0                 TEST EAX,EAX
0040448b  0f8599000000         JNZ 0x0040452a
00404491  33f6                 XOR ESI,ESI
00404493  391d90114100         CMP dword ptr [0x00411190],EBX
00404499  7e3e                 JLE 0x004044d9
0040449b  33ff                 XOR EDI,EDI
0040449d  8d85e8f5ffff         LEA EAX,[EBP + 0xfffff5e8]
004044a3  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
004044a9  50                   PUSH EAX
004044aa  ff3439               PUSH dword ptr [ECX + EDI*0x1]
004044ad  ff1598244100         CALL dword ptr [0x00412498]
004044b3  85c0                 TEST EAX,EAX
004044b5  7516                 JNZ 0x004044cd
004044b7  668b0df0114100       MOV CX,word ptr [0x004111f0]
004044be  a1400e4100           MOV EAX,[0x00410e40]
004044c3  8b1438               MOV EDX,dword ptr [EAX + EDI*0x1]
004044c6  66898a12020000       MOV word ptr [EDX + 0x212],CX
004044cd  83c704               ADD EDI,0x4
004044d0  46                   INC ESI
004044d1  3b3590114100         CMP ESI,dword ptr [0x00411190]
004044d7  7cc4                 JL 0x0040449d
004044d9  33f6                 XOR ESI,ESI
004044db  391d940e4100         CMP dword ptr [0x00410e94],EBX
004044e1  0f8e831c0000         JLE 0x0040616a
004044e7  33ff                 XOR EDI,EDI
004044e9  8d85e8f5ffff         LEA EAX,[EBP + 0xfffff5e8]
004044ef  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
004044f5  50                   PUSH EAX
004044f6  ff3439               PUSH dword ptr [ECX + EDI*0x1]
004044f9  ff1598244100         CALL dword ptr [0x00412498]
004044ff  85c0                 TEST EAX,EAX
00404501  7516                 JNZ 0x00404519
00404503  668b0df0114100       MOV CX,word ptr [0x004111f0]
0040450a  a1d8114100           MOV EAX,[0x004111d8]
0040450f  8b1438               MOV EDX,dword ptr [EAX + EDI*0x1]
00404512  66898a12020000       MOV word ptr [EDX + 0x212],CX
00404519  83c704               ADD EDI,0x4
0040451c  46                   INC ESI
0040451d  3b35940e4100         CMP ESI,dword ptr [0x00410e94]
00404523  7cc4                 JL 0x004044e9
00404525  e9401c0000           JMP 0x0040616a
0040452a  6a0f                 PUSH 0xf
0040452c  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404532  6834f34000           PUSH 0x40f334
00404537  50                   PUSH EAX
00404538  e8f38d0000           CALL 0x0040d330
0040453d  83c40c               ADD ESP,0xc
00404540  85c0                 TEST EAX,EAX
00404542  0f8506010000         JNZ 0x0040464e
00404548  8d85ebf5ffff         LEA EAX,[EBP + 0xfffff5eb]
0040454e  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00404554  50                   PUSH EAX
00404555  51                   PUSH ECX
00404556  33ff                 XOR EDI,EDI
00404558  ff1568244100         CALL dword ptr [0x00412468]
0040455e  6a01                 PUSH 0x1
00404560  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00404566  51                   PUSH ECX
00404567  e827450000           CALL 0x00408a93
0040456c  83c408               ADD ESP,0x8
0040456f  391d90114100         CMP dword ptr [0x00411190],EBX
00404575  7e62                 JLE 0x004045d9
00404577  33f6                 XOR ESI,ESI
00404579  a1400e4100           MOV EAX,[0x00410e40]
0040457e  8d95dceeffff         LEA EDX,[EBP + 0xffffeedc]
00404584  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00404587  52                   PUSH EDX
00404588  ff1568244100         CALL dword ptr [0x00412468]
0040458e  6a01                 PUSH 0x1
00404590  8d8ddceeffff         LEA ECX,[EBP + 0xffffeedc]
00404596  51                   PUSH ECX
00404597  e8f7440000           CALL 0x00408a93
0040459c  83c408               ADD ESP,0x8
0040459f  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
004045a5  8d95dceeffff         LEA EDX,[EBP + 0xffffeedc]
004045ab  51                   PUSH ECX
004045ac  52                   PUSH EDX
004045ad  ff1598244100         CALL dword ptr [0x00412498]
004045b3  85c0                 TEST EAX,EAX
004045b5  7516                 JNZ 0x004045cd
004045b7  668b0df0114100       MOV CX,word ptr [0x004111f0]
004045be  a1400e4100           MOV EAX,[0x00410e40]
004045c3  8b1430               MOV EDX,dword ptr [EAX + ESI*0x1]
004045c6  66898a10020000       MOV word ptr [EDX + 0x210],CX
004045cd  83c604               ADD ESI,0x4
004045d0  47                   INC EDI
004045d1  3b3d90114100         CMP EDI,dword ptr [0x00411190]
004045d7  7ca0                 JL 0x00404579
004045d9  33ff                 XOR EDI,EDI
004045db  391d940e4100         CMP dword ptr [0x00410e94],EBX
004045e1  0f8e831b0000         JLE 0x0040616a
004045e7  33f6                 XOR ESI,ESI
004045e9  a1d8114100           MOV EAX,[0x004111d8]
004045ee  8d95dceeffff         LEA EDX,[EBP + 0xffffeedc]
004045f4  ff3430               PUSH dword ptr [EAX + ESI*0x1]
004045f7  52                   PUSH EDX
004045f8  ff1568244100         CALL dword ptr [0x00412468]
004045fe  6a01                 PUSH 0x1
00404600  8d8ddceeffff         LEA ECX,[EBP + 0xffffeedc]
00404606  51                   PUSH ECX
00404607  e887440000           CALL 0x00408a93
0040460c  83c408               ADD ESP,0x8
0040460f  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00404615  8d95dceeffff         LEA EDX,[EBP + 0xffffeedc]
0040461b  51                   PUSH ECX
0040461c  52                   PUSH EDX
0040461d  ff1598244100         CALL dword ptr [0x00412498]
00404623  85c0                 TEST EAX,EAX
00404625  7516                 JNZ 0x0040463d
00404627  668b0df0114100       MOV CX,word ptr [0x004111f0]
0040462e  a1d8114100           MOV EAX,[0x004111d8]
00404633  8b1430               MOV EDX,dword ptr [EAX + ESI*0x1]
00404636  66898a10020000       MOV word ptr [EDX + 0x210],CX
0040463d  83c604               ADD ESI,0x4
00404640  47                   INC EDI
00404641  3b3d940e4100         CMP EDI,dword ptr [0x00410e94]
00404647  7ca0                 JL 0x004045e9
00404649  e91c1b0000           JMP 0x0040616a
0040464e  6a09                 PUSH 0x9
00404650  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404656  6828f34000           PUSH 0x40f328
0040465b  50                   PUSH EAX
0040465c  e8cf8c0000           CALL 0x0040d330
00404661  83c40c               ADD ESP,0xc
00404664  85c0                 TEST EAX,EAX
00404666  0f85d6010000         JNZ 0x00404842
0040466c  53                   PUSH EBX
0040466d  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00404673  899dd8f3ffff         MOV dword ptr [EBP + 0xfffff3d8],EBX
00404679  ff75dc               PUSH dword ptr [EBP + -0x24]
0040467c  6800010000           PUSH 0x100
00404681  51                   PUSH ECX
00404682  e8821b0000           CALL 0x00406209
00404687  83c410               ADD ESP,0x10
0040468a  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00404690  6a0a                 PUSH 0xa
00404692  681cf34000           PUSH 0x40f31c
00404697  51                   PUSH ECX
00404698  e8938c0000           CALL 0x0040d330
0040469d  83c40c               ADD ESP,0xc
004046a0  85c0                 TEST EAX,EAX
004046a2  0f85c21a0000         JNZ 0x0040616a
004046a8  6a02                 PUSH 0x2
004046aa  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
004046b0  6878f34000           PUSH 0x40f378
004046b5  50                   PUSH EAX
004046b6  e8758c0000           CALL 0x0040d330
004046bb  83c40c               ADD ESP,0xc
004046be  85c0                 TEST EAX,EAX
004046c0  750a                 JNZ 0x004046cc
004046c2  837df402             CMP dword ptr [EBP + -0xc],0x2
004046c6  0f8424010000         JZ 0x004047f0
004046cc  6a02                 PUSH 0x2
004046ce  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
004046d4  6874f34000           PUSH 0x40f374
004046d9  50                   PUSH EAX
004046da  e8518c0000           CALL 0x0040d330
004046df  83c40c               ADD ESP,0xc
004046e2  85c0                 TEST EAX,EAX
004046e4  750a                 JNZ 0x004046f0
004046e6  837df802             CMP dword ptr [EBP + -0x8],0x2
004046ea  0f8400010000         JZ 0x004047f0
004046f0  53                   PUSH EBX
004046f1  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
004046f7  50                   PUSH EAX
004046f8  e834450000           CALL 0x00408c31
004046fd  83c408               ADD ESP,0x8
00404700  85c0                 TEST EAX,EAX
00404702  0f85e8000000         JNZ 0x004047f0
00404708  33f6                 XOR ESI,ESI
0040470a  391da00e4100         CMP dword ptr [0x00410ea0],EBX
00404710  7e27                 JLE 0x00404739
00404712  33ff                 XOR EDI,EDI
00404714  a1140e4100           MOV EAX,[0x00410e14]
00404719  8d95e6f5ffff         LEA EDX,[EBP + 0xfffff5e6]
0040471f  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00404722  52                   PUSH EDX
00404723  ff1598244100         CALL dword ptr [0x00412498]
00404729  85c0                 TEST EAX,EAX
0040472b  740c                 JZ 0x00404739
0040472d  83c704               ADD EDI,0x4
00404730  46                   INC ESI
00404731  3935a00e4100         CMP dword ptr [0x00410ea0],ESI
00404737  7fdb                 JG 0x00404714
00404739  3935a00e4100         CMP dword ptr [0x00410ea0],ESI
0040473f  0f8f95000000         JG 0x004047da
00404745  680c010000           PUSH 0x10c
0040474a  e8f1530000           CALL 0x00409b40
0040474f  8b15140e4100         MOV EDX,dword ptr [0x00410e14]
00404755  83c404               ADD ESP,0x4
00404758  8b0da00e4100         MOV ECX,dword ptr [0x00410ea0]
0040475e  89048a               MOV dword ptr [EDX + ECX*0x4],EAX
00404761  a1a00e4100           MOV EAX,[0x00410ea0]
00404766  8b15140e4100         MOV EDX,dword ptr [0x00410e14]
0040476c  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
0040476f  899904010000         MOV dword ptr [ECX + 0x104],EBX
00404775  391d600e4100         CMP dword ptr [0x00410e60],EBX
0040477b  741e                 JZ 0x0040479b
0040477d  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
00404783  8b15a00e4100         MOV EDX,dword ptr [0x00410ea0]
00404789  50                   PUSH EAX
0040478a  8b0d140e4100         MOV ECX,dword ptr [0x00410e14]
00404790  ff3491               PUSH dword ptr [ECX + EDX*0x4]
00404793  ff1568244100         CALL dword ptr [0x00412468]
00404799  eb1b                 JMP 0x004047b6
0040479b  a1a00e4100           MOV EAX,[0x00410ea0]
004047a0  8b0d140e4100         MOV ECX,dword ptr [0x00410e14]
004047a6  ff3481               PUSH dword ptr [ECX + EAX*0x4]
004047a9  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
004047af  50                   PUSH EAX
004047b0  ff1530264100         CALL dword ptr [0x00412630]
004047b6  8b0d140e4100         MOV ECX,dword ptr [0x00410e14]
004047bc  668b15f0114100       MOV DX,word ptr [0x004111f0]
004047c3  a1a00e4100           MOV EAX,[0x00410ea0]
004047c8  8b3481               MOV ESI,dword ptr [ECX + EAX*0x4]
004047cb  66899608010000       MOV word ptr [ESI + 0x108],DX
004047d2  ff05a00e4100         INC dword ptr [0x00410ea0]
004047d8  eb16                 JMP 0x004047f0
004047da  668b0df0114100       MOV CX,word ptr [0x004111f0]
004047e1  a1140e4100           MOV EAX,[0x00410e14]
004047e6  8b14b0               MOV EDX,dword ptr [EAX + ESI*0x4]
004047e9  66898a08010000       MOV word ptr [EDX + 0x108],CX
004047f0  6a00                 PUSH 0x0
004047f2  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
004047f8  ff75dc               PUSH dword ptr [EBP + -0x24]
004047fb  6800010000           PUSH 0x100
00404800  51                   PUSH ECX
00404801  e8031a0000           CALL 0x00406209
00404806  83c410               ADD ESP,0x10
00404809  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
0040480f  6a04                 PUSH 0x4
00404811  6814f34000           PUSH 0x40f314
00404816  51                   PUSH ECX
00404817  e8148b0000           CALL 0x0040d330
0040481c  83c40c               ADD ESP,0xc
0040481f  85c0                 TEST EAX,EAX
00404821  0f8543190000         JNZ 0x0040616a
00404827  80bde0f5ffff46       CMP byte ptr [EBP + 0xfffff5e0],0x46
0040482e  0f8436190000         JZ 0x0040616a
00404834  80bde0f5ffff4e       CMP byte ptr [EBP + 0xfffff5e0],0x4e
0040483b  75b3                 JNZ 0x004047f0
0040483d  e928190000           JMP 0x0040616a
00404842  6a0a                 PUSH 0xa
00404844  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
0040484a  681cf34000           PUSH 0x40f31c
0040484f  50                   PUSH EAX
00404850  e8db8a0000           CALL 0x0040d330
00404855  83c40c               ADD ESP,0xc
00404858  85c0                 TEST EAX,EAX
0040485a  0f8589030000         JNZ 0x00404be9
00404860  6a02                 PUSH 0x2
00404862  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
00404868  6878f34000           PUSH 0x40f378
0040486d  50                   PUSH EAX
0040486e  e8bd8a0000           CALL 0x0040d330
00404873  83c40c               ADD ESP,0xc
00404876  85c0                 TEST EAX,EAX
00404878  7506                 JNZ 0x00404880
0040487a  837df402             CMP dword ptr [EBP + -0xc],0x2
0040487e  7420                 JZ 0x004048a0
00404880  6a02                 PUSH 0x2
00404882  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
00404888  6874f34000           PUSH 0x40f374
0040488d  50                   PUSH EAX
0040488e  e89d8a0000           CALL 0x0040d330
00404893  83c40c               ADD ESP,0xc
00404896  85c0                 TEST EAX,EAX
00404898  750e                 JNZ 0x004048a8
0040489a  837df802             CMP dword ptr [EBP + -0x8],0x2
0040489e  7508                 JNZ 0x004048a8
004048a0  899dd8feffff         MOV dword ptr [EBP + 0xfffffed8],EBX
004048a6  eb0a                 JMP 0x004048b2
004048a8  c785d8feffff01000000 MOV dword ptr [EBP + 0xfffffed8],0x1
004048b2  680c070000           PUSH 0x70c
004048b7  e884520000           CALL 0x00409b40
004048bc  8b15c40e4100         MOV EDX,dword ptr [0x00410ec4]
004048c2  83c404               ADD ESP,0x4
004048c5  8b0d640e4100         MOV ECX,dword ptr [0x00410e64]
004048cb  89048a               MOV dword ptr [EDX + ECX*0x4],EAX
004048ce  a1640e4100           MOV EAX,[0x00410e64]
004048d3  8b15c40e4100         MOV EDX,dword ptr [0x00410ec4]
004048d9  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
004048dc  899904070000         MOV dword ptr [ECX + 0x704],EBX
004048e2  8b15c40e4100         MOV EDX,dword ptr [0x00410ec4]
004048e8  668b35f0114100       MOV SI,word ptr [0x004111f0]
004048ef  a1640e4100           MOV EAX,[0x00410e64]
004048f4  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
004048f7  6689b108070000       MOV word ptr [ECX + 0x708],SI
004048fe  391d600e4100         CMP dword ptr [0x00410e60],EBX
00404904  741e                 JZ 0x00404924
00404906  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
0040490c  8b15640e4100         MOV EDX,dword ptr [0x00410e64]
00404912  50                   PUSH EAX
00404913  8b0dc40e4100         MOV ECX,dword ptr [0x00410ec4]
00404919  ff3491               PUSH dword ptr [ECX + EDX*0x4]
0040491c  ff1568244100         CALL dword ptr [0x00412468]
00404922  eb1b                 JMP 0x0040493f
00404924  a1640e4100           MOV EAX,[0x00410e64]
00404929  8b0dc40e4100         MOV ECX,dword ptr [0x00410ec4]
0040492f  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00404932  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
00404938  50                   PUSH EAX
00404939  ff1530264100         CALL dword ptr [0x00412630]
0040493f  a1640e4100           MOV EAX,[0x00410e64]
00404944  53                   PUSH EBX
00404945  be00010000           MOV ESI,0x100
0040494a  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040494d  ff75dc               PUSH dword ptr [EBP + -0x24]
00404950  56                   PUSH ESI
00404951  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404957  50                   PUSH EAX
00404958  e8ac180000           CALL 0x00406209
0040495d  83c410               ADD ESP,0x10
00404960  399dd8feffff         CMP dword ptr [EBP + 0xfffffed8],EBX
00404966  0f8453020000         JZ 0x00404bbf
0040496c  6a0a                 PUSH 0xa
0040496e  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404974  6808f34000           PUSH 0x40f308
00404979  899dd8f3ffff         MOV dword ptr [EBP + 0xfffff3d8],EBX
0040497f  50                   PUSH EAX
00404980  e8ab890000           CALL 0x0040d330
00404985  83c40c               ADD ESP,0xc
00404988  85c0                 TEST EAX,EAX
0040498a  0f852f020000         JNZ 0x00404bbf
00404990  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
00404996  8b0d640e4100         MOV ECX,dword ptr [0x00410e64]
0040499c  50                   PUSH EAX
0040499d  8b15c40e4100         MOV EDX,dword ptr [0x00410ec4]
004049a3  8b048a               MOV EAX,dword ptr [EDX + ECX*0x4]
004049a6  0504010000           ADD EAX,0x104
004049ab  50                   PUSH EAX
004049ac  ff1568244100         CALL dword ptr [0x00412468]
004049b2  53                   PUSH EBX
004049b3  8d95dcf5ffff         LEA EDX,[EBP + 0xfffff5dc]
004049b9  ff75dc               PUSH dword ptr [EBP + -0x24]
004049bc  56                   PUSH ESI
004049bd  52                   PUSH EDX
004049be  e846180000           CALL 0x00406209
004049c3  83c410               ADD ESP,0x10
004049c6  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
004049cc  6a0a                 PUSH 0xa
004049ce  68fcf24000           PUSH 0x40f2fc
004049d3  51                   PUSH ECX
004049d4  e857890000           CALL 0x0040d330
004049d9  83c40c               ADD ESP,0xc
004049dc  85c0                 TEST EAX,EAX
004049de  0f85db010000         JNZ 0x00404bbf
004049e4  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
004049ea  8b0d640e4100         MOV ECX,dword ptr [0x00410e64]
004049f0  50                   PUSH EAX
004049f1  8b15c40e4100         MOV EDX,dword ptr [0x00410ec4]
004049f7  8b048a               MOV EAX,dword ptr [EDX + ECX*0x4]
004049fa  0504020000           ADD EAX,0x204
004049ff  50                   PUSH EAX
00404a00  ff1568244100         CALL dword ptr [0x00412468]
00404a06  53                   PUSH EBX
00404a07  8d95dcf5ffff         LEA EDX,[EBP + 0xfffff5dc]
00404a0d  ff75dc               PUSH dword ptr [EBP + -0x24]
00404a10  56                   PUSH ESI
00404a11  52                   PUSH EDX
00404a12  e8f2170000           CALL 0x00406209
00404a17  8b15c40e4100         MOV EDX,dword ptr [0x00410ec4]
00404a1d  8d85dcf3ffff         LEA EAX,[EBP + 0xfffff3dc]
00404a23  83c410               ADD ESP,0x10
00404a26  8b0d640e4100         MOV ECX,dword ptr [0x00410e64]
00404a2c  8b0c8a               MOV ECX,dword ptr [EDX + ECX*0x4]
00404a2f  51                   PUSH ECX
00404a30  56                   PUSH ESI
00404a31  8d9104020000         LEA EDX,[ECX + 0x204]
00404a37  50                   PUSH EAX
00404a38  68acf14000           PUSH 0x40f1ac
00404a3d  81c104010000         ADD ECX,0x104
00404a43  52                   PUSH EDX
00404a44  51                   PUSH ECX
00404a45  ff1590244100         CALL dword ptr [0x00412490]
00404a4b  389ddcf3ffff         CMP byte ptr [EBP + 0xfffff3dc],BL
00404a51  0f8468010000         JZ 0x00404bbf
00404a57  6a09                 PUSH 0x9
00404a59  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404a5f  68f0f24000           PUSH 0x40f2f0
00404a64  50                   PUSH EAX
00404a65  e8c6880000           CALL 0x0040d330
00404a6a  83c40c               ADD ESP,0xc
00404a6d  85c0                 TEST EAX,EAX
00404a6f  0f854a010000         JNZ 0x00404bbf
00404a75  53                   PUSH EBX
00404a76  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00404a7c  ff75dc               PUSH dword ptr [EBP + -0x24]
00404a7f  56                   PUSH ESI
00404a80  51                   PUSH ECX
00404a81  e883170000           CALL 0x00406209
00404a86  83c410               ADD ESP,0x10
00404a89  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00404a8f  6a09                 PUSH 0x9
00404a91  68e4f24000           PUSH 0x40f2e4
00404a96  51                   PUSH ECX
00404a97  e894880000           CALL 0x0040d330
00404a9c  83c40c               ADD ESP,0xc
00404a9f  85c0                 TEST EAX,EAX
00404aa1  752e                 JNZ 0x00404ad1
00404aa3  8d85e5f5ffff         LEA EAX,[EBP + 0xfffff5e5]
00404aa9  8b0d640e4100         MOV ECX,dword ptr [0x00410e64]
00404aaf  50                   PUSH EAX
00404ab0  8b15c40e4100         MOV EDX,dword ptr [0x00410ec4]
00404ab6  c785d8f3ffff01000000 MOV dword ptr [EBP + 0xfffff3d8],0x1
00404ac0  8b048a               MOV EAX,dword ptr [EDX + ECX*0x4]
00404ac3  0504030000           ADD EAX,0x304
00404ac8  50                   PUSH EAX
00404ac9  ff1568244100         CALL dword ptr [0x00412468]
00404acf  eb14                 JMP 0x00404ae5
00404ad1  a1640e4100           MOV EAX,[0x00410e64]
00404ad6  8b0dc40e4100         MOV ECX,dword ptr [0x00410ec4]
00404adc  8b1481               MOV EDX,dword ptr [ECX + EAX*0x4]
00404adf  889a04030000         MOV byte ptr [EDX + 0x304],BL
00404ae5  a1640e4100           MOV EAX,[0x00410e64]
00404aea  8b0dc40e4100         MOV ECX,dword ptr [0x00410ec4]
00404af0  33f6                 XOR ESI,ESI
00404af2  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00404af5  8d9004030000         LEA EDX,[EAX + 0x304]
00404afb  0504050000           ADD EAX,0x504
00404b00  52                   PUSH EDX
00404b01  50                   PUSH EAX
00404b02  ff1568244100         CALL dword ptr [0x00412468]
00404b08  391d640e4100         CMP dword ptr [0x00410e64],EBX
00404b0e  7e6b                 JLE 0x00404b7b
00404b10  33ff                 XOR EDI,EDI
00404b12  a1c40e4100           MOV EAX,[0x00410ec4]
00404b17  8b15640e4100         MOV EDX,dword ptr [0x00410e64]
00404b1d  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00404b20  ff3490               PUSH dword ptr [EAX + EDX*0x4]
00404b23  ff1598244100         CALL dword ptr [0x00412498]
00404b29  85c0                 TEST EAX,EAX
00404b2b  7542                 JNZ 0x00404b6f
00404b2d  a1c40e4100           MOV EAX,[0x00410ec4]
00404b32  8b15640e4100         MOV EDX,dword ptr [0x00410e64]
00404b38  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00404b3b  8b0490               MOV EAX,dword ptr [EAX + EDX*0x4]
00404b3e  0504010000           ADD EAX,0x104
00404b43  50                   PUSH EAX
00404b44  ff1598244100         CALL dword ptr [0x00412498]
00404b4a  85c0                 TEST EAX,EAX
00404b4c  7521                 JNZ 0x00404b6f
00404b4e  a1c40e4100           MOV EAX,[0x00410ec4]
00404b53  8b15640e4100         MOV EDX,dword ptr [0x00410e64]
00404b59  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00404b5c  8b0490               MOV EAX,dword ptr [EAX + EDX*0x4]
00404b5f  0504020000           ADD EAX,0x204
00404b64  50                   PUSH EAX
00404b65  ff1598244100         CALL dword ptr [0x00412498]
00404b6b  85c0                 TEST EAX,EAX
00404b6d  740c                 JZ 0x00404b7b
00404b6f  83c704               ADD EDI,0x4
00404b72  46                   INC ESI
00404b73  3935640e4100         CMP dword ptr [0x00410e64],ESI
00404b79  7f97                 JG 0x00404b12
00404b7b  3935640e4100         CMP dword ptr [0x00410e64],ESI
00404b81  7e2e                 JLE 0x00404bb1
00404b83  a1640e4100           MOV EAX,[0x00410e64]
00404b88  8b0dc40e4100         MOV ECX,dword ptr [0x00410ec4]
00404b8e  8b15c40e4100         MOV EDX,dword ptr [0x00410ec4]
00404b94  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00404b97  b904050000           MOV ECX,0x504
00404b9c  03c1                 ADD EAX,ECX
00404b9e  50                   PUSH EAX
00404b9f  8b04b2               MOV EAX,dword ptr [EDX + ESI*0x4]
00404ba2  03c1                 ADD EAX,ECX
00404ba4  50                   PUSH EAX
00404ba5  ff1568244100         CALL dword ptr [0x00412468]
00404bab  899dd8feffff         MOV dword ptr [EBP + 0xfffffed8],EBX
00404bb1  399dd8feffff         CMP dword ptr [EBP + 0xfffffed8],EBX
00404bb7  7406                 JZ 0x00404bbf
00404bb9  ff05640e4100         INC dword ptr [0x00410e64]
00404bbf  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00404bc2  3905640e4100         CMP dword ptr [0x00410e64],EAX
00404bc8  0f859c150000         JNZ 0x0040616a
00404bce  a1640e4100           MOV EAX,[0x00410e64]
00404bd3  8b0dc40e4100         MOV ECX,dword ptr [0x00410ec4]
00404bd9  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00404bdc  e85f4e0000           CALL 0x00409a40
00404be1  83c404               ADD ESP,0x4
00404be4  e981150000           JMP 0x0040616a
00404be9  6a0e                 PUSH 0xe
00404beb  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404bf1  68d4f24000           PUSH 0x40f2d4
00404bf6  50                   PUSH EAX
00404bf7  e834870000           CALL 0x0040d330
00404bfc  83c40c               ADD ESP,0xc
00404bff  85c0                 TEST EAX,EAX
00404c01  0f84180d0000         JZ 0x0040591f
00404c07  6a11                 PUSH 0x11
00404c09  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404c0f  68c0f24000           PUSH 0x40f2c0
00404c14  50                   PUSH EAX
00404c15  e816870000           CALL 0x0040d330
00404c1a  83c40c               ADD ESP,0xc
00404c1d  85c0                 TEST EAX,EAX
00404c1f  0f84fa0c0000         JZ 0x0040591f
00404c25  6a0c                 PUSH 0xc
00404c27  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404c2d  68a0f24000           PUSH 0x40f2a0
00404c32  50                   PUSH EAX
00404c33  e8f8860000           CALL 0x0040d330
00404c38  83c40c               ADD ESP,0xc
00404c3b  85c0                 TEST EAX,EAX
00404c3d  0f85de010000         JNZ 0x00404e21
00404c43  8d85e8f5ffff         LEA EAX,[EBP + 0xfffff5e8]
00404c49  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00404c4f  50                   PUSH EAX
00404c50  51                   PUSH ECX
00404c51  ff1568244100         CALL dword ptr [0x00412468]
00404c57  53                   PUSH EBX
00404c58  8d95dcf5ffff         LEA EDX,[EBP + 0xfffff5dc]
00404c5e  ff75dc               PUSH dword ptr [EBP + -0x24]
00404c61  6800010000           PUSH 0x100
00404c66  52                   PUSH EDX
00404c67  e89d150000           CALL 0x00406209
00404c6c  83c410               ADD ESP,0x10
00404c6f  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00404c75  6a0b                 PUSH 0xb
00404c77  6894f24000           PUSH 0x40f294
00404c7c  51                   PUSH ECX
00404c7d  e8ae860000           CALL 0x0040d330
00404c82  83c40c               ADD ESP,0xc
00404c85  85c0                 TEST EAX,EAX
00404c87  0f8589010000         JNZ 0x00404e16
00404c8d  8d85e7f5ffff         LEA EAX,[EBP + 0xfffff5e7]
00404c93  8d8ddceeffff         LEA ECX,[EBP + 0xffffeedc]
00404c99  50                   PUSH EAX
00404c9a  51                   PUSH ECX
00404c9b  ff1568244100         CALL dword ptr [0x00412468]
00404ca1  53                   PUSH EBX
00404ca2  8d95dcf5ffff         LEA EDX,[EBP + 0xfffff5dc]
00404ca8  ff75dc               PUSH dword ptr [EBP + -0x24]
00404cab  6800010000           PUSH 0x100
00404cb0  52                   PUSH EDX
00404cb1  e853150000           CALL 0x00406209
00404cb6  83c410               ADD ESP,0x10
00404cb9  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00404cbf  6a0a                 PUSH 0xa
00404cc1  6888f24000           PUSH 0x40f288
00404cc6  51                   PUSH ECX
00404cc7  e864860000           CALL 0x0040d330
00404ccc  83c40c               ADD ESP,0xc
00404ccf  85c0                 TEST EAX,EAX
00404cd1  0f8534010000         JNZ 0x00404e0b
00404cd7  33f6                 XOR ESI,ESI
00404cd9  391d2c0e4100         CMP dword ptr [0x00410e2c],EBX
00404cdf  7e48                 JLE 0x00404d29
00404ce1  33ff                 XOR EDI,EDI
00404ce3  8d85dcf3ffff         LEA EAX,[EBP + 0xfffff3dc]
00404ce9  8b0d740e4100         MOV ECX,dword ptr [0x00410e74]
00404cef  50                   PUSH EAX
00404cf0  ff3439               PUSH dword ptr [ECX + EDI*0x1]
00404cf3  ff1598244100         CALL dword ptr [0x00412498]
00404cf9  85c0                 TEST EAX,EAX
00404cfb  7520                 JNZ 0x00404d1d
00404cfd  8d85dceeffff         LEA EAX,[EBP + 0xffffeedc]
00404d03  8b0d740e4100         MOV ECX,dword ptr [0x00410e74]
00404d09  50                   PUSH EAX
00404d0a  8b0439               MOV EAX,dword ptr [ECX + EDI*0x1]
00404d0d  0500010000           ADD EAX,0x100
00404d12  50                   PUSH EAX
00404d13  ff1598244100         CALL dword ptr [0x00412498]
00404d19  85c0                 TEST EAX,EAX
00404d1b  740c                 JZ 0x00404d29
00404d1d  83c704               ADD EDI,0x4
00404d20  46                   INC ESI
00404d21  39352c0e4100         CMP dword ptr [0x00410e2c],ESI
00404d27  7fba                 JG 0x00404ce3
00404d29  39352c0e4100         CMP dword ptr [0x00410e2c],ESI
00404d2f  0f8fb5000000         JG 0x00404dea
00404d35  6808030000           PUSH 0x308
00404d3a  e8014e0000           CALL 0x00409b40
00404d3f  8b15740e4100         MOV EDX,dword ptr [0x00410e74]
00404d45  83c404               ADD ESP,0x4
00404d48  8b0d2c0e4100         MOV ECX,dword ptr [0x00410e2c]
00404d4e  89048a               MOV dword ptr [EDX + ECX*0x4],EAX
00404d51  a12c0e4100           MOV EAX,[0x00410e2c]
00404d56  8b15740e4100         MOV EDX,dword ptr [0x00410e74]
00404d5c  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00404d5f  899900030000         MOV dword ptr [ECX + 0x300],EBX
00404d65  a1740e4100           MOV EAX,[0x00410e74]
00404d6a  668b35f0114100       MOV SI,word ptr [0x004111f0]
00404d71  8b152c0e4100         MOV EDX,dword ptr [0x00410e2c]
00404d77  8b0c90               MOV ECX,dword ptr [EAX + EDX*0x4]
00404d7a  8d95dceeffff         LEA EDX,[EBP + 0xffffeedc]
00404d80  6689b104030000       MOV word ptr [ECX + 0x304],SI
00404d87  52                   PUSH EDX
00404d88  8b352c0e4100         MOV ESI,dword ptr [0x00410e2c]
00404d8e  a1740e4100           MOV EAX,[0x00410e74]
00404d93  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00404d96  0500010000           ADD EAX,0x100
00404d9b  50                   PUSH EAX
00404d9c  ff1568244100         CALL dword ptr [0x00412468]
00404da2  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00404da8  8b352c0e4100         MOV ESI,dword ptr [0x00410e2c]
00404dae  51                   PUSH ECX
00404daf  a1740e4100           MOV EAX,[0x00410e74]
00404db4  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
00404db7  ff1568244100         CALL dword ptr [0x00412468]
00404dbd  8d8de6f5ffff         LEA ECX,[EBP + 0xfffff5e6]
00404dc3  8b352c0e4100         MOV ESI,dword ptr [0x00410e2c]
00404dc9  51                   PUSH ECX
00404dca  8b15740e4100         MOV EDX,dword ptr [0x00410e74]
00404dd0  8b04b2               MOV EAX,dword ptr [EDX + ESI*0x4]
00404dd3  0500020000           ADD EAX,0x200
00404dd8  50                   PUSH EAX
00404dd9  ff1568244100         CALL dword ptr [0x00412468]
00404ddf  ff052c0e4100         INC dword ptr [0x00410e2c]
00404de5  e980130000           JMP 0x0040616a
00404dea  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
00404df0  8b0d740e4100         MOV ECX,dword ptr [0x00410e74]
00404df6  50                   PUSH EAX
00404df7  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
00404dfa  0500020000           ADD EAX,0x200
00404dff  50                   PUSH EAX
00404e00  ff1568244100         CALL dword ptr [0x00412468]
00404e06  e95f130000           JMP 0x0040616a
00404e0b  899dd8f3ffff         MOV dword ptr [EBP + 0xfffff3d8],EBX
00404e11  e954130000           JMP 0x0040616a
00404e16  899dd8f3ffff         MOV dword ptr [EBP + 0xfffff3d8],EBX
00404e1c  e949130000           JMP 0x0040616a
00404e21  6a0c                 PUSH 0xc
00404e23  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404e29  6878f24000           PUSH 0x40f278
00404e2e  50                   PUSH EAX
00404e2f  e8fc840000           CALL 0x0040d330
00404e34  83c40c               ADD ESP,0xc
00404e37  85c0                 TEST EAX,EAX
00404e39  753a                 JNZ 0x00404e75
00404e3b  8d85e7f5ffff         LEA EAX,[EBP + 0xfffff5e7]
00404e41  50                   PUSH EAX
00404e42  ff1564244100         CALL dword ptr [0x00412464]
00404e48  40                   INC EAX
00404e49  50                   PUSH EAX
00404e4a  e8f14c0000           CALL 0x00409b40
00404e4f  83c404               ADD ESP,0x4
00404e52  a3b80e4100           MOV [0x00410eb8],EAX
00404e57  8d85e7f5ffff         LEA EAX,[EBP + 0xfffff5e7]
00404e5d  50                   PUSH EAX
00404e5e  ff35b80e4100         PUSH dword ptr [0x00410eb8]
00404e64  ff1568244100         CALL dword ptr [0x00412468]
00404e6a  891d340e4100         MOV dword ptr [0x00410e34],EBX
00404e70  e9f5120000           JMP 0x0040616a
00404e75  6a0a                 PUSH 0xa
00404e77  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404e7d  686cf24000           PUSH 0x40f26c
00404e82  50                   PUSH EAX
00404e83  e8a8840000           CALL 0x0040d330
00404e88  83c40c               ADD ESP,0xc
00404e8b  85c0                 TEST EAX,EAX
00404e8d  0f8563020000         JNZ 0x004050f6
00404e93  68c8f04000           PUSH 0x40f0c8
00404e98  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00404e9e  50                   PUSH EAX
00404e9f  ff1550244100         CALL dword ptr [0x00412450]
00404ea5  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
00404eab  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00404eb1  50                   PUSH EAX
00404eb2  51                   PUSH ECX
00404eb3  ff1568244100         CALL dword ptr [0x00412468]
00404eb9  53                   PUSH EBX
00404eba  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00404ec0  51                   PUSH ECX
00404ec1  e8cd3b0000           CALL 0x00408a93
00404ec6  83c408               ADD ESP,0x8
00404ec9  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00404ecf  51                   PUSH ECX
00404ed0  ff1564244100         CALL dword ptr [0x00412464]
00404ed6  50                   PUSH EAX
00404ed7  8d95dcf3ffff         LEA EDX,[EBP + 0xfffff3dc]
00404edd  ff750c               PUSH dword ptr [EBP + 0xc]
00404ee0  52                   PUSH EDX
00404ee1  e84a840000           CALL 0x0040d330
00404ee6  83c40c               ADD ESP,0xc
00404ee9  85c0                 TEST EAX,EAX
00404eeb  7513                 JNZ 0x00404f00
00404eed  8d85dcf3ffff         LEA EAX,[EBP + 0xfffff3dc]
00404ef3  50                   PUSH EAX
00404ef4  ff1564244100         CALL dword ptr [0x00412464]
00404efa  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00404efd  881c08               MOV byte ptr [EAX + ECX*0x1],BL
00404f00  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
00404f06  50                   PUSH EAX
00404f07  ff1564244100         CALL dword ptr [0x00412464]
00404f0d  8985d8feffff         MOV dword ptr [EBP + 0xfffffed8],EAX
00404f13  83f803               CMP EAX,0x3
00404f16  0f8e4e120000         JLE 0x0040616a
00404f1c  80bde6f5ffff5c       CMP byte ptr [EBP + 0xfffff5e6],0x5c
00404f23  7509                 JNZ 0x00404f2e
00404f25  80bde7f5ffff5c       CMP byte ptr [EBP + 0xfffff5e7],0x5c
00404f2c  745a                 JZ 0x00404f88
00404f2e  833d3cff400001       CMP dword ptr [0x0040ff3c],0x1
00404f35  7e17                 JLE 0x00404f4e
00404f37  0fbe85e6f5ffff       MOVSX EAX,byte ptr [EBP + 0xfffff5e6]
00404f3e  6803010000           PUSH 0x103
00404f43  50                   PUSH EAX
00404f44  e887500000           CALL 0x00409fd0
00404f49  83c408               ADD ESP,0x8
00404f4c  eb18                 JMP 0x00404f66
00404f4e  0fbe8de6f5ffff       MOVSX ECX,byte ptr [EBP + 0xfffff5e6]
00404f55  8b1530fd4000         MOV EDX,dword ptr [0x0040fd30]
00404f5b  33c0                 XOR EAX,EAX
00404f5d  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
00404f61  2503010000           AND EAX,0x103
00404f66  85c0                 TEST EAX,EAX
00404f68  0f84fc110000         JZ 0x0040616a
00404f6e  80bde7f5ffff3a       CMP byte ptr [EBP + 0xfffff5e7],0x3a
00404f75  0f85ef110000         JNZ 0x0040616a
00404f7b  80bde8f5ffff5c       CMP byte ptr [EBP + 0xfffff5e8],0x5c
00404f82  0f85e2110000         JNZ 0x0040616a
00404f88  33f6                 XOR ESI,ESI
00404f8a  391de4114100         CMP dword ptr [0x004111e4],EBX
00404f90  7e57                 JLE 0x00404fe9
00404f92  33ff                 XOR EDI,EDI
00404f94  a1540e4100           MOV EAX,[0x00410e54]
00404f99  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00404f9c  ff1564244100         CALL dword ptr [0x00412464]
00404fa2  3b85d8feffff         CMP EAX,dword ptr [EBP + 0xfffffed8]
00404fa8  7f10                 JG 0x00404fba
00404faa  a1540e4100           MOV EAX,[0x00410e54]
00404faf  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00404fb2  ff1564244100         CALL dword ptr [0x00412464]
00404fb8  eb06                 JMP 0x00404fc0
00404fba  8b85d8feffff         MOV EAX,dword ptr [EBP + 0xfffffed8]
00404fc0  50                   PUSH EAX
00404fc1  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00404fc7  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
00404fcd  ff3439               PUSH dword ptr [ECX + EDI*0x1]
00404fd0  50                   PUSH EAX
00404fd1  e85a830000           CALL 0x0040d330
00404fd6  83c40c               ADD ESP,0xc
00404fd9  85c0                 TEST EAX,EAX
00404fdb  740c                 JZ 0x00404fe9
00404fdd  83c704               ADD EDI,0x4
00404fe0  46                   INC ESI
00404fe1  3935e4114100         CMP dword ptr [0x004111e4],ESI
00404fe7  7fab                 JG 0x00404f94
00404fe9  3935e4114100         CMP dword ptr [0x004111e4],ESI
00404fef  0f8fad000000         JG 0x004050a2
00404ff5  680c010000           PUSH 0x10c
00404ffa  e8414b0000           CALL 0x00409b40
00404fff  8b15540e4100         MOV EDX,dword ptr [0x00410e54]
00405005  83c404               ADD ESP,0x4
00405008  8b0de4114100         MOV ECX,dword ptr [0x004111e4]
0040500e  89048a               MOV dword ptr [EDX + ECX*0x4],EAX
00405011  a1e4114100           MOV EAX,[0x004111e4]
00405016  8b15540e4100         MOV EDX,dword ptr [0x00410e54]
0040501c  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
0040501f  899904010000         MOV dword ptr [ECX + 0x104],EBX
00405025  a1e4114100           MOV EAX,[0x004111e4]
0040502a  8b15540e4100         MOV EDX,dword ptr [0x00410e54]
00405030  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00405033  66899908010000       MOV word ptr [ECX + 0x108],BX
0040503a  8b15540e4100         MOV EDX,dword ptr [0x00410e54]
00405040  668b35f0114100       MOV SI,word ptr [0x004111f0]
00405047  a1e4114100           MOV EAX,[0x004111e4]
0040504c  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
0040504f  6689b10a010000       MOV word ptr [ECX + 0x10a],SI
00405056  391d600e4100         CMP dword ptr [0x00410e60],EBX
0040505c  741e                 JZ 0x0040507c
0040505e  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
00405064  8b15e4114100         MOV EDX,dword ptr [0x004111e4]
0040506a  50                   PUSH EAX
0040506b  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00405071  ff3491               PUSH dword ptr [ECX + EDX*0x4]
00405074  ff1568244100         CALL dword ptr [0x00412468]
0040507a  eb1b                 JMP 0x00405097
0040507c  a1e4114100           MOV EAX,[0x004111e4]
00405081  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00405087  ff3481               PUSH dword ptr [ECX + EAX*0x4]
0040508a  8d85e6f5ffff         LEA EAX,[EBP + 0xfffff5e6]
00405090  50                   PUSH EAX
00405091  ff1530264100         CALL dword ptr [0x00412630]
00405097  ff05e4114100         INC dword ptr [0x004111e4]
0040509d  e9c8100000           JMP 0x0040616a
004050a2  a1540e4100           MOV EAX,[0x00410e54]
004050a7  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
004050aa  ff1564244100         CALL dword ptr [0x00412464]
004050b0  3b85d8feffff         CMP EAX,dword ptr [EBP + 0xfffffed8]
004050b6  7f10                 JG 0x004050c8
004050b8  a1540e4100           MOV EAX,[0x00410e54]
004050bd  ff34b0               PUSH dword ptr [EAX + ESI*0x4]
004050c0  ff1564244100         CALL dword ptr [0x00412464]
004050c6  eb06                 JMP 0x004050ce
004050c8  8b85d8feffff         MOV EAX,dword ptr [EBP + 0xfffffed8]
004050ce  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
004050d4  8b14b1               MOV EDX,dword ptr [ECX + ESI*0x4]
004050d7  881c02               MOV byte ptr [EDX + EAX*0x1],BL
004050da  668b3df0114100       MOV DI,word ptr [0x004111f0]
004050e1  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
004050e7  8b14b1               MOV EDX,dword ptr [ECX + ESI*0x4]
004050ea  6689ba0a010000       MOV word ptr [EDX + 0x10a],DI
004050f1  e974100000           JMP 0x0040616a
004050f6  6a0b                 PUSH 0xb
004050f8  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
004050fe  6860f24000           PUSH 0x40f260
00405103  50                   PUSH EAX
00405104  e827820000           CALL 0x0040d330
00405109  83c40c               ADD ESP,0xc
0040510c  85c0                 TEST EAX,EAX
0040510e  0f85b7010000         JNZ 0x004052cb
00405114  8d85e7f5ffff         LEA EAX,[EBP + 0xfffff5e7]
0040511a  50                   PUSH EAX
0040511b  ff1564244100         CALL dword ptr [0x00412464]
00405121  8db405e3f5ffff       LEA ESI,[EBP + EAX*0x1 + 0xfffff5e3]
00405128  6858f24000           PUSH 0x40f258
0040512d  56                   PUSH ESI
0040512e  ff1594244100         CALL dword ptr [0x00412494]
00405134  85c0                 TEST EAX,EAX
00405136  7502                 JNZ 0x0040513a
00405138  881e                 MOV byte ptr [ESI],BL
0040513a  68c8f04000           PUSH 0x40f0c8
0040513f  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00405145  50                   PUSH EAX
00405146  ff1550244100         CALL dword ptr [0x00412450]
0040514c  8d85e7f5ffff         LEA EAX,[EBP + 0xfffff5e7]
00405152  50                   PUSH EAX
00405153  ff1564244100         CALL dword ptr [0x00412464]
00405159  83f803               CMP EAX,0x3
0040515c  0f8e08100000         JLE 0x0040616a
00405162  80bde7f5ffff5c       CMP byte ptr [EBP + 0xfffff5e7],0x5c
00405169  7509                 JNZ 0x00405174
0040516b  80bde8f5ffff5c       CMP byte ptr [EBP + 0xfffff5e8],0x5c
00405172  745a                 JZ 0x004051ce
00405174  833d3cff400001       CMP dword ptr [0x0040ff3c],0x1
0040517b  7e17                 JLE 0x00405194
0040517d  0fbe85e7f5ffff       MOVSX EAX,byte ptr [EBP + 0xfffff5e7]
00405184  6803010000           PUSH 0x103
00405189  50                   PUSH EAX
0040518a  e8414e0000           CALL 0x00409fd0
0040518f  83c408               ADD ESP,0x8
00405192  eb18                 JMP 0x004051ac
00405194  0fbe8de7f5ffff       MOVSX ECX,byte ptr [EBP + 0xfffff5e7]
0040519b  8b1530fd4000         MOV EDX,dword ptr [0x0040fd30]
004051a1  33c0                 XOR EAX,EAX
004051a3  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
004051a7  2503010000           AND EAX,0x103
004051ac  85c0                 TEST EAX,EAX
004051ae  0f84b60f0000         JZ 0x0040616a
004051b4  80bde8f5ffff3a       CMP byte ptr [EBP + 0xfffff5e8],0x3a
004051bb  0f85a90f0000         JNZ 0x0040616a
004051c1  80bde9f5ffff5c       CMP byte ptr [EBP + 0xfffff5e9],0x5c
004051c8  0f859c0f0000         JNZ 0x0040616a
004051ce  33f6                 XOR ESI,ESI
004051d0  391de4114100         CMP dword ptr [0x004111e4],EBX
004051d6  7e27                 JLE 0x004051ff
004051d8  33ff                 XOR EDI,EDI
004051da  a1540e4100           MOV EAX,[0x00410e54]
004051df  8d95e7f5ffff         LEA EDX,[EBP + 0xfffff5e7]
004051e5  ff3438               PUSH dword ptr [EAX + EDI*0x1]
004051e8  52                   PUSH EDX
004051e9  ff1598244100         CALL dword ptr [0x00412498]
004051ef  85c0                 TEST EAX,EAX
004051f1  740c                 JZ 0x004051ff
004051f3  83c704               ADD EDI,0x4
004051f6  46                   INC ESI
004051f7  3935e4114100         CMP dword ptr [0x004111e4],ESI
004051fd  7fdb                 JG 0x004051da
004051ff  3935e4114100         CMP dword ptr [0x004111e4],ESI
00405205  0f8f8f000000         JG 0x0040529a
0040520b  680c010000           PUSH 0x10c
00405210  e82b490000           CALL 0x00409b40
00405215  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
0040521b  83c404               ADD ESP,0x4
0040521e  8b15e4114100         MOV EDX,dword ptr [0x004111e4]
00405224  890491               MOV dword ptr [ECX + EDX*0x4],EAX
00405227  8b15e4114100         MOV EDX,dword ptr [0x004111e4]
0040522d  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00405233  8b0491               MOV EAX,dword ptr [ECX + EDX*0x4]
00405236  899804010000         MOV dword ptr [EAX + 0x104],EBX
0040523c  a1540e4100           MOV EAX,[0x00410e54]
00405241  668b15f0114100       MOV DX,word ptr [0x004111f0]
00405248  8b0de4114100         MOV ECX,dword ptr [0x004111e4]
0040524e  8b3488               MOV ESI,dword ptr [EAX + ECX*0x4]
00405251  66899608010000       MOV word ptr [ESI + 0x108],DX
00405258  a1540e4100           MOV EAX,[0x00410e54]
0040525d  668b15f0114100       MOV DX,word ptr [0x004111f0]
00405264  8b0de4114100         MOV ECX,dword ptr [0x004111e4]
0040526a  8b3488               MOV ESI,dword ptr [EAX + ECX*0x4]
0040526d  8d8de7f5ffff         LEA ECX,[EBP + 0xfffff5e7]
00405273  6689960a010000       MOV word ptr [ESI + 0x10a],DX
0040527a  51                   PUSH ECX
0040527b  a1e4114100           MOV EAX,[0x004111e4]
00405280  8b15540e4100         MOV EDX,dword ptr [0x00410e54]
00405286  ff3482               PUSH dword ptr [EDX + EAX*0x4]
00405289  ff1568244100         CALL dword ptr [0x00412468]
0040528f  ff05e4114100         INC dword ptr [0x004111e4]
00405295  e9d00e0000           JMP 0x0040616a
0040529a  668b0df0114100       MOV CX,word ptr [0x004111f0]
004052a1  a1540e4100           MOV EAX,[0x00410e54]
004052a6  8b14b0               MOV EDX,dword ptr [EAX + ESI*0x4]
004052a9  66898a08010000       MOV word ptr [EDX + 0x108],CX
004052b0  668b0df0114100       MOV CX,word ptr [0x004111f0]
004052b7  a1540e4100           MOV EAX,[0x00410e54]
004052bc  8b14b0               MOV EDX,dword ptr [EAX + ESI*0x4]
004052bf  66898a0a010000       MOV word ptr [EDX + 0x10a],CX
004052c6  e99f0e0000           JMP 0x0040616a
004052cb  6a0c                 PUSH 0xc
004052cd  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
004052d3  6848f24000           PUSH 0x40f248
004052d8  50                   PUSH EAX
004052d9  e852800000           CALL 0x0040d330
004052de  83c40c               ADD ESP,0xc
004052e1  85c0                 TEST EAX,EAX
004052e3  0f8579010000         JNZ 0x00405462
004052e9  8d85e8f5ffff         LEA EAX,[EBP + 0xfffff5e8]
004052ef  8d8ddceeffff         LEA ECX,[EBP + 0xffffeedc]
004052f5  50                   PUSH EAX
004052f6  be00010000           MOV ESI,0x100
004052fb  51                   PUSH ECX
004052fc  ff1568244100         CALL dword ptr [0x00412468]
00405302  53                   PUSH EBX
00405303  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00405309  899dd8f3ffff         MOV dword ptr [EBP + 0xfffff3d8],EBX
0040530f  ff75dc               PUSH dword ptr [EBP + -0x24]
00405312  56                   PUSH ESI
00405313  50                   PUSH EAX
00405314  e8f00e0000           CALL 0x00406209
00405319  83c410               ADD ESP,0x10
0040531c  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00405322  899dd8feffff         MOV dword ptr [EBP + 0xfffffed8],EBX
00405328  6a0c                 PUSH 0xc
0040532a  6838f24000           PUSH 0x40f238
0040532f  50                   PUSH EAX
00405330  e8fb7f0000           CALL 0x0040d330
00405335  83c40c               ADD ESP,0xc
00405338  85c0                 TEST EAX,EAX
0040533a  7529                 JNZ 0x00405365
0040533c  8d85e8f5ffff         LEA EAX,[EBP + 0xfffff5e8]
00405342  50                   PUSH EAX
00405343  e8784c0000           CALL 0x00409fc0
00405348  83c404               ADD ESP,0x4
0040534b  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00405351  8985d8feffff         MOV dword ptr [EBP + 0xfffffed8],EAX
00405357  53                   PUSH EBX
00405358  ff75dc               PUSH dword ptr [EBP + -0x24]
0040535b  56                   PUSH ESI
0040535c  51                   PUSH ECX
0040535d  e8a70e0000           CALL 0x00406209
00405362  83c410               ADD ESP,0x10
00405365  33f6                 XOR ESI,ESI
00405367  391dd0114100         CMP dword ptr [0x004111d0],EBX
0040536d  7e3d                 JLE 0x004053ac
0040536f  33ff                 XOR EDI,EDI
00405371  a1d80e4100           MOV EAX,[0x00410ed8]
00405376  8d95dceeffff         LEA EDX,[EBP + 0xffffeedc]
0040537c  ff3438               PUSH dword ptr [EAX + EDI*0x1]
0040537f  52                   PUSH EDX
00405380  ff1598244100         CALL dword ptr [0x00412498]
00405386  85c0                 TEST EAX,EAX
00405388  7516                 JNZ 0x004053a0
0040538a  a1d80e4100           MOV EAX,[0x00410ed8]
0040538f  8b8dd8feffff         MOV ECX,dword ptr [EBP + 0xfffffed8]
00405395  8b1438               MOV EDX,dword ptr [EAX + EDI*0x1]
00405398  398a00010000         CMP dword ptr [EDX + 0x100],ECX
0040539e  740c                 JZ 0x004053ac
004053a0  83c704               ADD EDI,0x4
004053a3  46                   INC ESI
004053a4  3b35d0114100         CMP ESI,dword ptr [0x004111d0]
004053aa  7cc5                 JL 0x00405371
004053ac  3b35d0114100         CMP ESI,dword ptr [0x004111d0]
004053b2  0f8c8f000000         JL 0x00405447
004053b8  680c010000           PUSH 0x10c
004053bd  e87e470000           CALL 0x00409b40
004053c2  8b0dd80e4100         MOV ECX,dword ptr [0x00410ed8]
004053c8  83c404               ADD ESP,0x4
004053cb  8b15d0114100         MOV EDX,dword ptr [0x004111d0]
004053d1  890491               MOV dword ptr [ECX + EDX*0x4],EAX
004053d4  8b15d0114100         MOV EDX,dword ptr [0x004111d0]
004053da  8b0dd80e4100         MOV ECX,dword ptr [0x00410ed8]
004053e0  8b0491               MOV EAX,dword ptr [ECX + EDX*0x4]
004053e3  899804010000         MOV dword ptr [EAX + 0x104],EBX
004053e9  8b15d0114100         MOV EDX,dword ptr [0x004111d0]
004053ef  8b0dd80e4100         MOV ECX,dword ptr [0x00410ed8]
004053f5  8b0491               MOV EAX,dword ptr [ECX + EDX*0x4]
004053f8  8b95d8feffff         MOV EDX,dword ptr [EBP + 0xfffffed8]
004053fe  899000010000         MOV dword ptr [EAX + 0x100],EDX
00405404  a1d0114100           MOV EAX,[0x004111d0]
00405409  668b35f0114100       MOV SI,word ptr [0x004111f0]
00405410  8b0dd80e4100         MOV ECX,dword ptr [0x00410ed8]
00405416  8b1481               MOV EDX,dword ptr [ECX + EAX*0x4]
00405419  8d85dceeffff         LEA EAX,[EBP + 0xffffeedc]
0040541f  6689b208010000       MOV word ptr [EDX + 0x108],SI
00405426  50                   PUSH EAX
00405427  8b35d0114100         MOV ESI,dword ptr [0x004111d0]
0040542d  8b0dd80e4100         MOV ECX,dword ptr [0x00410ed8]
00405433  ff34b1               PUSH dword ptr [ECX + ESI*0x4]
00405436  ff1568244100         CALL dword ptr [0x00412468]
0040543c  ff05d0114100         INC dword ptr [0x004111d0]
00405442  e9230d0000           JMP 0x0040616a
00405447  668b0df0114100       MOV CX,word ptr [0x004111f0]
0040544e  a1d80e4100           MOV EAX,[0x00410ed8]
00405453  8b14b0               MOV EDX,dword ptr [EAX + ESI*0x4]
00405456  66898a08010000       MOV word ptr [EDX + 0x108],CX
0040545d  e9080d0000           JMP 0x0040616a
00405462  6a0b                 PUSH 0xb
00405464  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
0040546a  682cf24000           PUSH 0x40f22c
0040546f  50                   PUSH EAX
00405470  e8bb7e0000           CALL 0x0040d330
00405475  83c40c               ADD ESP,0xc
00405478  85c0                 TEST EAX,EAX
0040547a  0f85ea0c0000         JNZ 0x0040616a
00405480  8d85e7f5ffff         LEA EAX,[EBP + 0xfffff5e7]
00405486  8d8ddceeffff         LEA ECX,[EBP + 0xffffeedc]
0040548c  50                   PUSH EAX
0040548d  be00010000           MOV ESI,0x100
00405492  51                   PUSH ECX
00405493  ff1568244100         CALL dword ptr [0x00412468]
00405499  53                   PUSH EBX
0040549a  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
004054a0  899dd8f3ffff         MOV dword ptr [EBP + 0xfffff3d8],EBX
004054a6  ff75dc               PUSH dword ptr [EBP + -0x24]
004054a9  56                   PUSH ESI
004054aa  50                   PUSH EAX
004054ab  e8590d0000           CALL 0x00406209
004054b0  83c410               ADD ESP,0x10
004054b3  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
004054b9  6a0b                 PUSH 0xb
004054bb  6820f24000           PUSH 0x40f220
004054c0  50                   PUSH EAX
004054c1  e86a7e0000           CALL 0x0040d330
004054c6  83c40c               ADD ESP,0xc
004054c9  85c0                 TEST EAX,EAX
004054cb  0f85990c0000         JNZ 0x0040616a
004054d1  53                   PUSH EBX
004054d2  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
004054d8  ff75dc               PUSH dword ptr [EBP + -0x24]
004054db  56                   PUSH ESI
004054dc  51                   PUSH ECX
004054dd  e8270d0000           CALL 0x00406209
004054e2  83c410               ADD ESP,0x10
004054e5  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
004054eb  889dd8e9ffff         MOV byte ptr [EBP + 0xffffe9d8],BL
004054f1  895dfc               MOV dword ptr [EBP + -0x4],EBX
004054f4  6a0c                 PUSH 0xc
004054f6  899dd8feffff         MOV dword ptr [EBP + 0xfffffed8],EBX
004054fc  6810f24000           PUSH 0x40f210
00405501  51                   PUSH ECX
00405502  e8297e0000           CALL 0x0040d330
00405507  83c40c               ADD ESP,0xc
0040550a  85c0                 TEST EAX,EAX
0040550c  7528                 JNZ 0x00405536
0040550e  8d85e8f5ffff         LEA EAX,[EBP + 0xfffff5e8]
00405514  8d8dd8e9ffff         LEA ECX,[EBP + 0xffffe9d8]
0040551a  50                   PUSH EAX
0040551b  51                   PUSH ECX
0040551c  ff1568244100         CALL dword ptr [0x00412468]
00405522  53                   PUSH EBX
00405523  8d95dcf5ffff         LEA EDX,[EBP + 0xfffff5dc]
00405529  ff75dc               PUSH dword ptr [EBP + -0x24]
0040552c  56                   PUSH ESI
0040552d  52                   PUSH EDX
0040552e  e8d60c0000           CALL 0x00406209
00405533  83c410               ADD ESP,0x10
00405536  6a0c                 PUSH 0xc
00405538  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
0040553e  6800f24000           PUSH 0x40f200
00405543  50                   PUSH EAX
00405544  e8e77d0000           CALL 0x0040d330
00405549  83c40c               ADD ESP,0xc
0040554c  85c0                 TEST EAX,EAX
0040554e  752a                 JNZ 0x0040557a
00405550  8d85e8f5ffff         LEA EAX,[EBP + 0xfffff5e8]
00405556  50                   PUSH EAX
00405557  e8644a0000           CALL 0x00409fc0
0040555c  83c404               ADD ESP,0x4
0040555f  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00405565  8945fc               MOV dword ptr [EBP + -0x4],EAX
00405568  53                   PUSH EBX
00405569  ff75dc               PUSH dword ptr [EBP + -0x24]
0040556c  6800010000           PUSH 0x100
00405571  51                   PUSH ECX
00405572  e8920c0000           CALL 0x00406209
00405577  83c410               ADD ESP,0x10
0040557a  6a0c                 PUSH 0xc
0040557c  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
00405582  6838f24000           PUSH 0x40f238
00405587  50                   PUSH EAX
00405588  e8a37d0000           CALL 0x0040d330
0040558d  83c40c               ADD ESP,0xc
00405590  85c0                 TEST EAX,EAX
00405592  752d                 JNZ 0x004055c1
00405594  8d85e8f5ffff         LEA EAX,[EBP + 0xfffff5e8]
0040559a  50                   PUSH EAX
0040559b  e8204a0000           CALL 0x00409fc0
004055a0  83c404               ADD ESP,0x4
004055a3  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
004055a9  8985d8feffff         MOV dword ptr [EBP + 0xfffffed8],EAX
004055af  53                   PUSH EBX
004055b0  ff75dc               PUSH dword ptr [EBP + -0x24]
004055b3  6800010000           PUSH 0x100
004055b8  51                   PUSH ECX
004055b9  e84b0c0000           CALL 0x00406209
004055be  83c410               ADD ESP,0x10
004055c1  6a0b                 PUSH 0xb
004055c3  8d85dcf5ffff         LEA EAX,[EBP + 0xfffff5dc]
004055c9  68f4f14000           PUSH 0x40f1f4
004055ce  50                   PUSH EAX
004055cf  e85c7d0000           CALL 0x0040d330
004055d4  83c40c               ADD ESP,0xc
004055d7  85c0                 TEST EAX,EAX
004055d9  0f8502020000         JNZ 0x004057e1
004055df  6810120000           PUSH 0x1210
004055e4  e857450000           CALL 0x00409b40
004055e9  8b1568114100         MOV EDX,dword ptr [0x00411168]
004055ef  83c404               ADD ESP,0x4
004055f2  8b0dcc114100         MOV ECX,dword ptr [0x004111cc]
004055f8  89048a               MOV dword ptr [EDX + ECX*0x4],EAX
004055fb  a1cc114100           MOV EAX,[0x004111cc]
00405600  8b1568114100         MOV EDX,dword ptr [0x00411168]
00405606  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00405609  899908120000         MOV dword ptr [ECX + 0x1208],EBX
0040560f  a1cc114100           MOV EAX,[0x004111cc]
00405614  8b1568114100         MOV EDX,dword ptr [0x00411168]
0040561a  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
0040561d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00405620  898104120000         MOV dword ptr [ECX + 0x1204],EAX
00405626  8b0d68114100         MOV ECX,dword ptr [0x00411168]
0040562c  8b15cc114100         MOV EDX,dword ptr [0x004111cc]
00405632  8b85d8feffff         MOV EAX,dword ptr [EBP + 0xfffffed8]
00405638  8b3491               MOV ESI,dword ptr [ECX + EDX*0x4]
0040563b  898600120000         MOV dword ptr [ESI + 0x1200],EAX
00405641  a168114100           MOV EAX,[0x00411168]
00405646  668b15f0114100       MOV DX,word ptr [0x004111f0]
0040564d  8b0dcc114100         MOV ECX,dword ptr [0x004111cc]
00405653  8b3488               MOV ESI,dword ptr [EAX + ECX*0x4]
00405656  8d8ddceeffff         LEA ECX,[EBP + 0xffffeedc]
0040565c  6689960c120000       MOV word ptr [ESI + 0x120c],DX
00405663  51                   PUSH ECX
00405664  a1cc114100           MOV EAX,[0x004111cc]
00405669  8b1568114100         MOV EDX,dword ptr [0x00411168]
0040566f  ff3482               PUSH dword ptr [EDX + EAX*0x4]
00405672  ff1568244100         CALL dword ptr [0x00412468]
00405678  8d8dd8e9ffff         LEA ECX,[EBP + 0xffffe9d8]
0040567e  8b15cc114100         MOV EDX,dword ptr [0x004111cc]
00405684  51                   PUSH ECX
00405685  8b3568114100         MOV ESI,dword ptr [0x00411168]
0040568b  8b0496               MOV EAX,dword ptr [ESI + EDX*0x4]
0040568e  0500010000           ADD EAX,0x100
00405693  50                   PUSH EAX
00405694  ff1568244100         CALL dword ptr [0x00412468]
0040569a  8b15cc114100         MOV EDX,dword ptr [0x004111cc]
004056a0  8b0d68114100         MOV ECX,dword ptr [0x00411168]
004056a6  8b3491               MOV ESI,dword ptr [ECX + EDX*0x4]
004056a9  81c600020000         ADD ESI,0x200
004056af  8d85e7f5ffff         LEA EAX,[EBP + 0xfffff5e7]
004056b5  50                   PUSH EAX
004056b6  56                   PUSH ESI
004056b7  ff1568244100         CALL dword ptr [0x00412468]
004056bd  56                   PUSH ESI
004056be  ff1564244100         CALL dword ptr [0x00412464]
004056c4  8d743001             LEA ESI,[EAX + ESI*0x1 + 0x1]
004056c8  6a00                 PUSH 0x0
004056ca  ff75dc               PUSH dword ptr [EBP + -0x24]
004056cd  6800010000           PUSH 0x100
004056d2  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
004056d8  51                   PUSH ECX
004056d9  e82b0b0000           CALL 0x00406209
004056de  83c410               ADD ESP,0x10
004056e1  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
004056e7  6a0b                 PUSH 0xb
004056e9  68f4f14000           PUSH 0x40f1f4
004056ee  51                   PUSH ECX
004056ef  e83c7c0000           CALL 0x0040d330
004056f4  83c40c               ADD ESP,0xc
004056f7  85c0                 TEST EAX,EAX
004056f9  74b4                 JZ 0x004056af
004056fb  881e                 MOV byte ptr [ESI],BL
004056fd  a1cc114100           MOV EAX,[0x004111cc]
00405702  8b0d68114100         MOV ECX,dword ptr [0x00411168]
00405708  33ff                 XOR EDI,EDI
0040570a  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
0040570d  8d9000020000         LEA EDX,[EAX + 0x200]
00405713  05000a0000           ADD EAX,0xa00
00405718  52                   PUSH EDX
00405719  50                   PUSH EAX
0040571a  ff1568244100         CALL dword ptr [0x00412468]
00405720  391dcc114100         CMP dword ptr [0x004111cc],EBX
00405726  7e67                 JLE 0x0040578f
00405728  33f6                 XOR ESI,ESI
0040572a  a168114100           MOV EAX,[0x00411168]
0040572f  8d95dceeffff         LEA EDX,[EBP + 0xffffeedc]
00405735  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00405738  52                   PUSH EDX
00405739  ff1598244100         CALL dword ptr [0x00412498]
0040573f  85c0                 TEST EAX,EAX
00405741  7540                 JNZ 0x00405783
00405743  a168114100           MOV EAX,[0x00411168]
00405748  8d8dd8e9ffff         LEA ECX,[EBP + 0xffffe9d8]
0040574e  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00405751  0500010000           ADD EAX,0x100
00405756  50                   PUSH EAX
00405757  51                   PUSH ECX
00405758  ff1598244100         CALL dword ptr [0x00412498]
0040575e  85c0                 TEST EAX,EAX
00405760  7521                 JNZ 0x00405783
00405762  a168114100           MOV EAX,[0x00411168]
00405767  8b95d8feffff         MOV EDX,dword ptr [EBP + 0xfffffed8]
0040576d  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00405770  399100120000         CMP dword ptr [ECX + 0x1200],EDX
00405776  750b                 JNZ 0x00405783
00405778  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040577b  399104120000         CMP dword ptr [ECX + 0x1204],EDX
00405781  740c                 JZ 0x0040578f
00405783  83c604               ADD ESI,0x4
00405786  47                   INC EDI
00405787  3b3dcc114100         CMP EDI,dword ptr [0x004111cc]
0040578d  7c9b                 JL 0x0040572a
0040578f  3b3dcc114100         CMP EDI,dword ptr [0x004111cc]
00405795  7c0b                 JL 0x004057a2
00405797  ff05cc114100         INC dword ptr [0x004111cc]
0040579d  e9c8090000           JMP 0x0040616a
004057a2  a1cc114100           MOV EAX,[0x004111cc]
004057a7  8b0d68114100         MOV ECX,dword ptr [0x00411168]
004057ad  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
004057b0  0500020000           ADD EAX,0x200
004057b5  50                   PUSH EAX
004057b6  8b04b9               MOV EAX,dword ptr [ECX + EDI*0x4]
004057b9  05000a0000           ADD EAX,0xa00
004057be  50                   PUSH EAX
004057bf  ff1568244100         CALL dword ptr [0x00412468]
004057c5  668b0df0114100       MOV CX,word ptr [0x004111f0]
004057cc  8b1568114100         MOV EDX,dword ptr [0x00411168]
004057d2  8b04ba               MOV EAX,dword ptr [EDX + EDI*0x4]
004057d5  6689880c120000       MOV word ptr [EAX + 0x120c],CX
004057dc  e989090000           JMP 0x0040616a
004057e1  33ff                 XOR EDI,EDI
004057e3  391df8114100         CMP dword ptr [0x004111f8],EBX
004057e9  7e5c                 JLE 0x00405847
004057eb  33f6                 XOR ESI,ESI
004057ed  a1300e4100           MOV EAX,[0x00410e30]
004057f2  8d95dceeffff         LEA EDX,[EBP + 0xffffeedc]
004057f8  ff3430               PUSH dword ptr [EAX + ESI*0x1]
004057fb  52                   PUSH EDX
004057fc  ff1598244100         CALL dword ptr [0x00412498]
00405802  85c0                 TEST EAX,EAX
00405804  7535                 JNZ 0x0040583b
00405806  a1300e4100           MOV EAX,[0x00410e30]
0040580b  8d8dd8e9ffff         LEA ECX,[EBP + 0xffffe9d8]
00405811  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00405814  0500010000           ADD EAX,0x100
00405819  50                   PUSH EAX
0040581a  51                   PUSH ECX
0040581b  ff1598244100         CALL dword ptr [0x00412498]
00405821  85c0                 TEST EAX,EAX
00405823  7516                 JNZ 0x0040583b
00405825  a1300e4100           MOV EAX,[0x00410e30]
0040582a  8b95d8feffff         MOV EDX,dword ptr [EBP + 0xfffffed8]
00405830  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00405833  399100020000         CMP dword ptr [ECX + 0x200],EDX
00405839  740c                 JZ 0x00405847
0040583b  83c604               ADD ESI,0x4
0040583e  47                   INC EDI
0040583f  3b3df8114100         CMP EDI,dword ptr [0x004111f8]
00405845  7ca6                 JL 0x004057ed
00405847  3b3df8114100         CMP EDI,dword ptr [0x004111f8]
0040584d  0f8cb1000000         JL 0x00405904
00405853  680c020000           PUSH 0x20c
00405858  e8e3420000           CALL 0x00409b40
0040585d  8b15300e4100         MOV EDX,dword ptr [0x00410e30]
00405863  83c404               ADD ESP,0x4
00405866  8b0df8114100         MOV ECX,dword ptr [0x004111f8]
0040586c  89048a               MOV dword ptr [EDX + ECX*0x4],EAX
0040586f  a1f8114100           MOV EAX,[0x004111f8]
00405874  8b15300e4100         MOV EDX,dword ptr [0x00410e30]
0040587a  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
0040587d  899904020000         MOV dword ptr [ECX + 0x204],EBX
00405883  8b35f8114100         MOV ESI,dword ptr [0x004111f8]
00405889  8b15300e4100         MOV EDX,dword ptr [0x00410e30]
0040588f  8b85d8feffff         MOV EAX,dword ptr [EBP + 0xfffffed8]
00405895  8b0cb2               MOV ECX,dword ptr [EDX + ESI*0x4]
00405898  898100020000         MOV dword ptr [ECX + 0x200],EAX
0040589e  8b0d300e4100         MOV ECX,dword ptr [0x00410e30]
004058a4  668b15f0114100       MOV DX,word ptr [0x004111f0]
004058ab  8b35f8114100         MOV ESI,dword ptr [0x004111f8]
004058b1  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
004058b4  66899008020000       MOV word ptr [EAX + 0x208],DX
004058bb  8d95dceeffff         LEA EDX,[EBP + 0xffffeedc]
004058c1  8b0d300e4100         MOV ECX,dword ptr [0x00410e30]
004058c7  52                   PUSH EDX
004058c8  8b35f8114100         MOV ESI,dword ptr [0x004111f8]
004058ce  ff34b1               PUSH dword ptr [ECX + ESI*0x4]
004058d1  ff1568244100         CALL dword ptr [0x00412468]
004058d7  8d8dd8e9ffff         LEA ECX,[EBP + 0xffffe9d8]
004058dd  8b35f8114100         MOV ESI,dword ptr [0x004111f8]
004058e3  51                   PUSH ECX
004058e4  8b15300e4100         MOV EDX,dword ptr [0x00410e30]
004058ea  8b04b2               MOV EAX,dword ptr [EDX + ESI*0x4]
004058ed  0500010000           ADD EAX,0x100
004058f2  50                   PUSH EAX
004058f3  ff1568244100         CALL dword ptr [0x00412468]
004058f9  ff05f8114100         INC dword ptr [0x004111f8]
004058ff  e966080000           JMP 0x0040616a
00405904  668b0df0114100       MOV CX,word ptr [0x004111f0]
0040590b  a1300e4100           MOV EAX,[0x00410e30]
00405910  8b14b8               MOV EDX,dword ptr [EAX + EDI*0x4]
00405913  66898a08020000       MOV word ptr [EDX + 0x208],CX
0040591a  e94b080000           JMP 0x0040616a
0040591f  8a85e5f5ffff         MOV AL,byte ptr [EBP + 0xfffff5e5]
00405925  2c72                 SUB AL,0x72
00405927  3c01                 CMP AL,0x1
00405929  1bf6                 SBB ESI,ESI
0040592b  33ff                 XOR EDI,EDI
0040592d  83e603               AND ESI,0x3
00405930  83c60e               ADD ESI,0xe
00405933  391d7c114100         CMP dword ptr [0x0041117c],EBX
00405939  7e37                 JLE 0x00405972
0040593b  899dd8feffff         MOV dword ptr [EBP + 0xfffffed8],EBX
00405941  8b0d7c0e4100         MOV ECX,dword ptr [0x00410e7c]
00405947  8b85d8feffff         MOV EAX,dword ptr [EBP + 0xfffffed8]
0040594d  ff3401               PUSH dword ptr [ECX + EAX*0x1]
00405950  8d8435dcf5ffff       LEA EAX,[EBP + ESI*0x1 + 0xfffff5dc]
00405957  50                   PUSH EAX
00405958  ff1598244100         CALL dword ptr [0x00412498]
0040595e  85c0                 TEST EAX,EAX
00405960  7410                 JZ 0x00405972
00405962  8385d8feffff04       ADD dword ptr [EBP + 0xfffffed8],0x4
00405969  47                   INC EDI
0040596a  393d7c114100         CMP dword ptr [0x0041117c],EDI
00405970  7fcf                 JG 0x00405941
00405972  393d7c114100         CMP dword ptr [0x0041117c],EDI
00405978  0f8fe5000000         JG 0x00405a63
0040597e  680c020000           PUSH 0x20c
00405983  e8b8410000           CALL 0x00409b40
00405988  8b0d7c0e4100         MOV ECX,dword ptr [0x00410e7c]
0040598e  83c404               ADD ESP,0x4
00405991  8b157c114100         MOV EDX,dword ptr [0x0041117c]
00405997  890491               MOV dword ptr [ECX + EDX*0x4],EAX
0040599a  8b157c114100         MOV EDX,dword ptr [0x0041117c]
004059a0  8b0d7c0e4100         MOV ECX,dword ptr [0x00410e7c]
004059a6  8b0491               MOV EAX,dword ptr [ECX + EDX*0x4]
004059a9  899804020000         MOV dword ptr [EAX + 0x204],EBX
004059af  a17c0e4100           MOV EAX,[0x00410e7c]
004059b4  668b15f0114100       MOV DX,word ptr [0x004111f0]
004059bb  8b0d7c114100         MOV ECX,dword ptr [0x0041117c]
004059c1  8b3c88               MOV EDI,dword ptr [EAX + ECX*0x4]
004059c4  8d8c35dcf5ffff       LEA ECX,[EBP + ESI*0x1 + 0xfffff5dc]
004059cb  66899708020000       MOV word ptr [EDI + 0x208],DX
004059d2  51                   PUSH ECX
004059d3  8b157c114100         MOV EDX,dword ptr [0x0041117c]
004059d9  a17c0e4100           MOV EAX,[0x00410e7c]
004059de  ff3490               PUSH dword ptr [EAX + EDX*0x4]
004059e1  ff1568244100         CALL dword ptr [0x00412468]
004059e7  8b0d7c114100         MOV ECX,dword ptr [0x0041117c]
004059ed  8b157c0e4100         MOV EDX,dword ptr [0x00410e7c]
004059f3  53                   PUSH EBX
004059f4  8b048a               MOV EAX,dword ptr [EDX + ECX*0x4]
004059f7  8d95dcf5ffff         LEA EDX,[EBP + 0xfffff5dc]
004059fd  889804010000         MOV byte ptr [EAX + 0x104],BL
00405a03  ff75dc               PUSH dword ptr [EBP + -0x24]
00405a06  6800010000           PUSH 0x100
00405a0b  52                   PUSH EDX
00405a0c  e8f8070000           CALL 0x00406209
00405a11  83c410               ADD ESP,0x10
00405a14  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00405a1a  6a0e                 PUSH 0xe
00405a1c  68b0f24000           PUSH 0x40f2b0
00405a21  51                   PUSH ECX
00405a22  e809790000           CALL 0x0040d330
00405a27  83c40c               ADD ESP,0xc
00405a2a  85c0                 TEST EAX,EAX
00405a2c  7524                 JNZ 0x00405a52
00405a2e  8d85eaf5ffff         LEA EAX,[EBP + 0xfffff5ea]
00405a34  8b157c114100         MOV EDX,dword ptr [0x0041117c]
00405a3a  50                   PUSH EAX
00405a3b  8b0d7c0e4100         MOV ECX,dword ptr [0x00410e7c]
00405a41  8b0491               MOV EAX,dword ptr [ECX + EDX*0x4]
00405a44  0504010000           ADD EAX,0x104
00405a49  50                   PUSH EAX
00405a4a  ff1568244100         CALL dword ptr [0x00412468]
00405a50  eb06                 JMP 0x00405a58
00405a52  899dd8f3ffff         MOV dword ptr [EBP + 0xfffff3d8],EBX
00405a58  ff057c114100         INC dword ptr [0x0041117c]
00405a5e  e907070000           JMP 0x0040616a
00405a63  668b0df0114100       MOV CX,word ptr [0x004111f0]
00405a6a  a17c0e4100           MOV EAX,[0x00410e7c]
00405a6f  8b14b8               MOV EDX,dword ptr [EAX + EDI*0x4]
00405a72  66898a08020000       MOV word ptr [EDX + 0x208],CX
00405a79  e9ec060000           JMP 0x0040616a
00405a7e  80bddcf5ffff53       CMP byte ptr [EBP + 0xfffff5dc],0x53
00405a85  895dfc               MOV dword ptr [EBP + -0x4],EBX
00405a88  7519                 JNZ 0x00405aa3
00405a8a  8d85e8f5ffff         LEA EAX,[EBP + 0xfffff5e8]
00405a90  8d8ddcf1ffff         LEA ECX,[EBP + 0xfffff1dc]
00405a96  50                   PUSH EAX
00405a97  51                   PUSH ECX
00405a98  ff1568244100         CALL dword ptr [0x00412468]
00405a9e  e995000000           JMP 0x00405b38
00405aa3  80bde1f5ffff43       CMP byte ptr [EBP + 0xfffff5e1],0x43
00405aaa  7516                 JNZ 0x00405ac2
00405aac  8d85e7f5ffff         LEA EAX,[EBP + 0xfffff5e7]
00405ab2  8d8ddcf1ffff         LEA ECX,[EBP + 0xfffff1dc]
00405ab8  50                   PUSH EAX
00405ab9  51                   PUSH ECX
00405aba  ff1568244100         CALL dword ptr [0x00412468]
00405ac0  eb76                 JMP 0x00405b38
00405ac2  8d85ecf5ffff         LEA EAX,[EBP + 0xfffff5ec]
00405ac8  8d8ddcf1ffff         LEA ECX,[EBP + 0xfffff1dc]
00405ace  50                   PUSH EAX
00405acf  51                   PUSH ECX
00405ad0  ff1568244100         CALL dword ptr [0x00412468]
00405ad6  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
00405add  391d440e4100         CMP dword ptr [0x00410e44],EBX
00405ae3  7453                 JZ 0x00405b38
00405ae5  8d45ec               LEA EAX,[EBP + -0x14]
00405ae8  50                   PUSH EAX
00405ae9  6a3f                 PUSH 0x3f
00405aeb  53                   PUSH EBX
00405aec  ff3594f04000         PUSH dword ptr [0x0040f094]
00405af2  6802000080           PUSH 0x80000002
00405af7  ff157c234100         CALL dword ptr [0x0041237c]
00405afd  85c0                 TEST EAX,EAX
00405aff  7537                 JNZ 0x00405b38
00405b01  8d45e4               LEA EAX,[EBP + -0x1c]
00405b04  8d8dd0e4ffff         LEA ECX,[EBP + 0xffffe4d0]
00405b0a  50                   PUSH EAX
00405b0b  8d55e0               LEA EDX,[EBP + -0x20]
00405b0e  51                   PUSH ECX
00405b0f  8d85dcf1ffff         LEA EAX,[EBP + 0xfffff1dc]
00405b15  c745e400010000       MOV dword ptr [EBP + -0x1c],0x100
00405b1c  52                   PUSH EDX
00405b1d  53                   PUSH EBX
00405b1e  50                   PUSH EAX
00405b1f  ff75ec               PUSH dword ptr [EBP + -0x14]
00405b22  ff1578234100         CALL dword ptr [0x00412378]
00405b28  85c0                 TEST EAX,EAX
00405b2a  7503                 JNZ 0x00405b2f
00405b2c  895dfc               MOV dword ptr [EBP + -0x4],EBX
00405b2f  ff75ec               PUSH dword ptr [EBP + -0x14]
00405b32  ff1574234100         CALL dword ptr [0x00412374]
00405b38  53                   PUSH EBX
00405b39  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00405b3f  ff75dc               PUSH dword ptr [EBP + -0x24]
00405b42  6800010000           PUSH 0x100
00405b47  51                   PUSH ECX
00405b48  e8bc060000           CALL 0x00406209
00405b4d  83c410               ADD ESP,0x10
00405b50  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00405b56  889ddcf0ffff         MOV byte ptr [EBP + 0xfffff0dc],BL
00405b5c  6a0d                 PUSH 0xd
00405b5e  687cf34000           PUSH 0x40f37c
00405b63  51                   PUSH ECX
00405b64  e8c7770000           CALL 0x0040d330
00405b69  83c40c               ADD ESP,0xc
00405b6c  85c0                 TEST EAX,EAX
00405b6e  7520                 JNZ 0x00405b90
00405b70  8d85e9f5ffff         LEA EAX,[EBP + 0xfffff5e9]
00405b76  8d8ddcf0ffff         LEA ECX,[EBP + 0xfffff0dc]
00405b7c  50                   PUSH EAX
00405b7d  51                   PUSH ECX
00405b7e  ff1568244100         CALL dword ptr [0x00412468]
00405b84  c7057811410001000000 MOV dword ptr [0x00411178],0x1
00405b8e  eb06                 JMP 0x00405b96
00405b90  899dd8f3ffff         MOV dword ptr [EBP + 0xfffff3d8],EBX
00405b96  6a02                 PUSH 0x2
00405b98  8d85dcf1ffff         LEA EAX,[EBP + 0xfffff1dc]
00405b9e  6878f34000           PUSH 0x40f378
00405ba3  50                   PUSH EAX
00405ba4  e887770000           CALL 0x0040d330
00405ba9  83c40c               ADD ESP,0xc
00405bac  85c0                 TEST EAX,EAX
00405bae  750a                 JNZ 0x00405bba
00405bb0  837df402             CMP dword ptr [EBP + -0xc],0x2
00405bb4  0f84b0050000         JZ 0x0040616a
00405bba  6a02                 PUSH 0x2
00405bbc  8d85dcf1ffff         LEA EAX,[EBP + 0xfffff1dc]
00405bc2  6874f34000           PUSH 0x40f374
00405bc7  50                   PUSH EAX
00405bc8  e863770000           CALL 0x0040d330
00405bcd  83c40c               ADD ESP,0xc
00405bd0  85c0                 TEST EAX,EAX
00405bd2  750a                 JNZ 0x00405bde
00405bd4  837df802             CMP dword ptr [EBP + -0x8],0x2
00405bd8  0f848c050000         JZ 0x0040616a
00405bde  395dfc               CMP dword ptr [EBP + -0x4],EBX
00405be1  740c                 JZ 0x00405bef
00405be3  389ddcf0ffff         CMP byte ptr [EBP + 0xfffff0dc],BL
00405be9  0f847b050000         JZ 0x0040616a
00405bef  53                   PUSH EBX
00405bf0  8d85dcf1ffff         LEA EAX,[EBP + 0xfffff1dc]
00405bf6  50                   PUSH EAX
00405bf7  e835300000           CALL 0x00408c31
00405bfc  83c408               ADD ESP,0x8
00405bff  85c0                 TEST EAX,EAX
00405c01  0f8563050000         JNZ 0x0040616a
00405c07  8d85dcf1ffff         LEA EAX,[EBP + 0xfffff1dc]
00405c0d  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00405c13  50                   PUSH EAX
00405c14  51                   PUSH ECX
00405c15  ff1568244100         CALL dword ptr [0x00412468]
00405c1b  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00405c21  51                   PUSH ECX
00405c22  ff1564244100         CALL dword ptr [0x00412464]
00405c28  8d8c05dbf3ffff       LEA ECX,[EBP + EAX*0x1 + 0xfffff3db]
00405c2f  8d95dcf3ffff         LEA EDX,[EBP + 0xfffff3dc]
00405c35  3bca                 CMP ECX,EDX
00405c37  7613                 JBE 0x00405c4c
00405c39  80395c               CMP byte ptr [ECX],0x5c
00405c3c  7413                 JZ 0x00405c51
00405c3e  8d85dcf3ffff         LEA EAX,[EBP + 0xfffff3dc]
00405c44  c60100               MOV byte ptr [ECX],0x0
00405c47  49                   DEC ECX
00405c48  3bc8                 CMP ECX,EAX
00405c4a  77ed                 JA 0x00405c39
00405c4c  80395c               CMP byte ptr [ECX],0x5c
00405c4f  7502                 JNZ 0x00405c53
00405c51  8819                 MOV byte ptr [ECX],BL
00405c53  8d85d0e7ffff         LEA EAX,[EBP + 0xffffe7d0]
00405c59  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00405c5f  50                   PUSH EAX
00405c60  51                   PUSH ECX
00405c61  ff1598244100         CALL dword ptr [0x00412498]
00405c67  85c0                 TEST EAX,EAX
00405c69  0f84a7020000         JZ 0x00405f16
00405c6f  8d85d8ebffff         LEA EAX,[EBP + 0xffffebd8]
00405c75  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00405c7b  50                   PUSH EAX
00405c7c  51                   PUSH ECX
00405c7d  ff1598244100         CALL dword ptr [0x00412498]
00405c83  85c0                 TEST EAX,EAX
00405c85  0f848b020000         JZ 0x00405f16
00405c8b  a1780e4100           MOV EAX,[0x00410e78]
00405c90  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00405c96  50                   PUSH EAX
00405c97  51                   PUSH ECX
00405c98  ff1598244100         CALL dword ptr [0x00412498]
00405c9e  85c0                 TEST EAX,EAX
00405ca0  0f8470020000         JZ 0x00405f16
00405ca6  8d85d4e8ffff         LEA EAX,[EBP + 0xffffe8d4]
00405cac  8d8ddcf3ffff         LEA ECX,[EBP + 0xfffff3dc]
00405cb2  50                   PUSH EAX
00405cb3  51                   PUSH ECX
00405cb4  ff1598244100         CALL dword ptr [0x00412498]
00405cba  85c0                 TEST EAX,EAX
00405cbc  0f8454020000         JZ 0x00405f16
00405cc2  33f6                 XOR ESI,ESI
00405cc4  391d90114100         CMP dword ptr [0x00411190],EBX
00405cca  7e27                 JLE 0x00405cf3
00405ccc  33ff                 XOR EDI,EDI
00405cce  a1400e4100           MOV EAX,[0x00410e40]
00405cd3  8d95dcf1ffff         LEA EDX,[EBP + 0xfffff1dc]
00405cd9  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00405cdc  52                   PUSH EDX
00405cdd  ff1598244100         CALL dword ptr [0x00412498]
00405ce3  85c0                 TEST EAX,EAX
00405ce5  740c                 JZ 0x00405cf3
00405ce7  83c704               ADD EDI,0x4
00405cea  46                   INC ESI
00405ceb  3b3590114100         CMP ESI,dword ptr [0x00411190]
00405cf1  7cdb                 JL 0x00405cce
00405cf3  3b3590114100         CMP ESI,dword ptr [0x00411190]
00405cf9  0f8ca9010000         JL 0x00405ea8
00405cff  681c020000           PUSH 0x21c
00405d04  e8373e0000           CALL 0x00409b40
00405d09  8b15400e4100         MOV EDX,dword ptr [0x00410e40]
00405d0f  83c404               ADD ESP,0x4
00405d12  8b0d90114100         MOV ECX,dword ptr [0x00411190]
00405d18  89048a               MOV dword ptr [EDX + ECX*0x4],EAX
00405d1b  a190114100           MOV EAX,[0x00411190]
00405d20  8b15400e4100         MOV EDX,dword ptr [0x00410e40]
00405d26  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00405d29  899908020000         MOV dword ptr [ECX + 0x208],EBX
00405d2f  391d600e4100         CMP dword ptr [0x00410e60],EBX
00405d35  741e                 JZ 0x00405d55
00405d37  8d85dcf1ffff         LEA EAX,[EBP + 0xfffff1dc]
00405d3d  8b1590114100         MOV EDX,dword ptr [0x00411190]
00405d43  50                   PUSH EAX
00405d44  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00405d4a  ff3491               PUSH dword ptr [ECX + EDX*0x4]
00405d4d  ff1568244100         CALL dword ptr [0x00412468]
00405d53  eb1b                 JMP 0x00405d70
00405d55  a190114100           MOV EAX,[0x00411190]
00405d5a  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00405d60  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00405d63  8d85dcf1ffff         LEA EAX,[EBP + 0xfffff1dc]
00405d69  50                   PUSH EAX
00405d6a  ff1530264100         CALL dword ptr [0x00412630]
00405d70  391d600e4100         CMP dword ptr [0x00410e60],EBX
00405d76  7424                 JZ 0x00405d9c
00405d78  8d85dcf0ffff         LEA EAX,[EBP + 0xfffff0dc]
00405d7e  8b1590114100         MOV EDX,dword ptr [0x00411190]
00405d84  50                   PUSH EAX
00405d85  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00405d8b  8b0491               MOV EAX,dword ptr [ECX + EDX*0x4]
00405d8e  0504010000           ADD EAX,0x104
00405d93  50                   PUSH EAX
00405d94  ff1568244100         CALL dword ptr [0x00412468]
00405d9a  eb21                 JMP 0x00405dbd
00405d9c  a190114100           MOV EAX,[0x00411190]
00405da1  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00405da7  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00405daa  8d8ddcf0ffff         LEA ECX,[EBP + 0xfffff0dc]
00405db0  0504010000           ADD EAX,0x104
00405db5  50                   PUSH EAX
00405db6  51                   PUSH ECX
00405db7  ff1530264100         CALL dword ptr [0x00412630]
00405dbd  8b0d90114100         MOV ECX,dword ptr [0x00411190]
00405dc3  a1400e4100           MOV EAX,[0x00410e40]
00405dc8  8b1488               MOV EDX,dword ptr [EAX + ECX*0x4]
00405dcb  66899a12020000       MOV word ptr [EDX + 0x212],BX
00405dd2  8b3590114100         MOV ESI,dword ptr [0x00411190]
00405dd8  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00405dde  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
00405de1  668b9012020000       MOV DX,word ptr [EAX + 0x212]
00405de8  66899010020000       MOV word ptr [EAX + 0x210],DX
00405def  a190114100           MOV EAX,[0x00411190]
00405df4  668b35f0114100       MOV SI,word ptr [0x004111f0]
00405dfb  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00405e01  8b1481               MOV EDX,dword ptr [ECX + EAX*0x4]
00405e04  6689b214020000       MOV word ptr [EDX + 0x214],SI
00405e0b  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00405e11  668b35f0114100       MOV SI,word ptr [0x004111f0]
00405e18  a190114100           MOV EAX,[0x00411190]
00405e1d  8b1481               MOV EDX,dword ptr [ECX + EAX*0x4]
00405e20  6689b216020000       MOV word ptr [EDX + 0x216],SI
00405e27  399dd8feffff         CMP dword ptr [EBP + 0xfffffed8],EBX
00405e2d  751e                 JNZ 0x00405e4d
00405e2f  a1400e4100           MOV EAX,[0x00410e40]
00405e34  668b15f0114100       MOV DX,word ptr [0x004111f0]
00405e3b  8b0d90114100         MOV ECX,dword ptr [0x00411190]
00405e41  8b3488               MOV ESI,dword ptr [EAX + ECX*0x4]
00405e44  66899618020000       MOV word ptr [ESI + 0x218],DX
00405e4b  eb15                 JMP 0x00405e62
00405e4d  a190114100           MOV EAX,[0x00411190]
00405e52  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00405e58  8b1481               MOV EDX,dword ptr [ECX + EAX*0x4]
00405e5b  66899a18020000       MOV word ptr [EDX + 0x218],BX
00405e62  395dfc               CMP dword ptr [EBP + -0x4],EBX
00405e65  7522                 JNZ 0x00405e89
00405e67  389ddcf0ffff         CMP byte ptr [EBP + 0xfffff0dc],BL
00405e6d  751a                 JNZ 0x00405e89
00405e6f  a190114100           MOV EAX,[0x00411190]
00405e74  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00405e7a  8b1481               MOV EDX,dword ptr [ECX + EAX*0x4]
00405e7d  c7820c02000001000000 MOV dword ptr [EDX + 0x20c],0x1
00405e87  eb14                 JMP 0x00405e9d
00405e89  a190114100           MOV EAX,[0x00411190]
00405e8e  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00405e94  8b1481               MOV EDX,dword ptr [ECX + EAX*0x4]
00405e97  899a0c020000         MOV dword ptr [EDX + 0x20c],EBX
00405e9d  ff0590114100         INC dword ptr [0x00411190]
00405ea3  e9c2020000           JMP 0x0040616a
00405ea8  668b0df0114100       MOV CX,word ptr [0x004111f0]
00405eaf  a1400e4100           MOV EAX,[0x00410e40]
00405eb4  8b14b0               MOV EDX,dword ptr [EAX + ESI*0x4]
00405eb7  66898a14020000       MOV word ptr [EDX + 0x214],CX
00405ebe  399dd8feffff         CMP dword ptr [EBP + 0xfffffed8],EBX
00405ec4  7516                 JNZ 0x00405edc
00405ec6  668b0df0114100       MOV CX,word ptr [0x004111f0]
00405ecd  a1400e4100           MOV EAX,[0x00410e40]
00405ed2  8b14b0               MOV EDX,dword ptr [EAX + ESI*0x4]
00405ed5  66898a18020000       MOV word ptr [EDX + 0x218],CX
00405edc  389ddcf0ffff         CMP byte ptr [EBP + 0xfffff0dc],BL
00405ee2  0f8482020000         JZ 0x0040616a
00405ee8  8d85dcf0ffff         LEA EAX,[EBP + 0xfffff0dc]
00405eee  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00405ef4  50                   PUSH EAX
00405ef5  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
00405ef8  0504010000           ADD EAX,0x104
00405efd  50                   PUSH EAX
00405efe  ff1568244100         CALL dword ptr [0x00412468]
00405f04  668b0df0114100       MOV CX,word ptr [0x004111f0]
00405f0b  8b15400e4100         MOV EDX,dword ptr [0x00410e40]
00405f11  e94a020000           JMP 0x00406160
00405f16  33f6                 XOR ESI,ESI
00405f18  391d940e4100         CMP dword ptr [0x00410e94],EBX
00405f1e  7e27                 JLE 0x00405f47
00405f20  33ff                 XOR EDI,EDI
00405f22  a1d8114100           MOV EAX,[0x004111d8]
00405f27  8d95dcf1ffff         LEA EDX,[EBP + 0xfffff1dc]
00405f2d  ff3438               PUSH dword ptr [EAX + EDI*0x1]
00405f30  52                   PUSH EDX
00405f31  ff1598244100         CALL dword ptr [0x00412498]
00405f37  85c0                 TEST EAX,EAX
00405f39  740c                 JZ 0x00405f47
00405f3b  83c704               ADD EDI,0x4
00405f3e  46                   INC ESI
00405f3f  3b35940e4100         CMP ESI,dword ptr [0x00410e94]
00405f45  7cdb                 JL 0x00405f22
00405f47  3b35940e4100         CMP ESI,dword ptr [0x00410e94]
00405f4d  0f8ca8010000         JL 0x004060fb
00405f53  681c020000           PUSH 0x21c
00405f58  e8e33b0000           CALL 0x00409b40
00405f5d  8b15d8114100         MOV EDX,dword ptr [0x004111d8]
00405f63  83c404               ADD ESP,0x4
00405f66  8b0d940e4100         MOV ECX,dword ptr [0x00410e94]
00405f6c  89048a               MOV dword ptr [EDX + ECX*0x4],EAX
00405f6f  a1940e4100           MOV EAX,[0x00410e94]
00405f74  8b15d8114100         MOV EDX,dword ptr [0x004111d8]
00405f7a  8b0c82               MOV ECX,dword ptr [EDX + EAX*0x4]
00405f7d  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00405f80  898108020000         MOV dword ptr [ECX + 0x208],EAX
00405f86  391d600e4100         CMP dword ptr [0x00410e60],EBX
00405f8c  741e                 JZ 0x00405fac
00405f8e  8d85dcf1ffff         LEA EAX,[EBP + 0xfffff1dc]
00405f94  8b0d940e4100         MOV ECX,dword ptr [0x00410e94]
00405f9a  50                   PUSH EAX
00405f9b  8b15d8114100         MOV EDX,dword ptr [0x004111d8]
00405fa1  ff348a               PUSH dword ptr [EDX + ECX*0x4]
00405fa4  ff1568244100         CALL dword ptr [0x00412468]
00405faa  eb1b                 JMP 0x00405fc7
00405fac  a1940e4100           MOV EAX,[0x00410e94]
00405fb1  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
00405fb7  ff3481               PUSH dword ptr [ECX + EAX*0x4]
00405fba  8d85dcf1ffff         LEA EAX,[EBP + 0xfffff1dc]
00405fc0  50                   PUSH EAX
00405fc1  ff1530264100         CALL dword ptr [0x00412630]
00405fc7  391d600e4100         CMP dword ptr [0x00410e60],EBX
00405fcd  7424                 JZ 0x00405ff3
00405fcf  8d85dcf0ffff         LEA EAX,[EBP + 0xfffff0dc]
00405fd5  8b15940e4100         MOV EDX,dword ptr [0x00410e94]
00405fdb  50                   PUSH EAX
00405fdc  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
00405fe2  8b0491               MOV EAX,dword ptr [ECX + EDX*0x4]
00405fe5  0504010000           ADD EAX,0x104
00405fea  50                   PUSH EAX
00405feb  ff1568244100         CALL dword ptr [0x00412468]
00405ff1  eb21                 JMP 0x00406014
00405ff3  a1940e4100           MOV EAX,[0x00410e94]
00405ff8  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
00405ffe  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00406001  8d8ddcf0ffff         LEA ECX,[EBP + 0xfffff0dc]
00406007  0504010000           ADD EAX,0x104
0040600c  50                   PUSH EAX
0040600d  51                   PUSH ECX
0040600e  ff1530264100         CALL dword ptr [0x00412630]
00406014  a1940e4100           MOV EAX,[0x00410e94]
00406019  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
0040601f  8b1481               MOV EDX,dword ptr [ECX + EAX*0x4]
00406022  66899a12020000       MOV word ptr [EDX + 0x212],BX
00406029  a1940e4100           MOV EAX,[0x00410e94]
0040602e  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
00406034  8b0481               MOV EAX,dword ptr [ECX + EAX*0x4]
00406037  668b9012020000       MOV DX,word ptr [EAX + 0x212]
0040603e  66899010020000       MOV word ptr [EAX + 0x210],DX
00406045  a1940e4100           MOV EAX,[0x00410e94]
0040604a  668b35f0114100       MOV SI,word ptr [0x004111f0]
00406051  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
00406057  8b1481               MOV EDX,dword ptr [ECX + EAX*0x4]
0040605a  6689b214020000       MOV word ptr [EDX + 0x214],SI
00406061  a1d8114100           MOV EAX,[0x004111d8]
00406066  668b35f0114100       MOV SI,word ptr [0x004111f0]
0040606d  8b0d940e4100         MOV ECX,dword ptr [0x00410e94]
00406073  8b1488               MOV EDX,dword ptr [EAX + ECX*0x4]
00406076  6689b216020000       MOV word ptr [EDX + 0x216],SI
0040607d  399dd8feffff         CMP dword ptr [EBP + 0xfffffed8],EBX
00406083  751e                 JNZ 0x004060a3
00406085  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
0040608b  668b15f0114100       MOV DX,word ptr [0x004111f0]
00406092  a1940e4100           MOV EAX,[0x00410e94]
00406097  8b3481               MOV ESI,dword ptr [ECX + EAX*0x4]
0040609a  66899618020000       MOV word ptr [ESI + 0x218],DX
004060a1  eb15                 JMP 0x004060b8
004060a3  a1940e4100           MOV EAX,[0x00410e94]
004060a8  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
004060ae  8b1481               MOV EDX,dword ptr [ECX + EAX*0x4]
004060b1  66899a18020000       MOV word ptr [EDX + 0x218],BX
004060b8  395dfc               CMP dword ptr [EBP + -0x4],EBX
004060bb  7522                 JNZ 0x004060df
004060bd  389ddcf0ffff         CMP byte ptr [EBP + 0xfffff0dc],BL
004060c3  751a                 JNZ 0x004060df
004060c5  a1940e4100           MOV EAX,[0x00410e94]
004060ca  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
004060d0  8b1481               MOV EDX,dword ptr [ECX + EAX*0x4]
004060d3  c7820c02000001000000 MOV dword ptr [EDX + 0x20c],0x1
004060dd  eb14                 JMP 0x004060f3
004060df  8b0d940e4100         MOV ECX,dword ptr [0x00410e94]
004060e5  a1d8114100           MOV EAX,[0x004111d8]
004060ea  8b1488               MOV EDX,dword ptr [EAX + ECX*0x4]
004060ed  899a0c020000         MOV dword ptr [EDX + 0x20c],EBX
004060f3  ff05940e4100         INC dword ptr [0x00410e94]
004060f9  eb6f                 JMP 0x0040616a
004060fb  668b0df0114100       MOV CX,word ptr [0x004111f0]
00406102  a1d8114100           MOV EAX,[0x004111d8]
00406107  8b14b0               MOV EDX,dword ptr [EAX + ESI*0x4]
0040610a  66898a14020000       MOV word ptr [EDX + 0x214],CX
00406111  399dd8feffff         CMP dword ptr [EBP + 0xfffffed8],EBX
00406117  7516                 JNZ 0x0040612f
00406119  668b0df0114100       MOV CX,word ptr [0x004111f0]
00406120  a1d8114100           MOV EAX,[0x004111d8]
00406125  8b14b0               MOV EDX,dword ptr [EAX + ESI*0x4]
00406128  66898a18020000       MOV word ptr [EDX + 0x218],CX
0040612f  389ddcf0ffff         CMP byte ptr [EBP + 0xfffff0dc],BL
00406135  7433                 JZ 0x0040616a
00406137  8d85dcf0ffff         LEA EAX,[EBP + 0xfffff0dc]
0040613d  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
00406143  50                   PUSH EAX
00406144  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
00406147  0504010000           ADD EAX,0x104
0040614c  50                   PUSH EAX
0040614d  ff1568244100         CALL dword ptr [0x00412468]
00406153  668b0df0114100       MOV CX,word ptr [0x004111f0]
0040615a  8b15d8114100         MOV EDX,dword ptr [0x004111d8]
00406160  8b04b2               MOV EAX,dword ptr [EDX + ESI*0x4]
00406163  66898816020000       MOV word ptr [EAX + 0x216],CX
0040616a  399dd8f3ffff         CMP dword ptr [EBP + 0xfffff3d8],EBX
00406170  7418                 JZ 0x0040618a
00406172  53                   PUSH EBX
00406173  8d8ddcf5ffff         LEA ECX,[EBP + 0xfffff5dc]
00406179  ff75dc               PUSH dword ptr [EBP + -0x24]
0040617c  6800010000           PUSH 0x100
00406181  51                   PUSH ECX
00406182  e882000000           CALL 0x00406209
00406187  83c410               ADD ESP,0x10
0040618a  389ddcf5ffff         CMP byte ptr [EBP + 0xfffff5dc],BL
00406190  0f854eddffff         JNZ 0x00403ee4
00406196  ff75dc               PUSH dword ptr [EBP + -0x24]
00406199  ff155c244100         CALL dword ptr [0x0041245c]
0040619f  33c0                 XOR EAX,EAX
004061a1  5f                   POP EDI
004061a2  5e                   POP ESI
004061a3  5b                   POP EBX
004061a4  8be5                 MOV ESP,EBP
004061a6  5d                   POP EBP
004061a7  c3                   RET
004061a8  be00010000           MOV ESI,0x100
004061ad  8d85d0e5ffff         LEA EAX,[EBP + 0xffffe5d0]
004061b3  56                   PUSH ESI
004061b4  50                   PUSH EAX
004061b5  6a19                 PUSH 0x19
004061b7  ff3574114100         PUSH dword ptr [0x00411174]
004061bd  e8902c0000           CALL 0x00408e52
004061c2  83c410               ADD ESP,0x10
004061c5  8d8dd0e6ffff         LEA ECX,[EBP + 0xffffe6d0]
004061cb  56                   PUSH ESI
004061cc  51                   PUSH ECX
004061cd  6a43                 PUSH 0x43
004061cf  ff3574114100         PUSH dword ptr [0x00411174]
004061d5  e8782c0000           CALL 0x00408e52
004061da  83c410               ADD ESP,0x10
004061dd  8d8dd0e5ffff         LEA ECX,[EBP + 0xffffe5d0]
004061e3  8d95d0e6ffff         LEA EDX,[EBP + 0xffffe6d0]
004061e9  a10c0e4100           MOV EAX,[0x00410e0c]
004061ee  6a00                 PUSH 0x0
004061f0  51                   PUSH ECX
004061f1  52                   PUSH EDX
004061f2  50                   PUSH EAX
004061f3  ff159c254100         CALL dword ptr [0x0041259c]
004061f9  ff75dc               PUSH dword ptr [EBP + -0x24]
004061fc  ff155c244100         CALL dword ptr [0x0041245c]
00406202  b801000000           MOV EAX,0x1
00406207  eb98                 JMP 0x004061a1

; ==== FUNCTION FUN_00406209 entry=00406209 sig=undefined __cdecl FUN_00406209(char * param_1, undefined4 param_2, HFILE param_3, int param_4)
00406209  55                   PUSH EBP
0040620a  8bec                 MOV EBP,ESP
0040620c  53                   PUSH EBX
0040620d  56                   PUSH ESI
0040620e  33db                 XOR EBX,EBX
00406210  57                   PUSH EDI
00406211  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00406214  8bfe                 MOV EDI,ESI
00406216  3bfe                 CMP EDI,ESI
00406218  0f85ad000000         JNZ 0x004062cb
0040621e  a1980e4100           MOV EAX,[0x00410e98]
00406223  390580114100         CMP dword ptr [0x00411180],EAX
00406229  7f29                 JG 0x00406254
0040622b  6800040000           PUSH 0x400
00406230  0105ac0e4100         ADD dword ptr [0x00410eac],EAX
00406236  ff35fc0d4100         PUSH dword ptr [0x00410dfc]
0040623c  ff7510               PUSH dword ptr [EBP + 0x10]
0040623f  891d980e4100         MOV dword ptr [0x00410e98],EBX
00406245  ff1580244100         CALL dword ptr [0x00412480]
0040624b  a380114100           MOV [0x00411180],EAX
00406250  3bc3                 CMP EAX,EBX
00406252  7e7c                 JLE 0x004062d0
00406254  a1980e4100           MOV EAX,[0x00410e98]
00406259  8b0dfc0d4100         MOV ECX,dword ptr [0x00410dfc]
0040625f  8a0408               MOV AL,byte ptr [EAX + ECX*0x1]
00406262  3c0d                 CMP AL,0xd
00406264  744a                 JZ 0x004062b0
00406266  3c0a                 CMP AL,0xa
00406268  7403                 JZ 0x0040626d
0040626a  8807                 MOV byte ptr [EDI],AL
0040626c  47                   INC EDI
0040626d  ff05980e4100         INC dword ptr [0x00410e98]
00406273  a1980e4100           MOV EAX,[0x00410e98]
00406278  390580114100         CMP dword ptr [0x00411180],EAX
0040627e  7fd4                 JG 0x00406254
00406280  6800040000           PUSH 0x400
00406285  0105ac0e4100         ADD dword ptr [0x00410eac],EAX
0040628b  ff35fc0d4100         PUSH dword ptr [0x00410dfc]
00406291  ff7510               PUSH dword ptr [EBP + 0x10]
00406294  891d980e4100         MOV dword ptr [0x00410e98],EBX
0040629a  ff1580244100         CALL dword ptr [0x00412480]
004062a0  a380114100           MOV [0x00411180],EAX
004062a5  3bc3                 CMP EAX,EBX
004062a7  7fab                 JG 0x00406254
004062a9  33c0                 XOR EAX,EAX
004062ab  c60700               MOV byte ptr [EDI],0x0
004062ae  eb1b                 JMP 0x004062cb
004062b0  ff05980e4100         INC dword ptr [0x00410e98]
004062b6  3bfe                 CMP EDI,ESI
004062b8  7509                 JNZ 0x004062c3
004062ba  395d14               CMP dword ptr [EBP + 0x14],EBX
004062bd  0f8453ffffff         JZ 0x00406216
004062c3  b801000000           MOV EAX,0x1
004062c8  c60700               MOV byte ptr [EDI],0x0
004062cb  5f                   POP EDI
004062cc  5e                   POP ESI
004062cd  5b                   POP EBX
004062ce  5d                   POP EBP
004062cf  c3                   RET
004062d0  33c0                 XOR EAX,EAX
004062d2  c60700               MOV byte ptr [EDI],0x0
004062d5  ebf4                 JMP 0x004062cb

; ==== FUNCTION FUN_004062d7 entry=004062d7 sig=undefined __cdecl FUN_004062d7(LPCSTR param_1)
004062d7  55                   PUSH EBP
004062d8  8bec                 MOV EBP,ESP
004062da  81ec080d0000         SUB ESP,0xd08
004062e0  c745bc1d000000       MOV dword ptr [EBP + -0x44],0x1d
004062e7  c745c01e000000       MOV dword ptr [EBP + -0x40],0x1e
004062ee  c745c41f000000       MOV dword ptr [EBP + -0x3c],0x1f
004062f5  c745c820000000       MOV dword ptr [EBP + -0x38],0x20
004062fc  c745cc21000000       MOV dword ptr [EBP + -0x34],0x21
00406303  53                   PUSH EBX
00406304  56                   PUSH ESI
00406305  57                   PUSH EDI
00406306  c745d022000000       MOV dword ptr [EBP + -0x30],0x22
0040630d  c745d423000000       MOV dword ptr [EBP + -0x2c],0x23
00406314  c745d824000000       MOV dword ptr [EBP + -0x28],0x24
0040631b  c745dc25000000       MOV dword ptr [EBP + -0x24],0x25
00406322  c745e028000000       MOV dword ptr [EBP + -0x20],0x28
00406329  c745e42c000000       MOV dword ptr [EBP + -0x1c],0x2c
00406330  c745e838000000       MOV dword ptr [EBP + -0x18],0x38
00406337  c745ec39000000       MOV dword ptr [EBP + -0x14],0x39
0040633e  c745f03a000000       MOV dword ptr [EBP + -0x10],0x3a
00406345  813d280e4100e9030000 CMP dword ptr [0x00410e28],0x3e9
0040634f  750f                 JNZ 0x00406360
00406351  33c0                 XOR EAX,EAX
00406353  39059c0e4100         CMP dword ptr [0x00410e9c],EAX
00406359  7405                 JZ 0x00406360
0040635b  a39c0e4100           MOV [0x00410e9c],EAX
00406360  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
00406367  66bf0100             MOV DI,0x1
0040636b  7407                 JZ 0x00406374
0040636d  668b3df0114100       MOV DI,word ptr [0x004111f0]
00406374  8d5dbc               LEA EBX,[EBP + -0x44]
00406377  8db5f8faffff         LEA ESI,[EBP + 0xfffffaf8]
0040637d  6a40                 PUSH 0x40
0040637f  56                   PUSH ESI
00406380  ff33                 PUSH dword ptr [EBX]
00406382  83c304               ADD EBX,0x4
00406385  83c640               ADD ESI,0x40
00406388  ff3574114100         PUSH dword ptr [0x00411174]
0040638e  e8bf2a0000           CALL 0x00408e52
00406393  83c410               ADD ESP,0x10
00406396  8d8578feffff         LEA EAX,[EBP + 0xfffffe78]
0040639c  3bf0                 CMP ESI,EAX
0040639e  72dd                 JC 0x0040637d
004063a0  33c0                 XOR EAX,EAX
004063a2  8b0d64114100         MOV ECX,dword ptr [0x00411164]
004063a8  030d640e4100         ADD ECX,dword ptr [0x00410e64]
004063ae  a3500e4100           MOV [0x00410e50],EAX
004063b3  030da00e4100         ADD ECX,dword ptr [0x00410ea0]
004063b9  030d2c0e4100         ADD ECX,dword ptr [0x00410e2c]
004063bf  030de4114100         ADD ECX,dword ptr [0x004111e4]
004063c5  030dcc114100         ADD ECX,dword ptr [0x004111cc]
004063cb  030dd0114100         ADD ECX,dword ptr [0x004111d0]
004063d1  030d940e4100         ADD ECX,dword ptr [0x00410e94]
004063d7  030df8114100         ADD ECX,dword ptr [0x004111f8]
004063dd  030d90114100         ADD ECX,dword ptr [0x00411190]
004063e3  890dc8114100         MOV dword ptr [0x004111c8],ECX
004063e9  3bc8                 CMP ECX,EAX
004063eb  750a                 JNZ 0x004063f7
004063ed  c705c811410001000000 MOV dword ptr [0x004111c8],0x1
004063f7  33f6                 XOR ESI,ESI
004063f9  393570114100         CMP dword ptr [0x00411170],ESI
004063ff  0f85f1010000         JNZ 0x004065f6
00406405  6a44                 PUSH 0x44
00406407  8d8578ffffff         LEA EAX,[EBP + 0xffffff78]
0040640d  56                   PUSH ESI
0040640e  50                   PUSH EAX
0040640f  e8dc370000           CALL 0x00409bf0
00406414  83c40c               ADD ESP,0xc
00406417  8d85f8f6ffff         LEA EAX,[EBP + 0xfffff6f8]
0040641d  c78578ffffff44000000 MOV dword ptr [EBP + 0xffffff78],0x44
00406427  6800010000           PUSH 0x100
0040642c  50                   PUSH EAX
0040642d  6a2d                 PUSH 0x2d
0040642f  ff3574114100         PUSH dword ptr [0x00411174]
00406435  e8182a0000           CALL 0x00408e52
0040643a  83c410               ADD ESP,0x10
0040643d  8d95f8f6ffff         LEA EDX,[EBP + 0xfffff6f8]
00406443  8d85f8f2ffff         LEA EAX,[EBP + 0xfffff2f8]
00406449  ff3584114100         PUSH dword ptr [0x00411184]
0040644f  52                   PUSH EDX
00406450  50                   PUSH EAX
00406451  ff15b0254100         CALL dword ptr [0x004125b0]
00406457  83c40c               ADD ESP,0xc
0040645a  8d8df8f2ffff         LEA ECX,[EBP + 0xfffff2f8]
00406460  51                   PUSH ECX
00406461  68ea030000           PUSH 0x3ea
00406466  ff35080e4100         PUSH dword ptr [0x00410e08]
0040646c  ff15fc254100         CALL dword ptr [0x004125fc]
00406472  56                   PUSH ESI
00406473  8b1d40264100         MOV EBX,dword ptr [0x00412640]
00406479  6a01                 PUSH 0x1
0040647b  ff35080e4100         PUSH dword ptr [0x00410e08]
00406481  ffd3                 CALL EBX
00406483  50                   PUSH EAX
00406484  ff1588254100         CALL dword ptr [0x00412588]
0040648a  56                   PUSH ESI
0040648b  a1080e4100           MOV EAX,[0x00410e08]
00406490  6a05                 PUSH 0x5
00406492  50                   PUSH EAX
00406493  ffd3                 CALL EBX
00406495  50                   PUSH EAX
00406496  ff1588254100         CALL dword ptr [0x00412588]
0040649c  3935a40e4100         CMP dword ptr [0x00410ea4],ESI
004064a2  7416                 JZ 0x004064ba
004064a4  6a05                 PUSH 0x5
004064a6  a1080e4100           MOV EAX,[0x00410e08]
004064ab  68f60e0000           PUSH 0xef6
004064b0  50                   PUSH EAX
004064b1  ffd3                 CALL EBX
004064b3  50                   PUSH EAX
004064b4  ff15c4254100         CALL dword ptr [0x004125c4]
004064ba  c7057011410001000000 MOV dword ptr [0x00411170],0x1
004064c4  c78574ffffff00000000 MOV dword ptr [EBP + 0xffffff74],0x0
004064ce  833d7c11410000       CMP dword ptr [0x0041117c],0x0
004064d5  0f8e1b010000         JLE 0x004065f6
004064db  33f6                 XOR ESI,ESI
004064dd  33db                 XOR EBX,EBX
004064df  391d6c0e4100         CMP dword ptr [0x00410e6c],EBX
004064e5  0f850b010000         JNZ 0x004065f6
004064eb  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
004064f5  7414                 JZ 0x0040650b
004064f7  a17c0e4100           MOV EAX,[0x00410e7c]
004064fc  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
004064ff  399904020000         CMP dword ptr [ECX + 0x204],EBX
00406505  0f84d0000000         JZ 0x004065db
0040650b  a17c0e4100           MOV EAX,[0x00410e7c]
00406510  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406513  6639b808020000       CMP word ptr [EAX + 0x208],DI
0040651a  0f82bb000000         JC 0x004065db
00406520  6a5c                 PUSH 0x5c
00406522  50                   PUSH EAX
00406523  e838370000           CALL 0x00409c60
00406528  83c408               ADD ESP,0x8
0040652b  85c0                 TEST EAX,EAX
0040652d  7411                 JZ 0x00406540
0040652f  53                   PUSH EBX
00406530  a17c0e4100           MOV EAX,[0x00410e7c]
00406535  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00406538  e856250000           CALL 0x00408a93
0040653d  83c408               ADD ESP,0x8
00406540  6898f44000           PUSH 0x40f498
00406545  8d85f8f6ffff         LEA EAX,[EBP + 0xfffff6f8]
0040654b  50                   PUSH EAX
0040654c  ff1568244100         CALL dword ptr [0x00412468]
00406552  53                   PUSH EBX
00406553  e819310000           CALL 0x00409671
00406558  83c404               ADD ESP,0x4
0040655b  8885f8f6ffff         MOV byte ptr [EBP + 0xfffff6f8],AL
00406561  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
00406567  50                   PUSH EAX
00406568  ff35840e4100         PUSH dword ptr [0x00410e84]
0040656e  ff1568244100         CALL dword ptr [0x00412468]
00406574  8b0d7c0e4100         MOV ECX,dword ptr [0x00410e7c]
0040657a  8b0431               MOV EAX,dword ptr [ECX + ESI*0x1]
0040657d  8d8804010000         LEA ECX,[EAX + 0x104]
00406583  3819                 CMP byte ptr [ECX],BL
00406585  7409                 JZ 0x00406590
00406587  51                   PUSH ECX
00406588  a1840e4100           MOV EAX,[0x00410e84]
0040658d  50                   PUSH EAX
0040658e  eb07                 JMP 0x00406597
00406590  50                   PUSH EAX
00406591  ff35840e4100         PUSH dword ptr [0x00410e84]
00406597  ff1550244100         CALL dword ptr [0x00412450]
0040659d  a1840e4100           MOV EAX,[0x00410e84]
004065a2  50                   PUSH EAX
004065a3  e83b110000           CALL 0x004076e3
004065a8  83c404               ADD ESP,0x4
004065ab  8d45e4               LEA EAX,[EBP + -0x1c]
004065ae  8d8d78ffffff         LEA ECX,[EBP + 0xffffff78]
004065b4  8b157c0e4100         MOV EDX,dword ptr [0x00410e7c]
004065ba  50                   PUSH EAX
004065bb  51                   PUSH ECX
004065bc  53                   PUSH EBX
004065bd  53                   PUSH EBX
004065be  53                   PUSH EBX
004065bf  53                   PUSH EBX
004065c0  53                   PUSH EBX
004065c1  53                   PUSH EBX
004065c2  ff3432               PUSH dword ptr [EDX + ESI*0x1]
004065c5  53                   PUSH EBX
004065c6  ff1534244100         CALL dword ptr [0x00412434]
004065cc  85c0                 TEST EAX,EAX
004065ce  740b                 JZ 0x004065db
004065d0  6aff                 PUSH -0x1
004065d2  ff75e4               PUSH dword ptr [EBP + -0x1c]
004065d5  ff1578244100         CALL dword ptr [0x00412478]
004065db  83c604               ADD ESI,0x4
004065de  ff8574ffffff         INC dword ptr [EBP + 0xffffff74]
004065e4  8b8574ffffff         MOV EAX,dword ptr [EBP + 0xffffff74]
004065ea  39057c114100         CMP dword ptr [0x0041117c],EAX
004065f0  0f8fe9feffff         JG 0x004064df
004065f6  33f6                 XOR ESI,ESI
004065f8  393564114100         CMP dword ptr [0x00411164],ESI
004065fe  0f8ea7000000         JLE 0x004066ab
00406604  33db                 XOR EBX,EBX
00406606  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
0040660d  0f8598000000         JNZ 0x004066ab
00406613  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
0040661d  7411                 JZ 0x00406630
0040661f  a1f4114100           MOV EAX,[0x004111f4]
00406624  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
00406627  83b90401000000       CMP dword ptr [ECX + 0x104],0x0
0040662e  7465                 JZ 0x00406695
00406630  a1f4114100           MOV EAX,[0x004111f4]
00406635  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
00406638  6639b908010000       CMP word ptr [ECX + 0x108],DI
0040663f  7254                 JC 0x00406695
00406641  8d8538feffff         LEA EAX,[EBP + 0xfffffe38]
00406647  50                   PUSH EAX
00406648  ff35840e4100         PUSH dword ptr [0x00410e84]
0040664e  ff1568244100         CALL dword ptr [0x00412468]
00406654  8b0df4114100         MOV ECX,dword ptr [0x004111f4]
0040665a  a1840e4100           MOV EAX,[0x00410e84]
0040665f  ff3419               PUSH dword ptr [ECX + EBX*0x1]
00406662  50                   PUSH EAX
00406663  ff1550244100         CALL dword ptr [0x00412450]
00406669  ff35840e4100         PUSH dword ptr [0x00410e84]
0040666f  e86f100000           CALL 0x004076e3
00406674  83c404               ADD ESP,0x4
00406677  8b0df4114100         MOV ECX,dword ptr [0x004111f4]
0040667d  ff3419               PUSH dword ptr [ECX + EBX*0x1]
00406680  e875280000           CALL 0x00408efa
00406685  83c404               ADD ESP,0x4
00406688  68ac0d0000           PUSH 0xdac
0040668d  e825110000           CALL 0x004077b7
00406692  83c404               ADD ESP,0x4
00406695  83c304               ADD EBX,0x4
00406698  46                   INC ESI
00406699  ff05500e4100         INC dword ptr [0x00410e50]
0040669f  393564114100         CMP dword ptr [0x00411164],ESI
004066a5  0f8f5bffffff         JG 0x00406606
004066ab  833db80e410000       CMP dword ptr [0x00410eb8],0x0
004066b2  7455                 JZ 0x00406709
004066b4  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
004066be  7409                 JZ 0x004066c9
004066c0  833d340e410000       CMP dword ptr [0x00410e34],0x0
004066c7  7440                 JZ 0x00406709
004066c9  8d8578fdffff         LEA EAX,[EBP + 0xfffffd78]
004066cf  50                   PUSH EAX
004066d0  ff35840e4100         PUSH dword ptr [0x00410e84]
004066d6  ff1568244100         CALL dword ptr [0x00412468]
004066dc  ff35b80e4100         PUSH dword ptr [0x00410eb8]
004066e2  ff35840e4100         PUSH dword ptr [0x00410e84]
004066e8  ff1550244100         CALL dword ptr [0x00412450]
004066ee  ff35840e4100         PUSH dword ptr [0x00410e84]
004066f4  e8ea0f0000           CALL 0x004076e3
004066f9  83c404               ADD ESP,0x4
004066fc  e8781e0000           CALL 0x00408579
00406701  85c0                 TEST EAX,EAX
00406703  0f85d30f0000         JNZ 0x004076dc
00406709  33f6                 XOR ESI,ESI
0040670b  3935a00e4100         CMP dword ptr [0x00410ea0],ESI
00406711  0f8ead000000         JLE 0x004067c4
00406717  33db                 XOR EBX,EBX
00406719  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
00406720  0f859e000000         JNZ 0x004067c4
00406726  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
00406730  7411                 JZ 0x00406743
00406732  a1140e4100           MOV EAX,[0x00410e14]
00406737  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
0040673a  83b90401000000       CMP dword ptr [ECX + 0x104],0x0
00406741  746b                 JZ 0x004067ae
00406743  a1140e4100           MOV EAX,[0x00410e14]
00406748  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
0040674b  6639b908010000       CMP word ptr [ECX + 0x108],DI
00406752  725a                 JC 0x004067ae
00406754  8d85f8fbffff         LEA EAX,[EBP + 0xfffffbf8]
0040675a  50                   PUSH EAX
0040675b  ff35840e4100         PUSH dword ptr [0x00410e84]
00406761  ff1568244100         CALL dword ptr [0x00412468]
00406767  8b0d140e4100         MOV ECX,dword ptr [0x00410e14]
0040676d  a1840e4100           MOV EAX,[0x00410e84]
00406772  ff3419               PUSH dword ptr [ECX + EBX*0x1]
00406775  50                   PUSH EAX
00406776  ff1550244100         CALL dword ptr [0x00412450]
0040677c  ff35840e4100         PUSH dword ptr [0x00410e84]
00406782  e85c0f0000           CALL 0x004076e3
00406787  83c404               ADD ESP,0x4
0040678a  8b0d140e4100         MOV ECX,dword ptr [0x00410e14]
00406790  6a00                 PUSH 0x0
00406792  ff3419               PUSH dword ptr [ECX + EBX*0x1]
00406795  e841220000           CALL 0x004089db
0040679a  83c408               ADD ESP,0x8
0040679d  8b0d140e4100         MOV ECX,dword ptr [0x00410e14]
004067a3  ff3419               PUSH dword ptr [ECX + EBX*0x1]
004067a6  e8ad210000           CALL 0x00408958
004067ab  83c404               ADD ESP,0x4
004067ae  83c304               ADD EBX,0x4
004067b1  46                   INC ESI
004067b2  ff05500e4100         INC dword ptr [0x00410e50]
004067b8  3935a00e4100         CMP dword ptr [0x00410ea0],ESI
004067be  0f8f55ffffff         JG 0x00406719
004067c4  33db                 XOR EBX,EBX
004067c6  391d640e4100         CMP dword ptr [0x00410e64],EBX
004067cc  0f8ee8000000         JLE 0x004068ba
004067d2  33f6                 XOR ESI,ESI
004067d4  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
004067db  0f85d9000000         JNZ 0x004068ba
004067e1  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
004067eb  7415                 JZ 0x00406802
004067ed  a1c40e4100           MOV EAX,[0x00410ec4]
004067f2  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
004067f5  83b90407000000       CMP dword ptr [ECX + 0x704],0x0
004067fc  0f84a2000000         JZ 0x004068a4
00406802  a1c40e4100           MOV EAX,[0x00410ec4]
00406807  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
0040680a  6639b808070000       CMP word ptr [EAX + 0x708],DI
00406811  0f828d000000         JC 0x004068a4
00406817  6a00                 PUSH 0x0
00406819  50                   PUSH EAX
0040681a  e812240000           CALL 0x00408c31
0040681f  83c408               ADD ESP,0x8
00406822  85c0                 TEST EAX,EAX
00406824  757e                 JNZ 0x004068a4
00406826  8d8538fcffff         LEA EAX,[EBP + 0xfffffc38]
0040682c  50                   PUSH EAX
0040682d  ff35840e4100         PUSH dword ptr [0x00410e84]
00406833  ff1568244100         CALL dword ptr [0x00412468]
00406839  8b0dc40e4100         MOV ECX,dword ptr [0x00410ec4]
0040683f  a1840e4100           MOV EAX,[0x00410e84]
00406844  ff3431               PUSH dword ptr [ECX + ESI*0x1]
00406847  50                   PUSH EAX
00406848  ff1550244100         CALL dword ptr [0x00412450]
0040684e  ff35840e4100         PUSH dword ptr [0x00410e84]
00406854  e88a0e0000           CALL 0x004076e3
00406859  83c404               ADD ESP,0x4
0040685c  a1c40e4100           MOV EAX,[0x00410ec4]
00406861  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
00406868  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
0040686b  7407                 JZ 0x00406874
0040686d  0504050000           ADD EAX,0x504
00406872  eb05                 JMP 0x00406879
00406874  0504030000           ADD EAX,0x304
00406879  b900000000           MOV ECX,0x0
0040687e  803801               CMP byte ptr [EAX],0x1
00406881  83d1ff               ADC ECX,-0x1
00406884  23c8                 AND ECX,EAX
00406886  a1c40e4100           MOV EAX,[0x00410ec4]
0040688b  8b1430               MOV EDX,dword ptr [EAX + ESI*0x1]
0040688e  52                   PUSH EDX
0040688f  51                   PUSH ECX
00406890  8d8204020000         LEA EAX,[EDX + 0x204]
00406896  81c204010000         ADD EDX,0x104
0040689c  50                   PUSH EAX
0040689d  52                   PUSH EDX
0040689e  ff157c244100         CALL dword ptr [0x0041247c]
004068a4  83c604               ADD ESI,0x4
004068a7  43                   INC EBX
004068a8  ff05500e4100         INC dword ptr [0x00410e50]
004068ae  391d640e4100         CMP dword ptr [0x00410e64],EBX
004068b4  0f8f1affffff         JG 0x004067d4
004068ba  33f6                 XOR ESI,ESI
004068bc  39358c114100         CMP dword ptr [0x0041118c],ESI
004068c2  7e56                 JLE 0x0040691a
004068c4  33db                 XOR EBX,EBX
004068c6  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
004068cd  743f                 JZ 0x0040690e
004068cf  a1100e4100           MOV EAX,[0x00410e10]
004068d4  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
004068d7  6639b808020000       CMP word ptr [EAX + 0x208],DI
004068de  722e                 JC 0x0040690e
004068e0  6a00                 PUSH 0x0
004068e2  0504010000           ADD EAX,0x104
004068e7  50                   PUSH EAX
004068e8  e844230000           CALL 0x00408c31
004068ed  83c408               ADD ESP,0x8
004068f0  85c0                 TEST EAX,EAX
004068f2  751a                 JNZ 0x0040690e
004068f4  a1100e4100           MOV EAX,[0x00410e10]
004068f9  6a01                 PUSH 0x1
004068fb  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
004068fe  8d8804010000         LEA ECX,[EAX + 0x104]
00406904  51                   PUSH ECX
00406905  50                   PUSH EAX
00406906  e888180000           CALL 0x00408193
0040690b  83c40c               ADD ESP,0xc
0040690e  83c304               ADD EBX,0x4
00406911  46                   INC ESI
00406912  3b358c114100         CMP ESI,dword ptr [0x0041118c]
00406918  7cac                 JL 0x004068c6
0040691a  a190114100           MOV EAX,[0x00411190]
0040691f  48                   DEC EAX
00406920  0f880c010000         JS 0x00406a32
00406926  8d348500000000       LEA ESI,[EAX*0x4 + 0x0]
0040692d  33db                 XOR EBX,EBX
0040692f  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
00406939  751f                 JNZ 0x0040695a
0040693b  a1400e4100           MOV EAX,[0x00410e40]
00406940  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406943  39980c020000         CMP dword ptr [EAX + 0x20c],EBX
00406949  7523                 JNZ 0x0040696e
0040694b  391d9c0e4100         CMP dword ptr [0x00410e9c],EBX
00406951  7407                 JZ 0x0040695a
00406953  3dfcfeffff           CMP EAX,0xfffffefc
00406958  7514                 JNZ 0x0040696e
0040695a  a1400e4100           MOV EAX,[0x00410e40]
0040695f  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00406962  399908020000         CMP dword ptr [ECX + 0x208],EBX
00406968  0f84bb000000         JZ 0x00406a29
0040696e  a1400e4100           MOV EAX,[0x00410e40]
00406973  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406976  6639b814020000       CMP word ptr [EAX + 0x214],DI
0040697d  0f82a6000000         JC 0x00406a29
00406983  6639b818020000       CMP word ptr [EAX + 0x218],DI
0040698a  720d                 JC 0x00406999
0040698c  6a01                 PUSH 0x1
0040698e  50                   PUSH EAX
0040698f  e859160000           CALL 0x00407fed
00406994  83c408               ADD ESP,0x8
00406997  eb02                 JMP 0x0040699b
00406999  33c0                 XOR EAX,EAX
0040699b  83f801               CMP EAX,0x1
0040699e  752d                 JNZ 0x004069cd
004069a0  391d9c0e4100         CMP dword ptr [0x00410e9c],EBX
004069a6  7419                 JZ 0x004069c1
004069a8  a1400e4100           MOV EAX,[0x00410e40]
004069ad  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
004069b0  6639b816020000       CMP word ptr [EAX + 0x216],DI
004069b7  7508                 JNZ 0x004069c1
004069b9  389804010000         CMP byte ptr [EAX + 0x104],BL
004069bf  7568                 JNZ 0x00406a29
004069c1  a1400e4100           MOV EAX,[0x00410e40]
004069c6  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
004069c9  8819                 MOV byte ptr [ECX],BL
004069cb  eb5c                 JMP 0x00406a29
004069cd  a1400e4100           MOV EAX,[0x00410e40]
004069d2  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
004069d5  668b8816020000       MOV CX,word ptr [EAX + 0x216]
004069dc  663b8814020000       CMP CX,word ptr [EAX + 0x214]
004069e3  7508                 JNZ 0x004069ed
004069e5  389804010000         CMP byte ptr [EAX + 0x104],BL
004069eb  7408                 JZ 0x004069f5
004069ed  391d9c0e4100         CMP dword ptr [0x00410e9c],EBX
004069f3  7534                 JNZ 0x00406a29
004069f5  6639b810020000       CMP word ptr [EAX + 0x210],DI
004069fc  7211                 JC 0x00406a0f
004069fe  53                   PUSH EBX
004069ff  8d8d38fdffff         LEA ECX,[EBP + 0xfffffd38]
00406a05  50                   PUSH EAX
00406a06  51                   PUSH ECX
00406a07  e8c8190000           CALL 0x004083d4
00406a0c  83c40c               ADD ESP,0xc
00406a0f  a1400e4100           MOV EAX,[0x00410e40]
00406a14  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406a17  6639b812020000       CMP word ptr [EAX + 0x212],DI
00406a1e  7209                 JC 0x00406a29
00406a20  50                   PUSH EAX
00406a21  e82a250000           CALL 0x00408f50
00406a26  83c404               ADD ESP,0x4
00406a29  83ee04               SUB ESI,0x4
00406a2c  0f89fdfeffff         JNS 0x0040692f
00406a32  a1940e4100           MOV EAX,[0x00410e94]
00406a37  48                   DEC EAX
00406a38  0f8801010000         JS 0x00406b3f
00406a3e  8d348500000000       LEA ESI,[EAX*0x4 + 0x0]
00406a45  33db                 XOR EBX,EBX
00406a47  a1d8114100           MOV EAX,[0x004111d8]
00406a4c  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406a4f  6639b814020000       CMP word ptr [EAX + 0x214],DI
00406a56  0f82da000000         JC 0x00406b36
00406a5c  8b8808020000         MOV ECX,dword ptr [EAX + 0x208]
00406a62  85c9                 TEST ECX,ECX
00406a64  7508                 JNZ 0x00406a6e
00406a66  391d440e4100         CMP dword ptr [0x00410e44],EBX
00406a6c  7460                 JZ 0x00406ace
00406a6e  6639b818020000       CMP word ptr [EAX + 0x218],DI
00406a75  720c                 JC 0x00406a83
00406a77  51                   PUSH ECX
00406a78  50                   PUSH EAX
00406a79  e86f150000           CALL 0x00407fed
00406a7e  83c408               ADD ESP,0x8
00406a81  eb02                 JMP 0x00406a85
00406a83  33c0                 XOR EAX,EAX
00406a85  83f801               CMP EAX,0x1
00406a88  752d                 JNZ 0x00406ab7
00406a8a  391d9c0e4100         CMP dword ptr [0x00410e9c],EBX
00406a90  7419                 JZ 0x00406aab
00406a92  a1d8114100           MOV EAX,[0x004111d8]
00406a97  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406a9a  6639b816020000       CMP word ptr [EAX + 0x216],DI
00406aa1  7508                 JNZ 0x00406aab
00406aa3  389804010000         CMP byte ptr [EAX + 0x104],BL
00406aa9  7523                 JNZ 0x00406ace
00406aab  a1d8114100           MOV EAX,[0x004111d8]
00406ab0  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00406ab3  8819                 MOV byte ptr [ECX],BL
00406ab5  eb17                 JMP 0x00406ace
00406ab7  83f802               CMP EAX,0x2
00406aba  7512                 JNZ 0x00406ace
00406abc  a1d8114100           MOV EAX,[0x004111d8]
00406ac1  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00406ac4  c7810802000001000000 MOV dword ptr [ECX + 0x208],0x1
00406ace  a1d8114100           MOV EAX,[0x004111d8]
00406ad3  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406ad6  399808020000         CMP dword ptr [EAX + 0x208],EBX
00406adc  7458                 JZ 0x00406b36
00406ade  3818                 CMP byte ptr [EAX],BL
00406ae0  7454                 JZ 0x00406b36
00406ae2  668b8816020000       MOV CX,word ptr [EAX + 0x216]
00406ae9  663b8814020000       CMP CX,word ptr [EAX + 0x214]
00406af0  7508                 JNZ 0x00406afa
00406af2  389804010000         CMP byte ptr [EAX + 0x104],BL
00406af8  7408                 JZ 0x00406b02
00406afa  391d9c0e4100         CMP dword ptr [0x00410e9c],EBX
00406b00  7534                 JNZ 0x00406b36
00406b02  6639b810020000       CMP word ptr [EAX + 0x210],DI
00406b09  7211                 JC 0x00406b1c
00406b0b  53                   PUSH EBX
00406b0c  8d8d38fdffff         LEA ECX,[EBP + 0xfffffd38]
00406b12  50                   PUSH EAX
00406b13  51                   PUSH ECX
00406b14  e8bb180000           CALL 0x004083d4
00406b19  83c40c               ADD ESP,0xc
00406b1c  a1d8114100           MOV EAX,[0x004111d8]
00406b21  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406b24  6639b812020000       CMP word ptr [EAX + 0x212],DI
00406b2b  7209                 JC 0x00406b36
00406b2d  50                   PUSH EAX
00406b2e  e81d240000           CALL 0x00408f50
00406b33  83c404               ADD ESP,0x4
00406b36  83ee04               SUB ESI,0x4
00406b39  0f8908ffffff         JNS 0x00406a47
00406b3f  33db                 XOR EBX,EBX
00406b41  391d90114100         CMP dword ptr [0x00411190],EBX
00406b47  0f8ede000000         JLE 0x00406c2b
00406b4d  33f6                 XOR ESI,ESI
00406b4f  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
00406b56  0f85cf000000         JNZ 0x00406c2b
00406b5c  a1400e4100           MOV EAX,[0x00410e40]
00406b61  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00406b64  803900               CMP byte ptr [ECX],0x0
00406b67  0f84a8000000         JZ 0x00406c15
00406b6d  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
00406b77  7524                 JNZ 0x00406b9d
00406b79  83b90c02000000       CMP dword ptr [ECX + 0x20c],0x0
00406b80  7524                 JNZ 0x00406ba6
00406b82  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
00406b89  7412                 JZ 0x00406b9d
00406b8b  80b90401000000       CMP byte ptr [ECX + 0x104],0x0
00406b92  7409                 JZ 0x00406b9d
00406b94  6639b916020000       CMP word ptr [ECX + 0x216],DI
00406b9b  7409                 JZ 0x00406ba6
00406b9d  83b90802000000       CMP dword ptr [ECX + 0x208],0x0
00406ba4  746f                 JZ 0x00406c15
00406ba6  6639b914020000       CMP word ptr [ECX + 0x214],DI
00406bad  7266                 JC 0x00406c15
00406baf  6639b916020000       CMP word ptr [ECX + 0x216],DI
00406bb6  750e                 JNZ 0x00406bc6
00406bb8  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
00406bbf  b801000000           MOV EAX,0x1
00406bc4  7502                 JNZ 0x00406bc8
00406bc6  33c0                 XOR EAX,EAX
00406bc8  50                   PUSH EAX
00406bc9  8d9104010000         LEA EDX,[ECX + 0x104]
00406bcf  52                   PUSH EDX
00406bd0  51                   PUSH ECX
00406bd1  e8bd150000           CALL 0x00408193
00406bd6  83c40c               ADD ESP,0xc
00406bd9  85c0                 TEST EAX,EAX
00406bdb  7438                 JZ 0x00406c15
00406bdd  8d85f8faffff         LEA EAX,[EBP + 0xfffffaf8]
00406be3  50                   PUSH EAX
00406be4  ff35840e4100         PUSH dword ptr [0x00410e84]
00406bea  ff1568244100         CALL dword ptr [0x00412468]
00406bf0  8b0d400e4100         MOV ECX,dword ptr [0x00410e40]
00406bf6  a1840e4100           MOV EAX,[0x00410e84]
00406bfb  ff3431               PUSH dword ptr [ECX + ESI*0x1]
00406bfe  50                   PUSH EAX
00406bff  e813130000           CALL 0x00407f17
00406c04  83c408               ADD ESP,0x8
00406c07  ff35840e4100         PUSH dword ptr [0x00410e84]
00406c0d  e8d10a0000           CALL 0x004076e3
00406c12  83c404               ADD ESP,0x4
00406c15  83c604               ADD ESI,0x4
00406c18  43                   INC EBX
00406c19  ff05500e4100         INC dword ptr [0x00410e50]
00406c1f  3b1d90114100         CMP EBX,dword ptr [0x00411190]
00406c25  0f8c24ffffff         JL 0x00406b4f
00406c2b  33db                 XOR EBX,EBX
00406c2d  391d940e4100         CMP dword ptr [0x00410e94],EBX
00406c33  0f8ecd000000         JLE 0x00406d06
00406c39  33f6                 XOR ESI,ESI
00406c3b  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
00406c42  0f85be000000         JNZ 0x00406d06
00406c48  a1d8114100           MOV EAX,[0x004111d8]
00406c4d  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00406c50  803900               CMP byte ptr [ECX],0x0
00406c53  0f8497000000         JZ 0x00406cf0
00406c59  83b90802000000       CMP dword ptr [ECX + 0x208],0x0
00406c60  751f                 JNZ 0x00406c81
00406c62  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
00406c69  0f8481000000         JZ 0x00406cf0
00406c6f  80b90401000000       CMP byte ptr [ECX + 0x104],0x0
00406c76  7478                 JZ 0x00406cf0
00406c78  6639b916020000       CMP word ptr [ECX + 0x216],DI
00406c7f  756f                 JNZ 0x00406cf0
00406c81  6639b914020000       CMP word ptr [ECX + 0x214],DI
00406c88  7266                 JC 0x00406cf0
00406c8a  6639b916020000       CMP word ptr [ECX + 0x216],DI
00406c91  750e                 JNZ 0x00406ca1
00406c93  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
00406c9a  b801000000           MOV EAX,0x1
00406c9f  7502                 JNZ 0x00406ca3
00406ca1  33c0                 XOR EAX,EAX
00406ca3  50                   PUSH EAX
00406ca4  8d9104010000         LEA EDX,[ECX + 0x104]
00406caa  52                   PUSH EDX
00406cab  51                   PUSH ECX
00406cac  e8e2140000           CALL 0x00408193
00406cb1  83c40c               ADD ESP,0xc
00406cb4  85c0                 TEST EAX,EAX
00406cb6  7438                 JZ 0x00406cf0
00406cb8  8d8538fbffff         LEA EAX,[EBP + 0xfffffb38]
00406cbe  50                   PUSH EAX
00406cbf  ff35840e4100         PUSH dword ptr [0x00410e84]
00406cc5  ff1568244100         CALL dword ptr [0x00412468]
00406ccb  8b0dd8114100         MOV ECX,dword ptr [0x004111d8]
00406cd1  a1840e4100           MOV EAX,[0x00410e84]
00406cd6  ff3431               PUSH dword ptr [ECX + ESI*0x1]
00406cd9  50                   PUSH EAX
00406cda  e838120000           CALL 0x00407f17
00406cdf  83c408               ADD ESP,0x8
00406ce2  ff35840e4100         PUSH dword ptr [0x00410e84]
00406ce8  e8f6090000           CALL 0x004076e3
00406ced  83c404               ADD ESP,0x4
00406cf0  83c604               ADD ESI,0x4
00406cf3  43                   INC EBX
00406cf4  ff05500e4100         INC dword ptr [0x00410e50]
00406cfa  3b1d940e4100         CMP EBX,dword ptr [0x00410e94]
00406d00  0f8c35ffffff         JL 0x00406c3b
00406d06  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
00406d0d  0f841f010000         JZ 0x00406e32
00406d13  33db                 XOR EBX,EBX
00406d15  391d90114100         CMP dword ptr [0x00411190],EBX
00406d1b  0f8e92000000         JLE 0x00406db3
00406d21  33f6                 XOR ESI,ESI
00406d23  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
00406d2a  0f8583000000         JNZ 0x00406db3
00406d30  a1400e4100           MOV EAX,[0x00410e40]
00406d35  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406d38  803800               CMP byte ptr [EAX],0x0
00406d3b  7466                 JZ 0x00406da3
00406d3d  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
00406d47  751b                 JNZ 0x00406d64
00406d49  83b80c02000000       CMP dword ptr [EAX + 0x20c],0x0
00406d50  751b                 JNZ 0x00406d6d
00406d52  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
00406d59  7409                 JZ 0x00406d64
00406d5b  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
00406d62  7509                 JNZ 0x00406d6d
00406d64  83b80802000000       CMP dword ptr [EAX + 0x208],0x0
00406d6b  7436                 JZ 0x00406da3
00406d6d  6639b814020000       CMP word ptr [EAX + 0x214],DI
00406d74  722d                 JC 0x00406da3
00406d76  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
00406d7d  7424                 JZ 0x00406da3
00406d7f  6639b816020000       CMP word ptr [EAX + 0x216],DI
00406d86  751b                 JNZ 0x00406da3
00406d88  6639b810020000       CMP word ptr [EAX + 0x210],DI
00406d8f  7212                 JC 0x00406da3
00406d91  6a01                 PUSH 0x1
00406d93  8d8d38fdffff         LEA ECX,[EBP + 0xfffffd38]
00406d99  50                   PUSH EAX
00406d9a  51                   PUSH ECX
00406d9b  e834160000           CALL 0x004083d4
00406da0  83c40c               ADD ESP,0xc
00406da3  83c604               ADD ESI,0x4
00406da6  43                   INC EBX
00406da7  3b1d90114100         CMP EBX,dword ptr [0x00411190]
00406dad  0f8c70ffffff         JL 0x00406d23
00406db3  33db                 XOR EBX,EBX
00406db5  391d940e4100         CMP dword ptr [0x00410e94],EBX
00406dbb  7e75                 JLE 0x00406e32
00406dbd  33f6                 XOR ESI,ESI
00406dbf  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
00406dc6  756a                 JNZ 0x00406e32
00406dc8  a1d8114100           MOV EAX,[0x004111d8]
00406dcd  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406dd0  803800               CMP byte ptr [EAX],0x0
00406dd3  7451                 JZ 0x00406e26
00406dd5  83b80802000000       CMP dword ptr [EAX + 0x208],0x0
00406ddc  7512                 JNZ 0x00406df0
00406dde  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
00406de5  743f                 JZ 0x00406e26
00406de7  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
00406dee  7436                 JZ 0x00406e26
00406df0  6639b814020000       CMP word ptr [EAX + 0x214],DI
00406df7  722d                 JC 0x00406e26
00406df9  80b80401000000       CMP byte ptr [EAX + 0x104],0x0
00406e00  7424                 JZ 0x00406e26
00406e02  6639b816020000       CMP word ptr [EAX + 0x216],DI
00406e09  751b                 JNZ 0x00406e26
00406e0b  6639b810020000       CMP word ptr [EAX + 0x210],DI
00406e12  7212                 JC 0x00406e26
00406e14  6a01                 PUSH 0x1
00406e16  8d8d38fdffff         LEA ECX,[EBP + 0xfffffd38]
00406e1c  50                   PUSH EAX
00406e1d  51                   PUSH ECX
00406e1e  e8b1150000           CALL 0x004083d4
00406e23  83c40c               ADD ESP,0xc
00406e26  83c604               ADD ESI,0x4
00406e29  43                   INC EBX
00406e2a  3b1d940e4100         CMP EBX,dword ptr [0x00410e94]
00406e30  7c8d                 JL 0x00406dbf
00406e32  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
00406e3c  751d                 JNZ 0x00406e5b
00406e3e  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
00406e45  7514                 JNZ 0x00406e5b
00406e47  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
00406e4e  7514                 JNZ 0x00406e64
00406e50  ff7508               PUSH dword ptr [EBP + 0x8]
00406e53  e8001b0000           CALL 0x00408958
00406e58  83c404               ADD ESP,0x4
00406e5b  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
00406e62  743f                 JZ 0x00406ea3
00406e64  833db40e410000       CMP dword ptr [0x00410eb4],0x0
00406e6b  750a                 JNZ 0x00406e77
00406e6d  ff7508               PUSH dword ptr [EBP + 0x8]
00406e70  e8e31a0000           CALL 0x00408958
00406e75  eb29                 JMP 0x00406ea0
00406e77  6a01                 PUSH 0x1
00406e79  ff7508               PUSH dword ptr [EBP + 0x8]
00406e7c  e85f340000           CALL 0x0040a2e0
00406e81  83c408               ADD ESP,0x8
00406e84  8bf0                 MOV ESI,EAX
00406e86  83feff               CMP ESI,-0x1
00406e89  7418                 JZ 0x00406ea3
00406e8b  a1b40e4100           MOV EAX,[0x00410eb4]
00406e90  50                   PUSH EAX
00406e91  56                   PUSH ESI
00406e92  e8d9320000           CALL 0x0040a170
00406e97  83c408               ADD ESP,0x8
00406e9a  56                   PUSH ESI
00406e9b  e800320000           CALL 0x0040a0a0
00406ea0  83c404               ADD ESP,0x4
00406ea3  33db                 XOR EBX,EBX
00406ea5  391de4114100         CMP dword ptr [0x004111e4],EBX
00406eab  0f8e05010000         JLE 0x00406fb6
00406eb1  33f6                 XOR ESI,ESI
00406eb3  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
00406eba  0f85f6000000         JNZ 0x00406fb6
00406ec0  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
00406eca  7415                 JZ 0x00406ee1
00406ecc  a1540e4100           MOV EAX,[0x00410e54]
00406ed1  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00406ed4  83b90401000000       CMP dword ptr [ECX + 0x104],0x0
00406edb  0f84bf000000         JZ 0x00406fa0
00406ee1  a1540e4100           MOV EAX,[0x00410e54]
00406ee6  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00406ee9  6639b80a010000       CMP word ptr [EAX + 0x10a],DI
00406ef0  0f82aa000000         JC 0x00406fa0
00406ef6  813d280e4100e9030000 CMP dword ptr [0x00410e28],0x3e9
00406f00  7411                 JZ 0x00406f13
00406f02  6639b808010000       CMP word ptr [EAX + 0x108],DI
00406f09  7308                 JNC 0x00406f13
00406f0b  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
00406f11  eb06                 JMP 0x00406f19
00406f13  8d8578fbffff         LEA EAX,[EBP + 0xfffffb78]
00406f19  50                   PUSH EAX
00406f1a  ff35840e4100         PUSH dword ptr [0x00410e84]
00406f20  ff1568244100         CALL dword ptr [0x00412468]
00406f26  a1540e4100           MOV EAX,[0x00410e54]
00406f2b  ff3430               PUSH dword ptr [EAX + ESI*0x1]
00406f2e  ff1564244100         CALL dword ptr [0x00412464]
00406f34  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00406f3a  8b1431               MOV EDX,dword ptr [ECX + ESI*0x1]
00406f3d  c64402ff00           MOV byte ptr [EDX + EAX*0x1 + -0x1],0x0
00406f42  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00406f48  a1840e4100           MOV EAX,[0x00410e84]
00406f4d  ff3431               PUSH dword ptr [ECX + ESI*0x1]
00406f50  50                   PUSH EAX
00406f51  e8c10f0000           CALL 0x00407f17
00406f56  83c408               ADD ESP,0x8
00406f59  ff35840e4100         PUSH dword ptr [0x00410e84]
00406f5f  e87f070000           CALL 0x004076e3
00406f64  83c404               ADD ESP,0x4
00406f67  813d280e4100e9030000 CMP dword ptr [0x00410e28],0x3e9
00406f71  7416                 JZ 0x00406f89
00406f73  a1540e4100           MOV EAX,[0x00410e54]
00406f78  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00406f7b  b800000000           MOV EAX,0x0
00406f80  6639b908010000       CMP word ptr [ECX + 0x108],DI
00406f87  7205                 JC 0x00406f8e
00406f89  b801000000           MOV EAX,0x1
00406f8e  50                   PUSH EAX
00406f8f  8b0d540e4100         MOV ECX,dword ptr [0x00410e54]
00406f95  ff3431               PUSH dword ptr [ECX + ESI*0x1]
00406f98  e8b2080000           CALL 0x0040784f
00406f9d  83c408               ADD ESP,0x8
00406fa0  83c604               ADD ESI,0x4
00406fa3  43                   INC EBX
00406fa4  ff05500e4100         INC dword ptr [0x00410e50]
00406faa  391de4114100         CMP dword ptr [0x004111e4],EBX
00406fb0  0f8ffdfeffff         JG 0x00406eb3
00406fb6  33db                 XOR EBX,EBX
00406fb8  899d74ffffff         MOV dword ptr [EBP + 0xffffff74],EBX
00406fbe  391dcc114100         CMP dword ptr [0x004111cc],EBX
00406fc4  0f8e08030000         JLE 0x004072d2
00406fca  33f6                 XOR ESI,ESI
00406fcc  391d6c0e4100         CMP dword ptr [0x00410e6c],EBX
00406fd2  0f85fa020000         JNZ 0x004072d2
00406fd8  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
00406fe2  7414                 JZ 0x00406ff8
00406fe4  a168114100           MOV EAX,[0x00411168]
00406fe9  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00406fec  399908120000         CMP dword ptr [ECX + 0x1208],EBX
00406ff2  0f84b9020000         JZ 0x004072b1
00406ff8  a168114100           MOV EAX,[0x00411168]
00406ffd  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00407000  6639b90c120000       CMP word ptr [ECX + 0x120c],DI
00407007  0f82a4020000         JC 0x004072b1
0040700d  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00407013  50                   PUSH EAX
00407014  ff35840e4100         PUSH dword ptr [0x00410e84]
0040701a  ff1568244100         CALL dword ptr [0x00412468]
00407020  ff35840e4100         PUSH dword ptr [0x00410e84]
00407026  ff1564244100         CALL dword ptr [0x00412464]
0040702c  0305840e4100         ADD EAX,dword ptr [0x00410e84]
00407032  8b1568114100         MOV EDX,dword ptr [0x00411168]
00407038  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040703b  a1840e4100           MOV EAX,[0x00410e84]
00407040  ff3432               PUSH dword ptr [EDX + ESI*0x1]
00407043  50                   PUSH EAX
00407044  ff1550244100         CALL dword ptr [0x00412450]
0040704a  ff75f0               PUSH dword ptr [EBP + -0x10]
0040704d  ff1564244100         CALL dword ptr [0x00412464]
00407053  83f830               CMP EAX,0x30
00407056  7e12                 JLE 0x0040706a
00407058  6894f44000           PUSH 0x40f494
0040705d  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00407060  83c02d               ADD EAX,0x2d
00407063  50                   PUSH EAX
00407064  ff1568244100         CALL dword ptr [0x00412468]
0040706a  a1840e4100           MOV EAX,[0x00410e84]
0040706f  50                   PUSH EAX
00407070  e86e060000           CALL 0x004076e3
00407075  83c404               ADD ESP,0x4
00407078  a168114100           MOV EAX,[0x00411168]
0040707d  391d9c0e4100         CMP dword ptr [0x00410e9c],EBX
00407083  8b1430               MOV EDX,dword ptr [EAX + ESI*0x1]
00407086  7408                 JZ 0x00407090
00407088  81c2000a0000         ADD EDX,0xa00
0040708e  eb06                 JMP 0x00407096
00407090  81c200020000         ADD EDX,0x200
00407096  8955b8               MOV dword ptr [EBP + -0x48],EDX
00407099  a168114100           MOV EAX,[0x00411168]
0040709e  391d1c0e4100         CMP dword ptr [0x00410e1c],EBX
004070a4  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
004070a7  0f84e2010000         JZ 0x0040728f
004070ad  8d4df8               LEA ECX,[EBP + -0x8]
004070b0  8b9000120000         MOV EDX,dword ptr [EAX + 0x1200]
004070b6  51                   PUSH ECX
004070b7  6a3f                 PUSH 0x3f
004070b9  53                   PUSH EBX
004070ba  50                   PUSH EAX
004070bb  ff349568f04000       PUSH dword ptr [EDX*0x4 + 0x40f068]
004070c2  ff157c234100         CALL dword ptr [0x0041237c]
004070c8  85c0                 TEST EAX,EAX
004070ca  0f85e1010000         JNZ 0x004072b1
004070d0  ff75b8               PUSH dword ptr [EBP + -0x48]
004070d3  ff1564244100         CALL dword ptr [0x00412464]
004070d9  40                   INC EAX
004070da  8b0d68114100         MOV ECX,dword ptr [0x00411168]
004070e0  8985f4f6ffff         MOV dword ptr [EBP + 0xfffff6f4],EAX
004070e6  8b1431               MOV EDX,dword ptr [ECX + ESI*0x1]
004070e9  8b8204120000         MOV EAX,dword ptr [EDX + 0x1204]
004070ef  83f803               CMP EAX,0x3
004070f2  751f                 JNZ 0x00407113
004070f4  ff75b8               PUSH dword ptr [EBP + -0x48]
004070f7  e8142e0000           CALL 0x00409f10
004070fc  83c404               ADD ESP,0x4
004070ff  8b4db8               MOV ECX,dword ptr [EBP + -0x48]
00407102  8901                 MOV dword ptr [ECX],EAX
00407104  c785f4f6ffff04000000 MOV dword ptr [EBP + 0xfffff6f4],0x4
0040710e  e942010000           JMP 0x00407255
00407113  83f802               CMP EAX,0x2
00407116  754d                 JNZ 0x00407165
00407118  899df4f6ffff         MOV dword ptr [EBP + 0xfffff6f4],EBX
0040711e  8b4db8               MOV ECX,dword ptr [EBP + -0x48]
00407121  894df0               MOV dword ptr [EBP + -0x10],ECX
00407124  8b4db8               MOV ECX,dword ptr [EBP + -0x48]
00407127  3819                 CMP byte ptr [ECX],BL
00407129  0f8426010000         JZ 0x00407255
0040712f  ff75f0               PUSH dword ptr [EBP + -0x10]
00407132  ff1564244100         CALL dword ptr [0x00412464]
00407138  8b8df4f6ffff         MOV ECX,dword ptr [EBP + 0xfffff6f4]
0040713e  8d440801             LEA EAX,[EAX + ECX*0x1 + 0x1]
00407142  8985f4f6ffff         MOV dword ptr [EBP + 0xfffff6f4],EAX
00407148  ff75f0               PUSH dword ptr [EBP + -0x10]
0040714b  ff1564244100         CALL dword ptr [0x00412464]
00407151  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00407154  8d540801             LEA EDX,[EAX + ECX*0x1 + 0x1]
00407158  8955f0               MOV dword ptr [EBP + -0x10],EDX
0040715b  803a00               CMP byte ptr [EDX],0x0
0040715e  75cf                 JNZ 0x0040712f
00407160  e9f0000000           JMP 0x00407255
00407165  83f804               CMP EAX,0x4
00407168  0f85e7000000         JNZ 0x00407255
0040716e  895dfc               MOV dword ptr [EBP + -0x4],EBX
00407171  885df3               MOV byte ptr [EBP + -0xd],BL
00407174  899df4f6ffff         MOV dword ptr [EBP + 0xfffff6f4],EBX
0040717a  8b4db8               MOV ECX,dword ptr [EBP + -0x48]
0040717d  898df4faffff         MOV dword ptr [EBP + 0xfffffaf4],ECX
00407183  8b4db8               MOV ECX,dword ptr [EBP + -0x48]
00407186  894df4               MOV dword ptr [EBP + -0xc],ECX
00407189  3819                 CMP byte ptr [ECX],BL
0040718b  0f84c4000000         JZ 0x00407255
00407191  8b8df4faffff         MOV ECX,dword ptr [EBP + 0xfffffaf4]
00407197  0fbe01               MOVSX EAX,byte ptr [ECX]
0040719a  50                   PUSH EAX
0040719b  e8802b0000           CALL 0x00409d20
004071a0  83c404               ADD ESP,0x4
004071a3  8b8df4faffff         MOV ECX,dword ptr [EBP + 0xfffffaf4]
004071a9  8801                 MOV byte ptr [ECX],AL
004071ab  833d3cff400001       CMP dword ptr [0x0040ff3c],0x1
004071b2  7e16                 JLE 0x004071ca
004071b4  6a04                 PUSH 0x4
004071b6  8b8df4faffff         MOV ECX,dword ptr [EBP + 0xfffffaf4]
004071bc  0fbe01               MOVSX EAX,byte ptr [ECX]
004071bf  50                   PUSH EAX
004071c0  e80b2e0000           CALL 0x00409fd0
004071c5  83c408               ADD ESP,0x8
004071c8  eb18                 JMP 0x004071e2
004071ca  8b8df4faffff         MOV ECX,dword ptr [EBP + 0xfffffaf4]
004071d0  8b1530fd4000         MOV EDX,dword ptr [0x0040fd30]
004071d6  33c0                 XOR EAX,EAX
004071d8  0fbe09               MOVSX ECX,byte ptr [ECX]
004071db  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
004071df  83e004               AND EAX,0x4
004071e2  85c0                 TEST EAX,EAX
004071e4  7510                 JNZ 0x004071f6
004071e6  8b8df4faffff         MOV ECX,dword ptr [EBP + 0xfffffaf4]
004071ec  8a01                 MOV AL,byte ptr [ECX]
004071ee  3c41                 CMP AL,0x41
004071f0  7c4f                 JL 0x00407241
004071f2  3c46                 CMP AL,0x46
004071f4  7f4b                 JG 0x00407241
004071f6  8b8df4faffff         MOV ECX,dword ptr [EBP + 0xfffffaf4]
004071fc  395dfc               CMP dword ptr [EBP + -0x4],EBX
004071ff  8a01                 MOV AL,byte ptr [ECX]
00407201  742a                 JZ 0x0040722d
00407203  3c39                 CMP AL,0x39
00407205  0fbec0               MOVSX EAX,AL
00407208  7e05                 JLE 0x0040720f
0040720a  83e837               SUB EAX,0x37
0040720d  eb03                 JMP 0x00407212
0040720f  83e830               SUB EAX,0x30
00407212  8a4df3               MOV CL,byte ptr [EBP + -0xd]
00407215  895dfc               MOV dword ptr [EBP + -0x4],EBX
00407218  c0e104               SHL CL,0x4
0040721b  0ac8                 OR CL,AL
0040721d  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00407220  ff45f4               INC dword ptr [EBP + -0xc]
00407223  8808                 MOV byte ptr [EAX],CL
00407225  ff85f4f6ffff         INC dword ptr [EBP + 0xfffff6f4]
0040722b  eb14                 JMP 0x00407241
0040722d  3c39                 CMP AL,0x39
0040722f  7e04                 JLE 0x00407235
00407231  2c37                 SUB AL,0x37
00407233  eb02                 JMP 0x00407237
00407235  2c30                 SUB AL,0x30
00407237  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040723e  8845f3               MOV byte ptr [EBP + -0xd],AL
00407241  ff85f4faffff         INC dword ptr [EBP + 0xfffffaf4]
00407247  8b8df4faffff         MOV ECX,dword ptr [EBP + 0xfffffaf4]
0040724d  3819                 CMP byte ptr [ECX],BL
0040724f  0f853cffffff         JNZ 0x00407191
00407255  ffb5f4f6ffff         PUSH dword ptr [EBP + 0xfffff6f4]
0040725b  a168114100           MOV EAX,[0x00411168]
00407260  ff75b8               PUSH dword ptr [EBP + -0x48]
00407263  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00407266  8b9104120000         MOV EDX,dword ptr [ECX + 0x1204]
0040726c  81c100010000         ADD ECX,0x100
00407272  ff349580f04000       PUSH dword ptr [EDX*0x4 + 0x40f080]
00407279  53                   PUSH EBX
0040727a  51                   PUSH ECX
0040727b  ff75f8               PUSH dword ptr [EBP + -0x8]
0040727e  ff1598234100         CALL dword ptr [0x00412398]
00407284  ff75f8               PUSH dword ptr [EBP + -0x8]
00407287  ff1574234100         CALL dword ptr [0x00412374]
0040728d  eb22                 JMP 0x004072b1
0040728f  389800010000         CMP byte ptr [EAX + 0x100],BL
00407295  751a                 JNZ 0x004072b1
00407297  399800120000         CMP dword ptr [EAX + 0x1200],EBX
0040729d  7512                 JNZ 0x004072b1
0040729f  53                   PUSH EBX
004072a0  ff75b8               PUSH dword ptr [EBP + -0x48]
004072a3  6a01                 PUSH 0x1
004072a5  50                   PUSH EAX
004072a6  6800000080           PUSH 0x80000000
004072ab  ff1594234100         CALL dword ptr [0x00412394]
004072b1  83c604               ADD ESI,0x4
004072b4  ff05500e4100         INC dword ptr [0x00410e50]
004072ba  ff8574ffffff         INC dword ptr [EBP + 0xffffff74]
004072c0  8b8574ffffff         MOV EAX,dword ptr [EBP + 0xffffff74]
004072c6  3905cc114100         CMP dword ptr [0x004111cc],EAX
004072cc  0f8ffafcffff         JG 0x00406fcc
004072d2  a1f8114100           MOV EAX,[0x004111f8]
004072d7  48                   DEC EAX
004072d8  0f882e020000         JS 0x0040750c
004072de  8d348500000000       LEA ESI,[EAX*0x4 + 0x0]
004072e5  33db                 XOR EBX,EBX
004072e7  391d6c0e4100         CMP dword ptr [0x00410e6c],EBX
004072ed  0f8519020000         JNZ 0x0040750c
004072f3  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
004072fd  7414                 JZ 0x00407313
004072ff  a1300e4100           MOV EAX,[0x00410e30]
00407304  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00407307  399904020000         CMP dword ptr [ECX + 0x204],EBX
0040730d  0f84ea010000         JZ 0x004074fd
00407313  a1300e4100           MOV EAX,[0x00410e30]
00407318  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
0040731b  6639b908020000       CMP word ptr [ECX + 0x208],DI
00407322  0f82d5010000         JC 0x004074fd
00407328  8d8578fcffff         LEA EAX,[EBP + 0xfffffc78]
0040732e  50                   PUSH EAX
0040732f  ff35840e4100         PUSH dword ptr [0x00410e84]
00407335  ff1568244100         CALL dword ptr [0x00412468]
0040733b  ff35840e4100         PUSH dword ptr [0x00410e84]
00407341  ff1564244100         CALL dword ptr [0x00412464]
00407347  0305840e4100         ADD EAX,dword ptr [0x00410e84]
0040734d  8b15300e4100         MOV EDX,dword ptr [0x00410e30]
00407353  8945f0               MOV dword ptr [EBP + -0x10],EAX
00407356  a1840e4100           MOV EAX,[0x00410e84]
0040735b  ff3432               PUSH dword ptr [EDX + ESI*0x1]
0040735e  50                   PUSH EAX
0040735f  ff1550244100         CALL dword ptr [0x00412450]
00407365  ff75f0               PUSH dword ptr [EBP + -0x10]
00407368  ff1564244100         CALL dword ptr [0x00412464]
0040736e  83f830               CMP EAX,0x30
00407371  7e12                 JLE 0x00407385
00407373  6894f44000           PUSH 0x40f494
00407378  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040737b  83c02d               ADD EAX,0x2d
0040737e  50                   PUSH EAX
0040737f  ff1568244100         CALL dword ptr [0x00412468]
00407385  a1840e4100           MOV EAX,[0x00410e84]
0040738a  50                   PUSH EAX
0040738b  e853030000           CALL 0x004076e3
00407390  83c404               ADD ESP,0x4
00407393  391d1c0e4100         CMP dword ptr [0x00410e1c],EBX
00407399  0f843a010000         JZ 0x004074d9
0040739f  c785f4f6ffff01000000 MOV dword ptr [EBP + 0xfffff6f4],0x1
004073a9  a1300e4100           MOV EAX,[0x00410e30]
004073ae  8d4db8               LEA ECX,[EBP + -0x48]
004073b1  51                   PUSH ECX
004073b2  6a3f                 PUSH 0x3f
004073b4  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
004073b7  53                   PUSH EBX
004073b8  50                   PUSH EAX
004073b9  8b9000020000         MOV EDX,dword ptr [EAX + 0x200]
004073bf  ff349568f04000       PUSH dword ptr [EDX*0x4 + 0x40f068]
004073c6  ff157c234100         CALL dword ptr [0x0041237c]
004073cc  85c0                 TEST EAX,EAX
004073ce  0f85eb000000         JNZ 0x004074bf
004073d4  399df4f6ffff         CMP dword ptr [EBP + 0xfffff6f4],EBX
004073da  7417                 JZ 0x004073f3
004073dc  a1300e4100           MOV EAX,[0x00410e30]
004073e1  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
004073e4  0500010000           ADD EAX,0x100
004073e9  50                   PUSH EAX
004073ea  ff75b8               PUSH dword ptr [EBP + -0x48]
004073ed  ff1590234100         CALL dword ptr [0x00412390]
004073f3  53                   PUSH EBX
004073f4  8d85f4faffff         LEA EAX,[EBP + 0xfffffaf4]
004073fa  53                   PUSH EBX
004073fb  8d8d78feffff         LEA ECX,[EBP + 0xfffffe78]
00407401  53                   PUSH EBX
00407402  899df4f6ffff         MOV dword ptr [EBP + 0xfffff6f4],EBX
00407408  c785f4faffff00010000 MOV dword ptr [EBP + 0xfffffaf4],0x100
00407412  53                   PUSH EBX
00407413  50                   PUSH EAX
00407414  51                   PUSH ECX
00407415  53                   PUSH EBX
00407416  ff75b8               PUSH dword ptr [EBP + -0x48]
00407419  ff1570234100         CALL dword ptr [0x00412370]
0040741f  8945f0               MOV dword ptr [EBP + -0x10],EAX
00407422  3bc3                 CMP EAX,EBX
00407424  7455                 JZ 0x0040747b
00407426  53                   PUSH EBX
00407427  8d85f4faffff         LEA EAX,[EBP + 0xfffffaf4]
0040742d  53                   PUSH EBX
0040742e  8d8d78feffff         LEA ECX,[EBP + 0xfffffe78]
00407434  c785f4faffff00010000 MOV dword ptr [EBP + 0xfffffaf4],0x100
0040743e  53                   PUSH EBX
0040743f  53                   PUSH EBX
00407440  50                   PUSH EAX
00407441  51                   PUSH ECX
00407442  53                   PUSH EBX
00407443  ff75b8               PUSH dword ptr [EBP + -0x48]
00407446  ff158c234100         CALL dword ptr [0x0041238c]
0040744c  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040744f  ff75b8               PUSH dword ptr [EBP + -0x48]
00407452  ff1574234100         CALL dword ptr [0x00412374]
00407458  395df0               CMP dword ptr [EBP + -0x10],EBX
0040745b  7465                 JZ 0x004074c2
0040745d  a1300e4100           MOV EAX,[0x00410e30]
00407462  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
00407465  50                   PUSH EAX
00407466  8b8800020000         MOV ECX,dword ptr [EAX + 0x200]
0040746c  ff348d68f04000       PUSH dword ptr [ECX*0x4 + 0x40f068]
00407473  ff1588234100         CALL dword ptr [0x00412388]
00407479  eb09                 JMP 0x00407484
0040747b  ff75b8               PUSH dword ptr [EBP + -0x48]
0040747e  ff1574234100         CALL dword ptr [0x00412374]
00407484  395df0               CMP dword ptr [EBP + -0x10],EBX
00407487  7474                 JZ 0x004074fd
00407489  8b0d300e4100         MOV ECX,dword ptr [0x00410e30]
0040748f  ff3431               PUSH dword ptr [ECX + ESI*0x1]
00407492  ff1564244100         CALL dword ptr [0x00412464]
00407498  8b0d300e4100         MOV ECX,dword ptr [0x00410e30]
0040749e  8b1431               MOV EDX,dword ptr [ECX + ESI*0x1]
004074a1  8d4c02ff             LEA ECX,[EDX + EAX*0x1 + -0x1]
004074a5  a1300e4100           MOV EAX,[0x00410e30]
004074aa  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
004074ad  3bc1                 CMP EAX,ECX
004074af  730a                 JNC 0x004074bb
004074b1  80395c               CMP byte ptr [ECX],0x5c
004074b4  7405                 JZ 0x004074bb
004074b6  49                   DEC ECX
004074b7  3bc8                 CMP ECX,EAX
004074b9  77f6                 JA 0x004074b1
004074bb  8819                 MOV byte ptr [ECX],BL
004074bd  eb03                 JMP 0x004074c2
004074bf  895df0               MOV dword ptr [EBP + -0x10],EBX
004074c2  395df0               CMP dword ptr [EBP + -0x10],EBX
004074c5  7436                 JZ 0x004074fd
004074c7  a1300e4100           MOV EAX,[0x00410e30]
004074cc  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
004074cf  3819                 CMP byte ptr [ECX],BL
004074d1  0f85d2feffff         JNZ 0x004073a9
004074d7  eb24                 JMP 0x004074fd
004074d9  a1300e4100           MOV EAX,[0x00410e30]
004074de  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
004074e1  389800010000         CMP byte ptr [EAX + 0x100],BL
004074e7  7514                 JNZ 0x004074fd
004074e9  399800020000         CMP dword ptr [EAX + 0x200],EBX
004074ef  750c                 JNZ 0x004074fd
004074f1  50                   PUSH EAX
004074f2  6800000080           PUSH 0x80000000
004074f7  ff1588234100         CALL dword ptr [0x00412388]
004074fd  ff05500e4100         INC dword ptr [0x00410e50]
00407503  83ee04               SUB ESI,0x4
00407506  0f89dbfdffff         JNS 0x004072e7
0040750c  a1d0114100           MOV EAX,[0x004111d0]
00407511  48                   DEC EAX
00407512  0f88d0000000         JS 0x004075e8
00407518  8d348500000000       LEA ESI,[EAX*0x4 + 0x0]
0040751f  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
00407526  0f85b0010000         JNZ 0x004076dc
0040752c  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
00407536  7415                 JZ 0x0040754d
00407538  a1d80e4100           MOV EAX,[0x00410ed8]
0040753d  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00407540  83b90401000000       CMP dword ptr [ECX + 0x104],0x0
00407547  0f848c000000         JZ 0x004075d9
0040754d  a1d80e4100           MOV EAX,[0x00410ed8]
00407552  8b0c30               MOV ECX,dword ptr [EAX + ESI*0x1]
00407555  6639b908010000       CMP word ptr [ECX + 0x108],DI
0040755c  727b                 JC 0x004075d9
0040755e  8d85b8fdffff         LEA EAX,[EBP + 0xfffffdb8]
00407564  50                   PUSH EAX
00407565  ff35840e4100         PUSH dword ptr [0x00410e84]
0040756b  ff1568244100         CALL dword ptr [0x00412468]
00407571  ff35840e4100         PUSH dword ptr [0x00410e84]
00407577  ff1564244100         CALL dword ptr [0x00412464]
0040757d  8b1d840e4100         MOV EBX,dword ptr [0x00410e84]
00407583  03d8                 ADD EBX,EAX
00407585  a1d80e4100           MOV EAX,[0x00410ed8]
0040758a  ff3430               PUSH dword ptr [EAX + ESI*0x1]
0040758d  ff35840e4100         PUSH dword ptr [0x00410e84]
00407593  ff1550244100         CALL dword ptr [0x00412450]
00407599  53                   PUSH EBX
0040759a  ff1564244100         CALL dword ptr [0x00412464]
004075a0  83f830               CMP EAX,0x30
004075a3  7e0f                 JLE 0x004075b4
004075a5  6894f44000           PUSH 0x40f494
004075aa  83c32d               ADD EBX,0x2d
004075ad  53                   PUSH EBX
004075ae  ff1568244100         CALL dword ptr [0x00412468]
004075b4  a1840e4100           MOV EAX,[0x00410e84]
004075b9  50                   PUSH EAX
004075ba  e824010000           CALL 0x004076e3
004075bf  83c404               ADD ESP,0x4
004075c2  a1d80e4100           MOV EAX,[0x00410ed8]
004075c7  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
004075ca  ffb000010000         PUSH dword ptr [EAX + 0x100]
004075d0  50                   PUSH EAX
004075d1  e8b9110000           CALL 0x0040878f
004075d6  83c408               ADD ESP,0x8
004075d9  ff05500e4100         INC dword ptr [0x00410e50]
004075df  83ee04               SUB ESI,0x4
004075e2  0f8937ffffff         JNS 0x0040751f
004075e8  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
004075ef  0f85e7000000         JNZ 0x004076dc
004075f5  be01000000           MOV ESI,0x1
004075fa  33db                 XOR EBX,EBX
004075fc  391d2c0e4100         CMP dword ptr [0x00410e2c],EBX
00407602  0f8ea7000000         JLE 0x004076af
00407608  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
0040760f  0f859a000000         JNZ 0x004076af
00407615  813d280e4100e8030000 CMP dword ptr [0x00410e28],0x3e8
0040761f  7411                 JZ 0x00407632
00407621  a1740e4100           MOV EAX,[0x00410e74]
00407626  8b0c98               MOV ECX,dword ptr [EAX + EBX*0x4]
00407629  83b90003000000       CMP dword ptr [ECX + 0x300],0x0
00407630  746a                 JZ 0x0040769c
00407632  a1740e4100           MOV EAX,[0x00410e74]
00407637  8b0c98               MOV ECX,dword ptr [EAX + EBX*0x4]
0040763a  6639b904030000       CMP word ptr [ECX + 0x304],DI
00407641  7409                 JZ 0x0040764c
00407643  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
0040764a  7550                 JNZ 0x0040769c
0040764c  85f6                 TEST ESI,ESI
0040764e  7407                 JZ 0x00407657
00407650  33f6                 XOR ESI,ESI
00407652  e8b5030000           CALL 0x00407a0c
00407657  8d85f8fcffff         LEA EAX,[EBP + 0xfffffcf8]
0040765d  50                   PUSH EAX
0040765e  ff35840e4100         PUSH dword ptr [0x00410e84]
00407664  ff1568244100         CALL dword ptr [0x00412468]
0040766a  8b0d740e4100         MOV ECX,dword ptr [0x00410e74]
00407670  8b0499               MOV EAX,dword ptr [ECX + EBX*0x4]
00407673  0500010000           ADD EAX,0x100
00407678  50                   PUSH EAX
00407679  ff35840e4100         PUSH dword ptr [0x00410e84]
0040767f  ff1550244100         CALL dword ptr [0x00412450]
00407685  ff35840e4100         PUSH dword ptr [0x00410e84]
0040768b  e853000000           CALL 0x004076e3
00407690  83c404               ADD ESP,0x4
00407693  53                   PUSH EBX
00407694  e858050000           CALL 0x00407bf1
00407699  83c404               ADD ESP,0x4
0040769c  43                   INC EBX
0040769d  ff05500e4100         INC dword ptr [0x00410e50]
004076a3  391d2c0e4100         CMP dword ptr [0x00410e2c],EBX
004076a9  0f8f59ffffff         JG 0x00407608
004076af  85f6                 TEST ESI,ESI
004076b1  7529                 JNZ 0x004076dc
004076b3  833d700e410000       CMP dword ptr [0x00410e70],0x0
004076ba  740b                 JZ 0x004076c7
004076bc  a1700e4100           MOV EAX,[0x00410e70]
004076c1  50                   PUSH EAX
004076c2  e83f230000           CALL 0x00409a06
004076c7  6a00                 PUSH 0x0
004076c9  e815000000           CALL 0x004076e3
004076ce  83c404               ADD ESP,0x4
004076d1  a1240e4100           MOV EAX,[0x00410e24]
004076d6  50                   PUSH EAX
004076d7  e824230000           CALL 0x00409a00
004076dc  5f                   POP EDI
004076dd  5e                   POP ESI
004076de  5b                   POP EBX
004076df  8be5                 MOV ESP,EBP
004076e1  5d                   POP EBP
004076e2  c3                   RET

; ==== FUNCTION FUN_004076e3 entry=004076e3 sig=undefined __cdecl FUN_004076e3(int param_1)
004076e3  55                   PUSH EBP
004076e4  8bec                 MOV EBP,ESP
004076e6  81ec18040000         SUB ESP,0x418
004076ec  833d080e410000       CMP dword ptr [0x00410e08],0x0
004076f3  0f84b3000000         JZ 0x004077ac
004076f9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004076fc  85c0                 TEST EAX,EAX
004076fe  742e                 JZ 0x0040772e
00407700  50                   PUSH EAX
00407701  8d8de8fbffff         LEA ECX,[EBP + 0xfffffbe8]
00407707  689cf44000           PUSH 0x40f49c
0040770c  51                   PUSH ECX
0040770d  ff15b0254100         CALL dword ptr [0x004125b0]
00407713  83c40c               ADD ESP,0xc
00407716  8d8de8fbffff         LEA ECX,[EBP + 0xfffffbe8]
0040771c  51                   PUSH ECX
0040771d  68ec030000           PUSH 0x3ec
00407722  ff35080e4100         PUSH dword ptr [0x00410e08]
00407728  ff15fc254100         CALL dword ptr [0x004125fc]
0040772e  8d45e8               LEA EAX,[EBP + -0x18]
00407731  50                   PUSH EAX
00407732  68f60e0000           PUSH 0xef6
00407737  ff35080e4100         PUSH dword ptr [0x00410e08]
0040773d  ff1540264100         CALL dword ptr [0x00412640]
00407743  50                   PUSH EAX
00407744  ff15f8254100         CALL dword ptr [0x004125f8]
0040774a  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
0040774d  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
00407750  a1080e4100           MOV EAX,[0x00410e08]
00407755  894df8               MOV dword ptr [EBP + -0x8],ECX
00407758  8d4df8               LEA ECX,[EBP + -0x8]
0040775b  8955fc               MOV dword ptr [EBP + -0x4],EDX
0040775e  51                   PUSH ECX
0040775f  50                   PUSH EAX
00407760  ff1544264100         CALL dword ptr [0x00412644]
00407766  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00407769  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040776c  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040776f  894de8               MOV dword ptr [EBP + -0x18],ECX
00407772  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00407775  8955ec               MOV dword ptr [EBP + -0x14],EDX
00407778  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040777b  894dfc               MOV dword ptr [EBP + -0x4],ECX
0040777e  8d45f8               LEA EAX,[EBP + -0x8]
00407781  50                   PUSH EAX
00407782  ff35080e4100         PUSH dword ptr [0x00410e08]
00407788  ff1544264100         CALL dword ptr [0x00412644]
0040778e  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00407791  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00407794  6a00                 PUSH 0x0
00407796  8d45e8               LEA EAX,[EBP + -0x18]
00407799  50                   PUSH EAX
0040779a  894df0               MOV dword ptr [EBP + -0x10],ECX
0040779d  ff35080e4100         PUSH dword ptr [0x00410e08]
004077a3  8955f4               MOV dword ptr [EBP + -0xc],EDX
004077a6  ff15d4254100         CALL dword ptr [0x004125d4]
004077ac  6a0a                 PUSH 0xa
004077ae  e804000000           CALL 0x004077b7
004077b3  8be5                 MOV ESP,EBP
004077b5  5d                   POP EBP
004077b6  c3                   RET

; ==== FUNCTION FUN_004077b7 entry=004077b7 sig=undefined __cdecl FUN_004077b7(UINT param_1)
004077b7  55                   PUSH EBP
004077b8  8bec                 MOV EBP,ESP
004077ba  83ec1c               SUB ESP,0x1c
004077bd  56                   PUSH ESI
004077be  57                   PUSH EDI
004077bf  8b7508               MOV ESI,dword ptr [EBP + 0x8]
004077c2  85f6                 TEST ESI,ESI
004077c4  7420                 JZ 0x004077e6
004077c6  6a00                 PUSH 0x0
004077c8  a10c0e4100           MOV EAX,[0x00410e0c]
004077cd  c7058811410001000000 MOV dword ptr [0x00411188],0x1
004077d7  56                   PUSH ESI
004077d8  686a200000           PUSH 0x206a
004077dd  50                   PUSH EAX
004077de  ff1578254100         CALL dword ptr [0x00412578]
004077e4  eb0a                 JMP 0x004077f0
004077e6  c7058811410000000000 MOV dword ptr [0x00411188],0x0
004077f0  33ff                 XOR EDI,EDI
004077f2  6a01                 PUSH 0x1
004077f4  8d45e4               LEA EAX,[EBP + -0x1c]
004077f7  57                   PUSH EDI
004077f8  57                   PUSH EDI
004077f9  57                   PUSH EDI
004077fa  50                   PUSH EAX
004077fb  ff1594254100         CALL dword ptr [0x00412594]
00407801  85c0                 TEST EAX,EAX
00407803  7427                 JZ 0x0040782c
00407805  8d45e4               LEA EAX,[EBP + -0x1c]
00407808  50                   PUSH EAX
00407809  ff15a4254100         CALL dword ptr [0x004125a4]
0040780f  8d45e4               LEA EAX,[EBP + -0x1c]
00407812  50                   PUSH EAX
00407813  ff15a8254100         CALL dword ptr [0x004125a8]
00407819  6a01                 PUSH 0x1
0040781b  8d45e4               LEA EAX,[EBP + -0x1c]
0040781e  57                   PUSH EDI
0040781f  57                   PUSH EDI
00407820  57                   PUSH EDI
00407821  50                   PUSH EAX
00407822  ff1594254100         CALL dword ptr [0x00412594]
00407828  85c0                 TEST EAX,EAX
0040782a  75d9                 JNZ 0x00407805
0040782c  393d88114100         CMP dword ptr [0x00411188],EDI
00407832  75be                 JNZ 0x004077f2
00407834  85f6                 TEST ESI,ESI
00407836  7411                 JZ 0x00407849
00407838  686a200000           PUSH 0x206a
0040783d  a10c0e4100           MOV EAX,[0x00410e0c]
00407842  50                   PUSH EAX
00407843  ff157c254100         CALL dword ptr [0x0041257c]
00407849  5f                   POP EDI
0040784a  5e                   POP ESI
0040784b  8be5                 MOV ESP,EBP
0040784d  5d                   POP EBP
0040784e  c3                   RET

; ==== FUNCTION FUN_0040784f entry=0040784f sig=undefined __cdecl FUN_0040784f(LPCSTR param_1, int param_2)
0040784f  55                   PUSH EBP
00407850  8bec                 MOV EBP,ESP
00407852  81ec48030000         SUB ESP,0x348
00407858  53                   PUSH EBX
00407859  56                   PUSH ESI
0040785a  57                   PUSH EDI
0040785b  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040785e  56                   PUSH ESI
0040785f  ff1564244100         CALL dword ptr [0x00412464]
00407865  83f804               CMP EAX,0x4
00407868  0f8c97010000         JL 0x00407a05
0040786e  bb00010000           MOV EBX,0x100
00407873  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407879  53                   PUSH EBX
0040787a  50                   PUSH EAX
0040787b  ff154c244100         CALL dword ptr [0x0041244c]
00407881  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407887  8b3d98244100         MOV EDI,dword ptr [0x00412498]
0040788d  50                   PUSH EAX
0040788e  56                   PUSH ESI
0040788f  ffd7                 CALL EDI
00407891  85c0                 TEST EAX,EAX
00407893  0f846c010000         JZ 0x00407a05
00407899  53                   PUSH EBX
0040789a  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004078a0  50                   PUSH EAX
004078a1  ff1588244100         CALL dword ptr [0x00412488]
004078a7  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004078ad  50                   PUSH EAX
004078ae  56                   PUSH ESI
004078af  ffd7                 CALL EDI
004078b1  85c0                 TEST EAX,EAX
004078b3  0f844c010000         JZ 0x00407a05
004078b9  a1780e4100           MOV EAX,[0x00410e78]
004078be  85c0                 TEST EAX,EAX
004078c0  740c                 JZ 0x004078ce
004078c2  50                   PUSH EAX
004078c3  56                   PUSH ESI
004078c4  ffd7                 CALL EDI
004078c6  85c0                 TEST EAX,EAX
004078c8  0f8437010000         JZ 0x00407a05
004078ce  56                   PUSH ESI
004078cf  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004078d5  50                   PUSH EAX
004078d6  ff1568244100         CALL dword ptr [0x00412468]
004078dc  6858f24000           PUSH 0x40f258
004078e1  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004078e7  50                   PUSH EAX
004078e8  8b3d50244100         MOV EDI,dword ptr [0x00412450]
004078ee  ffd7                 CALL EDI
004078f0  8d8db8fcffff         LEA ECX,[EBP + 0xfffffcb8]
004078f6  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004078fc  51                   PUSH ECX
004078fd  6a17                 PUSH 0x17
004078ff  50                   PUSH EAX
00407900  e8f6100000           CALL 0x004089fb
00407905  83c40c               ADD ESP,0xc
00407908  85c0                 TEST EAX,EAX
0040790a  0f85dd000000         JNZ 0x004079ed
00407910  bbc8f04000           MOV EBX,0x40f0c8
00407915  f685b8fdffff10       TEST byte ptr [EBP + 0xfffffdb8],0x10
0040791c  746a                 JZ 0x00407988
0040791e  80bdb8fcffff2e       CMP byte ptr [EBP + 0xfffffcb8],0x2e
00407925  0f84ab000000         JZ 0x004079d6
0040792b  56                   PUSH ESI
0040792c  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407932  50                   PUSH EAX
00407933  ff1568244100         CALL dword ptr [0x00412468]
00407939  53                   PUSH EBX
0040793a  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407940  50                   PUSH EAX
00407941  ffd7                 CALL EDI
00407943  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00407949  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
0040794f  50                   PUSH EAX
00407950  51                   PUSH ECX
00407951  ffd7                 CALL EDI
00407953  ff750c               PUSH dword ptr [EBP + 0xc]
00407956  8d9500ffffff         LEA EDX,[EBP + 0xffffff00]
0040795c  52                   PUSH EDX
0040795d  e8edfeffff           CALL 0x0040784f
00407962  83c408               ADD ESP,0x8
00407965  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
0040796b  51                   PUSH ECX
0040796c  ff1564244100         CALL dword ptr [0x00412464]
00407972  c68405fcfeffff00     MOV byte ptr [EBP + EAX*0x1 + 0xfffffefc],0x0
0040797a  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
00407980  51                   PUSH ECX
00407981  e88f0f0000           CALL 0x00408915
00407986  eb4b                 JMP 0x004079d3
00407988  837d0c00             CMP dword ptr [EBP + 0xc],0x0
0040798c  7448                 JZ 0x004079d6
0040798e  56                   PUSH ESI
0040798f  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407995  50                   PUSH EAX
00407996  ff1568244100         CALL dword ptr [0x00412468]
0040799c  53                   PUSH EBX
0040799d  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004079a3  50                   PUSH EAX
004079a4  ffd7                 CALL EDI
004079a6  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
004079ac  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
004079b2  50                   PUSH EAX
004079b3  51                   PUSH ECX
004079b4  ffd7                 CALL EDI
004079b6  6a00                 PUSH 0x0
004079b8  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
004079be  51                   PUSH ECX
004079bf  e817100000           CALL 0x004089db
004079c4  83c408               ADD ESP,0x8
004079c7  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
004079cd  51                   PUSH ECX
004079ce  e8850f0000           CALL 0x00408958
004079d3  83c404               ADD ESP,0x4
004079d6  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
004079dc  50                   PUSH EAX
004079dd  e85d100000           CALL 0x00408a3f
004079e2  83c404               ADD ESP,0x4
004079e5  85c0                 TEST EAX,EAX
004079e7  0f8428ffffff         JZ 0x00407915
004079ed  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
004079f3  50                   PUSH EAX
004079f4  e883100000           CALL 0x00408a7c
004079f9  83c404               ADD ESP,0x4
004079fc  56                   PUSH ESI
004079fd  e8130f0000           CALL 0x00408915
00407a02  83c404               ADD ESP,0x4
00407a05  5f                   POP EDI
00407a06  5e                   POP ESI
00407a07  5b                   POP EBX
00407a08  8be5                 MOV ESP,EBP
00407a0a  5d                   POP EBP
00407a0b  c3                   RET

; ==== FUNCTION FUN_00407a0c entry=00407a0c sig=byte * __stdcall FUN_00407a0c(void)
00407a0c  55                   PUSH EBP
00407a0d  8bec                 MOV EBP,ESP
00407a0f  81ec00010000         SUB ESP,0x100
00407a15  53                   PUSH EBX
00407a16  56                   PUSH ESI
00407a17  57                   PUSH EDI
00407a18  6a00                 PUSH 0x0
00407a1a  6800f00300           PUSH 0x3f000
00407a1f  68f6394000           PUSH 0x4039f6
00407a24  68240e4100           PUSH 0x410e24
00407a29  e8fc1f0000           CALL 0x00409a2a
00407a2e  85c0                 TEST EAX,EAX
00407a30  0f85b4010000         JNZ 0x00407bea
00407a36  68ec030000           PUSH 0x3ec
00407a3b  a1240e4100           MOV EAX,[0x00410e24]
00407a40  68acf44000           PUSH 0x40f4ac
00407a45  50                   PUSH EAX
00407a46  e8d31f0000           CALL 0x00409a1e
00407a4b  6a00                 PUSH 0x0
00407a4d  50                   PUSH EAX
00407a4e  50                   PUSH EAX
00407a4f  ff35240e4100         PUSH dword ptr [0x00410e24]
00407a55  e8ca1f0000           CALL 0x00409a24
00407a5a  a3700e4100           MOV [0x00410e70],EAX
00407a5f  85c0                 TEST EAX,EAX
00407a61  0f8483010000         JZ 0x00407bea
00407a67  68ec030000           PUSH 0x3ec
00407a6c  a1240e4100           MOV EAX,[0x00410e24]
00407a71  68a4f44000           PUSH 0x40f4a4
00407a76  50                   PUSH EAX
00407a77  e8a21f0000           CALL 0x00409a1e
00407a7c  6a00                 PUSH 0x0
00407a7e  6888130000           PUSH 0x1388
00407a83  68b0200000           PUSH 0x20b0
00407a88  6a01                 PUSH 0x1
00407a8a  50                   PUSH EAX
00407a8b  ff35700e4100         PUSH dword ptr [0x00410e70]
00407a91  6a00                 PUSH 0x0
00407a93  6a00                 PUSH 0x0
00407a95  e87e1f0000           CALL 0x00409a18
00407a9a  8bf0                 MOV ESI,EAX
00407a9c  85f6                 TEST ESI,ESI
00407a9e  0f8446010000         JZ 0x00407bea
00407aa4  6a00                 PUSH 0x0
00407aa6  a1dc114100           MOV EAX,[0x004111dc]
00407aab  6800400000           PUSH 0x4000
00407ab0  50                   PUSH EAX
00407ab1  56                   PUSH ESI
00407ab2  e85b1f0000           CALL 0x00409a12
00407ab7  ff35dc114100         PUSH dword ptr [0x004111dc]
00407abd  ff1564244100         CALL dword ptr [0x00412464]
00407ac3  40                   INC EAX
00407ac4  50                   PUSH EAX
00407ac5  e876200000           CALL 0x00409b40
00407aca  83c404               ADD ESP,0x4
00407acd  a3380e4100           MOV [0x00410e38],EAX
00407ad2  a1dc114100           MOV EAX,[0x004111dc]
00407ad7  50                   PUSH EAX
00407ad8  ff35380e4100         PUSH dword ptr [0x00410e38]
00407ade  ff1568244100         CALL dword ptr [0x00412468]
00407ae4  56                   PUSH ESI
00407ae5  e8221f0000           CALL 0x00409a0c
00407aea  8b35380e4100         MOV ESI,dword ptr [0x00410e38]
00407af0  8bc6                 MOV EAX,ESI
00407af2  803e00               CMP byte ptr [ESI],0x0
00407af5  0f84ef000000         JZ 0x00407bea
00407afb  33ff                 XOR EDI,EDI
00407afd  6a0d                 PUSH 0xd
00407aff  56                   PUSH ESI
00407b00  e85b210000           CALL 0x00409c60
00407b05  83c408               ADD ESP,0x8
00407b08  8bd8                 MOV EBX,EAX
00407b0a  85db                 TEST EBX,EBX
00407b0c  7510                 JNZ 0x00407b1e
00407b0e  56                   PUSH ESI
00407b0f  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407b15  50                   PUSH EAX
00407b16  ff1568244100         CALL dword ptr [0x00412468]
00407b1c  eb1b                 JMP 0x00407b39
00407b1e  2bde                 SUB EBX,ESI
00407b20  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407b26  53                   PUSH EBX
00407b27  56                   PUSH ESI
00407b28  50                   PUSH EAX
00407b29  e8e2220000           CALL 0x00409e10
00407b2e  c6841d00ffffff00     MOV byte ptr [EBP + EBX*0x1 + 0xffffff00],0x0
00407b36  83c40c               ADD ESP,0xc
00407b39  68ec030000           PUSH 0x3ec
00407b3e  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407b44  50                   PUSH EAX
00407b45  ff35240e4100         PUSH dword ptr [0x00410e24]
00407b4b  e8ce1e0000           CALL 0x00409a1e
00407b50  6a00                 PUSH 0x0
00407b52  6888130000           PUSH 0x1388
00407b57  68b0200000           PUSH 0x20b0
00407b5c  6a01                 PUSH 0x1
00407b5e  50                   PUSH EAX
00407b5f  ff35700e4100         PUSH dword ptr [0x00410e70]
00407b65  6a00                 PUSH 0x0
00407b67  6a00                 PUSH 0x0
00407b69  e8aa1e0000           CALL 0x00409a18
00407b6e  8bd8                 MOV EBX,EAX
00407b70  85db                 TEST EBX,EBX
00407b72  7450                 JZ 0x00407bc4
00407b74  6a00                 PUSH 0x0
00407b76  a1dc114100           MOV EAX,[0x004111dc]
00407b7b  6800400000           PUSH 0x4000
00407b80  50                   PUSH EAX
00407b81  53                   PUSH EBX
00407b82  e88b1e0000           CALL 0x00409a12
00407b87  ff35dc114100         PUSH dword ptr [0x004111dc]
00407b8d  ff1564244100         CALL dword ptr [0x00412464]
00407b93  40                   INC EAX
00407b94  50                   PUSH EAX
00407b95  e8a61f0000           CALL 0x00409b40
00407b9a  83c404               ADD ESP,0x4
00407b9d  8b0db00e4100         MOV ECX,dword ptr [0x00410eb0]
00407ba3  890439               MOV dword ptr [ECX + EDI*0x1],EAX
00407ba6  a1dc114100           MOV EAX,[0x004111dc]
00407bab  50                   PUSH EAX
00407bac  8b0db00e4100         MOV ECX,dword ptr [0x00410eb0]
00407bb2  ff3439               PUSH dword ptr [ECX + EDI*0x1]
00407bb5  ff1568244100         CALL dword ptr [0x00412468]
00407bbb  83c704               ADD EDI,0x4
00407bbe  53                   PUSH EBX
00407bbf  e8481e0000           CALL 0x00409a0c
00407bc4  803e00               CMP byte ptr [ESI],0x0
00407bc7  740b                 JZ 0x00407bd4
00407bc9  803e0d               CMP byte ptr [ESI],0xd
00407bcc  7406                 JZ 0x00407bd4
00407bce  46                   INC ESI
00407bcf  803e00               CMP byte ptr [ESI],0x0
00407bd2  75f5                 JNZ 0x00407bc9
00407bd4  8a06                 MOV AL,byte ptr [ESI]
00407bd6  3c0d                 CMP AL,0xd
00407bd8  7404                 JZ 0x00407bde
00407bda  3c0a                 CMP AL,0xa
00407bdc  7503                 JNZ 0x00407be1
00407bde  46                   INC ESI
00407bdf  ebf3                 JMP 0x00407bd4
00407be1  803e00               CMP byte ptr [ESI],0x0
00407be4  0f8513ffffff         JNZ 0x00407afd
00407bea  5f                   POP EDI
00407beb  5e                   POP ESI
00407bec  5b                   POP EBX
00407bed  8be5                 MOV ESP,EBP
00407bef  5d                   POP EBP
00407bf0  c3                   RET

; ==== FUNCTION FUN_00407bf1 entry=00407bf1 sig=undefined __cdecl FUN_00407bf1(int param_1)
00407bf1  55                   PUSH EBP
00407bf2  a1b00e4100           MOV EAX,[0x00410eb0]
00407bf7  8bec                 MOV EBP,ESP
00407bf9  81ec08040000         SUB ESP,0x408
00407bff  833800               CMP dword ptr [EAX],0x0
00407c02  53                   PUSH EBX
00407c03  56                   PUSH ESI
00407c04  57                   PUSH EDI
00407c05  0f846b020000         JZ 0x00407e76
00407c0b  33f6                 XOR ESI,ESI
00407c0d  a1b00e4100           MOV EAX,[0x00410eb0]
00407c12  8b3c30               MOV EDI,dword ptr [EAX + ESI*0x1]
00407c15  803f22               CMP byte ptr [EDI],0x22
00407c18  0f8546020000         JNZ 0x00407e64
00407c1e  47                   INC EDI
00407c1f  6a22                 PUSH 0x22
00407c21  57                   PUSH EDI
00407c22  e839200000           CALL 0x00409c60
00407c27  83c408               ADD ESP,0x8
00407c2a  85c0                 TEST EAX,EAX
00407c2c  0f8432020000         JZ 0x00407e64
00407c32  2bc7                 SUB EAX,EDI
00407c34  50                   PUSH EAX
00407c35  8bd8                 MOV EBX,EAX
00407c37  57                   PUSH EDI
00407c38  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
00407c3e  50                   PUSH EAX
00407c3f  e8cc210000           CALL 0x00409e10
00407c44  c6841df8fdffff00     MOV byte ptr [EBP + EBX*0x1 + 0xfffffdf8],0x0
00407c4c  83c40c               ADD ESP,0xc
00407c4f  803f00               CMP byte ptr [EDI],0x0
00407c52  7417                 JZ 0x00407c6b
00407c54  803f0d               CMP byte ptr [EDI],0xd
00407c57  7406                 JZ 0x00407c5f
00407c59  47                   INC EDI
00407c5a  803f00               CMP byte ptr [EDI],0x0
00407c5d  75f5                 JNZ 0x00407c54
00407c5f  803f00               CMP byte ptr [EDI],0x0
00407c62  0f84fc010000         JZ 0x00407e64
00407c68  83c702               ADD EDI,0x2
00407c6b  803f00               CMP byte ptr [EDI],0x0
00407c6e  0f84f0010000         JZ 0x00407e64
00407c74  803f22               CMP byte ptr [EDI],0x22
00407c77  0f85c6010000         JNZ 0x00407e43
00407c7d  6a22                 PUSH 0x22
00407c7f  897df8               MOV dword ptr [EBP + -0x8],EDI
00407c82  47                   INC EDI
00407c83  57                   PUSH EDI
00407c84  e8d71f0000           CALL 0x00409c60
00407c89  83c408               ADD ESP,0x8
00407c8c  8945fc               MOV dword ptr [EBP + -0x4],EAX
00407c8f  85c0                 TEST EAX,EAX
00407c91  0f84ac010000         JZ 0x00407e43
00407c97  8bd8                 MOV EBX,EAX
00407c99  8d85f8fcffff         LEA EAX,[EBP + 0xfffffcf8]
00407c9f  2bdf                 SUB EBX,EDI
00407ca1  53                   PUSH EBX
00407ca2  57                   PUSH EDI
00407ca3  50                   PUSH EAX
00407ca4  e867210000           CALL 0x00409e10
00407ca9  83c40c               ADD ESP,0xc
00407cac  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00407caf  47                   INC EDI
00407cb0  c6841df8fcffff00     MOV byte ptr [EBP + EBX*0x1 + 0xfffffcf8],0x0
00407cb8  803f2c               CMP byte ptr [EDI],0x2c
00407cbb  0f8582010000         JNZ 0x00407e43
00407cc1  807f0122             CMP byte ptr [EDI + 0x1],0x22
00407cc5  0f8578010000         JNZ 0x00407e43
00407ccb  83c702               ADD EDI,0x2
00407cce  6a22                 PUSH 0x22
00407cd0  57                   PUSH EDI
00407cd1  e88a1f0000           CALL 0x00409c60
00407cd6  83c408               ADD ESP,0x8
00407cd9  8bd8                 MOV EBX,EAX
00407cdb  85db                 TEST EBX,EBX
00407cdd  0f8460010000         JZ 0x00407e43
00407ce3  2bdf                 SUB EBX,EDI
00407ce5  8d85f8fbffff         LEA EAX,[EBP + 0xfffffbf8]
00407ceb  53                   PUSH EBX
00407cec  57                   PUSH EDI
00407ced  50                   PUSH EAX
00407cee  e81d210000           CALL 0x00409e10
00407cf3  83c40c               ADD ESP,0xc
00407cf6  a1740e4100           MOV EAX,[0x00410e74]
00407cfb  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00407cfe  c6841df8fbffff00     MOV byte ptr [EBP + EBX*0x1 + 0xfffffbf8],0x0
00407d06  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00407d09  8d8df8fbffff         LEA ECX,[EBP + 0xfffffbf8]
00407d0f  0500020000           ADD EAX,0x200
00407d14  50                   PUSH EAX
00407d15  51                   PUSH ECX
00407d16  ff1598244100         CALL dword ptr [0x00412498]
00407d1c  85c0                 TEST EAX,EAX
00407d1e  7446                 JZ 0x00407d66
00407d20  a1740e4100           MOV EAX,[0x00410e74]
00407d25  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00407d28  ff3488               PUSH dword ptr [EAX + ECX*0x4]
00407d2b  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
00407d31  50                   PUSH EAX
00407d32  ff1598244100         CALL dword ptr [0x00412498]
00407d38  85c0                 TEST EAX,EAX
00407d3a  0f8503010000         JNZ 0x00407e43
00407d40  a1740e4100           MOV EAX,[0x00410e74]
00407d45  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00407d48  8b0488               MOV EAX,dword ptr [EAX + ECX*0x4]
00407d4b  8d8df8fcffff         LEA ECX,[EBP + 0xfffffcf8]
00407d51  0500010000           ADD EAX,0x100
00407d56  50                   PUSH EAX
00407d57  51                   PUSH ECX
00407d58  ff1598244100         CALL dword ptr [0x00412498]
00407d5e  85c0                 TEST EAX,EAX
00407d60  0f85dd000000         JNZ 0x00407e43
00407d66  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00407d69  8d8df8fdffff         LEA ECX,[EBP + 0xfffffdf8]
00407d6f  51                   PUSH ECX
00407d70  8d95f8feffff         LEA EDX,[EBP + 0xfffffef8]
00407d76  68f8f44000           PUSH 0x40f4f8
00407d7b  c6002a               MOV byte ptr [EAX],0x2a
00407d7e  52                   PUSH EDX
00407d7f  ff15b0254100         CALL dword ptr [0x004125b0]
00407d85  83c40c               ADD ESP,0xc
00407d88  8d8df8feffff         LEA ECX,[EBP + 0xfffffef8]
00407d8e  51                   PUSH ECX
00407d8f  e8e9000000           CALL 0x00407e7d
00407d94  83c404               ADD ESP,0x4
00407d97  8d8df8fdffff         LEA ECX,[EBP + 0xfffffdf8]
00407d9d  8d95f8feffff         LEA EDX,[EBP + 0xfffffef8]
00407da3  51                   PUSH ECX
00407da4  68e4f44000           PUSH 0x40f4e4
00407da9  52                   PUSH EDX
00407daa  ff15b0254100         CALL dword ptr [0x004125b0]
00407db0  83c40c               ADD ESP,0xc
00407db3  8d8df8feffff         LEA ECX,[EBP + 0xfffffef8]
00407db9  51                   PUSH ECX
00407dba  e8be000000           CALL 0x00407e7d
00407dbf  83c404               ADD ESP,0x4
00407dc2  8d8df8fcffff         LEA ECX,[EBP + 0xfffffcf8]
00407dc8  8d95f8feffff         LEA EDX,[EBP + 0xfffffef8]
00407dce  51                   PUSH ECX
00407dcf  68d0f44000           PUSH 0x40f4d0
00407dd4  52                   PUSH EDX
00407dd5  ff15b0254100         CALL dword ptr [0x004125b0]
00407ddb  83c40c               ADD ESP,0xc
00407dde  8d8df8feffff         LEA ECX,[EBP + 0xfffffef8]
00407de4  51                   PUSH ECX
00407de5  e893000000           CALL 0x00407e7d
00407dea  83c404               ADD ESP,0x4
00407ded  8b0db00e4100         MOV ECX,dword ptr [0x00410eb0]
00407df3  ff3431               PUSH dword ptr [ECX + ESI*0x1]
00407df6  e8c9000000           CALL 0x00407ec4
00407dfb  83c404               ADD ESP,0x4
00407dfe  85c0                 TEST EAX,EAX
00407e00  7441                 JZ 0x00407e43
00407e02  68c8f44000           PUSH 0x40f4c8
00407e07  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
00407e0d  50                   PUSH EAX
00407e0e  ff1598244100         CALL dword ptr [0x00412498]
00407e14  85c0                 TEST EAX,EAX
00407e16  742b                 JZ 0x00407e43
00407e18  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
00407e1e  8d8df8feffff         LEA ECX,[EBP + 0xfffffef8]
00407e24  50                   PUSH EAX
00407e25  68b4f44000           PUSH 0x40f4b4
00407e2a  51                   PUSH ECX
00407e2b  ff15b0254100         CALL dword ptr [0x004125b0]
00407e31  83c40c               ADD ESP,0xc
00407e34  8d8df8feffff         LEA ECX,[EBP + 0xfffffef8]
00407e3a  51                   PUSH ECX
00407e3b  e83d000000           CALL 0x00407e7d
00407e40  83c404               ADD ESP,0x4
00407e43  803f00               CMP byte ptr [EDI],0x0
00407e46  7413                 JZ 0x00407e5b
00407e48  803f0d               CMP byte ptr [EDI],0xd
00407e4b  7406                 JZ 0x00407e53
00407e4d  47                   INC EDI
00407e4e  803f00               CMP byte ptr [EDI],0x0
00407e51  75f5                 JNZ 0x00407e48
00407e53  803f00               CMP byte ptr [EDI],0x0
00407e56  740c                 JZ 0x00407e64
00407e58  83c702               ADD EDI,0x2
00407e5b  803f00               CMP byte ptr [EDI],0x0
00407e5e  0f8510feffff         JNZ 0x00407c74
00407e64  83c604               ADD ESI,0x4
00407e67  a1b00e4100           MOV EAX,[0x00410eb0]
00407e6c  833c3000             CMP dword ptr [EAX + ESI*0x1],0x0
00407e70  0f8597fdffff         JNZ 0x00407c0d
00407e76  5f                   POP EDI
00407e77  5e                   POP ESI
00407e78  5b                   POP EBX
00407e79  8be5                 MOV ESP,EBP
00407e7b  5d                   POP EBP
00407e7c  c3                   RET

; ==== FUNCTION FUN_00407e7d entry=00407e7d sig=undefined __cdecl FUN_00407e7d(LPBYTE param_1)
00407e7d  56                   PUSH ESI
00407e7e  33f6                 XOR ESI,ESI
00407e80  3935700e4100         CMP dword ptr [0x00410e70],ESI
00407e86  743a                 JZ 0x00407ec2
00407e88  56                   PUSH ESI
00407e89  56                   PUSH ESI
00407e8a  56                   PUSH ESI
00407e8b  56                   PUSH ESI
00407e8c  ff742418             PUSH dword ptr [ESP + 0x18]
00407e90  ff1564244100         CALL dword ptr [0x00412464]
00407e96  40                   INC EAX
00407e97  50                   PUSH EAX
00407e98  ff74241c             PUSH dword ptr [ESP + 0x1c]
00407e9c  ff35240e4100         PUSH dword ptr [0x00410e24]
00407ea2  e8891b0000           CALL 0x00409a30
00407ea7  56                   PUSH ESI
00407ea8  68e8030000           PUSH 0x3e8
00407ead  6850400000           PUSH 0x4050
00407eb2  56                   PUSH ESI
00407eb3  56                   PUSH ESI
00407eb4  ff35700e4100         PUSH dword ptr [0x00410e70]
00407eba  6aff                 PUSH -0x1
00407ebc  50                   PUSH EAX
00407ebd  e8561b0000           CALL 0x00409a18
00407ec2  5e                   POP ESI
00407ec3  c3                   RET

; ==== FUNCTION FUN_00407ec4 entry=00407ec4 sig=undefined4 __cdecl FUN_00407ec4(char * param_1)
00407ec4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00407ec8  8bc8                 MOV ECX,EAX
00407eca  803800               CMP byte ptr [EAX],0x0
00407ecd  740b                 JZ 0x00407eda
00407ecf  80390d               CMP byte ptr [ECX],0xd
00407ed2  7406                 JZ 0x00407eda
00407ed4  41                   INC ECX
00407ed5  803900               CMP byte ptr [ECX],0x0
00407ed8  75f5                 JNZ 0x00407ecf
00407eda  803900               CMP byte ptr [ECX],0x0
00407edd  742b                 JZ 0x00407f0a
00407edf  83c102               ADD ECX,0x2
00407ee2  803900               CMP byte ptr [ECX],0x0
00407ee5  7423                 JZ 0x00407f0a
00407ee7  8a11                 MOV DL,byte ptr [ECX]
00407ee9  80fa22               CMP DL,0x22
00407eec  7425                 JZ 0x00407f13
00407eee  84d2                 TEST DL,DL
00407ef0  740b                 JZ 0x00407efd
00407ef2  80390d               CMP byte ptr [ECX],0xd
00407ef5  7406                 JZ 0x00407efd
00407ef7  41                   INC ECX
00407ef8  803900               CMP byte ptr [ECX],0x0
00407efb  75f5                 JNZ 0x00407ef2
00407efd  803900               CMP byte ptr [ECX],0x0
00407f00  7408                 JZ 0x00407f0a
00407f02  83c102               ADD ECX,0x2
00407f05  803900               CMP byte ptr [ECX],0x0
00407f08  75dd                 JNZ 0x00407ee7
00407f0a  c6002a               MOV byte ptr [EAX],0x2a
00407f0d  b801000000           MOV EAX,0x1
00407f12  c3                   RET
00407f13  33c0                 XOR EAX,EAX
00407f15  ebfb                 JMP 0x00407f12

; ==== FUNCTION FUN_00407f17 entry=00407f17 sig=undefined __cdecl FUN_00407f17(LPSTR param_1, LPCSTR param_2)
00407f17  55                   PUSH EBP
00407f18  8bec                 MOV EBP,ESP
00407f1a  81ec00020000         SUB ESP,0x200
00407f20  53                   PUSH EBX
00407f21  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
00407f27  56                   PUSH ESI
00407f28  8b1d68244100         MOV EBX,dword ptr [0x00412468]
00407f2e  57                   PUSH EDI
00407f2f  ff750c               PUSH dword ptr [EBP + 0xc]
00407f32  51                   PUSH ECX
00407f33  ffd3                 CALL EBX
00407f35  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
00407f3b  51                   PUSH ECX
00407f3c  ff1564244100         CALL dword ptr [0x00412464]
00407f42  83f830               CMP EAX,0x30
00407f45  7e6f                 JLE 0x00407fb6
00407f47  80bd00ffffff00       CMP byte ptr [EBP + 0xffffff00],0x0
00407f4e  8db500ffffff         LEA ESI,[EBP + 0xffffff00]
00407f54  740b                 JZ 0x00407f61
00407f56  803e5c               CMP byte ptr [ESI],0x5c
00407f59  7406                 JZ 0x00407f61
00407f5b  46                   INC ESI
00407f5c  803e00               CMP byte ptr [ESI],0x0
00407f5f  75f5                 JNZ 0x00407f56
00407f61  803e00               CMP byte ptr [ESI],0x0
00407f64  7450                 JZ 0x00407fb6
00407f66  8d5601               LEA EDX,[ESI + 0x1]
00407f69  8bfa                 MOV EDI,EDX
00407f6b  803a00               CMP byte ptr [EDX],0x0
00407f6e  7419                 JZ 0x00407f89
00407f70  803f5c               CMP byte ptr [EDI],0x5c
00407f73  750e                 JNZ 0x00407f83
00407f75  8bc8                 MOV ECX,EAX
00407f77  2bcf                 SUB ECX,EDI
00407f79  03ce                 ADD ECX,ESI
00407f7b  83c104               ADD ECX,0x4
00407f7e  83f920               CMP ECX,0x20
00407f81  7e06                 JLE 0x00407f89
00407f83  47                   INC EDI
00407f84  803f00               CMP byte ptr [EDI],0x0
00407f87  75e7                 JNZ 0x00407f70
00407f89  803f5c               CMP byte ptr [EDI],0x5c
00407f8c  7528                 JNZ 0x00407fb6
00407f8e  8bc7                 MOV EAX,EDI
00407f90  2bc6                 SUB EAX,ESI
00407f92  83f804               CMP EAX,0x4
00407f95  7e1f                 JLE 0x00407fb6
00407f97  6894f44000           PUSH 0x40f494
00407f9c  52                   PUSH EDX
00407f9d  ffd3                 CALL EBX
00407f9f  57                   PUSH EDI
00407fa0  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00407fa6  50                   PUSH EAX
00407fa7  83c604               ADD ESI,0x4
00407faa  ffd3                 CALL EBX
00407fac  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00407fb2  50                   PUSH EAX
00407fb3  56                   PUSH ESI
00407fb4  ffd3                 CALL EBX
00407fb6  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407fbc  50                   PUSH EAX
00407fbd  ff1564244100         CALL dword ptr [0x00412464]
00407fc3  83f830               CMP EAX,0x30
00407fc6  7e0e                 JLE 0x00407fd6
00407fc8  6894f44000           PUSH 0x40f494
00407fcd  8d852dffffff         LEA EAX,[EBP + 0xffffff2d]
00407fd3  50                   PUSH EAX
00407fd4  ffd3                 CALL EBX
00407fd6  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00407fdc  50                   PUSH EAX
00407fdd  ff7508               PUSH dword ptr [EBP + 0x8]
00407fe0  ff1550244100         CALL dword ptr [0x00412450]
00407fe6  5f                   POP EDI
00407fe7  5e                   POP ESI
00407fe8  5b                   POP EBX
00407fe9  8be5                 MOV ESP,EBP
00407feb  5d                   POP EBP
00407fec  c3                   RET

; ==== FUNCTION FUN_00407fed entry=00407fed sig=char __cdecl FUN_00407fed(LPCSTR param_1)
00407fed  55                   PUSH EBP
00407fee  8bec                 MOV EBP,ESP
00407ff0  81ec0c020000         SUB ESP,0x20c
00407ff6  56                   PUSH ESI
00407ff7  57                   PUSH EDI
00407ff8  33f6                 XOR ESI,ESI
00407ffa  3935440e4100         CMP dword ptr [0x00410e44],ESI
00408000  0f8485010000         JZ 0x0040818b
00408006  8d45fc               LEA EAX,[EBP + -0x4]
00408009  50                   PUSH EAX
0040800a  6a3f                 PUSH 0x3f
0040800c  56                   PUSH ESI
0040800d  ff3594f04000         PUSH dword ptr [0x0040f094]
00408013  6802000080           PUSH 0x80000002
00408018  ff157c234100         CALL dword ptr [0x0041237c]
0040801e  85c0                 TEST EAX,EAX
00408020  0f8565010000         JNZ 0x0040818b
00408026  8d45f4               LEA EAX,[EBP + -0xc]
00408029  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
0040802f  50                   PUSH EAX
00408030  8d55f8               LEA EDX,[EBP + -0x8]
00408033  c745f400010000       MOV dword ptr [EBP + -0xc],0x100
0040803a  51                   PUSH ECX
0040803b  52                   PUSH EDX
0040803c  56                   PUSH ESI
0040803d  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00408040  56                   PUSH ESI
00408041  ff75fc               PUSH dword ptr [EBP + -0x4]
00408044  ff1578234100         CALL dword ptr [0x00412378]
0040804a  85c0                 TEST EAX,EAX
0040804c  0f8530010000         JNZ 0x00408182
00408052  837df801             CMP dword ptr [EBP + -0x8],0x1
00408056  b8ffffffff           MOV EAX,0xffffffff
0040805b  7511                 JNZ 0x0040806e
0040805d  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00408063  50                   PUSH EAX
00408064  e8571f0000           CALL 0x00409fc0
00408069  83c404               ADD ESP,0x4
0040806c  eb18                 JMP 0x00408086
0040806e  837df804             CMP dword ptr [EBP + -0x8],0x4
00408072  740c                 JZ 0x00408080
00408074  837df803             CMP dword ptr [EBP + -0x8],0x3
00408078  750c                 JNZ 0x00408086
0040807a  837df404             CMP dword ptr [EBP + -0xc],0x4
0040807e  7506                 JNZ 0x00408086
00408080  8b85f4feffff         MOV EAX,dword ptr [EBP + 0xfffffef4]
00408086  83f801               CMP EAX,0x1
00408089  0f85cc000000         JNZ 0x0040815b
0040808f  bf00010000           MOV EDI,0x100
00408094  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
0040809a  57                   PUSH EDI
0040809b  50                   PUSH EAX
0040809c  6a26                 PUSH 0x26
0040809e  ff3574114100         PUSH dword ptr [0x00411174]
004080a4  e8a90d0000           CALL 0x00408e52
004080a9  83c410               ADD ESP,0x10
004080ac  8d8df4fdffff         LEA ECX,[EBP + 0xfffffdf4]
004080b2  a1840e4100           MOV EAX,[0x00410e84]
004080b7  56                   PUSH ESI
004080b8  51                   PUSH ECX
004080b9  50                   PUSH EAX
004080ba  ff15b0254100         CALL dword ptr [0x004125b0]
004080c0  83c40c               ADD ESP,0xc
004080c3  8d8df4fdffff         LEA ECX,[EBP + 0xfffffdf4]
004080c9  57                   PUSH EDI
004080ca  51                   PUSH ECX
004080cb  6a27                 PUSH 0x27
004080cd  ff3574114100         PUSH dword ptr [0x00411174]
004080d3  e87a0d0000           CALL 0x00408e52
004080d8  83c410               ADD ESP,0x10
004080db  8d8df4fdffff         LEA ECX,[EBP + 0xfffffdf4]
004080e1  51                   PUSH ECX
004080e2  ff35840e4100         PUSH dword ptr [0x00410e84]
004080e8  ff1550244100         CALL dword ptr [0x00412450]
004080ee  33c0                 XOR EAX,EAX
004080f0  39055c0e4100         CMP dword ptr [0x00410e5c],EAX
004080f6  7541                 JNZ 0x00408139
004080f8  3905ec114100         CMP dword ptr [0x004111ec],EAX
004080fe  7539                 JNZ 0x00408139
00408100  50                   PUSH EAX
00408101  68c8244000           PUSH 0x4024c8
00408106  a10c0e4100           MOV EAX,[0x00410e0c]
0040810b  50                   PUSH EAX
0040810c  6a68                 PUSH 0x68
0040810e  ff3574114100         PUSH dword ptr [0x00411174]
00408114  ff1510264100         CALL dword ptr [0x00412610]
0040811a  83f801               CMP EAX,0x1
0040811d  8bf8                 MOV EDI,EAX
0040811f  750a                 JNZ 0x0040812b
00408121  c705ec11410001000000 MOV dword ptr [0x004111ec],0x1
0040812b  a1080e4100           MOV EAX,[0x00410e08]
00408130  50                   PUSH EAX
00408131  ff1534264100         CALL dword ptr [0x00412634]
00408137  eb05                 JMP 0x0040813e
00408139  bf07000000           MOV EDI,0x7
0040813e  56                   PUSH ESI
0040813f  81efed030000         SUB EDI,0x3ed
00408145  ff75fc               PUSH dword ptr [EBP + -0x4]
00408148  ff1590234100         CALL dword ptr [0x00412390]
0040814e  b802000000           MOV EAX,0x2
00408153  83ff01               CMP EDI,0x1
00408156  83d0ff               ADC EAX,-0x1
00408159  eb32                 JMP 0x0040818d
0040815b  7e25                 JLE 0x00408182
0040815d  48                   DEC EAX
0040815e  6a04                 PUSH 0x4
00408160  8985f4feffff         MOV dword ptr [EBP + 0xfffffef4],EAX
00408166  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
0040816c  50                   PUSH EAX
0040816d  6a04                 PUSH 0x4
0040816f  6a00                 PUSH 0x0
00408171  56                   PUSH ESI
00408172  ff75fc               PUSH dword ptr [EBP + -0x4]
00408175  ff1598234100         CALL dword ptr [0x00412398]
0040817b  b801000000           MOV EAX,0x1
00408180  eb0b                 JMP 0x0040818d
00408182  ff75fc               PUSH dword ptr [EBP + -0x4]
00408185  ff1574234100         CALL dword ptr [0x00412374]
0040818b  33c0                 XOR EAX,EAX
0040818d  5f                   POP EDI
0040818e  5e                   POP ESI
0040818f  8be5                 MOV ESP,EBP
00408191  5d                   POP EBP
00408192  c3                   RET

; ==== FUNCTION FUN_00408193 entry=00408193 sig=undefined4 __cdecl FUN_00408193(char * param_1, LPCSTR param_2, int param_3)
00408193  55                   PUSH EBP
00408194  8bec                 MOV EBP,ESP
00408196  81ec48030000         SUB ESP,0x348
0040819c  53                   PUSH EBX
0040819d  56                   PUSH ESI
0040819e  57                   PUSH EDI
0040819f  6a2a                 PUSH 0x2a
004081a1  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
004081a4  57                   PUSH EDI
004081a5  e8b61a0000           CALL 0x00409c60
004081aa  83c408               ADD ESP,0x8
004081ad  85c0                 TEST EAX,EAX
004081af  753d                 JNZ 0x004081ee
004081b1  6a3f                 PUSH 0x3f
004081b3  57                   PUSH EDI
004081b4  e8a71a0000           CALL 0x00409c60
004081b9  83c408               ADD ESP,0x8
004081bc  85c0                 TEST EAX,EAX
004081be  752e                 JNZ 0x004081ee
004081c0  57                   PUSH EDI
004081c1  e874010000           CALL 0x0040833a
004081c6  83c404               ADD ESP,0x4
004081c9  837d1000             CMP dword ptr [EBP + 0x10],0x0
004081cd  0f845b010000         JZ 0x0040832e
004081d3  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004081d6  803800               CMP byte ptr [EAX],0x0
004081d9  0f844f010000         JZ 0x0040832e
004081df  57                   PUSH EDI
004081e0  50                   PUSH EAX
004081e1  e8ac140000           CALL 0x00409692
004081e6  83c408               ADD ESP,0x8
004081e9  e940010000           JMP 0x0040832e
004081ee  57                   PUSH EDI
004081ef  8b3564244100         MOV ESI,dword ptr [0x00412464]
004081f5  ffd6                 CALL ESI
004081f7  83f803               CMP EAX,0x3
004081fa  0f8c8c000000         JL 0x0040828c
00408200  680cf54000           PUSH 0x40f50c
00408205  03c7                 ADD EAX,EDI
00408207  83e803               SUB EAX,0x3
0040820a  50                   PUSH EAX
0040820b  ff1594244100         CALL dword ptr [0x00412494]
00408211  85c0                 TEST EAX,EAX
00408213  7577                 JNZ 0x0040828c
00408215  57                   PUSH EDI
00408216  ffd6                 CALL ESI
00408218  83f804               CMP EAX,0x4
0040821b  7d07                 JGE 0x00408224
0040821d  33c0                 XOR EAX,EAX
0040821f  e90f010000           JMP 0x00408333
00408224  6800010000           PUSH 0x100
00408229  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040822f  50                   PUSH EAX
00408230  ff154c244100         CALL dword ptr [0x0041244c]
00408236  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040823c  8b1d98244100         MOV EBX,dword ptr [0x00412498]
00408242  50                   PUSH EAX
00408243  57                   PUSH EDI
00408244  ffd3                 CALL EBX
00408246  85c0                 TEST EAX,EAX
00408248  7507                 JNZ 0x00408251
0040824a  33c0                 XOR EAX,EAX
0040824c  e9e2000000           JMP 0x00408333
00408251  6800010000           PUSH 0x100
00408256  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040825c  50                   PUSH EAX
0040825d  ff1588244100         CALL dword ptr [0x00412488]
00408263  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00408269  50                   PUSH EAX
0040826a  57                   PUSH EDI
0040826b  ffd3                 CALL EBX
0040826d  85c0                 TEST EAX,EAX
0040826f  7507                 JNZ 0x00408278
00408271  33c0                 XOR EAX,EAX
00408273  e9bb000000           JMP 0x00408333
00408278  a1780e4100           MOV EAX,[0x00410e78]
0040827d  50                   PUSH EAX
0040827e  57                   PUSH EDI
0040827f  ffd3                 CALL EBX
00408281  85c0                 TEST EAX,EAX
00408283  7507                 JNZ 0x0040828c
00408285  33c0                 XOR EAX,EAX
00408287  e9a7000000           JMP 0x00408333
0040828c  57                   PUSH EDI
0040828d  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00408293  50                   PUSH EAX
00408294  ff1568244100         CALL dword ptr [0x00412468]
0040829a  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004082a0  50                   PUSH EAX
004082a1  ffd6                 CALL ESI
004082a3  8db405fffeffff       LEA ESI,[EBP + EAX*0x1 + 0xfffffeff]
004082aa  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004082b0  3bf0                 CMP ESI,EAX
004082b2  7610                 JBE 0x004082c4
004082b4  803e5c               CMP byte ptr [ESI],0x5c
004082b7  7410                 JZ 0x004082c9
004082b9  4e                   DEC ESI
004082ba  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004082c0  3bf0                 CMP ESI,EAX
004082c2  77f0                 JA 0x004082b4
004082c4  803e5c               CMP byte ptr [ESI],0x5c
004082c7  7501                 JNZ 0x004082ca
004082c9  46                   INC ESI
004082ca  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
004082d0  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
004082d6  50                   PUSH EAX
004082d7  6a07                 PUSH 0x7
004082d9  51                   PUSH ECX
004082da  e81c070000           CALL 0x004089fb
004082df  83c40c               ADD ESP,0xc
004082e2  85c0                 TEST EAX,EAX
004082e4  7539                 JNZ 0x0040831f
004082e6  f685b8fdffff10       TEST byte ptr [EBP + 0xfffffdb8],0x10
004082ed  751d                 JNZ 0x0040830c
004082ef  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
004082f5  50                   PUSH EAX
004082f6  56                   PUSH ESI
004082f7  ff1568244100         CALL dword ptr [0x00412468]
004082fd  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
00408303  51                   PUSH ECX
00408304  e831000000           CALL 0x0040833a
00408309  83c404               ADD ESP,0x4
0040830c  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00408312  50                   PUSH EAX
00408313  e827070000           CALL 0x00408a3f
00408318  83c404               ADD ESP,0x4
0040831b  85c0                 TEST EAX,EAX
0040831d  74c7                 JZ 0x004082e6
0040831f  8d85b8fcffff         LEA EAX,[EBP + 0xfffffcb8]
00408325  50                   PUSH EAX
00408326  e851070000           CALL 0x00408a7c
0040832b  83c404               ADD ESP,0x4
0040832e  b801000000           MOV EAX,0x1
00408333  5f                   POP EDI
00408334  5e                   POP ESI
00408335  5b                   POP EBX
00408336  8be5                 MOV ESP,EBP
00408338  5d                   POP EBP
00408339  c3                   RET

; ==== FUNCTION FUN_0040833a entry=0040833a sig=undefined __cdecl FUN_0040833a(LPCSTR param_1)
0040833a  55                   PUSH EBP
0040833b  8bec                 MOV EBP,ESP
0040833d  81ec00010000         SUB ESP,0x100
00408343  56                   PUSH ESI
00408344  57                   PUSH EDI
00408345  6a00                 PUSH 0x0
00408347  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040834a  57                   PUSH EDI
0040834b  e88b060000           CALL 0x004089db
00408350  83c408               ADD ESP,0x8
00408353  57                   PUSH EDI
00408354  e8ff050000           CALL 0x00408958
00408359  83c404               ADD ESP,0x4
0040835c  57                   PUSH EDI
0040835d  ff1564244100         CALL dword ptr [0x00412464]
00408363  83f804               CMP EAX,0x4
00408366  8bf0                 MOV ESI,EAX
00408368  7e64                 JLE 0x004083ce
0040836a  833d1c0e410000       CMP dword ptr [0x00410e1c],0x0
00408371  745b                 JZ 0x004083ce
00408373  6820f54000           PUSH 0x40f520
00408378  8d0437               LEA EAX,[EDI + ESI*0x1]
0040837b  83e804               SUB EAX,0x4
0040837e  50                   PUSH EAX
0040837f  ff1598244100         CALL dword ptr [0x00412498]
00408385  85c0                 TEST EAX,EAX
00408387  7545                 JNZ 0x004083ce
00408389  57                   PUSH EDI
0040838a  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00408390  50                   PUSH EAX
00408391  8b3d68244100         MOV EDI,dword ptr [0x00412468]
00408397  8db435fcfeffff       LEA ESI,[EBP + ESI*0x1 + 0xfffffefc]
0040839e  ffd7                 CALL EDI
004083a0  6818f54000           PUSH 0x40f518
004083a5  56                   PUSH ESI
004083a6  ffd7                 CALL EDI
004083a8  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004083ae  50                   PUSH EAX
004083af  e8a4050000           CALL 0x00408958
004083b4  83c404               ADD ESP,0x4
004083b7  6810f54000           PUSH 0x40f510
004083bc  56                   PUSH ESI
004083bd  ffd7                 CALL EDI
004083bf  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004083c5  50                   PUSH EAX
004083c6  e88d050000           CALL 0x00408958
004083cb  83c404               ADD ESP,0x4
004083ce  5f                   POP EDI
004083cf  5e                   POP ESI
004083d0  8be5                 MOV ESP,EBP
004083d2  5d                   POP EBP
004083d3  c3                   RET

; ==== FUNCTION FUN_004083d4 entry=004083d4 sig=undefined __cdecl FUN_004083d4(LPCSTR param_1, LPCSTR param_2, int param_3)
004083d4  55                   PUSH EBP
004083d5  8bec                 MOV EBP,ESP
004083d7  81ec54040000         SUB ESP,0x454
004083dd  53                   PUSH EBX
004083de  56                   PUSH ESI
004083df  57                   PUSH EDI
004083e0  8b3568244100         MOV ESI,dword ptr [0x00412468]
004083e6  ff7508               PUSH dword ptr [EBP + 0x8]
004083e9  ff35840e4100         PUSH dword ptr [0x00410e84]
004083ef  ffd6                 CALL ESI
004083f1  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
004083f4  a1840e4100           MOV EAX,[0x00410e84]
004083f9  57                   PUSH EDI
004083fa  50                   PUSH EAX
004083fb  e817fbffff           CALL 0x00407f17
00408400  83c408               ADD ESP,0x8
00408403  a1840e4100           MOV EAX,[0x00410e84]
00408408  50                   PUSH EAX
00408409  e8d5f2ffff           CALL 0x004076e3
0040840e  83c404               ADD ESP,0x4
00408411  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00408417  57                   PUSH EDI
00408418  50                   PUSH EAX
00408419  ffd6                 CALL ESI
0040841b  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00408421  50                   PUSH EAX
00408422  e892140000           CALL 0x004098b9
00408427  83c404               ADD ESP,0x4
0040842a  8d8dacfeffff         LEA ECX,[EBP + 0xfffffeac]
00408430  3bc1                 CMP EAX,ECX
00408432  7604                 JBE 0x00408438
00408434  c640ff00             MOV byte ptr [EAX + -0x1],0x0
00408438  6a00                 PUSH 0x0
0040843a  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
00408440  50                   PUSH EAX
00408441  e84d060000           CALL 0x00408a93
00408446  83c408               ADD ESP,0x8
00408449  8d85acfeffff         LEA EAX,[EBP + 0xfffffeac]
0040844f  50                   PUSH EAX
00408450  e83b160000           CALL 0x00409a90
00408455  83c404               ADD ESP,0x4
00408458  57                   PUSH EDI
00408459  ff1564244100         CALL dword ptr [0x00412464]
0040845f  8d4407fd             LEA EAX,[EDI + EAX*0x1 + -0x3]
00408463  3bf8                 CMP EDI,EAX
00408465  7602                 JBE 0x00408469
00408467  8bc7                 MOV EAX,EDI
00408469  688cf14000           PUSH 0x40f18c
0040846e  50                   PUSH EAX
0040846f  ff1598244100         CALL dword ptr [0x00412498]
00408475  57                   PUSH EDI
00408476  85c0                 TEST EAX,EAX
00408478  757e                 JNZ 0x004084f8
0040847a  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
00408480  50                   PUSH EAX
00408481  ffd6                 CALL ESI
00408483  33f6                 XOR ESI,ESI
00408485  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
0040848b  56                   PUSH ESI
0040848c  50                   PUSH EAX
0040848d  e801060000           CALL 0x00408a93
00408492  83c408               ADD ESP,0x8
00408495  8d45ac               LEA EAX,[EBP + -0x54]
00408498  6a44                 PUSH 0x44
0040849a  56                   PUSH ESI
0040849b  50                   PUSH EAX
0040849c  e84f170000           CALL 0x00409bf0
004084a1  83c40c               ADD ESP,0xc
004084a4  8d85acfdffff         LEA EAX,[EBP + 0xfffffdac]
004084aa  c745ac44000000       MOV dword ptr [EBP + -0x54],0x44
004084b1  50                   PUSH EAX
004084b2  8d8dacfbffff         LEA ECX,[EBP + 0xfffffbac]
004084b8  687cf54000           PUSH 0x40f57c
004084bd  51                   PUSH ECX
004084be  ff15b0254100         CALL dword ptr [0x004125b0]
004084c4  83c40c               ADD ESP,0xc
004084c7  8d4df0               LEA ECX,[EBP + -0x10]
004084ca  8d55ac               LEA EDX,[EBP + -0x54]
004084cd  51                   PUSH ECX
004084ce  52                   PUSH EDX
004084cf  56                   PUSH ESI
004084d0  56                   PUSH ESI
004084d1  8d85acfbffff         LEA EAX,[EBP + 0xfffffbac]
004084d7  56                   PUSH ESI
004084d8  56                   PUSH ESI
004084d9  56                   PUSH ESI
004084da  56                   PUSH ESI
004084db  50                   PUSH EAX
004084dc  56                   PUSH ESI
004084dd  ff1534244100         CALL dword ptr [0x00412434]
004084e3  85c0                 TEST EAX,EAX
004084e5  0f8487000000         JZ 0x00408572
004084eb  6aff                 PUSH -0x1
004084ed  ff75f0               PUSH dword ptr [EBP + -0x10]
004084f0  ff1578244100         CALL dword ptr [0x00412478]
004084f6  eb7a                 JMP 0x00408572
004084f8  e845070000           CALL 0x00408c42
004084fd  83c404               ADD ESP,0x4
00408500  85c0                 TEST EAX,EAX
00408502  746e                 JZ 0x00408572
00408504  6870f54000           PUSH 0x40f570
00408509  ff15b0244100         CALL dword ptr [0x004124b0]
0040850f  8bd8                 MOV EBX,EAX
00408511  85db                 TEST EBX,EBX
00408513  745d                 JZ 0x00408572
00408515  6860f54000           PUSH 0x40f560
0040851a  8b35b4244100         MOV ESI,dword ptr [0x004124b4]
00408520  53                   PUSH EBX
00408521  ffd6                 CALL ESI
00408523  85c0                 TEST EAX,EAX
00408525  7436                 JZ 0x0040855d
00408527  6a00                 PUSH 0x0
00408529  ffd0                 CALL EAX
0040852b  85c0                 TEST EAX,EAX
0040852d  752e                 JNZ 0x0040855d
0040852f  57                   PUSH EDI
00408530  ff15b0244100         CALL dword ptr [0x004124b0]
00408536  8bf8                 MOV EDI,EAX
00408538  85ff                 TEST EDI,EDI
0040853a  7421                 JZ 0x0040855d
0040853c  837d1000             CMP dword ptr [EBP + 0x10],0x0
00408540  b84cf54000           MOV EAX,0x40f54c
00408545  7505                 JNZ 0x0040854c
00408547  b838f54000           MOV EAX,0x40f538
0040854c  50                   PUSH EAX
0040854d  57                   PUSH EDI
0040854e  ffd6                 CALL ESI
00408550  85c0                 TEST EAX,EAX
00408552  7402                 JZ 0x00408556
00408554  ffd0                 CALL EAX
00408556  57                   PUSH EDI
00408557  ff15b8244100         CALL dword ptr [0x004124b8]
0040855d  6828f54000           PUSH 0x40f528
00408562  53                   PUSH EBX
00408563  ffd6                 CALL ESI
00408565  85c0                 TEST EAX,EAX
00408567  7402                 JZ 0x0040856b
00408569  ffd0                 CALL EAX
0040856b  53                   PUSH EBX
0040856c  ff15b8244100         CALL dword ptr [0x004124b8]
00408572  5f                   POP EDI
00408573  5e                   POP ESI
00408574  5b                   POP EBX
00408575  8be5                 MOV ESP,EBP
00408577  5d                   POP EBP
00408578  c3                   RET

; ==== FUNCTION FUN_00408579 entry=00408579 sig=undefined4 __stdcall FUN_00408579(void)
00408579  55                   PUSH EBP
0040857a  8bec                 MOV EBP,ESP
0040857c  81ec0c030000         SUB ESP,0x30c
00408582  833d1c0e410000       CMP dword ptr [0x00410e1c],0x0
00408589  53                   PUSH EBX
0040858a  56                   PUSH ESI
0040858b  57                   PUSH EDI
0040858c  0f84f4010000         JZ 0x00408786
00408592  8d45fc               LEA EAX,[EBP + -0x4]
00408595  50                   PUSH EAX
00408596  6a3f                 PUSH 0x3f
00408598  6a00                 PUSH 0x0
0040859a  68d4f54000           PUSH 0x40f5d4
0040859f  6802000080           PUSH 0x80000002
004085a4  ff157c234100         CALL dword ptr [0x0041237c]
004085aa  85c0                 TEST EAX,EAX
004085ac  0f85d4010000         JNZ 0x00408786
004085b2  8d45f8               LEA EAX,[EBP + -0x8]
004085b5  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
004085bb  50                   PUSH EAX
004085bc  8d55f4               LEA EDX,[EBP + -0xc]
004085bf  c745f800010000       MOV dword ptr [EBP + -0x8],0x100
004085c6  51                   PUSH ECX
004085c7  52                   PUSH EDX
004085c8  6a00                 PUSH 0x0
004085ca  68c8f54000           PUSH 0x40f5c8
004085cf  ff75fc               PUSH dword ptr [EBP + -0x4]
004085d2  ff1578234100         CALL dword ptr [0x00412378]
004085d8  85c0                 TEST EAX,EAX
004085da  0f859d010000         JNZ 0x0040877d
004085e0  837df401             CMP dword ptr [EBP + -0xc],0x1
004085e4  b8ffffffff           MOV EAX,0xffffffff
004085e9  7511                 JNZ 0x004085fc
004085eb  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
004085f1  50                   PUSH EAX
004085f2  e8c9190000           CALL 0x00409fc0
004085f7  83c404               ADD ESP,0x4
004085fa  eb18                 JMP 0x00408614
004085fc  837df404             CMP dword ptr [EBP + -0xc],0x4
00408600  740c                 JZ 0x0040860e
00408602  837df403             CMP dword ptr [EBP + -0xc],0x3
00408606  750c                 JNZ 0x00408614
00408608  837df804             CMP dword ptr [EBP + -0x8],0x4
0040860c  7506                 JNZ 0x00408614
0040860e  8b85f4feffff         MOV EAX,dword ptr [EBP + 0xfffffef4]
00408614  83f801               CMP EAX,0x1
00408617  744a                 JZ 0x00408663
00408619  0f8e67010000         JLE 0x00408786
0040861f  48                   DEC EAX
00408620  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
00408626  50                   PUSH EAX
00408627  688cf54000           PUSH 0x40f58c
0040862c  51                   PUSH ECX
0040862d  ff15b0254100         CALL dword ptr [0x004125b0]
00408633  83c40c               ADD ESP,0xc
00408636  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
0040863c  51                   PUSH ECX
0040863d  ff1564244100         CALL dword ptr [0x00412464]
00408643  40                   INC EAX
00408644  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
0040864a  50                   PUSH EAX
0040864b  51                   PUSH ECX
0040864c  6a01                 PUSH 0x1
0040864e  6a00                 PUSH 0x0
00408650  68c8f54000           PUSH 0x40f5c8
00408655  ff75fc               PUSH dword ptr [EBP + -0x4]
00408658  ff1598234100         CALL dword ptr [0x00412398]
0040865e  e91a010000           JMP 0x0040877d
00408663  be00010000           MOV ESI,0x100
00408668  6a00                 PUSH 0x0
0040866a  68bcf54000           PUSH 0x40f5bc
0040866f  ff150c264100         CALL dword ptr [0x0041260c]
00408675  85c0                 TEST EAX,EAX
00408677  745b                 JZ 0x004086d4
00408679  56                   PUSH ESI
0040867a  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
00408680  50                   PUSH EAX
00408681  6a1c                 PUSH 0x1c
00408683  ff3574114100         PUSH dword ptr [0x00411174]
00408689  e8c4070000           CALL 0x00408e52
0040868e  83c410               ADD ESP,0x10
00408691  8d8df4fcffff         LEA ECX,[EBP + 0xfffffcf4]
00408697  56                   PUSH ESI
00408698  51                   PUSH ECX
00408699  6a19                 PUSH 0x19
0040869b  ff3574114100         PUSH dword ptr [0x00411174]
004086a1  e8ac070000           CALL 0x00408e52
004086a6  83c410               ADD ESP,0x10
004086a9  8d8df4fcffff         LEA ECX,[EBP + 0xfffffcf4]
004086af  8d95f4fdffff         LEA EDX,[EBP + 0xfffffdf4]
004086b5  a10c0e4100           MOV EAX,[0x00410e0c]
004086ba  6a02                 PUSH 0x2
004086bc  51                   PUSH ECX
004086bd  52                   PUSH EDX
004086be  50                   PUSH EAX
004086bf  ff159c254100         CALL dword ptr [0x0041259c]
004086c5  83f803               CMP EAX,0x3
004086c8  750f                 JNZ 0x004086d9
004086ca  b801000000           MOV EAX,0x1
004086cf  e9b4000000           JMP 0x00408788
004086d4  b805000000           MOV EAX,0x5
004086d9  83f805               CMP EAX,0x5
004086dc  758a                 JNZ 0x00408668
004086de  ff75fc               PUSH dword ptr [EBP + -0x4]
004086e1  ff1574234100         CALL dword ptr [0x00412374]
004086e7  6a02                 PUSH 0x2
004086e9  68d4f54000           PUSH 0x40f5d4
004086ee  e89c000000           CALL 0x0040878f
004086f3  83c408               ADD ESP,0x8
004086f6  6a02                 PUSH 0x2
004086f8  68a4f54000           PUSH 0x40f5a4
004086fd  33f6                 XOR ESI,ESI
004086ff  e88b000000           CALL 0x0040878f
00408704  83c408               ADD ESP,0x8
00408707  8d45fc               LEA EAX,[EBP + -0x4]
0040870a  bf90f54000           MOV EDI,0x40f590
0040870f  50                   PUSH EAX
00408710  6a3f                 PUSH 0x3f
00408712  56                   PUSH ESI
00408713  57                   PUSH EDI
00408714  6802000080           PUSH 0x80000002
00408719  ff157c234100         CALL dword ptr [0x0041237c]
0040871f  85c0                 TEST EAX,EAX
00408721  7563                 JNZ 0x00408786
00408723  56                   PUSH ESI
00408724  8d45f8               LEA EAX,[EBP + -0x8]
00408727  56                   PUSH ESI
00408728  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
0040872e  56                   PUSH ESI
0040872f  56                   PUSH ESI
00408730  50                   PUSH EAX
00408731  51                   PUSH ECX
00408732  56                   PUSH ESI
00408733  ff75fc               PUSH dword ptr [EBP + -0x4]
00408736  ff1570234100         CALL dword ptr [0x00412370]
0040873c  85c0                 TEST EAX,EAX
0040873e  743d                 JZ 0x0040877d
00408740  56                   PUSH ESI
00408741  8d45f8               LEA EAX,[EBP + -0x8]
00408744  56                   PUSH ESI
00408745  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
0040874b  c745f800010000       MOV dword ptr [EBP + -0x8],0x100
00408752  56                   PUSH ESI
00408753  56                   PUSH ESI
00408754  50                   PUSH EAX
00408755  51                   PUSH ECX
00408756  56                   PUSH ESI
00408757  ff75fc               PUSH dword ptr [EBP + -0x4]
0040875a  ff158c234100         CALL dword ptr [0x0041238c]
00408760  ff75fc               PUSH dword ptr [EBP + -0x4]
00408763  8bd8                 MOV EBX,EAX
00408765  ff1574234100         CALL dword ptr [0x00412374]
0040876b  85db                 TEST EBX,EBX
0040876d  7417                 JZ 0x00408786
0040876f  57                   PUSH EDI
00408770  6802000080           PUSH 0x80000002
00408775  ff1588234100         CALL dword ptr [0x00412388]
0040877b  eb09                 JMP 0x00408786
0040877d  ff75fc               PUSH dword ptr [EBP + -0x4]
00408780  ff1574234100         CALL dword ptr [0x00412374]
00408786  33c0                 XOR EAX,EAX
00408788  5f                   POP EDI
00408789  5e                   POP ESI
0040878a  5b                   POP EBX
0040878b  8be5                 MOV ESP,EBP
0040878d  5d                   POP EBP
0040878e  c3                   RET

; ==== FUNCTION FUN_0040878f entry=0040878f sig=undefined __cdecl FUN_0040878f(LPCSTR param_1, int param_2)
0040878f  55                   PUSH EBP
00408790  8bec                 MOV EBP,ESP
00408792  81ec8c010000         SUB ESP,0x18c
00408798  53                   PUSH EBX
00408799  56                   PUSH ESI
0040879a  57                   PUSH EDI
0040879b  33f6                 XOR ESI,ESI
0040879d  bf00080000           MOV EDI,0x800
004087a2  ff7508               PUSH dword ptr [EBP + 0x8]
004087a5  8d8d74feffff         LEA ECX,[EBP + 0xfffffe74]
004087ab  51                   PUSH ECX
004087ac  ff1568244100         CALL dword ptr [0x00412468]
004087b2  68c8f04000           PUSH 0x40f0c8
004087b7  8d8d74feffff         LEA ECX,[EBP + 0xfffffe74]
004087bd  51                   PUSH ECX
004087be  ff1550244100         CALL dword ptr [0x00412450]
004087c4  ff7508               PUSH dword ptr [EBP + 0x8]
004087c7  ff1564244100         CALL dword ptr [0x00412464]
004087cd  833d1c0e410000       CMP dword ptr [0x00410e1c],0x0
004087d4  8d9c0575feffff       LEA EBX,[EBP + EAX*0x1 + 0xfffffe75]
004087db  7465                 JZ 0x00408842
004087dd  8d45f8               LEA EAX,[EBP + -0x8]
004087e0  8b550c               MOV EDX,dword ptr [EBP + 0xc]
004087e3  50                   PUSH EAX
004087e4  6a3f                 PUSH 0x3f
004087e6  6a00                 PUSH 0x0
004087e8  ff7508               PUSH dword ptr [EBP + 0x8]
004087eb  ff349568f04000       PUSH dword ptr [EDX*0x4 + 0x40f068]
004087f2  ff157c234100         CALL dword ptr [0x0041237c]
004087f8  85c0                 TEST EAX,EAX
004087fa  0f858c000000         JNZ 0x0040888c
00408800  6a00                 PUSH 0x0
00408802  8d45f4               LEA EAX,[EBP + -0xc]
00408805  c745f400010000       MOV dword ptr [EBP + -0xc],0x100
0040880c  6a00                 PUSH 0x0
0040880e  6a00                 PUSH 0x0
00408810  6a00                 PUSH 0x0
00408812  50                   PUSH EAX
00408813  53                   PUSH EBX
00408814  6a00                 PUSH 0x0
00408816  ff75f8               PUSH dword ptr [EBP + -0x8]
00408819  ff158c234100         CALL dword ptr [0x0041238c]
0040881f  ff75f8               PUSH dword ptr [EBP + -0x8]
00408822  8bd8                 MOV EBX,EAX
00408824  ff1574234100         CALL dword ptr [0x00412374]
0040882a  85db                 TEST EBX,EBX
0040882c  755e                 JNZ 0x0040888c
0040882e  ff750c               PUSH dword ptr [EBP + 0xc]
00408831  8d8d74feffff         LEA ECX,[EBP + 0xfffffe74]
00408837  51                   PUSH ECX
00408838  e852ffffff           CALL 0x0040878f
0040883d  83c408               ADD ESP,0x8
00408840  eb4c                 JMP 0x0040888e
00408842  8d45fc               LEA EAX,[EBP + -0x4]
00408845  50                   PUSH EAX
00408846  ff7508               PUSH dword ptr [EBP + 0x8]
00408849  6800000080           PUSH 0x80000000
0040884e  ff15a0234100         CALL dword ptr [0x004123a0]
00408854  85c0                 TEST EAX,EAX
00408856  7534                 JNZ 0x0040888c
00408858  6800010000           PUSH 0x100
0040885d  53                   PUSH EBX
0040885e  6a00                 PUSH 0x0
00408860  ff75fc               PUSH dword ptr [EBP + -0x4]
00408863  ff159c234100         CALL dword ptr [0x0041239c]
00408869  ff75fc               PUSH dword ptr [EBP + -0x4]
0040886c  8bd8                 MOV EBX,EAX
0040886e  ff1574234100         CALL dword ptr [0x00412374]
00408874  85db                 TEST EBX,EBX
00408876  7514                 JNZ 0x0040888c
00408878  ff750c               PUSH dword ptr [EBP + 0xc]
0040887b  8d8d74feffff         LEA ECX,[EBP + 0xfffffe74]
00408881  51                   PUSH ECX
00408882  e808ffffff           CALL 0x0040878f
00408887  83c408               ADD ESP,0x8
0040888a  eb02                 JMP 0x0040888e
0040888c  8bf7                 MOV ESI,EDI
0040888e  46                   INC ESI
0040888f  3bf7                 CMP ESI,EDI
00408891  0f8c0bffffff         JL 0x004087a2
00408897  ff7508               PUSH dword ptr [EBP + 0x8]
0040889a  833d1c0e410000       CMP dword ptr [0x00410e1c],0x0
004088a1  740c                 JZ 0x004088af
004088a3  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
004088a6  ff348d68f04000       PUSH dword ptr [ECX*0x4 + 0x40f068]
004088ad  eb05                 JMP 0x004088b4
004088af  6800000080           PUSH 0x80000000
004088b4  ff1588234100         CALL dword ptr [0x00412388]
004088ba  5f                   POP EDI
004088bb  5e                   POP ESI
004088bc  5b                   POP EBX
004088bd  8be5                 MOV ESP,EBP
004088bf  5d                   POP EBP
004088c0  c3                   RET

; ==== FUNCTION FUN_004088c1 entry=004088c1 sig=undefined __stdcall FUN_004088c1(void)
004088c1  55                   PUSH EBP
004088c2  8bec                 MOV EBP,ESP
004088c4  81ec94000000         SUB ESP,0x94
004088ca  c7856cffffff94000000 MOV dword ptr [EBP + 0xffffff6c],0x94
004088d4  8d856cffffff         LEA EAX,[EBP + 0xffffff6c]
004088da  50                   PUSH EAX
004088db  ff1538244100         CALL dword ptr [0x00412438]
004088e1  83bd7cffffff02       CMP dword ptr [EBP + 0xffffff7c],0x2
004088e8  c7051c0e410001000000 MOV dword ptr [0x00410e1c],0x1
004088f2  740a                 JZ 0x004088fe
004088f4  c7051c0e410002000000 MOV dword ptr [0x00410e1c],0x2
004088fe  83bd70ffffff04       CMP dword ptr [EBP + 0xffffff70],0x4
00408905  720a                 JC 0x00408911
00408907  c705440e410001000000 MOV dword ptr [0x00410e44],0x1
00408911  8be5                 MOV ESP,EBP
00408913  5d                   POP EBP
00408914  c3                   RET

; ==== FUNCTION FUN_00408915 entry=00408915 sig=bool __cdecl FUN_00408915(LPCSTR param_1)
00408915  56                   PUSH ESI
00408916  57                   PUSH EDI
00408917  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040891b  6a00                 PUSH 0x0
0040891d  56                   PUSH ESI
0040891e  e8b8000000           CALL 0x004089db
00408923  83c408               ADD ESP,0x8
00408926  56                   PUSH ESI
00408927  ff1518244100         CALL dword ptr [0x00412418]
0040892d  83f801               CMP EAX,0x1
00408930  1bff                 SBB EDI,EDI
00408932  f7df                 NEG EDI
00408934  833d440e410000       CMP dword ptr [0x00410e44],0x0
0040893b  7416                 JZ 0x00408953
0040893d  85ff                 TEST EDI,EDI
0040893f  7512                 JNZ 0x00408953
00408941  a1e8114100           MOV EAX,[0x004111e8]
00408946  85c0                 TEST EAX,EAX
00408948  7409                 JZ 0x00408953
0040894a  6a00                 PUSH 0x0
0040894c  56                   PUSH ESI
0040894d  6a01                 PUSH 0x1
0040894f  6a10                 PUSH 0x10
00408951  ffd0                 CALL EAX
00408953  8bc7                 MOV EAX,EDI
00408955  5f                   POP EDI
00408956  5e                   POP ESI
00408957  c3                   RET

; ==== FUNCTION FUN_00408958 entry=00408958 sig=bool __cdecl FUN_00408958(LPCSTR param_1)
00408958  55                   PUSH EBP
00408959  8bec                 MOV EBP,ESP
0040895b  81ec00010000         SUB ESP,0x100
00408961  56                   PUSH ESI
00408962  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00408968  57                   PUSH EDI
00408969  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040896c  56                   PUSH ESI
0040896d  50                   PUSH EAX
0040896e  ff1568244100         CALL dword ptr [0x00412468]
00408974  6a01                 PUSH 0x1
00408976  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040897c  50                   PUSH EAX
0040897d  e811010000           CALL 0x00408a93
00408982  83c408               ADD ESP,0x8
00408985  a18c0e4100           MOV EAX,[0x00410e8c]
0040898a  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
00408990  50                   PUSH EAX
00408991  51                   PUSH ECX
00408992  ff1598244100         CALL dword ptr [0x00412498]
00408998  85c0                 TEST EAX,EAX
0040899a  750a                 JNZ 0x004089a6
0040899c  c7056c11410001000000 MOV dword ptr [0x0041116c],0x1
004089a6  56                   PUSH ESI
004089a7  ff1574244100         CALL dword ptr [0x00412474]
004089ad  83f801               CMP EAX,0x1
004089b0  1bff                 SBB EDI,EDI
004089b2  f7df                 NEG EDI
004089b4  833d440e410000       CMP dword ptr [0x00410e44],0x0
004089bb  7416                 JZ 0x004089d3
004089bd  85ff                 TEST EDI,EDI
004089bf  7512                 JNZ 0x004089d3
004089c1  a1e8114100           MOV EAX,[0x004111e8]
004089c6  85c0                 TEST EAX,EAX
004089c8  7409                 JZ 0x004089d3
004089ca  6a00                 PUSH 0x0
004089cc  56                   PUSH ESI
004089cd  6a01                 PUSH 0x1
004089cf  6a04                 PUSH 0x4
004089d1  ffd0                 CALL EAX
004089d3  8bc7                 MOV EAX,EDI
004089d5  5f                   POP EDI
004089d6  5e                   POP ESI
004089d7  8be5                 MOV ESP,EBP
004089d9  5d                   POP EBP
004089da  c3                   RET

; ==== FUNCTION FUN_004089db entry=004089db sig=bool __cdecl FUN_004089db(LPCSTR param_1, DWORD param_2)
004089db  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004089df  85c0                 TEST EAX,EAX
004089e1  7505                 JNZ 0x004089e8
004089e3  b880000000           MOV EAX,0x80
004089e8  50                   PUSH EAX
004089e9  ff742408             PUSH dword ptr [ESP + 0x8]
004089ed  ff151c244100         CALL dword ptr [0x0041241c]
004089f3  83f801               CMP EAX,0x1
004089f6  1bc0                 SBB EAX,EAX
004089f8  f7d8                 NEG EAX
004089fa  c3                   RET

; ==== FUNCTION FUN_004089fb entry=004089fb sig=bool __cdecl FUN_004089fb(LPCSTR param_1, undefined4 param_2, LPSTR param_3)
004089fb  53                   PUSH EBX
004089fc  56                   PUSH ESI
004089fd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00408a01  57                   PUSH EDI
00408a02  8dbe08010000         LEA EDI,[ESI + 0x108]
00408a08  57                   PUSH EDI
00408a09  ff742414             PUSH dword ptr [ESP + 0x14]
00408a0d  ff1504244100         CALL dword ptr [0x00412404]
00408a13  898604010000         MOV dword ptr [ESI + 0x104],EAX
00408a19  83f8ff               CMP EAX,-0x1
00408a1c  b801000000           MOV EAX,0x1
00408a21  7418                 JZ 0x00408a3b
00408a23  8d8634010000         LEA EAX,[ESI + 0x134]
00408a29  50                   PUSH EAX
00408a2a  56                   PUSH ESI
00408a2b  ff1568244100         CALL dword ptr [0x00412468]
00408a31  8b0f                 MOV ECX,dword ptr [EDI]
00408a33  33c0                 XOR EAX,EAX
00408a35  898e00010000         MOV dword ptr [ESI + 0x100],ECX
00408a3b  5f                   POP EDI
00408a3c  5e                   POP ESI
00408a3d  5b                   POP EBX
00408a3e  c3                   RET

; ==== FUNCTION FUN_00408a3f entry=00408a3f sig=bool __cdecl FUN_00408a3f(LPSTR param_1)
00408a3f  56                   PUSH ESI
00408a40  57                   PUSH EDI
00408a41  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00408a45  8dbe08010000         LEA EDI,[ESI + 0x108]
00408a4b  57                   PUSH EDI
00408a4c  ffb604010000         PUSH dword ptr [ESI + 0x104]
00408a52  ff1508244100         CALL dword ptr [0x00412408]
00408a58  85c0                 TEST EAX,EAX
00408a5a  b801000000           MOV EAX,0x1
00408a5f  7418                 JZ 0x00408a79
00408a61  8d8634010000         LEA EAX,[ESI + 0x134]
00408a67  50                   PUSH EAX
00408a68  56                   PUSH ESI
00408a69  ff1568244100         CALL dword ptr [0x00412468]
00408a6f  8b0f                 MOV ECX,dword ptr [EDI]
00408a71  33c0                 XOR EAX,EAX
00408a73  898e00010000         MOV dword ptr [ESI + 0x100],ECX
00408a79  5f                   POP EDI
00408a7a  5e                   POP ESI
00408a7b  c3                   RET

; ==== FUNCTION FUN_00408a7c entry=00408a7c sig=undefined __cdecl FUN_00408a7c(int param_1)
00408a7c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408a80  8b8004010000         MOV EAX,dword ptr [EAX + 0x104]
00408a86  83f8ff               CMP EAX,-0x1
00408a89  7407                 JZ 0x00408a92
00408a8b  50                   PUSH EAX
00408a8c  ff150c244100         CALL dword ptr [0x0041240c]
00408a92  c3                   RET

; ==== FUNCTION FUN_00408a93 entry=00408a93 sig=undefined __cdecl FUN_00408a93(char * param_1, int param_2)
00408a93  81ec48030000         SUB ESP,0x348
00408a99  833d1c0e410000       CMP dword ptr [0x00410e1c],0x0
00408aa0  53                   PUSH EBX
00408aa1  56                   PUSH ESI
00408aa2  57                   PUSH EDI
00408aa3  55                   PUSH EBP
00408aa4  0f847c010000         JZ 0x00408c26
00408aaa  8bb4245c030000       MOV ESI,dword ptr [ESP + 0x35c]
00408ab1  6a5c                 PUSH 0x5c
00408ab3  56                   PUSH ESI
00408ab4  e8a7110000           CALL 0x00409c60
00408ab9  83c408               ADD ESP,0x8
00408abc  85c0                 TEST EAX,EAX
00408abe  7540                 JNZ 0x00408b00
00408ac0  8d442410             LEA EAX,[ESP + 0x10]
00408ac4  56                   PUSH ESI
00408ac5  50                   PUSH EAX
00408ac6  ff1568244100         CALL dword ptr [0x00412468]
00408acc  6800010000           PUSH 0x100
00408ad1  56                   PUSH ESI
00408ad2  e8491c0000           CALL 0x0040a720
00408ad7  83c408               ADD ESP,0x8
00408ada  56                   PUSH ESI
00408adb  ff1564244100         CALL dword ptr [0x00412464]
00408ae1  807c06ff5c           CMP byte ptr [ESI + EAX*0x1 + -0x1],0x5c
00408ae6  740c                 JZ 0x00408af4
00408ae8  68c8f04000           PUSH 0x40f0c8
00408aed  56                   PUSH ESI
00408aee  ff1550244100         CALL dword ptr [0x00412450]
00408af4  8d442410             LEA EAX,[ESP + 0x10]
00408af8  50                   PUSH EAX
00408af9  56                   PUSH ESI
00408afa  ff1550244100         CALL dword ptr [0x00412450]
00408b00  833d3cff400001       CMP dword ptr [0x0040ff3c],0x1
00408b07  8bfe                 MOV EDI,ESI
00408b09  7e13                 JLE 0x00408b1e
00408b0b  0fbe06               MOVSX EAX,byte ptr [ESI]
00408b0e  6803010000           PUSH 0x103
00408b13  50                   PUSH EAX
00408b14  e8b7140000           CALL 0x00409fd0
00408b19  83c408               ADD ESP,0x8
00408b1c  eb14                 JMP 0x00408b32
00408b1e  0fbe0e               MOVSX ECX,byte ptr [ESI]
00408b21  8b1530fd4000         MOV EDX,dword ptr [0x0040fd30]
00408b27  33c0                 XOR EAX,EAX
00408b29  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
00408b2d  2503010000           AND EAX,0x103
00408b32  85c0                 TEST EAX,EAX
00408b34  7414                 JZ 0x00408b4a
00408b36  807e013a             CMP byte ptr [ESI + 0x1],0x3a
00408b3a  750e                 JNZ 0x00408b4a
00408b3c  0fbe06               MOVSX EAX,byte ptr [ESI]
00408b3f  50                   PUSH EAX
00408b40  e8db110000           CALL 0x00409d20
00408b45  83c404               ADD ESP,0x4
00408b48  8806                 MOV byte ptr [ESI],AL
00408b4a  803e5c               CMP byte ptr [ESI],0x5c
00408b4d  751f                 JNZ 0x00408b6e
00408b4f  807e015c             CMP byte ptr [ESI + 0x1],0x5c
00408b53  7519                 JNZ 0x00408b6e
00408b55  8d7e02               LEA EDI,[ESI + 0x2]
00408b58  803f00               CMP byte ptr [EDI],0x0
00408b5b  740b                 JZ 0x00408b68
00408b5d  803f5c               CMP byte ptr [EDI],0x5c
00408b60  740b                 JZ 0x00408b6d
00408b62  47                   INC EDI
00408b63  803f00               CMP byte ptr [EDI],0x0
00408b66  75f5                 JNZ 0x00408b5d
00408b68  803f5c               CMP byte ptr [EDI],0x5c
00408b6b  7501                 JNZ 0x00408b6e
00408b6d  47                   INC EDI
00408b6e  803f00               CMP byte ptr [EDI],0x0
00408b71  740b                 JZ 0x00408b7e
00408b73  803f5c               CMP byte ptr [EDI],0x5c
00408b76  740b                 JZ 0x00408b83
00408b78  47                   INC EDI
00408b79  803f00               CMP byte ptr [EDI],0x0
00408b7c  75f5                 JNZ 0x00408b73
00408b7e  803f5c               CMP byte ptr [EDI],0x5c
00408b81  7501                 JNZ 0x00408b84
00408b83  47                   INC EDI
00408b84  803f00               CMP byte ptr [EDI],0x0
00408b87  0f8499000000         JZ 0x00408c26
00408b8d  33db                 XOR EBX,EBX
00408b8f  8bef                 MOV EBP,EDI
00408b91  381f                 CMP byte ptr [EDI],BL
00408b93  740d                 JZ 0x00408ba2
00408b95  807d005c             CMP byte ptr [EBP],0x5c
00408b99  7407                 JZ 0x00408ba2
00408b9b  45                   INC EBP
00408b9c  807d0000             CMP byte ptr [EBP],0x0
00408ba0  75f3                 JNZ 0x00408b95
00408ba2  8d442410             LEA EAX,[ESP + 0x10]
00408ba6  55                   PUSH EBP
00408ba7  50                   PUSH EAX
00408ba8  ff1568244100         CALL dword ptr [0x00412468]
00408bae  8d842410010000       LEA EAX,[ESP + 0x110]
00408bb5  885d00               MOV byte ptr [EBP],BL
00408bb8  50                   PUSH EAX
00408bb9  6a17                 PUSH 0x17
00408bbb  56                   PUSH ESI
00408bbc  e83afeffff           CALL 0x004089fb
00408bc1  83c40c               ADD ESP,0xc
00408bc4  85c0                 TEST EAX,EAX
00408bc6  753a                 JNZ 0x00408c02
00408bc8  399c2460030000       CMP dword ptr [ESP + 0x360],EBX
00408bcf  7512                 JNZ 0x00408be3
00408bd1  389c2448030000       CMP byte ptr [ESP + 0x348],BL
00408bd8  7409                 JZ 0x00408be3
00408bda  8d842448030000       LEA EAX,[ESP + 0x348]
00408be1  eb07                 JMP 0x00408bea
00408be3  8d842410010000       LEA EAX,[ESP + 0x110]
00408bea  50                   PUSH EAX
00408beb  57                   PUSH EDI
00408bec  ff1568244100         CALL dword ptr [0x00412468]
00408bf2  8d842410010000       LEA EAX,[ESP + 0x110]
00408bf9  50                   PUSH EAX
00408bfa  e87dfeffff           CALL 0x00408a7c
00408bff  83c404               ADD ESP,0x4
00408c02  56                   PUSH ESI
00408c03  ff1564244100         CALL dword ptr [0x00412464]
00408c09  8d3c06               LEA EDI,[ESI + EAX*0x1]
00408c0c  8d442410             LEA EAX,[ESP + 0x10]
00408c10  50                   PUSH EAX
00408c11  56                   PUSH ESI
00408c12  ff1550244100         CALL dword ptr [0x00412450]
00408c18  803f5c               CMP byte ptr [EDI],0x5c
00408c1b  7501                 JNZ 0x00408c1e
00408c1d  47                   INC EDI
00408c1e  381f                 CMP byte ptr [EDI],BL
00408c20  0f8569ffffff         JNZ 0x00408b8f
00408c26  5d                   POP EBP
00408c27  5f                   POP EDI
00408c28  5e                   POP ESI
00408c29  5b                   POP EBX
00408c2a  81c448030000         ADD ESP,0x348
00408c30  c3                   RET

; ==== FUNCTION FUN_00408c31 entry=00408c31 sig=int __cdecl FUN_00408c31(LPCSTR param_1)
00408c31  ff742404             PUSH dword ptr [ESP + 0x4]
00408c35  ff1510244100         CALL dword ptr [0x00412410]
00408c3b  40                   INC EAX
00408c3c  83f801               CMP EAX,0x1
00408c3f  1bc0                 SBB EAX,EAX
00408c41  c3                   RET

; ==== FUNCTION FUN_00408c42 entry=00408c42 sig=undefined4 __cdecl FUN_00408c42(LPCSTR param_1)
00408c42  55                   PUSH EBP
00408c43  8bec                 MOV EBP,ESP
00408c45  81ec08010000         SUB ESP,0x108
00408c4b  53                   PUSH EBX
00408c4c  8d8df8feffff         LEA ECX,[EBP + 0xfffffef8]
00408c52  56                   PUSH ESI
00408c53  57                   PUSH EDI
00408c54  ff7508               PUSH dword ptr [EBP + 0x8]
00408c57  51                   PUSH ECX
00408c58  33f6                 XOR ESI,ESI
00408c5a  ff1568244100         CALL dword ptr [0x00412468]
00408c60  56                   PUSH ESI
00408c61  8d8df8feffff         LEA ECX,[EBP + 0xfffffef8]
00408c67  51                   PUSH ECX
00408c68  e826feffff           CALL 0x00408a93
00408c6d  83c408               ADD ESP,0x8
00408c70  39351c0e4100         CMP dword ptr [0x00410e1c],ESI
00408c76  7462                 JZ 0x00408cda
00408c78  56                   PUSH ESI
00408c79  ff7508               PUSH dword ptr [EBP + 0x8]
00408c7c  ff158c244100         CALL dword ptr [0x0041248c]
00408c82  3bc6                 CMP EAX,ESI
00408c84  8bf8                 MOV EDI,EAX
00408c86  7c52                 JL 0x00408cda
00408c88  6a02                 PUSH 0x2
00408c8a  8d45fe               LEA EAX,[EBP + -0x2]
00408c8d  50                   PUSH EAX
00408c8e  8b1d80244100         MOV EBX,dword ptr [0x00412480]
00408c94  57                   PUSH EDI
00408c95  ffd3                 CALL EBX
00408c97  66817dfe4d5a         CMP word ptr [EBP + -0x2],0x5a4d
00408c9d  7534                 JNZ 0x00408cd3
00408c9f  56                   PUSH ESI
00408ca0  6a3c                 PUSH 0x3c
00408ca2  57                   PUSH EDI
00408ca3  ff1514244100         CALL dword ptr [0x00412414]
00408ca9  6a04                 PUSH 0x4
00408cab  8d45f8               LEA EAX,[EBP + -0x8]
00408cae  50                   PUSH EAX
00408caf  57                   PUSH EDI
00408cb0  ffd3                 CALL EBX
00408cb2  56                   PUSH ESI
00408cb3  ff75f8               PUSH dword ptr [EBP + -0x8]
00408cb6  57                   PUSH EDI
00408cb7  ff1514244100         CALL dword ptr [0x00412414]
00408cbd  6a02                 PUSH 0x2
00408cbf  8d4dfe               LEA ECX,[EBP + -0x2]
00408cc2  51                   PUSH ECX
00408cc3  57                   PUSH EDI
00408cc4  ffd3                 CALL EBX
00408cc6  66817dfe5045         CMP word ptr [EBP + -0x2],0x4550
00408ccc  7505                 JNZ 0x00408cd3
00408cce  be01000000           MOV ESI,0x1
00408cd3  57                   PUSH EDI
00408cd4  ff155c244100         CALL dword ptr [0x0041245c]
00408cda  8bc6                 MOV EAX,ESI
00408cdc  5f                   POP EDI
00408cdd  5e                   POP ESI
00408cde  5b                   POP EBX
00408cdf  8be5                 MOV ESP,EBP
00408ce1  5d                   POP EBP
00408ce2  c3                   RET

; ==== FUNCTION FUN_00408ce3 entry=00408ce3 sig=undefined __cdecl FUN_00408ce3(HWND param_1)
00408ce3  55                   PUSH EBP
00408ce4  8bec                 MOV EBP,ESP
00408ce6  83ec4c               SUB ESP,0x4c
00408ce9  56                   PUSH ESI
00408cea  8d45f0               LEA EAX,[EBP + -0x10]
00408ced  57                   PUSH EDI
00408cee  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00408cf1  50                   PUSH EAX
00408cf2  56                   PUSH ESI
00408cf3  ff15f8254100         CALL dword ptr [0x004125f8]
00408cf9  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00408cfc  b906000000           MOV ECX,0x6
00408d01  99                   CDQ
00408d02  f7f9                 IDIV ECX
00408d04  33ff                 XOR EDI,EDI
00408d06  0145f0               ADD dword ptr [EBP + -0x10],EAX
00408d09  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00408d0c  57                   PUSH EDI
00408d0d  99                   CDQ
00408d0e  f7f9                 IDIV ECX
00408d10  0145f8               ADD dword ptr [EBP + -0x8],EAX
00408d13  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00408d16  2b45f4               SUB EAX,dword ptr [EBP + -0xc]
00408d19  50                   PUSH EAX
00408d1a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00408d1d  2b45f0               SUB EAX,dword ptr [EBP + -0x10]
00408d20  50                   PUSH EAX
00408d21  ff75f4               PUSH dword ptr [EBP + -0xc]
00408d24  ff75f0               PUSH dword ptr [EBP + -0x10]
00408d27  56                   PUSH ESI
00408d28  ff15f4254100         CALL dword ptr [0x004125f4]
00408d2e  393d440e4100         CMP dword ptr [0x00410e44],EDI
00408d34  7411                 JZ 0x00408d47
00408d36  393d94114100         CMP dword ptr [0x00411194],EDI
00408d3c  7409                 JZ 0x00408d47
00408d3e  6a38                 PUSH 0x38
00408d40  56                   PUSH ESI
00408d41  ff1594114100         CALL dword ptr [0x00411194]
00408d47  33ff                 XOR EDI,EDI
00408d49  393dd4114100         CMP dword ptr [0x004111d4],EDI
00408d4f  7544                 JNZ 0x00408d95
00408d51  57                   PUSH EDI
00408d52  893dd4114100         MOV dword ptr [0x004111d4],EDI
00408d58  57                   PUSH EDI
00408d59  6a31                 PUSH 0x31
00408d5b  56                   PUSH ESI
00408d5c  ff1598254100         CALL dword ptr [0x00412598]
00408d62  85c0                 TEST EAX,EAX
00408d64  742f                 JZ 0x00408d95
00408d66  8d4db4               LEA ECX,[EBP + -0x4c]
00408d69  51                   PUSH ECX
00408d6a  6a3c                 PUSH 0x3c
00408d6c  50                   PUSH EAX
00408d6d  ff15e8234100         CALL dword ptr [0x004123e8]
00408d73  85c0                 TEST EAX,EAX
00408d75  741e                 JZ 0x00408d95
00408d77  a03c0e4100           MOV AL,[0x00410e3c]
00408d7c  8d4db4               LEA ECX,[EBP + -0x4c]
00408d7f  51                   PUSH ECX
00408d80  8845cb               MOV byte ptr [EBP + -0x35],AL
00408d83  c745c42c010000       MOV dword ptr [EBP + -0x3c],0x12c
00408d8a  ff15e4234100         CALL dword ptr [0x004123e4]
00408d90  a3d4114100           MOV [0x004111d4],EAX
00408d95  833dd411410000       CMP dword ptr [0x004111d4],0x0
00408d9c  7412                 JZ 0x00408db0
00408d9e  a1d4114100           MOV EAX,[0x004111d4]
00408da3  50                   PUSH EAX
00408da4  68b68d4000           PUSH 0x408db6
00408da9  56                   PUSH ESI
00408daa  ff1508264100         CALL dword ptr [0x00412608]
00408db0  5f                   POP EDI
00408db1  5e                   POP ESI
00408db2  8be5                 MOV ESP,EBP
00408db4  5d                   POP EBP
00408db5  c3                   RET

; ==== FUNCTION FUN_00408db6 entry=00408db6 sig=undefined4 __stdcall FUN_00408db6(HWND param_1, WPARAM param_2)
00408db6  55                   PUSH EBP
00408db7  8bec                 MOV EBP,ESP
00408db9  83ec20               SUB ESP,0x20
00408dbc  56                   PUSH ESI
00408dbd  8d45e0               LEA EAX,[EBP + -0x20]
00408dc0  57                   PUSH EDI
00408dc1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00408dc4  50                   PUSH EAX
00408dc5  56                   PUSH ESI
00408dc6  ff15f8254100         CALL dword ptr [0x004125f8]
00408dcc  56                   PUSH ESI
00408dcd  ff1504264100         CALL dword ptr [0x00412604]
00408dd3  8bf8                 MOV EDI,EAX
00408dd5  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
00408dd8  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00408ddb  894dfc               MOV dword ptr [EBP + -0x4],ECX
00408dde  8945f8               MOV dword ptr [EBP + -0x8],EAX
00408de1  8d45f8               LEA EAX,[EBP + -0x8]
00408de4  50                   PUSH EAX
00408de5  57                   PUSH EDI
00408de6  ff1544264100         CALL dword ptr [0x00412644]
00408dec  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
00408def  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00408df2  894df0               MOV dword ptr [EBP + -0x10],ECX
00408df5  8945f4               MOV dword ptr [EBP + -0xc],EAX
00408df8  8d4df0               LEA ECX,[EBP + -0x10]
00408dfb  51                   PUSH ECX
00408dfc  57                   PUSH EDI
00408dfd  ff1544264100         CALL dword ptr [0x00412644]
00408e03  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00408e06  b906000000           MOV ECX,0x6
00408e0b  99                   CDQ
00408e0c  f7f9                 IDIV ECX
00408e0e  6a00                 PUSH 0x0
00408e10  0145f8               ADD dword ptr [EBP + -0x8],EAX
00408e13  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00408e16  99                   CDQ
00408e17  f7f9                 IDIV ECX
00408e19  0145f0               ADD dword ptr [EBP + -0x10],EAX
00408e1c  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00408e1f  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
00408e22  50                   PUSH EAX
00408e23  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00408e26  2b45f8               SUB EAX,dword ptr [EBP + -0x8]
00408e29  50                   PUSH EAX
00408e2a  ff75fc               PUSH dword ptr [EBP + -0x4]
00408e2d  ff75f8               PUSH dword ptr [EBP + -0x8]
00408e30  56                   PUSH ESI
00408e31  ff15f4254100         CALL dword ptr [0x004125f4]
00408e37  6a00                 PUSH 0x0
00408e39  ff750c               PUSH dword ptr [EBP + 0xc]
00408e3c  6a30                 PUSH 0x30
00408e3e  56                   PUSH ESI
00408e3f  ff1598254100         CALL dword ptr [0x00412598]
00408e45  b801000000           MOV EAX,0x1
00408e4a  5f                   POP EDI
00408e4b  5e                   POP ESI
00408e4c  8be5                 MOV ESP,EBP
00408e4e  5d                   POP EBP
00408e4f  c20800               RET 0x8

; ==== FUNCTION FUN_00408e52 entry=00408e52 sig=DWORD __cdecl FUN_00408e52(HINSTANCE param_1, UINT param_2, char * param_3, DWORD param_4)
00408e52  55                   PUSH EBP
00408e53  8bec                 MOV EBP,ESP
00408e55  81ec20020000         SUB ESP,0x220
00408e5b  53                   PUSH EBX
00408e5c  8d4de0               LEA ECX,[EBP + -0x20]
00408e5f  56                   PUSH ESI
00408e60  57                   PUSH EDI
00408e61  ff750c               PUSH dword ptr [EBP + 0xc]
00408e64  680cf64000           PUSH 0x40f60c
00408e69  51                   PUSH ECX
00408e6a  ff15b0254100         CALL dword ptr [0x004125b0]
00408e70  83c40c               ADD ESP,0xc
00408e73  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
00408e76  8d45e0               LEA EAX,[EBP + -0x20]
00408e79  ff3598114100         PUSH dword ptr [0x00411198]
00408e7f  ff7514               PUSH dword ptr [EBP + 0x14]
00408e82  57                   PUSH EDI
00408e83  6808f64000           PUSH 0x40f608
00408e88  50                   PUSH EAX
00408e89  68fcf54000           PUSH 0x40f5fc
00408e8e  ff1590244100         CALL dword ptr [0x00412490]
00408e94  8bf0                 MOV ESI,EAX
00408e96  803f7f               CMP byte ptr [EDI],0x7f
00408e99  751e                 JNZ 0x00408eb9
00408e9b  83fe01               CMP ESI,0x1
00408e9e  7519                 JNZ 0x00408eb9
00408ea0  ff7514               PUSH dword ptr [EBP + 0x14]
00408ea3  57                   PUSH EDI
00408ea4  ff750c               PUSH dword ptr [EBP + 0xc]
00408ea7  ff7508               PUSH dword ptr [EBP + 0x8]
00408eaa  ff1500264100         CALL dword ptr [0x00412600]
00408eb0  8bc6                 MOV EAX,ESI
00408eb2  5f                   POP EDI
00408eb3  5e                   POP ESI
00408eb4  5b                   POP EBX
00408eb5  8be5                 MOV ESP,EBP
00408eb7  5d                   POP EBP
00408eb8  c3                   RET
00408eb9  6a7c                 PUSH 0x7c
00408ebb  57                   PUSH EDI
00408ebc  e89f0d0000           CALL 0x00409c60
00408ec1  83c408               ADD ESP,0x8
00408ec4  8bd8                 MOV EBX,EAX
00408ec6  85db                 TEST EBX,EBX
00408ec8  74e6                 JZ 0x00408eb0
00408eca  8d4301               LEA EAX,[EBX + 0x1]
00408ecd  8d8de0fdffff         LEA ECX,[EBP + 0xfffffde0]
00408ed3  50                   PUSH EAX
00408ed4  51                   PUSH ECX
00408ed5  ff1568244100         CALL dword ptr [0x00412468]
00408edb  68f8f54000           PUSH 0x40f5f8
00408ee0  53                   PUSH EBX
00408ee1  83c302               ADD EBX,0x2
00408ee4  ff1568244100         CALL dword ptr [0x00412468]
00408eea  8d8de0fdffff         LEA ECX,[EBP + 0xfffffde0]
00408ef0  51                   PUSH ECX
00408ef1  53                   PUSH EBX
00408ef2  ff1568244100         CALL dword ptr [0x00412468]
00408ef8  ebbf                 JMP 0x00408eb9

; ==== FUNCTION FUN_00408efa entry=00408efa sig=undefined __cdecl FUN_00408efa(LPCSTR param_1)
00408efa  83ec1c               SUB ESP,0x1c
00408efd  56                   PUSH ESI
00408efe  57                   PUSH EDI
00408eff  6a01                 PUSH 0x1
00408f01  6a00                 PUSH 0x0
00408f03  6a00                 PUSH 0x0
00408f05  ff1584234100         CALL dword ptr [0x00412384]
00408f0b  8bf8                 MOV EDI,EAX
00408f0d  85ff                 TEST EDI,EDI
00408f0f  7439                 JZ 0x00408f4a
00408f11  6820000100           PUSH 0x10020
00408f16  ff74242c             PUSH dword ptr [ESP + 0x2c]
00408f1a  57                   PUSH EDI
00408f1b  ff15ac234100         CALL dword ptr [0x004123ac]
00408f21  8bf0                 MOV ESI,EAX
00408f23  85f6                 TEST ESI,ESI
00408f25  741c                 JZ 0x00408f43
00408f27  8d442408             LEA EAX,[ESP + 0x8]
00408f2b  50                   PUSH EAX
00408f2c  6a01                 PUSH 0x1
00408f2e  56                   PUSH ESI
00408f2f  ff15a8234100         CALL dword ptr [0x004123a8]
00408f35  56                   PUSH ESI
00408f36  ff15a4234100         CALL dword ptr [0x004123a4]
00408f3c  56                   PUSH ESI
00408f3d  ff1580234100         CALL dword ptr [0x00412380]
00408f43  57                   PUSH EDI
00408f44  ff1580234100         CALL dword ptr [0x00412380]
00408f4a  5f                   POP EDI
00408f4b  5e                   POP ESI
00408f4c  83c41c               ADD ESP,0x1c
00408f4f  c3                   RET

; ==== FUNCTION FUN_00408f50 entry=00408f50 sig=undefined __cdecl FUN_00408f50(char * param_1)
00408f50  55                   PUSH EBP
00408f51  8bec                 MOV EBP,ESP
00408f53  81ec1c050000         SUB ESP,0x51c
00408f59  53                   PUSH EBX
00408f5a  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
00408f60  56                   PUSH ESI
00408f61  57                   PUSH EDI
00408f62  6804010000           PUSH 0x104
00408f67  50                   PUSH EAX
00408f68  ff154c244100         CALL dword ptr [0x0041244c]
00408f6e  6838f64000           PUSH 0x40f638
00408f73  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
00408f79  50                   PUSH EAX
00408f7a  ff1550244100         CALL dword ptr [0x00412450]
00408f80  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
00408f86  8d8decfcffff         LEA ECX,[EBP + 0xfffffcec]
00408f8c  50                   PUSH EAX
00408f8d  51                   PUSH ECX
00408f8e  ff1568244100         CALL dword ptr [0x00412468]
00408f94  6828f64000           PUSH 0x40f628
00408f99  8d8decfcffff         LEA ECX,[EBP + 0xfffffcec]
00408f9f  51                   PUSH ECX
00408fa0  ff1564244100         CALL dword ptr [0x00412464]
00408fa6  8d8c05e2fcffff       LEA ECX,[EBP + EAX*0x1 + 0xfffffce2]
00408fad  51                   PUSH ECX
00408fae  ff1568244100         CALL dword ptr [0x00412468]
00408fb4  6a00                 PUSH 0x0
00408fb6  8d8de8fbffff         LEA ECX,[EBP + 0xfffffbe8]
00408fbc  51                   PUSH ECX
00408fbd  ff158c244100         CALL dword ptr [0x0041248c]
00408fc3  8945fc               MOV dword ptr [EBP + -0x4],EAX
00408fc6  83f8ff               CMP EAX,-0x1
00408fc9  0f8444020000         JZ 0x00409213
00408fcf  6a00                 PUSH 0x0
00408fd1  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
00408fd7  50                   PUSH EAX
00408fd8  ff1554244100         CALL dword ptr [0x00412454]
00408fde  8945f8               MOV dword ptr [EBP + -0x8],EAX
00408fe1  83f8ff               CMP EAX,-0x1
00408fe4  750e                 JNZ 0x00408ff4
00408fe6  ff75fc               PUSH dword ptr [EBP + -0x4]
00408fe9  ff155c244100         CALL dword ptr [0x0041245c]
00408fef  e91f020000           JMP 0x00409213
00408ff4  33f6                 XOR ESI,ESI
00408ff6  33ff                 XOR EDI,EDI
00408ff8  6800040000           PUSH 0x400
00408ffd  a1fc0d4100           MOV EAX,[0x00410dfc]
00409002  56                   PUSH ESI
00409003  50                   PUSH EAX
00409004  e8e70b0000           CALL 0x00409bf0
00409009  83c40c               ADD ESP,0xc
0040900c  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00409012  893580114100         MOV dword ptr [0x00411180],ESI
00409018  8935980e4100         MOV dword ptr [0x00410e98],ESI
0040901e  6804010000           PUSH 0x104
00409023  50                   PUSH EAX
00409024  ff1588244100         CALL dword ptr [0x00412488]
0040902a  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00409030  50                   PUSH EAX
00409031  ff1564244100         CALL dword ptr [0x00412464]
00409037  80bc05f3feffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffef3],0x5c
0040903f  7412                 JZ 0x00409053
00409041  68c8f04000           PUSH 0x40f0c8
00409046  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
0040904c  50                   PUSH EAX
0040904d  ff1550244100         CALL dword ptr [0x00412450]
00409053  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00409059  50                   PUSH EAX
0040905a  ff1564244100         CALL dword ptr [0x00412464]
00409060  50                   PUSH EAX
00409061  8d95f4feffff         LEA EDX,[EBP + 0xfffffef4]
00409067  ff7508               PUSH dword ptr [EBP + 0x8]
0040906a  52                   PUSH EDX
0040906b  e8c0420000           CALL 0x0040d330
00409070  83c40c               ADD ESP,0xc
00409073  85c0                 TEST EAX,EAX
00409075  751c                 JNZ 0x00409093
00409077  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
0040907d  50                   PUSH EAX
0040907e  ff1564244100         CALL dword ptr [0x00412464]
00409084  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00409087  03c8                 ADD ECX,EAX
00409089  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
0040908f  51                   PUSH ECX
00409090  50                   PUSH EAX
00409091  eb0a                 JMP 0x0040909d
00409093  ff7508               PUSH dword ptr [EBP + 0x8]
00409096  8d8df4feffff         LEA ECX,[EBP + 0xfffffef4]
0040909c  51                   PUSH ECX
0040909d  ff1568244100         CALL dword ptr [0x00412468]
004090a3  6a01                 PUSH 0x1
004090a5  8d8df0fdffff         LEA ECX,[EBP + 0xfffffdf0]
004090ab  ff75fc               PUSH dword ptr [EBP + -0x4]
004090ae  6804010000           PUSH 0x104
004090b3  51                   PUSH ECX
004090b4  e850d1ffff           CALL 0x00406209
004090b9  83c410               ADD ESP,0x10
004090bc  85c0                 TEST EAX,EAX
004090be  0f8403010000         JZ 0x004091c7
004090c4  80bdf0fdffff00       CMP byte ptr [EBP + 0xfffffdf0],0x0
004090cb  8d9df0fdffff         LEA EBX,[EBP + 0xfffffdf0]
004090d1  7410                 JZ 0x004090e3
004090d3  8a03                 MOV AL,byte ptr [EBX]
004090d5  3c20                 CMP AL,0x20
004090d7  7404                 JZ 0x004090dd
004090d9  3c09                 CMP AL,0x9
004090db  7506                 JNZ 0x004090e3
004090dd  43                   INC EBX
004090de  803b00               CMP byte ptr [EBX],0x0
004090e1  75f0                 JNZ 0x004090d3
004090e3  85f6                 TEST ESI,ESI
004090e5  7479                 JZ 0x00409160
004090e7  803b5b               CMP byte ptr [EBX],0x5b
004090ea  7507                 JNZ 0x004090f3
004090ec  33f6                 XOR ESI,ESI
004090ee  e986000000           JMP 0x00409179
004090f3  6a07                 PUSH 0x7
004090f5  6820f64000           PUSH 0x40f620
004090fa  53                   PUSH EBX
004090fb  e830420000           CALL 0x0040d330
00409100  83c40c               ADD ESP,0xc
00409103  85c0                 TEST EAX,EAX
00409105  7572                 JNZ 0x00409179
00409107  83c307               ADD EBX,0x7
0040910a  8d85f4feffff         LEA EAX,[EBP + 0xfffffef4]
00409110  50                   PUSH EAX
00409111  53                   PUSH EBX
00409112  ff1598244100         CALL dword ptr [0x00412498]
00409118  85c0                 TEST EAX,EAX
0040911a  740e                 JZ 0x0040912a
0040911c  ff7508               PUSH dword ptr [EBP + 0x8]
0040911f  53                   PUSH EBX
00409120  ff1598244100         CALL dword ptr [0x00412498]
00409126  85c0                 TEST EAX,EAX
00409128  754f                 JNZ 0x00409179
0040912a  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
00409130  8d8de4faffff         LEA ECX,[EBP + 0xfffffae4]
00409136  50                   PUSH EAX
00409137  51                   PUSH ECX
00409138  ff1568244100         CALL dword ptr [0x00412468]
0040913e  8d8de4faffff         LEA ECX,[EBP + 0xfffffae4]
00409144  8d95f1fdffff         LEA EDX,[EBP + 0xfffffdf1]
0040914a  51                   PUSH ECX
0040914b  bf01000000           MOV EDI,0x1
00409150  c685f0fdffff3b       MOV byte ptr [EBP + 0xfffffdf0],0x3b
00409157  52                   PUSH EDX
00409158  ff1568244100         CALL dword ptr [0x00412468]
0040915e  eb19                 JMP 0x00409179
00409160  6a08                 PUSH 0x8
00409162  6814f64000           PUSH 0x40f614
00409167  53                   PUSH EBX
00409168  e8c3410000           CALL 0x0040d330
0040916d  83c40c               ADD ESP,0xc
00409170  85c0                 TEST EAX,EAX
00409172  7505                 JNZ 0x00409179
00409174  be01000000           MOV ESI,0x1
00409179  68f8f54000           PUSH 0x40f5f8
0040917e  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
00409184  50                   PUSH EAX
00409185  ff1550244100         CALL dword ptr [0x00412450]
0040918b  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
00409191  50                   PUSH EAX
00409192  ff1564244100         CALL dword ptr [0x00412464]
00409198  50                   PUSH EAX
00409199  8bd8                 MOV EBX,EAX
0040919b  8d85f0fdffff         LEA EAX,[EBP + 0xfffffdf0]
004091a1  50                   PUSH EAX
004091a2  ff75f8               PUSH dword ptr [EBP + -0x8]
004091a5  ff1558244100         CALL dword ptr [0x00412458]
004091ab  3bc3                 CMP EAX,EBX
004091ad  0f84f0feffff         JZ 0x004090a3
004091b3  ff75fc               PUSH dword ptr [EBP + -0x4]
004091b6  ff155c244100         CALL dword ptr [0x0041245c]
004091bc  ff75f8               PUSH dword ptr [EBP + -0x8]
004091bf  ff155c244100         CALL dword ptr [0x0041245c]
004091c5  eb3d                 JMP 0x00409204
004091c7  ff75fc               PUSH dword ptr [EBP + -0x4]
004091ca  ff155c244100         CALL dword ptr [0x0041245c]
004091d0  ff75f8               PUSH dword ptr [EBP + -0x8]
004091d3  ff155c244100         CALL dword ptr [0x0041245c]
004091d9  85ff                 TEST EDI,EDI
004091db  7427                 JZ 0x00409204
004091dd  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
004091e3  50                   PUSH EAX
004091e4  e86ff7ffff           CALL 0x00408958
004091e9  83c404               ADD ESP,0x4
004091ec  8d85e8fbffff         LEA EAX,[EBP + 0xfffffbe8]
004091f2  8d8decfcffff         LEA ECX,[EBP + 0xfffffcec]
004091f8  50                   PUSH EAX
004091f9  51                   PUSH ECX
004091fa  e8c1160000           CALL 0x0040a8c0
004091ff  83c408               ADD ESP,0x8
00409202  eb0f                 JMP 0x00409213
00409204  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
0040920a  50                   PUSH EAX
0040920b  e848f7ffff           CALL 0x00408958
00409210  83c404               ADD ESP,0x4
00409213  5f                   POP EDI
00409214  5e                   POP ESI
00409215  5b                   POP EBX
00409216  8be5                 MOV ESP,EBP
00409218  5d                   POP EBP
00409219  c3                   RET

; ==== FUNCTION FUN_0040921a entry=0040921a sig=undefined __stdcall FUN_0040921a(void)
0040921a  55                   PUSH EBP
0040921b  a10c0e4100           MOV EAX,[0x00410e0c]
00409220  8bec                 MOV EBP,ESP
00409222  81ec18010000         SUB ESP,0x118
00409228  53                   PUSH EBX
00409229  56                   PUSH ESI
0040922a  57                   PUSH EDI
0040922b  50                   PUSH EAX
0040922c  ff15d8254100         CALL dword ptr [0x004125d8]
00409232  8d8de8feffff         LEA ECX,[EBP + 0xfffffee8]
00409238  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040923b  a198114100           MOV EAX,[0x00411198]
00409240  bf74f14000           MOV EDI,0x40f174
00409245  50                   PUSH EAX
00409246  6800010000           PUSH 0x100
0040924b  51                   PUSH ECX
0040924c  33f6                 XOR ESI,ESI
0040924e  6864f64000           PUSH 0x40f664
00409253  6858f64000           PUSH 0x40f658
00409258  57                   PUSH EDI
00409259  ff1590244100         CALL dword ptr [0x00412490]
0040925f  ff3598114100         PUSH dword ptr [0x00411198]
00409265  56                   PUSH ESI
00409266  6844f64000           PUSH 0x40f644
0040926b  57                   PUSH EDI
0040926c  ff15a8244100         CALL dword ptr [0x004124a8]
00409272  8d8de8feffff         LEA ECX,[EBP + 0xfffffee8]
00409278  a23c0e4100           MOV [0x00410e3c],AL
0040927d  0fb6c0               MOVZX EAX,AL
00409280  51                   PUSH ECX
00409281  6a10                 PUSH 0x10
00409283  56                   PUSH ESI
00409284  56                   PUSH ESI
00409285  56                   PUSH ESI
00409286  50                   PUSH EAX
00409287  56                   PUSH ESI
00409288  56                   PUSH ESI
00409289  6a01                 PUSH 0x1
0040928b  68bc020000           PUSH 0x2bc
00409290  56                   PUSH ESI
00409291  8b3df4234100         MOV EDI,dword ptr [0x004123f4]
00409297  56                   PUSH ESI
00409298  56                   PUSH ESI
00409299  6a48                 PUSH 0x48
0040929b  6a5a                 PUSH 0x5a
0040929d  ff75f8               PUSH dword ptr [EBP + -0x8]
004092a0  ffd7                 CALL EDI
004092a2  50                   PUSH EAX
004092a3  6a10                 PUSH 0x10
004092a5  ff1528244100         CALL dword ptr [0x00412428]
004092ab  f7d8                 NEG EAX
004092ad  50                   PUSH EAX
004092ae  ff15f0234100         CALL dword ptr [0x004123f0]
004092b4  6a0c                 PUSH 0xc
004092b6  a3680e4100           MOV [0x00410e68],EAX
004092bb  ff75f8               PUSH dword ptr [EBP + -0x8]
004092be  ffd7                 CALL EDI
004092c0  8bd8                 MOV EBX,EAX
004092c2  6a0e                 PUSH 0xe
004092c4  ff75f8               PUSH dword ptr [EBP + -0x8]
004092c7  ffd7                 CALL EDI
004092c9  660fafd8             IMUL BX,AX
004092cd  6a08                 PUSH 0x8
004092cf  ff75f8               PUSH dword ptr [EBP + -0x8]
004092d2  ffd7                 CALL EDI
004092d4  6a0a                 PUSH 0xa
004092d6  a3bc0e4100           MOV [0x00410ebc],EAX
004092db  ff75f8               PUSH dword ptr [EBP + -0x8]
004092de  ffd7                 CALL EDI
004092e0  6683fb08             CMP BX,0x8
004092e4  a3c00e4100           MOV [0x00410ec0],EAX
004092e9  0f8cee000000         JL 0x004093dd
004092ef  6884010000           PUSH 0x184
004092f4  6a42                 PUSH 0x42
004092f6  ff1524244100         CALL dword ptr [0x00412424]
004092fc  50                   PUSH EAX
004092fd  ff1520244100         CALL dword ptr [0x00412420]
00409303  66c740026000         MOV word ptr [EAX + 0x2],0x60
00409309  66c7000003           MOV word ptr [EAX],0x300
0040930e  8bf8                 MOV EDI,EAX
00409310  668975fe             MOV word ptr [EBP + -0x2],SI
00409314  66c745fc0000         MOV word ptr [EBP + -0x4],0x0
0040931a  c745f45f000000       MOV dword ptr [EBP + -0xc],0x5f
00409321  0fbf45fc             MOVSX EAX,word ptr [EBP + -0x4]
00409325  8d4c85e8             LEA ECX,[EBP + EAX*0x4 + -0x18]
00409329  8d1c8500000000       LEA EBX,[EAX*0x4 + 0x0]
00409330  8b0485bc114100       MOV EAX,dword ptr [EAX*0x4 + 0x4111bc]
00409337  0fbf55fe             MOVSX EDX,word ptr [EBP + -0x2]
0040933b  0fafc2               IMUL EAX,EDX
0040933e  99                   CDQ
0040933f  f77df4               IDIV dword ptr [EBP + -0xc]
00409342  0383b0114100         ADD EAX,dword ptr [EBX + 0x4111b0]
00409348  8901                 MOV dword ptr [ECX],EAX
0040934a  7906                 JNS 0x00409352
0040934c  c70100000000         MOV dword ptr [ECX],0x0
00409352  8139ff000000         CMP dword ptr [ECX],0xff
00409358  7e06                 JLE 0x00409360
0040935a  c701ff000000         MOV dword ptr [ECX],0xff
00409360  66ff45fc             INC word ptr [EBP + -0x4]
00409364  66837dfc03           CMP word ptr [EBP + -0x4],0x3
00409369  7caf                 JL 0x0040931a
0040936b  8a4de8               MOV CL,byte ptr [EBP + -0x18]
0040936e  8a5df0               MOV BL,byte ptr [EBP + -0x10]
00409371  0fbf55fe             MOVSX EDX,word ptr [EBP + -0x2]
00409375  66ff45fe             INC word ptr [EBP + -0x2]
00409379  884c9704             MOV byte ptr [EDI + EDX*0x4 + 0x4],CL
0040937d  8d0497               LEA EAX,[EDI + EDX*0x4]
00409380  8a55ec               MOV DL,byte ptr [EBP + -0x14]
00409383  66837dfe60           CMP word ptr [EBP + -0x2],0x60
00409388  885005               MOV byte ptr [EAX + 0x5],DL
0040938b  885806               MOV byte ptr [EAX + 0x6],BL
0040938e  c6400700             MOV byte ptr [EAX + 0x7],0x0
00409392  0f8c7cffffff         JL 0x00409314
00409398  8b35900e4100         MOV ESI,dword ptr [0x00410e90]
0040939e  57                   PUSH EDI
0040939f  ff15ec234100         CALL dword ptr [0x004123ec]
004093a5  57                   PUSH EDI
004093a6  a3900e4100           MOV [0x00410e90],EAX
004093ab  ff1500244100         CALL dword ptr [0x00412400]
004093b1  50                   PUSH EAX
004093b2  ff15bc244100         CALL dword ptr [0x004124bc]
004093b8  6a00                 PUSH 0x0
004093ba  a1900e4100           MOV EAX,[0x00410e90]
004093bf  50                   PUSH EAX
004093c0  ff75f8               PUSH dword ptr [EBP + -0x8]
004093c3  ff15bc234100         CALL dword ptr [0x004123bc]
004093c9  85f6                 TEST ESI,ESI
004093cb  7407                 JZ 0x004093d4
004093cd  56                   PUSH ESI
004093ce  ff15b4234100         CALL dword ptr [0x004123b4]
004093d4  ff75f8               PUSH dword ptr [EBP + -0x8]
004093d7  ff15b8234100         CALL dword ptr [0x004123b8]
004093dd  ff75f8               PUSH dword ptr [EBP + -0x8]
004093e0  ff350c0e4100         PUSH dword ptr [0x00410e0c]
004093e6  ff15d0254100         CALL dword ptr [0x004125d0]
004093ec  5f                   POP EDI
004093ed  5e                   POP ESI
004093ee  5b                   POP EBX
004093ef  8be5                 MOV ESP,EBP
004093f1  5d                   POP EBP
004093f2  c3                   RET

; ==== FUNCTION FUN_004093f3 entry=004093f3 sig=undefined __stdcall FUN_004093f3(void)
004093f3  55                   PUSH EBP
004093f4  8bec                 MOV EBP,ESP
004093f6  81ec48010000         SUB ESP,0x148
004093fc  803de00e410000       CMP byte ptr [0x00410ee0],0x0
00409403  53                   PUSH EBX
00409404  56                   PUSH ESI
00409405  57                   PUSH EDI
00409406  0f8416020000         JZ 0x00409622
0040940c  6800010000           PUSH 0x100
00409411  8d85b8feffff         LEA EAX,[EBP + 0xfffffeb8]
00409417  50                   PUSH EAX
00409418  ff154c244100         CALL dword ptr [0x0041244c]
0040941e  8d85b8feffff         LEA EAX,[EBP + 0xfffffeb8]
00409424  50                   PUSH EAX
00409425  ff1564244100         CALL dword ptr [0x00412464]
0040942b  80bc05b7feffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffeb7],0x5c
00409433  7412                 JZ 0x00409447
00409435  68c8f04000           PUSH 0x40f0c8
0040943a  8d85b8feffff         LEA EAX,[EBP + 0xfffffeb8]
00409440  50                   PUSH EAX
00409441  ff1550244100         CALL dword ptr [0x00412450]
00409447  68e00e4100           PUSH 0x410ee0
0040944c  8d85b8feffff         LEA EAX,[EBP + 0xfffffeb8]
00409452  50                   PUSH EAX
00409453  ff1550244100         CALL dword ptr [0x00412450]
00409459  6a00                 PUSH 0x0
0040945b  8d85b8feffff         LEA EAX,[EBP + 0xfffffeb8]
00409461  50                   PUSH EAX
00409462  ff1554244100         CALL dword ptr [0x00412454]
00409468  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040946b  83f8ff               CMP EAX,-0x1
0040946e  0f84ae010000         JZ 0x00409622
00409474  a198114100           MOV EAX,[0x00411198]
00409479  50                   PUSH EAX
0040947a  6800400000           PUSH 0x4000
0040947f  ff35dc114100         PUSH dword ptr [0x004111dc]
00409485  6808f64000           PUSH 0x40f608
0040948a  6898fc4000           PUSH 0x40fc98
0040948f  68fcf54000           PUSH 0x40f5fc
00409494  ff1590244100         CALL dword ptr [0x00412490]
0040949a  8b0ddc114100         MOV ECX,dword ptr [0x004111dc]
004094a0  80397f               CMP byte ptr [ECX],0x7f
004094a3  756c                 JNZ 0x00409511
004094a5  83f801               CMP EAX,0x1
004094a8  7567                 JNZ 0x00409511
004094aa  68b0f64000           PUSH 0x40f6b0
004094af  51                   PUSH ECX
004094b0  ff1568244100         CALL dword ptr [0x00412468]
004094b6  8d45b8               LEA EAX,[EBP + -0x48]
004094b9  50                   PUSH EAX
004094ba  e86a010000           CALL 0x00409629
004094bf  83c404               ADD ESP,0x4
004094c2  8b35dc114100         MOV ESI,dword ptr [0x004111dc]
004094c8  8bc6                 MOV EAX,ESI
004094ca  803e00               CMP byte ptr [ESI],0x0
004094cd  0f842a010000         JZ 0x004095fd
004094d3  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
004094d6  803e25               CMP byte ptr [ESI],0x25
004094d9  0f8514010000         JNZ 0x004095f3
004094df  8a4601               MOV AL,byte ptr [ESI + 0x1]
004094e2  3c31                 CMP AL,0x31
004094e4  0f8c09010000         JL 0x004095f3
004094ea  3c38                 CMP AL,0x38
004094ec  0f8f01010000         JG 0x004095f3
004094f2  807e0225             CMP byte ptr [ESI + 0x2],0x25
004094f6  0f85f7000000         JNZ 0x004095f3
004094fc  3c34                 CMP AL,0x34
004094fe  7f49                 JG 0x00409549
00409500  0fbec0               MOVSX EAX,AL
00409503  c1e007               SHL EAX,0x7
00409506  8db8e0f64000         LEA EDI,[EAX + 0x40f6e0]
0040950c  e98a000000           JMP 0x0040959b
00409511  6a5e                 PUSH 0x5e
00409513  a1dc114100           MOV EAX,[0x004111dc]
00409518  50                   PUSH EAX
00409519  e842070000           CALL 0x00409c60
0040951e  83c408               ADD ESP,0x8
00409521  85c0                 TEST EAX,EAX
00409523  7491                 JZ 0x004094b6
00409525  8bc8                 MOV ECX,EAX
00409527  803800               CMP byte ptr [EAX],0x0
0040952a  7406                 JZ 0x00409532
0040952c  41                   INC ECX
0040952d  803900               CMP byte ptr [ECX],0x0
00409530  75fa                 JNZ 0x0040952c
00409532  3bc1                 CMP EAX,ECX
00409534  770a                 JA 0x00409540
00409536  8a11                 MOV DL,byte ptr [ECX]
00409538  49                   DEC ECX
00409539  3bc1                 CMP EAX,ECX
0040953b  885102               MOV byte ptr [ECX + 0x2],DL
0040953e  76f6                 JBE 0x00409536
00409540  c6000d               MOV byte ptr [EAX],0xd
00409543  c640010a             MOV byte ptr [EAX + 0x1],0xa
00409547  ebc8                 JMP 0x00409511
00409549  3c35                 CMP AL,0x35
0040954b  7515                 JNZ 0x00409562
0040954d  833d9c0e410000       CMP dword ptr [0x00410e9c],0x0
00409554  bfa4f64000           MOV EDI,0x40f6a4
00409559  7540                 JNZ 0x0040959b
0040955b  bf98f64000           MOV EDI,0x40f698
00409560  eb39                 JMP 0x0040959b
00409562  3c36                 CMP AL,0x36
00409564  7505                 JNZ 0x0040956b
00409566  8d7db8               LEA EDI,[EBP + -0x48]
00409569  eb30                 JMP 0x0040959b
0040956b  3c37                 CMP AL,0x37
0040956d  7515                 JNZ 0x00409584
0040956f  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
00409576  bf90f64000           MOV EDI,0x40f690
0040957b  751e                 JNZ 0x0040959b
0040957d  bf88f64000           MOV EDI,0x40f688
00409582  eb17                 JMP 0x0040959b
00409584  3c38                 CMP AL,0x38
00409586  7513                 JNZ 0x0040959b
00409588  833d6c0e410000       CMP dword ptr [0x00410e6c],0x0
0040958f  bf74f64000           MOV EDI,0x40f674
00409594  7505                 JNZ 0x0040959b
00409596  bfacf14000           MOV EDI,0x40f1ac
0040959b  57                   PUSH EDI
0040959c  ff1564244100         CALL dword ptr [0x00412464]
004095a2  83e803               SUB EAX,0x3
004095a5  85c0                 TEST EAX,EAX
004095a7  7e20                 JLE 0x004095c9
004095a9  8d5e03               LEA EBX,[ESI + 0x3]
004095ac  8bd3                 MOV EDX,EBX
004095ae  803b00               CMP byte ptr [EBX],0x0
004095b1  7406                 JZ 0x004095b9
004095b3  42                   INC EDX
004095b4  803a00               CMP byte ptr [EDX],0x0
004095b7  75fa                 JNZ 0x004095b3
004095b9  3bda                 CMP EBX,EDX
004095bb  7725                 JA 0x004095e2
004095bd  8a0a                 MOV CL,byte ptr [EDX]
004095bf  880c02               MOV byte ptr [EDX + EAX*0x1],CL
004095c2  4a                   DEC EDX
004095c3  3bd3                 CMP EDX,EBX
004095c5  73f6                 JNC 0x004095bd
004095c7  eb19                 JMP 0x004095e2
004095c9  7d17                 JGE 0x004095e2
004095cb  8d5603               LEA EDX,[ESI + 0x3]
004095ce  803a00               CMP byte ptr [EDX],0x0
004095d1  740b                 JZ 0x004095de
004095d3  8a0a                 MOV CL,byte ptr [EDX]
004095d5  880c10               MOV byte ptr [EAX + EDX*0x1],CL
004095d8  42                   INC EDX
004095d9  803a00               CMP byte ptr [EDX],0x0
004095dc  75f5                 JNZ 0x004095d3
004095de  c6041000             MOV byte ptr [EAX + EDX*0x1],0x0
004095e2  803f00               CMP byte ptr [EDI],0x0
004095e5  740b                 JZ 0x004095f2
004095e7  8a07                 MOV AL,byte ptr [EDI]
004095e9  47                   INC EDI
004095ea  8806                 MOV byte ptr [ESI],AL
004095ec  46                   INC ESI
004095ed  803f00               CMP byte ptr [EDI],0x0
004095f0  75f5                 JNZ 0x004095e7
004095f2  4e                   DEC ESI
004095f3  46                   INC ESI
004095f4  803e00               CMP byte ptr [ESI],0x0
004095f7  0f85d9feffff         JNZ 0x004094d6
004095fd  a1dc114100           MOV EAX,[0x004111dc]
00409602  50                   PUSH EAX
00409603  ff1564244100         CALL dword ptr [0x00412464]
00409609  50                   PUSH EAX
0040960a  ff35dc114100         PUSH dword ptr [0x004111dc]
00409610  ff75fc               PUSH dword ptr [EBP + -0x4]
00409613  ff1558244100         CALL dword ptr [0x00412458]
00409619  ff75fc               PUSH dword ptr [EBP + -0x4]
0040961c  ff155c244100         CALL dword ptr [0x0041245c]
00409622  5f                   POP EDI
00409623  5e                   POP ESI
00409624  5b                   POP EBX
00409625  8be5                 MOV ESP,EBP
00409627  5d                   POP EBP
00409628  c3                   RET

; ==== FUNCTION FUN_00409629 entry=00409629 sig=undefined __cdecl FUN_00409629(LPSTR param_1)
00409629  55                   PUSH EBP
0040962a  8bec                 MOV EBP,ESP
0040962c  83ec10               SUB ESP,0x10
0040962f  8d45f0               LEA EAX,[EBP + -0x10]
00409632  50                   PUSH EAX
00409633  ff152c244100         CALL dword ptr [0x0041242c]
00409639  0fb74dfa             MOVZX ECX,word ptr [EBP + -0x6]
0040963d  668b45f0             MOV AX,word ptr [EBP + -0x10]
00409641  51                   PUSH ECX
00409642  0fb74df8             MOVZX ECX,word ptr [EBP + -0x8]
00409646  662bd2               SUB DX,DX
00409649  51                   PUSH ECX
0040964a  66b96400             MOV CX,0x64
0040964e  66f7f1               DIV CX
00409651  0fb7c2               MOVZX EAX,DX
00409654  0fb755f6             MOVZX EDX,word ptr [EBP + -0xa]
00409658  0fb74df2             MOVZX ECX,word ptr [EBP + -0xe]
0040965c  50                   PUSH EAX
0040965d  52                   PUSH EDX
0040965e  51                   PUSH ECX
0040965f  68a0fc4000           PUSH 0x40fca0
00409664  ff7508               PUSH dword ptr [EBP + 0x8]
00409667  ff15b0254100         CALL dword ptr [0x004125b0]
0040966d  8be5                 MOV ESP,EBP
0040966f  5d                   POP EBP
00409670  c3                   RET

; ==== FUNCTION FUN_00409671 entry=00409671 sig=CHAR __stdcall FUN_00409671(void)
00409671  81ec00010000         SUB ESP,0x100
00409677  8d442400             LEA EAX,[ESP]
0040967b  50                   PUSH EAX
0040967c  6800010000           PUSH 0x100
00409681  ff159c244100         CALL dword ptr [0x0041249c]
00409687  8a442400             MOV AL,byte ptr [ESP]
0040968b  81c400010000         ADD ESP,0x100
00409691  c3                   RET

; ==== FUNCTION FUN_00409692 entry=00409692 sig=undefined __cdecl FUN_00409692(LPCSTR param_1, LPCSTR param_2)
00409692  55                   PUSH EBP
00409693  8bec                 MOV EBP,ESP
00409695  81ec00050000         SUB ESP,0x500
0040969b  56                   PUSH ESI
0040969c  57                   PUSH EDI
0040969d  6a00                 PUSH 0x0
0040969f  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004096a2  56                   PUSH ESI
004096a3  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
004096a6  57                   PUSH EDI
004096a7  ff15a4244100         CALL dword ptr [0x004124a4]
004096ad  85c0                 TEST EAX,EAX
004096af  740e                 JZ 0x004096bf
004096b1  57                   PUSH EDI
004096b2  e883ecffff           CALL 0x0040833a
004096b7  83c404               ADD ESP,0x4
004096ba  e9ac010000           JMP 0x0040986b
004096bf  56                   PUSH ESI
004096c0  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
004096c6  50                   PUSH EAX
004096c7  e8a5010000           CALL 0x00409871
004096cc  83c408               ADD ESP,0x8
004096cf  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
004096d5  6a00                 PUSH 0x0
004096d7  50                   PUSH EAX
004096d8  57                   PUSH EDI
004096d9  ff15a4244100         CALL dword ptr [0x004124a4]
004096df  85c0                 TEST EAX,EAX
004096e1  750e                 JNZ 0x004096f1
004096e3  56                   PUSH ESI
004096e4  e851ecffff           CALL 0x0040833a
004096e9  83c404               ADD ESP,0x4
004096ec  e97a010000           JMP 0x0040986b
004096f1  c7054c0e410001000000 MOV dword ptr [0x00410e4c],0x1
004096fb  57                   PUSH EDI
004096fc  e839ecffff           CALL 0x0040833a
00409701  83c404               ADD ESP,0x4
00409704  8d8500fdffff         LEA EAX,[EBP + 0xfffffd00]
0040970a  8d8d00feffff         LEA ECX,[EBP + 0xfffffe00]
00409710  50                   PUSH EAX
00409711  51                   PUSH ECX
00409712  ff1568244100         CALL dword ptr [0x00412468]
00409718  56                   PUSH ESI
00409719  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
0040971f  51                   PUSH ECX
00409720  ff1568244100         CALL dword ptr [0x00412468]
00409726  6a00                 PUSH 0x0
00409728  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
0040972e  50                   PUSH EAX
0040972f  e85ff3ffff           CALL 0x00408a93
00409734  83c408               ADD ESP,0x8
00409737  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040973d  6a00                 PUSH 0x0
0040973f  50                   PUSH EAX
00409740  e84ef3ffff           CALL 0x00408a93
00409745  83c408               ADD ESP,0x8
00409748  a11c0e4100           MOV EAX,[0x00410e1c]
0040974d  83f801               CMP EAX,0x1
00409750  7515                 JNZ 0x00409767
00409752  6a04                 PUSH 0x4
00409754  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
0040975a  56                   PUSH ESI
0040975b  50                   PUSH EAX
0040975c  ff1530244100         CALL dword ptr [0x00412430]
00409762  e904010000           JMP 0x0040986b
00409767  83f802               CMP EAX,0x2
0040976a  7523                 JNZ 0x0040978f
0040976c  68e8fc4000           PUSH 0x40fce8
00409771  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00409777  50                   PUSH EAX
00409778  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
0040977e  51                   PUSH ECX
0040977f  68e0fc4000           PUSH 0x40fce0
00409784  ff157c244100         CALL dword ptr [0x0041247c]
0040978a  e9dc000000           JMP 0x0040986b
0040978f  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409795  50                   PUSH EAX
00409796  e81e010000           CALL 0x004098b9
0040979b  83c404               ADD ESP,0x4
0040979e  8d8d00feffff         LEA ECX,[EBP + 0xfffffe00]
004097a4  8d9500ffffff         LEA EDX,[EBP + 0xffffff00]
004097aa  50                   PUSH EAX
004097ab  51                   PUSH ECX
004097ac  8d8500fbffff         LEA EAX,[EBP + 0xfffffb00]
004097b2  52                   PUSH EDX
004097b3  68c8fc4000           PUSH 0x40fcc8
004097b8  50                   PUSH EAX
004097b9  ff15b0254100         CALL dword ptr [0x004125b0]
004097bf  83c414               ADD ESP,0x14
004097c2  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
004097c8  6800010000           PUSH 0x100
004097cd  51                   PUSH ECX
004097ce  ff154c244100         CALL dword ptr [0x0041244c]
004097d4  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
004097da  51                   PUSH ECX
004097db  ff1564244100         CALL dword ptr [0x00412464]
004097e1  80bc05fffeffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffeff],0x5c
004097e9  7412                 JZ 0x004097fd
004097eb  68c8f04000           PUSH 0x40f0c8
004097f0  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004097f6  50                   PUSH EAX
004097f7  ff1550244100         CALL dword ptr [0x00412450]
004097fd  68b8fc4000           PUSH 0x40fcb8
00409802  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409808  50                   PUSH EAX
00409809  ff1550244100         CALL dword ptr [0x00412450]
0040980f  6a01                 PUSH 0x1
00409811  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409817  50                   PUSH EAX
00409818  ff158c244100         CALL dword ptr [0x0041248c]
0040981e  83f8ff               CMP EAX,-0x1
00409821  8bf0                 MOV ESI,EAX
00409823  7513                 JNZ 0x00409838
00409825  6a00                 PUSH 0x0
00409827  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040982d  50                   PUSH EAX
0040982e  ff1554244100         CALL dword ptr [0x00412454]
00409834  8bf0                 MOV ESI,EAX
00409836  eb0b                 JMP 0x00409843
00409838  6a02                 PUSH 0x2
0040983a  6a00                 PUSH 0x0
0040983c  56                   PUSH ESI
0040983d  ff1514244100         CALL dword ptr [0x00412414]
00409843  83feff               CMP ESI,-0x1
00409846  7423                 JZ 0x0040986b
00409848  8d8500fbffff         LEA EAX,[EBP + 0xfffffb00]
0040984e  50                   PUSH EAX
0040984f  ff1564244100         CALL dword ptr [0x00412464]
00409855  50                   PUSH EAX
00409856  8d8d00fbffff         LEA ECX,[EBP + 0xfffffb00]
0040985c  51                   PUSH ECX
0040985d  56                   PUSH ESI
0040985e  ff1558244100         CALL dword ptr [0x00412458]
00409864  56                   PUSH ESI
00409865  ff155c244100         CALL dword ptr [0x0041245c]
0040986b  5f                   POP EDI
0040986c  5e                   POP ESI
0040986d  8be5                 MOV ESP,EBP
0040986f  5d                   POP EBP
00409870  c3                   RET

; ==== FUNCTION FUN_00409871 entry=00409871 sig=undefined __cdecl FUN_00409871(LPSTR param_1, LPCSTR param_2)
00409871  56                   PUSH ESI
00409872  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00409876  ff74240c             PUSH dword ptr [ESP + 0xc]
0040987a  56                   PUSH ESI
0040987b  ff1568244100         CALL dword ptr [0x00412468]
00409881  56                   PUSH ESI
00409882  e832000000           CALL 0x004098b9
00409887  83c404               ADD ESP,0x4
0040988a  0fb70d580e4100       MOVZX ECX,word ptr [0x00410e58]
00409891  51                   PUSH ECX
00409892  68f4fc4000           PUSH 0x40fcf4
00409897  50                   PUSH EAX
00409898  ff15b0254100         CALL dword ptr [0x004125b0]
0040989e  66ff05580e4100       INC word ptr [0x00410e58]
004098a5  83c40c               ADD ESP,0xc
004098a8  6a00                 PUSH 0x0
004098aa  56                   PUSH ESI
004098ab  e881f3ffff           CALL 0x00408c31
004098b0  83c408               ADD ESP,0x8
004098b3  85c0                 TEST EAX,EAX
004098b5  74bf                 JZ 0x00409876
004098b7  5e                   POP ESI
004098b8  c3                   RET

; ==== FUNCTION FUN_004098b9 entry=004098b9 sig=char * __cdecl FUN_004098b9(LPCSTR param_1)
004098b9  56                   PUSH ESI
004098ba  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004098be  56                   PUSH ESI
004098bf  ff1564244100         CALL dword ptr [0x00412464]
004098c5  03c6                 ADD EAX,ESI
004098c7  3bc6                 CMP EAX,ESI
004098c9  760a                 JBE 0x004098d5
004098cb  80385c               CMP byte ptr [EAX],0x5c
004098ce  740a                 JZ 0x004098da
004098d0  48                   DEC EAX
004098d1  3bc6                 CMP EAX,ESI
004098d3  77f6                 JA 0x004098cb
004098d5  80385c               CMP byte ptr [EAX],0x5c
004098d8  7501                 JNZ 0x004098db
004098da  40                   INC EAX
004098db  5e                   POP ESI
004098dc  c3                   RET

; ==== FUNCTION FUN_004098dd entry=004098dd sig=undefined __cdecl FUN_004098dd(LPCSTR param_1)
004098dd  55                   PUSH EBP
004098de  8bec                 MOV EBP,ESP
004098e0  81ec00030000         SUB ESP,0x300
004098e6  833d1c0e410002       CMP dword ptr [0x00410e1c],0x2
004098ed  56                   PUSH ESI
004098ee  57                   PUSH EDI
004098ef  0f85f8000000         JNZ 0x004099ed
004098f5  6800010000           PUSH 0x100
004098fa  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00409900  50                   PUSH EAX
00409901  ff154c244100         CALL dword ptr [0x0041244c]
00409907  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040990d  8b3564244100         MOV ESI,dword ptr [0x00412464]
00409913  50                   PUSH EAX
00409914  ffd6                 CALL ESI
00409916  80bc05fffeffff5c     CMP byte ptr [EBP + EAX*0x1 + 0xfffffeff],0x5c
0040991e  7412                 JZ 0x00409932
00409920  68c8f04000           PUSH 0x40f0c8
00409925  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040992b  50                   PUSH EAX
0040992c  ff1550244100         CALL dword ptr [0x00412450]
00409932  68e8fc4000           PUSH 0x40fce8
00409937  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040993d  50                   PUSH EAX
0040993e  ff1550244100         CALL dword ptr [0x00412450]
00409944  6a01                 PUSH 0x1
00409946  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
0040994c  50                   PUSH EAX
0040994d  ff158c244100         CALL dword ptr [0x0041248c]
00409953  83f8ff               CMP EAX,-0x1
00409956  8bf8                 MOV EDI,EAX
00409958  7444                 JZ 0x0040999e
0040995a  ff7508               PUSH dword ptr [EBP + 0x8]
0040995d  6818fd4000           PUSH 0x40fd18
00409962  8d8d00fdffff         LEA ECX,[EBP + 0xfffffd00]
00409968  51                   PUSH ECX
00409969  ff15b0254100         CALL dword ptr [0x004125b0]
0040996f  83c40c               ADD ESP,0xc
00409972  6a02                 PUSH 0x2
00409974  6a00                 PUSH 0x0
00409976  57                   PUSH EDI
00409977  ff1514244100         CALL dword ptr [0x00412414]
0040997d  8d8d00fdffff         LEA ECX,[EBP + 0xfffffd00]
00409983  51                   PUSH ECX
00409984  ffd6                 CALL ESI
00409986  50                   PUSH EAX
00409987  8d8d00fdffff         LEA ECX,[EBP + 0xfffffd00]
0040998d  51                   PUSH ECX
0040998e  57                   PUSH EDI
0040998f  ff1558244100         CALL dword ptr [0x00412458]
00409995  57                   PUSH EDI
00409996  ff155c244100         CALL dword ptr [0x0041245c]
0040999c  eb5c                 JMP 0x004099fa
0040999e  6a00                 PUSH 0x0
004099a0  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
004099a6  50                   PUSH EAX
004099a7  ff1554244100         CALL dword ptr [0x00412454]
004099ad  83f8ff               CMP EAX,-0x1
004099b0  8bf8                 MOV EDI,EAX
004099b2  7446                 JZ 0x004099fa
004099b4  ff7508               PUSH dword ptr [EBP + 0x8]
004099b7  6804fd4000           PUSH 0x40fd04
004099bc  8d8d00fdffff         LEA ECX,[EBP + 0xfffffd00]
004099c2  51                   PUSH ECX
004099c3  ff15b0254100         CALL dword ptr [0x004125b0]
004099c9  83c40c               ADD ESP,0xc
004099cc  8d8d00fdffff         LEA ECX,[EBP + 0xfffffd00]
004099d2  51                   PUSH ECX
004099d3  ffd6                 CALL ESI
004099d5  50                   PUSH EAX
004099d6  8d8d00fdffff         LEA ECX,[EBP + 0xfffffd00]
004099dc  51                   PUSH ECX
004099dd  57                   PUSH EDI
004099de  ff1558244100         CALL dword ptr [0x00412458]
004099e4  57                   PUSH EDI
004099e5  ff155c244100         CALL dword ptr [0x0041245c]
004099eb  eb0d                 JMP 0x004099fa
004099ed  6a04                 PUSH 0x4
004099ef  6a00                 PUSH 0x0
004099f1  ff7508               PUSH dword ptr [EBP + 0x8]
004099f4  ff1530244100         CALL dword ptr [0x00412430]
004099fa  5f                   POP EDI
004099fb  5e                   POP ESI
004099fc  8be5                 MOV ESP,EBP
004099fe  5d                   POP EBP
004099ff  c3                   RET

; ==== FUNCTION USER32.DLL::DdeUninitialize entry=00409a00 sig=BOOL __stdcall DdeUninitialize(DWORD idInst)
00409a00  ff2554264100         JMP dword ptr [0x00412654]

; ==== FUNCTION USER32.DLL::DdeDisconnect entry=00409a06 sig=BOOL __stdcall DdeDisconnect(HCONV hConv)
00409a06  ff252c264100         JMP dword ptr [0x0041262c]

; ==== FUNCTION USER32.DLL::DdeFreeDataHandle entry=00409a0c sig=BOOL __stdcall DdeFreeDataHandle(HDDEDATA hData)
00409a0c  ff2558264100         JMP dword ptr [0x00412658]

; ==== FUNCTION USER32.DLL::DdeGetData entry=00409a12 sig=DWORD __stdcall DdeGetData(HDDEDATA hData, LPBYTE pDst, DWORD cbMax, DWORD cbOff)
00409a12  ff2528264100         JMP dword ptr [0x00412628]

; ==== FUNCTION USER32.DLL::DdeClientTransaction entry=00409a18 sig=HDDEDATA __stdcall DdeClientTransaction(LPBYTE pData, DWORD cbData, HCONV hConv, HSZ hszItem, UINT wFmt, UINT wType, DWORD dwTimeout, LPDWORD pdwResult)
00409a18  ff2524264100         JMP dword ptr [0x00412624]

; ==== FUNCTION USER32.DLL::DdeCreateStringHandleA entry=00409a1e sig=HSZ __stdcall DdeCreateStringHandleA(DWORD idInst, LPCSTR psz, int iCodePage)
00409a1e  ff2520264100         JMP dword ptr [0x00412620]

; ==== FUNCTION USER32.DLL::DdeConnect entry=00409a24 sig=HCONV __stdcall DdeConnect(DWORD idInst, HSZ hszService, HSZ hszTopic, PCONVCONTEXT pCC)
00409a24  ff251c264100         JMP dword ptr [0x0041261c]

; ==== FUNCTION USER32.DLL::DdeInitializeA entry=00409a2a sig=UINT __stdcall DdeInitializeA(LPDWORD pidInst, PFNCALLBACK pfnCallback, DWORD afCmd, DWORD ulRes)
00409a2a  ff2518264100         JMP dword ptr [0x00412618]

; ==== FUNCTION USER32.DLL::DdeCreateDataHandle entry=00409a30 sig=HDDEDATA __stdcall DdeCreateDataHandle(DWORD idInst, LPBYTE pSrc, DWORD cb, DWORD cbOff, HSZ hszItem, UINT wFmt, UINT afCmd)
00409a30  ff2514264100         JMP dword ptr [0x00412614]

; ==== FUNCTION COMDLG32.DLL::GetOpenFileNameA entry=00409a36 sig=BOOL __stdcall GetOpenFileNameA(LPOPENFILENAMEA param_1)
00409a36  ff2560264100         JMP dword ptr [0x00412660]
; undefined 4 bytes at 00409a3c

; ==== FUNCTION _free entry=00409a40 sig=void __cdecl _free(void * _Memory)
00409a40  83ec08               SUB ESP,0x8
00409a43  56                   PUSH ESI
00409a44  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00409a48  85f6                 TEST ESI,ESI
00409a4a  743e                 JZ 0x00409a8a
00409a4c  8d442404             LEA EAX,[ESP + 0x4]
00409a50  8d4c2408             LEA ECX,[ESP + 0x8]
00409a54  50                   PUSH EAX
00409a55  51                   PUSH ECX
00409a56  56                   PUSH ESI
00409a57  e864130000           CALL 0x0040adc0
00409a5c  83c40c               ADD ESP,0xc
00409a5f  85c0                 TEST EAX,EAX
00409a61  7418                 JZ 0x00409a7b
00409a63  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409a67  50                   PUSH EAX
00409a68  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00409a6c  50                   PUSH EAX
00409a6d  51                   PUSH ECX
00409a6e  e8ad130000           CALL 0x0040ae20
00409a73  83c40c               ADD ESP,0xc
00409a76  5e                   POP ESI
00409a77  83c408               ADD ESP,0x8
00409a7a  c3                   RET
00409a7b  56                   PUSH ESI
00409a7c  a110134100           MOV EAX,[0x00411310]
00409a81  6a00                 PUSH 0x0
00409a83  50                   PUSH EAX
00409a84  ff1570254100         CALL dword ptr [0x00412570]
00409a8a  5e                   POP ESI
00409a8b  83c408               ADD ESP,0x8
00409a8e  c3                   RET
; undefined 1 bytes at 00409a8f

; ==== FUNCTION __chdir entry=00409a90 sig=int __cdecl __chdir(char * _Path)
00409a90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409a94  81ec0c010000         SUB ESP,0x10c
00409a9a  50                   PUSH EAX
00409a9b  ff1558254100         CALL dword ptr [0x00412558]
00409aa1  85c0                 TEST EAX,EAX
00409aa3  7474                 JZ 0x00409b19
00409aa5  8d442404             LEA EAX,[ESP + 0x4]
00409aa9  50                   PUSH EAX
00409aaa  6805010000           PUSH 0x105
00409aaf  ff155c254100         CALL dword ptr [0x0041255c]
00409ab5  85c0                 TEST EAX,EAX
00409ab7  7460                 JZ 0x00409b19
00409ab9  807c24045c           CMP byte ptr [ESP + 0x4],0x5c
00409abe  7407                 JZ 0x00409ac7
00409ac0  807c24042f           CMP byte ptr [ESP + 0x4],0x2f
00409ac5  7513                 JNZ 0x00409ada
00409ac7  8a442405             MOV AL,byte ptr [ESP + 0x5]
00409acb  38442404             CMP byte ptr [ESP + 0x4],AL
00409acf  7509                 JNZ 0x00409ada
00409ad1  33c0                 XOR EAX,EAX
00409ad3  81c40c010000         ADD ESP,0x10c
00409ad9  c3                   RET
00409ada  c64424003d           MOV byte ptr [ESP],0x3d
00409adf  33c0                 XOR EAX,EAX
00409ae1  8a442404             MOV AL,byte ptr [ESP + 0x4]
00409ae5  50                   PUSH EAX
00409ae6  e8f5170000           CALL 0x0040b2e0
00409aeb  8d4c2408             LEA ECX,[ESP + 0x8]
00409aef  88442405             MOV byte ptr [ESP + 0x5],AL
00409af3  c64424063a           MOV byte ptr [ESP + 0x6],0x3a
00409af8  c644240700           MOV byte ptr [ESP + 0x7],0x0
00409afd  8d542404             LEA EDX,[ESP + 0x4]
00409b01  83c404               ADD ESP,0x4
00409b04  51                   PUSH ECX
00409b05  52                   PUSH EDX
00409b06  ff1560254100         CALL dword ptr [0x00412560]
00409b0c  85c0                 TEST EAX,EAX
00409b0e  7409                 JZ 0x00409b19
00409b10  33c0                 XOR EAX,EAX
00409b12  81c40c010000         ADD ESP,0x10c
00409b18  c3                   RET
00409b19  ff156c254100         CALL dword ptr [0x0041256c]
00409b1f  50                   PUSH EAX
00409b20  e84b170000           CALL 0x0040b270
00409b25  83c404               ADD ESP,0x4
00409b28  b8ffffffff           MOV EAX,0xffffffff
00409b2d  81c40c010000         ADD ESP,0x10c
00409b33  c3                   RET
; undefined 12 bytes at 00409b34

; ==== FUNCTION _malloc entry=00409b40 sig=void * __cdecl _malloc(size_t _Size)
00409b40  a1f0084100           MOV EAX,[0x004108f0]
00409b45  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409b49  50                   PUSH EAX
00409b4a  51                   PUSH ECX
00409b4b  e810000000           CALL 0x00409b60
00409b50  83c408               ADD ESP,0x8
00409b53  c3                   RET
; undefined 12 bytes at 00409b54

; ==== FUNCTION __nh_malloc entry=00409b60 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
00409b60  56                   PUSH ESI
00409b61  57                   PUSH EDI
00409b62  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00409b66  83fee0               CMP ESI,-0x20
00409b69  7605                 JBE 0x00409b70
00409b6b  33c0                 XOR EAX,EAX
00409b6d  5f                   POP EDI
00409b6e  5e                   POP ESI
00409b6f  c3                   RET
00409b70  85f6                 TEST ESI,ESI
00409b72  7505                 JNZ 0x00409b79
00409b74  be01000000           MOV ESI,0x1
00409b79  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00409b7d  b800000000           MOV EAX,0x0
00409b82  83fee0               CMP ESI,-0x20
00409b85  7709                 JA 0x00409b90
00409b87  56                   PUSH ESI
00409b88  e823000000           CALL 0x00409bb0
00409b8d  83c404               ADD ESP,0x4
00409b90  85c0                 TEST EAX,EAX
00409b92  7513                 JNZ 0x00409ba7
00409b94  85ff                 TEST EDI,EDI
00409b96  740f                 JZ 0x00409ba7
00409b98  56                   PUSH ESI
00409b99  e8d2170000           CALL 0x0040b370
00409b9e  83c404               ADD ESP,0x4
00409ba1  85c0                 TEST EAX,EAX
00409ba3  75d8                 JNZ 0x00409b7d
00409ba5  33c0                 XOR EAX,EAX
00409ba7  5f                   POP EDI
00409ba8  5e                   POP ESI
00409ba9  c3                   RET
; undefined 6 bytes at 00409baa

; ==== FUNCTION __heap_alloc entry=00409bb0 sig=void * __cdecl __heap_alloc(size_t _Size)
00409bb0  56                   PUSH ESI
00409bb1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00409bb5  83c60f               ADD ESI,0xf
00409bb8  83e6f0               AND ESI,0xfffffff0
00409bbb  3b3584074100         CMP ESI,dword ptr [0x00410784]
00409bc1  7712                 JA 0x00409bd5
00409bc3  8bc6                 MOV EAX,ESI
00409bc5  c1e804               SHR EAX,0x4
00409bc8  50                   PUSH EAX
00409bc9  e8a2120000           CALL 0x0040ae70
00409bce  83c404               ADD ESP,0x4
00409bd1  85c0                 TEST EAX,EAX
00409bd3  750f                 JNZ 0x00409be4
00409bd5  56                   PUSH ESI
00409bd6  a110134100           MOV EAX,[0x00411310]
00409bdb  6a00                 PUSH 0x0
00409bdd  50                   PUSH EAX
00409bde  ff1554254100         CALL dword ptr [0x00412554]
00409be4  5e                   POP ESI
00409be5  c3                   RET
; undefined 10 bytes at 00409be6

; ==== FUNCTION _memset entry=00409bf0 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
00409bf0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00409bf4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409bf8  85d2                 TEST EDX,EDX
00409bfa  7447                 JZ 0x00409c43
00409bfc  33c0                 XOR EAX,EAX
00409bfe  8a442408             MOV AL,byte ptr [ESP + 0x8]
00409c02  57                   PUSH EDI
00409c03  8bf9                 MOV EDI,ECX
00409c05  83fa04               CMP EDX,0x4
00409c08  722d                 JC 0x00409c37
00409c0a  f7d9                 NEG ECX
00409c0c  83e103               AND ECX,0x3
00409c0f  7408                 JZ 0x00409c19
00409c11  2bd1                 SUB EDX,ECX
00409c13  8807                 MOV byte ptr [EDI],AL
00409c15  47                   INC EDI
00409c16  49                   DEC ECX
00409c17  75fa                 JNZ 0x00409c13
00409c19  8bc8                 MOV ECX,EAX
00409c1b  c1e008               SHL EAX,0x8
00409c1e  03c1                 ADD EAX,ECX
00409c20  8bc8                 MOV ECX,EAX
00409c22  c1e010               SHL EAX,0x10
00409c25  03c1                 ADD EAX,ECX
00409c27  8bca                 MOV ECX,EDX
00409c29  83e203               AND EDX,0x3
00409c2c  c1e902               SHR ECX,0x2
00409c2f  7406                 JZ 0x00409c37
00409c31  f3ab                 STOSD.REP ES:EDI
00409c33  85d2                 TEST EDX,EDX
00409c35  7406                 JZ 0x00409c3d
00409c37  8807                 MOV byte ptr [EDI],AL
00409c39  47                   INC EDI
00409c3a  4a                   DEC EDX
00409c3b  75fa                 JNZ 0x00409c37
00409c3d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00409c41  5f                   POP EDI
00409c42  c3                   RET
00409c43  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409c47  c3                   RET
; undefined 8 bytes at 00409c48
00409c50  8d42ff               LEA EAX,[EDX + -0x1]
00409c53  5b                   POP EBX
00409c54  c3                   RET

; ==== FUNCTION FUN_00409c55 entry=00409c55 sig=uint * __stdcall FUN_00409c55(uint * param_1, char param_2)
00409c55  2e8bc0               MOV EAX,EAX
00409c58  2e8bc0               MOV EAX,EAX
00409c5b  2e8bc0               MOV EAX,EAX
00409c5e  8bc0                 MOV EAX,EAX

; ==== FUNCTION _strchr entry=00409c60 sig=char * __cdecl _strchr(char * _Str, int _Val)
00409c60  33c0                 XOR EAX,EAX
00409c62  8a442408             MOV AL,byte ptr [ESP + 0x8]
00409c66  53                   PUSH EBX
00409c67  8bd8                 MOV EBX,EAX
00409c69  c1e008               SHL EAX,0x8
00409c6c  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00409c70  f7c203000000         TEST EDX,0x3
00409c76  7413                 JZ 0x00409c8b
00409c78  8a0a                 MOV CL,byte ptr [EDX]
00409c7a  42                   INC EDX
00409c7b  38d9                 CMP CL,BL
00409c7d  74d1                 JZ 0x00409c50
00409c7f  84c9                 TEST CL,CL
00409c81  7451                 JZ 0x00409cd4
00409c83  f7c203000000         TEST EDX,0x3
00409c89  75ed                 JNZ 0x00409c78
00409c8b  0bd8                 OR EBX,EAX
00409c8d  57                   PUSH EDI
00409c8e  8bc3                 MOV EAX,EBX
00409c90  c1e310               SHL EBX,0x10
00409c93  56                   PUSH ESI
00409c94  0bd8                 OR EBX,EAX
00409c96  8b0a                 MOV ECX,dword ptr [EDX]
00409c98  bffffefe7e           MOV EDI,0x7efefeff
00409c9d  8bc1                 MOV EAX,ECX
00409c9f  8bf7                 MOV ESI,EDI
00409ca1  33cb                 XOR ECX,EBX
00409ca3  03f0                 ADD ESI,EAX
00409ca5  03f9                 ADD EDI,ECX
00409ca7  83f1ff               XOR ECX,0xffffffff
00409caa  83f0ff               XOR EAX,0xffffffff
00409cad  33cf                 XOR ECX,EDI
00409caf  33c6                 XOR EAX,ESI
00409cb1  83c204               ADD EDX,0x4
00409cb4  81e100010181         AND ECX,0x81010100
00409cba  751c                 JNZ 0x00409cd8
00409cbc  2500010181           AND EAX,0x81010100
00409cc1  74d3                 JZ 0x00409c96
00409cc3  2500010101           AND EAX,0x1010100
00409cc8  7508                 JNZ 0x00409cd2
00409cca  81e600000080         AND ESI,0x80000000
00409cd0  75c4                 JNZ 0x00409c96
00409cd2  5e                   POP ESI
00409cd3  5f                   POP EDI
00409cd4  5b                   POP EBX
00409cd5  33c0                 XOR EAX,EAX
00409cd7  c3                   RET
00409cd8  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
00409cdb  38d8                 CMP AL,BL
00409cdd  7436                 JZ 0x00409d15
00409cdf  84c0                 TEST AL,AL
00409ce1  74ef                 JZ 0x00409cd2
00409ce3  38dc                 CMP AH,BL
00409ce5  7427                 JZ 0x00409d0e
00409ce7  84e4                 TEST AH,AH
00409ce9  74e7                 JZ 0x00409cd2
00409ceb  c1e810               SHR EAX,0x10
00409cee  38d8                 CMP AL,BL
00409cf0  7415                 JZ 0x00409d07
00409cf2  84c0                 TEST AL,AL
00409cf4  74dc                 JZ 0x00409cd2
00409cf6  38dc                 CMP AH,BL
00409cf8  7406                 JZ 0x00409d00
00409cfa  84e4                 TEST AH,AH
00409cfc  74d4                 JZ 0x00409cd2
00409cfe  eb96                 JMP 0x00409c96
00409d00  5e                   POP ESI
00409d01  5f                   POP EDI
00409d02  8d42ff               LEA EAX,[EDX + -0x1]
00409d05  5b                   POP EBX
00409d06  c3                   RET
00409d07  8d42fe               LEA EAX,[EDX + -0x2]
00409d0a  5e                   POP ESI
00409d0b  5f                   POP EDI
00409d0c  5b                   POP EBX
00409d0d  c3                   RET
00409d0e  8d42fd               LEA EAX,[EDX + -0x3]
00409d11  5e                   POP ESI
00409d12  5f                   POP EDI
00409d13  5b                   POP EBX
00409d14  c3                   RET
00409d15  8d42fc               LEA EAX,[EDX + -0x4]
00409d18  5e                   POP ESI
00409d19  5f                   POP EDI
00409d1a  5b                   POP EBX
00409d1b  c3                   RET
; undefined 4 bytes at 00409d1c

; ==== FUNCTION FID_conflict:__toupper_lk entry=00409d20 sig=int __cdecl FID_conflict:__toupper_lk(int _C)
00409d20  83ec08               SUB ESP,0x8
00409d23  833d0809410000       CMP dword ptr [0x00410908],0x0
00409d2a  53                   PUSH EBX
00409d2b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00409d2f  7514                 JNZ 0x00409d45
00409d31  83fb61               CMP EBX,0x61
00409d34  7c08                 JL 0x00409d3e
00409d36  83fb7a               CMP EBX,0x7a
00409d39  7f03                 JG 0x00409d3e
00409d3b  83eb20               SUB EBX,0x20
00409d3e  8bc3                 MOV EAX,EBX
00409d40  5b                   POP EBX
00409d41  83c408               ADD ESP,0x8
00409d44  c3                   RET
00409d45  81fb00010000         CMP EBX,0x100
00409d4b  7d30                 JGE 0x00409d7d
00409d4d  833d3cff400001       CMP dword ptr [0x0040ff3c],0x1
00409d54  7e0d                 JLE 0x00409d63
00409d56  6a02                 PUSH 0x2
00409d58  53                   PUSH EBX
00409d59  e872020000           CALL 0x00409fd0
00409d5e  83c408               ADD ESP,0x8
00409d61  eb0f                 JMP 0x00409d72
00409d63  8b0d30fd4000         MOV ECX,dword ptr [0x0040fd30]
00409d69  33c0                 XOR EAX,EAX
00409d6b  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
00409d6f  83e002               AND EAX,0x2
00409d72  85c0                 TEST EAX,EAX
00409d74  7507                 JNZ 0x00409d7d
00409d76  8bc3                 MOV EAX,EBX
00409d78  5b                   POP EBX
00409d79  83c408               ADD ESP,0x8
00409d7c  c3                   RET
00409d7d  8acf                 MOV CL,BH
00409d7f  33d2                 XOR EDX,EDX
00409d81  8ad1                 MOV DL,CL
00409d83  a130fd4000           MOV EAX,[0x0040fd30]
00409d88  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
00409d8d  7414                 JZ 0x00409da3
00409d8f  b802000000           MOV EAX,0x2
00409d94  884c2408             MOV byte ptr [ESP + 0x8],CL
00409d98  c644240a00           MOV byte ptr [ESP + 0xa],0x0
00409d9d  885c2409             MOV byte ptr [ESP + 0x9],BL
00409da1  eb0e                 JMP 0x00409db1
00409da3  b801000000           MOV EAX,0x1
00409da8  885c2408             MOV byte ptr [ESP + 0x8],BL
00409dac  c644240900           MOV byte ptr [ESP + 0x9],0x0
00409db1  8d4c2404             LEA ECX,[ESP + 0x4]
00409db5  6a00                 PUSH 0x0
00409db7  6a03                 PUSH 0x3
00409db9  8b1508094100         MOV EDX,dword ptr [0x00410908]
00409dbf  51                   PUSH ECX
00409dc0  50                   PUSH EAX
00409dc1  8d442418             LEA EAX,[ESP + 0x18]
00409dc5  50                   PUSH EAX
00409dc6  6800020000           PUSH 0x200
00409dcb  52                   PUSH EDX
00409dcc  e8cf150000           CALL 0x0040b3a0
00409dd1  83c41c               ADD ESP,0x1c
00409dd4  85c0                 TEST EAX,EAX
00409dd6  7507                 JNZ 0x00409ddf
00409dd8  8bc3                 MOV EAX,EBX
00409dda  5b                   POP EBX
00409ddb  83c408               ADD ESP,0x8
00409dde  c3                   RET
00409ddf  83f801               CMP EAX,0x1
00409de2  750b                 JNZ 0x00409def
00409de4  33c0                 XOR EAX,EAX
00409de6  8a442404             MOV AL,byte ptr [ESP + 0x4]
00409dea  5b                   POP EBX
00409deb  83c408               ADD ESP,0x8
00409dee  c3                   RET
00409def  33c0                 XOR EAX,EAX
00409df1  33c9                 XOR ECX,ECX
00409df3  8a442405             MOV AL,byte ptr [ESP + 0x5]
00409df7  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
00409dfb  c1e008               SHL EAX,0x8
00409dfe  5b                   POP EBX
00409dff  0bc1                 OR EAX,ECX
00409e01  83c408               ADD ESP,0x8
00409e04  c3                   RET
; undefined 11 bytes at 00409e05

; ==== FUNCTION _strncpy entry=00409e10 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00409e10  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00409e14  57                   PUSH EDI
00409e15  85c9                 TEST ECX,ECX
00409e17  747a                 JZ 0x00409e93
00409e19  56                   PUSH ESI
00409e1a  53                   PUSH EBX
00409e1b  8bd9                 MOV EBX,ECX
00409e1d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00409e21  f7c603000000         TEST ESI,0x3
00409e27  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00409e2b  7507                 JNZ 0x00409e34
00409e2d  c1e902               SHR ECX,0x2
00409e30  756f                 JNZ 0x00409ea1
00409e32  eb21                 JMP 0x00409e55
00409e34  8a06                 MOV AL,byte ptr [ESI]
00409e36  46                   INC ESI
00409e37  8807                 MOV byte ptr [EDI],AL
00409e39  47                   INC EDI
00409e3a  49                   DEC ECX
00409e3b  7425                 JZ 0x00409e62
00409e3d  84c0                 TEST AL,AL
00409e3f  7429                 JZ 0x00409e6a
00409e41  f7c603000000         TEST ESI,0x3
00409e47  75eb                 JNZ 0x00409e34
00409e49  8bd9                 MOV EBX,ECX
00409e4b  c1e902               SHR ECX,0x2
00409e4e  7551                 JNZ 0x00409ea1
00409e50  83e303               AND EBX,0x3
00409e53  740d                 JZ 0x00409e62
00409e55  8a06                 MOV AL,byte ptr [ESI]
00409e57  46                   INC ESI
00409e58  8807                 MOV byte ptr [EDI],AL
00409e5a  47                   INC EDI
00409e5b  84c0                 TEST AL,AL
00409e5d  742f                 JZ 0x00409e8e
00409e5f  4b                   DEC EBX
00409e60  75f3                 JNZ 0x00409e55
00409e62  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00409e66  5b                   POP EBX
00409e67  5e                   POP ESI
00409e68  5f                   POP EDI
00409e69  c3                   RET
00409e6a  f7c703000000         TEST EDI,0x3
00409e70  7412                 JZ 0x00409e84
00409e72  8807                 MOV byte ptr [EDI],AL
00409e74  47                   INC EDI
00409e75  49                   DEC ECX
00409e76  0f848a000000         JZ 0x00409f06
00409e7c  f7c703000000         TEST EDI,0x3
00409e82  75ee                 JNZ 0x00409e72
00409e84  8bd9                 MOV EBX,ECX
00409e86  c1e902               SHR ECX,0x2
00409e89  756c                 JNZ 0x00409ef7
00409e8b  8807                 MOV byte ptr [EDI],AL
00409e8d  47                   INC EDI
00409e8e  4b                   DEC EBX
00409e8f  75fa                 JNZ 0x00409e8b
00409e91  5b                   POP EBX
00409e92  5e                   POP ESI
00409e93  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00409e97  5f                   POP EDI
00409e98  c3                   RET
00409e99  8917                 MOV dword ptr [EDI],EDX
00409e9b  83c704               ADD EDI,0x4
00409e9e  49                   DEC ECX
00409e9f  74af                 JZ 0x00409e50
00409ea1  bafffefe7e           MOV EDX,0x7efefeff
00409ea6  8b06                 MOV EAX,dword ptr [ESI]
00409ea8  03d0                 ADD EDX,EAX
00409eaa  83f0ff               XOR EAX,0xffffffff
00409ead  33c2                 XOR EAX,EDX
00409eaf  8b16                 MOV EDX,dword ptr [ESI]
00409eb1  83c604               ADD ESI,0x4
00409eb4  a900010181           TEST EAX,0x81010100
00409eb9  74de                 JZ 0x00409e99
00409ebb  84d2                 TEST DL,DL
00409ebd  742c                 JZ 0x00409eeb
00409ebf  84f6                 TEST DH,DH
00409ec1  741e                 JZ 0x00409ee1
00409ec3  f7c20000ff00         TEST EDX,0xff0000
00409ec9  740c                 JZ 0x00409ed7
00409ecb  f7c2000000ff         TEST EDX,0xff000000
00409ed1  75c6                 JNZ 0x00409e99
00409ed3  8917                 MOV dword ptr [EDI],EDX
00409ed5  eb18                 JMP 0x00409eef
00409ed7  81e2ffff0000         AND EDX,0xffff
00409edd  8917                 MOV dword ptr [EDI],EDX
00409edf  eb0e                 JMP 0x00409eef
00409ee1  81e2ff000000         AND EDX,0xff
00409ee7  8917                 MOV dword ptr [EDI],EDX
00409ee9  eb04                 JMP 0x00409eef
00409eeb  33d2                 XOR EDX,EDX
00409eed  8917                 MOV dword ptr [EDI],EDX
00409eef  83c704               ADD EDI,0x4
00409ef2  33c0                 XOR EAX,EAX
00409ef4  49                   DEC ECX
00409ef5  740a                 JZ 0x00409f01
00409ef7  33c0                 XOR EAX,EAX
00409ef9  8907                 MOV dword ptr [EDI],EAX
00409efb  83c704               ADD EDI,0x4
00409efe  49                   DEC ECX
00409eff  75f8                 JNZ 0x00409ef9
00409f01  83e303               AND EBX,0x3
00409f04  7585                 JNZ 0x00409e8b
00409f06  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00409f0a  5b                   POP EBX
00409f0b  5e                   POP ESI
00409f0c  5f                   POP EDI
00409f0d  c3                   RET
; undefined 2 bytes at 00409f0e

; ==== FUNCTION _atol entry=00409f10 sig=long __cdecl _atol(char * _Str)
00409f10  53                   PUSH EBX
00409f11  56                   PUSH ESI
00409f12  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00409f16  57                   PUSH EDI
00409f17  55                   PUSH EBP
00409f18  bf01000000           MOV EDI,0x1
00409f1d  393d3cff4000         CMP dword ptr [0x0040ff3c],EDI
00409f23  7e11                 JLE 0x00409f36
00409f25  6a08                 PUSH 0x8
00409f27  33c0                 XOR EAX,EAX
00409f29  8a06                 MOV AL,byte ptr [ESI]
00409f2b  50                   PUSH EAX
00409f2c  e89f000000           CALL 0x00409fd0
00409f31  83c408               ADD ESP,0x8
00409f34  eb13                 JMP 0x00409f49
00409f36  33d2                 XOR EDX,EDX
00409f38  8b0d30fd4000         MOV ECX,dword ptr [0x0040fd30]
00409f3e  8a16                 MOV DL,byte ptr [ESI]
00409f40  33c0                 XOR EAX,EAX
00409f42  668b0451             MOV AX,word ptr [ECX + EDX*0x2]
00409f46  83e008               AND EAX,0x8
00409f49  85c0                 TEST EAX,EAX
00409f4b  7403                 JZ 0x00409f50
00409f4d  46                   INC ESI
00409f4e  ebcd                 JMP 0x00409f1d
00409f50  33db                 XOR EBX,EBX
00409f52  8a1e                 MOV BL,byte ptr [ESI]
00409f54  46                   INC ESI
00409f55  8bfb                 MOV EDI,EBX
00409f57  83fb2d               CMP EBX,0x2d
00409f5a  7405                 JZ 0x00409f61
00409f5c  83fb2b               CMP EBX,0x2b
00409f5f  7505                 JNZ 0x00409f66
00409f61  33db                 XOR EBX,EBX
00409f63  8a1e                 MOV BL,byte ptr [ESI]
00409f65  46                   INC ESI
00409f66  33ed                 XOR EBP,EBP
00409f68  833d3cff400001       CMP dword ptr [0x0040ff3c],0x1
00409f6f  7e0d                 JLE 0x00409f7e
00409f71  6a04                 PUSH 0x4
00409f73  53                   PUSH EBX
00409f74  e857000000           CALL 0x00409fd0
00409f79  83c408               ADD ESP,0x8
00409f7c  eb0f                 JMP 0x00409f8d
00409f7e  8b0d30fd4000         MOV ECX,dword ptr [0x0040fd30]
00409f84  33c0                 XOR EAX,EAX
00409f86  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
00409f8a  83e004               AND EAX,0x4
00409f8d  85c0                 TEST EAX,EAX
00409f8f  7410                 JZ 0x00409fa1
00409f91  8d44ad00             LEA EAX,[EBP + EBP*0x4]
00409f95  46                   INC ESI
00409f96  8d6c43d0             LEA EBP,[EBX + EAX*0x2 + -0x30]
00409f9a  33db                 XOR EBX,EBX
00409f9c  8a5eff               MOV BL,byte ptr [ESI + -0x1]
00409f9f  ebc7                 JMP 0x00409f68
00409fa1  8bc5                 MOV EAX,EBP
00409fa3  83ff2d               CMP EDI,0x2d
00409fa6  7507                 JNZ 0x00409faf
00409fa8  f7d8                 NEG EAX
00409faa  5d                   POP EBP
00409fab  5f                   POP EDI
00409fac  5e                   POP ESI
00409fad  5b                   POP EBX
00409fae  c3                   RET
00409faf  5d                   POP EBP
00409fb0  5f                   POP EDI
00409fb1  5e                   POP ESI
00409fb2  5b                   POP EBX
00409fb3  c3                   RET
; undefined 12 bytes at 00409fb4

; ==== FUNCTION _atoi entry=00409fc0 sig=int __cdecl _atoi(char * _Str)
00409fc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409fc4  50                   PUSH EAX
00409fc5  e846ffffff           CALL 0x00409f10
00409fca  83c404               ADD ESP,0x4
00409fcd  c3                   RET
; undefined 2 bytes at 00409fce

; ==== FUNCTION __isctype entry=00409fd0 sig=int __cdecl __isctype(int _C, int _Type)
00409fd0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409fd4  83ec08               SUB ESP,0x8
00409fd7  53                   PUSH EBX
00409fd8  8d4101               LEA EAX,[ECX + 0x1]
00409fdb  3d00010000           CMP EAX,0x100
00409fe0  7715                 JA 0x00409ff7
00409fe2  8b1530fd4000         MOV EDX,dword ptr [0x0040fd30]
00409fe8  33c0                 XOR EAX,EAX
00409fea  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
00409fee  23442414             AND EAX,dword ptr [ESP + 0x14]
00409ff2  5b                   POP EBX
00409ff3  83c408               ADD ESP,0x8
00409ff6  c3                   RET
00409ff7  8ad5                 MOV DL,CH
00409ff9  33db                 XOR EBX,EBX
00409ffb  8ada                 MOV BL,DL
00409ffd  a130fd4000           MOV EAX,[0x0040fd30]
0040a002  f644580180           TEST byte ptr [EAX + EBX*0x2 + 0x1],0x80
0040a007  7414                 JZ 0x0040a01d
0040a009  b802000000           MOV EAX,0x2
0040a00e  88542408             MOV byte ptr [ESP + 0x8],DL
0040a012  c644240a00           MOV byte ptr [ESP + 0xa],0x0
0040a017  884c2409             MOV byte ptr [ESP + 0x9],CL
0040a01b  eb0e                 JMP 0x0040a02b
0040a01d  b801000000           MOV EAX,0x1
0040a022  884c2408             MOV byte ptr [ESP + 0x8],CL
0040a026  c644240900           MOV byte ptr [ESP + 0x9],0x0
0040a02b  8d4c2406             LEA ECX,[ESP + 0x6]
0040a02f  6a00                 PUSH 0x0
0040a031  6a00                 PUSH 0x0
0040a033  51                   PUSH ECX
0040a034  50                   PUSH EAX
0040a035  8d442418             LEA EAX,[ESP + 0x18]
0040a039  50                   PUSH EAX
0040a03a  6a01                 PUSH 0x1
0040a03c  e8ff150000           CALL 0x0040b640
0040a041  83c418               ADD ESP,0x18
0040a044  85c0                 TEST EAX,EAX
0040a046  7507                 JNZ 0x0040a04f
0040a048  33c0                 XOR EAX,EAX
0040a04a  5b                   POP EBX
0040a04b  83c408               ADD ESP,0x8
0040a04e  c3                   RET
0040a04f  8b442406             MOV EAX,dword ptr [ESP + 0x6]
0040a053  25ffff0000           AND EAX,0xffff
0040a058  23442414             AND EAX,dword ptr [ESP + 0x14]
0040a05c  5b                   POP EBX
0040a05d  83c408               ADD ESP,0x8
0040a060  c3                   RET
; undefined 15 bytes at 0040a061

; ==== FUNCTION FUN_0040a070 entry=0040a070 sig=undefined __stdcall FUN_0040a070(void)
0040a070  51                   PUSH ECX
0040a071  3d00100000           CMP EAX,0x1000
0040a076  8d4c2408             LEA ECX,[ESP + 0x8]
0040a07a  7214                 JC 0x0040a090
0040a07c  81e900100000         SUB ECX,0x1000
0040a082  2d00100000           SUB EAX,0x1000
0040a087  8501                 TEST dword ptr [ECX],EAX
0040a089  3d00100000           CMP EAX,0x1000
0040a08e  73ec                 JNC 0x0040a07c
0040a090  2bc8                 SUB ECX,EAX
0040a092  8bc4                 MOV EAX,ESP
0040a094  8501                 TEST dword ptr [ECX],EAX
0040a096  8be1                 MOV ESP,ECX
0040a098  8b08                 MOV ECX,dword ptr [EAX]
0040a09a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040a09d  50                   PUSH EAX
0040a09e  c3                   RET
; undefined 1 bytes at 0040a09f

; ==== FUNCTION __close entry=0040a0a0 sig=int __cdecl __close(int _FileHandle)
0040a0a0  53                   PUSH EBX
0040a0a1  56                   PUSH ESI
0040a0a2  57                   PUSH EDI
0040a0a3  55                   PUSH EBP
0040a0a4  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
0040a0a8  393d00134100         CMP dword ptr [0x00411300],EDI
0040a0ae  0f8695000000         JBE 0x0040a149
0040a0b4  8bc7                 MOV EAX,EDI
0040a0b6  83e0e7               AND EAX,0xffffffe7
0040a0b9  c1f803               SAR EAX,0x3
0040a0bc  8d9800124100         LEA EBX,[EAX + 0x411200]
0040a0c2  8bc7                 MOV EAX,EDI
0040a0c4  83e01f               AND EAX,0x1f
0040a0c7  8b0b                 MOV ECX,dword ptr [EBX]
0040a0c9  8d34c500000000       LEA ESI,[EAX*0x8 + 0x0]
0040a0d0  f644310401           TEST byte ptr [ECX + ESI*0x1 + 0x4],0x1
0040a0d5  7472                 JZ 0x0040a149
0040a0d7  83ff01               CMP EDI,0x1
0040a0da  7405                 JZ 0x0040a0e1
0040a0dc  83ff02               CMP EDI,0x2
0040a0df  751a                 JNZ 0x0040a0fb
0040a0e1  6a02                 PUSH 0x2
0040a0e3  e8c8190000           CALL 0x0040bab0
0040a0e8  83c404               ADD ESP,0x4
0040a0eb  8be8                 MOV EBP,EAX
0040a0ed  6a01                 PUSH 0x1
0040a0ef  e8bc190000           CALL 0x0040bab0
0040a0f4  83c404               ADD ESP,0x4
0040a0f7  3be8                 CMP EBP,EAX
0040a0f9  741e                 JZ 0x0040a119
0040a0fb  57                   PUSH EDI
0040a0fc  e8af190000           CALL 0x0040bab0
0040a101  83c404               ADD ESP,0x4
0040a104  50                   PUSH EAX
0040a105  ff1550254100         CALL dword ptr [0x00412550]
0040a10b  85c0                 TEST EAX,EAX
0040a10d  750a                 JNZ 0x0040a119
0040a10f  ff156c254100         CALL dword ptr [0x0041256c]
0040a115  8be8                 MOV EBP,EAX
0040a117  eb02                 JMP 0x0040a11b
0040a119  33ed                 XOR EBP,EBP
0040a11b  57                   PUSH EDI
0040a11c  e8ff180000           CALL 0x0040ba20
0040a121  83c404               ADD ESP,0x4
0040a124  85ed                 TEST EBP,EBP
0040a126  7413                 JZ 0x0040a13b
0040a128  55                   PUSH EBP
0040a129  e842110000           CALL 0x0040b270
0040a12e  83c404               ADD ESP,0x4
0040a131  b8ffffffff           MOV EAX,0xffffffff
0040a136  5d                   POP EBP
0040a137  5f                   POP EDI
0040a138  5e                   POP ESI
0040a139  5b                   POP EBX
0040a13a  c3                   RET
0040a13b  8b03                 MOV EAX,dword ptr [EBX]
0040a13d  5d                   POP EBP
0040a13e  5f                   POP EDI
0040a13f  c644300400           MOV byte ptr [EAX + ESI*0x1 + 0x4],0x0
0040a144  33c0                 XOR EAX,EAX
0040a146  5e                   POP ESI
0040a147  5b                   POP EBX
0040a148  c3                   RET
0040a149  b8ffffffff           MOV EAX,0xffffffff
0040a14e  5d                   POP EBP
0040a14f  c7052809410009000000 MOV dword ptr [0x00410928],0x9
0040a159  c7052c09410000000000 MOV dword ptr [0x0041092c],0x0
0040a163  5f                   POP EDI
0040a164  5e                   POP ESI
0040a165  5b                   POP EBX
0040a166  c3                   RET
; undefined 9 bytes at 0040a167

; ==== FUNCTION __chsize entry=0040a170 sig=int __cdecl __chsize(int _FileHandle, long _Size)
0040a170  b804100000           MOV EAX,0x1004
0040a175  e8f6feffff           CALL 0x0040a070
0040a17a  53                   PUSH EBX
0040a17b  56                   PUSH ESI
0040a17c  57                   PUSH EDI
0040a17d  33db                 XOR EBX,EBX
0040a17f  8bb42414100000       MOV ESI,dword ptr [ESP + 0x1014]
0040a186  55                   PUSH EBP
0040a187  393500134100         CMP dword ptr [0x00411300],ESI
0040a18d  0f862a010000         JBE 0x0040a2bd
0040a193  8bc6                 MOV EAX,ESI
0040a195  8bce                 MOV ECX,ESI
0040a197  83e0e7               AND EAX,0xffffffe7
0040a19a  83e11f               AND ECX,0x1f
0040a19d  c1f803               SAR EAX,0x3
0040a1a0  8b9000124100         MOV EDX,dword ptr [EAX + 0x411200]
0040a1a6  f644ca0401           TEST byte ptr [EDX + ECX*0x8 + 0x4],0x1
0040a1ab  0f840c010000         JZ 0x0040a2bd
0040a1b1  6a01                 PUSH 0x1
0040a1b3  53                   PUSH EBX
0040a1b4  56                   PUSH ESI
0040a1b5  e8261b0000           CALL 0x0040bce0
0040a1ba  8944241c             MOV dword ptr [ESP + 0x1c],EAX
0040a1be  83c40c               ADD ESP,0xc
0040a1c1  83f8ff               CMP EAX,-0x1
0040a1c4  0f84e3000000         JZ 0x0040a2ad
0040a1ca  6a02                 PUSH 0x2
0040a1cc  53                   PUSH EBX
0040a1cd  56                   PUSH ESI
0040a1ce  e80d1b0000           CALL 0x0040bce0
0040a1d3  83c40c               ADD ESP,0xc
0040a1d6  83f8ff               CMP EAX,-0x1
0040a1d9  0f84ce000000         JZ 0x0040a2ad
0040a1df  8b8c241c100000       MOV ECX,dword ptr [ESP + 0x101c]
0040a1e6  8be9                 MOV EBP,ECX
0040a1e8  2be8                 SUB EBP,EAX
0040a1ea  85ed                 TEST EBP,EBP
0040a1ec  7e65                 JLE 0x0040a253
0040a1ee  8d7c2414             LEA EDI,[ESP + 0x14]
0040a1f2  33c0                 XOR EAX,EAX
0040a1f4  b900040000           MOV ECX,0x400
0040a1f9  6800800000           PUSH 0x8000
0040a1fe  f3ab                 STOSD.REP ES:EDI
0040a200  56                   PUSH ESI
0040a201  e89a1b0000           CALL 0x0040bda0
0040a206  83c408               ADD ESP,0x8
0040a209  8bf8                 MOV EDI,EAX
0040a20b  b800100000           MOV EAX,0x1000
0040a210  3be8                 CMP EBP,EAX
0040a212  7d02                 JGE 0x0040a216
0040a214  8bc5                 MOV EAX,EBP
0040a216  50                   PUSH EAX
0040a217  8d442418             LEA EAX,[ESP + 0x18]
0040a21b  50                   PUSH EAX
0040a21c  56                   PUSH ESI
0040a21d  e8fe1b0000           CALL 0x0040be20
0040a222  83c40c               ADD ESP,0xc
0040a225  83f8ff               CMP EAX,-0x1
0040a228  7408                 JZ 0x0040a232
0040a22a  2be8                 SUB EBP,EAX
0040a22c  85ed                 TEST EBP,EBP
0040a22e  7fdb                 JG 0x0040a20b
0040a230  eb15                 JMP 0x0040a247
0040a232  833d2c09410005       CMP dword ptr [0x0041092c],0x5
0040a239  750a                 JNZ 0x0040a245
0040a23b  c705280941000d000000 MOV dword ptr [0x00410928],0xd
0040a245  8bd8                 MOV EBX,EAX
0040a247  57                   PUSH EDI
0040a248  56                   PUSH ESI
0040a249  e8521b0000           CALL 0x0040bda0
0040a24e  83c408               ADD ESP,0x8
0040a251  eb3d                 JMP 0x0040a290
0040a253  7d3b                 JGE 0x0040a290
0040a255  6a00                 PUSH 0x0
0040a257  51                   PUSH ECX
0040a258  56                   PUSH ESI
0040a259  e8821a0000           CALL 0x0040bce0
0040a25e  83c40c               ADD ESP,0xc
0040a261  56                   PUSH ESI
0040a262  e849180000           CALL 0x0040bab0
0040a267  83c404               ADD ESP,0x4
0040a26a  50                   PUSH EAX
0040a26b  ff154c254100         CALL dword ptr [0x0041254c]
0040a271  83f801               CMP EAX,0x1
0040a274  1bdb                 SBB EBX,EBX
0040a276  83fbff               CMP EBX,-0x1
0040a279  7515                 JNZ 0x0040a290
0040a27b  c705280941000d000000 MOV dword ptr [0x00410928],0xd
0040a285  ff156c254100         CALL dword ptr [0x0041256c]
0040a28b  a32c094100           MOV [0x0041092c],EAX
0040a290  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040a294  6a00                 PUSH 0x0
0040a296  50                   PUSH EAX
0040a297  56                   PUSH ESI
0040a298  e8431a0000           CALL 0x0040bce0
0040a29d  83c40c               ADD ESP,0xc
0040a2a0  8bc3                 MOV EAX,EBX
0040a2a2  5d                   POP EBP
0040a2a3  5f                   POP EDI
0040a2a4  5e                   POP ESI
0040a2a5  5b                   POP EBX
0040a2a6  81c404100000         ADD ESP,0x1004
0040a2ac  c3                   RET
0040a2ad  b8ffffffff           MOV EAX,0xffffffff
0040a2b2  5d                   POP EBP
0040a2b3  5f                   POP EDI
0040a2b4  5e                   POP ESI
0040a2b5  5b                   POP EBX
0040a2b6  81c404100000         ADD ESP,0x1004
0040a2bc  c3                   RET
0040a2bd  b8ffffffff           MOV EAX,0xffffffff
0040a2c2  5d                   POP EBP
0040a2c3  c7052809410009000000 MOV dword ptr [0x00410928],0x9
0040a2cd  5f                   POP EDI
0040a2ce  5e                   POP ESI
0040a2cf  5b                   POP EBX
0040a2d0  81c404100000         ADD ESP,0x1004
0040a2d6  c3                   RET
; undefined 9 bytes at 0040a2d7

; ==== FUNCTION __open entry=0040a2e0 sig=int __cdecl __open(char * _Filename, int _OpenFlag, ...)
0040a2e0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040a2e4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a2e8  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a2ec  50                   PUSH EAX
0040a2ed  6a40                 PUSH 0x40
0040a2ef  51                   PUSH ECX
0040a2f0  52                   PUSH EDX
0040a2f1  e80a000000           CALL 0x0040a300
0040a2f6  83c410               ADD ESP,0x10
0040a2f9  c3                   RET
; undefined 6 bytes at 0040a2fa

; ==== FUNCTION __sopen entry=0040a300 sig=int __cdecl __sopen(char * _Filename, int _OpenFlag, int _ShareFlag, ...)
0040a300  83ec1c               SUB ESP,0x1c
0040a303  33c0                 XOR EAX,EAX
0040a305  89442414             MOV dword ptr [ESP + 0x14],EAX
0040a309  53                   PUSH EBX
0040a30a  c74424140c000000     MOV dword ptr [ESP + 0x14],0xc
0040a312  56                   PUSH ESI
0040a313  57                   PUSH EDI
0040a314  8b742430             MOV ESI,dword ptr [ESP + 0x30]
0040a318  55                   PUSH EBP
0040a319  f7c680000000         TEST ESI,0x80
0040a31f  7408                 JZ 0x0040a329
0040a321  b310                 MOV BL,0x10
0040a323  89442428             MOV dword ptr [ESP + 0x28],EAX
0040a327  eb0a                 JMP 0x0040a333
0040a329  c744242801000000     MOV dword ptr [ESP + 0x28],0x1
0040a331  32db                 XOR BL,BL
0040a333  f7c600800000         TEST ESI,0x8000
0040a339  7517                 JNZ 0x0040a352
0040a33b  f7c600400000         TEST ESI,0x4000
0040a341  750c                 JNZ 0x0040a34f
0040a343  813d8009410000800000 CMP dword ptr [0x00410980],0x8000
0040a34d  7403                 JZ 0x0040a352
0040a34f  80cb80               OR BL,0x80
0040a352  8bc6                 MOV EAX,ESI
0040a354  83e003               AND EAX,0x3
0040a357  742b                 JZ 0x0040a384
0040a359  83f801               CMP EAX,0x1
0040a35c  7430                 JZ 0x0040a38e
0040a35e  83f802               CMP EAX,0x2
0040a361  7435                 JZ 0x0040a398
0040a363  b8ffffffff           MOV EAX,0xffffffff
0040a368  5d                   POP EBP
0040a369  c7052809410016000000 MOV dword ptr [0x00410928],0x16
0040a373  c7052c09410000000000 MOV dword ptr [0x0041092c],0x0
0040a37d  5f                   POP EDI
0040a37e  5e                   POP ESI
0040a37f  5b                   POP EBX
0040a380  83c41c               ADD ESP,0x1c
0040a383  c3                   RET
0040a384  c744241800000080     MOV dword ptr [ESP + 0x18],0x80000000
0040a38c  eb12                 JMP 0x0040a3a0
0040a38e  c744241800000040     MOV dword ptr [ESP + 0x18],0x40000000
0040a396  eb08                 JMP 0x0040a3a0
0040a398  c7442418000000c0     MOV dword ptr [ESP + 0x18],0xc0000000
0040a3a0  8b442438             MOV EAX,dword ptr [ESP + 0x38]
0040a3a4  83e810               SUB EAX,0x10
0040a3a7  83f830               CMP EAX,0x30
0040a3aa  770f                 JA 0x0040a3bb
0040a3ac  33c9                 XOR ECX,ECX
0040a3ae  8a88e4a64000         MOV CL,byte ptr [EAX + 0x40a6e4]
switchD_0040a3b4::switchD:
0040a3b4  ff248dd0a64000       JMP dword ptr [ECX*0x4 + 0x40a6d0]
switchD_0040a3b4::caseD_11:
0040a3bb  b8ffffffff           MOV EAX,0xffffffff
0040a3c0  5d                   POP EBP
0040a3c1  c7052809410016000000 MOV dword ptr [0x00410928],0x16
0040a3cb  c7052c09410000000000 MOV dword ptr [0x0041092c],0x0
0040a3d5  5f                   POP EDI
0040a3d6  5e                   POP ESI
0040a3d7  5b                   POP EBX
0040a3d8  83c41c               ADD ESP,0x1c
0040a3db  c3                   RET
switchD_0040a3b4::caseD_10:
0040a3dc  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
0040a3e4  eb1c                 JMP 0x0040a402
switchD_0040a3b4::caseD_20:
0040a3e6  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
0040a3ee  eb12                 JMP 0x0040a402
switchD_0040a3b4::caseD_30:
0040a3f0  c744241402000000     MOV dword ptr [ESP + 0x14],0x2
0040a3f8  eb08                 JMP 0x0040a402
switchD_0040a3b4::caseD_40:
0040a3fa  c744241403000000     MOV dword ptr [ESP + 0x14],0x3
0040a402  8bc6                 MOV EAX,ESI
0040a404  2500070000           AND EAX,0x700
0040a409  3d00010000           CMP EAX,0x100
0040a40e  7f08                 JG 0x0040a418
0040a410  7463                 JZ 0x0040a475
0040a412  85c0                 TEST EAX,EAX
0040a414  7455                 JZ 0x0040a46b
0040a416  eb32                 JMP 0x0040a44a
0040a418  3d00030000           CMP EAX,0x300
0040a41d  7f0b                 JG 0x0040a42a
0040a41f  7468                 JZ 0x0040a489
0040a421  3d00020000           CMP EAX,0x200
0040a426  7457                 JZ 0x0040a47f
0040a428  eb20                 JMP 0x0040a44a
0040a42a  3d00050000           CMP EAX,0x500
0040a42f  7f0b                 JG 0x0040a43c
0040a431  7460                 JZ 0x0040a493
0040a433  3d00040000           CMP EAX,0x400
0040a438  7431                 JZ 0x0040a46b
0040a43a  eb0e                 JMP 0x0040a44a
0040a43c  3d00060000           CMP EAX,0x600
0040a441  743c                 JZ 0x0040a47f
0040a443  3d00070000           CMP EAX,0x700
0040a448  7449                 JZ 0x0040a493
0040a44a  b8ffffffff           MOV EAX,0xffffffff
0040a44f  5d                   POP EBP
0040a450  c7052809410016000000 MOV dword ptr [0x00410928],0x16
0040a45a  c7052c09410000000000 MOV dword ptr [0x0041092c],0x0
0040a464  5f                   POP EDI
0040a465  5e                   POP ESI
0040a466  5b                   POP EBX
0040a467  83c41c               ADD ESP,0x1c
0040a46a  c3                   RET
0040a46b  c744241c03000000     MOV dword ptr [ESP + 0x1c],0x3
0040a473  eb26                 JMP 0x0040a49b
0040a475  c744241c04000000     MOV dword ptr [ESP + 0x1c],0x4
0040a47d  eb1c                 JMP 0x0040a49b
0040a47f  c744241c05000000     MOV dword ptr [ESP + 0x1c],0x5
0040a487  eb12                 JMP 0x0040a49b
0040a489  c744241c02000000     MOV dword ptr [ESP + 0x1c],0x2
0040a491  eb08                 JMP 0x0040a49b
0040a493  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
0040a49b  f7c600010000         TEST ESI,0x100
0040a4a1  bd80000000           MOV EBP,0x80
0040a4a6  7414                 JZ 0x0040a4bc
0040a4a8  a130094100           MOV EAX,[0x00410930]
0040a4ad  f7d0                 NOT EAX
0040a4af  2344243c             AND EAX,dword ptr [ESP + 0x3c]
0040a4b3  85c5                 TEST EBP,EAX
0040a4b5  7505                 JNZ 0x0040a4bc
0040a4b7  bd01000000           MOV EBP,0x1
0040a4bc  f7c640000000         TEST ESI,0x40
0040a4c2  740e                 JZ 0x0040a4d2
0040a4c4  814c241800000100     OR dword ptr [ESP + 0x18],0x10000
0040a4cc  81cd00000004         OR EBP,0x4000000
0040a4d2  f7c600100000         TEST ESI,0x1000
0040a4d8  7406                 JZ 0x0040a4e0
0040a4da  81cd00010000         OR EBP,0x100
0040a4e0  f7c620000000         TEST ESI,0x20
0040a4e6  7408                 JZ 0x0040a4f0
0040a4e8  81cd00000008         OR EBP,0x8000000
0040a4ee  eb0e                 JMP 0x0040a4fe
0040a4f0  f7c610000000         TEST ESI,0x10
0040a4f6  7406                 JZ 0x0040a4fe
0040a4f8  81cd00000010         OR EBP,0x10000000
0040a4fe  e8ad130000           CALL 0x0040b8b0
0040a503  83f8ff               CMP EAX,-0x1
0040a506  8bf8                 MOV EDI,EAX
0040a508  7521                 JNZ 0x0040a52b
0040a50a  b8ffffffff           MOV EAX,0xffffffff
0040a50f  5d                   POP EBP
0040a510  c7052809410018000000 MOV dword ptr [0x00410928],0x18
0040a51a  c7052c09410000000000 MOV dword ptr [0x0041092c],0x0
0040a524  5f                   POP EDI
0040a525  5e                   POP ESI
0040a526  5b                   POP EBX
0040a527  83c41c               ADD ESP,0x1c
0040a52a  c3                   RET
0040a52b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040a52f  6a00                 PUSH 0x0
0040a531  8d4c2424             LEA ECX,[ESP + 0x24]
0040a535  55                   PUSH EBP
0040a536  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040a53a  50                   PUSH EAX
0040a53b  8b442424             MOV EAX,dword ptr [ESP + 0x24]
0040a53f  51                   PUSH ECX
0040a540  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
0040a544  52                   PUSH EDX
0040a545  50                   PUSH EAX
0040a546  8b2d44254100         MOV EBP,dword ptr [0x00412544]
0040a54c  51                   PUSH ECX
0040a54d  ffd5                 CALL EBP
0040a54f  83f8ff               CMP EAX,-0x1
0040a552  8be8                 MOV EBP,EAX
0040a554  751c                 JNZ 0x0040a572
0040a556  ff156c254100         CALL dword ptr [0x0041256c]
0040a55c  50                   PUSH EAX
0040a55d  e80e0d0000           CALL 0x0040b270
0040a562  83c404               ADD ESP,0x4
0040a565  b8ffffffff           MOV EAX,0xffffffff
0040a56a  5d                   POP EBP
0040a56b  5f                   POP EDI
0040a56c  5e                   POP ESI
0040a56d  5b                   POP EBX
0040a56e  83c41c               ADD ESP,0x1c
0040a571  c3                   RET
0040a572  55                   PUSH EBP
0040a573  ff1548254100         CALL dword ptr [0x00412548]
0040a579  85c0                 TEST EAX,EAX
0040a57b  7523                 JNZ 0x0040a5a0
0040a57d  55                   PUSH EBP
0040a57e  ff1550254100         CALL dword ptr [0x00412550]
0040a584  ff156c254100         CALL dword ptr [0x0041256c]
0040a58a  50                   PUSH EAX
0040a58b  e8e00c0000           CALL 0x0040b270
0040a590  83c404               ADD ESP,0x4
0040a593  b8ffffffff           MOV EAX,0xffffffff
0040a598  5d                   POP EBP
0040a599  5f                   POP EDI
0040a59a  5e                   POP ESI
0040a59b  5b                   POP EBX
0040a59c  83c41c               ADD ESP,0x1c
0040a59f  c3                   RET
0040a5a0  83f802               CMP EAX,0x2
0040a5a3  7505                 JNZ 0x0040a5aa
0040a5a5  80cb40               OR BL,0x40
0040a5a8  eb08                 JMP 0x0040a5b2
0040a5aa  83f803               CMP EAX,0x3
0040a5ad  7503                 JNZ 0x0040a5b2
0040a5af  80cb08               OR BL,0x8
0040a5b2  55                   PUSH EBP
0040a5b3  80cb01               OR BL,0x1
0040a5b6  57                   PUSH EDI
0040a5b7  e8b4130000           CALL 0x0040b970
0040a5bc  83c408               ADD ESP,0x8
0040a5bf  8bc7                 MOV EAX,EDI
0040a5c1  83e0e7               AND EAX,0xffffffe7
0040a5c4  c1f803               SAR EAX,0x3
0040a5c7  8da800124100         LEA EBP,[EAX + 0x411200]
0040a5cd  8bc7                 MOV EAX,EDI
0040a5cf  83e01f               AND EAX,0x1f
0040a5d2  8b5500               MOV EDX,dword ptr [EBP]
0040a5d5  c1e003               SHL EAX,0x3
0040a5d8  89442418             MOV dword ptr [ESP + 0x18],EAX
0040a5dc  885c0204             MOV byte ptr [EDX + EAX*0x1 + 0x4],BL
0040a5e0  8ac3                 MOV AL,BL
0040a5e2  2448                 AND AL,0x48
0040a5e4  88442414             MOV byte ptr [ESP + 0x14],AL
0040a5e8  0f85bc000000         JNZ 0x0040a6aa
0040a5ee  f6c380               TEST BL,0x80
0040a5f1  0f84b3000000         JZ 0x0040a6aa
0040a5f7  f7c602000000         TEST ESI,0x2
0040a5fd  0f84a7000000         JZ 0x0040a6aa
0040a603  6a02                 PUSH 0x2
0040a605  6aff                 PUSH -0x1
0040a607  57                   PUSH EDI
0040a608  e8d3160000           CALL 0x0040bce0
0040a60d  83c40c               ADD ESP,0xc
0040a610  8bd8                 MOV EBX,EAX
0040a612  83fbff               CMP EBX,-0x1
0040a615  7526                 JNZ 0x0040a63d
0040a617  813d2c09410083000000 CMP dword ptr [0x0041092c],0x83
0040a621  0f8483000000         JZ 0x0040a6aa
0040a627  57                   PUSH EDI
0040a628  e873faffff           CALL 0x0040a0a0
0040a62d  83c404               ADD ESP,0x4
0040a630  b8ffffffff           MOV EAX,0xffffffff
0040a635  5d                   POP EBP
0040a636  5f                   POP EDI
0040a637  5e                   POP ESI
0040a638  5b                   POP EBX
0040a639  83c41c               ADD ESP,0x1c
0040a63c  c3                   RET
0040a63d  8d442413             LEA EAX,[ESP + 0x13]
0040a641  6a01                 PUSH 0x1
0040a643  c644241700           MOV byte ptr [ESP + 0x17],0x0
0040a648  50                   PUSH EAX
0040a649  57                   PUSH EDI
0040a64a  e8011a0000           CALL 0x0040c050
0040a64f  83c40c               ADD ESP,0xc
0040a652  85c0                 TEST EAX,EAX
0040a654  752c                 JNZ 0x0040a682
0040a656  807c24131a           CMP byte ptr [ESP + 0x13],0x1a
0040a65b  7525                 JNZ 0x0040a682
0040a65d  53                   PUSH EBX
0040a65e  57                   PUSH EDI
0040a65f  e80cfbffff           CALL 0x0040a170
0040a664  83c408               ADD ESP,0x8
0040a667  83f8ff               CMP EAX,-0x1
0040a66a  7516                 JNZ 0x0040a682
0040a66c  57                   PUSH EDI
0040a66d  e82efaffff           CALL 0x0040a0a0
0040a672  83c404               ADD ESP,0x4
0040a675  b8ffffffff           MOV EAX,0xffffffff
0040a67a  5d                   POP EBP
0040a67b  5f                   POP EDI
0040a67c  5e                   POP ESI
0040a67d  5b                   POP EBX
0040a67e  83c41c               ADD ESP,0x1c
0040a681  c3                   RET
0040a682  6a00                 PUSH 0x0
0040a684  6a00                 PUSH 0x0
0040a686  57                   PUSH EDI
0040a687  e854160000           CALL 0x0040bce0
0040a68c  83c40c               ADD ESP,0xc
0040a68f  83f8ff               CMP EAX,-0x1
0040a692  7516                 JNZ 0x0040a6aa
0040a694  57                   PUSH EDI
0040a695  e806faffff           CALL 0x0040a0a0
0040a69a  83c404               ADD ESP,0x4
0040a69d  b8ffffffff           MOV EAX,0xffffffff
0040a6a2  5d                   POP EBP
0040a6a3  5f                   POP EDI
0040a6a4  5e                   POP ESI
0040a6a5  5b                   POP EBX
0040a6a6  83c41c               ADD ESP,0x1c
0040a6a9  c3                   RET
0040a6aa  807c241400           CMP byte ptr [ESP + 0x14],0x0
0040a6af  7514                 JNZ 0x0040a6c5
0040a6b1  f7c608000000         TEST ESI,0x8
0040a6b7  740c                 JZ 0x0040a6c5
0040a6b9  8b4500               MOV EAX,dword ptr [EBP]
0040a6bc  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040a6c0  804c080420           OR byte ptr [EAX + ECX*0x1 + 0x4],0x20
0040a6c5  8bc7                 MOV EAX,EDI
0040a6c7  5d                   POP EBP
0040a6c8  5f                   POP EDI
0040a6c9  5e                   POP ESI
0040a6ca  5b                   POP EBX
0040a6cb  83c41c               ADD ESP,0x1c
0040a6ce  c3                   RET
; undefined 1 bytes at 0040a6cf
switchD_0040a3b4::switchdataD_0040a6d0:
0040a6d0  addr 0040a3dc
0040a6d4  addr 0040a3e6
0040a6d8  addr 0040a3f0
0040a6dc  addr 0040a3fa
0040a6e0  addr 0040a3bb
switchD_0040a3b4::switchdataD_0040a6e4:
0040a6e4  db 0h
0040a6e5  db 4h
0040a6e6  db 4h
0040a6e7  db 4h
0040a6e8  db 4h
0040a6e9  db 4h
0040a6ea  db 4h
0040a6eb  db 4h
0040a6ec  db 4h
0040a6ed  db 4h
0040a6ee  db 4h
0040a6ef  db 4h
0040a6f0  db 4h
0040a6f1  db 4h
0040a6f2  db 4h
0040a6f3  db 4h
0040a6f4  db 1h
0040a6f5  db 4h
0040a6f6  db 4h
0040a6f7  db 4h
0040a6f8  db 4h
0040a6f9  db 4h
0040a6fa  db 4h
0040a6fb  db 4h
0040a6fc  db 4h
0040a6fd  db 4h
0040a6fe  db 4h
0040a6ff  db 4h
0040a700  db 4h
0040a701  db 4h
0040a702  db 4h
0040a703  db 4h
0040a704  db 2h
0040a705  db 4h
0040a706  db 4h
0040a707  db 4h
0040a708  db 4h
0040a709  db 4h
0040a70a  db 4h
0040a70b  db 4h
0040a70c  db 4h
0040a70d  db 4h
0040a70e  db 4h
0040a70f  db 4h
0040a710  db 4h
0040a711  db 4h
0040a712  db 4h
0040a713  db 4h
0040a714  db 3h
; undefined 11 bytes at 0040a715

; ==== FUNCTION __getcwd entry=0040a720 sig=char * __cdecl __getcwd(char * _DstBuf, int _SizeInBytes)
0040a720  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040a724  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a728  50                   PUSH EAX
0040a729  51                   PUSH ECX
0040a72a  6a00                 PUSH 0x0
0040a72c  e80f000000           CALL 0x0040a740
0040a731  83c40c               ADD ESP,0xc
0040a734  c3                   RET
; undefined 11 bytes at 0040a735

; ==== FUNCTION __getdcwd entry=0040a740 sig=char * __cdecl __getdcwd(int _Drive, char * _DstBuf, int _SizeInBytes)
0040a740  81ec0c010000         SUB ESP,0x10c
0040a746  53                   PUSH EBX
0040a747  56                   PUSH ESI
0040a748  8b9c2418010000       MOV EBX,dword ptr [ESP + 0x118]
0040a74f  57                   PUSH EDI
0040a750  85db                 TEST EBX,EBX
0040a752  745f                 JZ 0x0040a7b3
0040a754  53                   PUSH EBX
0040a755  e816010000           CALL 0x0040a870
0040a75a  83c404               ADD ESP,0x4
0040a75d  85c0                 TEST EAX,EAX
0040a75f  7520                 JNZ 0x0040a781
0040a761  33c0                 XOR EAX,EAX
0040a763  5f                   POP EDI
0040a764  c7052c0941000f000000 MOV dword ptr [0x0041092c],0xf
0040a76e  c705280941000d000000 MOV dword ptr [0x00410928],0xd
0040a778  5e                   POP ESI
0040a779  5b                   POP EBX
0040a77a  81c40c010000         ADD ESP,0x10c
0040a780  c3                   RET
0040a781  80c340               ADD BL,0x40
0040a784  8d442410             LEA EAX,[ESP + 0x10]
0040a788  885c240c             MOV byte ptr [ESP + 0xc],BL
0040a78c  50                   PUSH EAX
0040a78d  8d4c2418             LEA ECX,[ESP + 0x18]
0040a791  8d5c2410             LEA EBX,[ESP + 0x10]
0040a795  c64424113a           MOV byte ptr [ESP + 0x11],0x3a
0040a79a  c64424122e           MOV byte ptr [ESP + 0x12],0x2e
0040a79f  c644241300           MOV byte ptr [ESP + 0x13],0x0
0040a7a4  51                   PUSH ECX
0040a7a5  6804010000           PUSH 0x104
0040a7aa  53                   PUSH EBX
0040a7ab  ff1540254100         CALL dword ptr [0x00412540]
0040a7b1  eb10                 JMP 0x0040a7c3
0040a7b3  8d442414             LEA EAX,[ESP + 0x14]
0040a7b7  50                   PUSH EAX
0040a7b8  6804010000           PUSH 0x104
0040a7bd  ff155c254100         CALL dword ptr [0x0041255c]
0040a7c3  85c0                 TEST EAX,EAX
0040a7c5  0f8497000000         JZ 0x0040a862
0040a7cb  40                   INC EAX
0040a7cc  3d04010000           CMP EAX,0x104
0040a7d1  0f878b000000         JA 0x0040a862
0040a7d7  8b942420010000       MOV EDX,dword ptr [ESP + 0x120]
0040a7de  85d2                 TEST EDX,EDX
0040a7e0  7532                 JNZ 0x0040a814
0040a7e2  8b8c2424010000       MOV ECX,dword ptr [ESP + 0x124]
0040a7e9  3bc8                 CMP ECX,EAX
0040a7eb  7f02                 JG 0x0040a7ef
0040a7ed  8bc8                 MOV ECX,EAX
0040a7ef  51                   PUSH ECX
0040a7f0  e84bf3ffff           CALL 0x00409b40
0040a7f5  83c404               ADD ESP,0x4
0040a7f8  8bd0                 MOV EDX,EAX
0040a7fa  85d2                 TEST EDX,EDX
0040a7fc  7535                 JNZ 0x0040a833
0040a7fe  33c0                 XOR EAX,EAX
0040a800  5f                   POP EDI
0040a801  c705280941000c000000 MOV dword ptr [0x00410928],0xc
0040a80b  5e                   POP ESI
0040a80c  5b                   POP EBX
0040a80d  81c40c010000         ADD ESP,0x10c
0040a813  c3                   RET
0040a814  39842424010000       CMP dword ptr [ESP + 0x124],EAX
0040a81b  7d16                 JGE 0x0040a833
0040a81d  33c0                 XOR EAX,EAX
0040a81f  5f                   POP EDI
0040a820  c7052809410022000000 MOV dword ptr [0x00410928],0x22
0040a82a  5e                   POP ESI
0040a82b  5b                   POP EBX
0040a82c  81c40c010000         ADD ESP,0x10c
0040a832  c3                   RET
0040a833  8d7c2414             LEA EDI,[ESP + 0x14]
0040a837  b9ffffffff           MOV ECX,0xffffffff
0040a83c  2bc0                 SUB EAX,EAX
0040a83e  f2ae                 SCASB.REPNE ES:EDI
0040a840  f7d1                 NOT ECX
0040a842  2bf9                 SUB EDI,ECX
0040a844  8bc1                 MOV EAX,ECX
0040a846  c1e902               SHR ECX,0x2
0040a849  8bf7                 MOV ESI,EDI
0040a84b  8bfa                 MOV EDI,EDX
0040a84d  f3a5                 MOVSD.REP ES:EDI,ESI
0040a84f  8bc8                 MOV ECX,EAX
0040a851  83e103               AND ECX,0x3
0040a854  f3a4                 MOVSB.REP ES:EDI,ESI
0040a856  8bc2                 MOV EAX,EDX
0040a858  5f                   POP EDI
0040a859  5e                   POP ESI
0040a85a  5b                   POP EBX
0040a85b  81c40c010000         ADD ESP,0x10c
0040a861  c3                   RET
0040a862  33c0                 XOR EAX,EAX
0040a864  5f                   POP EDI
0040a865  5e                   POP ESI
0040a866  5b                   POP EBX
0040a867  81c40c010000         ADD ESP,0x10c
0040a86d  c3                   RET
; undefined 2 bytes at 0040a86e

; ==== FUNCTION __validdrive entry=0040a870 sig=int __cdecl __validdrive(uint param_1)
0040a870  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a874  83ec04               SUB ESP,0x4
0040a877  85c0                 TEST EAX,EAX
0040a879  7509                 JNZ 0x0040a884
0040a87b  b801000000           MOV EAX,0x1
0040a880  83c404               ADD ESP,0x4
0040a883  c3                   RET
0040a884  c64424013a           MOV byte ptr [ESP + 0x1],0x3a
0040a889  c64424025c           MOV byte ptr [ESP + 0x2],0x5c
0040a88e  c644240300           MOV byte ptr [ESP + 0x3],0x0
0040a893  0440                 ADD AL,0x40
0040a895  88442400             MOV byte ptr [ESP],AL
0040a899  8d442400             LEA EAX,[ESP]
0040a89d  50                   PUSH EAX
0040a89e  ff1584244100         CALL dword ptr [0x00412484]
0040a8a4  85c0                 TEST EAX,EAX
0040a8a6  740e                 JZ 0x0040a8b6
0040a8a8  83f801               CMP EAX,0x1
0040a8ab  7409                 JZ 0x0040a8b6
0040a8ad  b801000000           MOV EAX,0x1
0040a8b2  83c404               ADD ESP,0x4
0040a8b5  c3                   RET
0040a8b6  33c0                 XOR EAX,EAX
0040a8b8  83c404               ADD ESP,0x4
0040a8bb  c3                   RET
; undefined 4 bytes at 0040a8bc

; ==== FUNCTION FUN_0040a8c0 entry=0040a8c0 sig=undefined4 __cdecl FUN_0040a8c0(LPCSTR param_1, LPCSTR param_2)
0040a8c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040a8c4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a8c8  50                   PUSH EAX
0040a8c9  51                   PUSH ECX
0040a8ca  ff153c254100         CALL dword ptr [0x0041253c]
0040a8d0  85c0                 TEST EAX,EAX
0040a8d2  b800000000           MOV EAX,0x0
0040a8d7  7506                 JNZ 0x0040a8df
0040a8d9  ff156c254100         CALL dword ptr [0x0041256c]
0040a8df  85c0                 TEST EAX,EAX
0040a8e1  740f                 JZ 0x0040a8f2
0040a8e3  50                   PUSH EAX
0040a8e4  e887090000           CALL 0x0040b270
0040a8e9  83c404               ADD ESP,0x4
0040a8ec  b8ffffffff           MOV EAX,0xffffffff
0040a8f1  c3                   RET
0040a8f2  33c0                 XOR EAX,EAX
0040a8f4  c3                   RET
; undefined 11 bytes at 0040a8f5

; ==== FUNCTION entry entry=0040a900 sig=undefined __stdcall entry(void)
0040a900  64a100000000         MOV EAX,FS:[0x0]
0040a906  55                   PUSH EBP
0040a907  8bec                 MOV EBP,ESP
0040a909  6aff                 PUSH -0x1
0040a90b  6800e04000           PUSH 0x40e000
0040a910  6874cd4000           PUSH 0x40cd74
0040a915  50                   PUSH EAX
0040a916  64892500000000       MOV dword ptr FS:[0x0],ESP
0040a91d  83ec60               SUB ESP,0x60
0040a920  53                   PUSH EBX
0040a921  56                   PUSH ESI
0040a922  57                   PUSH EDI
0040a923  8965e8               MOV dword ptr [EBP + -0x18],ESP
0040a926  ff152c254100         CALL dword ptr [0x0041252c]
0040a92c  a334094100           MOV [0x00410934],EAX
0040a931  33c0                 XOR EAX,EAX
0040a933  a035094100           MOV AL,[0x00410935]
0040a938  a340094100           MOV [0x00410940],EAX
0040a93d  a134094100           MOV EAX,[0x00410934]
0040a942  c12d3409410010       SHR dword ptr [0x00410934],0x10
0040a949  25ff000000           AND EAX,0xff
0040a94e  a33c094100           MOV [0x0041093c],EAX
0040a953  c1e008               SHL EAX,0x8
0040a956  030540094100         ADD EAX,dword ptr [0x00410940]
0040a95c  a338094100           MOV [0x00410938],EAX
0040a961  e86a010000           CALL 0x0040aad0
0040a966  85c0                 TEST EAX,EAX
0040a968  750a                 JNZ 0x0040a974
0040a96a  6a1c                 PUSH 0x1c
0040a96c  e82f010000           CALL 0x0040aaa0
0040a971  83c404               ADD ESP,0x4
0040a974  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
0040a97b  e880110000           CALL 0x0040bb00
0040a980  e8db230000           CALL 0x0040cd60
0040a985  ff1530254100         CALL dword ptr [0x00412530]
0040a98b  a314134100           MOV [0x00411314],EAX
0040a990  e87b1f0000           CALL 0x0040c910
0040a995  a350ff4000           MOV [0x0040ff50],EAX
0040a99a  85c0                 TEST EAX,EAX
0040a99c  7409                 JZ 0x0040a9a7
0040a99e  833d1413410000       CMP dword ptr [0x00411314],0x0
0040a9a5  750a                 JNZ 0x0040a9b1
0040a9a7  6aff                 PUSH -0x1
0040a9a9  e8f20d0000           CALL 0x0040b7a0
0040a9ae  83c404               ADD ESP,0x4
0040a9b1  e8da1c0000           CALL 0x0040c690
0040a9b6  e8e51b0000           CALL 0x0040c5a0
0040a9bb  e8b00d0000           CALL 0x0040b770
0040a9c0  8b3514134100         MOV ESI,dword ptr [0x00411314]
0040a9c6  8a06                 MOV AL,byte ptr [ESI]
0040a9c8  3c22                 CMP AL,0x22
0040a9ca  740c                 JZ 0x0040a9d8
0040a9cc  3c20                 CMP AL,0x20
0040a9ce  7635                 JBE 0x0040aa05
0040a9d0  46                   INC ESI
0040a9d1  803e20               CMP byte ptr [ESI],0x20
0040a9d4  77fa                 JA 0x0040a9d0
0040a9d6  eb2d                 JMP 0x0040aa05
0040a9d8  46                   INC ESI
0040a9d9  803e22               CMP byte ptr [ESI],0x22
0040a9dc  7426                 JZ 0x0040aa04
0040a9de  8a5dd8               MOV BL,byte ptr [EBP + -0x28]
0040a9e1  8a1e                 MOV BL,byte ptr [ESI]
0040a9e3  84db                 TEST BL,BL
0040a9e5  7418                 JZ 0x0040a9ff
0040a9e7  33c0                 XOR EAX,EAX
0040a9e9  8ac3                 MOV AL,BL
0040a9eb  50                   PUSH EAX
0040a9ec  e84f1b0000           CALL 0x0040c540
0040a9f1  83c404               ADD ESP,0x4
0040a9f4  85c0                 TEST EAX,EAX
0040a9f6  7401                 JZ 0x0040a9f9
0040a9f8  46                   INC ESI
0040a9f9  46                   INC ESI
0040a9fa  803e22               CMP byte ptr [ESI],0x22
0040a9fd  75e2                 JNZ 0x0040a9e1
0040a9ff  803e22               CMP byte ptr [ESI],0x22
0040aa02  7501                 JNZ 0x0040aa05
0040aa04  46                   INC ESI
0040aa05  803e00               CMP byte ptr [ESI],0x0
0040aa08  740b                 JZ 0x0040aa15
0040aa0a  803e20               CMP byte ptr [ESI],0x20
0040aa0d  7706                 JA 0x0040aa15
0040aa0f  46                   INC ESI
0040aa10  803e00               CMP byte ptr [ESI],0x0
0040aa13  75f5                 JNZ 0x0040aa0a
0040aa15  c745bc00000000       MOV dword ptr [EBP + -0x44],0x0
0040aa1c  8d4590               LEA EAX,[EBP + -0x70]
0040aa1f  50                   PUSH EAX
0040aa20  ff1534254100         CALL dword ptr [0x00412534]
0040aa26  f645bc01             TEST byte ptr [EBP + -0x44],0x1
0040aa2a  b80a000000           MOV EAX,0xa
0040aa2f  7408                 JZ 0x0040aa39
0040aa31  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
0040aa34  25ffff0000           AND EAX,0xffff
0040aa39  50                   PUSH EAX
0040aa3a  56                   PUSH ESI
0040aa3b  6a00                 PUSH 0x0
0040aa3d  6a00                 PUSH 0x0
0040aa3f  ff1538254100         CALL dword ptr [0x00412538]
0040aa45  50                   PUSH EAX
0040aa46  e8b565ffff           CALL 0x00401000
0040aa4b  50                   PUSH EAX
0040aa4c  e84f0d0000           CALL 0x0040b7a0

; ==== FUNCTION FUN_0040aa51 entry=0040aa51 sig=undefined __stdcall FUN_0040aa51(void)
0040aa51  eb27                 JMP 0x0040aa7a

; ==== FUNCTION FUN_0040aa53 entry=0040aa53 sig=undefined __stdcall FUN_0040aa53(void)
0040aa53  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040aa56  8b00                 MOV EAX,dword ptr [EAX]
0040aa58  8b00                 MOV EAX,dword ptr [EAX]
0040aa5a  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040aa5d  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040aa60  50                   PUSH EAX
0040aa61  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
0040aa64  50                   PUSH EAX
0040aa65  e846190000           CALL 0x0040c3b0
0040aa6a  83c408               ADD ESP,0x8
0040aa6d  c3                   RET

; ==== FUNCTION FUN_0040aa6e entry=0040aa6e sig=undefined __stdcall FUN_0040aa6e(void)
0040aa6e  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
0040aa71  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
0040aa74  50                   PUSH EAX
0040aa75  e8460d0000           CALL 0x0040b7c0
0040aa7a  83c404               ADD ESP,0x4
0040aa7d  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
0040aa84  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040aa87  5f                   POP EDI
0040aa88  64a300000000         MOV FS:[0x0],EAX
0040aa8e  5e                   POP ESI
0040aa8f  5b                   POP EBX
0040aa90  8be5                 MOV ESP,EBP
0040aa92  5d                   POP EBP
0040aa93  c3                   RET
; undefined 12 bytes at 0040aa94

; ==== FUNCTION __amsg_exit entry=0040aaa0 sig=void __cdecl __amsg_exit(int param_1)
0040aaa0  833d5cff400001       CMP dword ptr [0x0040ff5c],0x1
0040aaa7  7505                 JNZ 0x0040aaae
0040aaa9  e8a2230000           CALL 0x0040ce50
0040aaae  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040aab2  50                   PUSH EAX
0040aab3  e8d8230000           CALL 0x0040ce90
0040aab8  83c404               ADD ESP,0x4
0040aabb  68ff000000           PUSH 0xff
0040aac0  ff1558ff4000         CALL dword ptr [0x0040ff58]
0040aac6  83c404               ADD ESP,0x4
0040aac9  c3                   RET
; undefined 6 bytes at 0040aaca

; ==== FUNCTION __heap_init entry=0040aad0 sig=int __cdecl __heap_init(void)
0040aad0  6a00                 PUSH 0x0
0040aad2  6800100000           PUSH 0x1000
0040aad7  6a01                 PUSH 0x1
0040aad9  ff1524254100         CALL dword ptr [0x00412524]
0040aadf  a310134100           MOV [0x00411310],EAX
0040aae4  85c0                 TEST EAX,EAX
0040aae6  7503                 JNZ 0x0040aaeb
0040aae8  33c0                 XOR EAX,EAX
0040aaea  c3                   RET
0040aaeb  e820000000           CALL 0x0040ab10
0040aaf0  85c0                 TEST EAX,EAX
0040aaf2  750f                 JNZ 0x0040ab03
0040aaf4  a110134100           MOV EAX,[0x00411310]
0040aaf9  50                   PUSH EAX
0040aafa  ff1528254100         CALL dword ptr [0x00412528]
0040ab00  33c0                 XOR EAX,EAX
0040ab02  c3                   RET
0040ab03  b801000000           MOV EAX,0x1
0040ab08  c3                   RET
; undefined 7 bytes at 0040ab09

; ==== FUNCTION ___sbh_new_region entry=0040ab10 sig=undefined * * __stdcall ___sbh_new_region(void)
0040ab10  833d7807410000       CMP dword ptr [0x00410778],0x0
0040ab17  53                   PUSH EBX
0040ab18  56                   PUSH ESI
0040ab19  57                   PUSH EDI
0040ab1a  55                   PUSH EBP
0040ab1b  756c                 JNZ 0x0040ab89
0040ab1d  be68ff4000           MOV ESI,0x40ff68
0040ab22  6a04                 PUSH 0x4
0040ab24  8b3d1c254100         MOV EDI,dword ptr [0x0041251c]
0040ab2a  6800200000           PUSH 0x2000
0040ab2f  6800004000           PUSH 0x400000
0040ab34  6a00                 PUSH 0x0
0040ab36  ffd7                 CALL EDI
0040ab38  8bd8                 MOV EBX,EAX
0040ab3a  85db                 TEST EBX,EBX
0040ab3c  0f8420010000         JZ 0x0040ac62
0040ab42  6a04                 PUSH 0x4
0040ab44  6800100000           PUSH 0x1000
0040ab49  6800000100           PUSH 0x10000
0040ab4e  53                   PUSH EBX
0040ab4f  ffd7                 CALL EDI
0040ab51  85c0                 TEST EAX,EAX
0040ab53  0f84fb000000         JZ 0x0040ac54
0040ab59  81fe68ff4000         CMP ESI,0x40ff68
0040ab5f  754c                 JNZ 0x0040abad
0040ab61  833d68ff400000       CMP dword ptr [0x0040ff68],0x0
0040ab68  750a                 JNZ 0x0040ab74
0040ab6a  c70568ff400068ff4000 MOV dword ptr [0x0040ff68],0x40ff68
0040ab74  833d6cff400000       CMP dword ptr [0x0040ff6c],0x0
0040ab7b  7549                 JNZ 0x0040abc6
0040ab7d  c7056cff400068ff4000 MOV dword ptr [0x0040ff6c],0x40ff68
0040ab87  eb3d                 JMP 0x0040abc6
0040ab89  6814080000           PUSH 0x814
0040ab8e  a110134100           MOV EAX,[0x00411310]
0040ab93  6a00                 PUSH 0x0
0040ab95  50                   PUSH EAX
0040ab96  ff1554254100         CALL dword ptr [0x00412554]
0040ab9c  8bf0                 MOV ESI,EAX
0040ab9e  85f6                 TEST ESI,ESI
0040aba0  0f857cffffff         JNZ 0x0040ab22
0040aba6  33c0                 XOR EAX,EAX
0040aba8  5d                   POP EBP
0040aba9  5f                   POP EDI
0040abaa  5e                   POP ESI
0040abab  5b                   POP EBX
0040abac  c3                   RET
0040abad  c70668ff4000         MOV dword ptr [ESI],0x40ff68
0040abb3  a16cff4000           MOV EAX,[0x0040ff6c]
0040abb8  894604               MOV dword ptr [ESI + 0x4],EAX
0040abbb  89356cff4000         MOV dword ptr [0x0040ff6c],ESI
0040abc1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
0040abc4  8930                 MOV dword ptr [EAX],ESI
0040abc6  33ed                 XOR EBP,EBP
0040abc8  b8f0000000           MOV EAX,0xf0
0040abcd  b9ff000000           MOV ECX,0xff
0040abd2  baf1000000           MOV EDX,0xf1
0040abd7  899e10080000         MOV dword ptr [ESI + 0x810],EBX
0040abdd  896e08               MOV dword ptr [ESI + 0x8],EBP
0040abe0  c7460c10000000       MOV dword ptr [ESI + 0xc],0x10
0040abe7  8d3c2e               LEA EDI,[ESI + EBP*0x1]
0040abea  83fd10               CMP EBP,0x10
0040abed  7d05                 JGE 0x0040abf4
0040abef  884710               MOV byte ptr [EDI + 0x10],AL
0040abf2  eb03                 JMP 0x0040abf7
0040abf4  884f10               MOV byte ptr [EDI + 0x10],CL
0040abf7  45                   INC EBP
0040abf8  889710040000         MOV byte ptr [EDI + 0x410],DL
0040abfe  81fd00040000         CMP EBP,0x400
0040ac04  7ce1                 JL 0x0040abe7
0040ac06  8bfb                 MOV EDI,EBX
0040ac08  33c0                 XOR EAX,EAX
0040ac0a  b900400000           MOV ECX,0x4000
0040ac0f  f3ab                 STOSD.REP ES:EDI
0040ac11  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
0040ac17  0500000100           ADD EAX,0x10000
0040ac1c  3bc3                 CMP EAX,EBX
0040ac1e  762d                 JBE 0x0040ac4d
0040ac20  baf0000000           MOV EDX,0xf0
0040ac25  b9ff000000           MOV ECX,0xff
0040ac2a  8d4308               LEA EAX,[EBX + 0x8]
0040ac2d  8903                 MOV dword ptr [EBX],EAX
0040ac2f  895304               MOV dword ptr [EBX + 0x4],EDX
0040ac32  888bf8000000         MOV byte ptr [EBX + 0xf8],CL
0040ac38  81c300100000         ADD EBX,0x1000
0040ac3e  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
0040ac44  0500000100           ADD EAX,0x10000
0040ac49  3bc3                 CMP EAX,EBX
0040ac4b  77dd                 JA 0x0040ac2a
0040ac4d  8bc6                 MOV EAX,ESI
0040ac4f  5d                   POP EBP
0040ac50  5f                   POP EDI
0040ac51  5e                   POP ESI
0040ac52  5b                   POP EBX
0040ac53  c3                   RET
0040ac54  6800800000           PUSH 0x8000
0040ac59  6a00                 PUSH 0x0
0040ac5b  53                   PUSH EBX
0040ac5c  ff1520254100         CALL dword ptr [0x00412520]
0040ac62  81fe68ff4000         CMP ESI,0x40ff68
0040ac68  740f                 JZ 0x0040ac79
0040ac6a  56                   PUSH ESI
0040ac6b  a110134100           MOV EAX,[0x00411310]
0040ac70  6a00                 PUSH 0x0
0040ac72  50                   PUSH EAX
0040ac73  ff1570254100         CALL dword ptr [0x00412570]
0040ac79  33c0                 XOR EAX,EAX
0040ac7b  5d                   POP EBP
0040ac7c  5f                   POP EDI
0040ac7d  5e                   POP ESI
0040ac7e  5b                   POP EBX
0040ac7f  c3                   RET

; ==== FUNCTION ___sbh_release_region entry=0040ac80 sig=undefined __cdecl ___sbh_release_region(undefined * * param_1)
0040ac80  56                   PUSH ESI
0040ac81  6800800000           PUSH 0x8000
0040ac86  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040ac8a  6a00                 PUSH 0x0
0040ac8c  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
0040ac92  50                   PUSH EAX
0040ac93  ff1520254100         CALL dword ptr [0x00412520]
0040ac99  39357c074100         CMP dword ptr [0x0041077c],ESI
0040ac9f  7508                 JNZ 0x0040aca9
0040aca1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
0040aca4  a37c074100           MOV [0x0041077c],EAX
0040aca9  81fe68ff4000         CMP ESI,0x40ff68
0040acaf  7421                 JZ 0x0040acd2
0040acb1  8b06                 MOV EAX,dword ptr [ESI]
0040acb3  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
0040acb6  56                   PUSH ESI
0040acb7  6a00                 PUSH 0x0
0040acb9  8901                 MOV dword ptr [ECX],EAX
0040acbb  8b06                 MOV EAX,dword ptr [ESI]
0040acbd  8b5604               MOV EDX,dword ptr [ESI + 0x4]
0040acc0  895004               MOV dword ptr [EAX + 0x4],EDX
0040acc3  8b0d10134100         MOV ECX,dword ptr [0x00411310]
0040acc9  51                   PUSH ECX
0040acca  ff1570254100         CALL dword ptr [0x00412570]
0040acd0  5e                   POP ESI
0040acd1  c3                   RET
0040acd2  c7057807410000000000 MOV dword ptr [0x00410778],0x0
0040acdc  5e                   POP ESI
0040acdd  c3                   RET
; undefined 2 bytes at 0040acde

; ==== FUNCTION ___sbh_decommit_pages entry=0040ace0 sig=undefined __cdecl ___sbh_decommit_pages(int param_1)
0040ace0  83ec04               SUB ESP,0x4
0040ace3  53                   PUSH EBX
0040ace4  56                   PUSH ESI
0040ace5  57                   PUSH EDI
0040ace6  8b356cff4000         MOV ESI,dword ptr [0x0040ff6c]
0040acec  55                   PUSH EBP
0040aced  83be1008000000       CMP dword ptr [ESI + 0x810],0x0
0040acf4  0f84a2000000         JZ 0x0040ad9c
0040acfa  bdff030000           MOV EBP,0x3ff
0040acff  8d9e0f040000         LEA EBX,[ESI + 0x40f]
0040ad05  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
0040ad0d  bf00f03f00           MOV EDI,0x3ff000
0040ad12  803bf0               CMP byte ptr [EBX],0xf0
0040ad15  753f                 JNZ 0x0040ad56
0040ad17  6800400000           PUSH 0x4000
0040ad1c  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
0040ad22  6800100000           PUSH 0x1000
0040ad27  03c7                 ADD EAX,EDI
0040ad29  50                   PUSH EAX
0040ad2a  ff1520254100         CALL dword ptr [0x00412520]
0040ad30  85c0                 TEST EAX,EAX
0040ad32  7422                 JZ 0x0040ad56
0040ad34  c603ff               MOV byte ptr [EBX],0xff
0040ad37  ff0d80074100         DEC dword ptr [0x00410780]
0040ad3d  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040ad40  83f8ff               CMP EAX,-0x1
0040ad43  7404                 JZ 0x0040ad49
0040ad45  3be8                 CMP EBP,EAX
0040ad47  7d03                 JGE 0x0040ad4c
0040ad49  896e0c               MOV dword ptr [ESI + 0xc],EBP
0040ad4c  ff442410             INC dword ptr [ESP + 0x10]
0040ad50  ff4c2418             DEC dword ptr [ESP + 0x18]
0040ad54  740c                 JZ 0x0040ad62
0040ad56  81ef00100000         SUB EDI,0x1000
0040ad5c  4d                   DEC EBP
0040ad5d  4b                   DEC EBX
0040ad5e  85ff                 TEST EDI,EDI
0040ad60  7db0                 JGE 0x0040ad12
0040ad62  837c241000           CMP dword ptr [ESP + 0x10],0x0
0040ad67  8bc6                 MOV EAX,ESI
0040ad69  8b7604               MOV ESI,dword ptr [ESI + 0x4]
0040ad6c  742e                 JZ 0x0040ad9c
0040ad6e  807810ff             CMP byte ptr [EAX + 0x10],0xff
0040ad72  7528                 JNZ 0x0040ad9c
0040ad74  ba01000000           MOV EDX,0x1
0040ad79  8d4811               LEA ECX,[EAX + 0x11]
0040ad7c  8039ff               CMP byte ptr [ECX],0xff
0040ad7f  750a                 JNZ 0x0040ad8b
0040ad81  42                   INC EDX
0040ad82  41                   INC ECX
0040ad83  81fa00040000         CMP EDX,0x400
0040ad89  7cf1                 JL 0x0040ad7c
0040ad8b  81fa00040000         CMP EDX,0x400
0040ad91  7509                 JNZ 0x0040ad9c
0040ad93  50                   PUSH EAX
0040ad94  e8e7feffff           CALL 0x0040ac80
0040ad99  83c404               ADD ESP,0x4
0040ad9c  3b356cff4000         CMP ESI,dword ptr [0x0040ff6c]
0040ada2  740b                 JZ 0x0040adaf
0040ada4  837c241800           CMP dword ptr [ESP + 0x18],0x0
0040ada9  0f8f3effffff         JG 0x0040aced
0040adaf  5d                   POP EBP
0040adb0  5f                   POP EDI
0040adb1  5e                   POP ESI
0040adb2  5b                   POP EBX
0040adb3  83c404               ADD ESP,0x4
0040adb6  c3                   RET
; undefined 9 bytes at 0040adb7

; ==== FUNCTION ___sbh_find_block entry=0040adc0 sig=int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
0040adc0  b968ff4000           MOV ECX,0x40ff68
0040adc5  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040adc9  8b8110080000         MOV EAX,dword ptr [ECX + 0x810]
0040adcf  85c0                 TEST EAX,EAX
0040add1  740d                 JZ 0x0040ade0
0040add3  3bc2                 CMP EAX,EDX
0040add5  7309                 JNC 0x0040ade0
0040add7  0500004000           ADD EAX,0x400000
0040addc  3bc2                 CMP EAX,EDX
0040adde  770d                 JA 0x0040aded
0040ade0  8b09                 MOV ECX,dword ptr [ECX]
0040ade2  81f968ff4000         CMP ECX,0x40ff68
0040ade8  75df                 JNZ 0x0040adc9
0040adea  33c0                 XOR EAX,EAX
0040adec  c3                   RET
0040aded  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040adf1  8908                 MOV dword ptr [EAX],ECX
0040adf3  8bca                 MOV ECX,EDX
0040adf5  81e100f0ffff         AND ECX,0xfffff000
0040adfb  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040adff  2bd1                 SUB EDX,ECX
0040ae01  8908                 MOV dword ptr [EAX],ECX
0040ae03  81ea00010000         SUB EDX,0x100
0040ae09  c1fa04               SAR EDX,0x4
0040ae0c  8d440a08             LEA EAX,[EDX + ECX*0x1 + 0x8]
0040ae10  c3                   RET
; undefined 15 bytes at 0040ae11

; ==== FUNCTION ___sbh_free_block entry=0040ae20 sig=undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
0040ae20  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040ae24  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040ae28  2b8810080000         SUB ECX,dword ptr [EAX + 0x810]
0040ae2e  c1f90c               SAR ECX,0xc
0040ae31  03c8                 ADD ECX,EAX
0040ae33  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040ae37  8a10                 MOV DL,byte ptr [EAX]
0040ae39  005110               ADD byte ptr [ECX + 0x10],DL
0040ae3c  c60000               MOV byte ptr [EAX],0x0
0040ae3f  c68110040000f1       MOV byte ptr [ECX + 0x410],0xf1
0040ae46  807910f0             CMP byte ptr [ECX + 0x10],0xf0
0040ae4a  7519                 JNZ 0x0040ae65
0040ae4c  ff0580074100         INC dword ptr [0x00410780]
0040ae52  833d8007410020       CMP dword ptr [0x00410780],0x20
0040ae59  750a                 JNZ 0x0040ae65
0040ae5b  6a10                 PUSH 0x10
0040ae5d  e87efeffff           CALL 0x0040ace0
0040ae62  83c404               ADD ESP,0x4
0040ae65  c3                   RET
; undefined 10 bytes at 0040ae66

; ==== FUNCTION ___sbh_alloc_block entry=0040ae70 sig=undefined * __cdecl ___sbh_alloc_block(uint param_1)
0040ae70  53                   PUSH EBX
0040ae71  56                   PUSH ESI
0040ae72  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
0040ae76  57                   PUSH EDI
0040ae77  55                   PUSH EBP
0040ae78  8b3d7c074100         MOV EDI,dword ptr [0x0041077c]
0040ae7e  83bf1008000000       CMP dword ptr [EDI + 0x810],0x0
0040ae85  0f84b4000000         JZ 0x0040af3f
0040ae8b  8b7708               MOV ESI,dword ptr [EDI + 0x8]
0040ae8e  81fe00040000         CMP ESI,0x400
0040ae94  7d54                 JGE 0x0040aeea
0040ae96  8bee                 MOV EBP,ESI
0040ae98  c1e50c               SHL EBP,0xc
0040ae9b  8a4c3710             MOV CL,byte ptr [EDI + ESI*0x1 + 0x10]
0040ae9f  33c0                 XOR EAX,EAX
0040aea1  8ac1                 MOV AL,CL
0040aea3  3bc3                 CMP EAX,EBX
0040aea5  7234                 JC 0x0040aedb
0040aea7  80f9ff               CMP CL,0xff
0040aeaa  742f                 JZ 0x0040aedb
0040aeac  33c9                 XOR ECX,ECX
0040aeae  8a8c3710040000       MOV CL,byte ptr [EDI + ESI*0x1 + 0x410]
0040aeb5  3bcb                 CMP ECX,EBX
0040aeb7  7622                 JBE 0x0040aedb
0040aeb9  53                   PUSH EBX
0040aeba  50                   PUSH EAX
0040aebb  8b8710080000         MOV EAX,dword ptr [EDI + 0x810]
0040aec1  03c5                 ADD EAX,EBP
0040aec3  50                   PUSH EAX
0040aec4  e827020000           CALL 0x0040b0f0
0040aec9  83c40c               ADD ESP,0xc
0040aecc  85c0                 TEST EAX,EAX
0040aece  0f85dc000000         JNZ 0x0040afb0
0040aed4  889c3710040000       MOV byte ptr [EDI + ESI*0x1 + 0x410],BL
0040aedb  81c500100000         ADD EBP,0x1000
0040aee1  46                   INC ESI
0040aee2  81fd00004000         CMP EBP,0x400000
0040aee8  7cb1                 JL 0x0040ae9b
0040aeea  33ed                 XOR EBP,EBP
0040aeec  33f6                 XOR ESI,ESI
0040aeee  396f08               CMP dword ptr [EDI + 0x8],EBP
0040aef1  7e4c                 JLE 0x0040af3f
0040aef3  8a4c3710             MOV CL,byte ptr [EDI + ESI*0x1 + 0x10]
0040aef7  33c0                 XOR EAX,EAX
0040aef9  8ac1                 MOV AL,CL
0040aefb  3bc3                 CMP EAX,EBX
0040aefd  7234                 JC 0x0040af33
0040aeff  80f9ff               CMP CL,0xff
0040af02  742f                 JZ 0x0040af33
0040af04  33c9                 XOR ECX,ECX
0040af06  8a8c3710040000       MOV CL,byte ptr [EDI + ESI*0x1 + 0x410]
0040af0d  3bcb                 CMP ECX,EBX
0040af0f  7622                 JBE 0x0040af33
0040af11  53                   PUSH EBX
0040af12  50                   PUSH EAX
0040af13  8b8710080000         MOV EAX,dword ptr [EDI + 0x810]
0040af19  03c5                 ADD EAX,EBP
0040af1b  50                   PUSH EAX
0040af1c  e8cf010000           CALL 0x0040b0f0
0040af21  83c40c               ADD ESP,0xc
0040af24  85c0                 TEST EAX,EAX
0040af26  0f8596000000         JNZ 0x0040afc2
0040af2c  889c3710040000       MOV byte ptr [EDI + ESI*0x1 + 0x410],BL
0040af33  81c500100000         ADD EBP,0x1000
0040af39  46                   INC ESI
0040af3a  397708               CMP dword ptr [EDI + 0x8],ESI
0040af3d  7fb4                 JG 0x0040aef3
0040af3f  8b3f                 MOV EDI,dword ptr [EDI]
0040af41  393d7c074100         CMP dword ptr [0x0041077c],EDI
0040af47  0f8531ffffff         JNZ 0x0040ae7e
0040af4d  be68ff4000           MOV ESI,0x40ff68
0040af52  33c0                 XOR EAX,EAX
0040af54  b9ffffffff           MOV ECX,0xffffffff
0040af59  398610080000         CMP dword ptr [ESI + 0x810],EAX
0040af5f  7405                 JZ 0x0040af66
0040af61  394e0c               CMP dword ptr [ESI + 0xc],ECX
0040af64  756e                 JNZ 0x0040afd4
0040af66  8b36                 MOV ESI,dword ptr [ESI]
0040af68  81fe68ff4000         CMP ESI,0x40ff68
0040af6e  75e9                 JNZ 0x0040af59
0040af70  e89bfbffff           CALL 0x0040ab10
0040af75  85c0                 TEST EAX,EAX
0040af77  0f8467010000         JZ 0x0040b0e4
0040af7d  8b9010080000         MOV EDX,dword ptr [EAX + 0x810]
0040af83  8d0c13               LEA ECX,[EBX + EDX*0x1]
0040af86  885a08               MOV byte ptr [EDX + 0x8],BL
0040af89  83c108               ADD ECX,0x8
0040af8c  a37c074100           MOV [0x0041077c],EAX
0040af91  890a                 MOV dword ptr [EDX],ECX
0040af93  b9f0000000           MOV ECX,0xf0
0040af98  2bcb                 SUB ECX,EBX
0040af9a  5d                   POP EBP
0040af9b  5f                   POP EDI
0040af9c  894a04               MOV dword ptr [EDX + 0x4],ECX
0040af9f  5e                   POP ESI
0040afa0  285810               SUB byte ptr [EAX + 0x10],BL
0040afa3  8b8010080000         MOV EAX,dword ptr [EAX + 0x810]
0040afa9  5b                   POP EBX
0040afaa  0500010000           ADD EAX,0x100
0040afaf  c3                   RET
0040afb0  5d                   POP EBP
0040afb1  893d7c074100         MOV dword ptr [0x0041077c],EDI
0040afb7  285c3710             SUB byte ptr [EDI + ESI*0x1 + 0x10],BL
0040afbb  897708               MOV dword ptr [EDI + 0x8],ESI
0040afbe  5f                   POP EDI
0040afbf  5e                   POP ESI
0040afc0  5b                   POP EBX
0040afc1  c3                   RET
0040afc2  5d                   POP EBP
0040afc3  893d7c074100         MOV dword ptr [0x0041077c],EDI
0040afc9  285c3710             SUB byte ptr [EDI + ESI*0x1 + 0x10],BL
0040afcd  897708               MOV dword ptr [EDI + 0x8],ESI
0040afd0  5f                   POP EDI
0040afd1  5e                   POP ESI
0040afd2  5b                   POP EBX
0040afd3  c3                   RET
0040afd4  8b560c               MOV EDX,dword ptr [ESI + 0xc]
0040afd7  8bfa                 MOV EDI,EDX
0040afd9  8d4a10               LEA ECX,[EDX + 0x10]
0040afdc  81f900040000         CMP ECX,0x400
0040afe2  7c05                 JL 0x0040afe9
0040afe4  b900040000           MOV ECX,0x400
0040afe9  47                   INC EDI
0040afea  3bcf                 CMP ECX,EDI
0040afec  7e10                 JLE 0x0040affe
0040afee  b8ff000000           MOV EAX,0xff
0040aff3  38443e10             CMP byte ptr [ESI + EDI*0x1 + 0x10],AL
0040aff7  7505                 JNZ 0x0040affe
0040aff9  47                   INC EDI
0040affa  3bcf                 CMP ECX,EDI
0040affc  7ff5                 JG 0x0040aff3
0040affe  8bea                 MOV EBP,EDX
0040b000  6a04                 PUSH 0x4
0040b002  c1e50c               SHL EBP,0xc
0040b005  6800100000           PUSH 0x1000
0040b00a  8bc7                 MOV EAX,EDI
0040b00c  2bc2                 SUB EAX,EDX
0040b00e  c1e00c               SHL EAX,0xc
0040b011  50                   PUSH EAX
0040b012  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
0040b018  03c5                 ADD EAX,EBP
0040b01a  50                   PUSH EAX
0040b01b  ff151c254100         CALL dword ptr [0x0041251c]
0040b021  03ae10080000         ADD EBP,dword ptr [ESI + 0x810]
0040b027  3bc5                 CMP EAX,EBP
0040b029  0f85ae000000         JNZ 0x0040b0dd
0040b02f  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
0040b032  8be9                 MOV EBP,ECX
0040b034  c1e50c               SHL EBP,0xc
0040b037  03ae10080000         ADD EBP,dword ptr [ESI + 0x810]
0040b03d  3bcf                 CMP ECX,EDI
0040b03f  7d31                 JGE 0x0040b072
0040b041  b8f0000000           MOV EAX,0xf0
0040b046  8d5508               LEA EDX,[EBP + 0x8]
0040b049  41                   INC ECX
0040b04a  895500               MOV dword ptr [EBP],EDX
0040b04d  81c500100000         ADD EBP,0x1000
0040b053  8d540eff             LEA EDX,[ESI + ECX*0x1 + -0x1]
0040b057  3bcf                 CMP ECX,EDI
0040b059  898504f0ffff         MOV dword ptr [EBP + 0xfffff004],EAX
0040b05f  c685f8f0ffffff       MOV byte ptr [EBP + 0xfffff0f8],0xff
0040b066  884210               MOV byte ptr [EDX + 0x10],AL
0040b069  c68210040000f1       MOV byte ptr [EDX + 0x410],0xf1
0040b070  7cd4                 JL 0x0040b046
0040b072  89357c074100         MOV dword ptr [0x0041077c],ESI
0040b078  81ff00040000         CMP EDI,0x400
0040b07e  7d14                 JGE 0x0040b094
0040b080  b8ff000000           MOV EAX,0xff
0040b085  38443e10             CMP byte ptr [ESI + EDI*0x1 + 0x10],AL
0040b089  7409                 JZ 0x0040b094
0040b08b  47                   INC EDI
0040b08c  81ff00040000         CMP EDI,0x400
0040b092  7cf1                 JL 0x0040b085
0040b094  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
0040b097  81ff00040000         CMP EDI,0x400
0040b09d  c7460cffffffff       MOV dword ptr [ESI + 0xc],0xffffffff
0040b0a4  7d03                 JGE 0x0040b0a9
0040b0a6  897e0c               MOV dword ptr [ESI + 0xc],EDI
0040b0a9  8bd1                 MOV EDX,ECX
0040b0ab  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
0040b0b1  c1e20c               SHL EDX,0xc
0040b0b4  03c2                 ADD EAX,EDX
0040b0b6  885808               MOV byte ptr [EAX + 0x8],BL
0040b0b9  894e08               MOV dword ptr [ESI + 0x8],ECX
0040b0bc  285c0e10             SUB byte ptr [ESI + ECX*0x1 + 0x10],BL
0040b0c0  8d0c03               LEA ECX,[EBX + EAX*0x1]
0040b0c3  83c108               ADD ECX,0x8
0040b0c6  5d                   POP EBP
0040b0c7  5f                   POP EDI
0040b0c8  8908                 MOV dword ptr [EAX],ECX
0040b0ca  295804               SUB dword ptr [EAX + 0x4],EBX
0040b0cd  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
0040b0d3  5e                   POP ESI
0040b0d4  5b                   POP EBX
0040b0d5  8d841000010000       LEA EAX,[EAX + EDX*0x1 + 0x100]
0040b0dc  c3                   RET
0040b0dd  33c0                 XOR EAX,EAX
0040b0df  5d                   POP EBP
0040b0e0  5f                   POP EDI
0040b0e1  5e                   POP ESI
0040b0e2  5b                   POP EBX
0040b0e3  c3                   RET
0040b0e4  33c0                 XOR EAX,EAX
0040b0e6  5d                   POP EBP
0040b0e7  5f                   POP EDI
0040b0e8  5e                   POP ESI
0040b0e9  5b                   POP EBX
0040b0ea  c3                   RET
; undefined 5 bytes at 0040b0eb

; ==== FUNCTION ___sbh_alloc_block_from_page entry=0040b0f0 sig=int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
0040b0f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b0f4  53                   PUSH EBX
0040b0f5  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040b0f9  56                   PUSH ESI
0040b0fa  57                   PUSH EDI
0040b0fb  8b4804               MOV ECX,dword ptr [EAX + 0x4]
0040b0fe  55                   PUSH EBP
0040b0ff  8b38                 MOV EDI,dword ptr [EAX]
0040b101  8bef                 MOV EBP,EDI
0040b103  3bd1                 CMP EDX,ECX
0040b105  7733                 JA 0x0040b13a
0040b107  8d88f8000000         LEA ECX,[EAX + 0xf8]
0040b10d  8d343a               LEA ESI,[EDX + EDI*0x1]
0040b110  8817                 MOV byte ptr [EDI],DL
0040b112  3bf1                 CMP ESI,ECX
0040b114  7307                 JNC 0x0040b11d
0040b116  0110                 ADD dword ptr [EAX],EDX
0040b118  295004               SUB dword ptr [EAX + 0x4],EDX
0040b11b  eb0c                 JMP 0x0040b129
0040b11d  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
0040b124  8d4808               LEA ECX,[EAX + 0x8]
0040b127  8908                 MOV dword ptr [EAX],ECX
0040b129  2bf8                 SUB EDI,EAX
0040b12b  5d                   POP EBP
0040b12c  c1e704               SHL EDI,0x4
0040b12f  8d840780000000       LEA EAX,[EDI + EAX*0x1 + 0x80]
0040b136  5f                   POP EDI
0040b137  5e                   POP ESI
0040b138  5b                   POP EBX
0040b139  c3                   RET
0040b13a  03cf                 ADD ECX,EDI
0040b13c  803900               CMP byte ptr [ECX],0x0
0040b13f  7402                 JZ 0x0040b143
0040b141  8be9                 MOV EBP,ECX
0040b143  8d342a               LEA ESI,[EDX + EBP*0x1]
0040b146  8d88f8000000         LEA ECX,[EAX + 0xf8]
0040b14c  3bf1                 CMP ESI,ECX
0040b14e  8b742418             MOV ESI,dword ptr [ESP + 0x18]
0040b152  0f8386000000         JNC 0x0040b1de
0040b158  8a4d00               MOV CL,byte ptr [EBP]
0040b15b  84c9                 TEST CL,CL
0040b15d  752d                 JNZ 0x0040b18c
0040b15f  8d4d01               LEA ECX,[EBP + 0x1]
0040b162  bb01000000           MOV EBX,0x1
0040b167  803900               CMP byte ptr [ECX],0x0
0040b16a  7507                 JNZ 0x0040b173
0040b16c  41                   INC ECX
0040b16d  43                   INC EBX
0040b16e  803900               CMP byte ptr [ECX],0x0
0040b171  74f9                 JZ 0x0040b16c
0040b173  3bda                 CMP EBX,EDX
0040b175  7331                 JNC 0x0040b1a8
0040b177  3bfd                 CMP EDI,EBP
0040b179  7507                 JNZ 0x0040b182
0040b17b  8be9                 MOV EBP,ECX
0040b17d  895804               MOV dword ptr [EAX + 0x4],EBX
0040b180  eb10                 JMP 0x0040b192
0040b182  2bf3                 SUB ESI,EBX
0040b184  3bd6                 CMP EDX,ESI
0040b186  7719                 JA 0x0040b1a1
0040b188  8be9                 MOV EBP,ECX
0040b18a  eb06                 JMP 0x0040b192
0040b18c  33db                 XOR EBX,EBX
0040b18e  8ad9                 MOV BL,CL
0040b190  03eb                 ADD EBP,EBX
0040b192  8d1c2a               LEA EBX,[EDX + EBP*0x1]
0040b195  8d88f8000000         LEA ECX,[EAX + 0xf8]
0040b19b  3bd9                 CMP EBX,ECX
0040b19d  72b9                 JC 0x0040b158
0040b19f  eb3d                 JMP 0x0040b1de
0040b1a1  33c0                 XOR EAX,EAX
0040b1a3  5d                   POP EBP
0040b1a4  5f                   POP EDI
0040b1a5  5e                   POP ESI
0040b1a6  5b                   POP EBX
0040b1a7  c3                   RET
0040b1a8  8d342a               LEA ESI,[EDX + EBP*0x1]
0040b1ab  8d88f8000000         LEA ECX,[EAX + 0xf8]
0040b1b1  3bf1                 CMP ESI,ECX
0040b1b3  7309                 JNC 0x0040b1be
0040b1b5  2bda                 SUB EBX,EDX
0040b1b7  8930                 MOV dword ptr [EAX],ESI
0040b1b9  895804               MOV dword ptr [EAX + 0x4],EBX
0040b1bc  eb0c                 JMP 0x0040b1ca
0040b1be  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
0040b1c5  8d4808               LEA ECX,[EAX + 0x8]
0040b1c8  8908                 MOV dword ptr [EAX],ECX
0040b1ca  885500               MOV byte ptr [EBP],DL
0040b1cd  2be8                 SUB EBP,EAX
0040b1cf  c1e504               SHL EBP,0x4
0040b1d2  8d840580000000       LEA EAX,[EBP + EAX*0x1 + 0x80]
0040b1d9  5d                   POP EBP
0040b1da  5f                   POP EDI
0040b1db  5e                   POP ESI
0040b1dc  5b                   POP EBX
0040b1dd  c3                   RET
0040b1de  8d6808               LEA EBP,[EAX + 0x8]
0040b1e1  8d5808               LEA EBX,[EAX + 0x8]
0040b1e4  3bfb                 CMP EDI,EBX
0040b1e6  7640                 JBE 0x0040b228
0040b1e8  8d1c2a               LEA EBX,[EDX + EBP*0x1]
0040b1eb  8d88f7000000         LEA ECX,[EAX + 0xf7]
0040b1f1  3bd9                 CMP EBX,ECX
0040b1f3  7733                 JA 0x0040b228
0040b1f5  8a4d00               MOV CL,byte ptr [EBP]
0040b1f8  84c9                 TEST CL,CL
0040b1fa  7522                 JNZ 0x0040b21e
0040b1fc  8d4d01               LEA ECX,[EBP + 0x1]
0040b1ff  bb01000000           MOV EBX,0x1
0040b204  803900               CMP byte ptr [ECX],0x0
0040b207  7507                 JNZ 0x0040b210
0040b209  41                   INC ECX
0040b20a  43                   INC EBX
0040b20b  803900               CMP byte ptr [ECX],0x0
0040b20e  74f9                 JZ 0x0040b209
0040b210  3bda                 CMP EBX,EDX
0040b212  7322                 JNC 0x0040b236
0040b214  2bf3                 SUB ESI,EBX
0040b216  3bd6                 CMP EDX,ESI
0040b218  7715                 JA 0x0040b22f
0040b21a  8be9                 MOV EBP,ECX
0040b21c  eb06                 JMP 0x0040b224
0040b21e  33db                 XOR EBX,EBX
0040b220  8ad9                 MOV BL,CL
0040b222  03eb                 ADD EBP,EBX
0040b224  3bfd                 CMP EDI,EBP
0040b226  77c0                 JA 0x0040b1e8
0040b228  33c0                 XOR EAX,EAX
0040b22a  5d                   POP EBP
0040b22b  5f                   POP EDI
0040b22c  5e                   POP ESI
0040b22d  5b                   POP EBX
0040b22e  c3                   RET
0040b22f  33c0                 XOR EAX,EAX
0040b231  5d                   POP EBP
0040b232  5f                   POP EDI
0040b233  5e                   POP ESI
0040b234  5b                   POP EBX
0040b235  c3                   RET
0040b236  8d342a               LEA ESI,[EDX + EBP*0x1]
0040b239  8d88f8000000         LEA ECX,[EAX + 0xf8]
0040b23f  3bf1                 CMP ESI,ECX
0040b241  7309                 JNC 0x0040b24c
0040b243  2bda                 SUB EBX,EDX
0040b245  8930                 MOV dword ptr [EAX],ESI
0040b247  895804               MOV dword ptr [EAX + 0x4],EBX
0040b24a  eb0c                 JMP 0x0040b258
0040b24c  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
0040b253  8d4808               LEA ECX,[EAX + 0x8]
0040b256  8908                 MOV dword ptr [EAX],ECX
0040b258  885500               MOV byte ptr [EBP],DL
0040b25b  2be8                 SUB EBP,EAX
0040b25d  c1e504               SHL EBP,0x4
0040b260  8d840580000000       LEA EAX,[EBP + EAX*0x1 + 0x80]
0040b267  5d                   POP EBP
0040b268  5f                   POP EDI
0040b269  5e                   POP ESI
0040b26a  5b                   POP EBX
0040b26b  c3                   RET
; undefined 4 bytes at 0040b26c

; ==== FUNCTION __dosmaperr entry=0040b270 sig=void __cdecl __dosmaperr(ulong param_1)
0040b270  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040b274  33c0                 XOR EAX,EAX
0040b276  b988074100           MOV ECX,0x410788
0040b27b  89152c094100         MOV dword ptr [0x0041092c],EDX
0040b281  3911                 CMP dword ptr [ECX],EDX
0040b283  7421                 JZ 0x0040b2a6
0040b285  83c108               ADD ECX,0x8
0040b288  40                   INC EAX
0040b289  81f9f0084100         CMP ECX,0x4108f0
0040b28f  72f0                 JC 0x0040b281
0040b291  83fa13               CMP EDX,0x13
0040b294  721d                 JC 0x0040b2b3
0040b296  83fa24               CMP EDX,0x24
0040b299  7718                 JA 0x0040b2b3
0040b29b  c705280941000d000000 MOV dword ptr [0x00410928],0xd
0040b2a5  c3                   RET
0040b2a6  8b04c58c074100       MOV EAX,dword ptr [EAX*0x8 + 0x41078c]
0040b2ad  a328094100           MOV [0x00410928],EAX
0040b2b2  c3                   RET
0040b2b3  81fabc000000         CMP EDX,0xbc
0040b2b9  7213                 JC 0x0040b2ce
0040b2bb  81faca000000         CMP EDX,0xca
0040b2c1  770b                 JA 0x0040b2ce
0040b2c3  c7052809410008000000 MOV dword ptr [0x00410928],0x8
0040b2cd  c3                   RET
0040b2ce  c7052809410016000000 MOV dword ptr [0x00410928],0x16
0040b2d8  c3                   RET
; undefined 7 bytes at 0040b2d9

; ==== FUNCTION __mbctoupper entry=0040b2e0 sig=uint __cdecl __mbctoupper(uint _Ch)
0040b2e0  83ec08               SUB ESP,0x8
0040b2e3  53                   PUSH EBX
0040b2e4  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040b2e8  81fbff000000         CMP EBX,0xff
0040b2ee  7664                 JBE 0x0040b354
0040b2f0  33c0                 XOR EAX,EAX
0040b2f2  887c2406             MOV byte ptr [ESP + 0x6],BH
0040b2f6  8ac7                 MOV AL,BH
0040b2f8  885c2407             MOV byte ptr [ESP + 0x7],BL
0040b2fc  f680310a410004       TEST byte ptr [EAX + 0x410a31],0x4
0040b303  7507                 JNZ 0x0040b30c
0040b305  8bc3                 MOV EAX,EBX
0040b307  5b                   POP EBX
0040b308  83c408               ADD ESP,0x8
0040b30b  c3                   RET
0040b30c  a1340b4100           MOV EAX,[0x00410b34]
0040b311  8d4c2408             LEA ECX,[ESP + 0x8]
0040b315  8d542406             LEA EDX,[ESP + 0x6]
0040b319  50                   PUSH EAX
0040b31a  6a02                 PUSH 0x2
0040b31c  a1380b4100           MOV EAX,[0x00410b38]
0040b321  51                   PUSH ECX
0040b322  6a02                 PUSH 0x2
0040b324  52                   PUSH EDX
0040b325  6800020000           PUSH 0x200
0040b32a  50                   PUSH EAX
0040b32b  e870000000           CALL 0x0040b3a0
0040b330  83c41c               ADD ESP,0x1c
0040b333  85c0                 TEST EAX,EAX
0040b335  7507                 JNZ 0x0040b33e
0040b337  8bc3                 MOV EAX,EBX
0040b339  5b                   POP EBX
0040b33a  83c408               ADD ESP,0x8
0040b33d  c3                   RET
0040b33e  33c0                 XOR EAX,EAX
0040b340  33c9                 XOR ECX,ECX
0040b342  8a442408             MOV AL,byte ptr [ESP + 0x8]
0040b346  8a4c2409             MOV CL,byte ptr [ESP + 0x9]
0040b34a  c1e008               SHL EAX,0x8
0040b34d  5b                   POP EBX
0040b34e  03c1                 ADD EAX,ECX
0040b350  83c408               ADD ESP,0x8
0040b353  c3                   RET
0040b354  83fb61               CMP EBX,0x61
0040b357  7c0d                 JL 0x0040b366
0040b359  83fb7a               CMP EBX,0x7a
0040b35c  7f08                 JG 0x0040b366
0040b35e  8d43e0               LEA EAX,[EBX + -0x20]
0040b361  5b                   POP EBX
0040b362  83c408               ADD ESP,0x8
0040b365  c3                   RET
0040b366  8bc3                 MOV EAX,EBX
0040b368  5b                   POP EBX
0040b369  83c408               ADD ESP,0x8
0040b36c  c3                   RET
; undefined 3 bytes at 0040b36d

; ==== FUNCTION __callnewh entry=0040b370 sig=int __cdecl __callnewh(size_t _Size)
0040b370  8b0df00c4100         MOV ECX,dword ptr [0x00410cf0]
0040b376  85c9                 TEST ECX,ECX
0040b378  7414                 JZ 0x0040b38e
0040b37a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b37e  50                   PUSH EAX
0040b37f  ffd1                 CALL ECX
0040b381  83c404               ADD ESP,0x4
0040b384  85c0                 TEST EAX,EAX
0040b386  7406                 JZ 0x0040b38e
0040b388  b801000000           MOV EAX,0x1
0040b38d  c3                   RET
0040b38e  33c0                 XOR EAX,EAX
0040b390  c3                   RET
; undefined 15 bytes at 0040b391

; ==== FUNCTION ___crtLCMapStringA entry=0040b3a0 sig=int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
0040b3a0  53                   PUSH EBX
0040b3a1  a1f8084100           MOV EAX,[0x004108f8]
0040b3a6  56                   PUSH ESI
0040b3a7  85c0                 TEST EAX,EAX
0040b3a9  57                   PUSH EDI
0040b3aa  55                   PUSH EBP
0040b3ab  754f                 JNZ 0x0040b3fc
0040b3ad  6a00                 PUSH 0x0
0040b3af  8b3d14254100         MOV EDI,dword ptr [0x00412514]
0040b3b5  6a00                 PUSH 0x0
0040b3b7  6a01                 PUSH 0x1
0040b3b9  680ce04000           PUSH 0x40e00c
0040b3be  6800010000           PUSH 0x100
0040b3c3  6a00                 PUSH 0x0
0040b3c5  ffd7                 CALL EDI
0040b3c7  85c0                 TEST EAX,EAX
0040b3c9  7407                 JZ 0x0040b3d2
0040b3cb  b802000000           MOV EAX,0x2
0040b3d0  eb30                 JMP 0x0040b402
0040b3d2  6a00                 PUSH 0x0
0040b3d4  6a00                 PUSH 0x0
0040b3d6  6a01                 PUSH 0x1
0040b3d8  6810e04000           PUSH 0x40e010
0040b3dd  6800010000           PUSH 0x100
0040b3e2  6a00                 PUSH 0x0
0040b3e4  ff150c254100         CALL dword ptr [0x0041250c]
0040b3ea  85c0                 TEST EAX,EAX
0040b3ec  7407                 JZ 0x0040b3f5
0040b3ee  b801000000           MOV EAX,0x1
0040b3f3  eb0d                 JMP 0x0040b402
0040b3f5  33c0                 XOR EAX,EAX
0040b3f7  5d                   POP EBP
0040b3f8  5f                   POP EDI
0040b3f9  5e                   POP ESI
0040b3fa  5b                   POP EBX
0040b3fb  c3                   RET
0040b3fc  8b3d14254100         MOV EDI,dword ptr [0x00412514]
0040b402  8b742420             MOV ESI,dword ptr [ESP + 0x20]
0040b406  a3f8084100           MOV [0x004108f8],EAX
0040b40b  85f6                 TEST ESI,ESI
0040b40d  7e15                 JLE 0x0040b424
0040b40f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040b413  56                   PUSH ESI
0040b414  50                   PUSH EAX
0040b415  e8b6010000           CALL 0x0040b5d0
0040b41a  83c408               ADD ESP,0x8
0040b41d  8bf0                 MOV ESI,EAX
0040b41f  a1f8084100           MOV EAX,[0x004108f8]
0040b424  a3f8084100           MOV [0x004108f8],EAX
0040b429  83f802               CMP EAX,0x2
0040b42c  7521                 JNZ 0x0040b44f
0040b42e  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040b432  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040b436  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040b43a  50                   PUSH EAX
0040b43b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040b43f  51                   PUSH ECX
0040b440  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040b444  56                   PUSH ESI
0040b445  52                   PUSH EDX
0040b446  50                   PUSH EAX
0040b447  51                   PUSH ECX
0040b448  ffd7                 CALL EDI
0040b44a  5d                   POP EBP
0040b44b  5f                   POP EDI
0040b44c  5e                   POP ESI
0040b44d  5b                   POP EBX
0040b44e  c3                   RET
0040b44f  a3f8084100           MOV [0x004108f8],EAX
0040b454  83f801               CMP EAX,0x1
0040b457  0f85d2000000         JNZ 0x0040b52f
0040b45d  33ff                 XOR EDI,EDI
0040b45f  397c242c             CMP dword ptr [ESP + 0x2c],EDI
0040b463  7509                 JNZ 0x0040b46e
0040b465  a118094100           MOV EAX,[0x00410918]
0040b46a  8944242c             MOV dword ptr [ESP + 0x2c],EAX
0040b46e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040b472  6a00                 PUSH 0x0
0040b474  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
0040b478  6a00                 PUSH 0x0
0040b47a  56                   PUSH ESI
0040b47b  50                   PUSH EAX
0040b47c  6a09                 PUSH 0x9
0040b47e  51                   PUSH ECX
0040b47f  ff1518254100         CALL dword ptr [0x00412518]
0040b485  8be8                 MOV EBP,EAX
0040b487  85ed                 TEST EBP,EBP
0040b489  7507                 JNZ 0x0040b492
0040b48b  33c0                 XOR EAX,EAX
0040b48d  5d                   POP EBP
0040b48e  5f                   POP EDI
0040b48f  5e                   POP ESI
0040b490  5b                   POP EBX
0040b491  c3                   RET
0040b492  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
0040b499  50                   PUSH EAX
0040b49a  e8a1e6ffff           CALL 0x00409b40
0040b49f  83c404               ADD ESP,0x4
0040b4a2  8bd8                 MOV EBX,EAX
0040b4a4  85db                 TEST EBX,EBX
0040b4a6  7507                 JNZ 0x0040b4af
0040b4a8  33c0                 XOR EAX,EAX
0040b4aa  5d                   POP EBP
0040b4ab  5f                   POP EDI
0040b4ac  5e                   POP ESI
0040b4ad  5b                   POP EBX
0040b4ae  c3                   RET
0040b4af  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040b4b3  55                   PUSH EBP
0040b4b4  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
0040b4b8  53                   PUSH EBX
0040b4b9  56                   PUSH ESI
0040b4ba  50                   PUSH EAX
0040b4bb  6a01                 PUSH 0x1
0040b4bd  51                   PUSH ECX
0040b4be  ff1518254100         CALL dword ptr [0x00412518]
0040b4c4  85c0                 TEST EAX,EAX
0040b4c6  7453                 JZ 0x0040b51b
0040b4c8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040b4cc  6a00                 PUSH 0x0
0040b4ce  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040b4d2  6a00                 PUSH 0x0
0040b4d4  55                   PUSH EBP
0040b4d5  53                   PUSH EBX
0040b4d6  50                   PUSH EAX
0040b4d7  51                   PUSH ECX
0040b4d8  ff150c254100         CALL dword ptr [0x0041250c]
0040b4de  8bf0                 MOV ESI,EAX
0040b4e0  85f6                 TEST ESI,ESI
0040b4e2  7437                 JZ 0x0040b51b
0040b4e4  f644241904           TEST byte ptr [ESP + 0x19],0x4
0040b4e9  7449                 JZ 0x0040b534
0040b4eb  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040b4ef  85c0                 TEST EAX,EAX
0040b4f1  0f84bb000000         JZ 0x0040b5b2
0040b4f7  3bf0                 CMP ESI,EAX
0040b4f9  7f20                 JG 0x0040b51b
0040b4fb  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040b4ff  50                   PUSH EAX
0040b500  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040b504  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040b508  50                   PUSH EAX
0040b509  55                   PUSH EBP
0040b50a  53                   PUSH EBX
0040b50b  51                   PUSH ECX
0040b50c  52                   PUSH EDX
0040b50d  ff150c254100         CALL dword ptr [0x0041250c]
0040b513  85c0                 TEST EAX,EAX
0040b515  0f8597000000         JNZ 0x0040b5b2
0040b51b  53                   PUSH EBX
0040b51c  e81fe5ffff           CALL 0x00409a40
0040b521  83c404               ADD ESP,0x4
0040b524  57                   PUSH EDI
0040b525  e816e5ffff           CALL 0x00409a40
0040b52a  83c404               ADD ESP,0x4
0040b52d  33c0                 XOR EAX,EAX
0040b52f  5d                   POP EBP
0040b530  5f                   POP EDI
0040b531  5e                   POP ESI
0040b532  5b                   POP EBX
0040b533  c3                   RET
0040b534  8d047500000000       LEA EAX,[ESI*0x2 + 0x0]
0040b53b  50                   PUSH EAX
0040b53c  e8ffe5ffff           CALL 0x00409b40
0040b541  83c404               ADD ESP,0x4
0040b544  8bf8                 MOV EDI,EAX
0040b546  85ff                 TEST EDI,EDI
0040b548  74d1                 JZ 0x0040b51b
0040b54a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040b54e  56                   PUSH ESI
0040b54f  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040b553  57                   PUSH EDI
0040b554  55                   PUSH EBP
0040b555  53                   PUSH EBX
0040b556  50                   PUSH EAX
0040b557  51                   PUSH ECX
0040b558  ff150c254100         CALL dword ptr [0x0041250c]
0040b55e  85c0                 TEST EAX,EAX
0040b560  74b9                 JZ 0x0040b51b
0040b562  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040b566  6a00                 PUSH 0x0
0040b568  6a00                 PUSH 0x0
0040b56a  85c0                 TEST EAX,EAX
0040b56c  7520                 JNZ 0x0040b58e
0040b56e  8b442434             MOV EAX,dword ptr [ESP + 0x34]
0040b572  6a00                 PUSH 0x0
0040b574  6a00                 PUSH 0x0
0040b576  8b2d10254100         MOV EBP,dword ptr [0x00412510]
0040b57c  56                   PUSH ESI
0040b57d  57                   PUSH EDI
0040b57e  6820020000           PUSH 0x220
0040b583  50                   PUSH EAX
0040b584  ffd5                 CALL EBP
0040b586  8bf0                 MOV ESI,EAX
0040b588  85f6                 TEST ESI,ESI
0040b58a  7526                 JNZ 0x0040b5b2
0040b58c  eb8d                 JMP 0x0040b51b
0040b58e  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040b592  50                   PUSH EAX
0040b593  8b442430             MOV EAX,dword ptr [ESP + 0x30]
0040b597  8b2d10254100         MOV EBP,dword ptr [0x00412510]
0040b59d  50                   PUSH EAX
0040b59e  56                   PUSH ESI
0040b59f  57                   PUSH EDI
0040b5a0  6820020000           PUSH 0x220
0040b5a5  51                   PUSH ECX
0040b5a6  ffd5                 CALL EBP
0040b5a8  8bf0                 MOV ESI,EAX
0040b5aa  85f6                 TEST ESI,ESI
0040b5ac  0f8469ffffff         JZ 0x0040b51b
0040b5b2  53                   PUSH EBX
0040b5b3  e888e4ffff           CALL 0x00409a40
0040b5b8  83c404               ADD ESP,0x4
0040b5bb  57                   PUSH EDI
0040b5bc  e87fe4ffff           CALL 0x00409a40
0040b5c1  83c404               ADD ESP,0x4
0040b5c4  8bc6                 MOV EAX,ESI
0040b5c6  5d                   POP EBP
0040b5c7  5f                   POP EDI
0040b5c8  5e                   POP ESI
0040b5c9  5b                   POP EBX
0040b5ca  c3                   RET
; undefined 5 bytes at 0040b5cb

; ==== FUNCTION _strncnt entry=0040b5d0 sig=size_t __cdecl _strncnt(char * _String, size_t _Cnt)
0040b5d0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040b5d4  56                   PUSH ESI
0040b5d5  57                   PUSH EDI
0040b5d6  8bf1                 MOV ESI,ECX
0040b5d8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040b5dc  85c0                 TEST EAX,EAX
0040b5de  8d50ff               LEA EDX,[EAX + -0x1]
0040b5e1  740d                 JZ 0x0040b5f0
0040b5e3  803e00               CMP byte ptr [ESI],0x0
0040b5e6  740d                 JZ 0x0040b5f5
0040b5e8  46                   INC ESI
0040b5e9  8bfa                 MOV EDI,EDX
0040b5eb  4a                   DEC EDX
0040b5ec  85ff                 TEST EDI,EDI
0040b5ee  75f3                 JNZ 0x0040b5e3
0040b5f0  803e00               CMP byte ptr [ESI],0x0
0040b5f3  7504                 JNZ 0x0040b5f9
0040b5f5  2bf1                 SUB ESI,ECX
0040b5f7  8bc6                 MOV EAX,ESI
0040b5f9  5f                   POP EDI
0040b5fa  5e                   POP ESI
0040b5fb  c3                   RET
; undefined 4 bytes at 0040b5fc

; ==== FUNCTION FUN_0040b600 entry=0040b600 sig=longlong __stdcall FUN_0040b600(uint param_1, int param_2, uint param_3, int param_4)
0040b600  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040b604  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040b608  0bc8                 OR ECX,EAX
0040b60a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040b60e  7509                 JNZ 0x0040b619
0040b610  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b614  f7e1                 MUL ECX
0040b616  c21000               RET 0x10
0040b619  53                   PUSH EBX
0040b61a  f7e1                 MUL ECX
0040b61c  8bd8                 MOV EBX,EAX
0040b61e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040b622  f7642414             MUL dword ptr [ESP + 0x14]
0040b626  03d8                 ADD EBX,EAX
0040b628  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040b62c  f7e1                 MUL ECX
0040b62e  03d3                 ADD EDX,EBX
0040b630  5b                   POP EBX
0040b631  c21000               RET 0x10

; ==== FUNCTION FUN_0040b634 entry=0040b634 sig=undefined FUN_0040b634(void)
0040b634  cc                   INT3

; ==== FUNCTION FUN_0040b635 entry=0040b635 sig=undefined FUN_0040b635(void)
0040b635  cc                   INT3

; ==== FUNCTION FUN_0040b636 entry=0040b636 sig=undefined FUN_0040b636(void)
0040b636  cc                   INT3

; ==== FUNCTION FUN_0040b637 entry=0040b637 sig=undefined FUN_0040b637(void)
0040b637  cc                   INT3

; ==== FUNCTION FUN_0040b638 entry=0040b638 sig=undefined FUN_0040b638(void)
0040b638  cc                   INT3

; ==== FUNCTION FUN_0040b639 entry=0040b639 sig=undefined FUN_0040b639(void)
0040b639  cc                   INT3

; ==== FUNCTION FUN_0040b63a entry=0040b63a sig=undefined FUN_0040b63a(void)
0040b63a  cc                   INT3

; ==== FUNCTION FUN_0040b63b entry=0040b63b sig=undefined FUN_0040b63b(void)
0040b63b  cc                   INT3

; ==== FUNCTION FUN_0040b63c entry=0040b63c sig=undefined FUN_0040b63c(void)
0040b63c  cc                   INT3

; ==== FUNCTION FUN_0040b63d entry=0040b63d sig=undefined FUN_0040b63d(void)
0040b63d  cc                   INT3

; ==== FUNCTION FUN_0040b63e entry=0040b63e sig=undefined FUN_0040b63e(void)
0040b63e  cc                   INT3

; ==== FUNCTION FUN_0040b63f entry=0040b63f sig=undefined FUN_0040b63f(void)
0040b63f  cc                   INT3

; ==== FUNCTION ___crtGetStringTypeA entry=0040b640 sig=BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
0040b640  83ec04               SUB ESP,0x4
0040b643  a124094100           MOV EAX,[0x00410924]
0040b648  85c0                 TEST EAX,EAX
0040b64a  53                   PUSH EBX
0040b64b  56                   PUSH ESI
0040b64c  57                   PUSH EDI
0040b64d  55                   PUSH EBP
0040b64e  754c                 JNZ 0x0040b69c
0040b650  8d442412             LEA EAX,[ESP + 0x12]
0040b654  8b3508254100         MOV ESI,dword ptr [0x00412508]
0040b65a  50                   PUSH EAX
0040b65b  6a01                 PUSH 0x1
0040b65d  680ce04000           PUSH 0x40e00c
0040b662  6a01                 PUSH 0x1
0040b664  6a00                 PUSH 0x0
0040b666  ffd6                 CALL ESI
0040b668  85c0                 TEST EAX,EAX
0040b66a  7407                 JZ 0x0040b673
0040b66c  b802000000           MOV EAX,0x2
0040b671  eb2f                 JMP 0x0040b6a2
0040b673  8d442412             LEA EAX,[ESP + 0x12]
0040b677  50                   PUSH EAX
0040b678  6a01                 PUSH 0x1
0040b67a  6810e04000           PUSH 0x40e010
0040b67f  6a01                 PUSH 0x1
0040b681  ff1504254100         CALL dword ptr [0x00412504]
0040b687  85c0                 TEST EAX,EAX
0040b689  7407                 JZ 0x0040b692
0040b68b  b801000000           MOV EAX,0x1
0040b690  eb10                 JMP 0x0040b6a2
0040b692  33c0                 XOR EAX,EAX
0040b694  5d                   POP EBP
0040b695  5f                   POP EDI
0040b696  5e                   POP ESI
0040b697  5b                   POP EBX
0040b698  83c404               ADD ESP,0x4
0040b69b  c3                   RET
0040b69c  8b3508254100         MOV ESI,dword ptr [0x00412508]
0040b6a2  a324094100           MOV [0x00410924],EAX
0040b6a7  83f802               CMP EAX,0x2
0040b6aa  752d                 JNZ 0x0040b6d9
0040b6ac  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
0040b6b0  85d2                 TEST EDX,EDX
0040b6b2  7506                 JNZ 0x0040b6ba
0040b6b4  8b1508094100         MOV EDX,dword ptr [0x00410908]
0040b6ba  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040b6be  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040b6c2  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
0040b6c6  51                   PUSH ECX
0040b6c7  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040b6cb  50                   PUSH EAX
0040b6cc  53                   PUSH EBX
0040b6cd  51                   PUSH ECX
0040b6ce  52                   PUSH EDX
0040b6cf  ffd6                 CALL ESI
0040b6d1  5d                   POP EBP
0040b6d2  5f                   POP EDI
0040b6d3  5e                   POP ESI
0040b6d4  5b                   POP EBX
0040b6d5  83c404               ADD ESP,0x4
0040b6d8  c3                   RET
0040b6d9  a324094100           MOV [0x00410924],EAX
0040b6de  83f801               CMP EAX,0x1
0040b6e1  7578                 JNZ 0x0040b75b
0040b6e3  33ff                 XOR EDI,EDI
0040b6e5  33f6                 XOR ESI,ESI
0040b6e7  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
0040b6eb  3bde                 CMP EBX,ESI
0040b6ed  7506                 JNZ 0x0040b6f5
0040b6ef  8b1d18094100         MOV EBX,dword ptr [0x00410918]
0040b6f5  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040b6f9  6a00                 PUSH 0x0
0040b6fb  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040b6ff  6a00                 PUSH 0x0
0040b701  50                   PUSH EAX
0040b702  51                   PUSH ECX
0040b703  6a09                 PUSH 0x9
0040b705  53                   PUSH EBX
0040b706  ff1518254100         CALL dword ptr [0x00412518]
0040b70c  8be8                 MOV EBP,EAX
0040b70e  85ed                 TEST EBP,EBP
0040b710  743e                 JZ 0x0040b750
0040b712  55                   PUSH EBP
0040b713  6a02                 PUSH 0x2
0040b715  e8c61a0000           CALL 0x0040d1e0
0040b71a  83c408               ADD ESP,0x8
0040b71d  8bf0                 MOV ESI,EAX
0040b71f  85f6                 TEST ESI,ESI
0040b721  742d                 JZ 0x0040b750
0040b723  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040b727  55                   PUSH EBP
0040b728  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040b72c  56                   PUSH ESI
0040b72d  50                   PUSH EAX
0040b72e  51                   PUSH ECX
0040b72f  6a01                 PUSH 0x1
0040b731  53                   PUSH EBX
0040b732  ff1518254100         CALL dword ptr [0x00412518]
0040b738  85c0                 TEST EAX,EAX
0040b73a  7414                 JZ 0x0040b750
0040b73c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040b740  51                   PUSH ECX
0040b741  50                   PUSH EAX
0040b742  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040b746  56                   PUSH ESI
0040b747  50                   PUSH EAX
0040b748  ff1504254100         CALL dword ptr [0x00412504]
0040b74e  8bf8                 MOV EDI,EAX
0040b750  56                   PUSH ESI
0040b751  e8eae2ffff           CALL 0x00409a40
0040b756  83c404               ADD ESP,0x4
0040b759  8bc7                 MOV EAX,EDI
0040b75b  5d                   POP EBP
0040b75c  5f                   POP EDI
0040b75d  5e                   POP ESI
0040b75e  5b                   POP EBX
0040b75f  83c404               ADD ESP,0x4
0040b762  c3                   RET
; undefined 13 bytes at 0040b763

; ==== FUNCTION __cinit entry=0040b770 sig=int __cdecl __cinit(int param_1)
0040b770  a10c134100           MOV EAX,[0x0041130c]
0040b775  85c0                 TEST EAX,EAX
0040b777  7402                 JZ 0x0040b77b
0040b779  ffd0                 CALL EAX
0040b77b  680cf04000           PUSH 0x40f00c
0040b780  6808f04000           PUSH 0x40f008
0040b785  e806010000           CALL 0x0040b890
0040b78a  83c408               ADD ESP,0x8
0040b78d  6804f04000           PUSH 0x40f004
0040b792  6800f04000           PUSH 0x40f000
0040b797  e8f4000000           CALL 0x0040b890
0040b79c  83c408               ADD ESP,0x8
0040b79f  c3                   RET

; ==== FUNCTION _exit entry=0040b7a0 sig=noreturn void __cdecl _exit(int _Code)
0040b7a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b7a4  6a00                 PUSH 0x0
0040b7a6  6a00                 PUSH 0x0
0040b7a8  50                   PUSH EAX
0040b7a9  e832000000           CALL 0x0040b7e0
0040b7ae  83c40c               ADD ESP,0xc
0040b7b1  c3                   RET
; undefined 14 bytes at 0040b7b2

; ==== FUNCTION __exit entry=0040b7c0 sig=undefined __cdecl __exit(UINT param_1)
0040b7c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040b7c4  6a00                 PUSH 0x0
0040b7c6  6a01                 PUSH 0x1
0040b7c8  50                   PUSH EAX
0040b7c9  e812000000           CALL 0x0040b7e0
0040b7ce  83c40c               ADD ESP,0xc
0040b7d1  c3                   RET
; undefined 14 bytes at 0040b7d2

; ==== FUNCTION doexit entry=0040b7e0 sig=undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
0040b7e0  833d7009410001       CMP dword ptr [0x00410970],0x1
0040b7e7  53                   PUSH EBX
0040b7e8  56                   PUSH ESI
0040b7e9  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040b7ed  57                   PUSH EDI
0040b7ee  750e                 JNZ 0x0040b7fe
0040b7f0  56                   PUSH ESI
0040b7f1  ff15f8244100         CALL dword ptr [0x004124f8]
0040b7f7  50                   PUSH EAX
0040b7f8  ff15fc244100         CALL dword ptr [0x004124fc]
0040b7fe  c7056c09410001000000 MOV dword ptr [0x0041096c],0x1
0040b808  837c241400           CMP dword ptr [ESP + 0x14],0x0
0040b80d  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
0040b811  881d68094100         MOV byte ptr [0x00410968],BL
0040b817  753f                 JNZ 0x0040b858
0040b819  833d0813410000       CMP dword ptr [0x00411308],0x0
0040b820  7424                 JZ 0x0040b846
0040b822  8b3d04134100         MOV EDI,dword ptr [0x00411304]
0040b828  83ef04               SUB EDI,0x4
0040b82b  3b3d08134100         CMP EDI,dword ptr [0x00411308]
0040b831  7213                 JC 0x0040b846
0040b833  8b07                 MOV EAX,dword ptr [EDI]
0040b835  85c0                 TEST EAX,EAX
0040b837  7402                 JZ 0x0040b83b
0040b839  ffd0                 CALL EAX
0040b83b  83ef04               SUB EDI,0x4
0040b83e  3b3d08134100         CMP EDI,dword ptr [0x00411308]
0040b844  73ed                 JNC 0x0040b833
0040b846  6814f04000           PUSH 0x40f014
0040b84b  6810f04000           PUSH 0x40f010
0040b850  e83b000000           CALL 0x0040b890
0040b855  83c408               ADD ESP,0x8
0040b858  681cf04000           PUSH 0x40f01c
0040b85d  6818f04000           PUSH 0x40f018
0040b862  e829000000           CALL 0x0040b890
0040b867  83c408               ADD ESP,0x8
0040b86a  85db                 TEST EBX,EBX
0040b86c  7511                 JNZ 0x0040b87f
0040b86e  c7057009410001000000 MOV dword ptr [0x00410970],0x1
0040b878  56                   PUSH ESI
0040b879  ff1500254100         CALL dword ptr [0x00412500]
0040b87f  5f                   POP EDI
0040b880  5e                   POP ESI
0040b881  5b                   POP EBX
0040b882  c3                   RET
; undefined 13 bytes at 0040b883

; ==== FUNCTION __initterm entry=0040b890 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
0040b890  56                   PUSH ESI
0040b891  57                   PUSH EDI
0040b892  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040b896  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040b89a  3bfe                 CMP EDI,ESI
0040b89c  760f                 JBE 0x0040b8ad
0040b89e  8b06                 MOV EAX,dword ptr [ESI]
0040b8a0  85c0                 TEST EAX,EAX
0040b8a2  7402                 JZ 0x0040b8a6
0040b8a4  ffd0                 CALL EAX
0040b8a6  83c604               ADD ESI,0x4
0040b8a9  3bfe                 CMP EDI,ESI
0040b8ab  77f1                 JA 0x0040b89e
0040b8ad  5f                   POP EDI
0040b8ae  5e                   POP ESI
0040b8af  c3                   RET

; ==== FUNCTION __alloc_osfhnd entry=0040b8b0 sig=int __cdecl __alloc_osfhnd(void)
0040b8b0  53                   PUSH EBX
0040b8b1  56                   PUSH ESI
0040b8b2  57                   PUSH EDI
0040b8b3  beffffffff           MOV ESI,0xffffffff
0040b8b8  55                   PUSH EBP
0040b8b9  33ff                 XOR EDI,EDI
0040b8bb  33db                 XOR EBX,EBX
0040b8bd  ba00124100           MOV EDX,0x411200
0040b8c2  8b2a                 MOV EBP,dword ptr [EDX]
0040b8c4  85ed                 TEST EBP,EBP
0040b8c6  7448                 JZ 0x0040b910
0040b8c8  8d8500010000         LEA EAX,[EBP + 0x100]
0040b8ce  3be8                 CMP EBP,EAX
0040b8d0  7323                 JNC 0x0040b8f5
0040b8d2  b901000000           MOV ECX,0x1
0040b8d7  844d04               TEST byte ptr [EBP + 0x4],CL
0040b8da  7409                 JZ 0x0040b8e5
0040b8dc  83c508               ADD EBP,0x8
0040b8df  3be8                 CMP EBP,EAX
0040b8e1  72f4                 JC 0x0040b8d7
0040b8e3  eb10                 JMP 0x0040b8f5
0040b8e5  c74500ffffffff       MOV dword ptr [EBP],0xffffffff
0040b8ec  2b2a                 SUB EBP,dword ptr [EDX]
0040b8ee  c1fd03               SAR EBP,0x3
0040b8f1  8d741d00             LEA ESI,[EBP + EBX*0x1]
0040b8f5  83feff               CMP ESI,-0x1
0040b8f8  7569                 JNZ 0x0040b963
0040b8fa  83c320               ADD EBX,0x20
0040b8fd  83c204               ADD EDX,0x4
0040b900  47                   INC EDI
0040b901  81fa00134100         CMP EDX,0x411300
0040b907  72b9                 JC 0x0040b8c2
0040b909  8bc6                 MOV EAX,ESI
0040b90b  5d                   POP EBP
0040b90c  5f                   POP EDI
0040b90d  5e                   POP ESI
0040b90e  5b                   POP EBX
0040b90f  c3                   RET
0040b910  6800010000           PUSH 0x100
0040b915  e826e2ffff           CALL 0x00409b40
0040b91a  83c404               ADD ESP,0x4
0040b91d  85c0                 TEST EAX,EAX
0040b91f  7442                 JZ 0x0040b963
0040b921  8d1cbd00124100       LEA EBX,[EDI*0x4 + 0x411200]
0040b928  8d8800010000         LEA ECX,[EAX + 0x100]
0040b92e  83050013410020       ADD dword ptr [0x00411300],0x20
0040b935  8903                 MOV dword ptr [EBX],EAX
0040b937  3bc8                 CMP ECX,EAX
0040b939  7623                 JBE 0x0040b95e
0040b93b  33c9                 XOR ECX,ECX
0040b93d  ba0a000000           MOV EDX,0xa
0040b942  884804               MOV byte ptr [EAX + 0x4],CL
0040b945  83c008               ADD EAX,0x8
0040b948  c740f8ffffffff       MOV dword ptr [EAX + -0x8],0xffffffff
0040b94f  8850fd               MOV byte ptr [EAX + -0x3],DL
0040b952  8b33                 MOV ESI,dword ptr [EBX]
0040b954  81c600010000         ADD ESI,0x100
0040b95a  3bf0                 CMP ESI,EAX
0040b95c  77e4                 JA 0x0040b942
0040b95e  8bf7                 MOV ESI,EDI
0040b960  c1e605               SHL ESI,0x5
0040b963  8bc6                 MOV EAX,ESI
0040b965  5d                   POP EBP
0040b966  5f                   POP EDI
0040b967  5e                   POP ESI
0040b968  5b                   POP EBX
0040b969  c3                   RET
; undefined 6 bytes at 0040b96a

; ==== FUNCTION __set_osfhnd entry=0040b970 sig=int __cdecl __set_osfhnd(int param_1, intptr_t param_2)
0040b970  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040b974  53                   PUSH EBX
0040b975  56                   PUSH ESI
0040b976  3b0d00134100         CMP ECX,dword ptr [0x00411300]
0040b97c  57                   PUSH EDI
0040b97d  7377                 JNC 0x0040b9f6
0040b97f  8bc1                 MOV EAX,ECX
0040b981  83e0e7               AND EAX,0xffffffe7
0040b984  c1f803               SAR EAX,0x3
0040b987  8db800124100         LEA EDI,[EAX + 0x411200]
0040b98d  8bc1                 MOV EAX,ECX
0040b98f  83e01f               AND EAX,0x1f
0040b992  8b17                 MOV EDX,dword ptr [EDI]
0040b994  8d34c500000000       LEA ESI,[EAX*0x8 + 0x0]
0040b99b  833c32ff             CMP dword ptr [EDX + ESI*0x1],-0x1
0040b99f  7555                 JNZ 0x0040b9f6
0040b9a1  833d60ff400001       CMP dword ptr [0x0040ff60],0x1
0040b9a8  753d                 JNZ 0x0040b9e7
0040b9aa  85c9                 TEST ECX,ECX
0040b9ac  740c                 JZ 0x0040b9ba
0040b9ae  83f901               CMP ECX,0x1
0040b9b1  7416                 JZ 0x0040b9c9
0040b9b3  83f902               CMP ECX,0x2
0040b9b6  7420                 JZ 0x0040b9d8
0040b9b8  eb2d                 JMP 0x0040b9e7
0040b9ba  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040b9be  53                   PUSH EBX
0040b9bf  6af6                 PUSH -0xa
0040b9c1  ff15f4244100         CALL dword ptr [0x004124f4]
0040b9c7  eb22                 JMP 0x0040b9eb
0040b9c9  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040b9cd  53                   PUSH EBX
0040b9ce  6af5                 PUSH -0xb
0040b9d0  ff15f4244100         CALL dword ptr [0x004124f4]
0040b9d6  eb13                 JMP 0x0040b9eb
0040b9d8  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040b9dc  53                   PUSH EBX
0040b9dd  6af4                 PUSH -0xc
0040b9df  ff15f4244100         CALL dword ptr [0x004124f4]
0040b9e5  eb04                 JMP 0x0040b9eb
0040b9e7  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040b9eb  8b07                 MOV EAX,dword ptr [EDI]
0040b9ed  5f                   POP EDI
0040b9ee  891c30               MOV dword ptr [EAX + ESI*0x1],EBX
0040b9f1  33c0                 XOR EAX,EAX
0040b9f3  5e                   POP ESI
0040b9f4  5b                   POP EBX
0040b9f5  c3                   RET
0040b9f6  b8ffffffff           MOV EAX,0xffffffff
0040b9fb  5f                   POP EDI
0040b9fc  c7052809410009000000 MOV dword ptr [0x00410928],0x9
0040ba06  c7052c09410000000000 MOV dword ptr [0x0041092c],0x0
0040ba10  5e                   POP ESI
0040ba11  5b                   POP EBX
0040ba12  c3                   RET
; undefined 13 bytes at 0040ba13

; ==== FUNCTION __free_osfhnd entry=0040ba20 sig=int __cdecl __free_osfhnd(int param_1)
0040ba20  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040ba24  56                   PUSH ESI
0040ba25  57                   PUSH EDI
0040ba26  3b0d00134100         CMP ECX,dword ptr [0x00411300]
0040ba2c  7366                 JNC 0x0040ba94
0040ba2e  8bc1                 MOV EAX,ECX
0040ba30  83e0e7               AND EAX,0xffffffe7
0040ba33  c1f803               SAR EAX,0x3
0040ba36  8db800124100         LEA EDI,[EAX + 0x411200]
0040ba3c  8bc1                 MOV EAX,ECX
0040ba3e  83e01f               AND EAX,0x1f
0040ba41  8d34c500000000       LEA ESI,[EAX*0x8 + 0x0]
0040ba48  8b07                 MOV EAX,dword ptr [EDI]
0040ba4a  03c6                 ADD EAX,ESI
0040ba4c  f6400401             TEST byte ptr [EAX + 0x4],0x1
0040ba50  7442                 JZ 0x0040ba94
0040ba52  8338ff               CMP dword ptr [EAX],-0x1
0040ba55  743d                 JZ 0x0040ba94
0040ba57  833d60ff400001       CMP dword ptr [0x0040ff60],0x1
0040ba5e  7526                 JNZ 0x0040ba86
0040ba60  85c9                 TEST ECX,ECX
0040ba62  740c                 JZ 0x0040ba70
0040ba64  83f901               CMP ECX,0x1
0040ba67  740d                 JZ 0x0040ba76
0040ba69  83f902               CMP ECX,0x2
0040ba6c  740e                 JZ 0x0040ba7c
0040ba6e  eb16                 JMP 0x0040ba86
0040ba70  6a00                 PUSH 0x0
0040ba72  6af6                 PUSH -0xa
0040ba74  eb0a                 JMP 0x0040ba80
0040ba76  6a00                 PUSH 0x0
0040ba78  6af5                 PUSH -0xb
0040ba7a  eb04                 JMP 0x0040ba80
0040ba7c  6a00                 PUSH 0x0
0040ba7e  6af4                 PUSH -0xc
0040ba80  ff15f4244100         CALL dword ptr [0x004124f4]
0040ba86  8b07                 MOV EAX,dword ptr [EDI]
0040ba88  5f                   POP EDI
0040ba89  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
0040ba90  33c0                 XOR EAX,EAX
0040ba92  5e                   POP ESI
0040ba93  c3                   RET
0040ba94  b8ffffffff           MOV EAX,0xffffffff
0040ba99  5f                   POP EDI
0040ba9a  c7052809410009000000 MOV dword ptr [0x00410928],0x9
0040baa4  c7052c09410000000000 MOV dword ptr [0x0041092c],0x0
0040baae  5e                   POP ESI
0040baaf  c3                   RET

; ==== FUNCTION __get_osfhandle entry=0040bab0 sig=intptr_t __cdecl __get_osfhandle(int _FileHandle)
0040bab0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040bab4  3b0d00134100         CMP ECX,dword ptr [0x00411300]
0040baba  731d                 JNC 0x0040bad9
0040babc  8bc1                 MOV EAX,ECX
0040babe  83e11f               AND ECX,0x1f
0040bac1  83e0e7               AND EAX,0xffffffe7
0040bac4  c1f803               SAR EAX,0x3
0040bac7  8b9000124100         MOV EDX,dword ptr [EAX + 0x411200]
0040bacd  8d04ca               LEA EAX,[EDX + ECX*0x8]
0040bad0  f6400401             TEST byte ptr [EAX + 0x4],0x1
0040bad4  7403                 JZ 0x0040bad9
0040bad6  8b00                 MOV EAX,dword ptr [EAX]
0040bad8  c3                   RET
0040bad9  c7052809410009000000 MOV dword ptr [0x00410928],0x9
0040bae3  c7052c09410000000000 MOV dword ptr [0x0041092c],0x0
0040baed  b8ffffffff           MOV EAX,0xffffffff
0040baf2  c3                   RET
; undefined 13 bytes at 0040baf3

; ==== FUNCTION __ioinit entry=0040bb00 sig=int __cdecl __ioinit(void)
0040bb00  83ec44               SUB ESP,0x44
0040bb03  53                   PUSH EBX
0040bb04  56                   PUSH ESI
0040bb05  57                   PUSH EDI
0040bb06  55                   PUSH EBP
0040bb07  6800010000           PUSH 0x100
0040bb0c  e82fe0ffff           CALL 0x00409b40
0040bb11  83c404               ADD ESP,0x4
0040bb14  8bf0                 MOV ESI,EAX
0040bb16  85f6                 TEST ESI,ESI
0040bb18  750a                 JNZ 0x0040bb24
0040bb1a  6a1b                 PUSH 0x1b
0040bb1c  e87fefffff           CALL 0x0040aaa0
0040bb21  83c404               ADD ESP,0x4
0040bb24  8d8600010000         LEA EAX,[ESI + 0x100]
0040bb2a  893500124100         MOV dword ptr [0x00411200],ESI
0040bb30  c7050013410020000000 MOV dword ptr [0x00411300],0x20
0040bb3a  3bc6                 CMP EAX,ESI
0040bb3c  7625                 JBE 0x0040bb63
0040bb3e  33c9                 XOR ECX,ECX
0040bb40  ba0a000000           MOV EDX,0xa
0040bb45  884e04               MOV byte ptr [ESI + 0x4],CL
0040bb48  83c608               ADD ESI,0x8
0040bb4b  c746f8ffffffff       MOV dword ptr [ESI + -0x8],0xffffffff
0040bb52  8856fd               MOV byte ptr [ESI + -0x3],DL
0040bb55  a100124100           MOV EAX,[0x00411200]
0040bb5a  0500010000           ADD EAX,0x100
0040bb5f  3bc6                 CMP EAX,ESI
0040bb61  77e2                 JA 0x0040bb45
0040bb63  8d442410             LEA EAX,[ESP + 0x10]
0040bb67  50                   PUSH EAX
0040bb68  ff1534254100         CALL dword ptr [0x00412534]
0040bb6e  66837c244200         CMP word ptr [ESP + 0x42],0x0
0040bb74  0f84d3000000         JZ 0x0040bc4d
0040bb7a  837c244400           CMP dword ptr [ESP + 0x44],0x0
0040bb7f  0f84c8000000         JZ 0x0040bc4d
0040bb85  8b442444             MOV EAX,dword ptr [ESP + 0x44]
0040bb89  8b30                 MOV ESI,dword ptr [EAX]
0040bb8b  8d7804               LEA EDI,[EAX + 0x4]
0040bb8e  81fe00080000         CMP ESI,0x800
0040bb94  8d1c3e               LEA EBX,[ESI + EDI*0x1]
0040bb97  7c05                 JL 0x0040bb9e
0040bb99  be00080000           MOV ESI,0x800
0040bb9e  393500134100         CMP dword ptr [0x00411300],ESI
0040bba4  7d5d                 JGE 0x0040bc03
0040bba6  bd04124100           MOV EBP,0x411204
0040bbab  6800010000           PUSH 0x100
0040bbb0  e88bdfffff           CALL 0x00409b40
0040bbb5  83c404               ADD ESP,0x4
0040bbb8  85c0                 TEST EAX,EAX
0040bbba  7441                 JZ 0x0040bbfd
0040bbbc  8d8800010000         LEA ECX,[EAX + 0x100]
0040bbc2  894500               MOV dword ptr [EBP],EAX
0040bbc5  83050013410020       ADD dword ptr [0x00411300],0x20
0040bbcc  3bc8                 CMP ECX,EAX
0040bbce  7620                 JBE 0x0040bbf0
0040bbd0  33c9                 XOR ECX,ECX
0040bbd2  884804               MOV byte ptr [EAX + 0x4],CL
0040bbd5  83c008               ADD EAX,0x8
0040bbd8  c740f8ffffffff       MOV dword ptr [EAX + -0x8],0xffffffff
0040bbdf  c640fd0a             MOV byte ptr [EAX + -0x3],0xa
0040bbe3  8b5500               MOV EDX,dword ptr [EBP]
0040bbe6  81c200010000         ADD EDX,0x100
0040bbec  3bd0                 CMP EDX,EAX
0040bbee  77e2                 JA 0x0040bbd2
0040bbf0  83c504               ADD EBP,0x4
0040bbf3  393500134100         CMP dword ptr [0x00411300],ESI
0040bbf9  7cb0                 JL 0x0040bbab
0040bbfb  eb06                 JMP 0x0040bc03
0040bbfd  8b3500134100         MOV ESI,dword ptr [0x00411300]
0040bc03  33ed                 XOR EBP,EBP
0040bc05  85f6                 TEST ESI,ESI
0040bc07  7e44                 JLE 0x0040bc4d
0040bc09  8b0b                 MOV ECX,dword ptr [EBX]
0040bc0b  83f9ff               CMP ECX,-0x1
0040bc0e  7434                 JZ 0x0040bc44
0040bc10  8a07                 MOV AL,byte ptr [EDI]
0040bc12  a801                 TEST AL,0x1
0040bc14  742e                 JZ 0x0040bc44
0040bc16  a808                 TEST AL,0x8
0040bc18  750b                 JNZ 0x0040bc25
0040bc1a  51                   PUSH ECX
0040bc1b  ff1548254100         CALL dword ptr [0x00412548]
0040bc21  85c0                 TEST EAX,EAX
0040bc23  741f                 JZ 0x0040bc44
0040bc25  8bc5                 MOV EAX,EBP
0040bc27  8bcd                 MOV ECX,EBP
0040bc29  83e0e7               AND EAX,0xffffffe7
0040bc2c  83e11f               AND ECX,0x1f
0040bc2f  c1f803               SAR EAX,0x3
0040bc32  8b9000124100         MOV EDX,dword ptr [EAX + 0x411200]
0040bc38  8b03                 MOV EAX,dword ptr [EBX]
0040bc3a  8d0cca               LEA ECX,[EDX + ECX*0x8]
0040bc3d  8901                 MOV dword ptr [ECX],EAX
0040bc3f  8a17                 MOV DL,byte ptr [EDI]
0040bc41  885104               MOV byte ptr [ECX + 0x4],DL
0040bc44  45                   INC EBP
0040bc45  47                   INC EDI
0040bc46  83c304               ADD EBX,0x4
0040bc49  3bee                 CMP EBP,ESI
0040bc4b  7cbc                 JL 0x0040bc09
0040bc4d  33f6                 XOR ESI,ESI
0040bc4f  8b1dec244100         MOV EBX,dword ptr [0x004124ec]
0040bc55  8d3cf500000000       LEA EDI,[ESI*0x8 + 0x0]
0040bc5c  033d00124100         ADD EDI,dword ptr [0x00411200]
0040bc62  833fff               CMP dword ptr [EDI],-0x1
0040bc65  7553                 JNZ 0x0040bcba
0040bc67  b8f6ffffff           MOV EAX,0xfffffff6
0040bc6c  85f6                 TEST ESI,ESI
0040bc6e  c6470481             MOV byte ptr [EDI + 0x4],0x81
0040bc72  740e                 JZ 0x0040bc82
0040bc74  8d46ff               LEA EAX,[ESI + -0x1]
0040bc77  83f801               CMP EAX,0x1
0040bc7a  b8f5ffffff           MOV EAX,0xfffffff5
0040bc7f  83d0ff               ADC EAX,-0x1
0040bc82  50                   PUSH EAX
0040bc83  ffd3                 CALL EBX
0040bc85  83f8ff               CMP EAX,-0x1
0040bc88  8be8                 MOV EBP,EAX
0040bc8a  7428                 JZ 0x0040bcb4
0040bc8c  55                   PUSH EBP
0040bc8d  ff1548254100         CALL dword ptr [0x00412548]
0040bc93  85c0                 TEST EAX,EAX
0040bc95  741d                 JZ 0x0040bcb4
0040bc97  25ff000000           AND EAX,0xff
0040bc9c  892f                 MOV dword ptr [EDI],EBP
0040bc9e  83f802               CMP EAX,0x2
0040bca1  7506                 JNZ 0x0040bca9
0040bca3  804f0440             OR byte ptr [EDI + 0x4],0x40
0040bca7  eb15                 JMP 0x0040bcbe
0040bca9  83f803               CMP EAX,0x3
0040bcac  7510                 JNZ 0x0040bcbe
0040bcae  804f0408             OR byte ptr [EDI + 0x4],0x8
0040bcb2  eb0a                 JMP 0x0040bcbe
0040bcb4  804f0440             OR byte ptr [EDI + 0x4],0x40
0040bcb8  eb04                 JMP 0x0040bcbe
0040bcba  804f0480             OR byte ptr [EDI + 0x4],0x80
0040bcbe  46                   INC ESI
0040bcbf  83fe03               CMP ESI,0x3
0040bcc2  7c91                 JL 0x0040bc55
0040bcc4  a100134100           MOV EAX,[0x00411300]
0040bcc9  50                   PUSH EAX
0040bcca  ff15f0244100         CALL dword ptr [0x004124f0]
0040bcd0  5d                   POP EBP
0040bcd1  5f                   POP EDI
0040bcd2  5e                   POP ESI
0040bcd3  5b                   POP EBX
0040bcd4  83c444               ADD ESP,0x44
0040bcd7  c3                   RET
; undefined 8 bytes at 0040bcd8

; ==== FUNCTION __lseek entry=0040bce0 sig=long __cdecl __lseek(int _FileHandle, long _Offset, int _Origin)
0040bce0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040bce4  53                   PUSH EBX
0040bce5  56                   PUSH ESI
0040bce6  390d00134100         CMP dword ptr [0x00411300],ECX
0040bcec  57                   PUSH EDI
0040bced  0f868c000000         JBE 0x0040bd7f
0040bcf3  8bc1                 MOV EAX,ECX
0040bcf5  83e0e7               AND EAX,0xffffffe7
0040bcf8  c1f803               SAR EAX,0x3
0040bcfb  8db800124100         LEA EDI,[EAX + 0x411200]
0040bd01  8bc1                 MOV EAX,ECX
0040bd03  83e01f               AND EAX,0x1f
0040bd06  8b17                 MOV EDX,dword ptr [EDI]
0040bd08  8d34c500000000       LEA ESI,[EAX*0x8 + 0x0]
0040bd0f  f644320401           TEST byte ptr [EDX + ESI*0x1 + 0x4],0x1
0040bd14  7469                 JZ 0x0040bd7f
0040bd16  51                   PUSH ECX
0040bd17  e894fdffff           CALL 0x0040bab0
0040bd1c  83c404               ADD ESP,0x4
0040bd1f  83f8ff               CMP EAX,-0x1
0040bd22  7513                 JNZ 0x0040bd37
0040bd24  b8ffffffff           MOV EAX,0xffffffff
0040bd29  5f                   POP EDI
0040bd2a  c7052809410009000000 MOV dword ptr [0x00410928],0x9
0040bd34  5e                   POP ESI
0040bd35  5b                   POP EBX
0040bd36  c3                   RET
0040bd37  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040bd3b  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040bd3f  51                   PUSH ECX
0040bd40  6a00                 PUSH 0x0
0040bd42  52                   PUSH EDX
0040bd43  50                   PUSH EAX
0040bd44  ff15e4244100         CALL dword ptr [0x004124e4]
0040bd4a  83f8ff               CMP EAX,-0x1
0040bd4d  8bd8                 MOV EBX,EAX
0040bd4f  b800000000           MOV EAX,0x0
0040bd54  7506                 JNZ 0x0040bd5c
0040bd56  ff156c254100         CALL dword ptr [0x0041256c]
0040bd5c  85c0                 TEST EAX,EAX
0040bd5e  7412                 JZ 0x0040bd72
0040bd60  50                   PUSH EAX
0040bd61  e80af5ffff           CALL 0x0040b270
0040bd66  83c404               ADD ESP,0x4
0040bd69  b8ffffffff           MOV EAX,0xffffffff
0040bd6e  5f                   POP EDI
0040bd6f  5e                   POP ESI
0040bd70  5b                   POP EBX
0040bd71  c3                   RET
0040bd72  8b07                 MOV EAX,dword ptr [EDI]
0040bd74  5f                   POP EDI
0040bd75  80643004fd           AND byte ptr [EAX + ESI*0x1 + 0x4],0xfd
0040bd7a  8bc3                 MOV EAX,EBX
0040bd7c  5e                   POP ESI
0040bd7d  5b                   POP EBX
0040bd7e  c3                   RET
0040bd7f  b8ffffffff           MOV EAX,0xffffffff
0040bd84  5f                   POP EDI
0040bd85  c7052809410009000000 MOV dword ptr [0x00410928],0x9
0040bd8f  c7052c09410000000000 MOV dword ptr [0x0041092c],0x0
0040bd99  5e                   POP ESI
0040bd9a  5b                   POP EBX
0040bd9b  c3                   RET
; undefined 4 bytes at 0040bd9c

; ==== FUNCTION __setmode entry=0040bda0 sig=int __cdecl __setmode(int _FileHandle, int _Mode)
0040bda0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040bda4  53                   PUSH EBX
0040bda5  390d00134100         CMP dword ptr [0x00411300],ECX
0040bdab  7662                 JBE 0x0040be0f
0040bdad  8bc1                 MOV EAX,ECX
0040bdaf  83e11f               AND ECX,0x1f
0040bdb2  83e0e7               AND EAX,0xffffffe7
0040bdb5  c1f803               SAR EAX,0x3
0040bdb8  8b9000124100         MOV EDX,dword ptr [EAX + 0x411200]
0040bdbe  8d4cca04             LEA ECX,[EDX + ECX*0x8 + 0x4]
0040bdc2  8a11                 MOV DL,byte ptr [ECX]
0040bdc4  f6c201               TEST DL,0x1
0040bdc7  7446                 JZ 0x0040be0f
0040bdc9  8ac2                 MOV AL,DL
0040bdcb  33db                 XOR EBX,EBX
0040bdcd  2480                 AND AL,0x80
0040bdcf  8ad8                 MOV BL,AL
0040bdd1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040bdd5  3d00800000           CMP EAX,0x8000
0040bdda  7505                 JNZ 0x0040bde1
0040bddc  80e27f               AND DL,0x7f
0040bddf  eb0a                 JMP 0x0040bdeb
0040bde1  3d00400000           CMP EAX,0x4000
0040bde6  7516                 JNZ 0x0040bdfe
0040bde8  80ca80               OR DL,0x80
0040bdeb  8811                 MOV byte ptr [ECX],DL
0040bded  83fb01               CMP EBX,0x1
0040bdf0  1bc0                 SBB EAX,EAX
0040bdf2  5b                   POP EBX
0040bdf3  2500400000           AND EAX,0x4000
0040bdf8  0500400000           ADD EAX,0x4000
0040bdfd  c3                   RET
0040bdfe  b8ffffffff           MOV EAX,0xffffffff
0040be03  5b                   POP EBX
0040be04  c7052809410016000000 MOV dword ptr [0x00410928],0x16
0040be0e  c3                   RET
0040be0f  b8ffffffff           MOV EAX,0xffffffff
0040be14  5b                   POP EBX
0040be15  c7052809410009000000 MOV dword ptr [0x00410928],0x9
0040be1f  c3                   RET

; ==== FUNCTION __write entry=0040be20 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
0040be20  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040be24  81ec18040000         SUB ESP,0x418
0040be2a  391500134100         CMP dword ptr [0x00411300],EDX
0040be30  53                   PUSH EBX
0040be31  56                   PUSH ESI
0040be32  57                   PUSH EDI
0040be33  55                   PUSH EBP
0040be34  0f86ed010000         JBE 0x0040c027
0040be3a  8bc2                 MOV EAX,EDX
0040be3c  83e0e7               AND EAX,0xffffffe7
0040be3f  c1f803               SAR EAX,0x3
0040be42  0500124100           ADD EAX,0x411200
0040be47  89442418             MOV dword ptr [ESP + 0x18],EAX
0040be4b  8bc2                 MOV EAX,EDX
0040be4d  83e01f               AND EAX,0x1f
0040be50  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040be54  c1e003               SHL EAX,0x3
0040be57  8b19                 MOV EBX,dword ptr [ECX]
0040be59  8be8                 MOV EBP,EAX
0040be5b  8944241c             MOV dword ptr [ESP + 0x1c],EAX
0040be5f  8a442b04             MOV AL,byte ptr [EBX + EBP*0x1 + 0x4]
0040be63  a801                 TEST AL,0x1
0040be65  0f84bc010000         JZ 0x0040c027
0040be6b  33f6                 XOR ESI,ESI
0040be6d  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
0040be74  89742420             MOV dword ptr [ESP + 0x20],ESI
0040be78  3bee                 CMP EBP,ESI
0040be7a  750d                 JNZ 0x0040be89
0040be7c  33c0                 XOR EAX,EAX
0040be7e  5d                   POP EBP
0040be7f  5f                   POP EDI
0040be80  5e                   POP ESI
0040be81  5b                   POP EBX
0040be82  81c418040000         ADD ESP,0x418
0040be88  c3                   RET
0040be89  a820                 TEST AL,0x20
0040be8b  740d                 JZ 0x0040be9a
0040be8d  6a02                 PUSH 0x2
0040be8f  6a00                 PUSH 0x0
0040be91  52                   PUSH EDX
0040be92  e849feffff           CALL 0x0040bce0
0040be97  83c40c               ADD ESP,0xc
0040be9a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040be9e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040bea2  0308                 ADD ECX,dword ptr [EAX]
0040bea4  f6410480             TEST byte ptr [ECX + 0x4],0x80
0040bea8  0f8488000000         JZ 0x0040bf36
0040beae  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
0040beb6  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
0040bebd  8bc3                 MOV EAX,EBX
0040bebf  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
0040bec6  3bc5                 CMP EAX,EBP
0040bec8  0f83a1000000         JNC 0x0040bf6f
0040bece  8d7c2424             LEA EDI,[ESP + 0x24]
0040bed2  8bc3                 MOV EAX,EBX
0040bed4  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
0040bedb  3bc5                 CMP EAX,EBP
0040bedd  731e                 JNC 0x0040befd
0040bedf  8a03                 MOV AL,byte ptr [EBX]
0040bee1  43                   INC EBX
0040bee2  3c0a                 CMP AL,0xa
0040bee4  7505                 JNZ 0x0040beeb
0040bee6  c6070d               MOV byte ptr [EDI],0xd
0040bee9  46                   INC ESI
0040beea  47                   INC EDI
0040beeb  8807                 MOV byte ptr [EDI],AL
0040beed  47                   INC EDI
0040beee  8bc7                 MOV EAX,EDI
0040bef0  8d4c2424             LEA ECX,[ESP + 0x24]
0040bef4  2bc1                 SUB EAX,ECX
0040bef6  3d00040000           CMP EAX,0x400
0040befb  7cd5                 JL 0x0040bed2
0040befd  8d442424             LEA EAX,[ESP + 0x24]
0040bf01  6a00                 PUSH 0x0
0040bf03  2bf8                 SUB EDI,EAX
0040bf05  8d4c2428             LEA ECX,[ESP + 0x28]
0040bf09  8d442418             LEA EAX,[ESP + 0x18]
0040bf0d  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040bf11  50                   PUSH EAX
0040bf12  57                   PUSH EDI
0040bf13  51                   PUSH ECX
0040bf14  8b02                 MOV EAX,dword ptr [EDX]
0040bf16  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
0040bf1a  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
0040bf1d  52                   PUSH EDX
0040bf1e  ff15dc244100         CALL dword ptr [0x004124dc]
0040bf24  85c0                 TEST EAX,EAX
0040bf26  743d                 JZ 0x0040bf65
0040bf28  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040bf2c  01442420             ADD dword ptr [ESP + 0x20],EAX
0040bf30  3bc7                 CMP EAX,EDI
0040bf32  7d89                 JGE 0x0040bebd
0040bf34  eb39                 JMP 0x0040bf6f
0040bf36  8d442414             LEA EAX,[ESP + 0x14]
0040bf3a  6a00                 PUSH 0x0
0040bf3c  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
0040bf43  50                   PUSH EAX
0040bf44  55                   PUSH EBP
0040bf45  8b09                 MOV ECX,dword ptr [ECX]
0040bf47  52                   PUSH EDX
0040bf48  51                   PUSH ECX
0040bf49  ff15dc244100         CALL dword ptr [0x004124dc]
0040bf4f  85c0                 TEST EAX,EAX
0040bf51  7412                 JZ 0x0040bf65
0040bf53  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
0040bf5b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040bf5f  89442420             MOV dword ptr [ESP + 0x20],EAX
0040bf63  eb0a                 JMP 0x0040bf6f
0040bf65  ff156c254100         CALL dword ptr [0x0041256c]
0040bf6b  89442410             MOV dword ptr [ESP + 0x10],EAX
0040bf6f  837c242000           CMP dword ptr [ESP + 0x20],0x0
0040bf74  0f859c000000         JNZ 0x0040c016
0040bf7a  837c241000           CMP dword ptr [ESP + 0x10],0x0
0040bf7f  7447                 JZ 0x0040bfc8
0040bf81  837c241005           CMP dword ptr [ESP + 0x10],0x5
0040bf86  7523                 JNZ 0x0040bfab
0040bf88  c7052809410009000000 MOV dword ptr [0x00410928],0x9
0040bf92  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040bf96  5d                   POP EBP
0040bf97  5f                   POP EDI
0040bf98  a32c094100           MOV [0x0041092c],EAX
0040bf9d  b8ffffffff           MOV EAX,0xffffffff
0040bfa2  5e                   POP ESI
0040bfa3  5b                   POP EBX
0040bfa4  81c418040000         ADD ESP,0x418
0040bfaa  c3                   RET
0040bfab  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040bfaf  50                   PUSH EAX
0040bfb0  e8bbf2ffff           CALL 0x0040b270
0040bfb5  83c404               ADD ESP,0x4
0040bfb8  b8ffffffff           MOV EAX,0xffffffff
0040bfbd  5d                   POP EBP
0040bfbe  5f                   POP EDI
0040bfbf  5e                   POP ESI
0040bfc0  5b                   POP EBX
0040bfc1  81c418040000         ADD ESP,0x418
0040bfc7  c3                   RET
0040bfc8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040bfcc  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040bfd0  8b10                 MOV EDX,dword ptr [EAX]
0040bfd2  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
0040bfd7  7419                 JZ 0x0040bff2
0040bfd9  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
0040bfe0  80381a               CMP byte ptr [EAX],0x1a
0040bfe3  750d                 JNZ 0x0040bff2
0040bfe5  33c0                 XOR EAX,EAX
0040bfe7  5d                   POP EBP
0040bfe8  5f                   POP EDI
0040bfe9  5e                   POP ESI
0040bfea  5b                   POP EBX
0040bfeb  81c418040000         ADD ESP,0x418
0040bff1  c3                   RET
0040bff2  b8ffffffff           MOV EAX,0xffffffff
0040bff7  5d                   POP EBP
0040bff8  c705280941001c000000 MOV dword ptr [0x00410928],0x1c
0040c002  c7052c09410000000000 MOV dword ptr [0x0041092c],0x0
0040c00c  5f                   POP EDI
0040c00d  5e                   POP ESI
0040c00e  5b                   POP EBX
0040c00f  81c418040000         ADD ESP,0x418
0040c015  c3                   RET
0040c016  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040c01a  5d                   POP EBP
0040c01b  2bc6                 SUB EAX,ESI
0040c01d  5f                   POP EDI
0040c01e  5e                   POP ESI
0040c01f  5b                   POP EBX
0040c020  81c418040000         ADD ESP,0x418
0040c026  c3                   RET
0040c027  b8ffffffff           MOV EAX,0xffffffff
0040c02c  5d                   POP EBP
0040c02d  c7052809410009000000 MOV dword ptr [0x00410928],0x9
0040c037  c7052c09410000000000 MOV dword ptr [0x0041092c],0x0
0040c041  5f                   POP EDI
0040c042  5e                   POP ESI
0040c043  5b                   POP EBX
0040c044  81c418040000         ADD ESP,0x418
0040c04a  c3                   RET
; undefined 5 bytes at 0040c04b

; ==== FUNCTION __read entry=0040c050 sig=int __cdecl __read(int _FileHandle, void * _DstBuf, uint _MaxCharCount)
0040c050  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040c054  83ec10               SUB ESP,0x10
0040c057  390500134100         CMP dword ptr [0x00411300],EAX
0040c05d  53                   PUSH EBX
0040c05e  56                   PUSH ESI
0040c05f  57                   PUSH EDI
0040c060  55                   PUSH EBP
0040c061  0f862b020000         JBE 0x0040c292
0040c067  83e0e7               AND EAX,0xffffffe7
0040c06a  c1f803               SAR EAX,0x3
0040c06d  8da800124100         LEA EBP,[EAX + 0x411200]
0040c073  8b442424             MOV EAX,dword ptr [ESP + 0x24]
0040c077  83e01f               AND EAX,0x1f
0040c07a  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
0040c081  8b4500               MOV EAX,dword ptr [EBP]
0040c084  03c3                 ADD EAX,EBX
0040c086  f6400401             TEST byte ptr [EAX + 0x4],0x1
0040c08a  0f8402020000         JZ 0x0040c292
0040c090  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040c094  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
0040c098  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
0040c0a0  85c9                 TEST ECX,ECX
0040c0a2  0f84e0010000         JZ 0x0040c288
0040c0a8  f6400402             TEST byte ptr [EAX + 0x4],0x2
0040c0ac  0f85d6010000         JNZ 0x0040c288
0040c0b2  f6400448             TEST byte ptr [EAX + 0x4],0x48
0040c0b6  741b                 JZ 0x0040c0d3
0040c0b8  8a4005               MOV AL,byte ptr [EAX + 0x5]
0040c0bb  3c0a                 CMP AL,0xa
0040c0bd  7414                 JZ 0x0040c0d3
0040c0bf  8802                 MOV byte ptr [EDX],AL
0040c0c1  42                   INC EDX
0040c0c2  49                   DEC ECX
0040c0c3  8b4500               MOV EAX,dword ptr [EBP]
0040c0c6  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
0040c0ce  c64418050a           MOV byte ptr [EAX + EBX*0x1 + 0x5],0xa
0040c0d3  8d442418             LEA EAX,[ESP + 0x18]
0040c0d7  6a00                 PUSH 0x0
0040c0d9  50                   PUSH EAX
0040c0da  51                   PUSH ECX
0040c0db  52                   PUSH EDX
0040c0dc  8b4d00               MOV ECX,dword ptr [EBP]
0040c0df  8b1419               MOV EDX,dword ptr [ECX + EBX*0x1]
0040c0e2  52                   PUSH EDX
0040c0e3  ff15d8244100         CALL dword ptr [0x004124d8]
0040c0e9  85c0                 TEST EAX,EAX
0040c0eb  754c                 JNZ 0x0040c139
0040c0ed  ff156c254100         CALL dword ptr [0x0041256c]
0040c0f3  83f805               CMP EAX,0x5
0040c0f6  751c                 JNZ 0x0040c114
0040c0f8  5d                   POP EBP
0040c0f9  a32c094100           MOV [0x0041092c],EAX
0040c0fe  b8ffffffff           MOV EAX,0xffffffff
0040c103  5f                   POP EDI
0040c104  c7052809410009000000 MOV dword ptr [0x00410928],0x9
0040c10e  5e                   POP ESI
0040c10f  5b                   POP EBX
0040c110  83c410               ADD ESP,0x10
0040c113  c3                   RET
0040c114  83f86d               CMP EAX,0x6d
0040c117  750a                 JNZ 0x0040c123
0040c119  33c0                 XOR EAX,EAX
0040c11b  5d                   POP EBP
0040c11c  5f                   POP EDI
0040c11d  5e                   POP ESI
0040c11e  5b                   POP EBX
0040c11f  83c410               ADD ESP,0x10
0040c122  c3                   RET
0040c123  50                   PUSH EAX
0040c124  e847f1ffff           CALL 0x0040b270
0040c129  83c404               ADD ESP,0x4
0040c12c  b8ffffffff           MOV EAX,0xffffffff
0040c131  5d                   POP EBP
0040c132  5f                   POP EDI
0040c133  5e                   POP ESI
0040c134  5b                   POP EBX
0040c135  83c410               ADD ESP,0x10
0040c138  c3                   RET
0040c139  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040c13d  8b4d00               MOV ECX,dword ptr [EBP]
0040c140  01442414             ADD dword ptr [ESP + 0x14],EAX
0040c144  8d441904             LEA EAX,[ECX + EBX*0x1 + 0x4]
0040c148  8a08                 MOV CL,byte ptr [EAX]
0040c14a  f6c180               TEST CL,0x80
0040c14d  0f8429010000         JZ 0x0040c27c
0040c153  837c241800           CMP dword ptr [ESP + 0x18],0x0
0040c158  740e                 JZ 0x0040c168
0040c15a  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040c15e  803a0a               CMP byte ptr [EDX],0xa
0040c161  7505                 JNZ 0x0040c168
0040c163  80c904               OR CL,0x4
0040c166  eb03                 JMP 0x0040c16b
0040c168  80e1fb               AND CL,0xfb
0040c16b  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
0040c16f  8808                 MOV byte ptr [EAX],CL
0040c171  8bf7                 MOV ESI,EDI
0040c173  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040c177  03c7                 ADD EAX,EDI
0040c179  8944241c             MOV dword ptr [ESP + 0x1c],EAX
0040c17d  3bc7                 CMP EAX,EDI
0040c17f  0f86ef000000         JBE 0x0040c274
0040c185  8a06                 MOV AL,byte ptr [ESI]
0040c187  3c1a                 CMP AL,0x1a
0040c189  0f84d2000000         JZ 0x0040c261
0040c18f  3c0d                 CMP AL,0xd
0040c191  7408                 JZ 0x0040c19b
0040c193  46                   INC ESI
0040c194  8807                 MOV byte ptr [EDI],AL
0040c196  e9b9000000           JMP 0x0040c254
0040c19b  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040c19f  49                   DEC ECX
0040c1a0  3bce                 CMP ECX,ESI
0040c1a2  761c                 JBE 0x0040c1c0
0040c1a4  8d4e01               LEA ECX,[ESI + 0x1]
0040c1a7  80390a               CMP byte ptr [ECX],0xa
0040c1aa  750b                 JNZ 0x0040c1b7
0040c1ac  83c602               ADD ESI,0x2
0040c1af  c6070a               MOV byte ptr [EDI],0xa
0040c1b2  e99d000000           JMP 0x0040c254
0040c1b7  8bf1                 MOV ESI,ECX
0040c1b9  8807                 MOV byte ptr [EDI],AL
0040c1bb  e994000000           JMP 0x0040c254
0040c1c0  46                   INC ESI
0040c1c1  6a00                 PUSH 0x0
0040c1c3  8d44241c             LEA EAX,[ESP + 0x1c]
0040c1c7  8d4c2417             LEA ECX,[ESP + 0x17]
0040c1cb  50                   PUSH EAX
0040c1cc  8b5500               MOV EDX,dword ptr [EBP]
0040c1cf  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
0040c1d7  6a01                 PUSH 0x1
0040c1d9  8b041a               MOV EAX,dword ptr [EDX + EBX*0x1]
0040c1dc  51                   PUSH ECX
0040c1dd  50                   PUSH EAX
0040c1de  ff15d8244100         CALL dword ptr [0x004124d8]
0040c1e4  85c0                 TEST EAX,EAX
0040c1e6  750a                 JNZ 0x0040c1f2
0040c1e8  ff156c254100         CALL dword ptr [0x0041256c]
0040c1ee  89442414             MOV dword ptr [ESP + 0x14],EAX
0040c1f2  837c241400           CMP dword ptr [ESP + 0x14],0x0
0040c1f7  7558                 JNZ 0x0040c251
0040c1f9  837c241800           CMP dword ptr [ESP + 0x18],0x0
0040c1fe  7451                 JZ 0x0040c251
0040c200  8b4500               MOV EAX,dword ptr [EBP]
0040c203  f644180448           TEST byte ptr [EAX + EBX*0x1 + 0x4],0x48
0040c208  741d                 JZ 0x0040c227
0040c20a  807c24130a           CMP byte ptr [ESP + 0x13],0xa
0040c20f  7505                 JNZ 0x0040c216
0040c211  c6070a               MOV byte ptr [EDI],0xa
0040c214  eb3e                 JMP 0x0040c254
0040c216  c6070d               MOV byte ptr [EDI],0xd
0040c219  47                   INC EDI
0040c21a  8a442413             MOV AL,byte ptr [ESP + 0x13]
0040c21e  8b4d00               MOV ECX,dword ptr [EBP]
0040c221  88441905             MOV byte ptr [ECX + EBX*0x1 + 0x5],AL
0040c225  eb2e                 JMP 0x0040c255
0040c227  3b7c2428             CMP EDI,dword ptr [ESP + 0x28]
0040c22b  750c                 JNZ 0x0040c239
0040c22d  807c24130a           CMP byte ptr [ESP + 0x13],0xa
0040c232  7505                 JNZ 0x0040c239
0040c234  c6070a               MOV byte ptr [EDI],0xa
0040c237  eb1b                 JMP 0x0040c254
0040c239  8b442424             MOV EAX,dword ptr [ESP + 0x24]
0040c23d  6a01                 PUSH 0x1
0040c23f  6aff                 PUSH -0x1
0040c241  50                   PUSH EAX
0040c242  e899faffff           CALL 0x0040bce0
0040c247  83c40c               ADD ESP,0xc
0040c24a  807c24130a           CMP byte ptr [ESP + 0x13],0xa
0040c24f  7404                 JZ 0x0040c255
0040c251  c6070d               MOV byte ptr [EDI],0xd
0040c254  47                   INC EDI
0040c255  3b74241c             CMP ESI,dword ptr [ESP + 0x1c]
0040c259  0f8226ffffff         JC 0x0040c185
0040c25f  eb13                 JMP 0x0040c274
0040c261  8b4500               MOV EAX,dword ptr [EBP]
0040c264  8d441804             LEA EAX,[EAX + EBX*0x1 + 0x4]
0040c268  8a08                 MOV CL,byte ptr [EAX]
0040c26a  f6c140               TEST CL,0x40
0040c26d  7505                 JNZ 0x0040c274
0040c26f  80c902               OR CL,0x2
0040c272  8808                 MOV byte ptr [EAX],CL
0040c274  2b7c2428             SUB EDI,dword ptr [ESP + 0x28]
0040c278  897c2414             MOV dword ptr [ESP + 0x14],EDI
0040c27c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040c280  5d                   POP EBP
0040c281  5f                   POP EDI
0040c282  5e                   POP ESI
0040c283  5b                   POP EBX
0040c284  83c410               ADD ESP,0x10
0040c287  c3                   RET
0040c288  33c0                 XOR EAX,EAX
0040c28a  5d                   POP EBP
0040c28b  5f                   POP EDI
0040c28c  5e                   POP ESI
0040c28d  5b                   POP EBX
0040c28e  83c410               ADD ESP,0x10
0040c291  c3                   RET
0040c292  b8ffffffff           MOV EAX,0xffffffff
0040c297  5d                   POP EBP
0040c298  c7052809410009000000 MOV dword ptr [0x00410928],0x9
0040c2a2  c7052c09410000000000 MOV dword ptr [0x0041092c],0x0
0040c2ac  5f                   POP EDI
0040c2ad  5e                   POP ESI
0040c2ae  5b                   POP EBX
0040c2af  83c410               ADD ESP,0x10
0040c2b2  c3                   RET
; undefined 1 bytes at 0040c2b3

; ==== FUNCTION __global_unwind2 entry=0040c2b4 sig=undefined __cdecl __global_unwind2(PVOID param_1)
0040c2b4  55                   PUSH EBP
0040c2b5  8bec                 MOV EBP,ESP
0040c2b7  53                   PUSH EBX
0040c2b8  56                   PUSH ESI
0040c2b9  57                   PUSH EDI
0040c2ba  55                   PUSH EBP
0040c2bb  6a00                 PUSH 0x0
0040c2bd  6a00                 PUSH 0x0
0040c2bf  68ccc24000           PUSH 0x40c2cc
0040c2c4  ff7508               PUSH dword ptr [EBP + 0x8]
0040c2c7  e854100000           CALL 0x0040d320
0040c2cc  5d                   POP EBP
0040c2cd  5f                   POP EDI
0040c2ce  5e                   POP ESI
0040c2cf  5b                   POP EBX
0040c2d0  8be5                 MOV ESP,EBP
0040c2d2  5d                   POP EBP
0040c2d3  c3                   RET

; ==== FUNCTION FUN_0040c2d4 entry=0040c2d4 sig=undefined4 __cdecl FUN_0040c2d4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
0040c2d4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040c2d8  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
0040c2df  b801000000           MOV EAX,0x1
0040c2e4  740f                 JZ 0x0040c2f5
0040c2e6  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040c2ea  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040c2ee  8902                 MOV dword ptr [EDX],EAX
0040c2f0  b803000000           MOV EAX,0x3
0040c2f5  c3                   RET

; ==== FUNCTION __local_unwind2 entry=0040c2f6 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
0040c2f6  53                   PUSH EBX
0040c2f7  56                   PUSH ESI
0040c2f8  57                   PUSH EDI
0040c2f9  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040c2fd  50                   PUSH EAX
0040c2fe  6afe                 PUSH -0x2
0040c300  68d4c24000           PUSH 0x40c2d4
0040c305  64ff3500000000       PUSH dword ptr FS:[0x0]
0040c30c  64892500000000       MOV dword ptr FS:[0x0],ESP
0040c313  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040c317  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040c31a  8b700c               MOV ESI,dword ptr [EAX + 0xc]
0040c31d  83feff               CMP ESI,-0x1
0040c320  742e                 JZ 0x0040c350
0040c322  3b742424             CMP ESI,dword ptr [ESP + 0x24]
0040c326  7428                 JZ 0x0040c350
0040c328  8d3476               LEA ESI,[ESI + ESI*0x2]
0040c32b  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
0040c32e  894c2408             MOV dword ptr [ESP + 0x8],ECX
0040c332  89480c               MOV dword ptr [EAX + 0xc],ECX
0040c335  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
0040c33a  7512                 JNZ 0x0040c34e
0040c33c  6801010000           PUSH 0x101
0040c341  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
0040c345  e840000000           CALL 0x0040c38a
0040c34a  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
0040c34e  ebc3                 JMP 0x0040c313
0040c350  648f0500000000       POP dword ptr FS:[0x0]
0040c357  83c40c               ADD ESP,0xc
0040c35a  5f                   POP EDI
0040c35b  5e                   POP ESI
0040c35c  5b                   POP EBX
0040c35d  c3                   RET

; ==== FUNCTION FUN_0040c35e entry=0040c35e sig=undefined FUN_0040c35e(void)
0040c35e  33c0                 XOR EAX,EAX
0040c360  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
0040c367  817904d4c24000       CMP dword ptr [ECX + 0x4],0x40c2d4
0040c36e  7510                 JNZ 0x0040c380
0040c370  8b510c               MOV EDX,dword ptr [ECX + 0xc]
0040c373  8b520c               MOV EDX,dword ptr [EDX + 0xc]
0040c376  395108               CMP dword ptr [ECX + 0x8],EDX
0040c379  7505                 JNZ 0x0040c380
0040c37b  b801000000           MOV EAX,0x1
0040c380  c3                   RET

; ==== FUNCTION FUN_0040c381 entry=0040c381 sig=undefined FUN_0040c381(void)
0040c381  53                   PUSH EBX
0040c382  51                   PUSH ECX
0040c383  bb84094100           MOV EBX,0x410984
0040c388  eb0a                 JMP 0x0040c394

; ==== FUNCTION FUN_0040c38a entry=0040c38a sig=undefined __stdcall FUN_0040c38a(void)
0040c38a  53                   PUSH EBX
0040c38b  51                   PUSH ECX
0040c38c  bb84094100           MOV EBX,0x410984
0040c391  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040c394  894b08               MOV dword ptr [EBX + 0x8],ECX
0040c397  894304               MOV dword ptr [EBX + 0x4],EAX
0040c39a  896b0c               MOV dword ptr [EBX + 0xc],EBP
0040c39d  59                   POP ECX
0040c39e  5b                   POP EBX
0040c39f  c20400               RET 0x4
; undefined 14 bytes at 0040c3a2

; ==== FUNCTION FUN_0040c3b0 entry=0040c3b0 sig=LONG __cdecl FUN_0040c3b0(int param_1, _EXCEPTION_POINTERS * param_2)
0040c3b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040c3b4  56                   PUSH ESI
0040c3b5  57                   PUSH EDI
0040c3b6  50                   PUSH EAX
0040c3b7  e854010000           CALL 0x0040c510
0040c3bc  83c404               ADD ESP,0x4
0040c3bf  85c0                 TEST EAX,EAX
0040c3c1  0f843a010000         JZ 0x0040c501
0040c3c7  8b5008               MOV EDX,dword ptr [EAX + 0x8]
0040c3ca  85d2                 TEST EDX,EDX
0040c3cc  0f842f010000         JZ 0x0040c501
0040c3d2  83fa05               CMP EDX,0x5
0040c3d5  750f                 JNZ 0x0040c3e6
0040c3d7  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040c3de  b801000000           MOV EAX,0x1
0040c3e3  5f                   POP EDI
0040c3e4  5e                   POP ESI
0040c3e5  c3                   RET
0040c3e6  83fa01               CMP EDX,0x1
0040c3e9  7508                 JNZ 0x0040c3f3
0040c3eb  b8ffffffff           MOV EAX,0xffffffff
0040c3f0  5f                   POP EDI
0040c3f1  5e                   POP ESI
0040c3f2  c3                   RET
0040c3f3  8b35200a4100         MOV ESI,dword ptr [0x00410a20]
0040c3f9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040c3fd  890d200a4100         MOV dword ptr [0x00410a20],ECX
0040c403  83780408             CMP dword ptr [EAX + 0x4],0x8
0040c407  0f85d6000000         JNZ 0x0040c4e3
0040c40d  8b0d140a4100         MOV ECX,dword ptr [0x00410a14]
0040c413  030d100a4100         ADD ECX,dword ptr [0x00410a10]
0040c419  3b0d100a4100         CMP ECX,dword ptr [0x00410a10]
0040c41f  7e22                 JLE 0x0040c443
0040c421  8b0d100a4100         MOV ECX,dword ptr [0x00410a10]
0040c427  8d0c49               LEA ECX,[ECX + ECX*0x2]
0040c42a  8d3c8da0094100       LEA EDI,[ECX*0x4 + 0x4109a0]
0040c431  8b0d140a4100         MOV ECX,dword ptr [0x00410a14]
0040c437  c70700000000         MOV dword ptr [EDI],0x0
0040c43d  83c70c               ADD EDI,0xc
0040c440  49                   DEC ECX
0040c441  75f4                 JNZ 0x0040c437
0040c443  8b3d1c0a4100         MOV EDI,dword ptr [0x00410a1c]
0040c449  8b00                 MOV EAX,dword ptr [EAX]
0040c44b  3d8e0000c0           CMP EAX,0xc000008e
0040c450  750c                 JNZ 0x0040c45e
0040c452  c7051c0a410083000000 MOV dword ptr [0x00410a1c],0x83
0040c45c  eb70                 JMP 0x0040c4ce
0040c45e  3d900000c0           CMP EAX,0xc0000090
0040c463  750c                 JNZ 0x0040c471
0040c465  c7051c0a410081000000 MOV dword ptr [0x00410a1c],0x81
0040c46f  eb5d                 JMP 0x0040c4ce
0040c471  3d910000c0           CMP EAX,0xc0000091
0040c476  750c                 JNZ 0x0040c484
0040c478  c7051c0a410084000000 MOV dword ptr [0x00410a1c],0x84
0040c482  eb4a                 JMP 0x0040c4ce
0040c484  3d930000c0           CMP EAX,0xc0000093
0040c489  750c                 JNZ 0x0040c497
0040c48b  c7051c0a410085000000 MOV dword ptr [0x00410a1c],0x85
0040c495  eb37                 JMP 0x0040c4ce
0040c497  3d8d0000c0           CMP EAX,0xc000008d
0040c49c  750c                 JNZ 0x0040c4aa
0040c49e  c7051c0a410082000000 MOV dword ptr [0x00410a1c],0x82
0040c4a8  eb24                 JMP 0x0040c4ce
0040c4aa  3d8f0000c0           CMP EAX,0xc000008f
0040c4af  750c                 JNZ 0x0040c4bd
0040c4b1  c7051c0a410086000000 MOV dword ptr [0x00410a1c],0x86
0040c4bb  eb11                 JMP 0x0040c4ce
0040c4bd  3d920000c0           CMP EAX,0xc0000092
0040c4c2  750a                 JNZ 0x0040c4ce
0040c4c4  c7051c0a41008a000000 MOV dword ptr [0x00410a1c],0x8a
0040c4ce  a11c0a4100           MOV EAX,[0x00410a1c]
0040c4d3  50                   PUSH EAX
0040c4d4  6a08                 PUSH 0x8
0040c4d6  ffd2                 CALL EDX
0040c4d8  83c408               ADD ESP,0x8
0040c4db  893d1c0a4100         MOV dword ptr [0x00410a1c],EDI
0040c4e1  eb10                 JMP 0x0040c4f3
0040c4e3  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040c4ea  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040c4ed  50                   PUSH EAX
0040c4ee  ffd2                 CALL EDX
0040c4f0  83c404               ADD ESP,0x4
0040c4f3  b8ffffffff           MOV EAX,0xffffffff
0040c4f8  5f                   POP EDI
0040c4f9  8935200a4100         MOV dword ptr [0x00410a20],ESI
0040c4ff  5e                   POP ESI
0040c500  c3                   RET
0040c501  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040c505  51                   PUSH ECX
0040c506  ff15d0244100         CALL dword ptr [0x004124d0]
0040c50c  5f                   POP EDI
0040c50d  5e                   POP ESI
0040c50e  c3                   RET
; undefined 1 bytes at 0040c50f

; ==== FUNCTION FUN_0040c510 entry=0040c510 sig=uint __cdecl FUN_0040c510(int param_1)
0040c510  ba98094100           MOV EDX,0x410998
0040c515  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040c519  390a                 CMP dword ptr [EDX],ECX
0040c51b  7416                 JZ 0x0040c533
0040c51d  83c20c               ADD EDX,0xc
0040c520  a1180a4100           MOV EAX,[0x00410a18]
0040c525  8d0440               LEA EAX,[EAX + EAX*0x2]
0040c528  8d048598094100       LEA EAX,[EAX*0x4 + 0x410998]
0040c52f  3bc2                 CMP EAX,EDX
0040c531  77e6                 JA 0x0040c519
0040c533  8b02                 MOV EAX,dword ptr [EDX]
0040c535  2bc1                 SUB EAX,ECX
0040c537  83f801               CMP EAX,0x1
0040c53a  1bc0                 SBB EAX,EAX
0040c53c  23c2                 AND EAX,EDX
0040c53e  c3                   RET
; undefined 1 bytes at 0040c53f

; ==== FUNCTION __ismbblead entry=0040c540 sig=int __cdecl __ismbblead(uint _C)
0040c540  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040c544  6a04                 PUSH 0x4
0040c546  6a00                 PUSH 0x0
0040c548  50                   PUSH EAX
0040c549  e812000000           CALL 0x0040c560
0040c54e  83c40c               ADD ESP,0xc
0040c551  c3                   RET
; undefined 14 bytes at 0040c552

; ==== FUNCTION x_ismbbtype entry=0040c560 sig=undefined4 __cdecl x_ismbbtype(byte param_1, uint param_2, byte param_3)
0040c560  33d2                 XOR EDX,EDX
0040c562  33c9                 XOR ECX,ECX
0040c564  8a542404             MOV DL,byte ptr [ESP + 0x4]
0040c568  8a8a310a4100         MOV CL,byte ptr [EDX + 0x410a31]
0040c56e  854c240c             TEST dword ptr [ESP + 0xc],ECX
0040c572  7520                 JNZ 0x0040c594
0040c574  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040c578  b900000000           MOV ECX,0x0
0040c57d  85c0                 TEST EAX,EAX
0040c57f  740c                 JZ 0x0040c58d
0040c581  33c9                 XOR ECX,ECX
0040c583  668b0c553afd4000     MOV CX,word ptr [EDX*0x2 + 0x40fd3a]
0040c58b  23c8                 AND ECX,EAX
0040c58d  85c9                 TEST ECX,ECX
0040c58f  7503                 JNZ 0x0040c594
0040c591  33c0                 XOR EAX,EAX
0040c593  c3                   RET
0040c594  b801000000           MOV EAX,0x1
0040c599  c3                   RET
; undefined 6 bytes at 0040c59a

; ==== FUNCTION __setenvp entry=0040c5a0 sig=int __cdecl __setenvp(void)
0040c5a0  83ec04               SUB ESP,0x4
0040c5a3  8b1550ff4000         MOV EDX,dword ptr [0x0040ff50]
0040c5a9  53                   PUSH EBX
0040c5aa  56                   PUSH ESI
0040c5ab  57                   PUSH EDI
0040c5ac  33f6                 XOR ESI,ESI
0040c5ae  55                   PUSH EBP
0040c5af  803a00               CMP byte ptr [EDX],0x0
0040c5b2  741a                 JZ 0x0040c5ce
0040c5b4  803a3d               CMP byte ptr [EDX],0x3d
0040c5b7  7401                 JZ 0x0040c5ba
0040c5b9  46                   INC ESI
0040c5ba  8bfa                 MOV EDI,EDX
0040c5bc  b9ffffffff           MOV ECX,0xffffffff
0040c5c1  2bc0                 SUB EAX,EAX
0040c5c3  f2ae                 SCASB.REPNE ES:EDI
0040c5c5  f7d1                 NOT ECX
0040c5c7  03d1                 ADD EDX,ECX
0040c5c9  803a00               CMP byte ptr [EDX],0x0
0040c5cc  75e6                 JNZ 0x0040c5b4
0040c5ce  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
0040c5d5  50                   PUSH EAX
0040c5d6  e865d5ffff           CALL 0x00409b40
0040c5db  a350094100           MOV [0x00410950],EAX
0040c5e0  83c404               ADD ESP,0x4
0040c5e3  8bd8                 MOV EBX,EAX
0040c5e5  85db                 TEST EBX,EBX
0040c5e7  750a                 JNZ 0x0040c5f3
0040c5e9  6a09                 PUSH 0x9
0040c5eb  e8b0e4ffff           CALL 0x0040aaa0
0040c5f0  83c404               ADD ESP,0x4
0040c5f3  8b2d50ff4000         MOV EBP,dword ptr [0x0040ff50]
0040c5f9  8bc5                 MOV EAX,EBP
0040c5fb  807d0000             CMP byte ptr [EBP],0x0
0040c5ff  745e                 JZ 0x0040c65f
0040c601  8bfd                 MOV EDI,EBP
0040c603  b9ffffffff           MOV ECX,0xffffffff
0040c608  2bc0                 SUB EAX,EAX
0040c60a  f2ae                 SCASB.REPNE ES:EDI
0040c60c  f7d1                 NOT ECX
0040c60e  894c2410             MOV dword ptr [ESP + 0x10],ECX
0040c612  807d003d             CMP byte ptr [EBP],0x3d
0040c616  743d                 JZ 0x0040c655
0040c618  51                   PUSH ECX
0040c619  e822d5ffff           CALL 0x00409b40
0040c61e  83c404               ADD ESP,0x4
0040c621  8903                 MOV dword ptr [EBX],EAX
0040c623  85c0                 TEST EAX,EAX
0040c625  750a                 JNZ 0x0040c631
0040c627  6a09                 PUSH 0x9
0040c629  e872e4ffff           CALL 0x0040aaa0
0040c62e  83c404               ADD ESP,0x4
0040c631  8bfd                 MOV EDI,EBP
0040c633  b9ffffffff           MOV ECX,0xffffffff
0040c638  2bc0                 SUB EAX,EAX
0040c63a  f2ae                 SCASB.REPNE ES:EDI
0040c63c  f7d1                 NOT ECX
0040c63e  2bf9                 SUB EDI,ECX
0040c640  8bc1                 MOV EAX,ECX
0040c642  c1e902               SHR ECX,0x2
0040c645  8bf7                 MOV ESI,EDI
0040c647  8b3b                 MOV EDI,dword ptr [EBX]
0040c649  83c304               ADD EBX,0x4
0040c64c  f3a5                 MOVSD.REP ES:EDI,ESI
0040c64e  8bc8                 MOV ECX,EAX
0040c650  83e103               AND ECX,0x3
0040c653  f3a4                 MOVSB.REP ES:EDI,ESI
0040c655  036c2410             ADD EBP,dword ptr [ESP + 0x10]
0040c659  807d0000             CMP byte ptr [EBP],0x0
0040c65d  75a2                 JNZ 0x0040c601
0040c65f  a150ff4000           MOV EAX,[0x0040ff50]
0040c664  50                   PUSH EAX
0040c665  e8d6d3ffff           CALL 0x00409a40
0040c66a  c70550ff400000000000 MOV dword ptr [0x0040ff50],0x0
0040c674  83c404               ADD ESP,0x4
0040c677  c70300000000         MOV dword ptr [EBX],0x0
0040c67d  5d                   POP EBP
0040c67e  5f                   POP EDI
0040c67f  5e                   POP ESI
0040c680  5b                   POP EBX
0040c681  83c404               ADD ESP,0x4
0040c684  c3                   RET
; undefined 11 bytes at 0040c685

; ==== FUNCTION __setargv entry=0040c690 sig=int __cdecl __setargv(void)
0040c690  83ec08               SUB ESP,0x8
0040c693  56                   PUSH ESI
0040c694  57                   PUSH EDI
0040c695  6804010000           PUSH 0x104
0040c69a  bef80c4100           MOV ESI,0x410cf8
0040c69f  56                   PUSH ESI
0040c6a0  6a00                 PUSH 0x0
0040c6a2  ff1570244100         CALL dword ptr [0x00412470]
0040c6a8  a114134100           MOV EAX,[0x00411314]
0040c6ad  893560094100         MOV dword ptr [0x00410960],ESI
0040c6b3  803800               CMP byte ptr [EAX],0x0
0040c6b6  7406                 JZ 0x0040c6be
0040c6b8  8b3514134100         MOV ESI,dword ptr [0x00411314]
0040c6be  8d44240c             LEA EAX,[ESP + 0xc]
0040c6c2  8d4c2408             LEA ECX,[ESP + 0x8]
0040c6c6  50                   PUSH EAX
0040c6c7  51                   PUSH ECX
0040c6c8  6a00                 PUSH 0x0
0040c6ca  6a00                 PUSH 0x0
0040c6cc  56                   PUSH ESI
0040c6cd  e85e000000           CALL 0x0040c730
0040c6d2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040c6d6  83c414               ADD ESP,0x14
0040c6d9  c1e002               SHL EAX,0x2
0040c6dc  0344240c             ADD EAX,dword ptr [ESP + 0xc]
0040c6e0  50                   PUSH EAX
0040c6e1  e85ad4ffff           CALL 0x00409b40
0040c6e6  83c404               ADD ESP,0x4
0040c6e9  8bf8                 MOV EDI,EAX
0040c6eb  85ff                 TEST EDI,EDI
0040c6ed  750a                 JNZ 0x0040c6f9
0040c6ef  6a08                 PUSH 0x8
0040c6f1  e8aae3ffff           CALL 0x0040aaa0
0040c6f6  83c404               ADD ESP,0x4
0040c6f9  8d44240c             LEA EAX,[ESP + 0xc]
0040c6fd  8d4c2408             LEA ECX,[ESP + 0x8]
0040c701  8b542408             MOV EDX,dword ptr [ESP + 0x8]
0040c705  50                   PUSH EAX
0040c706  51                   PUSH ECX
0040c707  8d0497               LEA EAX,[EDI + EDX*0x4]
0040c70a  50                   PUSH EAX
0040c70b  57                   PUSH EDI
0040c70c  56                   PUSH ESI
0040c70d  e81e000000           CALL 0x0040c730
0040c712  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040c716  83c414               ADD ESP,0x14
0040c719  48                   DEC EAX
0040c71a  893d48094100         MOV dword ptr [0x00410948],EDI
0040c720  5f                   POP EDI
0040c721  a344094100           MOV [0x00410944],EAX
0040c726  5e                   POP ESI
0040c727  83c408               ADD ESP,0x8
0040c72a  c3                   RET
; undefined 5 bytes at 0040c72b

; ==== FUNCTION parse_cmdline entry=0040c730 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
0040c730  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040c734  53                   PUSH EBX
0040c735  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040c739  56                   PUSH ESI
0040c73a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040c73e  57                   PUSH EDI
0040c73f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040c743  55                   PUSH EBP
0040c744  837c241800           CMP dword ptr [ESP + 0x18],0x0
0040c749  c70100000000         MOV dword ptr [ECX],0x0
0040c74f  c70201000000         MOV dword ptr [EDX],0x1
0040c755  740b                 JZ 0x0040c762
0040c757  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040c75b  8344241804           ADD dword ptr [ESP + 0x18],0x4
0040c760  8902                 MOV dword ptr [EDX],EAX
0040c762  803e22               CMP byte ptr [ESI],0x22
0040c765  7446                 JZ 0x0040c7ad
0040c767  ff01                 INC dword ptr [ECX]
0040c769  85c0                 TEST EAX,EAX
0040c76b  7405                 JZ 0x0040c772
0040c76d  8a16                 MOV DL,byte ptr [ESI]
0040c76f  8810                 MOV byte ptr [EAX],DL
0040c771  40                   INC EAX
0040c772  8a16                 MOV DL,byte ptr [ESI]
0040c774  46                   INC ESI
0040c775  33db                 XOR EBX,EBX
0040c777  8ada                 MOV BL,DL
0040c779  f683310a410004       TEST byte ptr [EBX + 0x410a31],0x4
0040c780  740c                 JZ 0x0040c78e
0040c782  ff01                 INC dword ptr [ECX]
0040c784  85c0                 TEST EAX,EAX
0040c786  7405                 JZ 0x0040c78d
0040c788  8a1e                 MOV BL,byte ptr [ESI]
0040c78a  8818                 MOV byte ptr [EAX],BL
0040c78c  40                   INC EAX
0040c78d  46                   INC ESI
0040c78e  80fa20               CMP DL,0x20
0040c791  7409                 JZ 0x0040c79c
0040c793  84d2                 TEST DL,DL
0040c795  7409                 JZ 0x0040c7a0
0040c797  80fa09               CMP DL,0x9
0040c79a  75cb                 JNZ 0x0040c767
0040c79c  84d2                 TEST DL,DL
0040c79e  7503                 JNZ 0x0040c7a3
0040c7a0  4e                   DEC ESI
0040c7a1  eb50                 JMP 0x0040c7f3
0040c7a3  85c0                 TEST EAX,EAX
0040c7a5  744c                 JZ 0x0040c7f3
0040c7a7  c640ff00             MOV byte ptr [EAX + -0x1],0x0
0040c7ab  eb46                 JMP 0x0040c7f3
0040c7ad  46                   INC ESI
0040c7ae  803e22               CMP byte ptr [ESI],0x22
0040c7b1  7430                 JZ 0x0040c7e3
0040c7b3  8a1e                 MOV BL,byte ptr [ESI]
0040c7b5  84db                 TEST BL,BL
0040c7b7  742a                 JZ 0x0040c7e3
0040c7b9  33d2                 XOR EDX,EDX
0040c7bb  8ad3                 MOV DL,BL
0040c7bd  f682310a410004       TEST byte ptr [EDX + 0x410a31],0x4
0040c7c4  740c                 JZ 0x0040c7d2
0040c7c6  ff01                 INC dword ptr [ECX]
0040c7c8  85c0                 TEST EAX,EAX
0040c7ca  7406                 JZ 0x0040c7d2
0040c7cc  8a16                 MOV DL,byte ptr [ESI]
0040c7ce  46                   INC ESI
0040c7cf  8810                 MOV byte ptr [EAX],DL
0040c7d1  40                   INC EAX
0040c7d2  ff01                 INC dword ptr [ECX]
0040c7d4  85c0                 TEST EAX,EAX
0040c7d6  7405                 JZ 0x0040c7dd
0040c7d8  8a16                 MOV DL,byte ptr [ESI]
0040c7da  8810                 MOV byte ptr [EAX],DL
0040c7dc  40                   INC EAX
0040c7dd  46                   INC ESI
0040c7de  803e22               CMP byte ptr [ESI],0x22
0040c7e1  75d0                 JNZ 0x0040c7b3
0040c7e3  ff01                 INC dword ptr [ECX]
0040c7e5  85c0                 TEST EAX,EAX
0040c7e7  7404                 JZ 0x0040c7ed
0040c7e9  c60000               MOV byte ptr [EAX],0x0
0040c7ec  40                   INC EAX
0040c7ed  803e22               CMP byte ptr [ESI],0x22
0040c7f0  7501                 JNZ 0x0040c7f3
0040c7f2  46                   INC ESI
0040c7f3  33ff                 XOR EDI,EDI
0040c7f5  803e00               CMP byte ptr [ESI],0x0
0040c7f8  0f84e8000000         JZ 0x0040c8e6
0040c7fe  8a16                 MOV DL,byte ptr [ESI]
0040c800  80fa20               CMP DL,0x20
0040c803  7405                 JZ 0x0040c80a
0040c805  80fa09               CMP DL,0x9
0040c808  7503                 JNZ 0x0040c80d
0040c80a  46                   INC ESI
0040c80b  ebf1                 JMP 0x0040c7fe
0040c80d  803e00               CMP byte ptr [ESI],0x0
0040c810  0f84d0000000         JZ 0x0040c8e6
0040c816  837c241800           CMP dword ptr [ESP + 0x18],0x0
0040c81b  740b                 JZ 0x0040c828
0040c81d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040c821  8344241804           ADD dword ptr [ESP + 0x18],0x4
0040c826  8902                 MOV dword ptr [EDX],EAX
0040c828  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040c82c  ff02                 INC dword ptr [EDX]
0040c82e  bb01000000           MOV EBX,0x1
0040c833  33ed                 XOR EBP,EBP
0040c835  803e5c               CMP byte ptr [ESI],0x5c
0040c838  7507                 JNZ 0x0040c841
0040c83a  46                   INC ESI
0040c83b  45                   INC EBP
0040c83c  803e5c               CMP byte ptr [ESI],0x5c
0040c83f  74f9                 JZ 0x0040c83a
0040c841  803e22               CMP byte ptr [ESI],0x22
0040c844  7524                 JNZ 0x0040c86a
0040c846  f7c501000000         TEST EBP,0x1
0040c84c  7519                 JNZ 0x0040c867
0040c84e  85ff                 TEST EDI,EDI
0040c850  740c                 JZ 0x0040c85e
0040c852  8d5601               LEA EDX,[ESI + 0x1]
0040c855  803a22               CMP byte ptr [EDX],0x22
0040c858  7504                 JNZ 0x0040c85e
0040c85a  8bf2                 MOV ESI,EDX
0040c85c  eb02                 JMP 0x0040c860
0040c85e  33db                 XOR EBX,EBX
0040c860  83ff01               CMP EDI,0x1
0040c863  1bff                 SBB EDI,EDI
0040c865  f7df                 NEG EDI
0040c867  c1ed01               SHR EBP,0x1
0040c86a  8bd5                 MOV EDX,EBP
0040c86c  4d                   DEC EBP
0040c86d  85d2                 TEST EDX,EDX
0040c86f  7411                 JZ 0x0040c882
0040c871  85c0                 TEST EAX,EAX
0040c873  7404                 JZ 0x0040c879
0040c875  c6005c               MOV byte ptr [EAX],0x5c
0040c878  40                   INC EAX
0040c879  8bd5                 MOV EDX,EBP
0040c87b  ff01                 INC dword ptr [ECX]
0040c87d  4d                   DEC EBP
0040c87e  85d2                 TEST EDX,EDX
0040c880  75ef                 JNZ 0x0040c871
0040c882  8a16                 MOV DL,byte ptr [ESI]
0040c884  84d2                 TEST DL,DL
0040c886  744f                 JZ 0x0040c8d7
0040c888  85ff                 TEST EDI,EDI
0040c88a  750a                 JNZ 0x0040c896
0040c88c  80fa20               CMP DL,0x20
0040c88f  7446                 JZ 0x0040c8d7
0040c891  80fa09               CMP DL,0x9
0040c894  7441                 JZ 0x0040c8d7
0040c896  85db                 TEST EBX,EBX
0040c898  7437                 JZ 0x0040c8d1
0040c89a  85c0                 TEST EAX,EAX
0040c89c  7421                 JZ 0x0040c8bf
0040c89e  33db                 XOR EBX,EBX
0040c8a0  8ada                 MOV BL,DL
0040c8a2  f683310a410004       TEST byte ptr [EBX + 0x410a31],0x4
0040c8a9  7406                 JZ 0x0040c8b1
0040c8ab  8810                 MOV byte ptr [EAX],DL
0040c8ad  46                   INC ESI
0040c8ae  40                   INC EAX
0040c8af  ff01                 INC dword ptr [ECX]
0040c8b1  8a16                 MOV DL,byte ptr [ESI]
0040c8b3  40                   INC EAX
0040c8b4  46                   INC ESI
0040c8b5  8850ff               MOV byte ptr [EAX + -0x1],DL
0040c8b8  ff01                 INC dword ptr [ECX]
0040c8ba  e96fffffff           JMP 0x0040c82e
0040c8bf  33db                 XOR EBX,EBX
0040c8c1  8ada                 MOV BL,DL
0040c8c3  f683310a410004       TEST byte ptr [EBX + 0x410a31],0x4
0040c8ca  7403                 JZ 0x0040c8cf
0040c8cc  46                   INC ESI
0040c8cd  ff01                 INC dword ptr [ECX]
0040c8cf  ff01                 INC dword ptr [ECX]
0040c8d1  46                   INC ESI
0040c8d2  e957ffffff           JMP 0x0040c82e
0040c8d7  85c0                 TEST EAX,EAX
0040c8d9  7404                 JZ 0x0040c8df
0040c8db  c60000               MOV byte ptr [EAX],0x0
0040c8de  40                   INC EAX
0040c8df  ff01                 INC dword ptr [ECX]
0040c8e1  e90fffffff           JMP 0x0040c7f5
0040c8e6  837c241800           CMP dword ptr [ESP + 0x18],0x0
0040c8eb  740a                 JZ 0x0040c8f7
0040c8ed  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040c8f1  c70200000000         MOV dword ptr [EDX],0x0
0040c8f7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040c8fb  5d                   POP EBP
0040c8fc  5f                   POP EDI
0040c8fd  5e                   POP ESI
0040c8fe  5b                   POP EBX
0040c8ff  ff02                 INC dword ptr [EDX]
0040c901  c3                   RET
; undefined 14 bytes at 0040c902

; ==== FUNCTION ___crtGetEnvironmentStringsA entry=0040c910 sig=LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
0040c910  83ec04               SUB ESP,0x4
0040c913  53                   PUSH EBX
0040c914  56                   PUSH ESI
0040c915  57                   PUSH EDI
0040c916  33db                 XOR EBX,EBX
0040c918  55                   PUSH EBP
0040c919  33ff                 XOR EDI,EDI
0040c91b  8b35e0244100         MOV ESI,dword ptr [0x004124e0]
0040c921  391d280a4100         CMP dword ptr [0x00410a28],EBX
0040c927  7536                 JNZ 0x0040c95f
0040c929  ffd6                 CALL ESI
0040c92b  3bc3                 CMP EAX,EBX
0040c92d  8bf8                 MOV EDI,EAX
0040c92f  740c                 JZ 0x0040c93d
0040c931  c705280a410001000000 MOV dword ptr [0x00410a28],0x1
0040c93b  eb22                 JMP 0x0040c95f
0040c93d  ff15c8244100         CALL dword ptr [0x004124c8]
0040c943  8bd8                 MOV EBX,EAX
0040c945  85db                 TEST EBX,EBX
0040c947  740c                 JZ 0x0040c955
0040c949  c705280a410002000000 MOV dword ptr [0x00410a28],0x2
0040c953  eb0a                 JMP 0x0040c95f
0040c955  33c0                 XOR EAX,EAX
0040c957  5d                   POP EBP
0040c958  5f                   POP EDI
0040c959  5e                   POP ESI
0040c95a  5b                   POP EBX
0040c95b  83c404               ADD ESP,0x4
0040c95e  c3                   RET
0040c95f  833d280a410001       CMP dword ptr [0x00410a28],0x1
0040c966  0f85a2000000         JNZ 0x0040ca0e
0040c96c  85ff                 TEST EDI,EDI
0040c96e  7512                 JNZ 0x0040c982
0040c970  ffd6                 CALL ESI
0040c972  8bf8                 MOV EDI,EAX
0040c974  85ff                 TEST EDI,EDI
0040c976  750a                 JNZ 0x0040c982
0040c978  33c0                 XOR EAX,EAX
0040c97a  5d                   POP EBP
0040c97b  5f                   POP EDI
0040c97c  5e                   POP ESI
0040c97d  5b                   POP EBX
0040c97e  83c404               ADD ESP,0x4
0040c981  c3                   RET
0040c982  66833f00             CMP word ptr [EDI],0x0
0040c986  8bf7                 MOV ESI,EDI
0040c988  7412                 JZ 0x0040c99c
0040c98a  83c602               ADD ESI,0x2
0040c98d  66833e00             CMP word ptr [ESI],0x0
0040c991  75f7                 JNZ 0x0040c98a
0040c993  83c602               ADD ESI,0x2
0040c996  66833e00             CMP word ptr [ESI],0x0
0040c99a  75ee                 JNZ 0x0040c98a
0040c99c  2bf7                 SUB ESI,EDI
0040c99e  6a00                 PUSH 0x0
0040c9a0  c1fe01               SAR ESI,0x1
0040c9a3  6a00                 PUSH 0x0
0040c9a5  46                   INC ESI
0040c9a6  6a00                 PUSH 0x0
0040c9a8  6a00                 PUSH 0x0
0040c9aa  56                   PUSH ESI
0040c9ab  57                   PUSH EDI
0040c9ac  6a00                 PUSH 0x0
0040c9ae  6a00                 PUSH 0x0
0040c9b0  ff1510254100         CALL dword ptr [0x00412510]
0040c9b6  8be8                 MOV EBP,EAX
0040c9b8  85ed                 TEST EBP,EBP
0040c9ba  7441                 JZ 0x0040c9fd
0040c9bc  55                   PUSH EBP
0040c9bd  e87ed1ffff           CALL 0x00409b40
0040c9c2  83c404               ADD ESP,0x4
0040c9c5  8bd8                 MOV EBX,EAX
0040c9c7  85db                 TEST EBX,EBX
0040c9c9  7432                 JZ 0x0040c9fd
0040c9cb  6a00                 PUSH 0x0
0040c9cd  6a00                 PUSH 0x0
0040c9cf  55                   PUSH EBP
0040c9d0  53                   PUSH EBX
0040c9d1  56                   PUSH ESI
0040c9d2  57                   PUSH EDI
0040c9d3  6a00                 PUSH 0x0
0040c9d5  6a00                 PUSH 0x0
0040c9d7  ff1510254100         CALL dword ptr [0x00412510]
0040c9dd  85c0                 TEST EAX,EAX
0040c9df  750b                 JNZ 0x0040c9ec
0040c9e1  53                   PUSH EBX
0040c9e2  e859d0ffff           CALL 0x00409a40
0040c9e7  83c404               ADD ESP,0x4
0040c9ea  33db                 XOR EBX,EBX
0040c9ec  57                   PUSH EDI
0040c9ed  ff15c4244100         CALL dword ptr [0x004124c4]
0040c9f3  8bc3                 MOV EAX,EBX
0040c9f5  5d                   POP EBP
0040c9f6  5f                   POP EDI
0040c9f7  5e                   POP ESI
0040c9f8  5b                   POP EBX
0040c9f9  83c404               ADD ESP,0x4
0040c9fc  c3                   RET
0040c9fd  57                   PUSH EDI
0040c9fe  ff15c4244100         CALL dword ptr [0x004124c4]
0040ca04  33c0                 XOR EAX,EAX
0040ca06  5d                   POP EBP
0040ca07  5f                   POP EDI
0040ca08  5e                   POP ESI
0040ca09  5b                   POP EBX
0040ca0a  83c404               ADD ESP,0x4
0040ca0d  c3                   RET
0040ca0e  833d280a410002       CMP dword ptr [0x00410a28],0x2
0040ca15  757b                 JNZ 0x0040ca92
0040ca17  85db                 TEST EBX,EBX
0040ca19  7516                 JNZ 0x0040ca31
0040ca1b  ff15c8244100         CALL dword ptr [0x004124c8]
0040ca21  8bd8                 MOV EBX,EAX
0040ca23  85db                 TEST EBX,EBX
0040ca25  750a                 JNZ 0x0040ca31
0040ca27  33c0                 XOR EAX,EAX
0040ca29  5d                   POP EBP
0040ca2a  5f                   POP EDI
0040ca2b  5e                   POP ESI
0040ca2c  5b                   POP EBX
0040ca2d  83c404               ADD ESP,0x4
0040ca30  c3                   RET
0040ca31  8beb                 MOV EBP,EBX
0040ca33  803b00               CMP byte ptr [EBX],0x0
0040ca36  740e                 JZ 0x0040ca46
0040ca38  45                   INC EBP
0040ca39  807d0000             CMP byte ptr [EBP],0x0
0040ca3d  75f9                 JNZ 0x0040ca38
0040ca3f  45                   INC EBP
0040ca40  807d0000             CMP byte ptr [EBP],0x0
0040ca44  75f2                 JNZ 0x0040ca38
0040ca46  2beb                 SUB EBP,EBX
0040ca48  45                   INC EBP
0040ca49  55                   PUSH EBP
0040ca4a  e8f1d0ffff           CALL 0x00409b40
0040ca4f  89442414             MOV dword ptr [ESP + 0x14],EAX
0040ca53  83c404               ADD ESP,0x4
0040ca56  85c0                 TEST EAX,EAX
0040ca58  7511                 JNZ 0x0040ca6b
0040ca5a  53                   PUSH EBX
0040ca5b  ff15cc244100         CALL dword ptr [0x004124cc]
0040ca61  33c0                 XOR EAX,EAX
0040ca63  5d                   POP EBP
0040ca64  5f                   POP EDI
0040ca65  5e                   POP ESI
0040ca66  5b                   POP EBX
0040ca67  83c404               ADD ESP,0x4
0040ca6a  c3                   RET
0040ca6b  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040ca6f  8bf3                 MOV ESI,EBX
0040ca71  8bcd                 MOV ECX,EBP
0040ca73  c1e902               SHR ECX,0x2
0040ca76  f3a5                 MOVSD.REP ES:EDI,ESI
0040ca78  8bcd                 MOV ECX,EBP
0040ca7a  53                   PUSH EBX
0040ca7b  83e103               AND ECX,0x3
0040ca7e  f3a4                 MOVSB.REP ES:EDI,ESI
0040ca80  ff15cc244100         CALL dword ptr [0x004124cc]
0040ca86  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040ca8a  5d                   POP EBP
0040ca8b  5f                   POP EDI
0040ca8c  5e                   POP ESI
0040ca8d  5b                   POP EBX
0040ca8e  83c404               ADD ESP,0x4
0040ca91  c3                   RET
0040ca92  33c0                 XOR EAX,EAX
0040ca94  5d                   POP EBP
0040ca95  5f                   POP EDI
0040ca96  5e                   POP ESI
0040ca97  5b                   POP EBX
0040ca98  83c404               ADD ESP,0x4
0040ca9b  c3                   RET
; undefined 4 bytes at 0040ca9c

; ==== FUNCTION __setmbcp entry=0040caa0 sig=int __cdecl __setmbcp(int _CodePage)
0040caa0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040caa4  83ec18               SUB ESP,0x18
0040caa7  53                   PUSH EBX
0040caa8  56                   PUSH ESI
0040caa9  57                   PUSH EDI
0040caaa  55                   PUSH EBP
0040caab  50                   PUSH EAX
0040caac  e8cf010000           CALL 0x0040cc80
0040cab1  83c404               ADD ESP,0x4
0040cab4  8be8                 MOV EBP,EAX
0040cab6  3b2d340b4100         CMP EBP,dword ptr [0x00410b34]
0040cabc  750a                 JNZ 0x0040cac8
0040cabe  33c0                 XOR EAX,EAX
0040cac0  5d                   POP EBP
0040cac1  5f                   POP EDI
0040cac2  5e                   POP ESI
0040cac3  5b                   POP EBX
0040cac4  83c418               ADD ESP,0x18
0040cac7  c3                   RET
0040cac8  85ed                 TEST EBP,EBP
0040caca  750f                 JNZ 0x0040cadb
0040cacc  e85f020000           CALL 0x0040cd30
0040cad1  33c0                 XOR EAX,EAX
0040cad3  5d                   POP EBP
0040cad4  5f                   POP EDI
0040cad5  5e                   POP ESI
0040cad6  5b                   POP EBX
0040cad7  83c418               ADD ESP,0x18
0040cada  c3                   RET
0040cadb  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
0040cae3  b8580b4100           MOV EAX,0x410b58
0040cae8  3928                 CMP dword ptr [EAX],EBP
0040caea  0f849b000000         JZ 0x0040cb8b
0040caf0  83c030               ADD EAX,0x30
0040caf3  ff442410             INC dword ptr [ESP + 0x10]
0040caf7  3d480c4100           CMP EAX,0x410c48
0040cafc  72ea                 JC 0x0040cae8
0040cafe  8d442414             LEA EAX,[ESP + 0x14]
0040cb02  50                   PUSH EAX
0040cb03  55                   PUSH EBP
0040cb04  ff15c0244100         CALL dword ptr [0x004124c0]
0040cb0a  83f801               CMP EAX,0x1
0040cb0d  0f8543010000         JNZ 0x0040cc56
0040cb13  bf300a4100           MOV EDI,0x410a30
0040cb18  33c0                 XOR EAX,EAX
0040cb1a  b940000000           MOV ECX,0x40
0040cb1f  f3ab                 STOSD.REP ES:EDI
0040cb21  aa                   STOSB ES:EDI
0040cb22  837c241401           CMP dword ptr [ESP + 0x14],0x1
0040cb27  0f8606010000         JBE 0x0040cc33
0040cb2d  8d74241a             LEA ESI,[ESP + 0x1a]
0040cb31  3844241a             CMP byte ptr [ESP + 0x1a],AL
0040cb35  742c                 JZ 0x0040cb63
0040cb37  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040cb3a  84c0                 TEST AL,AL
0040cb3c  7425                 JZ 0x0040cb63
0040cb3e  33c9                 XOR ECX,ECX
0040cb40  33d2                 XOR EDX,EDX
0040cb42  8a0e                 MOV CL,byte ptr [ESI]
0040cb44  8ad0                 MOV DL,AL
0040cb46  3bd1                 CMP EDX,ECX
0040cb48  7211                 JC 0x0040cb5b
0040cb4a  8089310a410004       OR byte ptr [ECX + 0x410a31],0x4
0040cb51  41                   INC ECX
0040cb52  33c0                 XOR EAX,EAX
0040cb54  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040cb57  3bc1                 CMP EAX,ECX
0040cb59  73ef                 JNC 0x0040cb4a
0040cb5b  83c602               ADD ESI,0x2
0040cb5e  803e00               CMP byte ptr [ESI],0x0
0040cb61  75d4                 JNZ 0x0040cb37
0040cb63  b801000000           MOV EAX,0x1
0040cb68  8088310a410008       OR byte ptr [EAX + 0x410a31],0x8
0040cb6f  40                   INC EAX
0040cb70  3dff000000           CMP EAX,0xff
0040cb75  72f1                 JC 0x0040cb68
0040cb77  55                   PUSH EBP
0040cb78  892d340b4100         MOV dword ptr [0x00410b34],EBP
0040cb7e  e84d010000           CALL 0x0040ccd0
0040cb83  83c404               ADD ESP,0x4
0040cb86  e9af000000           JMP 0x0040cc3a
0040cb8b  bf300a4100           MOV EDI,0x410a30
0040cb90  33c0                 XOR EAX,EAX
0040cb92  b940000000           MOV ECX,0x40
0040cb97  f3ab                 STOSD.REP ES:EDI
0040cb99  aa                   STOSB ES:EDI
0040cb9a  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040cb9e  8d1449               LEA EDX,[ECX + ECX*0x2]
0040cba1  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
0040cba8  8d0c38               LEA ECX,[EAX + EDI*0x1]
0040cbab  8d34cd680b4100       LEA ESI,[ECX*0x8 + 0x410b68]
0040cbb2  803e00               CMP byte ptr [ESI],0x0
0040cbb5  7431                 JZ 0x0040cbe8
0040cbb7  8a4e01               MOV CL,byte ptr [ESI + 0x1]
0040cbba  84c9                 TEST CL,CL
0040cbbc  742a                 JZ 0x0040cbe8
0040cbbe  33d2                 XOR EDX,EDX
0040cbc0  33db                 XOR EBX,EBX
0040cbc2  8a16                 MOV DL,byte ptr [ESI]
0040cbc4  8ad9                 MOV BL,CL
0040cbc6  3bda                 CMP EBX,EDX
0040cbc8  7216                 JC 0x0040cbe0
0040cbca  8a88500b4100         MOV CL,byte ptr [EAX + 0x410b50]
0040cbd0  088a310a4100         OR byte ptr [EDX + 0x410a31],CL
0040cbd6  42                   INC EDX
0040cbd7  33db                 XOR EBX,EBX
0040cbd9  8a5e01               MOV BL,byte ptr [ESI + 0x1]
0040cbdc  3bda                 CMP EBX,EDX
0040cbde  73f0                 JNC 0x0040cbd0
0040cbe0  83c602               ADD ESI,0x2
0040cbe3  803e00               CMP byte ptr [ESI],0x0
0040cbe6  75cf                 JNZ 0x0040cbb7
0040cbe8  40                   INC EAX
0040cbe9  83f804               CMP EAX,0x4
0040cbec  72ba                 JC 0x0040cba8
0040cbee  55                   PUSH EBP
0040cbef  892d340b4100         MOV dword ptr [0x00410b34],EBP
0040cbf5  e8d6000000           CALL 0x0040ccd0
0040cbfa  a3380b4100           MOV [0x00410b38],EAX
0040cbff  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040cc03  c1e004               SHL EAX,0x4
0040cc06  8b9c40600b4100       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x410b60]
0040cc0d  83c404               ADD ESP,0x4
0040cc10  ba400b4100           MOV EDX,0x410b40
0040cc15  8d8c405c0b4100       LEA ECX,[EAX + EAX*0x2 + 0x410b5c]
0040cc1c  5d                   POP EBP
0040cc1d  5f                   POP EDI
0040cc1e  5e                   POP ESI
0040cc1f  8b01                 MOV EAX,dword ptr [ECX]
0040cc21  8b4908               MOV ECX,dword ptr [ECX + 0x8]
0040cc24  8902                 MOV dword ptr [EDX],EAX
0040cc26  33c0                 XOR EAX,EAX
0040cc28  895a04               MOV dword ptr [EDX + 0x4],EBX
0040cc2b  5b                   POP EBX
0040cc2c  894a08               MOV dword ptr [EDX + 0x8],ECX
0040cc2f  83c418               ADD ESP,0x18
0040cc32  c3                   RET
0040cc33  33c0                 XOR EAX,EAX
0040cc35  a3340b4100           MOV [0x00410b34],EAX
0040cc3a  b9400b4100           MOV ECX,0x410b40
0040cc3f  5d                   POP EBP
0040cc40  5f                   POP EDI
0040cc41  a3380b4100           MOV [0x00410b38],EAX
0040cc46  33c0                 XOR EAX,EAX
0040cc48  5e                   POP ESI
0040cc49  5b                   POP EBX
0040cc4a  8901                 MOV dword ptr [ECX],EAX
0040cc4c  894104               MOV dword ptr [ECX + 0x4],EAX
0040cc4f  894108               MOV dword ptr [ECX + 0x8],EAX
0040cc52  83c418               ADD ESP,0x18
0040cc55  c3                   RET
0040cc56  833d4c0b410000       CMP dword ptr [0x00410b4c],0x0
0040cc5d  740f                 JZ 0x0040cc6e
0040cc5f  e8cc000000           CALL 0x0040cd30
0040cc64  33c0                 XOR EAX,EAX
0040cc66  5d                   POP EBP
0040cc67  5f                   POP EDI
0040cc68  5e                   POP ESI
0040cc69  5b                   POP EBX
0040cc6a  83c418               ADD ESP,0x18
0040cc6d  c3                   RET
0040cc6e  b8ffffffff           MOV EAX,0xffffffff
0040cc73  5d                   POP EBP
0040cc74  5f                   POP EDI
0040cc75  5e                   POP ESI
0040cc76  5b                   POP EBX
0040cc77  83c418               ADD ESP,0x18
0040cc7a  c3                   RET
; undefined 5 bytes at 0040cc7b

; ==== FUNCTION getSystemCP entry=0040cc80 sig=int __cdecl getSystemCP(int param_1)
0040cc80  c7054c0b410000000000 MOV dword ptr [0x00410b4c],0x0
0040cc8a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040cc8e  83f8fe               CMP EAX,-0x2
0040cc91  7510                 JNZ 0x0040cca3
0040cc93  c7054c0b410001000000 MOV dword ptr [0x00410b4c],0x1
0040cc9d  ff2564254100         JMP dword ptr [0x00412564]
0040cca3  83f8fd               CMP EAX,-0x3
0040cca6  7510                 JNZ 0x0040ccb8
0040cca8  c7054c0b410001000000 MOV dword ptr [0x00410b4c],0x1
0040ccb2  ff2568254100         JMP dword ptr [0x00412568]
0040ccb8  83f8fc               CMP EAX,-0x4
0040ccbb  750f                 JNZ 0x0040cccc
0040ccbd  c7054c0b410001000000 MOV dword ptr [0x00410b4c],0x1
0040ccc7  a118094100           MOV EAX,[0x00410918]
0040cccc  c3                   RET
; undefined 3 bytes at 0040cccd

; ==== FUNCTION _CPtoLCID entry=0040ccd0 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
0040ccd0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040ccd4  2da4030000           SUB EAX,0x3a4
0040ccd9  83f812               CMP EAX,0x12
0040ccdc  770f                 JA 0x0040cced
0040ccde  33c9                 XOR ECX,ECX
0040cce0  8a881ccd4000         MOV CL,byte ptr [EAX + 0x40cd1c]
switchD_0040cce6::switchD:
0040cce6  ff248d08cd4000       JMP dword ptr [ECX*0x4 + 0x40cd08]
switchD_0040cce6::caseD_3a5:
0040cced  33c0                 XOR EAX,EAX
0040ccef  c3                   RET
switchD_0040cce6::caseD_3a4:
0040ccf0  b811040000           MOV EAX,0x411
0040ccf5  c3                   RET
switchD_0040cce6::caseD_3a8:
0040ccf6  b804080000           MOV EAX,0x804
0040ccfb  c3                   RET
switchD_0040cce6::caseD_3b5:
0040ccfc  b812040000           MOV EAX,0x412
0040cd01  c3                   RET
switchD_0040cce6::caseD_3b6:
0040cd02  b804040000           MOV EAX,0x404
0040cd07  c3                   RET
switchD_0040cce6::switchdataD_0040cd08:
0040cd08  addr 0040ccf0
0040cd0c  addr 0040ccf6
0040cd10  addr 0040ccfc
0040cd14  addr 0040cd02
0040cd18  addr 0040cced
switchD_0040cce6::switchdataD_0040cd1c:
0040cd1c  db 0h
0040cd1d  db 4h
0040cd1e  db 4h
0040cd1f  db 4h
0040cd20  db 1h
0040cd21  db 4h
0040cd22  db 4h
0040cd23  db 4h
0040cd24  db 4h
0040cd25  db 4h
0040cd26  db 4h
0040cd27  db 4h
0040cd28  db 4h
0040cd29  db 4h
0040cd2a  db 4h
0040cd2b  db 4h
0040cd2c  db 4h
0040cd2d  db 2h
0040cd2e  db 3h
; undefined 1 bytes at 0040cd2f

; ==== FUNCTION setSBCS entry=0040cd30 sig=undefined __cdecl setSBCS(void)
0040cd30  57                   PUSH EDI
0040cd31  33c0                 XOR EAX,EAX
0040cd33  bf300a4100           MOV EDI,0x410a30
0040cd38  b940000000           MOV ECX,0x40
0040cd3d  f3ab                 STOSD.REP ES:EDI
0040cd3f  aa                   STOSB ES:EDI
0040cd40  a3400b4100           MOV [0x00410b40],EAX
0040cd45  b9400b4100           MOV ECX,0x410b40
0040cd4a  5f                   POP EDI
0040cd4b  a3340b4100           MOV [0x00410b34],EAX
0040cd50  a3380b4100           MOV [0x00410b38],EAX
0040cd55  894104               MOV dword ptr [ECX + 0x4],EAX
0040cd58  894108               MOV dword ptr [ECX + 0x8],EAX
0040cd5b  c3                   RET
; undefined 4 bytes at 0040cd5c

; ==== FUNCTION ___initmbctable entry=0040cd60 sig=undefined __stdcall ___initmbctable(void)
0040cd60  6afd                 PUSH -0x3
0040cd62  e839fdffff           CALL 0x0040caa0
0040cd67  83c404               ADD ESP,0x4
0040cd6a  c3                   RET
; undefined 9 bytes at 0040cd6b

; ==== FUNCTION FUN_0040cd74 entry=0040cd74 sig=undefined4 __cdecl FUN_0040cd74(int param_1, PVOID param_2, undefined4 param_3)
0040cd74  55                   PUSH EBP
0040cd75  8bec                 MOV EBP,ESP
0040cd77  83ec08               SUB ESP,0x8
0040cd7a  53                   PUSH EBX
0040cd7b  56                   PUSH ESI
0040cd7c  57                   PUSH EDI
0040cd7d  55                   PUSH EBP
0040cd7e  fc                   CLD
0040cd7f  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040cd82  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040cd85  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
0040cd8c  0f8582000000         JNZ 0x0040ce14
0040cd92  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040cd95  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040cd98  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040cd9b  8d45f8               LEA EAX,[EBP + -0x8]
0040cd9e  8943fc               MOV dword ptr [EBX + -0x4],EAX
0040cda1  8b730c               MOV ESI,dword ptr [EBX + 0xc]
0040cda4  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040cda7  83feff               CMP ESI,-0x1
0040cdaa  7461                 JZ 0x0040ce0d
0040cdac  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040cdaf  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
0040cdb4  7445                 JZ 0x0040cdfb
0040cdb6  56                   PUSH ESI
0040cdb7  55                   PUSH EBP
0040cdb8  8d6b10               LEA EBP,[EBX + 0x10]
0040cdbb  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
0040cdbf  5d                   POP EBP
0040cdc0  5e                   POP ESI
0040cdc1  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040cdc4  0bc0                 OR EAX,EAX
0040cdc6  7433                 JZ 0x0040cdfb
0040cdc8  783c                 JS 0x0040ce06
0040cdca  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040cdcd  53                   PUSH EBX
0040cdce  e8e1f4ffff           CALL 0x0040c2b4
0040cdd3  83c404               ADD ESP,0x4
0040cdd6  8d6b10               LEA EBP,[EBX + 0x10]
0040cdd9  56                   PUSH ESI
0040cdda  53                   PUSH EBX
0040cddb  e816f5ffff           CALL 0x0040c2f6
0040cde0  83c408               ADD ESP,0x8
0040cde3  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040cde6  6a01                 PUSH 0x1
0040cde8  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
0040cdec  e899f5ffff           CALL 0x0040c38a
0040cdf1  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
0040cdf4  89430c               MOV dword ptr [EBX + 0xc],EAX
0040cdf7  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
0040cdfb  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040cdfe  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040ce01  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
0040ce04  eba1                 JMP 0x0040cda7
0040ce06  b800000000           MOV EAX,0x0
0040ce0b  eb1c                 JMP 0x0040ce29
0040ce0d  b801000000           MOV EAX,0x1
0040ce12  eb15                 JMP 0x0040ce29
0040ce14  55                   PUSH EBP
0040ce15  8d6b10               LEA EBP,[EBX + 0x10]
0040ce18  6aff                 PUSH -0x1
0040ce1a  53                   PUSH EBX
0040ce1b  e8d6f4ffff           CALL 0x0040c2f6
0040ce20  83c408               ADD ESP,0x8
0040ce23  5d                   POP EBP
0040ce24  b801000000           MOV EAX,0x1
0040ce29  5d                   POP EBP
0040ce2a  5f                   POP EDI
0040ce2b  5e                   POP ESI
0040ce2c  5b                   POP EBX
0040ce2d  8be5                 MOV ESP,EBP
0040ce2f  5d                   POP EBP
0040ce30  c3                   RET

; ==== FUNCTION FUN_0040ce31 entry=0040ce31 sig=undefined __stdcall FUN_0040ce31(int param_1)
0040ce31  55                   PUSH EBP
0040ce32  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040ce36  8b29                 MOV EBP,dword ptr [ECX]
0040ce38  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
0040ce3b  50                   PUSH EAX
0040ce3c  8b4118               MOV EAX,dword ptr [ECX + 0x18]
0040ce3f  50                   PUSH EAX
0040ce40  e8b1f4ffff           CALL 0x0040c2f6
0040ce45  83c408               ADD ESP,0x8
0040ce48  5d                   POP EBP
0040ce49  c20400               RET 0x4
; undefined 4 bytes at 0040ce4c

; ==== FUNCTION __FF_MSGBANNER entry=0040ce50 sig=void __cdecl __FF_MSGBANNER(void)
0040ce50  a15cff4000           MOV EAX,[0x0040ff5c]
0040ce55  83f801               CMP EAX,0x1
0040ce58  740d                 JZ 0x0040ce67
0040ce5a  85c0                 TEST EAX,EAX
0040ce5c  752e                 JNZ 0x0040ce8c
0040ce5e  833d60ff400001       CMP dword ptr [0x0040ff60],0x1
0040ce65  7525                 JNZ 0x0040ce8c
0040ce67  68fc000000           PUSH 0xfc
0040ce6c  e81f000000           CALL 0x0040ce90
0040ce71  83c404               ADD ESP,0x4
0040ce74  a1d80c4100           MOV EAX,[0x00410cd8]
0040ce79  85c0                 TEST EAX,EAX
0040ce7b  7402                 JZ 0x0040ce7f
0040ce7d  ffd0                 CALL EAX
0040ce7f  68ff000000           PUSH 0xff
0040ce84  e807000000           CALL 0x0040ce90
0040ce89  83c404               ADD ESP,0x4
0040ce8c  c3                   RET
; undefined 3 bytes at 0040ce8d

; ==== FUNCTION __NMSG_WRITE entry=0040ce90 sig=void __cdecl __NMSG_WRITE(int param_1)
0040ce90  81eca8010000         SUB ESP,0x1a8
0040ce96  33c9                 XOR ECX,ECX
0040ce98  b8480c4100           MOV EAX,0x410c48
0040ce9d  53                   PUSH EBX
0040ce9e  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
0040cea5  56                   PUSH ESI
0040cea6  57                   PUSH EDI
0040cea7  55                   PUSH EBP
0040cea8  3910                 CMP dword ptr [EAX],EDX
0040ceaa  740b                 JZ 0x0040ceb7
0040ceac  83c008               ADD EAX,0x8
0040ceaf  41                   INC ECX
0040ceb0  3dd80c4100           CMP EAX,0x410cd8
0040ceb5  72f1                 JC 0x0040cea8
0040ceb7  3914cd480c4100       CMP dword ptr [ECX*0x8 + 0x410c48],EDX
0040cebe  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
0040cec5  0f85b0010000         JNZ 0x0040d07b
0040cecb  833d5cff400001       CMP dword ptr [0x0040ff5c],0x1
0040ced2  0f845f010000         JZ 0x0040d037
0040ced8  833d5cff400000       CMP dword ptr [0x0040ff5c],0x0
0040cedf  750d                 JNZ 0x0040ceee
0040cee1  833d60ff400001       CMP dword ptr [0x0040ff60],0x1
0040cee8  0f8449010000         JZ 0x0040d037
0040ceee  81fafc000000         CMP EDX,0xfc
0040cef4  0f8481010000         JZ 0x0040d07b
0040cefa  8d8424b4000000       LEA EAX,[ESP + 0xb4]
0040cf01  6804010000           PUSH 0x104
0040cf06  50                   PUSH EAX
0040cf07  8b2d70244100         MOV EBP,dword ptr [0x00412470]
0040cf0d  6a00                 PUSH 0x0
0040cf0f  ffd5                 CALL EBP
0040cf11  85c0                 TEST EAX,EAX
0040cf13  7516                 JNZ 0x0040cf2b
0040cf15  bee4e24000           MOV ESI,0x40e2e4
0040cf1a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
0040cf21  b905000000           MOV ECX,0x5
0040cf26  f3a5                 MOVSD.REP ES:EDI,ESI
0040cf28  66a5                 MOVSW ES:EDI,ESI
0040cf2a  a4                   MOVSB ES:EDI,ESI
0040cf2b  8dac24b4000000       LEA EBP,[ESP + 0xb4]
0040cf32  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
0040cf39  b9ffffffff           MOV ECX,0xffffffff
0040cf3e  2bc0                 SUB EAX,EAX
0040cf40  f2ae                 SCASB.REPNE ES:EDI
0040cf42  f7d1                 NOT ECX
0040cf44  83f93c               CMP ECX,0x3c
0040cf47  7626                 JBE 0x0040cf6f
0040cf49  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
0040cf50  b9ffffffff           MOV ECX,0xffffffff
0040cf55  2bc0                 SUB EAX,EAX
0040cf57  6a03                 PUSH 0x3
0040cf59  f2ae                 SCASB.REPNE ES:EDI
0040cf5b  f7d1                 NOT ECX
0040cf5d  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
0040cf61  6894f44000           PUSH 0x40f494
0040cf66  55                   PUSH EBP
0040cf67  e8a4ceffff           CALL 0x00409e10
0040cf6c  83c40c               ADD ESP,0xc
0040cf6f  bec8e24000           MOV ESI,0x40e2c8
0040cf74  8d7c2414             LEA EDI,[ESP + 0x14]
0040cf78  b906000000           MOV ECX,0x6
0040cf7d  f3a5                 MOVSD.REP ES:EDI,ESI
0040cf7f  66a5                 MOVSW ES:EDI,ESI
0040cf81  8bfd                 MOV EDI,EBP
0040cf83  b9ffffffff           MOV ECX,0xffffffff
0040cf88  2bc0                 SUB EAX,EAX
0040cf8a  f2ae                 SCASB.REPNE ES:EDI
0040cf8c  f7d1                 NOT ECX
0040cf8e  2bf9                 SUB EDI,ECX
0040cf90  8bd1                 MOV EDX,ECX
0040cf92  8bf7                 MOV ESI,EDI
0040cf94  b9ffffffff           MOV ECX,0xffffffff
0040cf99  8d7c2414             LEA EDI,[ESP + 0x14]
0040cf9d  2bc0                 SUB EAX,EAX
0040cf9f  f2ae                 SCASB.REPNE ES:EDI
0040cfa1  4f                   DEC EDI
0040cfa2  8bca                 MOV ECX,EDX
0040cfa4  c1e902               SHR ECX,0x2
0040cfa7  f3a5                 MOVSD.REP ES:EDI,ESI
0040cfa9  8bca                 MOV ECX,EDX
0040cfab  83e103               AND ECX,0x3
0040cfae  f3a4                 MOVSB.REP ES:EDI,ESI
0040cfb0  bfc4e24000           MOV EDI,0x40e2c4
0040cfb5  b9ffffffff           MOV ECX,0xffffffff
0040cfba  2bc0                 SUB EAX,EAX
0040cfbc  f2ae                 SCASB.REPNE ES:EDI
0040cfbe  f7d1                 NOT ECX
0040cfc0  2bf9                 SUB EDI,ECX
0040cfc2  8bd1                 MOV EDX,ECX
0040cfc4  8bf7                 MOV ESI,EDI
0040cfc6  b9ffffffff           MOV ECX,0xffffffff
0040cfcb  8d7c2414             LEA EDI,[ESP + 0x14]
0040cfcf  2bc0                 SUB EAX,EAX
0040cfd1  f2ae                 SCASB.REPNE ES:EDI
0040cfd3  4f                   DEC EDI
0040cfd4  8bca                 MOV ECX,EDX
0040cfd6  c1e902               SHR ECX,0x2
0040cfd9  f3a5                 MOVSD.REP ES:EDI,ESI
0040cfdb  8bca                 MOV ECX,EDX
0040cfdd  83e103               AND ECX,0x3
0040cfe0  f3a4                 MOVSB.REP ES:EDI,ESI
0040cfe2  8bbb4c0c4100         MOV EDI,dword ptr [EBX + 0x410c4c]
0040cfe8  b9ffffffff           MOV ECX,0xffffffff
0040cfed  2bc0                 SUB EAX,EAX
0040cfef  f2ae                 SCASB.REPNE ES:EDI
0040cff1  f7d1                 NOT ECX
0040cff3  2bf9                 SUB EDI,ECX
0040cff5  8bf7                 MOV ESI,EDI
0040cff7  8bd1                 MOV EDX,ECX
0040cff9  8d7c2414             LEA EDI,[ESP + 0x14]
0040cffd  b9ffffffff           MOV ECX,0xffffffff
0040d002  2bc0                 SUB EAX,EAX
0040d004  f2ae                 SCASB.REPNE ES:EDI
0040d006  4f                   DEC EDI
0040d007  8bca                 MOV ECX,EDX
0040d009  c1e902               SHR ECX,0x2
0040d00c  f3a5                 MOVSD.REP ES:EDI,ESI
0040d00e  8bca                 MOV ECX,EDX
0040d010  6810200100           PUSH 0x12010
0040d015  83e103               AND ECX,0x3
0040d018  689ce24000           PUSH 0x40e29c
0040d01d  f3a4                 MOVSB.REP ES:EDI,ESI
0040d01f  8d44241c             LEA EAX,[ESP + 0x1c]
0040d023  50                   PUSH EAX
0040d024  e857020000           CALL 0x0040d280
0040d029  83c40c               ADD ESP,0xc
0040d02c  5d                   POP EBP
0040d02d  5f                   POP EDI
0040d02e  5e                   POP ESI
0040d02f  5b                   POP EBX
0040d030  81c4a8010000         ADD ESP,0x1a8
0040d036  c3                   RET
0040d037  833d0012410000       CMP dword ptr [0x00411200],0x0
0040d03e  740d                 JZ 0x0040d04d
0040d040  a100124100           MOV EAX,[0x00411200]
0040d045  8b7010               MOV ESI,dword ptr [EAX + 0x10]
0040d048  83feff               CMP ESI,-0x1
0040d04b  750a                 JNZ 0x0040d057
0040d04d  6af4                 PUSH -0xc
0040d04f  ff15ec244100         CALL dword ptr [0x004124ec]
0040d055  8bf0                 MOV ESI,EAX
0040d057  8b934c0c4100         MOV EDX,dword ptr [EBX + 0x410c4c]
0040d05d  6a00                 PUSH 0x0
0040d05f  8d442414             LEA EAX,[ESP + 0x14]
0040d063  8bfa                 MOV EDI,EDX
0040d065  50                   PUSH EAX
0040d066  b9ffffffff           MOV ECX,0xffffffff
0040d06b  2bc0                 SUB EAX,EAX
0040d06d  f2ae                 SCASB.REPNE ES:EDI
0040d06f  f7d1                 NOT ECX
0040d071  49                   DEC ECX
0040d072  51                   PUSH ECX
0040d073  52                   PUSH EDX
0040d074  56                   PUSH ESI
0040d075  ff15dc244100         CALL dword ptr [0x004124dc]
0040d07b  5d                   POP EBP
0040d07c  5f                   POP EDI
0040d07d  5e                   POP ESI
0040d07e  5b                   POP EBX
0040d07f  81c4a8010000         ADD ESP,0x1a8
0040d085  c3                   RET
; undefined 10 bytes at 0040d086

; ==== FUNCTION FID_conflict:_memcpy entry=0040d090 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
0040d090  55                   PUSH EBP
0040d091  8bec                 MOV EBP,ESP
0040d093  57                   PUSH EDI
0040d094  56                   PUSH ESI
0040d095  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040d098  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040d09b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040d09e  3bfe                 CMP EDI,ESI
0040d0a0  760c                 JBE 0x0040d0ae
0040d0a2  8bc6                 MOV EAX,ESI
0040d0a4  03c1                 ADD EAX,ECX
0040d0a6  3bf8                 CMP EDI,EAX
0040d0a8  0f828e000000         JC 0x0040d13c
0040d0ae  f7c703000000         TEST EDI,0x3
0040d0b4  7552                 JNZ 0x0040d108
0040d0b6  8bd1                 MOV EDX,ECX
0040d0b8  83e203               AND EDX,0x3
0040d0bb  c1e902               SHR ECX,0x2
0040d0be  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040d0c0::switchD:
0040d0c0  ff2495c8d04000       JMP dword ptr [EDX*0x4 + 0x40d0c8]
; undefined 1 bytes at 0040d0c7
switchD_0040d0c0::switchdataD_0040d0c8:
0040d0c8  addr 0040d100
0040d0cc  addr 0040d0fc
0040d0d0  addr 0040d0ec
0040d0d4  addr 0040d0d8
switchD_0040d0c0::caseD_3:
0040d0d8  668b06               MOV AX,word ptr [ESI]
0040d0db  668907               MOV word ptr [EDI],AX
0040d0de  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040d0e1  884702               MOV byte ptr [EDI + 0x2],AL
0040d0e4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d0e7  5e                   POP ESI
0040d0e8  5f                   POP EDI
0040d0e9  c9                   LEAVE
0040d0ea  c3                   RET
; undefined 1 bytes at 0040d0eb
switchD_0040d0c0::caseD_2:
0040d0ec  668b06               MOV AX,word ptr [ESI]
0040d0ef  668907               MOV word ptr [EDI],AX
0040d0f2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d0f5  5e                   POP ESI
0040d0f6  5f                   POP EDI
0040d0f7  c9                   LEAVE
0040d0f8  c3                   RET

; ==== FUNCTION FUN_0040d0f9 entry=0040d0f9 sig=undefined FUN_0040d0f9(void)
0040d0f9  2e8bc0               MOV EAX,EAX
switchD_0040d0c0::caseD_1:
0040d0fc  8a06                 MOV AL,byte ptr [ESI]
0040d0fe  8807                 MOV byte ptr [EDI],AL
switchD_0040d0c0::caseD_0:
0040d100  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d103  5e                   POP ESI
0040d104  5f                   POP EDI
0040d105  c9                   LEAVE
0040d106  c3                   RET
; undefined 1 bytes at 0040d107
0040d108  83f90c               CMP ECX,0xc
0040d10b  7623                 JBE 0x0040d130
0040d10d  8bd7                 MOV EDX,EDI
0040d10f  f7da                 NEG EDX
0040d111  83e203               AND EDX,0x3
0040d114  2bca                 SUB ECX,EDX
0040d116  8bc1                 MOV EAX,ECX
0040d118  8bca                 MOV ECX,EDX
0040d11a  f3a4                 MOVSB.REP ES:EDI,ESI
0040d11c  8bc8                 MOV ECX,EAX
0040d11e  83e003               AND EAX,0x3
0040d121  c1e902               SHR ECX,0x2
0040d124  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040d126::switchD:
0040d126  ff2485c8d04000       JMP dword ptr [EAX*0x4 + 0x40d0c8]

; ==== FUNCTION FUN_0040d12d entry=0040d12d sig=undefined FUN_0040d12d(void)
0040d12d  2e8bc0               MOV EAX,EAX
0040d130  f3a4                 MOVSB.REP ES:EDI,ESI
0040d132  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d135  5e                   POP ESI
0040d136  5f                   POP EDI
0040d137  c9                   LEAVE
0040d138  c3                   RET

; ==== FUNCTION FUN_0040d139 entry=0040d139 sig=undefined FUN_0040d139(void)
0040d139  2e8bc0               MOV EAX,EAX
0040d13c  fd                   STD
0040d13d  03f1                 ADD ESI,ECX
0040d13f  03f9                 ADD EDI,ECX
0040d141  f7c703000000         TEST EDI,0x3
0040d147  755f                 JNZ 0x0040d1a8
0040d149  8bd1                 MOV EDX,ECX
0040d14b  83e203               AND EDX,0x3
0040d14e  83ee04               SUB ESI,0x4
0040d151  83ef04               SUB EDI,0x4
0040d154  c1e902               SHR ECX,0x2
0040d157  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040d159::switchD:
0040d159  ff249560d14000       JMP dword ptr [EDX*0x4 + 0x40d160]
switchD_0040d159::switchdataD_0040d160:
0040d160  addr 0040d19e
0040d164  addr 0040d198
0040d168  addr 0040d188
0040d16c  addr 0040d170
switchD_0040d159::caseD_3:
0040d170  668b4602             MOV AX,word ptr [ESI + 0x2]
0040d174  66894702             MOV word ptr [EDI + 0x2],AX
0040d178  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040d17b  884701               MOV byte ptr [EDI + 0x1],AL
0040d17e  fc                   CLD
0040d17f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d182  5e                   POP ESI
0040d183  5f                   POP EDI
0040d184  c9                   LEAVE
0040d185  c3                   RET

; ==== FUNCTION FUN_0040d186 entry=0040d186 sig=undefined FUN_0040d186(void)
0040d186  8bc0                 MOV EAX,EAX
switchD_0040d159::caseD_2:
0040d188  668b4602             MOV AX,word ptr [ESI + 0x2]
0040d18c  66894702             MOV word ptr [EDI + 0x2],AX
0040d190  fc                   CLD
0040d191  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d194  5e                   POP ESI
0040d195  5f                   POP EDI
0040d196  c9                   LEAVE
0040d197  c3                   RET
switchD_0040d159::caseD_1:
0040d198  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040d19b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_0040d159::caseD_0:
0040d19e  fc                   CLD
0040d19f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d1a2  5e                   POP ESI
0040d1a3  5f                   POP EDI
0040d1a4  c9                   LEAVE
0040d1a5  c3                   RET

; ==== FUNCTION FUN_0040d1a6 entry=0040d1a6 sig=undefined FUN_0040d1a6(void)
0040d1a6  8bc0                 MOV EAX,EAX
0040d1a8  4e                   DEC ESI
0040d1a9  4f                   DEC EDI
0040d1aa  83f90c               CMP ECX,0xc
0040d1ad  7625                 JBE 0x0040d1d4
0040d1af  f7da                 NEG EDX
0040d1b1  83e203               AND EDX,0x3
0040d1b4  2bca                 SUB ECX,EDX
0040d1b6  8bc1                 MOV EAX,ECX
0040d1b8  8bca                 MOV ECX,EDX
0040d1ba  f3a4                 MOVSB.REP ES:EDI,ESI
0040d1bc  8bc8                 MOV ECX,EAX
0040d1be  83e003               AND EAX,0x3
0040d1c1  83ee03               SUB ESI,0x3
0040d1c4  83ef03               SUB EDI,0x3
0040d1c7  c1e902               SHR ECX,0x2
0040d1ca  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_0040d1cc::switchD:
0040d1cc  ff248560d14000       JMP dword ptr [EAX*0x4 + 0x40d160]
; undefined 1 bytes at 0040d1d3
0040d1d4  f3a4                 MOVSB.REP ES:EDI,ESI
0040d1d6  fc                   CLD
0040d1d7  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040d1da  5e                   POP ESI
0040d1db  5f                   POP EDI
0040d1dc  c9                   LEAVE
0040d1dd  c3                   RET
; undefined 2 bytes at 0040d1de

; ==== FUNCTION _calloc entry=0040d1e0 sig=void * __cdecl _calloc(size_t _Count, size_t _Size)
0040d1e0  53                   PUSH EBX
0040d1e1  56                   PUSH ESI
0040d1e2  8b742410             MOV ESI,dword ptr [ESP + 0x10]
0040d1e6  57                   PUSH EDI
0040d1e7  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
0040d1ec  83fee0               CMP ESI,-0x20
0040d1ef  7711                 JA 0x0040d202
0040d1f1  85f6                 TEST ESI,ESI
0040d1f3  7408                 JZ 0x0040d1fd
0040d1f5  83c60f               ADD ESI,0xf
0040d1f8  83e6f0               AND ESI,0xfffffff0
0040d1fb  eb05                 JMP 0x0040d202
0040d1fd  be10000000           MOV ESI,0x10
0040d202  8b1d54254100         MOV EBX,dword ptr [0x00412554]
0040d208  33d2                 XOR EDX,EDX
0040d20a  83fee0               CMP ESI,-0x20
0040d20d  773f                 JA 0x0040d24e
0040d20f  393584074100         CMP dword ptr [0x00410784],ESI
0040d215  7226                 JC 0x0040d23d
0040d217  8bc6                 MOV EAX,ESI
0040d219  c1e804               SHR EAX,0x4
0040d21c  50                   PUSH EAX
0040d21d  e84edcffff           CALL 0x0040ae70
0040d222  83c404               ADD ESP,0x4
0040d225  8bd0                 MOV EDX,EAX
0040d227  85d2                 TEST EDX,EDX
0040d229  7416                 JZ 0x0040d241
0040d22b  8bfa                 MOV EDI,EDX
0040d22d  33c0                 XOR EAX,EAX
0040d22f  8bce                 MOV ECX,ESI
0040d231  c1e902               SHR ECX,0x2
0040d234  f3ab                 STOSD.REP ES:EDI
0040d236  8bce                 MOV ECX,ESI
0040d238  83e103               AND ECX,0x3
0040d23b  f3aa                 STOSB.REP ES:EDI
0040d23d  85d2                 TEST EDX,EDX
0040d23f  752d                 JNZ 0x0040d26e
0040d241  56                   PUSH ESI
0040d242  a110134100           MOV EAX,[0x00411310]
0040d247  6a08                 PUSH 0x8
0040d249  50                   PUSH EAX
0040d24a  ffd3                 CALL EBX
0040d24c  8bd0                 MOV EDX,EAX
0040d24e  85d2                 TEST EDX,EDX
0040d250  751c                 JNZ 0x0040d26e
0040d252  833df008410000       CMP dword ptr [0x004108f0],0x0
0040d259  7413                 JZ 0x0040d26e
0040d25b  56                   PUSH ESI
0040d25c  e80fe1ffff           CALL 0x0040b370
0040d261  83c404               ADD ESP,0x4
0040d264  85c0                 TEST EAX,EAX
0040d266  75a0                 JNZ 0x0040d208
0040d268  33c0                 XOR EAX,EAX
0040d26a  5f                   POP EDI
0040d26b  5e                   POP ESI
0040d26c  5b                   POP EBX
0040d26d  c3                   RET
0040d26e  8bc2                 MOV EAX,EDX
0040d270  5f                   POP EDI
0040d271  5e                   POP ESI
0040d272  5b                   POP EBX
0040d273  c3                   RET
; undefined 12 bytes at 0040d274

; ==== FUNCTION ___crtMessageBoxA entry=0040d280 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
0040d280  53                   PUSH EBX
0040d281  56                   PUSH ESI
0040d282  57                   PUSH EDI
0040d283  33f6                 XOR ESI,ESI
0040d285  3935e00c4100         CMP dword ptr [0x00410ce0],ESI
0040d28b  7542                 JNZ 0x0040d2cf
0040d28d  682ce34000           PUSH 0x40e32c
0040d292  ff15b0244100         CALL dword ptr [0x004124b0]
0040d298  8bf8                 MOV EDI,EAX
0040d29a  85ff                 TEST EDI,EDI
0040d29c  746e                 JZ 0x0040d30c
0040d29e  6820e34000           PUSH 0x40e320
0040d2a3  8b1db4244100         MOV EBX,dword ptr [0x004124b4]
0040d2a9  57                   PUSH EDI
0040d2aa  ffd3                 CALL EBX
0040d2ac  a3e00c4100           MOV [0x00410ce0],EAX
0040d2b1  85c0                 TEST EAX,EAX
0040d2b3  7457                 JZ 0x0040d30c
0040d2b5  6810e34000           PUSH 0x40e310
0040d2ba  57                   PUSH EDI
0040d2bb  ffd3                 CALL EBX
0040d2bd  68fce24000           PUSH 0x40e2fc
0040d2c2  a3e40c4100           MOV [0x00410ce4],EAX
0040d2c7  57                   PUSH EDI
0040d2c8  ffd3                 CALL EBX
0040d2ca  a3e80c4100           MOV [0x00410ce8],EAX
0040d2cf  a1e40c4100           MOV EAX,[0x00410ce4]
0040d2d4  85c0                 TEST EAX,EAX
0040d2d6  7404                 JZ 0x0040d2dc
0040d2d8  ffd0                 CALL EAX
0040d2da  8bf0                 MOV ESI,EAX
0040d2dc  85f6                 TEST ESI,ESI
0040d2de  7412                 JZ 0x0040d2f2
0040d2e0  833de80c410000       CMP dword ptr [0x00410ce8],0x0
0040d2e7  7409                 JZ 0x0040d2f2
0040d2e9  56                   PUSH ESI
0040d2ea  ff15e80c4100         CALL dword ptr [0x00410ce8]
0040d2f0  8bf0                 MOV ESI,EAX
0040d2f2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040d2f6  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040d2fa  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040d2fe  50                   PUSH EAX
0040d2ff  51                   PUSH ECX
0040d300  52                   PUSH EDX
0040d301  56                   PUSH ESI
0040d302  ff15e00c4100         CALL dword ptr [0x00410ce0]
0040d308  5f                   POP EDI
0040d309  5e                   POP ESI
0040d30a  5b                   POP EBX
0040d30b  c3                   RET
0040d30c  33c0                 XOR EAX,EAX
0040d30e  5f                   POP EDI
0040d30f  5e                   POP ESI
0040d310  5b                   POP EBX
0040d311  c3                   RET
; undefined 14 bytes at 0040d312

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=0040d320 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
0040d320  ff25d4244100         JMP dword ptr [0x004124d4]
; undefined 10 bytes at 0040d326

; ==== FUNCTION __strnicmp entry=0040d330 sig=int __cdecl __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)
0040d330  55                   PUSH EBP
0040d331  8bec                 MOV EBP,ESP
0040d333  57                   PUSH EDI
0040d334  56                   PUSH ESI
0040d335  53                   PUSH EBX
0040d336  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040d339  0bc9                 OR ECX,ECX
0040d33b  0f8495000000         JZ 0x0040d3d6
0040d341  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040d344  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
0040d347  8d0500094100         LEA EAX,[0x410900]
0040d34d  83780800             CMP dword ptr [EAX + 0x8],0x0
0040d351  7543                 JNZ 0x0040d396
0040d353  b741                 MOV BH,0x41
0040d355  b35a                 MOV BL,0x5a
0040d357  b620                 MOV DH,0x20
0040d359  2e8bc0               MOV EAX,EAX
0040d35c  8a26                 MOV AH,byte ptr [ESI]
0040d35e  0ae4                 OR AH,AH
0040d360  8a07                 MOV AL,byte ptr [EDI]
0040d362  7421                 JZ 0x0040d385
0040d364  0ac0                 OR AL,AL
0040d366  741d                 JZ 0x0040d385
0040d368  46                   INC ESI
0040d369  47                   INC EDI
0040d36a  38fc                 CMP AH,BH
0040d36c  7206                 JC 0x0040d374
0040d36e  38dc                 CMP AH,BL
0040d370  7702                 JA 0x0040d374
0040d372  02e6                 ADD AH,DH
0040d374  38f8                 CMP AL,BH
0040d376  7206                 JC 0x0040d37e
0040d378  38d8                 CMP AL,BL
0040d37a  7702                 JA 0x0040d37e
0040d37c  02c6                 ADD AL,DH
0040d37e  38c4                 CMP AH,AL
0040d380  7509                 JNZ 0x0040d38b
0040d382  49                   DEC ECX
0040d383  75d7                 JNZ 0x0040d35c
0040d385  33c9                 XOR ECX,ECX
0040d387  38c4                 CMP AH,AL
0040d389  744b                 JZ 0x0040d3d6
0040d38b  b9ffffffff           MOV ECX,0xffffffff
0040d390  7244                 JC 0x0040d3d6
0040d392  f7d9                 NEG ECX
0040d394  eb40                 JMP 0x0040d3d6
0040d396  33c0                 XOR EAX,EAX
0040d398  33db                 XOR EBX,EBX
0040d39a  8bc0                 MOV EAX,EAX
0040d39c  8a06                 MOV AL,byte ptr [ESI]
0040d39e  0bc0                 OR EAX,EAX
0040d3a0  8a1f                 MOV BL,byte ptr [EDI]
0040d3a2  7423                 JZ 0x0040d3c7
0040d3a4  0bdb                 OR EBX,EBX
0040d3a6  741f                 JZ 0x0040d3c7
0040d3a8  46                   INC ESI
0040d3a9  47                   INC EDI
0040d3aa  51                   PUSH ECX
0040d3ab  50                   PUSH EAX
0040d3ac  53                   PUSH EBX
0040d3ad  e8be000000           CALL 0x0040d470
0040d3b2  8bd8                 MOV EBX,EAX
0040d3b4  83c404               ADD ESP,0x4
0040d3b7  e8b4000000           CALL 0x0040d470
0040d3bc  83c404               ADD ESP,0x4
0040d3bf  59                   POP ECX
0040d3c0  3bc3                 CMP EAX,EBX
0040d3c2  7509                 JNZ 0x0040d3cd
0040d3c4  49                   DEC ECX
0040d3c5  75d5                 JNZ 0x0040d39c
0040d3c7  33c9                 XOR ECX,ECX
0040d3c9  3bc3                 CMP EAX,EBX
0040d3cb  7409                 JZ 0x0040d3d6
0040d3cd  b9ffffffff           MOV ECX,0xffffffff
0040d3d2  7202                 JC 0x0040d3d6
0040d3d4  f7d9                 NEG ECX
0040d3d6  8bc1                 MOV EAX,ECX
0040d3d8  5b                   POP EBX
0040d3d9  5e                   POP ESI
0040d3da  5f                   POP EDI
0040d3db  c9                   LEAVE
0040d3dc  c3                   RET
; undefined 3 bytes at 0040d3dd

; ==== FUNCTION __strcmpi entry=0040d3e0 sig=int __cdecl __strcmpi(char * _Str1, char * _Str2)
0040d3e0  55                   PUSH EBP
0040d3e1  8bec                 MOV EBP,ESP
0040d3e3  57                   PUSH EDI
0040d3e4  56                   PUSH ESI
0040d3e5  53                   PUSH EBX
0040d3e6  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040d3e9  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040d3ec  8d0500094100         LEA EAX,[0x410900]
0040d3f2  83780800             CMP dword ptr [EAX + 0x8],0x0
0040d3f6  753b                 JNZ 0x0040d433
0040d3f8  b0ff                 MOV AL,0xff
0040d3fa  8bc0                 MOV EAX,EAX
0040d3fc  0ac0                 OR AL,AL
0040d3fe  742e                 JZ 0x0040d42e
0040d400  8a06                 MOV AL,byte ptr [ESI]
0040d402  46                   INC ESI
0040d403  8a27                 MOV AH,byte ptr [EDI]
0040d405  47                   INC EDI
0040d406  38c4                 CMP AH,AL
0040d408  74f2                 JZ 0x0040d3fc
0040d40a  2c41                 SUB AL,0x41
0040d40c  3c1a                 CMP AL,0x1a
0040d40e  1ac9                 SBB CL,CL
0040d410  80e120               AND CL,0x20
0040d413  02c1                 ADD AL,CL
0040d415  0441                 ADD AL,0x41
0040d417  86e0                 XCHG AL,AH
0040d419  2c41                 SUB AL,0x41
0040d41b  3c1a                 CMP AL,0x1a
0040d41d  1ac9                 SBB CL,CL
0040d41f  80e120               AND CL,0x20
0040d422  02c1                 ADD AL,CL
0040d424  0441                 ADD AL,0x41
0040d426  38e0                 CMP AL,AH
0040d428  74d2                 JZ 0x0040d3fc
0040d42a  1ac0                 SBB AL,AL
0040d42c  1cff                 SBB AL,0xff
0040d42e  0fbec0               MOVSX EAX,AL
0040d431  eb34                 JMP 0x0040d467
0040d433  b8ff000000           MOV EAX,0xff
0040d438  33db                 XOR EBX,EBX
0040d43a  8bc0                 MOV EAX,EAX
0040d43c  0ac0                 OR AL,AL
0040d43e  7427                 JZ 0x0040d467
0040d440  8a06                 MOV AL,byte ptr [ESI]
0040d442  46                   INC ESI
0040d443  8a1f                 MOV BL,byte ptr [EDI]
0040d445  47                   INC EDI
0040d446  38d8                 CMP AL,BL
0040d448  74f2                 JZ 0x0040d43c
0040d44a  50                   PUSH EAX
0040d44b  53                   PUSH EBX
0040d44c  e81f000000           CALL 0x0040d470
0040d451  8bd8                 MOV EBX,EAX
0040d453  83c404               ADD ESP,0x4
0040d456  e815000000           CALL 0x0040d470
0040d45b  83c404               ADD ESP,0x4
0040d45e  38c3                 CMP BL,AL
0040d460  74da                 JZ 0x0040d43c
0040d462  1bc0                 SBB EAX,EAX
0040d464  83d8ff               SBB EAX,-0x1
0040d467  5b                   POP EBX
0040d468  5e                   POP ESI
0040d469  5f                   POP EDI
0040d46a  c9                   LEAVE
0040d46b  c3                   RET
; undefined 4 bytes at 0040d46c

; ==== FUNCTION _tolower entry=0040d470 sig=int __cdecl _tolower(int _C)
0040d470  83ec08               SUB ESP,0x8
0040d473  833d0809410000       CMP dword ptr [0x00410908],0x0
0040d47a  53                   PUSH EBX
0040d47b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040d47f  7514                 JNZ 0x0040d495
0040d481  83fb41               CMP EBX,0x41
0040d484  7c08                 JL 0x0040d48e
0040d486  83fb5a               CMP EBX,0x5a
0040d489  7f03                 JG 0x0040d48e
0040d48b  83c320               ADD EBX,0x20
0040d48e  8bc3                 MOV EAX,EBX
0040d490  5b                   POP EBX
0040d491  83c408               ADD ESP,0x8
0040d494  c3                   RET
0040d495  81fb00010000         CMP EBX,0x100
0040d49b  7d30                 JGE 0x0040d4cd
0040d49d  833d3cff400001       CMP dword ptr [0x0040ff3c],0x1
0040d4a4  7e0d                 JLE 0x0040d4b3
0040d4a6  6a01                 PUSH 0x1
0040d4a8  53                   PUSH EBX
0040d4a9  e822cbffff           CALL 0x00409fd0
0040d4ae  83c408               ADD ESP,0x8
0040d4b1  eb0f                 JMP 0x0040d4c2
0040d4b3  8b0d30fd4000         MOV ECX,dword ptr [0x0040fd30]
0040d4b9  33c0                 XOR EAX,EAX
0040d4bb  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
0040d4bf  83e001               AND EAX,0x1
0040d4c2  85c0                 TEST EAX,EAX
0040d4c4  7507                 JNZ 0x0040d4cd
0040d4c6  8bc3                 MOV EAX,EBX
0040d4c8  5b                   POP EBX
0040d4c9  83c408               ADD ESP,0x8
0040d4cc  c3                   RET
0040d4cd  8acf                 MOV CL,BH
0040d4cf  33d2                 XOR EDX,EDX
0040d4d1  8ad1                 MOV DL,CL
0040d4d3  a130fd4000           MOV EAX,[0x0040fd30]
0040d4d8  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
0040d4dd  7414                 JZ 0x0040d4f3
0040d4df  b802000000           MOV EAX,0x2
0040d4e4  884c2408             MOV byte ptr [ESP + 0x8],CL
0040d4e8  c644240a00           MOV byte ptr [ESP + 0xa],0x0
0040d4ed  885c2409             MOV byte ptr [ESP + 0x9],BL
0040d4f1  eb0e                 JMP 0x0040d501
0040d4f3  b801000000           MOV EAX,0x1
0040d4f8  885c2408             MOV byte ptr [ESP + 0x8],BL
0040d4fc  c644240900           MOV byte ptr [ESP + 0x9],0x0
0040d501  8d4c2404             LEA ECX,[ESP + 0x4]
0040d505  6a00                 PUSH 0x0
0040d507  6a03                 PUSH 0x3
0040d509  8b1508094100         MOV EDX,dword ptr [0x00410908]
0040d50f  51                   PUSH ECX
0040d510  50                   PUSH EAX
0040d511  8d442418             LEA EAX,[ESP + 0x18]
0040d515  50                   PUSH EAX
0040d516  6800010000           PUSH 0x100
0040d51b  52                   PUSH EDX
0040d51c  e87fdeffff           CALL 0x0040b3a0
0040d521  83c41c               ADD ESP,0x1c
0040d524  85c0                 TEST EAX,EAX
0040d526  7507                 JNZ 0x0040d52f
0040d528  8bc3                 MOV EAX,EBX
0040d52a  5b                   POP EBX
0040d52b  83c408               ADD ESP,0x8
0040d52e  c3                   RET
0040d52f  83f801               CMP EAX,0x1
0040d532  750b                 JNZ 0x0040d53f
0040d534  33c0                 XOR EAX,EAX
0040d536  8a442404             MOV AL,byte ptr [ESP + 0x4]
0040d53a  5b                   POP EBX
0040d53b  83c408               ADD ESP,0x8
0040d53e  c3                   RET
0040d53f  33c0                 XOR EAX,EAX
0040d541  33c9                 XOR ECX,ECX
0040d543  8a442405             MOV AL,byte ptr [ESP + 0x5]
0040d547  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
0040d54b  c1e008               SHL EAX,0x8
0040d54e  5b                   POP EBX
0040d54f  0bc1                 OR EAX,ECX
0040d551  83c408               ADD ESP,0x8
0040d554  c3                   RET
; undefined 175 bytes at 0040d555
0040e004  addr 0040aa53
0040e008  addr 0040aa6e
; undefined 8 bytes at 0040e00c
0040e014  ds "runtime error "
0040e024  ds "TLOSS error\r\n"
0040e034  ds "SING error\r\n"
0040e044  ds "DOMAIN error\r\n"
0040e054  ds "R6028\r\n- unable to initialize heap\r\n"
0040e07c  ds "R6027\r\n- not enough space for lowio initialization\r\n"
0040e0b4  ds "R6026\r\n- not enough space for stdio initialization\r\n"
0040e0ec  ds "R6025\r\n- pure virtual function call\r\n"
0040e114  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
0040e14c  ds "R6019\r\n- unable to open console device\r\n"
0040e178  ds "R6018\r\n- unexpected heap error\r\n"
0040e19c  ds "R6017\r\n- unexpected multithread lock error\r\n"
0040e1cc  ds "R6016\r\n- not enough space for thread data\r\n"
0040e1f8  ds "\r\nabnormal program termination\r\n"
0040e21c  ds "R6009\r\n- not enough space for environment\r\n"
0040e248  ds "R6008\r\n- not enough space for arguments\r\n"
0040e274  ds "R6002\r\n- floating point not loaded\r\n"
0040e29c  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 0040e2c1
0040e2c4  undefined4 00000A0Ah
0040e2c8  ds "Runtime Error!\n\nProgram: "
0040e2e4  ds "<program name unknown>"
0040e2fc  ds "GetLastActivePopup"
; undefined 1 bytes at 0040e30f
0040e310  ds "GetActiveWindow"
0040e320  ds "MessageBoxA"
0040e32c  ds "user32.dll"
; undefined 9 bytes at 0040e337
0040e340  IMAGE_DIRECTORY_ENTRY_EXPORT 
0040e368  ibo32 00402606
0040e36c  ibo32 00402283
0040e370  ibo32 004024c8
0040e374  ibo32 0040e393
0040e378  ibo32 0040e39f
0040e37c  ibo32 0040e3af
0040e380  dw 0h
0040e382  dw 1h
0040e384  dw 2h
0040e386  ds "UNWISE32.EXE"
0040e393  ds "_ItemDlg@16"
0040e39f  ds "_MainWndProc@16"
0040e3af  ds "_SharedDlg@16"
; undefined 99 bytes at 0040e3bd
0040f020  ds "GLBSUninstall"
; undefined 2 bytes at 0040f02e
0040f030  ds "Software\\Microsoft\\Windows\\CurrentVersion\\SharedDLLs"
; undefined 47 bytes at 0040f065
0040f094  addr 0040f030
0040f098  addr 0040f020
0040f09c  ds "%s /z %s %s"
0040f0a8  ds "_MSRSTRT.EXE"
; undefined 3 bytes at 0040f0b5
0040f0b8  ds "_MSSETUP.EXE"
; undefined 7 bytes at 0040f0c5
0040f0cc  ds "install.log"
0040f0d8  ds "Ctl3dSubclassDlgEx"
; undefined 1 bytes at 0040f0eb
0040f0ec  ds "Ctl3dAutoSubclass"
; undefined 2 bytes at 0040f0fe
0040f100  ds "Ctl3dUnregister"
0040f110  ds "Ctl3dRegister"
; undefined 2 bytes at 0040f11e
0040f120  ds "CTL3D32.DLL"
0040f12c  ds "No Background"
; undefined 2 bytes at 0040f13a
0040f13c  ds "End Blue"
; undefined 3 bytes at 0040f145
0040f148  ds "End Green"
; undefined 2 bytes at 0040f152
0040f154  ds "End Red"
0040f15c  ds "Start Blue"
; undefined 1 bytes at 0040f167
0040f168  ds "Start Green"
0040f174  ds "Settings"
; undefined 3 bytes at 0040f17d
0040f180  ds "Start Red"
; undefined 14 bytes at 0040f18a
0040f198  ds "INSTALL.LOG"
; undefined 12 bytes at 0040f1a4
0040f1b0  ds "%s=%s"
; undefined 2 bytes at 0040f1b6
0040f1b8  ds "%s Value Name: %s=%s"
; undefined 3 bytes at 0040f1cd
0040f1d0  ds "%s Value Name: %s"
; undefined 2 bytes at 0040f1e2
0040f1e4  ds "%s: [%s] %s=%s"
; undefined 1 bytes at 0040f1f3
0040f1f4  ds "RegDB Old: "
0040f200  ds "RegDB Type: "
; undefined 3 bytes at 0040f20d
0040f210  ds "RegDB Name: "
; undefined 3 bytes at 0040f21d
0040f220  ds "RegDB Val: "
0040f22c  ds "RegDB Key: "
0040f238  ds "RegDB Root: "
; undefined 3 bytes at 0040f245
0040f248  ds "RegDB Tree: "
; undefined 11 bytes at 0040f255
0040f260  ds "File Tree: "
0040f26c  ds "Made Dir: "
; undefined 1 bytes at 0040f277
0040f278  ds "SubSystem: B"
; undefined 3 bytes at 0040f285
0040f288  ds "Icon Cmd: "
; undefined 1 bytes at 0040f293
0040f294  ds "Icon Name: "
0040f2a0  ds "Icon Group: "
; undefined 3 bytes at 0040f2ad
0040f2b0  ds "Execute Name: "
; undefined 1 bytes at 0040f2bf
0040f2c0  ds "Execute Program: "
; undefined 2 bytes at 0040f2d2
0040f2d4  ds "Execute Path: "
; undefined 1 bytes at 0040f2e3
0040f2e4  ds "INI Old: "
; undefined 2 bytes at 0040f2ee
0040f2f0  ds "INI Val: "
; undefined 2 bytes at 0040f2fa
0040f2fc  ds "INI Item: "
; undefined 1 bytes at 0040f307
0040f308  ds "INI Sect: "
; undefined 9 bytes at 0040f313
0040f31c  ds "INI File: "
; undefined 1 bytes at 0040f327
0040f328  ds "INI New: "
; undefined 2 bytes at 0040f332
0040f334  ds "Self-Register: "
0040f344  ds "Add Device: "
; undefined 3 bytes at 0040f351
0040f354  ds "Create Service: "
; undefined 3 bytes at 0040f365
0040f368  ds "File Edit: "
; undefined 8 bytes at 0040f374
0040f37c  ds "Backup Copy: "
; undefined 2 bytes at 0040f38a
0040f38c  ds "File Overwrite: "
; undefined 3 bytes at 0040f39d
0040f3a0  ds "Shell Link: "
; undefined 3 bytes at 0040f3ad
0040f3b0  ds "File Copy: "
0040f3bc  ds "Shared DLL counter ignored:"
0040f3d8  ds "Non-System File:"
; undefined 3 bytes at 0040f3e9
0040f3ec  ds "User Rights: Admin"
; undefined 1 bytes at 0040f3ff
0040f400  ds "Serial Number: "
0040f410  ds "Version Number: "
; undefined 3 bytes at 0040f421
0040f424  ds "Product: "
; undefined 2 bytes at 0040f42e
0040f430  ds "Manufacturer: "
; undefined 1 bytes at 0040f43f
0040f440  ds "Uninstall MIF: "
0040f450  ds "%s %s"
; undefined 2 bytes at 0040f456
0040f458  ds " INSTALL"
; undefined 3 bytes at 0040f461
0040f464  ds " INSTALLATION"
; undefined 2 bytes at 0040f472
0040f474  ds "Title:"
; undefined 9 bytes at 0040f47b
0040f484  ds "\\WIN32S"
; undefined 16 bytes at 0040f48c
0040f49c  ds "\r\n\r\n%s"
; undefined 1 bytes at 0040f4a3
0040f4a4  ds "GROUPS"
; undefined 1 bytes at 0040f4ab
0040f4ac  ds "PROGMAN"
0040f4b4  ds "[DeleteGroup(%s)]"
; undefined 2 bytes at 0040f4c6
0040f4c8  ds "STARTUP"
0040f4d0  ds "[DeleteItem(%s)]"
; undefined 3 bytes at 0040f4e1
0040f4e4  ds "[ShowGroup(%s,1)]"
; undefined 2 bytes at 0040f4f6
0040f4f8  ds "[ShowGroup(%s,2)]"
; undefined 30 bytes at 0040f50a
0040f528  ds "OleUninitialize"
0040f538  ds "DllUnregisterServer"
0040f54c  ds "DllRegisterServer"
; undefined 2 bytes at 0040f55e
0040f560  ds "OleInitialize"
; undefined 2 bytes at 0040f56e
0040f570  ds "OLE32.DLL"
; undefined 2 bytes at 0040f57a
0040f57c  ds "%s /UNREGSERVER"
; undefined 4 bytes at 0040f58c
0040f590  ds "Software\\Borland"
; undefined 3 bytes at 0040f5a1
0040f5a4  ds "Software\\Borland\\BLW32"
; undefined 1 bytes at 0040f5bb
0040f5bc  ds "IB_Server"
; undefined 2 bytes at 0040f5c6
0040f5c8  ds "UseCount"
; undefined 3 bytes at 0040f5d1
0040f5d4  ds "Software\\Borland\\Database Engine"
; undefined 7 bytes at 0040f5f5
0040f5fc  ds "Language"
; undefined 7 bytes at 0040f605
0040f60c  ds "Msg%d"
; undefined 2 bytes at 0040f612
0040f614  ds "[386Enh]"
; undefined 3 bytes at 0040f61d
0040f620  ds "device="
0040f628  ds "~GLBS383.TMP"
; undefined 3 bytes at 0040f635
0040f638  ds "\\SYSTEM.INI"
0040f644  ds "Font Character Set"
; undefined 1 bytes at 0040f657
0040f658  ds "Title Font"
; undefined 1 bytes at 0040f663
0040f664  ds "Times New Roman"
0040f674  ds "Canceled by user"
; undefined 3 bytes at 0040f685
0040f688  ds "Success"
0040f690  ds "Failed"
; undefined 1 bytes at 0040f697
0040f698  ds "Uninstall"
; undefined 2 bytes at 0040f6a2
0040f6a4  ds "Rollback"
; undefined 3 bytes at 0040f6ad
0040f6b0  ds "START COMPONENT\r\n  NAME = \"WORKSTATION\"\r\n  START GROUP\r\n    NAME = \"ComponentID\"\r\n    ID = 1\r\n    CLASS = \"DMTF|ComponentID|1.0\"\r\n    STAR...
0040fc98  ds "Msg1000"
0040fca0  ds "%02d/%02d/%02d %d:%02d"
; undefined 1 bytes at 0040fcb7
0040fcb8  ds "_MSSETUP.BAT"
; undefined 3 bytes at 0040fcc5
0040fcc8  ds "del %s\r\nrename %s %s\r\n"
; undefined 1 bytes at 0040fcdf
0040fce0  ds "rename"
; undefined 1 bytes at 0040fce7
0040fce8  ds "WININIT.INI"
0040fcf4  ds "~GLU%04x.TMP"
; undefined 3 bytes at 0040fd01
0040fd04  ds "[rename]\r\nNUL=%s\r\n"
; undefined 1 bytes at 0040fd17
0040fd18  ds "NUL=%s\r\n"
; undefined 15 bytes at 0040fd21
0040fd30  addr 0040fd3a
0040fd34  addr 0040fd3a
; undefined 516 bytes at 0040fd38
0040ff3c  undefined4 00000001h
; undefined 16 bytes at 0040ff40
0040ff50  undefined4 00000000h
; undefined 4 bytes at 0040ff54
0040ff58  addr 0040b7c0
0040ff5c  undefined4 00000000h
0040ff60  undefined4 00000002h
; undefined 4 bytes at 0040ff64
0040ff68  addr 0040ff68
0040ff6c  addr 0040ff68
0040ff70  undefined4 00000000h
0040ff74  undefined4 00000000h
0040ff78  undefined1 FFh
0040ff79  undefined1 00h
0040ff7a  undefined1 00h
; undefined 1019 bytes at 0040ff7b
00410376  undefined1 00h
00410377  undefined1 00h
00410378  undefined1 FFh
00410379  undefined1 00h
; undefined 1022 bytes at 0041037a
00410778  undefined4 00000000h
0041077c  addr 0040ff68
00410780  undefined4 00000000h
00410784  undefined4 000001E0h
00410788  undefined4 00000001h
; undefined 4 bytes at 0041078c
00410790  undefined4 00000002h
00410794  undefined4 00000002h
; undefined 344 bytes at 00410798
004108f0  undefined4 00000000h
; undefined 4 bytes at 004108f4
004108f8  undefined4 00000000h
; undefined 12 bytes at 004108fc
00410908  undefined4 00000000h
; undefined 12 bytes at 0041090c
00410918  undefined4 00000000h
; undefined 8 bytes at 0041091c
00410924  undefined4 00000000h
; undefined 4 bytes at 00410928
0041092c  undefined4 00000000h
00410930  undefined4 00000000h
00410934  undefined4 00000000h
; undefined 56 bytes at 00410938
00410970  undefined4 00000000h
; undefined 12 bytes at 00410974
00410980  undefined4 00000000h
; undefined 4 bytes at 00410984
00410988  undefined4 00000000h
0041098c  undefined4 00000000h
00410990  undefined4 00000000h
; undefined 4 bytes at 00410994
00410998  undefined4 C0000005h
; undefined 8 bytes at 0041099c
004109a4  undefined4 C000001Dh
; undefined 8 bytes at 004109a8
004109b0  undefined4 C0000096h
; undefined 16 bytes at 004109b4
004109c4  undefined4 00000000h
; undefined 8 bytes at 004109c8
004109d0  undefined4 00000000h
; undefined 60 bytes at 004109d4
00410a10  undefined4 00000003h
00410a14  undefined4 00000007h
00410a18  undefined4 0000000Ah
00410a1c  undefined4 0000008Ch
00410a20  undefined4 00000000h
; undefined 4 bytes at 00410a24
00410a28  undefined4 00000000h
; undefined 4 bytes at 00410a2c
00410a30  undefined4 00000000h
00410a34  undefined1 00h
; undefined 255 bytes at 00410a35
00410b34  undefined4 00000000h
00410b38  undefined4 00000000h
; undefined 4 bytes at 00410b3c
00410b40  undefined4 00000000h
00410b44  undefined4 00000000h
00410b48  undefined4 00000000h
00410b4c  undefined4 00000000h
00410b50  undefined1 01h
00410b51  undefined1 02h
; undefined 6 bytes at 00410b52
00410b58  undefined4 000003A4h
; undefined 44 bytes at 00410b5c
00410b88  undefined4 000003A8h
; undefined 188 bytes at 00410b8c
00410c48  undefined4 00000002h
; undefined 4 bytes at 00410c4c
00410c50  undefined4 00000008h
; undefined 4 bytes at 00410c54
00410c58  undefined4 00000009h
00410c5c  addr 0040e21c
; undefined 120 bytes at 00410c60
00410cd8  undefined4 00000000h
; undefined 4 bytes at 00410cdc
00410ce0  undefined4 00000000h
00410ce4  undefined4 00000000h
00410ce8  undefined4 00000000h
; undefined 4 bytes at 00410cec
00410cf0  undefined4 00000000h
; undefined 264 bytes at 00410cf4
00410dfc  undefined4 00000000h
00410e00  undefined4 00000000h
00410e04  undefined4 00000000h
00410e08  undefined4 00000000h
00410e0c  undefined4 00000000h
00410e10  undefined4 00000000h
00410e14  undefined4 00000000h
00410e18  undefined4 00000000h
00410e1c  undefined4 00000000h
00410e20  undefined4 00000000h
00410e24  undefined4 00000000h
00410e28  undefined4 00000000h
00410e2c  undefined4 00000000h
00410e30  undefined4 00000000h
00410e34  undefined4 00000000h
00410e38  undefined4 00000000h
00410e3c  undefined1 00h
; undefined 3 bytes at 00410e3d
00410e40  undefined4 00000000h
00410e44  undefined4 00000000h
00410e48  undefined4 00000000h
00410e4c  undefined4 00000000h
00410e50  undefined4 00000000h
00410e54  undefined4 00000000h
00410e58  undefined2 0000h
; undefined 2 bytes at 00410e5a
00410e5c  undefined4 00000000h
00410e60  undefined4 00000000h
00410e64  undefined4 00000000h
00410e68  undefined4 00000000h
00410e6c  undefined4 00000000h
00410e70  undefined4 00000000h
00410e74  undefined4 00000000h
00410e78  undefined4 00000000h
00410e7c  undefined4 00000000h
00410e80  undefined4 00000000h
00410e84  undefined4 00000000h
00410e88  undefined4 00000000h
00410e8c  undefined4 00000000h
00410e90  undefined4 00000000h
00410e94  undefined4 00000000h
00410e98  undefined4 00000000h
00410e9c  undefined4 00000000h
00410ea0  undefined4 00000000h
00410ea4  undefined4 00000000h
; undefined 8 bytes at 00410ea8
00410eb0  undefined4 00000000h
00410eb4  undefined4 00000000h
00410eb8  undefined4 00000000h
00410ebc  undefined4 00000000h
00410ec0  undefined4 00000000h
00410ec4  undefined4 00000000h
00410ec8  undefined4 00000000h
; undefined 4 bytes at 00410ecc
00410ed0  undefined4 00000000h
00410ed4  undefined4 00000000h
00410ed8  undefined4 00000000h
; undefined 4 bytes at 00410edc
00410ee0  undefined1 00h
; undefined 639 bytes at 00410ee1
00411160  undefined1 00h
; undefined 3 bytes at 00411161
00411164  undefined4 00000000h
00411168  undefined4 00000000h
0041116c  undefined4 00000000h
00411170  undefined4 00000000h
00411174  undefined4 00000000h
00411178  undefined4 00000000h
0041117c  undefined4 00000000h
00411180  undefined4 00000000h
00411184  undefined4 00000000h
00411188  undefined4 00000000h
0041118c  undefined4 00000000h
00411190  undefined4 00000000h
00411194  undefined4 00000000h
00411198  undefined4 00000000h
0041119c  undefined4 00000000h
004111a0  undefined4 00000000h
; undefined 36 bytes at 004111a4
004111c8  undefined4 00000000h
004111cc  undefined4 00000000h
004111d0  undefined4 00000000h
004111d4  undefined4 00000000h
004111d8  undefined4 00000000h
004111dc  undefined4 00000000h
004111e0  undefined4 00000000h
004111e4  undefined4 00000000h
004111e8  undefined4 00000000h
004111ec  undefined4 00000000h
004111f0  undefined2 0000h
; undefined 2 bytes at 004111f2
004111f4  undefined4 00000000h
004111f8  undefined4 00000000h
; undefined 4 bytes at 004111fc
00411200  undefined4 00000000h
00411204  undefined4 00000000h
; undefined 248 bytes at 00411208
00411300  undefined4 00000000h
00411304  undefined4 00000000h
00411308  undefined4 00000000h
0041130c  undefined4 00000000h
00411310  undefined4 00000000h
00411314  undefined4 00000000h
00412000  ddw 12108h
00412004  ddw 0h
00412008  ddw 0h
0041200c  ddw 12974h
00412010  ddw 12400h
00412014  ddw 12280h
00412018  ddw 0h
0041201c  ddw 0h
00412020  ddw 12D12h
00412024  ddw 12578h
00412028  ddw 120BCh
0041202c  ddw 0h
00412030  ddw 0h
00412034  ddw 12E40h
00412038  ddw 123B4h
0041203c  ddw 12368h
00412040  ddw 0h
00412044  ddw 0h
00412048  ddw 12E5Eh
0041204c  ddw 12660h
00412050  ddw 12078h
00412054  ddw 0h
00412058  ddw 0h
0041205c  ddw 12F78h
00412060  ddw 12370h
; undefined 20 bytes at 00412064
00412078  ddw 12EE6h
0041207c  ddw 12E6Ch
00412080  ddw 12E7Ah
00412084  ddw 12E8Eh
00412088  ddw 12E9Eh
0041208c  ddw 12EB4h
00412090  ddw 12EC6h
00412094  ddw 12ED6h
00412098  ddw 12EF6h
0041209c  ddw 12F08h
004120a0  ddw 12F18h
004120a4  ddw 12F2Ah
004120a8  ddw 12F38h
004120ac  ddw 12F46h
004120b0  ddw 12F56h
004120b4  ddw 12F68h
; undefined 4 bytes at 004120b8
004120bc  ddw 12D1Eh
004120c0  ddw 12D40h
004120c4  ddw 12D52h
004120c8  ddw 12D62h
004120cc  ddw 12D72h
004120d0  ddw 12D7Ch
004120d4  ddw 12D90h
004120d8  ddw 12D9Eh
004120dc  ddw 12DACh
004120e0  ddw 12DB8h
004120e4  ddw 12DC2h
004120e8  ddw 12DD8h
004120ec  ddw 12DEEh
004120f0  ddw 12E04h
004120f4  ddw 12E12h
004120f8  ddw 12E22h
004120fc  ddw 12E30h
00412100  ddw 12D2Eh
; undefined 4 bytes at 00412104
00412108  ddw 12920h
0041210c  ddw 128C4h
00412110  ddw 128D6h
00412114  ddw 128E6h
00412118  ddw 128F2h
0041211c  ddw 12908h
00412120  ddw 1289Ah
00412124  ddw 128AEh
00412128  ddw 12930h
0041212c  ddw 1293Eh
00412130  ddw 1294Ch
00412134  ddw 12956h
00412138  ddw 12966h
0041213c  ddw 12878h
00412140  ddw 1288Ah
00412144  ddw 1273Eh
00412148  ddw 1272Ch
0041214c  ddw 1271Ch
00412150  ddw 1270Ch
00412154  ddw 126F4h
00412158  ddw 126E8h
0041215c  ddw 126DEh
00412160  ddw 126D4h
00412164  ddw 126CAh
00412168  ddw 126BAh
0041216c  ddw 126AEh
00412170  ddw 126A2h
00412174  ddw 12696h
00412178  ddw 12680h
0041217c  ddw 12672h
00412180  ddw 12862h
00412184  ddw 12844h
00412188  ddw 1283Ah
0041218c  ddw 1282Ah
00412190  ddw 12814h
00412194  ddw 1280Ah
00412198  ddw 127EEh
0041219c  ddw 127E2h
004121a0  ddw 127D6h
004121a4  ddw 127C6h
004121a8  ddw 127B2h
004121ac  ddw 127A6h
004121b0  ddw 1278Eh
004121b4  ddw 1277Eh
004121b8  ddw 1276Eh
004121bc  ddw 1275Ch
004121c0  ddw 1274Eh
004121c4  ddw 12912h
004121c8  ddw 13262h
004121cc  ddw 1322Eh
004121d0  ddw 13216h
004121d4  ddw 131FCh
004121d8  ddw 131E0h
004121dc  ddw 131D4h
004121e0  ddw 131C8h
004121e4  ddw 131BCh
004121e8  ddw 13248h
004121ec  ddw 131AAh
004121f0  ddw 12668h
004121f4  ddw 1319Ah
004121f8  ddw 13188h
004121fc  ddw 13178h
00412200  ddw 13164h
00412204  ddw 13150h
00412208  ddw 13142h
0041220c  ddw 13130h
00412210  ddw 1311Eh
00412214  ddw 1310Eh
00412218  ddw 130F8h
0041221c  ddw 130E8h
00412220  ddw 130D2h
00412224  ddw 130C2h
00412228  ddw 130B4h
0041222c  ddw 130A6h
00412230  ddw 13098h
00412234  ddw 1308Ah
00412238  ddw 13078h
0041223c  ddw 13066h
00412240  ddw 13052h
00412244  ddw 13046h
00412248  ddw 13032h
0041224c  ddw 13024h
00412250  ddw 13016h
00412254  ddw 13006h
00412258  ddw 12FF8h
0041225c  ddw 12FECh
00412260  ddw 12FD4h
00412264  ddw 12FBCh
00412268  ddw 12FA2h
0041226c  ddw 13278h
00412270  ddw 1326Eh
00412274  ddw 12F92h
00412278  ddw 12F86h
; undefined 4 bytes at 0041227c
00412280  ddw 12A80h
00412284  ddw 12A74h
00412288  ddw 12A58h
0041228c  ddw 12A4Ch
00412290  ddw 12A3Ch
00412294  ddw 12A66h
00412298  ddw 12A8Ch
0041229c  ddw 12A02h
004122a0  ddw 129F2h
004122a4  ddw 129E4h
004122a8  ddw 129D4h
004122ac  ddw 129C0h
004122b0  ddw 129ACh
004122b4  ddw 1299Eh
004122b8  ddw 12992h
004122bc  ddw 12982h
004122c0  ddw 12A9Ah
004122c4  ddw 12AACh
004122c8  ddw 12AB8h
004122cc  ddw 12AC8h
004122d0  ddw 12AD6h
004122d4  ddw 12AE8h
004122d8  ddw 12AFAh
004122dc  ddw 12B06h
004122e0  ddw 12B18h
004122e4  ddw 12B20h
004122e8  ddw 12B32h
004122ec  ddw 12B3Eh
004122f0  ddw 12B4Eh
004122f4  ddw 12B5Ch
004122f8  ddw 12B6Eh
004122fc  ddw 12B7Ah
00412300  ddw 12B88h
00412304  ddw 12B98h
00412308  ddw 12D04h
0041230c  ddw 12CF8h
00412310  ddw 12CE4h
00412314  ddw 12CD6h
00412318  ddw 12CC4h
0041231c  ddw 12CAEh
00412320  ddw 12C9Ch
00412324  ddw 12C8Eh
00412328  ddw 12C74h
0041232c  ddw 12C5Ch
00412330  ddw 12C4Eh
00412334  ddw 12C2Ah
00412338  ddw 12C0Ah
0041233c  ddw 12BFEh
00412340  ddw 12BF2h
00412344  ddw 12BE0h
00412348  ddw 12BD2h
0041234c  ddw 12BC0h
00412350  ddw 12BAAh
00412354  ddw 12A26h
00412358  ddw 12A12h
0041235c  ddw 12C18h
00412360  ddw 12C3Ah
; undefined 4 bytes at 00412364
00412368  ddw 12E4Ah
; undefined 4 bytes at 0041236c
00412370  addr 00012ee6
00412374  addr 00012e6c
00412378  addr 00012e7a
0041237c  addr 00012e8e
00412380  addr 00012e9e
00412384  addr 00012eb4
00412388  addr 00012ec6
0041238c  addr 00012ed6
00412390  addr 00012ef6
00412394  addr 00012f08
00412398  addr 00012f18
0041239c  addr 00012f2a
004123a0  addr 00012f38
004123a4  addr 00012f46
004123a8  addr 00012f56
004123ac  addr 00012f68
; undefined 4 bytes at 004123b0
004123b4  addr 00012d1e
004123b8  addr 00012d40
004123bc  addr 00012d52
004123c0  addr 00012d62
004123c4  addr 00012d72
004123c8  addr 00012d7c
004123cc  addr 00012d90
004123d0  addr 00012d9e
004123d4  addr 00012dac
004123d8  addr 00012db8
004123dc  addr 00012dc2
004123e0  addr 00012dd8
004123e4  addr 00012dee
004123e8  addr 00012e04
004123ec  addr 00012e12
004123f0  addr 00012e22
004123f4  addr 00012e30
004123f8  addr 00012d2e
; undefined 4 bytes at 004123fc
00412400  addr 00012920
00412404  addr 000128c4
00412408  addr 000128d6
0041240c  addr 000128e6
00412410  addr 000128f2
00412414  addr 00012908
00412418  addr 0001289a
0041241c  addr 000128ae
00412420  addr 00012930
00412424  addr 0001293e
00412428  addr 0001294c
0041242c  addr 00012956
00412430  addr 00012966
00412434  addr 00012878
00412438  addr 0001288a
0041243c  addr 0001273e
00412440  addr 0001272c
00412444  addr 0001271c
00412448  addr 0001270c
0041244c  addr 000126f4
00412450  addr 000126e8
00412454  addr 000126de
00412458  addr 000126d4
0041245c  addr 000126ca
00412460  addr 000126ba
00412464  addr 000126ae
00412468  addr 000126a2
0041246c  addr 00012696
00412470  addr 00012680
00412474  addr 00012672
00412478  addr 00012862
0041247c  addr 00012844
00412480  addr 0001283a
00412484  addr 0001282a
00412488  addr 00012814
0041248c  addr 0001280a
00412490  addr 000127ee
00412494  addr 000127e2
00412498  addr 000127d6
0041249c  addr 000127c6
004124a0  addr 000127b2
004124a4  addr 000127a6
004124a8  addr 0001278e
004124ac  addr 0001277e
004124b0  addr 0001276e
004124b4  addr 0001275c
004124b8  addr 0001274e
004124bc  addr 00012912
004124c0  addr 00013262
004124c4  addr 0001322e
004124c8  addr 00013216
004124cc  addr 000131fc
004124d0  addr 000131e0
004124d4  addr 000131d4
004124d8  addr 000131c8
004124dc  addr 000131bc
004124e0  addr 00013248
004124e4  addr 000131aa
004124e8  addr 00012668
004124ec  addr 0001319a
004124f0  addr 00013188
004124f4  addr 00013178
004124f8  addr 00013164
004124fc  addr 00013150
00412500  addr 00013142
00412504  addr 00013130
00412508  addr 0001311e
0041250c  addr 0001310e
00412510  addr 000130f8
00412514  addr 000130e8
00412518  addr 000130d2
0041251c  addr 000130c2
00412520  addr 000130b4
00412524  addr 000130a6
00412528  addr 00013098
0041252c  addr 0001308a
00412530  addr 00013078
00412534  addr 00013066
00412538  addr 00013052
0041253c  addr 00013046
00412540  addr 00013032
00412544  addr 00013024
00412548  addr 00013016
0041254c  addr 00013006
00412550  addr 00012ff8
00412554  addr 00012fec
00412558  addr 00012fd4
0041255c  addr 00012fbc
00412560  addr 00012fa2
00412564  addr 00013278
00412568  addr 0001326e
0041256c  addr 00012f92
00412570  addr 00012f86
; undefined 4 bytes at 00412574
00412578  addr 00012a80
0041257c  addr 00012a74
00412580  addr 00012a58
00412584  addr 00012a4c
00412588  addr 00012a3c
0041258c  addr 00012a66
00412590  addr 00012a8c
00412594  addr 00012a02
00412598  addr 000129f2
0041259c  addr 000129e4
004125a0  addr 000129d4
004125a4  addr 000129c0
004125a8  addr 000129ac
004125ac  addr 0001299e
004125b0  addr 00012992
004125b4  addr 00012982
004125b8  addr 00012a9a
004125bc  addr 00012aac
004125c0  addr 00012ab8
004125c4  addr 00012ac8
004125c8  addr 00012ad6
004125cc  addr 00012ae8
004125d0  addr 00012afa
004125d4  addr 00012b06
004125d8  addr 00012b18
004125dc  addr 00012b20
004125e0  addr 00012b32
004125e4  addr 00012b3e
004125e8  addr 00012b4e
004125ec  addr 00012b5c
004125f0  addr 00012b6e
004125f4  addr 00012b7a
004125f8  addr 00012b88
004125fc  addr 00012b98
00412600  addr 00012d04
00412604  addr 00012cf8
00412608  addr 00012ce4
0041260c  addr 00012cd6
00412610  addr 00012cc4
00412614  addr 00012cae
00412618  addr 00012c9c
0041261c  addr 00012c8e
00412620  addr 00012c74
00412624  addr 00012c5c
00412628  addr 00012c4e
0041262c  addr 00012c2a
00412630  addr 00012c0a
00412634  addr 00012bfe
00412638  addr 00012bf2
0041263c  addr 00012be0
00412640  addr 00012bd2
00412644  addr 00012bc0
00412648  addr 00012baa
0041264c  addr 00012a26
00412650  addr 00012a12
00412654  addr 00012c18
00412658  addr 00012c3a
; undefined 4 bytes at 0041265c
00412660  addr 00012e4a
; undefined 4 bytes at 00412664
00412668  dw 26Ah
0041266a  ds "WinExec"
00412672  dw 4Dh
00412674  ds "DeleteFileA"
00412680  dw FBh
00412682  ds "GetModuleFileNameA"
; undefined 1 bytes at 00412695
00412696  dw 1ADh
00412698  ds "OpenFile"
; undefined 1 bytes at 004126a1
004126a2  dw 296h
004126a4  ds "lstrcpyA"
; undefined 1 bytes at 004126ad
004126ae  dw 29Ch
004126b0  ds "lstrlenA"
; undefined 1 bytes at 004126b9
004126ba  dw 99h
004126bc  ds "FreeResource"
; undefined 1 bytes at 004126c9
004126ca  dw 286h
004126cc  ds "_lclose"
004126d4  dw 28Bh
004126d6  ds "_lwrite"
004126de  dw 287h
004126e0  ds "_lcreat"
004126e8  dw 28Dh
004126ea  ds "lstrcatA"
; undefined 1 bytes at 004126f3
004126f4  dw 150h
004126f6  ds "GetWindowsDirectoryA"
; undefined 1 bytes at 0041270b
0041270c  dw 1A1h
0041270e  ds "LockResource"
; undefined 1 bytes at 0041271b
0041271c  dw 193h
0041271e  ds "LoadResource"
; undefined 1 bytes at 0041272b
0041272c  dw 239h
0041272e  ds "SizeofResource"
; undefined 1 bytes at 0041273d
0041273e  dw 88h
00412740  ds "FindResourceA"
0041274e  dw 97h
00412750  ds "FreeLibrary"
0041275c  dw 115h
0041275e  ds "GetProcAddress"
; undefined 1 bytes at 0041276d
0041276e  dw 18Eh
00412770  ds "LoadLibraryA"
; undefined 1 bytes at 0041277d
0041277e  dw 20Eh
00412780  ds "SetErrorMode"
; undefined 1 bytes at 0041278d
0041278e  dw 10Bh
00412790  ds "GetPrivateProfileIntA"
004127a6  dw 24h
004127a8  ds "CopyFileA"
004127b2  dw 13Ah
004127b4  ds "GetTempFileNameA"
; undefined 1 bytes at 004127c5
004127c6  dw 13Ch
004127c8  ds "GetTempPathA"
; undefined 1 bytes at 004127d5
004127d6  dw 293h
004127d8  ds "lstrcmpiA"
004127e2  dw 290h
004127e4  ds "lstrcmpA"
; undefined 1 bytes at 004127ed
004127ee  dw 111h
004127f0  ds "GetPrivateProfileStringA"
; undefined 1 bytes at 00412809
0041280a  dw 289h
0041280c  ds "_lopen"
; undefined 1 bytes at 00412813
00412814  dw 130h
00412816  ds "GetSystemDirectoryA"
0041282a  dw DEh
0041282c  ds "GetDriveTypeA"
0041283a  dw 28Ah
0041283c  ds "_lread"
; undefined 1 bytes at 00412843
00412844  dw 27Ah
00412846  ds "WritePrivateProfileStringA"
; undefined 1 bytes at 00412861
00412862  dw 265h
00412864  ds "WaitForSingleObject"
00412878  dw 3Ch
0041287a  ds "CreateProcessA"
; undefined 1 bytes at 00412889
0041288a  dw 14Ch
0041288c  ds "GetVersionExA"
0041289a  dw 1DBh
0041289c  ds "RemoveDirectoryA"
; undefined 1 bytes at 004128ad
004128ae  dw 212h
004128b0  ds "SetFileAttributesA"
; undefined 1 bytes at 004128c3
004128c4  dw 81h
004128c6  ds "FindFirstFileA"
; undefined 1 bytes at 004128d5
004128d6  dw 86h
004128d8  ds "FindNextFileA"
004128e6  dw 7Dh
004128e8  ds "FindClose"
004128f2  dw E7h
004128f4  ds "GetFileAttributesA"
; undefined 1 bytes at 00412907
00412908  dw 288h
0041290a  ds "_llseek"
00412912  dw 15Bh
00412914  ds "GlobalFree"
; undefined 1 bytes at 0041291f
00412920  dw 15Eh
00412922  ds "GlobalHandle"
; undefined 1 bytes at 0041292f
00412930  dw 15Fh
00412932  ds "GlobalLock"
; undefined 1 bytes at 0041293d
0041293e  dw 154h
00412940  ds "GlobalAlloc"
0041294c  dw 1A8h
0041294e  ds "MulDiv"
; undefined 1 bytes at 00412955
00412956  dw F4h
00412958  ds "GetLocalTime"
; undefined 1 bytes at 00412965
00412966  dw 1A5h
00412968  ds "MoveFileExA"
00412974  ds "KERNEL32.dll"
; undefined 1 bytes at 00412981
00412982  dw CBh
00412984  ds "ExitWindowsEx"
00412992  dw 262h
00412994  ds "wsprintfA"
0041299e  dw 115h
004129a0  ds "GetMessageA"
004129ac  dw 90h
004129ae  ds "DispatchMessageA"
; undefined 1 bytes at 004129bf
004129c0  dw 243h
004129c2  ds "TranslateMessage"
; undefined 1 bytes at 004129d3
004129d4  dw 8Ah
004129d6  ds "DestroyWindow"
004129e4  dw 195h
004129e6  ds "MessageBoxA"
004129f2  dw 1D9h
004129f4  ds "SendMessageA"
; undefined 1 bytes at 00412a01
00412a02  dw 1AFh
00412a04  ds "PeekMessageA"
; undefined 1 bytes at 00412a11
00412a12  dw 160h
00412a14  ds "IsDialogMessageA"
; undefined 1 bytes at 00412a25
00412a26  dw 4Bh
00412a28  ds "CreateDialogParamA"
; undefined 1 bytes at 00412a3b
00412a3c  dw B2h
00412a3e  ds "EnableWindow"
; undefined 1 bytes at 00412a4b
00412a4c  dw 1EBh
00412a4e  ds "SetCursor"
00412a58  dw 172h
00412a5a  ds "LoadCursorA"
00412a66  dw 129h
00412a68  ds "GetSysColor"
00412a74  dw 16Dh
00412a76  ds "KillTimer"
00412a80  dw 215h
00412a82  ds "SetTimer"
; undefined 1 bytes at 00412a8b
00412a8c  dw 170h
00412a8e  ds "LoadBitmapA"
00412a9a  dw 1BDh
00412a9c  ds "RegisterClassA"
; undefined 1 bytes at 00412aab
00412aac  dw 176h
00412aae  ds "LoadIconA"
00412ab8  dw 24Fh
00412aba  ds "UpdateWindow"
; undefined 1 bytes at 00412ac7
00412ac8  dw 22Ch
00412aca  ds "ShowWindow"
; undefined 1 bytes at 00412ad5
00412ad6  dw 220h
00412ad8  ds "SetWindowTextA"
; undefined 1 bytes at 00412ae7
00412ae8  dw 55h
00412aea  ds "CreateWindowExA"
00412afa  dw 1CCh
00412afc  ds "ReleaseDC"
00412b06  dw 152h
00412b08  ds "InvalidateRect"
; undefined 1 bytes at 00412b17
00412b18  dw EEh
00412b1a  ds "GetDC"
00412b20  dw 80h
00412b22  ds "DefWindowProcA"
; undefined 1 bytes at 00412b31
00412b32  dw B6h
00412b34  ds "EndPaint"
; undefined 1 bytes at 00412b3d
00412b3e  dw E4h
00412b40  ds "GetClientRect"
00412b4e  dw 9h
00412b50  ds "BeginPaint"
; undefined 1 bytes at 00412b5b
00412b5c  dw 1B3h
00412b5e  ds "PostQuitMessage"
00412b6e  dw B4h
00412b70  ds "EndDialog"
00412b7a  dw 19Dh
00412b7c  ds "MoveWindow"
; undefined 1 bytes at 00412b87
00412b88  dw 13Dh
00412b8a  ds "GetWindowRect"
00412b98  dw 1F1h
00412b9a  ds "SetDlgItemTextA"
00412baa  dw 1D7h
00412bac  ds "SendDlgItemMessageA"
00412bc0  dw 1D2h
00412bc2  ds "ScreenToClient"
; undefined 1 bytes at 00412bd1
00412bd2  dw F3h
00412bd4  ds "GetDlgItem"
; undefined 1 bytes at 00412bdf
00412be0  dw 13Fh
00412be2  ds "GetWindowTextA"
; undefined 1 bytes at 00412bf1
00412bf2  dw D2h
00412bf4  ds "FrameRect"
00412bfe  dw 1F4h
00412c00  ds "SetFocus"
; undefined 1 bytes at 00412c09
00412c0a  dw 1A1h
00412c0c  ds "OemToCharA"
; undefined 1 bytes at 00412c17
00412c18  dw 79h
00412c1a  ds "DdeUninitialize"
00412c2a  dw 63h
00412c2c  ds "DdeDisconnect"
00412c3a  dw 66h
00412c3c  ds "DdeFreeDataHandle"
00412c4e  dw 68h
00412c50  ds "DdeGetData"
; undefined 1 bytes at 00412c5b
00412c5c  dw 5Ch
00412c5e  ds "DdeClientTransaction"
; undefined 1 bytes at 00412c73
00412c74  dw 61h
00412c76  ds "DdeCreateStringHandleA"
; undefined 1 bytes at 00412c8d
00412c8e  dw 5Eh
00412c90  ds "DdeConnect"
; undefined 1 bytes at 00412c9b
00412c9c  dw 6Ch
00412c9e  ds "DdeInitializeA"
; undefined 1 bytes at 00412cad
00412cae  dw 60h
00412cb0  ds "DdeCreateDataHandle"
00412cc4  dw 8Eh
00412cc6  ds "DialogBoxParamA"
00412cd6  dw CDh
00412cd8  ds "FindWindowA"
00412ce4  dw B8h
00412ce6  ds "EnumChildWindows"
; undefined 1 bytes at 00412cf7
00412cf8  dw 11Dh
00412cfa  ds "GetParent"
00412d04  dw 183h
00412d06  ds "LoadStringA"
00412d12  ds "USER32.dll"
; undefined 1 bytes at 00412d1d
00412d1e  dw 46h
00412d20  ds "DeleteObject"
; undefined 1 bytes at 00412d2d
00412d2e  dw FBh
00412d30  ds "GetStockObject"
; undefined 1 bytes at 00412d3f
00412d40  dw 138h
00412d42  ds "RealizePalette"
; undefined 1 bytes at 00412d51
00412d52  dw 14Ch
00412d54  ds "SelectPalette"
00412d62  dw 14Bh
00412d64  ds "SelectObject"
; undefined 1 bytes at 00412d71
00412d72  dw 123h
00412d74  ds "PatBlt"
; undefined 1 bytes at 00412d7b
00412d7c  dw 40h
00412d7e  ds "CreateSolidBrush"
; undefined 1 bytes at 00412d8f
00412d90  dw 62h
00412d92  ds "ExtTextOutA"
00412d9e  dw 151h
00412da0  ds "SetBkColor"
; undefined 1 bytes at 00412dab
00412dac  dw 43h
00412dae  ds "DeleteDC"
; undefined 1 bytes at 00412db7
00412db8  dw Ah
00412dba  ds "BitBlt"
; undefined 1 bytes at 00412dc1
00412dc2  dw 1Fh
00412dc4  ds "CreateCompatibleDC"
; undefined 1 bytes at 00412dd7
00412dd8  dw 108h
00412dda  ds "GetTextExtentPointA"
00412dee  dw 2Ch
00412df0  ds "CreateFontIndirectA"
00412e04  dw EBh
00412e06  ds "GetObjectA"
; undefined 1 bytes at 00412e11
00412e12  dw 35h
00412e14  ds "CreatePalette"
00412e22  dw 2Bh
00412e24  ds "CreateFontA"
00412e30  dw C8h
00412e32  ds "GetDeviceCaps"
00412e40  ds "GDI32.dll"
00412e4a  dw 9h
00412e4c  ds "GetOpenFileNameA"
; undefined 1 bytes at 00412e5d
00412e5e  ds "comdlg32.dll"
; undefined 1 bytes at 00412e6b
00412e6c  dw 117h
00412e6e  ds "RegCloseKey"
00412e7a  dw 136h
00412e7c  ds "RegQueryValueExA"
; undefined 1 bytes at 00412e8d
00412e8e  dw 12Eh
00412e90  ds "RegOpenKeyExA"
00412e9e  dw 24h
00412ea0  ds "CloseServiceHandle"
; undefined 1 bytes at 00412eb3
00412eb4  dw 105h
00412eb6  ds "OpenSCManagerA"
; undefined 1 bytes at 00412ec5
00412ec6  dw 11Eh
00412ec8  ds "RegDeleteKeyA"
00412ed6  dw 123h
00412ed8  ds "RegEnumKeyExA"
00412ee6  dw 126h
00412ee8  ds "RegEnumValueA"
00412ef6  dw 120h
00412ef8  ds "RegDeleteValueA"
00412f08  dw 140h
00412f0a  ds "RegSetValueA"
; undefined 1 bytes at 00412f17
00412f18  dw 141h
00412f1a  ds "RegSetValueExA"
; undefined 1 bytes at 00412f29
00412f2a  dw 122h
00412f2c  ds "RegEnumKeyA"
00412f38  dw 12Dh
00412f3a  ds "RegOpenKeyA"
00412f46  dw 49h
00412f48  ds "DeleteService"
00412f56  dw 25h
00412f58  ds "ControlService"
; undefined 1 bytes at 00412f67
00412f68  dw 107h
00412f6a  ds "OpenServiceA"
; undefined 1 bytes at 00412f77
00412f78  ds "ADVAPI32.dll"
; undefined 1 bytes at 00412f85
00412f86  dw 16Dh
00412f88  ds "HeapFree"
; undefined 1 bytes at 00412f91
00412f92  dw F3h
00412f94  ds "GetLastError"
; undefined 1 bytes at 00412fa1
00412fa2  dw 20Ch
00412fa4  ds "SetEnvironmentVariableA"
00412fbc  dw D0h
00412fbe  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 00412fd3
00412fd4  dw 207h
00412fd6  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 00412feb
00412fec  dw 167h
00412fee  ds "HeapAlloc"
00412ff8  dw 17h
00412ffa  ds "CloseHandle"
00413006  dw 20Bh
00413008  ds "SetEndOfFile"
; undefined 1 bytes at 00413015
00413016  dw EEh
00413018  ds "GetFileType"
00413024  dw 30h
00413026  ds "CreateFileA"
00413032  dw EFh
00413034  ds "GetFullPathNameA"
; undefined 1 bytes at 00413045
00413046  dw 1A4h
00413048  ds "MoveFileA"
00413052  dw FDh
00413054  ds "GetModuleHandleA"
; undefined 1 bytes at 00413065
00413066  dw 127h
00413068  ds "GetStartupInfoA"
00413078  dw A9h
0041307a  ds "GetCommandLineA"
0041308a  dw 14Bh
0041308c  ds "GetVersion"
; undefined 1 bytes at 00413097
00413098  dw 16Bh
0041309a  ds "HeapDestroy"
004130a6  dw 169h
004130a8  ds "HeapCreate"
; undefined 1 bytes at 004130b3
004130b4  dw 259h
004130b6  ds "VirtualFree"
004130c2  dw 256h
004130c4  ds "VirtualAlloc"
; undefined 1 bytes at 004130d1
004130d2  dw 1A9h
004130d4  ds "MultiByteToWideChar"
004130e8  dw 18Bh
004130ea  ds "LCMapStringA"
; undefined 1 bytes at 004130f7
004130f8  dw 269h
004130fa  ds "WideCharToMultiByte"
0041310e  dw 18Ch
00413110  ds "LCMapStringW"
; undefined 1 bytes at 0041311d
0041311e  dw 12Ah
00413120  ds "GetStringTypeA"
; undefined 1 bytes at 0041312f
00413130  dw 12Dh
00413132  ds "GetStringTypeW"
; undefined 1 bytes at 00413141
00413142  dw 6Ah
00413144  ds "ExitProcess"
00413150  dw 241h
00413152  ds "TerminateProcess"
; undefined 1 bytes at 00413163
00413164  dw D2h
00413166  ds "GetCurrentProcess"
00413178  dw 224h
0041317a  ds "SetStdHandle"
; undefined 1 bytes at 00413187
00413188  dw 216h
0041318a  ds "SetHandleCount"
; undefined 1 bytes at 00413199
0041319a  dw 129h
0041319c  ds "GetStdHandle"
; undefined 1 bytes at 004131a9
004131aa  dw 214h
004131ac  ds "SetFilePointer"
; undefined 1 bytes at 004131bb
004131bc  dw 276h
004131be  ds "WriteFile"
004131c8  dw 1D2h
004131ca  ds "ReadFile"
; undefined 1 bytes at 004131d3
004131d4  dw 1E1h
004131d6  ds "RtlUnwind"
004131e0  dw 24Bh
004131e2  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 004131fb
004131fc  dw 95h
004131fe  ds "FreeEnvironmentStringsA"
00413216  dw E0h
00413218  ds "GetEnvironmentStrings"
0041322e  dw 96h
00413230  ds "FreeEnvironmentStringsW"
00413248  dw E2h
0041324a  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 00413261
00413262  dw A2h
00413264  ds "GetCPInfo"
0041326e  dw 9Ch
00413270  ds "GetACP"
; undefined 1 bytes at 00413277
00413278  dw 108h
0041327a  ds "GetOEMCP"
; undefined 381 bytes at 00413283
00414000  IMAGE_RESOURCE_DIRECTORY 
00414010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414040  IMAGE_RESOURCE_DIRECTORY 
00414050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414058  IMAGE_RESOURCE_DIRECTORY 
00414068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414070  IMAGE_RESOURCE_DIRECTORY 
00414080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414088  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414090  IMAGE_RESOURCE_DIRECTORY 
004140a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140c8  IMAGE_RESOURCE_DIRECTORY 
004140d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140e0  IMAGE_RESOURCE_DIRECTORY 
004140f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004140f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414100  IMAGE_RESOURCE_DIRECTORY 
00414110  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414118  IMAGE_RESOURCE_DIRECTORY 
00414128  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414130  IMAGE_RESOURCE_DIRECTORY 
00414140  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414148  IMAGE_RESOURCE_DIRECTORY 
00414158  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414160  IMAGE_RESOURCE_DIRECTORY 
00414170  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414178  IMAGE_RESOURCE_DIRECTORY 
00414188  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414190  IMAGE_RESOURCE_DIRECTORY 
004141a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141a8  IMAGE_RESOURCE_DIRECTORY 
004141b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141c0  IMAGE_RESOURCE_DIRECTORY 
004141d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141d8  IMAGE_RESOURCE_DIRECTORY 
004141e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004141f0  IMAGE_RESOURCE_DIRECTORY 
00414200  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414208  IMAGE_RESOURCE_DIRECTORY 
00414218  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00414220  IMAGE_RESOURCE_DATA_ENTRY 
00414230  IMAGE_RESOURCE_DATA_ENTRY 
00414240  IMAGE_RESOURCE_DATA_ENTRY 
00414250  IMAGE_RESOURCE_DATA_ENTRY 
00414260  IMAGE_RESOURCE_DATA_ENTRY 
00414270  IMAGE_RESOURCE_DATA_ENTRY 
00414280  IMAGE_RESOURCE_DATA_ENTRY 
00414290  IMAGE_RESOURCE_DATA_ENTRY 
004142a0  IMAGE_RESOURCE_DATA_ENTRY 
004142b0  IMAGE_RESOURCE_DATA_ENTRY 
004142c0  IMAGE_RESOURCE_DATA_ENTRY 
004142d0  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Icon_1_409:
004142e0  IconRes <Icon-Image>
Rsrc_GroupIcon_65_409:
004145c8  GroupIconRes <GroupIcon-Resource>
Rsrc_Dialog_68_409:
004145dc  DialogRes <Dialog-Resource>
; undefined 2 bytes at 00414682
Rsrc_Dialog_6a_409:
00414684  DialogRes <Dialog-Resource>
; undefined 2 bytes at 00414826
Rsrc_Bitmap_6a_409:
00414828  BitmapRes <Bitmap-Image>
Rsrc_12c_75f9_409:
00418a10  db[5607] 
; undefined 1 bytes at 00419ff7
Rsrc_12c_75fa_409:
00419ff8  db[3584] 
Rsrc_StringTable_1_409:
0041adf8  p_unicode u""
0041adfa  p_unicode u"Installation Logs"
0041ae1e  p_unicode u"Wise Uninstall"
0041ae3c  p_unicode u"Could not open INSTALL.LOG file."
0041ae7e  p_unicode u"Invalid INSTALL.LOG file."
0041aeb2  p_unicode u"Select Private Files to Remove"
0041aef0  p_unicode u"The following files should be deleted to remove the software from your system.  Press the Select All button to remove all of the listed files or sel...
0041b050  p_unicode u"Welcome to the %s uninstall program.\n\nYou can choose to automatically uninstall this software or to choose exactly which changes are made to your ...
0041b184  p_unicode u"Select System Files to Remove"
0041b1c0  p_unicode u"The following files were copied to your Windows/System directories during the installation.  Use caution when removing these files, they may be in u...
0041b314  p_unicode u"Select the Custom button to select which modifications are to be made during the uninstall. Select the Automatic button for the default uninstall op...
0041b490  p_unicode u"Select Directories to Remove"
0041b4ca  p_unicode u"The following directories were created during the installation.  Selecting a directory will remove it and all files and directories that are contain...
0041b60e  p_unicode u"You are now ready to uninstall the %s from your system."
0041b67e  p_unicode u"Select INI Files to Remove"
0041b6b4  p_unicode u"The following INI files were created during the installation.  Select those INI files that you want to remove."
; undefined 2 bytes at 0041b792
Rsrc_StringTable_2_409:
0041b794  p_unicode u"Select Uninstall Method"
0041b7c4  p_unicode u"Select INI Items to Edit"
0041b7f6  p_unicode u"The following INI entries were changed during the installation.  Select those INI entries that you want to change back."
0041b8e6  p_unicode u"Perform Uninstall"
0041b90a  p_unicode u"Select Registry Keys to Remove"
0041b948  p_unicode u"The following Registration Database Keys were created during the installation.  Select those keys that you want to remove."
0041ba3e  p_unicode u"Press the Finish button to perform the uninstall. Press the Back button to change any of the uninstall options. Press the Cancel button to exit the ...
0041bb7c  p_unicode u"Select Registry Keys to Edit"
0041bbb6  p_unicode u"The following Registration Database Keys were changed during the installation.  Select those keys that you want to change back."
0041bcb6  p_unicode u"Uninstall"
0041bcca  p_unicode u"Select Icons to Remove"
0041bcf8  p_unicode u"The following icons were added to the Program Manager during the installation.  Select those icons that you want to remove."
0041bdf0  p_unicode u"The local interbase server must be stopped before BDE can be uninstalled. Please shutdown the interbase server and press the Retry button."
0041bf06  p_unicode u"Removing File:\r\n"
0041bf28  p_unicode u"Removing System File:\r\n"
0041bf58  p_unicode u"Removing Directory:\r\n"
Rsrc_StringTable_3_409:
0041bf84  p_unicode u"Removing Empty Directories:\r\n"
0041bfc0  p_unicode u"Removing INI File:\r\n"
0041bfea  p_unicode u"Editing INI File:\r\n"
0041c012  p_unicode u"Removing Registration Database Key:\r\n"
0041c05e  p_unicode u"Editing Registration Database Key:\r\n"
0041c0a8  p_unicode u"Removing Icon:\r\n"
0041c0ca  p_unicode u"The system indicates that the following shared file is no longer used by any programs and may be deleted.\n\n%s\n\nIf any programs are still using t...
0041c264  p_unicode u"Leaving this file will not harm your system. If you are not sure what to do, you should select the No to All button. Do you want to remove the share...
0041c39c  p_unicode u"Self-Unregistering file:\r\n"
0041c3d2  p_unicode u"The following sub-systems were configured during the installation.  Select those sub-systems that you want to removed."
0041c4c0  p_unicode u"Select Sub-Systems to Remove"
0041c4fa  p_unicode u"Press the Continue button to remove the selected sub-systems.\nPress Cancel to abort the uninstall."
0041c5c0  p_unicode u"Removing Sub-System:\r\n"
0041c5ee  p_unicode u"Performing uninstall of the %s...\n\nPress the Cancel button to cancel the uninstall process and exit this program."
0041c6d2  p_unicode u"&Next >"
0041c6e2  p_unicode u"< &Back"
; undefined 2 bytes at 0041c6f2
Rsrc_StringTable_4_409:
0041c6f4  p_unicode u"Cancel"
0041c702  p_unicode u"Select &All"
0041c71a  p_unicode u"&Select None"
0041c734  p_unicode u"&Yes"
0041c73e  p_unicode u"&No"
0041c746  p_unicode u"No to &All"
0041c75c  p_unicode u"Select Registry Trees to Remove"
0041c79c  p_unicode u"The following registry trees were added during the installation. Select those registry keys that you want removed, including all of their sub-keys."
0041c8c4  p_unicode u"Removing Registration Database Key Sub-Tree:\r\n"
0041c922  p_unicode u"Executing External Program:\r\n"
0041c95e  p_unicode u"Deleting Service:\r\n"
0041c986  p_unicode u"Are you sure you want to cancel the uninstall?"
0041c9e4  p_unicode u"&Automatic"
0041c9fa  p_unicode u"&Custom"
0041ca0a  p_unicode u"Remove Shared Component"
0041ca3a  p_unicode u"&Finish"
; undefined 2 bytes at 0041ca4a
Rsrc_StringTable_5_409:
0041ca4c  p_unicode u"Perform Rollback"
0041ca6e  p_unicode u"You selected to backup files that were replaced during the installation. Selecting a rollback will return your computer to the state it was before t...
0041cc3c  p_unicode u"You should only perform a rollback if no other applications have been installed after the installation for this software. Only the last installation...
0041cde4  p_unicode u"This software was installed under an account with administrator rights. You should log onto an account with administrator rights to uninstall this s...
0041cf1e  p_unicode u"This uninstall must reboot your computer to replace files that were in-use. Press the OK button to reboot your computer."
0041d010  p_unicode u""
0041d012  p_unicode u""
0041d014  p_unicode u""
0041d016  p_unicode u""
0041d018  p_unicode u""
0041d01a  p_unicode u""
0041d01c  p_unicode u""
0041d01e  p_unicode u""
0041d020  p_unicode u""
0041d022  p_unicode u""
0041d024  p_unicode u""
; undefined 474 bytes at 0041d026
0041e000  IMAGE_BASE_RELOCATION 
0041e008  dw 3028h
0041e00a  dw 3033h
0041e00c  dw 303Bh
0041e00e  dw 3051h
0041e010  dw 305Ch
0041e012  dw 3061h
0041e014  dw 3067h
0041e016  dw 306Dh
0041e018  dw 3073h
0041e01a  dw 307Fh
0041e01c  dw 309Eh
0041e01e  dw 30A8h
0041e020  dw 30B9h
0041e022  dw 30C7h
0041e024  dw 30E4h
0041e026  dw 3110h
0041e028  dw 3117h
0041e02a  dw 3140h
0041e02c  dw 314Dh
0041e02e  dw 3171h
0041e030  dw 3188h
0041e032  dw 318Fh
0041e034  dw 3194h
0041e036  dw 31A1h
0041e038  dw 31AFh
0041e03a  dw 31C0h
0041e03c  dw 31D6h
0041e03e  dw 31FDh
0041e040  dw 3207h
0041e042  dw 3211h
0041e044  dw 321Eh
0041e046  dw 3228h
0041e048  dw 3232h
0041e04a  dw 323Fh
0041e04c  dw 3249h
0041e04e  dw 3259h
0041e050  dw 3264h
0041e052  dw 3269h
0041e054  dw 32A4h
0041e056  dw 32E4h
0041e058  dw 3303h
0041e05a  dw 333Ah
0041e05c  dw 3346h
0041e05e  dw 3351h
0041e060  dw 3356h
0041e062  dw 335Dh
0041e064  dw 3366h
0041e066  dw 3373h
0041e068  dw 337Bh
0041e06a  dw 3381h
0041e06c  dw 3388h
0041e06e  dw 338Dh
0041e070  dw 3392h
0041e072  dw 3399h
0041e074  dw 33A0h
0041e076  dw 33A5h
0041e078  dw 33AAh
0041e07a  dw 33B5h
0041e07c  dw 33BCh
0041e07e  dw 33C1h
0041e080  dw 33C6h
0041e082  dw 33CDh
0041e084  dw 33D4h
0041e086  dw 33DAh
0041e088  dw 33DFh
0041e08a  dw 33E5h
0041e08c  dw 33EBh
0041e08e  dw 33F2h
0041e090  dw 33F8h
0041e092  dw 33FDh
0041e094  dw 3403h
0041e096  dw 3409h
0041e098  dw 3410h
0041e09a  dw 3416h
0041e09c  dw 341Bh
0041e09e  dw 3421h
0041e0a0  dw 3427h
0041e0a2  dw 342Eh
0041e0a4  dw 3433h
0041e0a6  dw 3474h
0041e0a8  dw 3488h
0041e0aa  dw 3492h
0041e0ac  dw 34A3h
0041e0ae  dw 34B2h
0041e0b0  dw 34C0h
0041e0b2  dw 34CAh
0041e0b4  dw 34D9h
0041e0b6  dw 34E3h
0041e0b8  dw 34EFh
0041e0ba  dw 34F6h
0041e0bc  dw 3504h
0041e0be  dw 352Bh
0041e0c0  dw 3542h
0041e0c2  dw 354Fh
0041e0c4  dw 359Ah
0041e0c6  dw 35B5h
0041e0c8  dw 35BEh
0041e0ca  dw 35CBh
0041e0cc  dw 35D9h
0041e0ce  dw 35E3h
0041e0d0  dw 35F0h
0041e0d2  dw 35F9h
0041e0d4  dw 3600h
0041e0d6  dw 3609h
0041e0d8  dw 3612h
0041e0da  dw 361Bh
0041e0dc  dw 3630h
0041e0de  dw 3636h
0041e0e0  dw 363Eh
0041e0e2  dw 3645h
0041e0e4  dw 364Bh
0041e0e6  dw 3653h
0041e0e8  dw 365Ah
0041e0ea  dw 3660h
0041e0ec  dw 366Ch
0041e0ee  dw 3673h
0041e0f0  dw 3683h
0041e0f2  dw 3688h
0041e0f4  dw 368Eh
0041e0f6  dw 369Ah
0041e0f8  dw 36A0h
0041e0fa  dw 36A8h
0041e0fc  dw 36ADh
0041e0fe  dw 36B7h
0041e100  dw 36BCh
0041e102  dw 36C6h
0041e104  dw 36CBh
0041e106  dw 36D5h
0041e108  dw 36DBh
0041e10a  dw 36E5h
0041e10c  dw 36F1h
0041e10e  dw 36FBh
0041e110  dw 3704h
0041e112  dw 370Dh
0041e114  dw 3719h
0041e116  dw 3721h
0041e118  dw 3726h
0041e11a  dw 372Eh
0041e11c  dw 3760h
0041e11e  dw 3785h
0041e120  dw 379Ah
0041e122  dw 37A6h
0041e124  dw 37ADh
0041e126  dw 37B4h
0041e128  dw 37B9h
0041e12a  dw 37D3h
0041e12c  dw 3803h
0041e12e  dw 381Bh
0041e130  dw 382Bh
0041e132  dw 3844h
0041e134  dw 3852h
0041e136  dw 3865h
0041e138  dw 3877h
0041e13a  dw 3885h
0041e13c  dw 38A3h
0041e13e  dw 38B1h
0041e140  dw 38BFh
0041e142  dw 38CDh
0041e144  dw 38DBh
0041e146  dw 38E9h
0041e148  dw 38F7h
0041e14a  dw 3905h
0041e14c  dw 3913h
0041e14e  dw 3921h
0041e150  dw 392Fh
0041e152  dw 393Dh
0041e154  dw 3955h
0041e156  dw 395Ch
0041e158  dw 398Fh
0041e15a  dw 3999h
0041e15c  dw 39A2h
0041e15e  dw 39AEh
0041e160  dw 39B5h
0041e162  dw 39BBh
0041e164  dw 39C0h
0041e166  dw 39C9h
0041e168  dw 39CFh
0041e16a  dw 39D4h
0041e16c  dw 39E2h
0041e16e  dw 39EAh
0041e170  dw 39FBh
0041e172  dw 3A09h
0041e174  dw 3A0Fh
0041e176  dw 3A1Dh
0041e178  dw 3A27h
0041e17a  dw 3A36h
0041e17c  dw 3A40h
0041e17e  dw 3A4Ah
0041e180  dw 3A51h
0041e182  dw 3A77h
0041e184  dw 3A7Fh
0041e186  dw 3A87h
0041e188  dw 3A9Dh
0041e18a  dw 3AB9h
0041e18c  dw 3ACDh
0041e18e  dw 3ADFh
0041e190  dw 3AE6h
0041e192  dw 3AF1h
0041e194  dw 3AF7h
0041e196  dw 3AFFh
0041e198  dw 3B06h
0041e19a  dw 3B14h
0041e19c  dw 3B1Dh
0041e19e  dw 3B2Ah
0041e1a0  dw 3B38h
0041e1a2  dw 3B42h
0041e1a4  dw 3B4Fh
0041e1a6  dw 3B59h
0041e1a8  dw 3B65h
0041e1aa  dw 3B74h
0041e1ac  dw 3B79h
0041e1ae  dw 3B87h
0041e1b0  dw 3B95h
0041e1b2  dw 3BA3h
0041e1b4  dw 3BB1h
0041e1b6  dw 3BBFh
0041e1b8  dw 3BCDh
0041e1ba  dw 3BDBh
0041e1bc  dw 3BEAh
0041e1be  dw 3BF2h
0041e1c0  dw 3C02h
0041e1c2  dw 3C22h
0041e1c4  dw 3C33h
0041e1c6  dw 3C3Ch
0041e1c8  dw 3C51h
0041e1ca  dw 3C58h
0041e1cc  dw 3C69h
0041e1ce  dw 3C72h
0041e1d0  dw 3C87h
0041e1d2  dw 3C8Eh
0041e1d4  dw 3C9Fh
0041e1d6  dw 3CA8h
0041e1d8  dw 3CBDh
0041e1da  dw 3CC4h
0041e1dc  dw 3CD5h
0041e1de  dw 3CDEh
0041e1e0  dw 3CF3h
0041e1e2  dw 3CFAh
0041e1e4  dw 3D0Bh
0041e1e6  dw 3D14h
0041e1e8  dw 3D29h
0041e1ea  dw 3D30h
0041e1ec  dw 3D41h
0041e1ee  dw 3D4Ah
0041e1f0  dw 3D5Fh
0041e1f2  dw 3D66h
0041e1f4  dw 3D77h
0041e1f6  dw 3D80h
0041e1f8  dw 3D95h
0041e1fa  dw 3D9Ch
0041e1fc  dw 3DADh
0041e1fe  dw 3DB6h
0041e200  dw 3DCBh
0041e202  dw 3DD2h
0041e204  dw 3DE3h
0041e206  dw 3DECh
0041e208  dw 3E01h
0041e20a  dw 3E08h
0041e20c  dw 3E19h
0041e20e  dw 3E22h
0041e210  dw 3E37h
0041e212  dw 3E3Eh
0041e214  dw 3E4Fh
0041e216  dw 3E58h
0041e218  dw 3E6Dh
0041e21a  dw 3E74h
0041e21c  dw 3E85h
0041e21e  dw 3E8Eh
0041e220  dw 3EA3h
0041e222  dw 3EAAh
0041e224  dw 3EB9h
0041e226  dw 3EC1h
0041e228  dw 3ECFh
0041e22a  dw 3ED6h
0041e22c  dw 3EDFh
0041e22e  dw 3EE8h
0041e230  dw 3EF1h
0041e232  dw 3EF7h
0041e234  dw 3F04h
0041e236  dw 3F0Dh
0041e238  dw 3F19h
0041e23a  dw 3F34h
0041e23c  dw 3F3Ah
0041e23e  dw 3F4Ah
0041e240  dw 3F51h
0041e242  dw 3F5Ah
0041e244  dw 3F61h
0041e246  dw 3F72h
0041e248  dw 3F8Eh
0041e24a  dw 3F9Bh
0041e24c  dw 3FAAh
0041e24e  dw 3FB7h
0041e250  dw 3FBDh
0041e252  dw 3FC5h
0041e254  dw 3FCCh
0041e256  dw 3FD9h
0041e258  dw 3FE8h
0041e25a  dw 3FFAh
0041e25c  IMAGE_BASE_RELOCATION 
0041e264  dw 3001h
0041e266  dw 3008h
0041e268  dw 300Eh
0041e26a  dw 3016h
0041e26c  dw 301Dh
0041e26e  dw 3023h
0041e270  dw 302Bh
0041e272  dw 3032h
0041e274  dw 304Dh
0041e276  dw 3053h
0041e278  dw 306Fh
0041e27a  dw 3074h
0041e27c  dw 3081h
0041e27e  dw 308Fh
0041e280  dw 30A8h
0041e282  dw 30C4h
0041e284  dw 30F4h
0041e286  dw 30FBh
0041e288  dw 3104h
0041e28a  dw 3115h
0041e28c  dw 3124h
0041e28e  dw 3129h
0041e290  dw 3138h
0041e292  dw 3140h
0041e294  dw 3147h
0041e296  dw 314Fh
0041e298  dw 3157h
0041e29a  dw 3160h
0041e29c  dw 316Bh
0041e29e  dw 317Ch
0041e2a0  dw 31A7h
0041e2a2  dw 31B0h
0041e2a4  dw 31BFh
0041e2a6  dw 31C9h
0041e2a8  dw 31CFh
0041e2aa  dw 31E2h
0041e2ac  dw 31F6h
0041e2ae  dw 3213h
0041e2b0  dw 3219h
0041e2b2  dw 3220h
0041e2b4  dw 3225h
0041e2b6  dw 3232h
0041e2b8  dw 323Dh
0041e2ba  dw 3243h
0041e2bc  dw 324Bh
0041e2be  dw 3253h
0041e2c0  dw 325Bh
0041e2c2  dw 3264h
0041e2c4  dw 326Bh
0041e2c6  dw 3270h
0041e2c8  dw 3277h
0041e2ca  dw 32DFh
0041e2cc  dw 32ECh
0041e2ce  dw 32FEh
0041e2d0  dw 330Dh
0041e2d2  dw 3313h
0041e2d4  dw 331Dh
0041e2d6  dw 3325h
0041e2d8  dw 332Ch
0041e2da  dw 3375h
0041e2dc  dw 3382h
0041e2de  dw 33ABh
0041e2e0  dw 33D6h
0041e2e2  dw 33E0h
0041e2e4  dw 33FDh
0041e2e6  dw 3405h
0041e2e8  dw 340Ch
0041e2ea  dw 3425h
0041e2ec  dw 3441h
0041e2ee  dw 3449h
0041e2f0  dw 3461h
0041e2f2  dw 3471h
0041e2f4  dw 347Ah
0041e2f6  dw 3482h
0041e2f8  dw 348Bh
0041e2fa  dw 349Eh
0041e2fc  dw 34A8h
0041e2fe  dw 34AFh
0041e300  dw 34B9h
0041e302  dw 34FEh
0041e304  dw 3504h
0041e306  dw 3522h
0041e308  dw 3538h
0041e30a  dw 3545h
0041e30c  dw 356Ch
0041e30e  dw 3593h
0041e310  dw 35B5h
0041e312  dw 35C8h
0041e314  dw 35D7h
0041e316  dw 35E6h
0041e318  dw 35F4h
0041e31a  dw 3642h
0041e31c  dw 364Fh
0041e31e  dw 3655h
0041e320  dw 365Eh
0041e322  dw 3681h
0041e324  dw 3689h
0041e326  dw 3690h
0041e328  dw 3696h
0041e32a  dw 36A2h
0041e32c  dw 36AEh
0041e32e  dw 36BDh
0041e330  dw 36C4h
0041e332  dw 36D3h
0041e334  dw 36DAh
0041e336  dw 36E9h
0041e338  dw 36EEh
0041e33a  dw 36F4h
0041e33c  dw 3702h
0041e33e  dw 371Bh
0041e340  dw 3738h
0041e342  dw 3745h
0041e344  dw 374Dh
0041e346  dw 3756h
0041e348  dw 375Fh
0041e34a  dw 376Ah
0041e34c  dw 3774h
0041e34e  dw 3787h
0041e350  dw 378Eh
0041e352  dw 379Eh
0041e354  dw 37B5h
0041e356  dw 37CCh
0041e358  dw 37D9h
0041e35a  dw 37F0h
0041e35c  dw 3805h
0041e35e  dw 382Eh
0041e360  dw 3854h
0041e362  dw 3878h
0041e364  dw 387Eh
0041e366  dw 388Eh
0041e368  dw 389Bh
0041e36a  dw 38ADh
0041e36c  dw 38BCh
0041e36e  dw 38CDh
0041e370  dw 38D3h
0041e372  dw 38DDh
0041e374  dw 38E9h
0041e376  dw 38F0h
0041e378  dw 38F6h
0041e37a  dw 38FFh
0041e37c  dw 3906h
0041e37e  dw 3917h
0041e380  dw 391Fh
0041e382  dw 3926h
0041e384  dw 3930h
0041e386  dw 3941h
0041e388  dw 3949h
0041e38a  dw 3952h
0041e38c  dw 395Bh
0041e38e  dw 3961h
0041e390  dw 3969h
0041e392  dw 3972h
0041e394  dw 397Bh
0041e396  dw 3981h
0041e398  dw 3987h
0041e39a  dw 3997h
0041e39c  dw 39BEh
0041e39e  dw 39D6h
0041e3a0  dw 39F7h
0041e3a2  dw 3A02h
0041e3a4  dw 3A10h
0041e3a6  dw 3A25h
0041e3a8  dw 3A2Eh
0041e3aa  dw 3A98h
0041e3ac  dw 3AA9h
0041e3ae  dw 3ABCh
0041e3b0  dw 3AC9h
0041e3b2  dw 3AD6h
0041e3b4  dw 3AE3h
0041e3b6  dw 3AEFh
0041e3b8  dw 3AFCh
0041e3ba  dw 3B05h
0041e3bc  dw 3B11h
0041e3be  dw 3B1Ah
0041e3c0  dw 3B26h
0041e3c2  dw 3B3Ah
0041e3c4  dw 3B42h
0041e3c6  dw 3B49h
0041e3c8  dw 3B55h
0041e3ca  dw 3B5Bh
0041e3cc  dw 3B65h
0041e3ce  dw 3B6Fh
0041e3d0  dw 3B79h
0041e3d2  dw 3B83h
0041e3d4  dw 3B8Dh
0041e3d6  dw 3B97h
0041e3d8  dw 3BA1h
0041e3da  dw 3BABh
0041e3dc  dw 3BB5h
0041e3de  dw 3BBDh
0041e3e0  dw 3BC5h
0041e3e2  dw 3BD3h
0041e3e4  dw 3BD9h
0041e3e6  dw 3BDDh
0041e3e8  dw 3BE1h
0041e3ea  dw 3BE5h
0041e3ec  dw 3BE9h
0041e3ee  dw 3BEDh
0041e3f0  dw 3BF1h
0041e3f2  dw 3BF5h
0041e3f4  dw 3BF9h
0041e3f6  dw 3BFDh
0041e3f8  dw 3C01h
0041e3fa  dw 3C0Bh
0041e3fc  dw 3C21h
0041e3fe  dw 3C28h
0041e400  dw 3C32h
0041e402  dw 3C3Ah
0041e404  dw 3C46h
0041e406  dw 3C50h
0041e408  dw 3C63h
0041e40a  dw 3C6Dh
0041e40c  dw 3C79h
0041e40e  dw 3C85h
0041e410  dw 3C94h
0041e412  dw 3CB8h
0041e414  dw 3CBFh
0041e416  dw 3CD0h
0041e418  dw 3CD6h
0041e41a  dw 3CEAh
0041e41c  dw 3CFEh
0041e41e  dw 3D0Ch
0041e420  dw 3D1Ah
0041e422  dw 3D2Eh
0041e424  dw 3D42h
0041e426  dw 3D4Dh
0041e428  dw 3D5Eh
0041e42a  dw 3D73h
0041e42c  dw 3D82h
0041e42e  dw 3D90h
0041e430  dw 3D98h
0041e432  dw 3DA9h
0041e434  dw 3DB5h
0041e436  dw 3DCAh
0041e438  dw 3DD9h
0041e43a  dw 3DDDh
0041e43c  dw 3DE1h
0041e43e  dw 3DE5h
0041e440  dw 3DE9h
0041e442  dw 3DEDh
0041e444  dw 3DF1h
0041e446  dw 3DF5h
0041e448  dw 3DF9h
0041e44a  dw 3DFDh
0041e44c  dw 3E08h
0041e44e  dw 3E0Eh
0041e450  dw 3E1Bh
0041e452  dw 3E2Bh
0041e454  dw 3E3Ch
0041e456  dw 3E5Ah
0041e458  dw 3E6Eh
0041e45a  dw 3E79h
0041e45c  dw 3E81h
0041e45e  dw 3E8Dh
0041e460  dw 3E9Ah
0041e462  dw 3F06h
0041e464  dw 3F20h
0041e466  dw 3F28h
0041e468  dw 3F3Dh
0041e46a  dw 3F4Fh
0041e46c  dw 3F65h
0041e46e  dw 3FCEh
0041e470  IMAGE_BASE_RELOCATION 
0041e478  dw 3034h
0041e47a  dw 304Fh
0041e47c  dw 3065h
0041e47e  dw 307Bh
0041e480  dw 3091h
0041e482  dw 309Ah
0041e484  dw 30B2h
0041e486  dw 30B8h
0041e488  dw 30BFh
0041e48a  dw 30DDh
0041e48c  dw 30E3h
0041e48e  dw 30F0h
0041e490  dw 310Dh
0041e492  dw 3115h
0041e494  dw 312Ah
0041e496  dw 313Ch
0041e498  dw 3156h
0041e49a  dw 3168h
0041e49c  dw 3182h
0041e49e  dw 31A5h
0041e4a0  dw 31B8h
0041e4a2  dw 31CDh
0041e4a4  dw 31E5h
0041e4a6  dw 31F0h
0041e4a8  dw 3203h
0041e4aa  dw 3209h
0041e4ac  dw 320Fh
0041e4ae  dw 3228h
0041e4b0  dw 322Eh
0041e4b2  dw 323Bh
0041e4b4  dw 3258h
0041e4b6  dw 326Ah
0041e4b8  dw 3284h
0041e4ba  dw 3296h
0041e4bc  dw 32B0h
0041e4be  dw 32BCh
0041e4c0  dw 32C2h
0041e4c2  dw 32C9h
0041e4c4  dw 32D0h
0041e4c6  dw 32E1h
0041e4c8  dw 32EBh
0041e4ca  dw 32F5h
0041e4cc  dw 3304h
0041e4ce  dw 330Ch
0041e4d0  dw 331Ah
0041e4d2  dw 3320h
0041e4d4  dw 332Fh
0041e4d6  dw 3339h
0041e4d8  dw 3348h
0041e4da  dw 3350h
0041e4dc  dw 335Eh
0041e4de  dw 3364h
0041e4e0  dw 3373h
0041e4e2  dw 337Dh
0041e4e4  dw 338Ch
0041e4e6  dw 3394h
0041e4e8  dw 33A2h
0041e4ea  dw 33A8h
0041e4ec  dw 33B7h
0041e4ee  dw 33C1h
0041e4f0  dw 33D0h
0041e4f2  dw 33D8h
0041e4f4  dw 33E6h
0041e4f6  dw 33ECh
0041e4f8  dw 33FBh
0041e4fa  dw 3405h
0041e4fc  dw 3414h
0041e4fe  dw 341Ch
0041e500  dw 342Ah
0041e502  dw 3430h
0041e504  dw 343Fh
0041e506  dw 3449h
0041e508  dw 3458h
0041e50a  dw 3460h
0041e50c  dw 346Eh
0041e50e  dw 3474h
0041e510  dw 3483h
0041e512  dw 348Dh
0041e514  dw 349Ch
0041e516  dw 34A4h
0041e518  dw 34B2h
0041e51a  dw 34B8h
0041e51c  dw 34C7h
0041e51e  dw 34D1h
0041e520  dw 34E0h
0041e522  dw 34E8h
0041e524  dw 34F6h
0041e526  dw 34FCh
0041e528  dw 350Bh
0041e52a  dw 3515h
0041e52c  dw 3524h
0041e52e  dw 352Ch
0041e530  dw 353Ah
0041e532  dw 3540h
0041e534  dw 354Ch
0041e536  dw 3556h
0041e538  dw 3565h
0041e53a  dw 356Dh
0041e53c  dw 357Ah
0041e53e  dw 3580h
0041e540  dw 3586h
0041e542  dw 358Ch
0041e544  dw 3594h
0041e546  dw 359Ah
0041e548  dw 35A7h
0041e54a  dw 35B4h
0041e54c  dw 35C2h
0041e54e  dw 35D5h
0041e550  dw 35DAh
0041e552  dw 35E6h
0041e554  dw 35EEh
0041e556  dw 35F9h
0041e558  dw 360Fh
0041e55a  dw 3615h
0041e55c  dw 3629h
0041e55e  dw 362Fh
0041e560  dw 363Fh
0041e562  dw 365Bh
0041e564  dw 366Ch
0041e566  dw 3671h
0041e568  dw 3684h
0041e56a  dw 3697h
0041e56c  dw 36ADh
0041e56e  dw 36B4h
0041e570  dw 36C1h
0041e572  dw 36D4h
0041e574  dw 36E1h
0041e576  dw 370Bh
0041e578  dw 3712h
0041e57a  dw 371Bh
0041e57c  dw 372Eh
0041e57e  dw 3749h
0041e580  dw 3756h
0041e582  dw 375Eh
0041e584  dw 3771h
0041e586  dw 377Eh
0041e588  dw 37AAh
0041e58a  dw 37CEh
0041e58c  dw 37D5h
0041e58e  dw 37EDh
0041e590  dw 37F4h
0041e592  dw 3802h
0041e594  dw 3815h
0041e596  dw 3830h
0041e598  dw 3841h
0041e59a  dw 3847h
0041e59c  dw 385Bh
0041e59e  dw 3862h
0041e5a0  dw 3883h
0041e5a2  dw 3892h
0041e5a4  dw 38A8h
0041e5a6  dw 38B3h
0041e5a8  dw 38C8h
0041e5aa  dw 38DBh
0041e5ac  dw 38F9h
0041e5ae  dw 38FFh
0041e5b0  dw 3914h
0041e5b2  dw 392Eh
0041e5b4  dw 3934h
0041e5b6  dw 393Ah
0041e5b8  dw 394Ah
0041e5ba  dw 3950h
0041e5bc  dw 395Eh
0041e5be  dw 3964h
0041e5c0  dw 3970h
0041e5c2  dw 3976h
0041e5c4  dw 397Fh
0041e5c6  dw 3986h
0041e5c8  dw 398Dh
0041e5ca  dw 3994h
0041e5cc  dw 399Bh
0041e5ce  dw 39A6h
0041e5d0  dw 39AAh
0041e5d2  dw 39AEh
0041e5d4  dw 39B2h
0041e5d6  dw 39B6h
0041e5d8  dw 39BAh
0041e5da  dw 39BEh
0041e5dc  dw 39C2h
0041e5de  dw 39C6h
0041e5e0  dw 39CAh
0041e5e2  dw 39CEh
0041e5e4  dw 39D2h
0041e5e6  dw 39D6h
0041e5e8  dw 39DAh
0041e5ea  dw 39DEh
0041e5ec  dw 39E2h
0041e5ee  dw 39E6h
0041e5f0  dw 39EAh
0041e5f2  dw 39EEh
0041e5f4  dw 39F2h
0041e5f6  dw 3A13h
0041e5f8  dw 3A3Ah
0041e5fa  dw 3A43h
0041e5fc  dw 3A48h
0041e5fe  dw 3A51h
0041e600  dw 3A56h
0041e602  dw 3A5Fh
0041e604  dw 3A72h
0041e606  dw 3A7Bh
0041e608  dw 3A84h
0041e60a  dw 3A8Ah
0041e60c  dw 3A99h
0041e60e  dw 3A9Fh
0041e610  dw 3AAFh
0041e612  dw 3AB5h
0041e614  dw 3ACAh
0041e616  dw 3AD0h
0041e618  dw 3ADAh
0041e61a  dw 3AECh
0041e61c  dw 3B11h
0041e61e  dw 3B36h
0041e620  dw 3B3Eh
0041e622  dw 3B4Bh
0041e624  dw 3B5Ah
0041e626  dw 3B67h
0041e628  dw 3B6Eh
0041e62a  dw 3B9Eh
0041e62c  dw 3BACh
0041e62e  dw 3BC0h
0041e630  dw 3BC5h
0041e632  dw 3BD2h
0041e634  dw 3BD8h
0041e636  dw 3BE1h
0041e638  dw 3BE8h
0041e63a  dw 3BEDh
0041e63c  dw 3BFBh
0041e63e  dw 3C00h
0041e640  dw 3C0Dh
0041e642  dw 3C14h
0041e644  dw 3C3Ah
0041e646  dw 3C40h
0041e648  dw 3C4Fh
0041e64a  dw 3C56h
0041e64c  dw 3C5Ch
0041e64e  dw 3C72h
0041e650  dw 3C8Fh
0041e652  dw 3CA7h
0041e654  dw 3CC0h
0041e656  dw 3CCBh
0041e658  dw 3D02h
0041e65a  dw 3D09h
0041e65c  dw 3D0Eh
0041e65e  dw 3D22h
0041e660  dw 3D55h
0041e662  dw 3D5Ch
0041e664  dw 3D84h
0041e666  dw 3D8Ah
0041e668  dw 3D90h
0041e66a  dw 3D96h
0041e66c  dw 3DA2h
0041e66e  dw 3DA7h
0041e670  dw 3DB3h
0041e672  dw 3DBCh
0041e674  dw 3DC6h
0041e676  dw 3DCDh
0041e678  dw 3DD9h
0041e67a  dw 3DDEh
0041e67c  dw 3DEAh
0041e67e  dw 3DF3h
0041e680  dw 3DFEh
0041e682  dw 3E15h
0041e684  dw 3E2Fh
0041e686  dw 3E35h
0041e688  dw 3E3Ch
0041e68a  dw 3E4Ch
0041e68c  dw 3E52h
0041e68e  dw 3E6Bh
0041e690  dw 3E83h
0041e692  dw 3E9Ch
0041e694  dw 3EA7h
0041e696  dw 3EB0h
0041e698  dw 3EF7h
0041e69a  dw 3F0Ah
0041e69c  dw 3F17h
0041e69e  dw 3F1Eh
0041e6a0  dw 3F26h
0041e6a2  dw 3F34h
0041e6a4  dw 3F3Ch
0041e6a6  dw 3F4Bh
0041e6a8  dw 3F5Dh
0041e6aa  dw 3F76h
0041e6ac  dw 3F88h
0041e6ae  dw 3FA1h
0041e6b0  dw 3FB0h
0041e6b2  dw 3FC9h
0041e6b4  dw 3FD8h
0041e6b6  dw 3FF1h
0041e6b8  IMAGE_BASE_RELOCATION 
0041e6c0  dw 3000h
0041e6c2  dw 3019h
0041e6c4  dw 301Fh
0041e6c6  dw 3024h
0041e6c8  dw 3042h
0041e6ca  dw 3059h
0041e6cc  dw 3068h
0041e6ce  dw 306Dh
0041e6d0  dw 30A9h
0041e6d2  dw 30F3h
0041e6d4  dw 3111h
0041e6d6  dw 312Fh
0041e6d8  dw 314Dh
0041e6da  dw 3172h
0041e6dc  dw 319Dh
0041e6de  dw 31BEh
0041e6e0  dw 31D3h
0041e6e2  dw 31F7h
0041e6e4  dw 3248h
0041e6e6  dw 324Eh
0041e6e8  dw 3257h
0041e6ea  dw 3267h
0041e6ec  dw 3275h
0041e6ee  dw 327Dh
0041e6f0  dw 3293h
0041e6f2  dw 329Ch
0041e6f4  dw 32A5h
0041e6f6  dw 32B3h
0041e6f8  dw 32BAh
0041e6fa  dw 32C3h
0041e6fc  dw 32CAh
0041e6fe  dw 32D0h
0041e700  dw 32E0h
0041e702  dw 32E6h
0041e704  dw 32F4h
0041e706  dw 32FBh
0041e708  dw 330Ah
0041e70a  dw 3311h
0041e70c  dw 3317h
0041e70e  dw 332Dh
0041e710  dw 3333h
0041e712  dw 333Ah
0041e714  dw 333Fh
0041e716  dw 334Fh
0041e718  dw 335Bh
0041e71a  dw 3360h
0041e71c  dw 3376h
0041e71e  dw 3385h
0041e720  dw 3397h
0041e722  dw 33B0h
0041e724  dw 33B9h
0041e726  dw 33C9h
0041e728  dw 33D7h
0041e72a  dw 33DFh
0041e72c  dw 33F1h
0041e72e  dw 33FAh
0041e730  dw 3403h
0041e732  dw 3409h
0041e734  dw 3417h
0041e736  dw 341Eh
0041e738  dw 3424h
0041e73a  dw 343Bh
0041e73c  dw 3440h
0041e73e  dw 3449h
0041e740  dw 344Fh
0041e742  dw 345Bh
0041e744  dw 3460h
0041e746  dw 347Ch
0041e748  dw 3495h
0041e74a  dw 34A5h
0041e74c  dw 34AFh
0041e74e  dw 34BAh
0041e750  dw 34BFh
0041e752  dw 34D3h
0041e754  dw 34DDh
0041e756  dw 34F1h
0041e758  dw 34FBh
0041e75a  dw 3506h
0041e75c  dw 350Bh
0041e75e  dw 351Fh
0041e760  dw 3533h
0041e762  dw 355Ah
0041e764  dw 3571h
0041e766  dw 357Ah
0041e768  dw 358Ah
0041e76a  dw 35AFh
0041e76c  dw 35BAh
0041e76e  dw 35BFh
0041e770  dw 35D3h
0041e772  dw 35DDh
0041e774  dw 35EAh
0041e776  dw 35FAh
0041e778  dw 361Fh
0041e77a  dw 362Ah
0041e77c  dw 362Fh
0041e77e  dw 3643h
0041e780  dw 3657h
0041e782  dw 3693h
0041e784  dw 36B1h
0041e786  dw 36D5h
0041e788  dw 370Ch
0041e78a  dw 3715h
0041e78c  dw 3725h
0041e78e  dw 3733h
0041e790  dw 373Bh
0041e792  dw 3751h
0041e794  dw 375Ah
0041e796  dw 3762h
0041e798  dw 3768h
0041e79a  dw 3777h
0041e79c  dw 3785h
0041e79e  dw 378Ch
0041e7a0  dw 3795h
0041e7a2  dw 379Ch
0041e7a4  dw 37A2h
0041e7a6  dw 37B2h
0041e7a8  dw 37B8h
0041e7aa  dw 37BFh
0041e7ac  dw 37C4h
0041e7ae  dw 37D4h
0041e7b0  dw 37DDh
0041e7b2  dw 37E2h
0041e7b4  dw 3812h
0041e7b6  dw 384Bh
0041e7b8  dw 3869h
0041e7ba  dw 3889h
0041e7bc  dw 38BEh
0041e7be  dw 38C7h
0041e7c0  dw 38CFh
0041e7c2  dw 38D5h
0041e7c4  dw 38E4h
0041e7c6  dw 38EBh
0041e7c8  dw 38F0h
0041e7ca  dw 3900h
0041e7cc  dw 390Eh
0041e7ce  dw 3915h
0041e7d0  dw 391Eh
0041e7d2  dw 3925h
0041e7d4  dw 392Bh
0041e7d6  dw 393Bh
0041e7d8  dw 3940h
0041e7da  dw 3975h
0041e7dc  dw 3998h
0041e7de  dw 399Fh
0041e7e0  dw 39AEh
0041e7e2  dw 39CFh
0041e7e4  dw 39ECh
0041e7e6  dw 39F3h
0041e7e8  dw 3A02h
0041e7ea  dw 3A19h
0041e7ec  dw 3A28h
0041e7ee  dw 3A39h
0041e7f0  dw 3A47h
0041e7f2  dw 3A60h
0041e7f4  dw 3A92h
0041e7f6  dw 3AABh
0041e7f8  dw 3AB2h
0041e7fa  dw 3ACBh
0041e7fc  dw 3AD2h
0041e7fe  dw 3AD8h
0041e800  dw 3AE6h
0041e802  dw 3AECh
0041e804  dw 3B04h
0041e806  dw 3B0Ah
0041e808  dw 3B13h
0041e80a  dw 3B19h
0041e80c  dw 3B25h
0041e80e  dw 3B2Eh
0041e810  dw 3B34h
0041e812  dw 3B46h
0041e814  dw 3B4Fh
0041e816  dw 3B55h
0041e818  dw 3B67h
0041e81a  dw 3B75h
0041e81c  dw 3B7Dh
0041e81e  dw 3B84h
0041e820  dw 3B8Ah
0041e822  dw 3B90h
0041e824  dw 3BA7h
0041e826  dw 3BBBh
0041e828  dw 3BC4h
0041e82a  dw 3BCFh
0041e82c  dw 3BD5h
0041e82e  dw 3BF2h
0041e830  dw 3C10h
0041e832  dw 3C2Eh
0041e834  dw 3C53h
0041e836  dw 3C78h
0041e838  dw 3C9Dh
0041e83a  dw 3CC2h
0041e83c  dw 3CDBh
0041e83e  dw 3CEBh
0041e840  dw 3CF5h
0041e842  dw 3D05h
0041e844  dw 3D15h
0041e846  dw 3D23h
0041e848  dw 3D2Bh
0041e84a  dw 3D41h
0041e84c  dw 3D4Ah
0041e84e  dw 3D52h
0041e850  dw 3D58h
0041e852  dw 3D66h
0041e854  dw 3D6Dh
0041e856  dw 3D73h
0041e858  dw 3D8Ah
0041e85a  dw 3D8Fh
0041e85c  dw 3D9Eh
0041e85e  dw 3DAAh
0041e860  dw 3DB0h
0041e862  dw 3DB9h
0041e864  dw 3DC5h
0041e866  dw 3DCCh
0041e868  dw 3DDBh
0041e86a  dw 3DE1h
0041e86c  dw 3DF2h
0041e86e  dw 3E02h
0041e870  dw 3E2Ah
0041e872  dw 3E44h
0041e874  dw 3E53h
0041e876  dw 3E60h
0041e878  dw 3E66h
0041e87a  dw 3E6Ch
0041e87c  dw 3E7Eh
0041e87e  dw 3E94h
0041e880  dw 3EA1h
0041e882  dw 3EB5h
0041e884  dw 3ED2h
0041e886  dw 3EF6h
0041e888  dw 3F09h
0041e88a  dw 3F30h
0041e88c  dw 3F57h
0041e88e  dw 3F8Ch
0041e890  dw 3F95h
0041e892  dw 3F9Eh
0041e894  dw 3FABh
0041e896  dw 3FB4h
0041e898  dw 3FC3h
0041e89a  dw 3FE3h
0041e89c  dw 3FEBh
0041e89e  dw 0h
0041e8a0  IMAGE_BASE_RELOCATION 
0041e8a8  dw 3001h
0041e8aa  dw 300Ah
0041e8ac  dw 3012h
0041e8ae  dw 3018h
0041e8b0  dw 3026h
0041e8b2  dw 302Ch
0041e8b4  dw 303Ch
0041e8b6  dw 3043h
0041e8b8  dw 3048h
0041e8ba  dw 3058h
0041e8bc  dw 3066h
0041e8be  dw 306Dh
0041e8c0  dw 3076h
0041e8c2  dw 307Dh
0041e8c4  dw 3083h
0041e8c6  dw 3093h
0041e8c8  dw 3099h
0041e8ca  dw 30A3h
0041e8cc  dw 30ACh
0041e8ce  dw 30B9h
0041e8d0  dw 30C2h
0041e8d2  dw 30D0h
0041e8d4  dw 30DDh
0041e8d6  dw 30E3h
0041e8d8  dw 30FFh
0041e8da  dw 311Dh
0041e8dc  dw 3129h
0041e8de  dw 3130h
0041e8e0  dw 313Bh
0041e8e2  dw 3148h
0041e8e4  dw 3155h
0041e8e6  dw 3176h
0041e8e8  dw 319Dh
0041e8ea  dw 31D2h
0041e8ec  dw 31DBh
0041e8ee  dw 31EBh
0041e8f0  dw 31F9h
0041e8f2  dw 3201h
0041e8f4  dw 3217h
0041e8f6  dw 3220h
0041e8f8  dw 3229h
0041e8fa  dw 322Fh
0041e8fc  dw 323Dh
0041e8fe  dw 3244h
0041e900  dw 324Ah
0041e902  dw 3259h
0041e904  dw 3260h
0041e906  dw 3266h
0041e908  dw 327Ch
0041e90a  dw 3282h
0041e90c  dw 328Bh
0041e90e  dw 3291h
0041e910  dw 329Dh
0041e912  dw 32A2h
0041e914  dw 32B3h
0041e916  dw 32B8h
0041e918  dw 32D4h
0041e91a  dw 32FEh
0041e91c  dw 332Bh
0041e91e  dw 3369h
0041e920  dw 3372h
0041e922  dw 3382h
0041e924  dw 338Bh
0041e926  dw 33A6h
0041e928  dw 33AEh
0041e92a  dw 33C4h
0041e92c  dw 33CDh
0041e92e  dw 33D6h
0041e930  dw 33DCh
0041e932  dw 33EBh
0041e934  dw 33F1h
0041e936  dw 3405h
0041e938  dw 340Ch
0041e93a  dw 3412h
0041e93c  dw 3429h
0041e93e  dw 342Fh
0041e940  dw 3438h
0041e942  dw 343Eh
0041e944  dw 344Ah
0041e946  dw 344Fh
0041e948  dw 346Bh
0041e94a  dw 3495h
0041e94c  dw 34BCh
0041e94e  dw 34FDh
0041e950  dw 351Eh
0041e952  dw 353Fh
0041e954  dw 3583h
0041e956  dw 35CAh
0041e958  dw 35EBh
0041e95a  dw 35F4h
0041e95c  dw 35FCh
0041e95e  dw 3602h
0041e960  dw 3610h
0041e962  dw 3616h
0041e964  dw 3628h
0041e966  dw 362Eh
0041e968  dw 3642h
0041e96a  dw 3649h
0041e96c  dw 364Fh
0041e96e  dw 3665h
0041e970  dw 366Bh
0041e972  dw 3674h
0041e974  dw 3680h
0041e976  dw 3687h
0041e978  dw 3696h
0041e97a  dw 369Ch
0041e97c  dw 36A2h
0041e97e  dw 36B9h
0041e980  dw 36C0h
0041e982  dw 36EAh
0041e984  dw 36FEh
0041e986  dw 3704h
0041e988  dw 371Ch
0041e98a  dw 3722h
0041e98c  dw 372Bh
0041e98e  dw 373Bh
0041e990  dw 3744h
0041e992  dw 375Ah
0041e994  dw 3763h
0041e996  dw 3789h
0041e998  dw 3791h
0041e99a  dw 3799h
0041e99c  dw 37A3h
0041e99e  dw 37A9h
0041e9a0  dw 37C1h
0041e9a2  dw 37C8h
0041e9a4  dw 37CEh
0041e9a6  dw 37E5h
0041e9a8  dw 37EEh
0041e9aa  dw 37FEh
0041e9ac  dw 3807h
0041e9ae  dw 381Dh
0041e9b0  dw 3826h
0041e9b2  dw 3841h
0041e9b4  dw 3849h
0041e9b6  dw 385Fh
0041e9b8  dw 3868h
0041e9ba  dw 3870h
0041e9bc  dw 3876h
0041e9be  dw 3885h
0041e9c0  dw 388Bh
0041e9c2  dw 38A0h
0041e9c4  dw 38A7h
0041e9c6  dw 38ADh
0041e9c8  dw 38C3h
0041e9ca  dw 38CAh
0041e9cc  dw 38D3h
0041e9ce  dw 38DFh
0041e9d0  dw 38E6h
0041e9d2  dw 38F5h
0041e9d4  dw 38FBh
0041e9d6  dw 3907h
0041e9d8  dw 390Ch
0041e9da  dw 3935h
0041e9dc  dw 3943h
0041e9de  dw 395Ah
0041e9e0  dw 396Ch
0041e9e2  dw 3974h
0041e9e4  dw 398Ah
0041e9e6  dw 3993h
0041e9e8  dw 399Ch
0041e9ea  dw 39A2h
0041e9ec  dw 39B0h
0041e9ee  dw 39B7h
0041e9f0  dw 39BDh
0041e9f2  dw 39D5h
0041e9f4  dw 39DAh
0041e9f6  dw 39E3h
0041e9f8  dw 39E9h
0041e9fa  dw 39EFh
0041e9fc  dw 3A1Dh
0041e9fe  dw 3A36h
0041ea00  dw 3A3Dh
0041ea02  dw 3A4Ch
0041ea04  dw 3A5Ah
0041ea06  dw 3A66h
0041ea08  dw 3A6Bh
0041ea0a  dw 3A9Ah
0041ea0c  dw 3ABCh
0041ea0e  dw 3AD2h
0041ea10  dw 3ADFh
0041ea12  dw 3AEEh
0041ea14  dw 3AF9h
0041ea16  dw 3B24h
0041ea18  dw 3B34h
0041ea1a  dw 3B5Fh
0041ea1c  dw 3B80h
0041ea1e  dw 3B86h
0041ea20  dw 3B9Fh
0041ea22  dw 3BC3h
0041ea24  dw 3C17h
0041ea26  dw 3C24h
0041ea28  dw 3C63h
0041ea2a  dw 3C7Fh
0041ea2c  dw 3C8Ch
0041ea2e  dw 3C9Ah
0041ea30  dw 3CB6h
0041ea32  dw 3CC6h
0041ea34  dw 3CCFh
0041ea36  dw 3CDFh
0041ea38  dw 3CEDh
0041ea3a  dw 3CF5h
0041ea3c  dw 3D0Bh
0041ea3e  dw 3D14h
0041ea40  dw 3D1Ch
0041ea42  dw 3D22h
0041ea44  dw 3D31h
0041ea46  dw 3D3Fh
0041ea48  dw 3D46h
0041ea4a  dw 3D4Fh
0041ea4c  dw 3D56h
0041ea4e  dw 3D5Ch
0041ea50  dw 3D6Ch
0041ea52  dw 3D72h
0041ea54  dw 3D80h
0041ea56  dw 3D87h
0041ea58  dw 3D96h
0041ea5a  dw 3D9Dh
0041ea5c  dw 3DA3h
0041ea5e  dw 3DB9h
0041ea60  dw 3DBFh
0041ea62  dw 3DC4h
0041ea64  dw 3DD4h
0041ea66  dw 3DDAh
0041ea68  dw 3DF0h
0041ea6a  dw 3DF7h
0041ea6c  dw 3DFDh
0041ea6e  dw 3E0Dh
0041ea70  dw 3E14h
0041ea72  dw 3E19h
0041ea74  dw 3E30h
0041ea76  dw 3E37h
0041ea78  dw 3E3Dh
0041ea7a  dw 3E4Eh
0041ea7c  dw 3E54h
0041ea7e  dw 3E70h
0041ea80  dw 3E76h
0041ea82  dw 3E8Ah
0041ea84  dw 3E90h
0041ea86  dw 3E9Fh
0041ea88  dw 3EABh
0041ea8a  dw 3EB0h
0041ea8c  dw 3EC9h
0041ea8e  dw 3ECEh
0041ea90  dw 3EF0h
0041ea92  dw 3F00h
0041ea94  dw 3F07h
0041ea96  dw 3F0Dh
0041ea98  dw 3F1Ah
0041ea9a  dw 3F23h
0041ea9c  dw 3F33h
0041ea9e  dw 3F41h
0041eaa0  dw 3F49h
0041eaa2  dw 3F5Fh
0041eaa4  dw 3F68h
0041eaa6  dw 3F70h
0041eaa8  dw 3F76h
0041eaaa  dw 3F88h
0041eaac  dw 3F96h
0041eaae  dw 3F9Dh
0041eab0  dw 3FA6h
0041eab2  dw 3FADh
0041eab4  dw 3FB3h
0041eab6  dw 3FC3h
0041eab8  dw 3FC9h
0041eaba  dw 3FD7h
0041eabc  dw 3FDEh
0041eabe  dw 3FEDh
0041eac0  dw 3FF4h
0041eac2  dw 3FFAh
0041eac4  IMAGE_BASE_RELOCATION 
0041eacc  dw 3010h
0041eace  dw 3015h
0041ead0  dw 301Bh
0041ead2  dw 302Ah
0041ead4  dw 3030h
0041ead6  dw 3046h
0041ead8  dw 304Dh
0041eada  dw 3053h
0041eadc  dw 3062h
0041eade  dw 3069h
0041eae0  dw 306Fh
0041eae2  dw 3087h
0041eae4  dw 308Eh
0041eae6  dw 3093h
0041eae8  dw 30A4h
0041eaea  dw 30AAh
0041eaec  dw 30C6h
0041eaee  dw 30CCh
0041eaf0  dw 30E1h
0041eaf2  dw 30E6h
0041eaf4  dw 30F5h
0041eaf6  dw 30FEh
0041eaf8  dw 3103h
0041eafa  dw 311Ch
0041eafc  dw 3121h
0041eafe  dw 313Fh
0041eb00  dw 314Fh
0041eb02  dw 3156h
0041eb04  dw 315Ch
0041eb06  dw 319Bh
0041eb08  dw 31B9h
0041eb0a  dw 31D1h
0041eb0c  dw 31EAh
0041eb0e  dw 31F5h
0041eb10  dw 31FEh
0041eb12  dw 321Fh
0041eb14  dw 3225h
0041eb16  dw 3232h
0041eb18  dw 3238h
0041eb1a  dw 3241h
0041eb1c  dw 3247h
0041eb1e  dw 324Ch
0041eb20  dw 3255h
0041eb22  dw 325Bh
0041eb24  dw 326Fh
0041eb26  dw 3274h
0041eb28  dw 327Ah
0041eb2a  dw 3287h
0041eb2c  dw 328Dh
0041eb2e  dw 3296h
0041eb30  dw 329Ch
0041eb32  dw 32A1h
0041eb34  dw 32B2h
0041eb36  dw 3347h
0041eb38  dw 3355h
0041eb3a  dw 335Ch
0041eb3c  dw 3362h
0041eb3e  dw 3370h
0041eb40  dw 338Ah
0041eb42  dw 33A4h
0041eb44  dw 33AAh
0041eb46  dw 33AFh
0041eb48  dw 33B5h
0041eb4a  dw 33BBh
0041eb4c  dw 33C1h
0041eb4e  dw 33C7h
0041eb50  dw 33CDh
0041eb52  dw 33D3h
0041eb54  dw 33D9h
0041eb56  dw 33DFh
0041eb58  dw 33E5h
0041eb5a  dw 33EFh
0041eb5c  dw 33FBh
0041eb5e  dw 3431h
0041eb60  dw 344Bh
0041eb62  dw 3453h
0041eb64  dw 3468h
0041eb66  dw 346Eh
0041eb68  dw 3475h
0041eb6a  dw 347Dh
0041eb6c  dw 3486h
0041eb6e  dw 348Ch
0041eb70  dw 3498h
0041eb72  dw 349Eh
0041eb74  dw 34A7h
0041eb76  dw 34B6h
0041eb78  dw 34BCh
0041eb7a  dw 34D0h
0041eb7c  dw 34E1h
0041eb7e  dw 34EDh
0041eb80  dw 34F8h
0041eb82  dw 350Ch
0041eb84  dw 3531h
0041eb86  dw 3541h
0041eb88  dw 354Eh
0041eb8a  dw 356Ah
0041eb8c  dw 3570h
0041eb8e  dw 3576h
0041eb90  dw 3589h
0041eb92  dw 3593h
0041eb94  dw 3599h
0041eb96  dw 359Eh
0041eb98  dw 35B6h
0041eb9a  dw 35C8h
0041eb9c  dw 35D7h
0041eb9e  dw 35ECh
0041eba0  dw 35FAh
0041eba2  dw 3608h
0041eba4  dw 3615h
0041eba6  dw 3620h
0041eba8  dw 3631h
0041ebaa  dw 364Ah
0041ebac  dw 3650h
0041ebae  dw 3656h
0041ebb0  dw 365Bh
0041ebb2  dw 3665h
0041ebb4  dw 366Bh
0041ebb6  dw 3679h
0041ebb8  dw 369Bh
0041ebba  dw 36A1h
0041ebbc  dw 36ADh
0041ebbe  dw 36B6h
0041ebc0  dw 36C2h
0041ebc2  dw 36D2h
0041ebc4  dw 36D8h
0041ebc6  dw 36DEh
0041ebc8  dw 36E4h
0041ebca  dw 36EAh
0041ebcc  dw 36F0h
0041ebce  dw 370Dh
0041ebd0  dw 371Bh
0041ebd2  dw 3728h
0041ebd4  dw 3733h
0041ebd6  dw 3744h
0041ebd8  dw 375Dh
0041ebda  dw 3763h
0041ebdc  dw 3769h
0041ebde  dw 376Eh
0041ebe0  dw 3778h
0041ebe2  dw 377Eh
0041ebe4  dw 378Ch
0041ebe6  dw 379Fh
0041ebe8  dw 37B4h
0041ebea  dw 37BAh
0041ebec  dw 37C8h
0041ebee  dw 37D6h
0041ebf0  dw 37E3h
0041ebf2  dw 37EEh
0041ebf4  dw 3803h
0041ebf6  dw 382Fh
0041ebf8  dw 3835h
0041ebfa  dw 383Bh
0041ebfc  dw 3840h
0041ebfe  dw 384Ah
0041ec00  dw 3850h
0041ec02  dw 385Dh
0041ec04  dw 3863h
0041ec06  dw 3887h
0041ec08  dw 38A0h
0041ec0a  dw 38AAh
0041ec0c  dw 38B0h
0041ec0e  dw 38BEh
0041ec10  dw 38C8h
0041ec12  dw 38D0h
0041ec14  dw 38F5h
0041ec16  dw 3914h
0041ec18  dw 391Bh
0041ec1a  dw 3931h
0041ec1c  dw 393Ch
0041ec1e  dw 394Dh
0041ec20  dw 395Bh
0041ec22  dw 396Fh
0041ec24  dw 39A2h
0041ec26  dw 39A9h
0041ec28  dw 39C2h
0041ec2a  dw 39CEh
0041ec2c  dw 39EFh
0041ec2e  dw 3A10h
0041ec30  dw 3A33h
0041ec32  dw 3A48h
0041ec34  dw 3A68h
0041ec36  dw 3A8Ch
0041ec38  dw 3A93h
0041ec3a  dw 3AACh
0041ec3c  dw 3ABDh
0041ec3e  dw 3ACFh
0041ec40  dw 3AFCh
0041ec42  dw 3B1Dh
0041ec44  dw 3B43h
0041ec46  dw 3B51h
0041ec48  dw 3B5Dh
0041ec4a  dw 3B6Fh
0041ec4c  dw 3B84h
0041ec4e  dw 3BBAh
0041ec50  dw 3BE6h
0041ec52  dw 3BECh
0041ec54  dw 3BF2h
0041ec56  dw 3BF7h
0041ec58  dw 3C09h
0041ec5a  dw 3C1Bh
0041ec5c  dw 3C21h
0041ec5e  dw 3C2Fh
0041ec60  dw 3C3Dh
0041ec62  dw 3C49h
0041ec64  dw 3C64h
0041ec66  dw 3C95h
0041ec68  dw 3CC1h
0041ec6a  dw 3CC7h
0041ec6c  dw 3CCDh
0041ec6e  dw 3CD2h
0041ec70  dw 3CE4h
0041ec72  dw 3CF6h
0041ec74  dw 3CFCh
0041ec76  dw 3D08h
0041ec78  dw 3D17h
0041ec7a  dw 3D25h
0041ec7c  dw 3D31h
0041ec7e  dw 3D3Fh
0041ec80  dw 3D54h
0041ec82  dw 3DA9h
0041ec84  dw 3DB7h
0041ec86  dw 3DC1h
0041ec88  dw 3DC9h
0041ec8a  dw 3DE0h
0041ec8c  dw 3E2Ch
0041ec8e  dw 3E34h
0041ec90  dw 3E40h
0041ec92  dw 3E49h
0041ec94  dw 3E5Dh
0041ec96  dw 3E66h
0041ec98  dw 3E8Ch
0041ec9a  dw 3EA7h
0041ec9c  dw 3EB5h
0041ec9e  dw 3EC2h
0041eca0  dw 3ECDh
0041eca2  dw 3EE2h
0041eca4  dw 3EF8h
0041eca6  dw 3F1Ch
0041eca8  dw 3F22h
0041ecaa  dw 3F27h
0041ecac  dw 3F30h
0041ecae  dw 3F36h
0041ecb0  dw 3F44h
0041ecb2  dw 3F49h
0041ecb4  dw 3F5Bh
0041ecb6  dw 3F69h
0041ecb8  dw 3F74h
0041ecba  dw 3F91h
0041ecbc  dw 3FA6h
0041ecbe  dw 3FACh
0041ecc0  dw 3FC0h
0041ecc2  dw 3FCEh
0041ecc4  dw 3FDAh
0041ecc6  dw 3FE5h
0041ecc8  dw 3FF9h
0041ecca  dw 0h
0041eccc  IMAGE_BASE_RELOCATION 
0041ecd4  dw 3016h
0041ecd6  dw 301Ch
0041ecd8  dw 3022h
0041ecda  dw 3028h
0041ecdc  dw 302Eh
0041ecde  dw 3034h
0041ece0  dw 303Ch
0041ece2  dw 3046h
0041ece4  dw 304Fh
0041ece6  dw 3059h
0041ece8  dw 3066h
0041ecea  dw 306Bh
0041ecec  dw 3079h
0041ecee  dw 307Fh
0041ecf0  dw 309Ah
0041ecf2  dw 30A0h
0041ecf4  dw 30BEh
0041ecf6  dw 30C4h
0041ecf8  dw 30D5h
0041ecfa  dw 30DCh
0041ecfc  dw 3134h
0041ecfe  dw 314Dh
0041ed00  dw 31ADh
0041ed02  dw 31D2h
0041ed04  dw 325Ch
0041ed06  dw 3275h
0041ed08  dw 3280h
0041ed0a  dw 3289h
0041ed0c  dw 32ADh
0041ed0e  dw 32B6h
0041ed10  dw 32C8h
0041ed12  dw 32D3h
0041ed14  dw 32E9h
0041ed16  dw 32F5h
0041ed18  dw 3300h
0041ed1a  dw 3314h
0041ed1c  dw 3331h
0041ed1e  dw 3337h
0041ed20  dw 333Dh
0041ed22  dw 3343h
0041ed24  dw 3349h
0041ed26  dw 334Fh
0041ed28  dw 3357h
0041ed2a  dw 3361h
0041ed2c  dw 336Ah
0041ed2e  dw 3374h
0041ed30  dw 3381h
0041ed32  dw 3386h
0041ed34  dw 3395h
0041ed36  dw 33AAh
0041ed38  dw 33C2h
0041ed3a  dw 33C8h
0041ed3c  dw 33DDh
0041ed3e  dw 33EFh
0041ed40  dw 341Bh
0041ed42  dw 3448h
0041ed44  dw 3454h
0041ed46  dw 345Eh
0041ed48  dw 346Fh
0041ed4a  dw 3475h
0041ed4c  dw 3480h
0041ed4e  dw 348Bh
0041ed50  dw 3494h
0041ed52  dw 349Ah
0041ed54  dw 34A6h
0041ed56  dw 34C8h
0041ed58  dw 34DAh
0041ed5a  dw 34F9h
0041ed5c  dw 34FFh
0041ed5e  dw 350Dh
0041ed60  dw 3521h
0041ed62  dw 352Eh
0041ed64  dw 3539h
0041ed66  dw 354Eh
0041ed68  dw 3567h
0041ed6a  dw 356Dh
0041ed6c  dw 3573h
0041ed6e  dw 3579h
0041ed70  dw 357Fh
0041ed72  dw 3586h
0041ed74  dw 358Fh
0041ed76  dw 3595h
0041ed78  dw 359Ch
0041ed7a  dw 35A6h
0041ed7c  dw 35B0h
0041ed7e  dw 35B5h
0041ed80  dw 35C3h
0041ed82  dw 35DBh
0041ed84  dw 35EAh
0041ed86  dw 35FEh
0041ed88  dw 360Ah
0041ed8a  dw 3617h
0041ed8c  dw 3622h
0041ed8e  dw 3633h
0041ed90  dw 3645h
0041ed92  dw 3660h
0041ed94  dw 3666h
0041ed96  dw 366Ch
0041ed98  dw 367Bh
0041ed9a  dw 3681h
0041ed9c  dw 3687h
0041ed9e  dw 369Fh
0041eda0  dw 36A5h
0041eda2  dw 36B5h
0041eda4  dw 36BDh
0041eda6  dw 36D2h
0041eda8  dw 36EEh
0041edaa  dw 3708h
0041edac  dw 370Fh
0041edae  dw 3724h
0041edb0  dw 372Ah
0041edb2  dw 3739h
0041edb4  dw 373Fh
0041edb6  dw 3746h
0041edb8  dw 3751h
0041edba  dw 3762h
0041edbc  dw 3784h
0041edbe  dw 378Ah
0041edc0  dw 379Fh
0041edc2  dw 37A8h
0041edc4  dw 37C9h
0041edc6  dw 37CFh
0041edc8  dw 37E0h
0041edca  dw 37E8h
0041edcc  dw 37FDh
0041edce  dw 380Bh
0041edd0  dw 3815h
0041edd2  dw 3824h
0041edd4  dw 382Eh
0041edd6  dw 383Eh
0041edd8  dw 3845h
0041edda  dw 3861h
0041eddc  dw 387Dh
0041edde  dw 3889h
0041ede0  dw 38A3h
0041ede2  dw 38BAh
0041ede4  dw 38D8h
0041ede6  dw 38DDh
0041ede8  dw 38EAh
0041edea  dw 3911h
0041edec  dw 3935h
0041edee  dw 396Eh
0041edf0  dw 3998h
0041edf2  dw 3A20h
0041edf4  dw 3A25h
0041edf6  dw 3A3Ch
0041edf8  dw 3A41h
0041edfa  dw 3A51h
0041edfc  dw 3A5Bh
0041edfe  dw 3A6Dh
0041ee00  dw 3A72h
0041ee02  dw 3A8Dh
0041ee04  dw 3AA7h
0041ee06  dw 3AB9h
0041ee08  dw 3ABFh
0041ee0a  dw 3ACEh
0041ee0c  dw 3AD3h
0041ee0e  dw 3ADAh
0041ee10  dw 3AE0h
0041ee12  dw 3AECh
0041ee14  dw 3B18h
0041ee16  dw 3B47h
0041ee18  dw 3B61h
0041ee1a  dw 3B77h
0041ee1c  dw 3B89h
0041ee1e  dw 3B8Fh
0041ee20  dw 3B9Fh
0041ee22  dw 3BA7h
0041ee24  dw 3BAEh
0041ee26  dw 3BB7h
0041ee28  dw 3BF3h
0041ee2a  dw 3C0Eh
0041ee2c  dw 3CF7h
0041ee2e  dw 3D18h
0041ee30  dw 3D21h
0041ee32  dw 3D34h
0041ee34  dw 3D41h
0041ee36  dw 3D5Ah
0041ee38  dw 3D77h
0041ee3a  dw 3D81h
0041ee3c  dw 3DA5h
0041ee3e  dw 3DACh
0041ee40  dw 3DD0h
0041ee42  dw 3DD7h
0041ee44  dw 3DEFh
0041ee46  dw 3E03h
0041ee48  dw 3E10h
0041ee4a  dw 3E26h
0041ee4c  dw 3E2Dh
0041ee4e  dw 3E68h
0041ee50  dw 3E82h
0041ee52  dw 3E92h
0041ee54  dw 3E9Eh
0041ee56  dw 3EB6h
0041ee58  dw 3F2Ah
0041ee5a  dw 3F3Eh
0041ee5c  dw 3F98h
0041ee5e  dw 3FBFh
0041ee60  dw 3FC9h
0041ee62  dw 3FE2h
0041ee64  dw 3FFCh
0041ee66  dw 0h
0041ee68  IMAGE_BASE_RELOCATION 
0041ee70  dw 300Fh
0041ee72  dw 301Ah
0041ee74  dw 3046h
0041ee76  dw 30A0h
0041ee78  dw 30B3h
0041ee7a  dw 30BCh
0041ee7c  dw 30CFh
0041ee7e  dw 30E4h
0041ee80  dw 30EAh
0041ee82  dw 30F2h
0041ee84  dw 30FAh
0041ee86  dw 3102h
0041ee88  dw 3107h
0041ee8a  dw 3110h
0041ee8c  dw 3116h
0041ee8e  dw 3123h
0041ee90  dw 312Ch
0041ee92  dw 3133h
0041ee94  dw 314Ah
0041ee96  dw 3177h
0041ee98  dw 3187h
0041ee9a  dw 31F1h
0041ee9c  dw 3201h
0041ee9e  dw 320Dh
0041eea0  dw 3232h
0041eea2  dw 323Eh
0041eea4  dw 325Fh
0041eea6  dw 3279h
0041eea8  dw 3296h
0041eeaa  dw 32F9h
0041eeac  dw 335Fh
0041eeae  dw 336Ch
0041eeb0  dw 3374h
0041eeb2  dw 3381h
0041eeb4  dw 3393h
0041eeb6  dw 33A1h
0041eeb8  dw 33B8h
0041eeba  dw 33E2h
0041eebc  dw 33EBh
0041eebe  dw 33F5h
0041eec0  dw 3404h
0041eec2  dw 345Bh
0041eec4  dw 346Ah
0041eec6  dw 3471h
0041eec8  dw 34B9h
0041eeca  dw 34C0h
0041eecc  dw 34DFh
0041eece  dw 34F2h
0041eed0  dw 3505h
0041eed2  dw 350Bh
0041eed4  dw 3516h
0041eed6  dw 351Ch
0041eed8  dw 3532h
0041eeda  dw 3541h
0041eedc  dw 3548h
0041eede  dw 3559h
0041eee0  dw 355Eh
0041eee2  dw 356Eh
0041eee4  dw 3584h
0041eee6  dw 359Bh
0041eee8  dw 35A6h
0041eeea  dw 35CBh
0041eeec  dw 35D4h
0041eeee  dw 3628h
0041eef0  dw 362Fh
0041eef2  dw 363Fh
0041eef4  dw 3651h
0041eef6  dw 365Ah
0041eef8  dw 366Bh
0041eefa  dw 3671h
0041eefc  dw 3685h
0041eefe  dw 369Dh
0041ef00  dw 36B6h
0041ef02  dw 36C1h
0041ef04  dw 36E3h
0041ef06  dw 36EAh
0041ef08  dw 36F9h
0041ef0a  dw 370Bh
0041ef0c  dw 371Bh
0041ef0e  dw 3738h
0041ef10  dw 375Ch
0041ef12  dw 3767h
0041ef14  dw 3777h
0041ef16  dw 3782h
0041ef18  dw 37AEh
0041ef1a  dw 37B3h
0041ef1c  dw 37C0h
0041ef1e  dw 37C9h
0041ef20  dw 37CFh
0041ef22  dw 37EEh
0041ef24  dw 37F4h
0041ef26  dw 381Bh
0041ef28  dw 3826h
0041ef2a  dw 3850h
0041ef2c  dw 3865h
0041ef2e  dw 3870h
0041ef30  dw 389Ch
0041ef32  dw 38A9h
0041ef34  dw 38B6h
0041ef36  dw 38DDh
0041ef38  dw 38EAh
0041ef3a  dw 38F6h
0041ef3c  dw 3909h
0041ef3e  dw 3929h
0041ef40  dw 3936h
0041ef42  dw 3942h
0041ef44  dw 3970h
0041ef46  dw 3986h
0041ef48  dw 3994h
0041ef4a  dw 399Eh
0041ef4c  dw 39A9h
0041ef4e  dw 39B6h
0041ef50  dw 39C2h
0041ef52  dw 39EFh
0041ef54  dw 3A0Fh
0041ef56  dw 3A2Dh
0041ef58  dw 3A54h
0041ef5a  dw 3A6Bh
0041ef5c  dw 3A8Eh
0041ef5e  dw 3A9Bh
0041ef60  dw 3AC8h
0041ef62  dw 3ADDh
0041ef64  dw 3AE9h
0041ef66  dw 3AF0h
0041ef68  dw 3AFCh
0041ef6a  dw 3B02h
0041ef6c  dw 3B23h
0041ef6e  dw 3BAAh
0041ef70  dw 3BEEh
0041ef72  dw 3C05h
0041ef74  dw 3C14h
0041ef76  dw 3C37h
0041ef78  dw 3C5Ch
0041ef7a  dw 3C72h
0041ef7c  dw 3C7Eh
0041ef7e  dw 3C90h
0041ef80  dw 3CA5h
0041ef82  dw 3CB9h
0041ef84  dw 3CD6h
0041ef86  dw 3CF5h
0041ef88  dw 3D2Ah
0041ef8a  dw 3D30h
0041ef8c  dw 3D38h
0041ef8e  dw 3D43h
0041ef90  dw 3D4Bh
0041ef92  dw 3D54h
0041ef94  dw 3D5Eh
0041ef96  dw 3D6Fh
0041ef98  dw 3D78h
0041ef9a  dw 3D8Ch
0041ef9c  dw 3D91h
0041ef9e  dw 3D97h
0041efa0  dw 3D9Fh
0041efa2  dw 3DA5h
0041efa4  dw 3DACh
0041efa6  dw 3DC8h
0041efa8  dw 3DCFh
0041efaa  dw 3DE8h
0041efac  dw 3DFFh
0041efae  dw 3E33h
0041efb0  dw 3E41h
0041efb2  dw 3E65h
0041efb4  dw 3E6Ch
0041efb6  dw 3E7Bh
0041efb8  dw 3E84h
0041efba  dw 3E8Ah
0041efbc  dw 3E90h
0041efbe  dw 3EACh
0041efc0  dw 3ED7h
0041efc2  dw 3EDCh
0041efc4  dw 3EE6h
0041efc6  dw 3EF4h
0041efc8  dw 3F07h
0041efca  dw 3F1Dh
0041efcc  dw 3F31h
0041efce  dw 3F38h
0041efd0  dw 3F3Fh
0041efd2  dw 3F46h
0041efd4  dw 3F6Ah
0041efd6  dw 3F6Fh
0041efd8  dw 3F7Ch
0041efda  dw 3F90h
0041efdc  dw 3F95h
0041efde  dw 3FA2h
0041efe0  dw 3FB0h
0041efe2  dw 3FBFh
0041efe4  dw 3FDAh
0041efe6  dw 3FEBh
0041efe8  dw 3FFEh
0041efea  dw 0h
0041efec  IMAGE_BASE_RELOCATION 
0041eff4  dw 3014h
0041eff6  dw 301Ah
0041eff8  dw 3026h
0041effa  dw 3033h
0041effc  dw 3042h
0041effe  dw 304Fh
0041f000  dw 305Ch
0041f002  dw 3080h
0041f004  dw 309Fh
0041f006  dw 30F6h
0041f008  dw 3114h
0041f00a  dw 3122h
0041f00c  dw 313Ah
0041f00e  dw 315Ah
0041f010  dw 3163h
0041f012  dw 317Ah
0041f014  dw 3187h
0041f016  dw 3194h
0041f018  dw 31A7h
0041f01a  dw 31B8h
0041f01c  dw 31C1h
0041f01e  dw 31CCh
0041f020  dw 31D5h
0041f022  dw 321Ch
0041f024  dw 322Eh
0041f026  dw 323Ch
0041f028  dw 3241h
0041f02a  dw 324Fh
0041f02c  dw 3254h
0041f02e  dw 325Bh
0041f030  dw 3261h
0041f032  dw 3267h
0041f034  dw 326Eh
0041f036  dw 3279h
0041f038  dw 3293h
0041f03a  dw 32A7h
0041f03c  dw 32B0h
0041f03e  dw 32B7h
0041f040  dw 32D7h
0041f042  dw 32E5h
0041f044  dw 32F8h
0041f046  dw 32FFh
0041f048  dw 3333h
0041f04a  dw 3344h
0041f04c  dw 339Ah
0041f04e  dw 33A1h
0041f050  dw 33A7h
0041f052  dw 33ADh
0041f054  dw 33B4h
0041f056  dw 33BBh
0041f058  dw 33C5h
0041f05a  dw 33D0h
0041f05c  dw 33D9h
0041f05e  dw 33E2h
0041f060  dw 33E8h
0041f062  dw 33FEh
0041f064  dw 341Ah
0041f066  dw 3427h
0041f068  dw 3436h
0041f06a  dw 3443h
0041f06c  dw 3448h
0041f06e  dw 3455h
0041f070  dw 3464h
0041f072  dw 3475h
0041f074  dw 3481h
0041f076  dw 3486h
0041f078  dw 348Bh
0041f07a  dw 3490h
0041f07c  dw 3496h
0041f07e  dw 349Ch
0041f080  dw 34ABh
0041f082  dw 34B2h
0041f084  dw 34C4h
0041f086  dw 3508h
0041f088  dw 3514h
0041f08a  dw 354Fh
0041f08c  dw 3555h
0041f08e  dw 355Ch
0041f090  dw 3571h
0041f092  dw 3577h
0041f094  dw 357Eh
0041f096  dw 358Ah
0041f098  dw 3590h
0041f09a  dw 3597h
0041f09c  dw 359Eh
0041f09e  dw 35FEh
0041f0a0  dw 3605h
0041f0a2  dw 360Ch
0041f0a4  dw 3615h
0041f0a6  dw 361Eh
0041f0a8  dw 3635h
0041f0aa  dw 3660h
0041f0ac  dw 3669h
0041f0ae  dw 3683h
0041f0b0  dw 36A9h
0041f0b2  dw 36DBh
0041f0b4  dw 36F3h
0041f0b6  dw 3714h
0041f0b8  dw 3722h
0041f0ba  dw 3749h
0041f0bc  dw 375Eh
0041f0be  dw 376Dh
0041f0c0  dw 3780h
0041f0c2  dw 3786h
0041f0c4  dw 37B4h
0041f0c6  dw 37BBh
0041f0c8  dw 37D0h
0041f0ca  dw 37DDh
0041f0cc  dw 37ECh
0041f0ce  dw 37F9h
0041f0d0  dw 37FEh
0041f0d2  dw 380Bh
0041f0d4  dw 381Ah
0041f0d6  dw 3830h
0041f0d8  dw 383Fh
0041f0da  dw 3851h
0041f0dc  dw 3860h
0041f0de  dw 3867h
0041f0e0  dw 387Dh
0041f0e2  dw 388Dh
0041f0e4  dw 3893h
0041f0e6  dw 389Ah
0041f0e8  dw 38A1h
0041f0ea  dw 38C1h
0041f0ec  dw 38E8h
0041f0ee  dw 3903h
0041f0f0  dw 390Fh
0041f0f2  dw 3921h
0041f0f4  dw 392Eh
0041f0f6  dw 3933h
0041f0f8  dw 3940h
0041f0fa  dw 394Fh
0041f0fc  dw 395Eh
0041f0fe  dw 396Bh
0041f100  dw 3979h
0041f102  dw 3991h
0041f104  dw 3998h
0041f106  dw 39A9h
0041f108  dw 39B8h
0041f10a  dw 39C5h
0041f10c  dw 39E0h
0041f10e  dw 39E7h
0041f110  dw 39F6h
0041f112  dw 3A02h
0041f114  dw 3A08h
0041f116  dw 3A0Eh
0041f118  dw 3A14h
0041f11a  dw 3A1Ah
0041f11c  dw 3A20h
0041f11e  dw 3A26h
0041f120  dw 3A2Ch
0041f122  dw 3A32h
0041f124  dw 3A38h
0041f126  dw 3A7Dh
0041f128  dw 3A86h
0041f12a  dw 3A9Dh
0041f12c  dw 3AB1h
0041f12e  dw 3B08h
0041f130  dw 3B1Bh
0041f132  dw 3B41h
0041f134  dw 3BBDh
0041f136  dw 3BD7h
0041f138  dw 3BE0h
0041f13a  dw 3D25h
0041f13c  dw 3D4Fh
0041f13e  dw 3D65h
0041f140  dw 3D84h
0041f142  dw 3DBBh
0041f144  dw 3F1Fh
0041f146  dw 3F3Ah
0041f148  dw 3F6Ah
0041f14a  dw 3F80h
0041f14c  dw 3FE4h
0041f14e  dw 3FFEh
0041f150  IMAGE_BASE_RELOCATION 
0041f158  dw 30AAh
0041f15a  dw 30BEh
0041f15c  dw 3107h
0041f15e  dw 3111h
0041f160  dw 3151h
0041f162  dw 315Bh
0041f164  dw 3189h
0041f166  dw 31A2h
0041f168  dw 3234h
0041f16a  dw 323Dh
0041f16c  dw 326Dh
0041f16e  dw 327Dh
0041f170  dw 3287h
0041f172  dw 328Ch
0041f174  dw 32C5h
0041f176  dw 3345h
0041f178  dw 336Bh
0041f17a  dw 3375h
0041f17c  dw 33B0h
0041f17e  dw 33B7h
0041f180  dw 33C3h
0041f182  dw 33CDh
0041f184  dw 3452h
0041f186  dw 345Ch
0041f188  dw 34A9h
0041f18a  dw 3512h
0041f18c  dw 351Ch
0041f18e  dw 3548h
0041f190  dw 3558h
0041f192  dw 3575h
0041f194  dw 3580h
0041f196  dw 3586h
0041f198  dw 35C9h
0041f19a  dw 3619h
0041f19c  dw 36D0h
0041f19e  dw 36D4h
0041f1a0  dw 36D8h
0041f1a2  dw 36DCh
0041f1a4  dw 36E0h
0041f1a6  dw 3766h
0041f1a8  dw 3770h
0041f1aa  dw 37ADh
0041f1ac  dw 37BFh
0041f1ae  dw 3803h
0041f1b0  dw 3822h
0041f1b2  dw 38A0h
0041f1b4  dw 38CCh
0041f1b6  dw 38DBh
0041f1b8  dw 390Ch
0041f1ba  dw 3911h
0041f1bc  dw 3928h
0041f1be  dw 392Dh
0041f1c0  dw 3934h
0041f1c2  dw 3939h
0041f1c4  dw 393Eh
0041f1c6  dw 3944h
0041f1c8  dw 394Fh
0041f1ca  dw 3958h
0041f1cc  dw 395Dh
0041f1ce  dw 3987h
0041f1d0  dw 398Ch
0041f1d2  dw 3996h
0041f1d4  dw 39A0h
0041f1d6  dw 39C2h
0041f1d8  dw 3A22h
0041f1da  dw 3A41h
0041f1dc  dw 3AA2h
0041f1de  dw 3AC2h
0041f1e0  dw 3ADBh
0041f1e2  dw 3AE0h
0041f1e4  dw 3AF5h
0041f1e6  dw 3AFCh
0041f1e8  dw 3B12h
0041f1ea  dw 3B1Eh
0041f1ec  dw 3B26h
0041f1ee  dw 3B5Bh
0041f1f0  dw 3B63h
0041f1f2  dw 3B6Ch
0041f1f4  dw 3B70h
0041f1f6  dw 3B76h
0041f1f8  dw 3B7Fh
0041f1fa  dw 3B83h
0041f1fc  dw 3B8Fh
0041f1fe  dw 3B98h
0041f200  dw 3BAFh
0041f202  dw 3BB4h
0041f204  dw 3BBDh
0041f206  dw 3C5Eh
0041f208  dw 3C64h
0041f20a  dw 3C6Ch
0041f20c  dw 3C75h
0041f20e  dw 3C95h
0041f210  dw 3C9Bh
0041f212  dw 3CA5h
0041f214  dw 3CABh
0041f216  dw 3CC5h
0041f218  dw 3CCCh
0041f21a  dw 3CD4h
0041f21c  dw 3CE8h
0041f21e  dw 3D2Ch
0041f220  dw 3D39h
0041f222  dw 3D9Eh
0041f224  dw 3DC1h
0041f226  dw 3DE4h
0041f228  dw 3E4Eh
0041f22a  dw 3E54h
0041f22c  dw 3E7Ah
0041f22e  dw 3F43h
0041f230  dw 3F4Eh
0041f232  dw 3F6Ah
0041f234  dw 3F8Dh
0041f236  dw 3FB3h
0041f238  dw 3FC5h
0041f23a  dw 0h
0041f23c  IMAGE_BASE_RELOCATION 
0041f244  dw 301Dh
0041f246  dw 3074h
0041f248  dw 3277h
0041f24a  dw 327Dh
0041f24c  dw 328Bh
0041f24e  dw 329Dh
0041f250  dw 32A9h
0041f252  dw 32AEh
0041f254  dw 32C5h
0041f256  dw 32D0h
0041f258  dw 32FEh
0041f25a  dw 330Dh
0041f25c  dw 331Dh
0041f25e  dw 3372h
0041f260  dw 33A2h
0041f262  dw 33B1h
0041f264  dw 33BAh
0041f266  dw 33D9h
0041f268  dw 33E6h
0041f26a  dw 33FEh
0041f26c  dw 3407h
0041f26e  dw 3420h
0041f270  dw 3425h
0041f272  dw 3450h
0041f274  dw 3466h
0041f276  dw 3481h
0041f278  dw 34C0h
0041f27a  dw 34DAh
0041f27c  dw 350Fh
0041f27e  dw 355Ah
0041f280  dw 3578h
0041f282  dw 3599h
0041f284  dw 3644h
0041f286  dw 3656h
0041f288  dw 365Eh
0041f28a  dw 367Bh
0041f28c  dw 3683h
0041f28e  dw 369Eh
0041f290  dw 36A3h
0041f292  dw 36B6h
0041f294  dw 36DAh
0041f296  dw 36F1h
0041f298  dw 3708h
0041f29a  dw 3734h
0041f29c  dw 374Ah
0041f29e  dw 3771h
0041f2a0  dw 377Ch
0041f2a2  dw 3781h
0041f2a4  dw 378Eh
0041f2a6  dw 3793h
0041f2a8  dw 37E2h
0041f2aa  dw 37F3h
0041f2ac  dw 37FAh
0041f2ae  dw 3800h
0041f2b0  dw 3813h
0041f2b2  dw 381Bh
0041f2b4  dw 3824h
0041f2b6  dw 382Dh
0041f2b8  dw 3840h
0041f2ba  dw 3847h
0041f2bc  dw 384Ch
0041f2be  dw 3859h
0041f2c0  dw 385Eh
0041f2c2  dw 3870h
0041f2c4  dw 387Bh
0041f2c6  dw 38BEh
0041f2c8  dw 3903h
0041f2ca  dw 3924h
0041f2cc  dw 3930h
0041f2ce  dw 3978h
0041f2d0  dw 3989h
0041f2d2  dw 39A3h
0041f2d4  dw 39C3h
0041f2d6  dw 39D2h
0041f2d8  dw 39E1h
0041f2da  dw 39FEh
0041f2dc  dw 3A08h
0041f2de  dw 3A28h
0041f2e0  dw 3A38h
0041f2e2  dw 3A59h
0041f2e4  dw 3A82h
0041f2e6  dw 3A9Ch
0041f2e8  dw 3AA6h
0041f2ea  dw 3AB6h
0041f2ec  dw 3AC9h
0041f2ee  dw 3ADBh
0041f2f0  dw 3AE5h
0041f2f2  dw 3B2Ch
0041f2f4  dw 3B32h
0041f2f6  dw 3B56h
0041f2f8  dw 3B6Ah
0041f2fa  dw 3BA0h
0041f2fc  dw 3BA7h
0041f2fe  dw 3BC7h
0041f300  dw 3BF5h
0041f302  dw 3BFFh
0041f304  dw 3C1Dh
0041f306  dw 3C34h
0041f308  dw 3C51h
0041f30a  dw 3C5Eh
0041f30c  dw 3C8Fh
0041f30e  dw 3CC5h
0041f310  dw 3CCCh
0041f312  dw 3CE8h
0041f314  dw 3CFDh
0041f316  dw 3D2Ch
0041f318  dw 3D46h
0041f31a  dw 3D58h
0041f31c  dw 3D87h
0041f31e  dw 3D91h
0041f320  dw 3DA7h
0041f322  dw 3DBAh
0041f324  dw 3E06h
0041f326  dw 3E17h
0041f328  dw 3E2Ch
0041f32a  dw 3E43h
0041f32c  dw 3F20h
0041f32e  dw 3F4Bh
0041f330  dw 3F67h
0041f332  dw 3F8Ah
0041f334  dw 3F99h
0041f336  dw 3FFAh
0041f338  IMAGE_BASE_RELOCATION 
0041f340  dw 3004h
0041f342  dw 302Fh
0041f344  dw 3039h
0041f346  dw 3059h
0041f348  dw 306Fh
0041f34a  dw 30E5h
0041f34c  dw 30EFh
0041f34e  dw 30FAh
0041f350  dw 3106h
0041f352  dw 31E0h
0041f354  dw 31EAh
0041f356  dw 329Ah
0041f358  dw 32A4h
0041f35a  dw 32C0h
0041f35c  dw 3301h
0041f35e  dw 336Ah
0041f360  dw 3384h
0041f362  dw 338Dh
0041f364  dw 33F5h
0041f366  dw 33FFh
0041f368  dw 340Fh
0041f36a  dw 3415h
0041f36c  dw 341Bh
0041f36e  dw 3423h
0041f370  dw 342Dh
0041f372  dw 3433h
0041f374  dw 3445h
0041f376  dw 3454h
0041f378  dw 3467h
0041f37a  dw 347Ah
0041f37c  dw 348Dh
0041f37e  dw 34A0h
0041f380  dw 34B3h
0041f382  dw 34C6h
0041f384  dw 34CFh
0041f386  dw 34DDh
0041f388  dw 34FBh
0041f38a  dw 3508h
0041f38c  dw 3511h
0041f38e  dw 3521h
0041f390  dw 352Bh
0041f392  dw 356Ah
0041f394  dw 3587h
0041f396  dw 35A5h
0041f398  dw 35DCh
0041f39a  dw 35F5h
0041f39c  dw 3660h
0041f39e  dw 366Ch
0041f3a0  dw 369Bh
0041f3a2  dw 36A4h
0041f3a4  dw 36A9h
0041f3a6  dw 36AFh
0041f3a8  dw 36BAh
0041f3aa  dw 371Ch
0041f3ac  dw 3722h
0041f3ae  dw 377Bh
0041f3b0  dw 37BFh
0041f3b2  dw 38A4h
0041f3b4  dw 38C5h
0041f3b6  dw 391Dh
0041f3b8  dw 3923h
0041f3ba  dw 3933h
0041f3bc  dw 393Fh
0041f3be  dw 394Bh
0041f3c0  dw 3961h
0041f3c2  dw 39B2h
0041f3c4  dw 39D9h
0041f3c6  dw 39EFh
0041f3c8  dw 3A00h
0041f3ca  dw 3A10h
0041f3cc  dw 3A1Dh
0041f3ce  dw 3A5Dh
0041f3d0  dw 3A82h
0041f3d2  dw 3AB8h
0041f3d4  dw 3AE4h
0041f3d6  dw 3AF8h
0041f3d8  dw 3B06h
0041f3da  dw 3B14h
0041f3dc  dw 3B4Ch
0041f3de  dw 3B6Ah
0041f3e0  dw 3B7Ah
0041f3e2  dw 3B8Ch
0041f3e4  dw 3BAEh
0041f3e6  dw 3BCCh
0041f3e8  dw 3BD2h
0041f3ea  dw 3BF1h
0041f3ec  dw 3BFBh
0041f3ee  dw 3C09h
0041f3f0  dw 3C11h
0041f3f2  dw 3C18h
0041f3f4  dw 3C36h
0041f3f6  dw 3C3Bh
0041f3f8  dw 3C42h
0041f3fa  dw 3C58h
0041f3fc  dw 3C82h
0041f3fe  dw 3C95h
0041f400  dw 3C9Fh
0041f402  dw 3CAAh
0041f404  dw 3CB4h
0041f406  dw 3CBFh
0041f408  dw 3CC8h
0041f40a  dw 3CE2h
0041f40c  dw 3CE9h
0041f40e  dw 3D08h
0041f410  dw 3D0Ch
0041f412  dw 3D10h
0041f414  dw 3D14h
0041f416  dw 3D18h
0041f418  dw 3D34h
0041f41a  dw 3D41h
0041f41c  dw 3D46h
0041f41e  dw 3D4Ch
0041f420  dw 3D51h
0041f422  dw 3E51h
0041f424  dw 3E60h
0041f426  dw 3E75h
0041f428  dw 3E99h
0041f42a  dw 3EB1h
0041f42c  dw 3EBAh
0041f42e  dw 3ECDh
0041f430  dw 3EDAh
0041f432  dw 3EE3h
0041f434  dw 3F09h
0041f436  dw 3F16h
0041f438  dw 3F62h
0041f43a  dw 3F70h
0041f43c  dw 3FB1h
0041f43e  dw 3FE4h
0041f440  IMAGE_BASE_RELOCATION 
0041f448  dw 3019h
0041f44a  dw 3039h
0041f44c  dw 3041h
0041f44e  dw 3051h
0041f450  dw 3059h
0041f452  dw 3077h
0041f454  dw 30C3h
0041f456  dw 30C8h
0041f458  dw 30CCh
0041f45a  dw 30D0h
0041f45c  dw 30D4h
0041f45e  dw 3129h
0041f460  dw 315Ch
0041f462  dw 3160h
0041f464  dw 3164h
0041f466  dw 3168h
0041f468  dw 316Ch
0041f46a  dw 31CFh
0041f46c  dw 3204h
0041f46e  dw 3211h
0041f470  dw 3243h
0041f472  dw 3254h
0041f474  dw 3287h
0041f476  dw 328Eh
0041f478  dw 3294h
0041f47a  dw 329Fh
0041f47c  dw 32A5h
0041f47e  dw 32ADh
0041f480  dw 32B6h
0041f482  dw 32BEh
0041f484  dw 32C3h
0041f486  dw 32CBh
0041f488  dw 32D0h
0041f48a  dw 32E2h
0041f48c  dw 32ECh
0041f48e  dw 3304h
0041f490  dw 3322h
0041f492  dw 3349h
0041f494  dw 33EEh
0041f496  dw 3475h
0041f498  dw 349Fh
0041f49a  dw 34B5h
0041f49c  dw 34D4h
0041f49e  dw 350Bh
0041f4a0  IMAGE_BASE_RELOCATION 
0041f4a8  dw 3004h
0041f4aa  dw 3008h
0041f4ac  IMAGE_BASE_RELOCATION 
0041f4b4  dw 3094h
0041f4b6  dw 3098h
0041f4b8  dw 3D30h
0041f4ba  dw 3D34h
0041f4bc  dw 3F58h
0041f4be  dw 3F68h
0041f4c0  dw 3F6Ch
0041f4c2  dw 0h
0041f4c4  IMAGE_BASE_RELOCATION 
0041f4cc  dw 377Ch
0041f4ce  dw 3C4Ch
0041f4d0  dw 3C54h
0041f4d2  dw 3C5Ch
0041f4d4  dw 3C64h
0041f4d6  dw 3C6Ch
0041f4d8  dw 3C74h
0041f4da  dw 3C7Ch
0041f4dc  dw 3C84h
0041f4de  dw 3C8Ch
0041f4e0  dw 3C94h
0041f4e2  dw 3C9Ch
0041f4e4  dw 3CA4h
0041f4e6  dw 3CACh
0041f4e8  dw 3CB4h
0041f4ea  dw 3CBCh
0041f4ec  dw 3CC4h
0041f4ee  dw 3CCCh
0041f4f0  dw 3CD4h
0041f4f2  dw 0h
; undefined 780 bytes at 0041f4f4
