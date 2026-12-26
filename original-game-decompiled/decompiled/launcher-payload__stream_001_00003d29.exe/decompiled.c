/* Ghidra 12.1.4 generated C-like pseudocode for stream_001_00003d29.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 1000:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0054-1000:00f5
 */

/* WARNING: Removing unreachable block (ram,0x100000a2) */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  
  DAT_1018_01c6 = 0x1018;
  uVar3 = unaff_CS;
  DAT_1018_01c4 = unaff_DI;
  DAT_1018_01c8 = in_CX;
  DAT_1018_01ca = in_BX;
  DAT_1018_01cc = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1088;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  LOCKSEGMENT(uVar3,0xffff);
  uVar4 = 0x92;
  uVar3 = GETVERSION(0x1088);
  DAT_1018_02f0 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1018_02f4 = (*pcVar1)();
  DAT_1018_02f2 = CONCAT11((char)DAT_1018_02f4,(char)((uint)DAT_1018_02f4 >> 8));
  DAT_1018_02f7 = 0;
  FUN_1000_0c2e(uVar4);
  FUN_1000_0d36();
  DAT_1018_01ce = DAT_1018_01ce + '\x01';
  FUN_1000_0c02(DAT_1018_0310,DAT_1018_0312,DAT_1018_0314,DAT_1018_0316,DAT_1018_0318);
  return;
}



/* ==== FUN_1000_00f6 @ 1000:00f6 ==== 
 * signature: undefined __stdcall16far FUN_1000_00f6(void)
 * body: 1000:00f6-1000:010d
 */

undefined2 __stdcall16far FUN_1000_00f6(void)

{
  return 1;
}



/* ==== FUN_1000_010e @ 1000:010e ==== 
 * signature: undefined __cdecl16far FUN_1000_010e(void)
 * body: 1000:010e-1000:012a
 */

void __cdecl16far FUN_1000_010e(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int unaff_BP;
  
  FUN_1000_012c(0,param_1,param_2,param_3,0x1018,unaff_BP + 1);
  return;
}



/* ==== FUN_1000_012c @ 1000:012c ==== 
 * signature: undefined __cdecl16far FUN_1000_012c(void)
 * body: 1000:012c-1000:01ca;1000:01ce-1000:0253
 */

uint __cdecl16far FUN_1000_012c(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  char *local_130;
  undefined2 local_124;
  int local_118;
  undefined1 local_116;
  undefined1 local_115;
  char local_110;
  char *local_10e;
  char local_108 [260];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  _local_130 = (char *)CONCAT22(unaff_SS,local_108);
  if (param_1 == 0) {
    param_1 = FUN_1000_0752();
  }
  *_local_130 = (char)param_1 + '@';
  local_108[1] = 0x3a;
  local_10e = local_108 + 3;
  local_108[2] = 0x5c;
  local_115 = 0x47;
  local_110 = (char)param_1;
  FUN_1000_0f86(&local_116);
  if (local_118 == 0) {
    iVar1 = FUN_1000_0254(local_108);
    iVar1 = iVar1 + 1;
    local_130 = (char *)param_2;
    param_2 = param_3 | param_2;
    uVar2 = param_3;
    if (param_2 == 0) {
      if (param_4 < iVar1) {
        param_4 = iVar1;
      }
      local_130 = (char *)FUN_1000_0e4d(param_4);
      uVar2 = param_2;
      if (param_2 == 0 && local_130 == (char *)0x0) {
        DAT_1018_02ec = 0xc;
        return (uint)local_130;
      }
    }
    if (iVar1 <= param_4) {
      uVar2 = FUN_1000_0ef4(local_130,uVar2,local_108);
      return uVar2;
    }
    DAT_1018_02ec = 0x22;
  }
  else {
    DAT_1018_02ec = 0xd;
    DAT_1018_02f8 = local_124;
  }
  return 0;
}



/* ==== FUN_1000_0254 @ 1000:0254 ==== 
 * signature: undefined __cdecl16far FUN_1000_0254(void)
 * body: 1000:0254-1000:026c
 */

uint __cdecl16far FUN_1000_0254(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = (char *)param_1;
  bVar4 = true;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar4 = *pcVar1 == '\0';
  } while (!bVar4);
  uVar2 = ~uVar2;
  if (bVar4) {
    uVar2 = uVar2 - 1;
  }
  return uVar2;
}



/* ==== FUN_1000_026e @ 1000:026e ==== 
 * signature: undefined __cdecl16far FUN_1000_026e(void)
 * body: 1000:026e-1000:0297
 */

char * __cdecl16far FUN_1000_026e(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)param_2;
  pcVar4 = (char *)param_1;
  if (param_3 != 0) {
    do {
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
      if (*pcVar1 == '\0') break;
      pcVar2 = pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar2 = *pcVar1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar1 = '\0';
    }
  }
  return (char *)param_1;
}



/* ==== FUN_1000_0298 @ 1000:0298 ==== 
 * signature: undefined __cdecl16far FUN_1000_0298(void)
 * body: 1000:0298-1000:02d2
 */

uint __cdecl16far FUN_1000_0298(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar4 = 0;
  if (param_3 != 0) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    pcVar6 = (char *)param_1;
    iVar3 = param_3;
    pcVar5 = pcVar6;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    param_3 = param_3 - iVar3;
    uVar8 = (undefined2)((ulong)param_2 >> 0x10);
    pcVar5 = (char *)param_2;
    do {
      if (param_3 == 0) break;
      param_3 = param_3 + -1;
      pcVar2 = pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 == *pcVar2);
    uVar4 = 0;
    if ((byte)pcVar5[-1] <= (byte)pcVar6[-1]) {
      if (pcVar5[-1] == pcVar6[-1]) {
        return 0;
      }
      uVar4 = 0xfffe;
    }
    uVar4 = ~uVar4;
  }
  return uVar4;
}



/* ==== thunk_FUN_1000_0f30 @ 1000:02d4 ==== 
 * signature: undefined __cdecl16far thunk_FUN_1000_0f30(void)
 * body: 1000:02d4-1000:02d6
 * thunk to: FUN_1000_0f30
 */

int __cdecl16far thunk_FUN_1000_0f30(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar5 = (byte *)param_1;
  iVar4 = 0;
  do {
    do {
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar3 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0f51;
  while( true ) {
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar3 = *pbVar1;
LAB_1000_0f51:
    if ((0x39 < bVar3) || (bVar3 < 0x30)) break;
    iVar4 = iVar4 * 10 + (uint)(byte)(bVar3 - 0x30);
  }
  if (bVar2 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}



/* ==== thunk_FUN_1000_0f30 @ 1000:02d8 ==== 
 * signature: undefined __cdecl16far thunk_FUN_1000_0f30(void)
 * body: 1000:02d8-1000:02da
 * thunk to: FUN_1000_0f30
 */

int __cdecl16far thunk_FUN_1000_0f30(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar5 = (byte *)param_1;
  iVar4 = 0;
  do {
    do {
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar3 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0f51;
  while( true ) {
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar3 = *pbVar1;
LAB_1000_0f51:
    if ((0x39 < bVar3) || (bVar3 < 0x30)) break;
    iVar4 = iVar4 * 10 + (uint)(byte)(bVar3 - 0x30);
  }
  if (bVar2 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}



/* ==== FUN_1000_02dc @ 1000:02dc ==== 
 * signature: undefined __cdecl16far FUN_1000_02dc(void)
 * body: 1000:02dc-1000:0364;1000:0366-1000:0376
 */

int __cdecl16far FUN_1000_02dc(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined4 local_8;
  
  local_8 = (int *)CONCAT22(DAT_1018_0318,DAT_1018_0316);
  if ((DAT_1018_0318 != 0 || DAT_1018_0316 != (int *)0x0) && (param_2 != 0 || param_1 != 0)) {
    uVar1 = FUN_1000_0254(param_1,param_2);
    while( true ) {
      uVar5 = (undefined2)((ulong)local_8 >> 0x10);
      piVar4 = (int *)local_8;
      if (piVar4[1] == 0 && *local_8 == 0) break;
      uVar2 = FUN_1000_0254(*local_8,piVar4[1]);
      if (((uVar1 < uVar2) && (*(char *)((int)*(undefined4 *)local_8 + uVar1) == '=')) &&
         (iVar3 = FUN_1000_0298(*local_8,piVar4[1],param_1,param_2,uVar1), iVar3 == 0)) {
        return *local_8 + uVar1 + 1;
      }
      local_8 = (int *)CONCAT22(uVar5,piVar4 + 2);
    }
  }
  return 0;
}



/* ==== FUN_1000_0378 @ 1000:0378 ==== 
 * signature: undefined __stdcall16far FUN_1000_0378(void)
 * body: 1000:0378-1000:0397
 */

undefined4 __stdcall16far FUN_1000_0378(uint param_1,uint param_2,uint param_3,uint param_4)

{
  return CONCAT22(((param_2 >> 8) - (param_4 >> 8)) - (uint)(param_1 < param_3),param_1 - param_3);
}



/* ==== FUN_1000_0398 @ 1000:0398 ==== 
 * signature: undefined __cdecl16far FUN_1000_0398(void)
 * body: 1000:0398-1000:03c9
 */

char * __cdecl16far FUN_1000_0398(char *param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  bool bVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)param_1;
  bVar6 = true;
  uVar2 = 0xffff;
  pcVar4 = pcVar3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
    bVar6 = *pcVar1 == '\0';
  } while (!bVar6);
  uVar2 = ~uVar2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar6 = param_2 == *pcVar1;
  } while (!bVar6);
  if (!bVar6) {
    if (param_2 != '\0') {
      return (char *)0x0;
    }
    pcVar3 = pcVar3 + 1;
  }
  return pcVar3 + -1;
}



/* ==== FUN_1000_03ca @ 1000:03ca ==== 
 * signature: undefined __cdecl16far FUN_1000_03ca(void)
 * body: 1000:03ca-1000:0421
 */

uint __cdecl16far FUN_1000_03ca(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  pbVar4 = (byte *)param_1;
  pbVar5 = (byte *)param_2;
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      bVar2 = *pbVar4;
      bVar1 = *pbVar5;
      if ((bVar2 == 0) || (bVar1 == 0)) break;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        bVar2 = bVar2 + 0x20;
      }
      if ((0x40 < bVar1) && (bVar1 < 0x5b)) {
        bVar1 = bVar1 + 0x20;
      }
      bVar6 = bVar2 < bVar1;
      if (bVar2 != bVar1) goto LAB_1000_0410;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    uVar3 = 0;
    bVar6 = bVar2 < bVar1;
    if (bVar2 != bVar1) {
LAB_1000_0410:
      uVar3 = 0;
      if (!bVar6) {
        uVar3 = 0xfffe;
      }
      uVar3 = ~uVar3;
    }
  }
  return uVar3;
}



/* ==== FUN_1000_0422 @ 1000:0422 ==== 
 * signature: undefined __cdecl16far FUN_1000_0422(void)
 * body: 1000:0422-1000:0445
 */

char * __cdecl16far FUN_1000_0422(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  for (pcVar2 = (char *)param_1; cVar1 = *pcVar2, cVar1 != '\0'; pcVar2 = pcVar2 + 1) {
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      *pcVar2 = cVar1 + ' ';
    }
  }
  return (char *)param_1;
}



/* ==== FUN_1000_0446 @ 1000:0446 ==== 
 * signature: undefined __cdecl16far FUN_1000_0446(void)
 * body: 1000:0446-1000:0469
 */

char * __cdecl16far FUN_1000_0446(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  for (pcVar2 = (char *)param_1; cVar1 = *pcVar2, cVar1 != '\0'; pcVar2 = pcVar2 + 1) {
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      *pcVar2 = cVar1 + -0x20;
    }
  }
  return (char *)param_1;
}



/* ==== FUN_1000_046a @ 1000:046a ==== 
 * signature: undefined __cdecl16far FUN_1000_046a(void)
 * body: 1000:046a-1000:04d4
 */

char * __cdecl16far FUN_1000_046a(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  bool bVar10;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  bVar10 = true;
  uVar3 = 0xffff;
  pcVar2 = (char *)param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar2;
    pcVar2 = pcVar2 + 1;
    bVar10 = *pcVar1 == '\0';
  } while (!bVar10);
  uVar3 = ~uVar3;
  if (bVar10) {
    uVar3 = uVar3 - 1;
  }
  pcVar2 = (char *)param_1;
  if (uVar3 != 0) {
    uVar3 = uVar3 - 1;
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    bVar10 = true;
    uVar4 = 0xffff;
    pcVar6 = pcVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar6;
      pcVar6 = pcVar6 + 1;
      bVar10 = *pcVar1 == '\0';
    } while (!bVar10);
    uVar4 = ~uVar4;
    if (bVar10) {
      uVar4 = uVar4 - 1;
    }
    iVar5 = uVar4 - uVar3;
    bVar10 = iVar5 == 0;
    if (uVar4 < uVar3 || bVar10) {
LAB_1000_04cb:
      pcVar2 = (char *)0x0;
    }
    else {
      do {
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar1 = pcVar2;
          pcVar2 = pcVar2 + 1;
          bVar10 = *param_2 == *pcVar1;
        } while (!bVar10);
        if (!bVar10) goto LAB_1000_04cb;
        uVar4 = uVar3;
        pcVar7 = pcVar2;
        pcVar6 = (char *)param_2;
        if (uVar3 == 0) break;
        do {
          pcVar6 = pcVar6 + 1;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar1 = pcVar7;
          pcVar7 = pcVar7 + 1;
          bVar10 = *pcVar6 == *pcVar1;
        } while (bVar10);
      } while (!bVar10);
      pcVar2 = pcVar2 + -1;
    }
  }
  return pcVar2;
}



/* ==== FUN_1000_04d6 @ 1000:04d6 ==== 
 * signature: undefined __cdecl16far FUN_1000_04d6(void)
 * body: 1000:04d6-1000:059f
 */

undefined2 * __cdecl16far FUN_1000_04d6(undefined2 *param_1,undefined2 *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  
  puVar10 = (undefined2 *)param_1;
  if (param_3 != 0) {
    iVar14 = (int)((ulong)param_2 >> 0x10);
    puVar8 = (undefined2 *)param_2;
    iVar13 = (int)((ulong)param_1 >> 0x10);
    lVar15 = FUN_1000_0378(puVar10,iVar13,puVar8,iVar14);
    puVar12 = puVar10;
    if ((lVar15 < 0) || ((uint)((uint)lVar15 < param_3) <= (uint)((ulong)lVar15 >> 0x10))) {
      while( true ) {
        uVar6 = ~(uint)puVar12;
        uVar6 = ((param_3 - 1) - uVar6 & -(uint)(param_3 - 1 < uVar6)) + uVar6;
        uVar7 = ~(uint)puVar8;
        uVar6 = (uVar6 - uVar7 & -(uint)(uVar6 < uVar7)) + uVar7 + 1;
        param_3 = param_3 - uVar6;
        for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
          puVar4 = puVar12;
          puVar12 = puVar12 + 1;
          puVar2 = puVar8;
          puVar8 = puVar8 + 1;
          *puVar4 = *puVar2;
        }
        for (uVar6 = (uint)((uVar6 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
          puVar4 = puVar12;
          puVar12 = (undefined2 *)((int)puVar12 + 1);
          puVar2 = puVar8;
          puVar8 = (undefined2 *)((int)puVar8 + 1);
          *(undefined1 *)puVar4 = *(undefined1 *)puVar2;
        }
        if (param_3 == 0) break;
        if (puVar8 == (undefined2 *)0x0) {
          iVar14 = iVar14 + 0x8c;
        }
        if (puVar12 == (undefined2 *)0x0) {
          iVar13 = iVar13 + 0x8c;
        }
      }
    }
    else {
      uVar6 = param_3 - 1;
      puVar9 = (undefined1 *)((int)puVar8 + uVar6);
      if (CARRY2((uint)puVar8,uVar6)) {
        iVar14 = iVar14 + 0x8c;
      }
      puVar11 = (undefined1 *)((int)puVar10 + uVar6);
      if (CARRY2((uint)puVar10,uVar6)) {
        iVar13 = iVar13 + 0x8c;
      }
      while( true ) {
        puVar5 = puVar9 + ((int)(puVar11 +
                                ((int)(param_3 - 1) - (int)puVar11 &
                                -(uint)((undefined1 *)(param_3 - 1) < puVar11))) - (int)puVar9 &
                          -(uint)(puVar11 + ((int)(param_3 - 1) - (int)puVar11 &
                                            -(uint)((undefined1 *)(param_3 - 1) < puVar11)) < puVar9
                                 )) + 1;
        param_3 = param_3 - (int)puVar5;
        for (; puVar5 != (undefined1 *)0x0; puVar5 = puVar5 + -1) {
          puVar3 = puVar11;
          puVar11 = puVar11 + -1;
          puVar1 = puVar9;
          puVar9 = puVar9 + -1;
          *puVar3 = *puVar1;
        }
        if (param_3 == 0) break;
        if (puVar9 == (undefined1 *)0xffff) {
          iVar14 = iVar14 + -0x8c;
        }
        if (puVar11 == (undefined1 *)0xffff) {
          iVar13 = iVar13 + -0x8c;
        }
      }
    }
  }
  return puVar10;
}



/* ==== FUN_1000_05a0 @ 1000:05a0 ==== 
 * signature: undefined __cdecl16far FUN_1000_05a0(void)
 * body: 1000:05a0-1000:05fd
 */

undefined2 * __cdecl16far FUN_1000_05a0(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  
  if (param_3 != 0) {
    iVar8 = (int)((ulong)param_2 >> 0x10);
    puVar5 = (undefined2 *)param_2;
    iVar7 = (int)((ulong)param_1 >> 0x10);
    puVar6 = (undefined2 *)param_1;
    while( true ) {
      uVar3 = ~(uint)puVar6;
      uVar3 = ((param_3 - 1U) - uVar3 & -(uint)(param_3 - 1U < uVar3)) + uVar3;
      uVar4 = ~(uint)puVar5;
      uVar3 = (uVar3 - uVar4 & -(uint)(uVar3 < uVar4)) + uVar4 + 1;
      param_3 = param_3 - uVar3;
      for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar2 = *puVar1;
      }
      for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar2 = puVar6;
        puVar6 = (undefined2 *)((int)puVar6 + 1);
        puVar1 = puVar5;
        puVar5 = (undefined2 *)((int)puVar5 + 1);
        *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
      }
      if (param_3 == 0) break;
      if (puVar5 == (undefined2 *)0x0) {
        iVar8 = iVar8 + 0x8c;
      }
      if (puVar6 == (undefined2 *)0x0) {
        iVar7 = iVar7 + 0x8c;
      }
    }
  }
  return (undefined2 *)param_1;
}



/* ==== FUN_1000_05fe @ 1000:05fe ==== 
 * signature: undefined __cdecl16far FUN_1000_05fe(void)
 * body: 1000:05fe-1000:0645
 */

undefined2 * __cdecl16far FUN_1000_05fe(undefined2 *param_1,undefined1 param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  
  if (param_3 != 0) {
    iVar6 = (int)((ulong)param_1 >> 0x10);
    uVar2 = -(int)(undefined2 *)param_1;
    uVar4 = 0;
    uVar3 = param_3;
    if (uVar2 != 0) {
      uVar3 = (uVar2 - param_3 & -(uint)(uVar2 < param_3)) + param_3;
      uVar4 = param_3 - uVar3;
    }
    puVar5 = (undefined2 *)param_1;
    for (uVar2 = uVar3 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar1 = CONCAT11(param_2,param_2);
    }
    for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar1 = puVar5;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      *(undefined1 *)puVar1 = param_2;
    }
    if (uVar4 != 0) {
      for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = CONCAT11(param_2,param_2);
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = puVar5;
        puVar5 = (undefined2 *)((int)puVar5 + 1);
        *(undefined1 *)puVar1 = param_2;
      }
    }
  }
  return (undefined2 *)param_1;
}



/* ==== FUN_1000_0646 @ 1000:0646 ==== 
 * signature: undefined __cdecl16far FUN_1000_0646(void)
 * body: 1000:0646-1000:0659
 */

int __cdecl16far FUN_1000_0646(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0xf) - ((int)param_1 >> 0xf);
}



/* ==== FUN_1000_0672 @ 1000:0672 ==== 
 * signature: undefined __cdecl16far FUN_1000_0672(void)
 * body: 1000:0672-1000:06a4
 */

uint __cdecl16far FUN_1000_0672(void)

{
  long lVar1;
  
  lVar1 = FUN_1000_0b58(DAT_1018_02da,DAT_1018_02dc,0x43fd,3);
  DAT_1018_02dc = (uint)((ulong)(lVar1 + 0x269ec3) >> 0x10);
  DAT_1018_02da = (int)(lVar1 + 0x269ec3);
  return DAT_1018_02dc & 0x7fff;
}



/* ==== FUN_1000_06a6 @ 1000:06a6 ==== 
 * signature: undefined FUN_1000_06a6(void)
 * body: 1000:06a6-1000:06dd
 */

/* WARNING: Removing unreachable block (ram,0x100006c0) */

void FUN_1000_06a6(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0dce();
  return;
}



/* ==== FUN_1000_06de @ 1000:06de ==== 
 * signature: undefined FUN_1000_06de(void)
 * body: 1000:06de-1000:06eb
 */

/* WARNING: Removing unreachable block (ram,0x10000705) */

void FUN_1000_06de(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0dce();
  return;
}



/* ==== FUN_1000_06ec @ 1000:06ec ==== 
 * signature: undefined FUN_1000_06ec(void)
 * body: 1000:06ec-1000:0711
 */

/* WARNING: Removing unreachable block (ram,0x10000705) */

void FUN_1000_06ec(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0dce();
  return;
}



/* ==== FUN_1000_0712 @ 1000:0712 ==== 
 * signature: undefined FUN_1000_0712(void)
 * body: 1000:0712-1000:0751
 */

/* WARNING: Removing unreachable block (ram,0x1000072b) */

void FUN_1000_0712(undefined2 param_1,undefined4 param_2)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  int unaff_BP;
  bool bVar4;
  undefined4 uVar5;
  
  bVar4 = false;
  pcVar2 = (code *)swi(0x21);
  uVar5 = (*pcVar2)(0x1018,unaff_BP + 1);
  pcVar3 = (char *)((ulong)uVar5 >> 0x10);
  if ((bVar4) && ((int)uVar5 == 0x10)) {
    while( true ) {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if (cVar1 == '\0') break;
      if ((cVar1 == '?') || (cVar1 == '*')) break;
    }
  }
  FUN_1000_0dce();
  return;
}



/* ==== FUN_1000_0752 @ 1000:0752 ==== 
 * signature: undefined __cdecl16far FUN_1000_0752(void)
 * body: 1000:0752-1000:077b
 */

/* WARNING: Removing unreachable block (ram,0x10000767) */

int __cdecl16far FUN_1000_0752(void)

{
  code *pcVar1;
  byte bVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  bVar2 = (*pcVar1)(unaff_BP + 1);
  return bVar2 + 1;
}



/* ==== FUN_1000_077c @ 1000:077c ==== 
 * signature: undefined __cdecl16far FUN_1000_077c(void)
 * body: 1000:077c-1000:07c4
 */

/* WARNING: Removing unreachable block (ram,0x10000795) */
/* WARNING: Removing unreachable block (ram,0x100007a9) */

undefined2 __cdecl16far FUN_1000_077c(char param_1)

{
  code *pcVar1;
  char cVar2;
  undefined2 uVar3;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  cVar2 = (*pcVar1)();
  uVar3 = 0xffff;
  if ((char)(cVar2 + '\x01') == param_1) {
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_1000_07c6 @ 1000:07c6 ==== 
 * signature: undefined FUN_1000_07c6(void)
 * body: 1000:07c6-1000:07f0
 */

/* WARNING: Removing unreachable block (ram,0x100007e3) */

void FUN_1000_07c6(void)

{
  code *pcVar1;
  int unaff_BP;
  int iVar2;
  
  iVar2 = unaff_BP + 1;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0dce(iVar2);
  return;
}



/* ==== FUN_1000_07f2 @ 1000:07f2 ==== 
 * signature: undefined FUN_1000_07f2(void)
 * body: 1000:07f2-1000:0817
 */

/* WARNING: Removing unreachable block (ram,0x1000080b) */

void FUN_1000_07f2(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0dce();
  return;
}



/* ==== FUN_1000_0818 @ 1000:0818 ==== 
 * signature: undefined FUN_1000_0818(void)
 * body: 1000:0818-1000:083b
 */

/* WARNING: Removing unreachable block (ram,0x10000830) */

void FUN_1000_0818(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1000_0ddb();
  return;
}



/* ==== FUN_1000_083c @ 1000:083c ==== 
 * signature: undefined FUN_1000_083c(void)
 * body: 1000:083c-1000:084d
 */

/* WARNING: Removing unreachable block (ram,0x1000089b) */
/* WARNING: Removing unreachable block (ram,0x10000869) */
/* WARNING: Removing unreachable block (ram,0x1000087d) */
/* WARNING: Removing unreachable block (ram,0x100008b8) */

void FUN_1000_083c(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1000_0ddb();
  return;
}



/* ==== FUN_1000_084e @ 1000:084e ==== 
 * signature: undefined FUN_1000_084e(void)
 * body: 1000:084e-1000:08c7
 */

/* WARNING: Removing unreachable block (ram,0x1000089b) */
/* WARNING: Removing unreachable block (ram,0x10000869) */
/* WARNING: Removing unreachable block (ram,0x1000087d) */
/* WARNING: Removing unreachable block (ram,0x100008b8) */

void FUN_1000_084e(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1000_0ddb();
  return;
}



/* ==== FUN_1000_08c8 @ 1000:08c8 ==== 
 * signature: undefined FUN_1000_08c8(void)
 * body: 1000:08c8-1000:08fa
 */

/* WARNING: Removing unreachable block (ram,0x100008e1) */

void FUN_1000_08c8(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 *param_4)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  int unaff_BP;
  bool bVar2;
  
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  if (!bVar2) {
    *param_4 = in_CX;
    *param_3 = extraout_DX;
  }
  FUN_1000_0ddb();
  return;
}



/* ==== FUN_1000_08fc @ 1000:08fc ==== 
 * signature: undefined FUN_1000_08fc(void)
 * body: 1000:08fc-1000:0930
 */

/* WARNING: Removing unreachable block (ram,0x10000925) */

void FUN_1000_08fc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0ddb();
  return;
}



/* ==== FUN_1000_0932 @ 1000:0932 ==== 
 * signature: undefined FUN_1000_0932(void)
 * body: 1000:0932-1000:0962
 */

/* WARNING: Removing unreachable block (ram,0x1000094e) */

void FUN_1000_0932(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  bool bVar3;
  undefined2 *in_stack_0000000a;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(0x1018,unaff_BP + 1);
  if (!bVar3) {
    *in_stack_0000000a = uVar2;
  }
  FUN_1000_0ddb();
  return;
}



/* ==== FUN_1000_0964 @ 1000:0964 ==== 
 * signature: undefined FUN_1000_0964(void)
 * body: 1000:0964-1000:098d
 */

/* WARNING: Removing unreachable block (ram,0x10000981) */

void FUN_1000_0964(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1000_0ddb();
  return;
}



/* ==== FUN_1000_098e @ 1000:098e ==== 
 * signature: undefined FUN_1000_098e(void)
 * body: 1000:098e-1000:09b8
 */

/* WARNING: Removing unreachable block (ram,0x100009ad) */

void FUN_1000_098e(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1000_0ddb();
  return;
}



/* ==== FUN_1000_09ba @ 1000:09ba ==== 
 * signature: undefined __cdecl16far FUN_1000_09ba(void)
 * body: 1000:09ba-1000:0a04
 */

/* WARNING: Removing unreachable block (ram,0x100009d2) */

undefined2 __cdecl16far FUN_1000_09ba(undefined2 param_1,undefined2 *param_2)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 in_BX;
  int unaff_BP;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  pcVar1 = (code *)swi(0x21);
  uVar4 = (*pcVar1)(unaff_BP + 1);
  if ((int)uVar4 == -1) {
    DAT_1018_02ec = 0x16;
    uVar3 = 0xffff;
  }
  else {
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    puVar2 = (undefined2 *)param_2;
    puVar2[2] = (int)uVar4;
    puVar2[1] = in_BX;
    puVar2[3] = in_CX;
    *param_2 = (int)((ulong)uVar4 >> 0x10);
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_1000_0a06 @ 1000:0a06 ==== 
 * signature: undefined __cdecl16far FUN_1000_0a06(void)
 * body: 1000:0a06-1000:0a3e
 */

/* WARNING: Removing unreachable block (ram,0x10000a1b) */

undefined2 __cdecl16far FUN_1000_0a06(undefined1 *param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 in_CX;
  undefined1 extraout_DL;
  undefined1 extraout_DH;
  undefined1 *puVar3;
  int unaff_BP;
  undefined2 uVar4;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(unaff_BP + 1);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined1 *)param_1;
  *(undefined2 *)(puVar3 + 2) = in_CX;
  puVar3[1] = extraout_DH;
  *param_1 = extraout_DL;
  puVar3[4] = uVar2;
  return 0;
}



/* ==== FUN_1000_0a40 @ 1000:0a40 ==== 
 * signature: undefined __cdecl16far FUN_1000_0a40(void)
 * body: 1000:0a40-1000:0a78
 */

/* WARNING: Removing unreachable block (ram,0x10000a55) */

undefined2 __cdecl16far FUN_1000_0a40(undefined1 *param_1)

{
  code *pcVar1;
  undefined1 in_CL;
  undefined1 in_CH;
  undefined1 extraout_DL;
  undefined1 extraout_DH;
  undefined1 *puVar2;
  int unaff_BP;
  undefined2 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined1 *)param_1;
  *param_1 = in_CH;
  puVar2[1] = in_CL;
  puVar2[2] = extraout_DH;
  puVar2[3] = extraout_DL;
  return 0;
}



/* ==== FUN_1000_0a7a @ 1000:0a7a ==== 
 * signature: undefined __stdcall16far FUN_1000_0a7a(void)
 * body: 1000:0a7a-1000:0a9b
 */

void __stdcall16far FUN_1000_0a7a(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  uVar3 = FUN_1000_0abe(*param_1,puVar1[1],param_2,param_3);
  puVar1[1] = (int)((ulong)uVar3 >> 0x10);
  *puVar1 = (int)uVar3;
  return;
}



/* ==== FUN_1000_0a9c @ 1000:0a9c ==== 
 * signature: undefined __stdcall16far FUN_1000_0a9c(void)
 * body: 1000:0a9c-1000:0abd
 */

void __stdcall16far FUN_1000_0a9c(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  uVar3 = FUN_1000_0b58(*param_1,puVar1[1],param_2,param_3);
  *puVar1 = (int)uVar3;
  puVar1[1] = (int)((ulong)uVar3 >> 0x10);
  return;
}



/* ==== FUN_1000_0abe @ 1000:0abe ==== 
 * signature: undefined __stdcall16far FUN_1000_0abe(void)
 * body: 1000:0abe-1000:0b57
 */

undefined4 __stdcall16far FUN_1000_0abe(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar7 = param_1;
  uVar3 = param_3;
  uVar5 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) / (ulong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT12((uVar9 & 1) != 0,uVar3) >> 1);
      uVar6 = uVar5 >> 1;
      uVar7 = (uint)(CONCAT12((uVar5 & 1) != 0,uVar7) >> 1);
      uVar5 = uVar6;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT22(uVar6,uVar7) / (ulong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulong)param_3 * (uVar1 & 0xffff);
    uVar3 = (uint)((ulong)lVar2 >> 0x10);
    uVar7 = uVar3 + iVar4 * param_4;
    if (((CARRY2(uVar3,iVar4 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT22(uVar3,iVar4);
}



/* ==== FUN_1000_0b58 @ 1000:0b58 ==== 
 * signature: undefined __stdcall16far FUN_1000_0b58(void)
 * body: 1000:0b58-1000:0b89
 */

long __stdcall16far FUN_1000_0b58(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulong)param_1 * (ulong)param_3;
  }
  return CONCAT22((int)((ulong)param_1 * (ulong)param_3 >> 0x10) +
                  param_2 * param_3 + param_1 * param_4,(int)((ulong)param_1 * (ulong)param_3));
}



/* ==== FUN_1000_0b8a @ 1000:0b8a ==== 
 * signature: undefined __cdecl16far FUN_1000_0b8a(void)
 * body: 1000:0b8a-1000:0b94
 */

void __cdecl16far FUN_1000_0b8a(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_0b96 @ 1000:0b96 ==== 
 * signature: undefined __stdcall16far FUN_1000_0b96(void)
 * body: 1000:0b96-1000:0bf4
 */

undefined4 __stdcall16far FUN_1000_0b96(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) / (ulong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT12((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT12((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT22(uVar8,uVar9) / (ulong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulong)param_3 * (uVar1 & 0xffff);
    uVar3 = (uint)((ulong)lVar2 >> 0x10);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY2(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT22(uVar3,iVar4);
}



/* ==== FUN_1000_0bf6 @ 1000:0bf6 ==== 
 * signature: undefined __cdecl16far FUN_1000_0bf6(void)
 * body: 1000:0bf6-1000:0c00
 */

void __cdecl16far FUN_1000_0bf6(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_0c02 @ 1000:0c02 ==== 
 * signature: undefined __cdecl16far FUN_1000_0c02(void)
 * body: 1000:0c02-1000:0c2d
 */

void __cdecl16far FUN_1000_0c02(void)

{
  FUN_1008_0000(DAT_1018_01ca,DAT_1018_01cc,DAT_1018_01c8,DAT_1018_01c6,DAT_1018_01c4);
  return;
}



/* ==== FUN_1000_0c2e @ 1000:0c2e ==== 
 * signature: undefined __cdecl16far FUN_1000_0c2e(void)
 * body: 1000:0c2e-1000:0c75
 */

void __cdecl16far FUN_1000_0c2e(void)

{
  int unaff_BP;
  int iVar1;
  bool bVar2;
  undefined2 uVar3;
  
  iVar1 = unaff_BP + 1;
  uVar3 = 0x1018;
  if (DAT_1018_0352 != 0) {
    bVar2 = false;
    (*DAT_1018_0350)();
    if (bVar2) {
      FUN_1000_11fa();
      return;
    }
  }
  FUN_1000_0cfe(uVar3,iVar1);
  FUN_1000_0cfe();
  FUN_1000_0cfe();
  return;
}



/* ==== FUN_1000_0c76 @ 1000:0c76 ==== 
 * signature: undefined __cdecl16far FUN_1000_0c76(void)
 * body: 1000:0c76-1000:0c86
 */

undefined2 __cdecl16far FUN_1000_0c76(void)

{
  DAT_1018_0321 = 1;
  FUN_1000_0cfe();
  FUN_1000_0cfe();
  FUN_1000_0cfe();
  FUN_1000_0cfe();
  FUN_1000_10d4();
  FUN_1000_123e();
  return 0x100;
}



/* ==== FUN_1000_0c87 @ 1000:0c87 ==== 
 * signature: undefined FUN_1000_0c87(void)
 * body: 1000:0c87-1000:0cd4
 */

/* WARNING: Removing unreachable block (ram,0x10000c9f) */

undefined2 FUN_1000_0c87(void)

{
  DAT_1018_0321 = 1;
  FUN_1000_0cfe();
  FUN_1000_0cfe();
  FUN_1000_10d4();
  FUN_1000_123e();
  return 0x101;
}



/* ==== FUN_1000_0cfe @ 1000:0cfe ==== 
 * signature: undefined __cdecl16near FUN_1000_0cfe(void)
 * body: 1000:0cfe-1000:0d10
 */

void __cdecl16near FUN_1000_0cfe(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}



/* ==== FUN_1000_0d12 @ 1000:0d12 ==== 
 * signature: undefined __cdecl16far FUN_1000_0d12(void)
 * body: 1000:0d12-1000:0d34
 */

void __cdecl16far FUN_1000_0d12(void)

{
  FUN_1000_103b(0xfc);
  FUN_1000_103b(0xff);
  return;
}



/* ==== FUN_1000_0d36 @ 1000:0d36 ==== 
 * signature: undefined __cdecl16far FUN_1000_0d36(void)
 * body: 1000:0d36-1000:0dcc
 */

void __cdecl16far FUN_1000_0d36(void)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined2 *puVar12;
  
  uVar10 = GETDOSENVIRONMENT();
  iVar4 = (int)((ulong)uVar10 >> 0x10);
  if ((int)uVar10 != 0) {
    iVar4 = 0;
  }
  iVar7 = 0;
  pcVar8 = (char *)0x0;
  iVar3 = -1;
  if (iVar4 != 0) {
    cVar1 = *(char *)0x0;
    while (cVar1 != '\0') {
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar11 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar11 != '\0');
      iVar7 = iVar7 + 1;
      pcVar11 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar11;
    }
  }
  pcVar11 = (char *)FUN_1000_1200();
  uVar5 = (undefined2)((ulong)pcVar11 >> 0x10);
  pcVar9 = (char *)pcVar11;
  puVar12 = (undefined2 *)FUN_1000_1200();
  uVar6 = (undefined2)((ulong)puVar12 >> 0x10);
  DAT_1018_0316 = (undefined2 *)puVar12;
  pcVar8 = (char *)0x0;
  for (; DAT_1018_0318 = (undefined2)((ulong)puVar12 >> 0x10), puVar2 = (undefined2 *)puVar12,
      iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar2 = pcVar9;
    puVar2[1] = uVar5;
    do {
      pcVar11 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar9;
      pcVar9 = pcVar9 + 1;
      *pcVar11 = cVar1;
      puVar12 = (undefined2 *)CONCAT22(DAT_1018_0318,puVar2 + 2);
    } while (cVar1 != '\0');
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  return;
}



/* ==== FUN_1000_0dce @ 1000:0dce ==== 
 * signature: undefined __cdecl16far FUN_1000_0dce(void)
 * body: 1000:0dce-1000:0dda
 */

undefined2 __cdecl16far FUN_1000_0dce(void)

{
  bool in_CF;
  
  if (!in_CF) {
    return 0;
  }
  FUN_1000_0e05();
  return 0xffff;
}



/* ==== FUN_1000_0ddb @ 1000:0ddb ==== 
 * signature: undefined __cdecl16far FUN_1000_0ddb(void)
 * body: 1000:0ddb-1000:0dec
 */

undefined1 __cdecl16far FUN_1000_0ddb(void)

{
  undefined1 in_AL;
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_0e05();
    return in_AL;
  }
  return 0;
}



/* ==== FUN_1000_0ded @ 1000:0ded ==== 
 * signature: undefined FUN_1000_0ded(void)
 * body: 1000:0ded-1000:0dfe
 */

void FUN_1000_0ded(void)

{
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_0e05();
  }
  return;
}



/* ==== FUN_1000_0dff @ 1000:0dff ==== 
 * signature: undefined __cdecl16far FUN_1000_0dff(void)
 * body: 1000:0dff-1000:0e04
 */

void __cdecl16far FUN_1000_0dff(void)

{
  FUN_1000_0e05();
  return;
}



/* ==== FUN_1000_0e05 @ 1000:0e05 ==== 
 * signature: undefined __cdecl16near FUN_1000_0e05(void)
 * body: 1000:0e05-1000:0e2a
 */

void __cdecl16near FUN_1000_0e05(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1018_02f8._0_1_ = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_0e22;
  if ((byte)DAT_1018_02f8 < 0x22) {
    if ((byte)DAT_1018_02f8 < 0x20) {
      if (0x13 < (byte)DAT_1018_02f8) goto LAB_1000_0e1c;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_0e1c:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x326);
LAB_1000_0e22:
  DAT_1018_02ec = (int)cVar1;
  return;
}



/* ==== FUN_1000_0e2c @ 1000:0e2c ==== 
 * signature: undefined __cdecl16far FUN_1000_0e2c(void)
 * body: 1000:0e2c-1000:0e4c
 */

undefined2 __cdecl16far FUN_1000_0e2c(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return 0x1018;
}



/* ==== FUN_1000_0e4d @ 1000:0e4d ==== 
 * signature: undefined __cdecl16far FUN_1000_0e4d(void)
 * body: 1000:0e4d-1000:0ef3
 */

undefined2 __cdecl16far FUN_1000_0e4d(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_BX;
  uint uVar3;
  code *pcVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  uint uVar10;
  
  uVar5 = 0x1018;
  do {
    if (param_1 < 0xffe7) {
      bVar7 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1018_033e + 2) != 0) {
        pcVar4 = (code *)0x1240;
        while( true ) {
          uVar3 = *(uint *)&DAT_1018_0348;
          uVar6 = (uint)((ulong)*(undefined4 *)&DAT_1018_0342 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1018_0342;
          uVar10 = uVar6;
          do {
            do {
              unaff_CS = 0x1000;
              uVar9 = (*pcVar4)();
              if (!bVar7) {
                if (pcVar4 == (code *)0x1240) goto LAB_1000_0ebe;
                goto LAB_1000_0ebb;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar7 = uVar6 < uVar3;
              bVar8 = uVar6 != uVar3;
              uVar6 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar8);
            uVar3 = *(uint *)((int)*(undefined4 *)&DAT_1018_0342 + 0x14);
            uVar6 = (uint)((ulong)*(undefined4 *)&DAT_1018_033e >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1018_033e;
            bVar7 = uVar6 < uVar10;
            bVar8 = uVar6 != uVar10;
            uVar10 = uVar6;
          } while (bVar8);
          bVar7 = pcVar4 < (code *)0x10e2;
          if (pcVar4 == (code *)0x10e2) break;
          pcVar4 = (code *)0x10e2;
        }
      }
      FUN_1000_1052();
      if (!bVar7) {
LAB_1000_0ebb:
        uVar9 = FUN_1000_1240();
LAB_1000_0ebe:
        *(undefined2 *)((int)(undefined4 *)&DAT_1018_0342 + 2) = (int)((ulong)uVar9 >> 0x10);
        *(int *)&DAT_1018_0342 = in_BX;
        return (int)uVar9;
      }
    }
    if (*(int *)&DAT_1018_033c == 0 && *(int *)&DAT_1018_033a == 0) {
      return 0;
    }
    iVar2 = (*(code *)*(undefined2 *)&DAT_1018_033a)(unaff_CS,param_1);
    if (iVar2 == 0) {
      return 0;
    }
  } while( true );
}



/* ==== FUN_1000_0ef4 @ 1000:0ef4 ==== 
 * signature: undefined __cdecl16far FUN_1000_0ef4(void)
 * body: 1000:0ef4-1000:0f2f
 */

void __cdecl16far FUN_1000_0ef4(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  bool bVar9;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  bVar9 = true;
  uVar3 = 0xffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    bVar9 = *pcVar1 == '\0';
  } while (!bVar9);
  uVar3 = ~uVar3;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar6 = (char *)param_1;
  if (bVar9) {
    if (((ulong)param_1 & 1) != 0) {
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
      *param_1 = *param_2;
      uVar3 = uVar3 - 1;
    }
  }
  else {
    pcVar6 = pcVar6 + 2;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)param_1 = *(undefined2 *)param_2;
    uVar3 = uVar3 - 1;
  }
  for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 2;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar2 = *pcVar1;
  }
  return;
}



/* ==== FUN_1000_0f30 @ 1000:0f30 ==== 
 * signature: undefined __cdecl16far FUN_1000_0f30(void)
 * body: 1000:0f30-1000:0f85
 */

int __cdecl16far FUN_1000_0f30(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar5 = (byte *)param_1;
  iVar4 = 0;
  do {
    do {
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar3 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0f51;
  while( true ) {
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar3 = *pbVar1;
LAB_1000_0f51:
    if ((0x39 < bVar3) || (bVar3 < 0x30)) break;
    iVar4 = iVar4 * 10 + (uint)(byte)(bVar3 - 0x30);
  }
  if (bVar2 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}



/* ==== FUN_1000_0f86 @ 1000:0f86 ==== 
 * signature: undefined __cdecl16far FUN_1000_0f86(void)
 * body: 1000:0f86-1000:1002
 */

/* WARNING: Removing unreachable block (ram,0x10000fb9) */

undefined2 __cdecl16far FUN_1000_0f86(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  code *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  uVar7 = *(undefined2 *)(iVar8 + 2);
  uVar6 = *(undefined2 *)(iVar8 + 4);
  uVar2 = *(undefined2 *)(iVar8 + 8);
  uVar3 = *(undefined2 *)(iVar8 + 10);
  uVar11 = (undefined2)((ulong)param_3 >> 0x10);
  uVar10 = *param_3;
  uVar1 = ((undefined2 *)param_3)[3];
  bVar12 = false;
  pcVar4 = (code *)swi(0x21);
  uVar14 = uVar3;
  uVar13 = (*pcVar4)();
  uVar5 = (undefined2)uVar13;
  *param_3 = uVar10;
  ((undefined2 *)param_3)[3] = uVar1;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  puVar9 = (undefined2 *)param_2;
  *param_2 = uVar5;
  puVar9[1] = uVar7;
  puVar9[2] = uVar6;
  puVar9[3] = (int)((ulong)uVar13 >> 0x10);
  puVar9[4] = uVar2;
  puVar9[5] = uVar3;
  if (bVar12) {
    FUN_1000_0dff(uVar14);
    uVar5 = *param_2;
  }
  puVar9[6] = (uint)bVar12;
  return uVar5;
}



/* ==== FUN_1000_1004 @ 1000:1004 ==== 
 * signature: undefined __stdcall16far FUN_1000_1004(void)
 * body: 1000:1004-1000:103a
 */

int * __stdcall16far FUN_1000_1004(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)&DAT_1018_0364;
  do {
    piVar1 = piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar3;
    if ((*piVar1 == param_1) || (piVar4 = (int *)0x0, *piVar1 == -1)) {
      return piVar4;
    }
    iVar2 = -1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      piVar1 = piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* ==== FUN_1000_103b @ 1000:103b ==== 
 * signature: undefined __stdcall16far FUN_1000_103b(void)
 * body: 1000:103b-1000:1051
 */

undefined2 __stdcall16far FUN_1000_103b(void)

{
  return 0x1018;
}



/* ==== FUN_1000_1052 @ 1000:1052 ==== 
 * signature: undefined __cdecl16near FUN_1000_1052(void)
 * body: 1000:1052-1000:10d2
 */

/* WARNING: Removing unreachable block (ram,0x1000106f) */

void __cdecl16near FUN_1000_1052(void)

{
  int iVar1;
  int in_CX;
  int iVar2;
  uint uVar3;
  int unaff_DI;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  undefined2 uVar7;
  
  uVar3 = in_CX + 0x1019U & 0xf000;
  if (uVar3 != 0) {
    iVar2 = 0;
    uVar7 = 0xb4;
    uVar6 = 0;
    iVar1 = GLOBALALLOC(0x1000,uVar3,0);
    if (iVar1 == 0) {
      return;
    }
    if ((uVar6 & 1) != 0) {
      iVar2 = iVar1;
      uVar4 = GLOBALLOCK(0x1088,iVar1,iVar1,uVar7);
      iVar1 = (int)((ulong)uVar4 >> 0x10);
      if (((int)uVar4 != 0) || (iVar1 == 0)) goto LAB_1000_10c9;
    }
    lVar5 = GLOBALSIZE(0x1088,iVar1);
    if (lVar5 == 0) {
LAB_1000_10c9:
      FUN_1000_12c6();
      return;
    }
    *(int *)0x6 = iVar2;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1000_1346();
    FUN_1000_137a();
  }
  return;
}



/* ==== FUN_1000_10d4 @ 1000:10d4 ==== 
 * signature: undefined __cdecl16near FUN_1000_10d4(void)
 * body: 1000:10d4-1000:10e0
 */

void __cdecl16near FUN_1000_10d4(void)

{
  FUN_1000_1308();
  return;
}



/* ==== FUN_1000_10e2 @ 1000:10e2 ==== 
 * signature: undefined __cdecl16near FUN_1000_10e2(void)
 * body: 1000:10e2-1000:1172
 */

void __cdecl16near FUN_1000_10e2(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int in_CX;
  uint uVar5;
  int iVar6;
  int in_BX;
  uint *unaff_SI;
  undefined2 *puVar7;
  bool bVar8;
  
  if ((*(byte *)(in_BX + 2) & 1) != 0) {
    FUN_1000_11d9();
    if ((*unaff_SI & 1) != 0) {
      in_CX = (in_CX - *unaff_SI) + -1;
    }
    uVar4 = *(uint *)(in_BX + 4);
    if (uVar4 != 0) {
      if (!CARRY2(in_CX + 2U,uVar4)) {
        uVar2 = FUN_1000_122e();
        uVar4 = *(uint *)&DAT_1018_034c;
        if (uVar4 == 0x1000) goto LAB_1000_1134;
        uVar5 = 0x8000;
        while (uVar4 <= uVar5) {
          uVar5 = uVar5 >> 1;
          if (uVar5 == 0) goto LAB_1000_114d;
        }
        if (uVar5 < 8) goto LAB_1000_114d;
        uVar4 = uVar5 << 1;
        goto LAB_1000_1134;
      }
      uVar5 = 0xfff0;
      if (in_CX + 2U + uVar4 == 0) {
        while( true ) {
          bVar8 = false;
          iVar3 = FUN_1000_1173();
          if (!bVar8) break;
          if (uVar5 == 0xfff0) {
            return;
          }
LAB_1000_114d:
          uVar4 = 0x10;
LAB_1000_1134:
          uVar5 = ~(uVar4 - 1);
        }
        iVar6 = iVar3 - *(int *)(in_BX + 4);
        *(int *)(in_BX + 4) = iVar3;
        *(undefined2 *)(in_BX + 10) = unaff_SI;
        piVar1 = (int *)*(int *)(in_BX + 0xc);
        *piVar1 = iVar6 + -1;
        puVar7 = (undefined2 *)((int)piVar1 + iVar6);
        *puVar7 = 0xfffe;
        *(undefined2 *)(in_BX + 0xc) = puVar7;
      }
    }
  }
  return;
}



/* ==== FUN_1000_1173 @ 1000:1173 ==== 
 * signature: undefined __cdecl16near FUN_1000_1173(void)
 * body: 1000:1173-1000:11d8
 */

/* WARNING: Removing unreachable block (ram,0x10001194) */

void __cdecl16near FUN_1000_1173(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    if ((in_AX != 0) && (iVar4 = iVar3, iVar1 = GLOBALREALLOC(0x1000,0x2020,in_AX,0), iVar1 != 0)) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1088,iVar3,iVar4), lVar2 == 0))
      goto LAB_1000_11ce;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_11ce:
  FUN_1000_12c6();
  return;
}



/* ==== FUN_1000_11d9 @ 1000:11d9 ==== 
 * signature: undefined __cdecl16near FUN_1000_11d9(void)
 * body: 1000:11d9-1000:11f8
 */

void __cdecl16near FUN_1000_11d9(void)

{
  int in_BX;
  uint *puVar1;
  
  puVar1 = (uint *)*(undefined2 *)(in_BX + 10);
  if (puVar1 == (uint *)*(undefined2 *)(in_BX + 0xc)) {
    puVar1 = (uint *)*(undefined2 *)(in_BX + 8);
  }
  while( true ) {
    if (*puVar1 == 0xfffe) break;
    puVar1 = (uint *)((int)puVar1 + (*puVar1 & 0xfffe) + 2);
  }
  return;
}



/* ==== FUN_1000_11fa @ 1000:11fa ==== 
 * signature: undefined FUN_1000_11fa(void)
 * body: 1000:11fa-1000:11ff
 */

void FUN_1000_11fa(void)

{
  FUN_1000_12c6();
  return;
}



/* ==== FUN_1000_1200 @ 1000:1200 ==== 
 * signature: undefined __cdecl16near FUN_1000_1200(void)
 * body: 1000:1200-1000:122c
 */

void __cdecl16near FUN_1000_1200(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_DX;
  
  uVar1 = DAT_1018_034c;
  LOCK();
  DAT_1018_034c = 0x1000;
  UNLOCK();
  iVar2 = FUN_1000_0e4d();
  DAT_1018_034c = uVar1;
  if (in_DX != 0 || iVar2 != 0) {
    return;
  }
  FUN_1000_12c6();
  return;
}



/* ==== FUN_1000_122e @ 1000:122e ==== 
 * signature: undefined __cdecl16far FUN_1000_122e(void)
 * body: 1000:122e-1000:123d
 */

undefined2 __cdecl16far FUN_1000_122e(void)

{
  undefined2 unaff_SS;
  
  if (___EXPORTEDSTUB != (code)0xb8) {
    return unaff_SS;
  }
  return uRam10001333;
}



/* ==== FUN_1000_123e @ 1000:123e ==== 
 * signature: undefined __cdecl16near FUN_1000_123e(void)
 * body: 1000:123e-1000:123e
 */

void __cdecl16near FUN_1000_123e(void)

{
  return;
}



/* ==== FUN_1000_1240 @ 1000:1240 ==== 
 * signature: undefined __cdecl16near FUN_1000_1240(void)
 * body: 1000:1240-1000:1266;1000:1268-1000:12bb
 */

uint * __cdecl16near FUN_1000_1240(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int in_CX;
  uint uVar4;
  int in_BX;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  uVar4 = in_CX + 1U & 0xfffe;
  puVar7 = (uint *)*(undefined2 *)(in_BX + 10);
  puVar5 = (uint *)*(undefined2 *)(in_BX + 0xc);
  do {
    while( true ) {
      puVar1 = puVar7 + 1;
      uVar3 = *puVar7;
      puVar6 = puVar1;
      if ((uVar3 & 1) != 0) {
        while( true ) {
          uVar2 = uVar3 - 1;
          if (uVar4 <= uVar2) {
            *puVar7 = uVar4;
            puVar7 = puVar1;
            if (uVar2 != uVar4) {
              *(int *)((int)puVar1 + uVar4) = (uVar2 - uVar4) + -1;
              puVar7 = (uint *)((int)((int)puVar1 + uVar4) - uVar4);
            }
            *(int *)(in_BX + 10) = (int)puVar7 + uVar4;
            return puVar1;
          }
          if (CARRY2((uint)puVar1,uVar2)) goto LAB_1000_1299;
          puVar6 = (uint *)((int)puVar1 + uVar2) + 1;
          uVar3 = *(uint *)((int)puVar1 + uVar2);
          if ((uVar3 & 1) == 0) break;
          uVar3 = uVar3 + uVar2 + 2;
          *puVar7 = uVar3;
        }
      }
      if (puVar6 + -1 < puVar5) break;
      if (((uint)puVar5 & 1) != 0) goto LAB_1000_1299;
      puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
      if ((uint *)*(undefined2 *)(in_BX + 10) == puVar7) goto LAB_1000_1299;
      puVar5 = (uint *)((int)*(undefined2 *)(in_BX + 10) + -1);
    }
    puVar7 = (uint *)((int)puVar6 + uVar3);
  } while (!CARRY2((uint)puVar6,uVar3));
LAB_1000_1299:
  puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
  *(undefined2 *)(in_BX + 10) = puVar7;
  return puVar7;
}



/* ==== FUN_1000_12c6 @ 1000:12c6 ==== 
 * signature: undefined FUN_1000_12c6(void)
 * body: 1000:12c6-1000:1307
 */

void FUN_1000_12c6(void)

{
  char *pcVar1;
  undefined2 in_AX;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  int iVar6;
  undefined2 uVar7;
  
  uVar7 = in_AX;
  FUN_1000_0d12();
  FUN_1000_103b(in_AX);
  pcVar2 = (char *)FUN_1000_1004(uVar7);
  puVar4 = (undefined4 *)0x0;
  if (pcVar2 != (char *)0x0) {
    iVar3 = 9;
    if (*pcVar2 == 'M') {
      iVar3 = 0xf;
    }
    pcVar2 = pcVar2 + iVar3;
    unaff_ES = 0x1018;
    iVar3 = 0x22;
    unaff_DI = pcVar2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar1 = unaff_DI;
      unaff_DI = unaff_DI + 1;
    } while (*pcVar1 != '\r');
    unaff_DI[-1] = '\0';
  }
  uVar7 = 0;
  FATALAPPEXIT(unaff_CS,pcVar2,0x1018);
  FATALEXIT(0x1088,0xff,uVar7);
  iVar3 = (int)((ulong)*puVar4 >> 0x10);
  iVar5 = (int)*puVar4;
  while (iVar3 != 0) {
    iVar6 = *(int *)(iVar5 + 6);
    puVar4 = (undefined4 *)(iVar5 + 0xe);
    iVar5 = iVar6;
    GLOBALUNLOCK(0x1088,iVar6,iVar6,(int)((ulong)*puVar4 >> 0x10),(int)*puVar4,unaff_DI);
    iVar3 = iVar6;
    GLOBALFREE(0x1088);
  }
  return;
}



/* ==== FUN_1000_1308 @ 1000:1308 ==== 
 * signature: undefined __cdecl16near FUN_1000_1308(void)
 * body: 1000:1308-1000:1331
 */

void __cdecl16near FUN_1000_1308(void)

{
  undefined4 *puVar1;
  undefined4 *in_BX;
  int iVar2;
  undefined2 unaff_ES;
  int iVar3;
  undefined2 unaff_CS;
  int iVar4;
  
  iVar3 = (int)((ulong)*in_BX >> 0x10);
  iVar2 = (int)*in_BX;
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar2 + 6);
    puVar1 = (undefined4 *)(iVar2 + 0xe);
    iVar2 = iVar4;
    GLOBALUNLOCK(unaff_CS,iVar4,iVar4,(int)((ulong)*puVar1 >> 0x10),(int)*puVar1);
    unaff_CS = 0x1088;
    iVar3 = iVar4;
    GLOBALFREE(0x1088);
  }
  return;
}



/* ==== ___EXPORTEDSTUB @ 1000:1332 ==== 
 * signature: undefined __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1000:1332-1000:1344
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== FUN_1000_1346 @ 1000:1346 ==== 
 * signature: undefined __cdecl16near FUN_1000_1346(void)
 * body: 1000:1346-1000:1379
 */

void __cdecl16near FUN_1000_1346(void)

{
  int *piVar1;
  int in_AX;
  undefined2 *in_BX;
  undefined2 *puVar2;
  
  in_BX[2] = in_AX + (int)in_BX;
  puVar2 = (undefined2 *)(in_AX + (int)in_BX + -2);
  piVar1 = in_BX + 0xb;
  *puVar2 = 0xfffe;
  in_BX[6] = puVar2;
  *piVar1 = in_AX + -0x19;
  *in_BX = 0x1018;
  in_BX[4] = piVar1;
  in_BX[5] = piVar1;
  in_BX[7] = 0;
  in_BX[8] = 0;
  in_BX[9] = 0;
  in_BX[10] = 0;
  return;
}



/* ==== FUN_1000_137a @ 1000:137a ==== 
 * signature: undefined __cdecl16near FUN_1000_137a(void)
 * body: 1000:137a-1000:13af
 */

void __cdecl16near FUN_1000_137a(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 uVar2;
  
  if (unaff_DI[1] == 0) {
    unaff_DI[1] = 0x1018;
    *unaff_DI = in_BX;
  }
  else {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_DI + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(unaff_DI + 4);
    *(undefined2 *)(iVar1 + 0x10) = 0x1018;
    *(int *)(iVar1 + 0xe) = in_BX;
    *(undefined2 *)(in_BX + 0x14) = uVar2;
    *(int *)(in_BX + 0x12) = iVar1;
  }
  unaff_DI[5] = 0x1018;
  unaff_DI[4] = in_BX;
  unaff_DI[3] = 0x1018;
  unaff_DI[2] = in_BX;
  return;
}



/* ==== FUN_1000_13b0 @ 1000:13b0 ==== 
 * signature: undefined __stdcall16far FUN_1000_13b0(void)
 * body: 1000:13b0-1000:13eb
 */

/* WARNING: Removing unreachable block (ram,0x100013c6) */
/* WARNING: Removing unreachable block (ram,0x100013cd) */

undefined2 __stdcall16far FUN_1000_13b0(void)

{
  return 1;
}



/* ==== FUN_1000_13ec @ 1000:13ec ==== 
 * signature: undefined __stdcall16far FUN_1000_13ec(void)
 * body: 1000:13ec-1000:1403
 */

undefined2 __stdcall16far FUN_1000_13ec(void)

{
  return 1;
}



/* ==== FUN_1008_0000 @ 1008:0000 ==== 
 * signature: undefined __stdcall16far FUN_1008_0000(void)
 * body: 1008:0000-1008:001c
 */

undefined2 __stdcall16far
FUN_1008_0000(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
                    /* Segment:    2
                       Offset:     00001920
                       Length:     eff5
                       Min Alloc:  eff6
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  DAT_1018_09d8 = param_5;
  if (param_3 != 0) {
    UNLOCKSEGMENT();
  }
  return 1;
}



/* ==== WISEMAIN @ 1008:001e ==== 
 * signature: undefined __stdcall16far WISEMAIN(void)
 * body: 1008:001e-1008:1792
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
WISEMAIN(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
        undefined2 *param_5,char *param_6,uint param_7,undefined2 *param_8,undefined2 param_9)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_DX;
  undefined2 extraout_DX_00;
  uint extraout_DX_01;
  uint uVar8;
  uint uVar9;
  uint extraout_DX_02;
  uint extraout_DX_03;
  undefined2 extraout_DX_04;
  char *extraout_DX_05;
  uint extraout_DX_06;
  uint extraout_DX_07;
  uint extraout_DX_08;
  uint extraout_DX_09;
  uint extraout_DX_10;
  uint extraout_DX_11;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar17;
  long lVar18;
  code *pcVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined2 uVar22;
  uint uVar23;
  undefined1 local_28c [256];
  char local_18c [256];
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  char *local_74;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 local_2a [4];
  undefined2 local_26;
  undefined4 local_18;
  int local_12;
  undefined4 local_10;
  char *local_c;
  uint local_a;
  int local_8;
  char *local_6;
  uint local_4;
  
  local_42 = 0x253a;
  local_40 = 0x1008;
  local_3e = 0;
  local_3c = 0;
  local_3a = DAT_1018_09d8;
  local_44 = 0;
  local_38 = 0;
  local_36 = 0;
  local_34 = 0x10;
  local_30 = 0;
  local_32 = 0;
  local_2e = 0x6fb4;
  local_2c = 0x1010;
  REGISTERCLASS(unaff_CS,&local_44);
  uVar15 = (undefined2)((ulong)param_5 >> 0x10);
  puVar10 = (undefined2 *)param_5;
  *param_5 = 1;
  puVar10[1] = 0;
  _DAT_1018_052a = (undefined2 *)CONCAT22(param_9,param_8);
  DAT_1018_044c = *param_8;
  DAT_1018_0a10 = param_8[1];
  DAT_1018_09ea = param_8[0xd];
  DAT_1018_09ec = param_8[0xe];
  _DAT_1018_0458 = param_8[0x11];
  DAT_1018_045a = param_8[0x12];
  DAT_1018_09fc = param_8[0x36];
  DAT_1018_09fe = param_8[0x37];
  DAT_1018_0452 = param_8[0x15];
  DAT_1018_0454 = param_8[0x16];
  uVar3 = DAT_1018_0a10;
  GETMODULEFILENAME(0x1088,0x100,local_18c,unaff_SS);
  if (local_18c[0] < 'C') {
    DAT_1018_0018 = 0;
  }
  uVar23 = extraout_DX;
  DAT_1018_08dc = (char *)FUN_1000_0e4d(0x7800,uVar3);
  _DAT_1018_08de = uVar23;
  DAT_1018_0a16._0_2_ = FUN_1000_0e4d(0x7800);
  DAT_1018_0a16._2_2_ = uVar23;
  DAT_1018_0446 = FUN_1000_0e4d(0x7800);
  DAT_1018_0448 = uVar23;
  DAT_1018_05b4 = FUN_1000_0e4d(0x109a);
  DAT_1018_05b6 = uVar23;
  DAT_1018_0476 = FUN_1000_0e4d(64000);
  DAT_1018_0478 = uVar23;
  pcVar1 = (char *)FUN_1000_0e4d(0x100);
  DAT_1018_08d8 = (char *)CONCAT22(uVar23,pcVar1);
  puVar2 = (undefined1 *)FUN_1000_0e4d(0x100);
  DAT_1018_0a7e = (undefined1 *)CONCAT22(uVar23,puVar2);
  puVar2 = (undefined1 *)FUN_1000_0e4d(0x100);
  _DAT_1018_10bc = (undefined1 *)CONCAT22(uVar23,puVar2);
  puVar2 = (undefined1 *)FUN_1000_0e4d(0x40);
  _DAT_1018_09f8 = (undefined1 *)CONCAT22(uVar23,puVar2);
  puVar2 = (undefined1 *)FUN_1000_0e4d(0x200);
  _DAT_1018_10c2 = (undefined1 *)CONCAT22(uVar23,puVar2);
  DAT_1018_08ec = FUN_1000_0e4d(0x100);
  DAT_1018_08ee = uVar23;
  DAT_1018_04ba = FUN_1000_0e4d(0x100);
  DAT_1018_04bc = uVar23;
  puVar2 = (undefined1 *)FUN_1000_0e4d(0x100);
  _DAT_1018_051c = (undefined1 *)CONCAT22(uVar23,puVar2);
  *_DAT_1018_051c = 0;
  DAT_1018_10ac = FUN_1000_0e4d(0x100);
  DAT_1018_10ae = uVar23;
  DAT_1018_053a = FUN_1000_0e4d(0x100);
  DAT_1018_053c = uVar23;
  DAT_1018_0a98 = FUN_1000_0e4d(0x100);
  DAT_1018_0a9a = uVar23;
  uVar3 = FUN_1000_0e4d(0x200);
  DAT_1018_0a0a = CONCAT22(uVar23,uVar3);
  FUN_1000_05fe(uVar3,uVar23,0,0x200);
  DAT_1018_0a82 = FUN_1000_0e4d(0x80);
  DAT_1018_0a84 = uVar23;
  *_DAT_1018_10c2 = 0;
  *_DAT_1018_10bc = *_DAT_1018_10c2;
  *DAT_1018_0a7e = *_DAT_1018_10bc;
  uVar3 = FUN_1000_0e4d(0x400);
  DAT_1018_0540 = CONCAT22(uVar23,uVar3);
  FUN_1000_05fe(uVar3,uVar23,0,0x400);
  DAT_1018_08e2 = FUN_1000_0e4d(0x104);
  DAT_1018_08e4 = uVar23;
  DAT_1018_046e = FUN_1000_0e4d(0x104);
  DAT_1018_0470 = uVar23;
  DAT_1018_044e._0_2_ = FUN_1000_0e4d(0x104);
  DAT_1018_044e._2_2_ = uVar23;
  DAT_1018_0462._0_2_ = FUN_1000_0e4d(0x1000);
  iVar14 = 0;
  uVar3 = 0x1000;
  DAT_1018_0462._2_2_ = uVar23;
  do {
    uVar3 = LOADBITMAP(uVar3,*(undefined1 *)(iVar14 + 0x8a),0);
    *(undefined2 *)(iVar14 * 2 + 0x50e) = uVar3;
    iVar14 = iVar14 + 1;
    uVar3 = 0x1088;
  } while (iVar14 < 5);
  iVar14 = 0;
  do {
    uVar3 = DAT_1018_09d8;
    uVar4 = LOADBITMAP(0x1088,*(undefined1 *)(iVar14 + 0x90),0);
    *(undefined2 *)(iVar14 * 2 + 0xa86) = uVar4;
    iVar14 = iVar14 + 1;
  } while (iVar14 < 3);
  FUN_1010_353c(uVar3);
  iVar14 = 0x1010;
  uVar3 = 0x1000;
  uVar23 = 0x305;
  uVar5 = FUN_1000_0bf6();
  if (((uVar5 & 3) == 2) || ((DAT_1018_09da != 0 && ((uVar5 & 3) == 1)))) {
    DAT_1018_0502 = 1;
  }
  if ((_DAT_1018_0458 & 0x10) != 0) {
    iVar14 = 3;
    uVar23 = 0x45;
    uVar3 = 0x1010;
    iVar6 = FUN_1010_6308(0x5ce,0x1018,0x45,3);
    if (iVar6 != 0) {
      return 0;
    }
  }
  lVar18 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
  if ((_DAT_1018_0458 & 0x8000) != 0) {
    iVar14 = FUN_1010_6308(0x46a,0x1018,0x48,4);
    if (iVar14 != 0) {
      return 0;
    }
    uVar23 = DAT_1018_046a;
    iVar14 = DAT_1018_046c;
    DAT_1018_05c4 = LOADLIBRARY(0x1010,DAT_1018_046a);
    lVar18 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
    if (0x1f < DAT_1018_05c4) {
      uVar23 = DAT_1018_05c4;
      lVar18 = GETPROCADDRESS(0x1088,0x6fc0,0x1010);
    }
    pcVar19 = (code *)CONCAT22(DAT_1018_09e8,DAT_1018_09e6);
    uVar3 = 0x1088;
    uVar20 = 0;
    if (lVar18 == 0) goto LAB_1008_038b;
  }
  DAT_1018_04b2 = (undefined2)((ulong)lVar18 >> 0x10);
  DAT_1018_04b0 = (undefined2)lVar18;
  if ((DAT_1018_045a & 2) != 0) {
    uVar3 = 0x1010;
    iVar6 = FUN_1010_6308(0x5c6,0x1018,0x4a,5,uVar23,iVar14);
    lVar18 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
    if (iVar6 != 0) {
      return 0;
    }
  }
  DAT_1018_04b2 = (undefined2)((ulong)lVar18 >> 0x10);
  DAT_1018_04b0 = (undefined2)lVar18;
  iVar6 = 0;
  uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  if (((undefined2 *)_DAT_1018_052a)[0x22] != 0 || ((undefined2 *)_DAT_1018_052a)[0x21] != 0) {
    iVar14 = FUN_1010_6308(0x472,0x1018,0x4b,6,uVar23,iVar14);
    if (iVar14 != 0) {
      return 0;
    }
    iVar14 = DAT_1018_0472;
    iVar13 = DAT_1018_0474;
    DAT_1018_04c2 = LOADLIBRARY(0x1010,DAT_1018_0472);
    pcVar19 = (code *)CONCAT22(DAT_1018_09e8,DAT_1018_09e6);
    if ((DAT_1018_04c2 != 0) &&
       (iVar14 = DAT_1018_04c2, pcVar19 = (code *)GETPROCADDRESS(0x1088,0x6fc4,0x1010),
       pcVar19 != (code *)0x0)) {
      iVar6 = 1;
    }
    DAT_1018_09e8 = (undefined2)((ulong)pcVar19 >> 0x10);
    DAT_1018_09e6 = (code *)pcVar19;
    uVar20 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
    uVar3 = 0x1088;
    if (iVar6 == 0) {
LAB_1008_038b:
      DAT_1018_09e8 = (undefined2)((ulong)pcVar19 >> 0x10);
      DAT_1018_09e6 = (code *)pcVar19;
      DAT_1018_04b2 = (undefined2)((ulong)uVar20 >> 0x10);
      DAT_1018_04b0 = (undefined2)uVar20;
      FUN_1008_ba0a(DAT_1018_0026,DAT_1018_0028);
      return 0;
    }
    DAT_1018_0a20 = DAT_1018_044c;
    iVar6 = (*pcVar19)(0x1088,0,0,0,0,0xa1e,0x1018,0,0,iVar14,iVar13);
    lVar18 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
  }
  DAT_1018_04b2 = (undefined2)((ulong)lVar18 >> 0x10);
  DAT_1018_04b0 = (undefined2)lVar18;
  uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  if (((undefined2 *)_DAT_1018_052a)[0x24] != 0 || ((undefined2 *)_DAT_1018_052a)[0x23] != 0) {
    uVar3 = 0x1010;
    iVar14 = FUN_1010_6308(0x8fe,0x1018,0x4d,7);
    lVar18 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
    if (iVar14 != 0) {
      return 0;
    }
  }
  DAT_1018_04b2 = (undefined2)((ulong)lVar18 >> 0x10);
  DAT_1018_04b0 = (undefined2)lVar18;
  uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  if (((undefined2 *)_DAT_1018_052a)[0x26] != 0 || ((undefined2 *)_DAT_1018_052a)[0x25] != 0) {
    uVar3 = 0x1010;
    iVar14 = FUN_1010_6308(0x8fa,0x1018,0x4e,8);
    lVar18 = CONCAT22(DAT_1018_04b2,DAT_1018_04b0);
    if (iVar14 != 0) {
      return 0;
    }
  }
  DAT_1018_04b2 = (undefined2)((ulong)lVar18 >> 0x10);
  DAT_1018_04b0 = (undefined2)lVar18;
  SETERRORMODE(uVar3,0x8000);
  iVar14 = DAT_1018_05ce;
  iVar13 = DAT_1018_05d0;
  if ((_DAT_1018_0458 & 0x10) == 0) {
    iVar14 = 0x6fcc;
    iVar13 = 0x1010;
  }
  local_4 = iVar13;
  uVar20 = LOADLIBRARY(0x1088,iVar14);
  DAT_1018_09e0 = (uint)uVar20;
  if (DAT_1018_09e0 < 0x20) {
    iVar14 = 0x1010;
    uVar20 = LOADLIBRARY(0x1088,0x6fd6);
  }
  pcVar19 = (code *)CONCAT22(DAT_1018_09e4,DAT_1018_09e2);
  DAT_1018_09e0 = (uint)uVar20;
  if (0x1f < DAT_1018_09e0) {
    pcVar19 = (code *)GETPROCADDRESS(0x1088,0x6fe2,0x1010);
    DAT_1018_10d2 = (int)((ulong)pcVar19 >> 0x10);
    DAT_1018_10d0 = (code *)pcVar19;
    pcVar19 = (code *)GETPROCADDRESS(0x1088,0x6ff0,0x1010);
    DAT_1018_09b2 = (int)((ulong)pcVar19 >> 0x10);
    DAT_1018_09b0 = (code *)pcVar19;
    pcVar19 = (code *)GETPROCADDRESS(0x1088,0x7000,0x1010);
    DAT_1018_0a92 = (undefined2)((ulong)pcVar19 >> 0x10);
    DAT_1018_0a90 = (code *)pcVar19;
    uVar20 = GETPROCADDRESS(0x1088,0x7012,0x1010);
    DAT_1018_0536 = (undefined2)((ulong)uVar20 >> 0x10);
    DAT_1018_0534 = (undefined2)uVar20;
    pcVar19 = (code *)GETPROCADDRESS(0x1088,0x7026,0x1010);
    uVar20 = CONCAT22((int)((ulong)pcVar19 >> 0x10),DAT_1018_09e0);
  }
  uVar21 = CONCAT22(DAT_1018_0016,DAT_1018_0014);
  DAT_1018_09e4 = (undefined2)((ulong)pcVar19 >> 0x10);
  DAT_1018_09e2 = (code *)pcVar19;
  DAT_1018_09e0 = (uint)uVar20;
  if (DAT_1018_10d2 != 0 || DAT_1018_10d0 != (code *)0x0) {
    iVar14 = (*DAT_1018_10d0)(0x1088,DAT_1018_0a10,iVar14,iVar13);
    DAT_1018_0460 = (uint)(iVar14 == 0);
    if ((DAT_1018_09ee != 0) || (DAT_1018_09da == 0)) {
      (*DAT_1018_0a90)(0x1088,DAT_1018_0a10);
    }
    uVar21 = GETSYSCOLOR(0x1088,0xf);
    pcVar19 = (code *)CONCAT22(DAT_1018_09e4,DAT_1018_09e2);
    uVar20 = CONCAT22((int)((ulong)uVar21 >> 0x10),DAT_1018_09e0);
  }
  DAT_1018_0016 = (undefined2)((ulong)uVar21 >> 0x10);
  DAT_1018_0014 = (undefined2)uVar21;
  DAT_1018_09e4 = (undefined2)((ulong)pcVar19 >> 0x10);
  DAT_1018_09e2 = (code *)pcVar19;
  DAT_1018_09e0 = (uint)uVar20;
  if ((iVar6 != 0) && (pcVar19 != (code *)0x0)) {
    (*pcVar19)(0x1088,0x3e,0,iVar6);
    pcVar19 = (code *)CONCAT22(DAT_1018_09e4,DAT_1018_09e2);
    uVar20 = CONCAT22(extraout_DX_00,DAT_1018_09e0);
    uVar21 = CONCAT22(DAT_1018_0016,DAT_1018_0014);
  }
  DAT_1018_09e4 = (undefined2)((ulong)pcVar19 >> 0x10);
  DAT_1018_09e2 = (code *)pcVar19;
  uVar3 = (undefined2)((ulong)uVar20 >> 0x10);
  DAT_1018_09e0 = (uint)uVar20;
  DAT_1018_0016 = (undefined2)((ulong)uVar21 >> 0x10);
  DAT_1018_0014 = (undefined2)uVar21;
  if ((_DAT_1018_0458 & 0x2000) != 0) {
    iVar14 = FUN_1010_6308(0x5be,0x1018,0,9);
    pcVar19 = (code *)CONCAT22(DAT_1018_09e4,DAT_1018_09e2);
    uVar20 = CONCAT22(uVar3,DAT_1018_09e0);
    uVar21 = CONCAT22(DAT_1018_0016,DAT_1018_0014);
    if (iVar14 != 0) {
      return 0;
    }
  }
  DAT_1018_09e4 = (undefined2)((ulong)pcVar19 >> 0x10);
  DAT_1018_09e2 = (code *)pcVar19;
  uVar3 = (undefined2)((ulong)uVar20 >> 0x10);
  DAT_1018_09e0 = (uint)uVar20;
  DAT_1018_0016 = (undefined2)((ulong)uVar21 >> 0x10);
  DAT_1018_0014 = (undefined2)uVar21;
  iVar14 = FUN_1010_6308(0xa7a,0x1018,0x5f,10);
  if (iVar14 != 0) {
    return 0;
  }
  uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  DAT_1018_09a8 =
       FUN_1010_5f26(((undefined2 *)_DAT_1018_052a)[0x2d],((undefined2 *)_DAT_1018_052a)[0x2e],0x9ac
                     ,0x1018);
  uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  puVar11 = (undefined2 *)_DAT_1018_052a;
  DAT_1018_09aa = uVar3;
  puVar11[0x38] = DAT_1018_09a8;
  puVar11[0x39] = uVar3;
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  puVar11 = (undefined2 *)_DAT_1018_052a;
  FUN_1010_4e6e(puVar11[10],0,0,puVar11[0x2b],puVar11[0x2c],0,0);
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  puVar11 = (undefined2 *)_DAT_1018_052a;
  puVar11[0x39] = 0;
  puVar11[0x38] = 0;
  uVar22 = 0x1018;
  uVar4 = 0x484;
  uVar3 = 0x1008;
  local_18 = MAKEPROCINSTANCE(0x1010,DAT_1018_09d8,0x2938);
  iVar14 = Ordinal_2(0x1088,0,0,0,0x19,local_18,uVar3,uVar4,uVar22);
  if (iVar14 == 0) {
    local_10 = Ordinal_21(0x1088,0x3ec,0x703a,0x1010,DAT_1018_0484,DAT_1018_0486);
    Ordinal_27(0x1088,1,0,0,local_10,DAT_1018_0484,DAT_1018_0486);
  }
  else {
    DAT_1018_0486 = 0;
    DAT_1018_0484 = 0;
  }
  uVar7 = DAT_1018_05b6;
  LSTRCPY(0x1088,0x7044,0x1010,DAT_1018_05b4);
  uVar3 = 0x1088;
  uVar5 = DAT_1018_0478;
  LSTRCPY(0x1088,param_6,param_7,DAT_1018_0476);
  local_4 = param_7;
  uVar23 = param_7;
  pcVar1 = param_6;
  do {
    if ((*pcVar1 == '/') && (pcVar1[1] != '\0')) {
      if ((*(byte *)(pcVar1[1] + 0x1d9) & 2) == 0) {
        iVar14 = (int)pcVar1[1];
      }
      else {
        iVar14 = pcVar1[1] + -0x20;
      }
      if (iVar14 == 0x54) {
        DAT_1018_0520 = 1;
      }
      else {
        if ((*(byte *)(pcVar1[1] + 0x1d9) & 2) == 0) {
          iVar14 = (int)pcVar1[1];
        }
        else {
          iVar14 = pcVar1[1] + -0x20;
        }
        if (iVar14 == 0x58) {
          DAT_1018_0520 = 3;
        }
        else {
          if ((*(byte *)(pcVar1[1] + 0x1d9) & 2) == 0) {
            iVar14 = (int)pcVar1[1];
          }
          else {
            iVar14 = pcVar1[1] + -0x20;
          }
          if (iVar14 == 0x5a) {
            DAT_1018_0520 = 4;
          }
          else {
            if ((*(byte *)(pcVar1[1] + 0x1d9) & 2) == 0) {
              iVar14 = (int)pcVar1[1];
            }
            else {
              iVar14 = pcVar1[1] + -0x20;
            }
            if (iVar14 == 0x4d) {
              if (pcVar1[2] == '=') {
                DAT_1018_045c = FUN_1000_0e4d(0x100,uVar5,uVar7);
                DAT_1018_045e = uVar23;
                if (pcVar1[3] == '\"') {
                  LSTRCPY(0x1000,pcVar1 + 4,local_4,DAT_1018_045c);
                  pcVar1 = pcVar1 + 2;
                  uVar8 = extraout_DX_01;
                  puVar2 = (undefined1 *)FUN_1010_6b62(DAT_1018_045c,DAT_1018_045e,0x22,uVar23);
                  uVar9 = uVar8 | (uint)puVar2;
                  local_a = uVar8;
                  if (uVar9 != 0) goto LAB_1008_07cd;
                }
                else {
                  LSTRCPY(0x1000,pcVar1 + 3,local_4,DAT_1018_045c);
                  uVar9 = extraout_DX_02;
                  puVar2 = (undefined1 *)FUN_1010_6b62(DAT_1018_045c,DAT_1018_045e,0x20,uVar23);
                  local_a = uVar9;
LAB_1008_07cd:
                  pcVar1 = pcVar1 + 1;
                }
                if (local_a != 0 || puVar2 != (undefined1 *)0x0) {
                  *puVar2 = 0;
                  pcVar1 = pcVar1 + ((int)puVar2 - DAT_1018_045c);
                }
                uVar3 = 0x1010;
                uVar23 = FUN_1010_6b62(DAT_1018_045c,DAT_1018_045e,0x5c,uVar23);
                uVar23 = uVar9 | uVar23;
                if (uVar23 == 0) {
                  LSTRCPY(0x1010,DAT_1018_045c,DAT_1018_045e,local_18c);
                  uVar3 = DAT_1018_0a10;
                  GETMODULEFILENAME(0x1088,0x100,DAT_1018_045c,DAT_1018_045e);
                  FUN_1008_c0ee(DAT_1018_045c,DAT_1018_045e,uVar3);
                  uVar3 = 0x1088;
                  LSTRCPY(0x1008,local_18c,unaff_SS,DAT_1018_045c);
                  uVar23 = extraout_DX_03;
                }
              }
              else {
                DAT_1018_0520 = 2;
                if (pcVar1[2] == '1') {
                  DAT_1018_04f6 = 1;
                }
                pcVar1 = pcVar1 + 1;
              }
            }
          }
        }
      }
      pcVar1 = pcVar1 + 2;
    }
    while ((*(byte *)(*pcVar1 + 0x1d9) & 8) != 0) {
      pcVar1 = pcVar1 + 1;
    }
  } while (*pcVar1 == '/');
  *(undefined1 *)(DAT_1018_0452 + DAT_1018_09fc) = 0x3f;
  uVar4 = ((undefined2 *)_DAT_1018_052a)[10];
  uVar20 = _LLSEEK(uVar3,1,0,0);
  iVar14 = (int)((ulong)uVar20 >> 0x10);
  DAT_1018_10b6 = (uint)uVar20;
  DAT_1018_10b8 = iVar14;
  if (DAT_1018_0520 < 3) {
    uVar3 = 0x1008;
    uVar23 = FUN_1008_adb0();
    if (uVar23 == 0) {
      if ((DAT_1018_0520 != 1) && (DAT_1018_08f4 == 0)) {
        FUN_1008_2a44(DAT_1018_04ba,DAT_1018_04bc,0x7066,0x1010);
        FUN_1008_ba6c(DAT_1018_04ba,DAT_1018_04bc);
      }
      uVar3 = 0x1010;
      FUN_1010_643c(1,0xffff);
      uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      puVar11 = (undefined2 *)_DAT_1018_052a;
      puVar11[9] = 0;
      puVar11[8] = 0;
      uVar5 = local_4;
      while( true ) {
        uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        if (((((undefined2 *)_DAT_1018_052a)[0xb] != 0) ||
            (*(char *)((undefined2 *)_DAT_1018_052a + 0xc) != '\0')) || (uVar23 != 0)) break;
        uVar3 = 0x1008;
        uVar7 = FUN_1008_2aa2();
        uVar23 = uVar7;
        if (uVar7 != 0) {
          if (DAT_1018_0a0e != 0) {
            uVar3 = 0x1088;
            DESTROYWINDOW(0x1008,DAT_1018_0a0e);
            DAT_1018_0a0e = 0;
          }
          if (DAT_1018_05c2 == '\0') {
            puVar11 = (undefined2 *)_DAT_1018_052a;
            uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
            if (uVar7 == 0xffff) {
              if (puVar11[0x32] != 0 || puVar11[0x31] != 0) {
                DAT_1018_00f4 = puVar11[0x31] + DAT_1018_09fc;
                DAT_1018_00f6 =
                     (puVar11[0x32] + (uint)CARRY2(puVar11[0x31],DAT_1018_09fc)) * 0x100 +
                     DAT_1018_09fe;
                DAT_1018_05c2 = '\x01';
                uVar23 = 0;
              }
            }
            else if ((uVar7 == 0xfffe) && (puVar11[0x34] != 0 || puVar11[0x33] != 0)) {
              puVar11[0xb] = 0;
              uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
              *(undefined1 *)((undefined2 *)_DAT_1018_052a + 0xc) =
                   *(undefined1 *)((undefined2 *)_DAT_1018_052a + 0xb);
              uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
              uVar23 = ((undefined2 *)_DAT_1018_052a)[0x33];
              DAT_1018_00f4 = uVar23 + DAT_1018_09fc;
              DAT_1018_00f6 =
                   (((undefined2 *)_DAT_1018_052a)[0x34] + (uint)CARRY2(uVar23,DAT_1018_09fc)) *
                   0x100 + DAT_1018_09fe;
              DAT_1018_05c2 = '\x02';
              uVar23 = 0;
              uVar5 = uVar7;
            }
          }
        }
      }
      if (DAT_1018_05c2 == '\x02') {
        uVar23 = uVar5;
      }
    }
  }
  else {
    DAT_1018_05b0 = FUN_1000_0e4d(0x9800,uVar4);
    local_4 = (uint)DAT_1018_0520;
    DAT_1018_0520 = 0;
    DAT_1018_05b2 = iVar14;
    iVar14 = FUN_1008_c71a();
    if (iVar14 == 0) {
      DAT_1018_0520 = (byte)local_4;
      UPDATESCREEN(0);
      local_a = param_7;
      for (local_c = param_6 + 2; *local_c == ' '; local_c = local_c + 1) {
      }
      if (*local_c == '\0') {
        *_DAT_1018_09f8 = 0;
        uVar3 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
        LSTRCPY(0x1008,*(undefined2 *)((int)DAT_1018_0522 + 0x4c),
                *(undefined2 *)((int)DAT_1018_0522 + 0x4e),DAT_1018_10c2);
        iVar14 = DIALOGBOX(0x1088,0x2696,0x1008,DAT_1018_044c,0x6b,0);
        if (iVar14 == 1) {
          local_4 = DAT_1018_0544;
          DAT_1018_0544 = 0;
          FUN_1000_05fe(&local_8c);
          local_8c = 0x48;
          local_8a = 0;
          local_88 = DAT_1018_044c;
          local_86 = DAT_1018_0a10;
          local_74 = local_18c;
          local_84 = 0x7050;
          local_82 = 0x1010;
          local_c = DAT_1018_08dc;
          local_a = _DAT_1018_08de;
          uVar23 = 0;
          while ((int)uVar23 < (int)local_4) {
            iVar6 = *(int *)(local_c + uVar23 * 2) * 0x26 + DAT_1018_05b0;
            local_12 = DAT_1018_05b2;
            iVar14 = FUN_1010_428a(*(undefined1 *)(iVar6 + 0x24));
            uVar5 = local_4;
            if (iVar14 == 0) {
              LSTRCPY(0x1010,iVar6,local_12,local_74);
              uVar20 = GETSAVEFILENAME(0x1088,&local_8c);
              pcVar1 = (char *)((ulong)uVar20 >> 0x10);
              uVar5 = uVar23;
              if ((int)uVar20 != 0) {
                local_8 = FUN_1010_3ca8(local_74,unaff_SS,1,1);
                iVar14 = local_12;
                local_6 = pcVar1;
                if ((local_8 == -1) && (pcVar1 == (char *)0xffff)) {
                  FUN_1010_276c(local_74,unaff_SS,1);
                }
                else {
                  bVar17 = CARRY2(*(uint *)(iVar6 + 0x14),DAT_1018_10b6);
                  iVar13 = *(int *)(iVar6 + 0x16) + DAT_1018_10b8;
                  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
                  puVar11 = (undefined2 *)_DAT_1018_052a;
                  puVar11[2] = *(uint *)(iVar6 + 0x14) + DAT_1018_10b6;
                  puVar11[3] = iVar13 + (uint)bVar17;
                  FUN_1008_c694();
                  FUN_1010_4e6e(((undefined2 *)_DAT_1018_052a)[10],local_8,local_6,
                                *(undefined2 *)(iVar6 + 0x18),*(undefined2 *)(iVar6 + 0x1a),0,0);
                  FUN_1010_3e8a(local_8,local_6,*(undefined2 *)(iVar6 + 0x20),
                                *(undefined2 *)(iVar6 + 0x22));
                  FUN_1010_3fb6(local_8,local_6);
                }
              }
            }
            uVar23 = uVar5 + 1;
          }
        }
      }
      else {
        iVar14 = 0;
        while (iVar14 < DAT_1018_047a) {
          iVar12 = iVar14 * 0x26 + DAT_1018_05b0;
          local_12 = DAT_1018_05b2;
          iVar13 = FUN_1010_428a(*(undefined1 *)(iVar12 + 0x24));
          iVar6 = DAT_1018_047a;
          if (iVar13 == 0) {
            LSTRCPY(0x1010,local_c,local_a,local_18c);
            LSTRCAT(0x1088,0x704e,0x1010,local_18c);
            pcVar1 = local_18c;
            uVar3 = extraout_DX_04;
            uVar4 = FUN_1008_c0ee(iVar12,local_12,pcVar1);
            LSTRCAT(0x1008,uVar4,uVar3,pcVar1);
            pcVar1 = extraout_DX_05;
            if (iVar14 == 0) {
              FUN_1008_bc9e(local_18c);
            }
            local_8 = FUN_1010_3ca8(local_18c);
            iVar13 = local_12;
            iVar6 = iVar14;
            local_6 = pcVar1;
            if ((local_8 == -1) && (pcVar1 == (char *)0xffff)) {
              FUN_1010_276c(local_18c);
              ((undefined2 *)_DAT_1018_052a)[0xb] = 1;
            }
            else {
              bVar17 = CARRY2(*(uint *)(iVar12 + 0x14),DAT_1018_10b6);
              iVar14 = *(int *)(iVar12 + 0x16) + DAT_1018_10b8;
              uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
              puVar11 = (undefined2 *)_DAT_1018_052a;
              puVar11[2] = *(uint *)(iVar12 + 0x14) + DAT_1018_10b6;
              puVar11[3] = iVar14 + (uint)bVar17;
              FUN_1008_c694();
              FUN_1010_4e6e(((undefined2 *)_DAT_1018_052a)[10],local_8,local_6,
                            *(undefined2 *)(iVar12 + 0x18),*(undefined2 *)(iVar12 + 0x1a),0,0);
              FUN_1010_3e8a(local_8,local_6,*(undefined2 *)(iVar12 + 0x20),
                            *(undefined2 *)(iVar12 + 0x22));
              FUN_1010_3fb6(local_8,local_6);
            }
          }
          iVar14 = iVar6 + 1;
        }
      }
    }
    uVar3 = 0x1000;
    FUN_1000_0e2c(DAT_1018_05b0,DAT_1018_05b2);
    uVar23 = 0xffff;
  }
  uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  puVar11 = (undefined2 *)_DAT_1018_052a;
  if (puVar11[0xb] != 0) {
    uVar23 = 0xfffe;
  }
  if (*(char *)(puVar11 + 0xc) != '\0') {
    uVar22 = DAT_1018_0026;
    uVar23 = DAT_1018_0028;
    if (DAT_1018_0522._2_2_ != 0 || (int)DAT_1018_0522 != 0) {
      if (*(char *)(puVar11 + 0xc) == '\x01') {
        local_4 = *(uint *)((int)DAT_1018_0522 + 10);
        uVar22 = *(undefined2 *)((int)DAT_1018_0522 + 8);
        uVar23 = local_4;
      }
      else {
        local_4 = *(uint *)((int)DAT_1018_0522 + 0x1e);
        uVar22 = *(undefined2 *)((int)DAT_1018_0522 + 0x1c);
        uVar23 = local_4;
      }
    }
    uVar3 = 0x1008;
    FUN_1008_ba0a(uVar22,uVar23);
    uVar23 = 0xfffe;
  }
  if (uVar23 != 0xffff) {
    if (DAT_1018_0522._2_2_ != 0 || (int)DAT_1018_0522 != 0) {
      uVar4 = (undefined2)((ulong)DAT_1018_08d8 >> 0x10);
      pcVar1 = (char *)DAT_1018_08d8;
      if (*DAT_1018_08d8 == '\0') {
        uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        if (*(char *)((undefined2 *)_DAT_1018_052a + 0xc) == '\0') {
          uVar4 = *(undefined2 *)((int)DAT_1018_0522 + 6);
          pcVar1 = (char *)*(undefined2 *)((int)DAT_1018_0522 + 4);
        }
        else if (*(char *)((undefined2 *)_DAT_1018_052a + 0xc) == '\x01') {
          uVar4 = *(undefined2 *)((int)DAT_1018_0522 + 10);
          pcVar1 = (char *)*(undefined2 *)((int)DAT_1018_0522 + 8);
        }
        else {
          uVar4 = *(undefined2 *)((int)DAT_1018_0522 + 0x1e);
          pcVar1 = (char *)*(undefined2 *)((int)DAT_1018_0522 + 0x1c);
        }
      }
      uVar3 = 0x1008;
      FUN_1008_1794(pcVar1,uVar4);
    }
  }
  if (uVar23 == 0xffff) {
    uVar3 = 0x1008;
    FUN_1008_6cde();
  }
  if (DAT_1018_10b2 != 0) {
    uVar4 = DAT_1018_044c;
    ENABLEWINDOW(uVar3,1);
    uVar3 = 0x1088;
    DESTROYWINDOW(0x1088,DAT_1018_10b2,uVar4);
  }
  DAT_1018_10b2 = 0;
  _LCLOSE(uVar3,((undefined2 *)_DAT_1018_052a)[10]);
  uVar5 = extraout_DX_06;
  FUN_1010_5922();
  FUN_1010_3818(local_28c);
  if (DAT_1018_0444 != 0) {
    SNDPLAYSOUND(0x1010,0,0);
    uVar5 = extraout_DX_07;
  }
  uVar3 = 0x1010;
  FUN_1010_643c(0,uVar23);
  if (DAT_1018_08e0 != 0) {
    uVar3 = 0x1088;
    POSTMESSAGE(0x1010,0,0,0,0x1a);
    uVar5 = extraout_DX_08;
    if (DAT_1018_0456 != 0) {
      uVar3 = 0x1088;
      POSTMESSAGE(0x1088,0x706a,0x1010,0,0x1a);
      uVar5 = extraout_DX_09;
    }
  }
  local_8 = 1;
  if (DAT_1018_0520 == 1) goto LAB_1008_10a1;
  uVar3 = 0x1008;
  pcVar1 = (char *)FUN_1008_c252(0x7076,0x1010);
  if (*pcVar1 == 'I') {
    _DAT_1018_0458 = _DAT_1018_0458 & 0xdfff;
    DAT_1018_05d4 = 0;
  }
  uVar16 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  uVar4 = param_2;
  uVar22 = param_2;
  local_4 = uVar5;
  if (DAT_1018_05d4 == 0) {
    if ((*pcVar1 == 'S') || (*pcVar1 == 'W')) {
      if ((DAT_1018_045a & 0x2000) == 0) {
        ((undefined2 *)_DAT_1018_052a)[0x10] = 0;
      }
      uVar4 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      iVar14 = (int)DAT_1018_0522;
      uVar3 = 0x1010;
      iVar14 = FUN_1010_44a0(0,*(undefined2 *)(iVar14 + 0x5c),*(undefined2 *)(iVar14 + 0x5e),
                             *(undefined2 *)(iVar14 + 0x48),*(undefined2 *)(iVar14 + 0x4a),0x80);
      if (iVar14 == 1) {
        if ((DAT_1018_08f6 == 0) || (*pcVar1 != 'S')) {
          if (*pcVar1 == 'W') {
            uVar4 = 0x42;
          }
          else {
            uVar4 = 0x43;
          }
          *param_5 = uVar4;
          puVar10[1] = 0;
        }
        else {
          uVar3 = param_4;
          LSTRCPY(0x1010,DAT_1018_0a7a,DAT_1018_0a7c,param_3);
          FUN_1008_a494(param_3,param_4,param_3,param_4,uVar3);
          uVar3 = 0x1010;
          FUN_1010_3fea(param_3,param_4,0);
          local_8 = 0;
        }
      }
      goto LAB_1008_10a1;
    }
    if (*pcVar1 != 'E') goto LAB_1008_10a1;
    do {
      pcVar1 = pcVar1 + 1;
    } while ((*(byte *)(*pcVar1 + 0x1d9) & 8) != 0);
    local_6 = pcVar1;
    LSTRCPY(0x1008,0x70a0,0x1010,param_1);
LAB_1008_0f7c:
    LSTRCAT(0x1088,param_1,uVar4,uVar22);
    uVar23 = extraout_DX_11;
  }
  else {
    if ((DAT_1018_045a & 0x2000) == 0) {
      ((undefined2 *)_DAT_1018_052a)[0x10] = 0;
    }
    uVar16 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    iVar14 = (int)DAT_1018_0522;
    uVar3 = 0x1010;
    iVar14 = FUN_1010_44a0(0,*(undefined2 *)(iVar14 + 0x5c),*(undefined2 *)(iVar14 + 0x5e),
                           *(undefined2 *)(iVar14 + 0x48),*(undefined2 *)(iVar14 + 0x4a),
                           -(DAT_1018_0456 != 0) & 0x80);
    if (iVar14 != 1) {
      DAT_1018_05d4 = 0;
      goto LAB_1008_10a1;
    }
    LSTRCPY(0x1010,0x7080,0x1010,param_1);
    uVar23 = extraout_DX_10;
    FUN_1008_a494(param_1,param_2,param_1,param_2,uVar22);
    if (*pcVar1 == 'E') {
      LSTRCAT(0x1008,0x7096,0x1010,param_1);
      param_1 = param_2;
      goto LAB_1008_0f7c;
    }
  }
  uVar3 = 0x1000;
  local_c = (char *)FUN_1000_02dc(0x7098,0x1010);
  local_a = uVar23;
  if (uVar23 != 0 || local_c != (char *)0x0) {
    uVar3 = 0x1088;
    LSTRCPY(0x1000,local_c,uVar23,param_3);
  }
LAB_1008_10a1:
  if ((((DAT_1018_05d4 == 0) || ((_DAT_1018_0458 & 0x2000) == 0)) ||
      (DAT_1018_05c0 == 0 && DAT_1018_05be == 0)) || ((DAT_1018_09ee != 0 || (DAT_1018_08f6 != 0))))
  {
    if (DAT_1018_05c0 != 0 || DAT_1018_05be != 0) {
      uVar3 = 0x1010;
      FUN_1010_3818(DAT_1018_05be,DAT_1018_05c0);
    }
  }
  else {
    LSTRCPY(uVar3,0x70a4,0x1010,local_18c);
    FUN_1008_a494(local_18c);
    FUN_1010_3818(local_18c);
    uVar3 = 0x1010;
    FUN_1010_3c36(DAT_1018_05be,DAT_1018_05c0,local_18c);
  }
  if ((local_8 != 0) && (DAT_1018_0a7c != 0 || DAT_1018_0a7a != 0)) {
    uVar3 = 0x1010;
    FUN_1010_3818(DAT_1018_0a7a,DAT_1018_0a7c);
  }
  if (DAT_1018_0520 == 4) {
    puVar10[1] = 0;
    *param_5 = 0;
  }
  if (DAT_1018_0486 != 0 || DAT_1018_0484 != 0) {
    Ordinal_27(uVar3,2,0,0,local_10,DAT_1018_0484,DAT_1018_0486);
    Ordinal_22(0x1088,local_10,DAT_1018_0484,DAT_1018_0486);
  }
  FUN_1010_1dba(0x70b8,0x1010,local_18c);
  if (local_18c[0] != '\0') {
    WINHELP(0x1010,0,0,2,local_18c,unaff_SS);
  }
  uVar3 = 0x1008;
  FUN_1008_bc52(0xfa,1);
  if (DAT_1018_053e != 0) {
    uVar3 = 0x1088;
    DELETEOBJECT(0x1008,DAT_1018_053e);
  }
  if (DAT_1018_0906 != 0 || DAT_1018_0904 != 0) {
    if ((DAT_1018_0456 == 0) || (DAT_1018_05d2 != 0)) {
      (*DAT_1018_10d4)(uVar3,0,0,0,0,0,0,0,0,0,0,0,0,DAT_1018_044c,0,0,0,0,0,0);
      DAT_1018_10ce = 0;
      DAT_1018_10cc = 0;
      FREELIBRARY(uVar3,DAT_1018_0904);
      uVar3 = 0x1088;
    }
    else {
      _WOWCALLPROC32(DAT_1018_10d4,DAT_1018_10d6,0x3a1,0,10,0,0,0,0,0,0,0,DAT_1018_044c,0,0,0,0,0,0,
                     0,0,0,0,0,0,0);
      DAT_1018_10ce = 0;
      DAT_1018_10cc = 0;
      uVar3 = 0x1010;
      if (DAT_1018_0442 != 0 || DAT_1018_0440 != (code *)0x0) {
        (*DAT_1018_0440)(0x1010,DAT_1018_0904,DAT_1018_0906);
      }
    }
  }
  uVar15 = uVar3;
  if (DAT_1018_0486 != 0 || DAT_1018_0484 != 0) {
    uVar15 = 0x1088;
    Ordinal_3(uVar3,DAT_1018_0484,DAT_1018_0486);
  }
  if ((DAT_1018_09b2 != 0 || DAT_1018_09b0 != (code *)0x0) && (DAT_1018_0460 == 0)) {
    (*DAT_1018_09b0)(uVar15,DAT_1018_0a10);
  }
  uVar3 = uVar15;
  if (0x1f < DAT_1018_09e0) {
    uVar3 = 0x1088;
    FREELIBRARY(uVar15,DAT_1018_09e0);
  }
  uVar15 = DAT_1018_044c;
  DESTROYWINDOW(uVar3,DAT_1018_044c);
  while( true ) {
    iVar14 = GETMESSAGE(0x1088,0,0,0,local_2a,unaff_SS,uVar15);
    if (iVar14 == 0) break;
    uVar15 = unaff_SS;
    TRANSLATEMESSAGE(0x1088,local_2a);
    DISPATCHMESSAGE(0x1088,local_2a);
  }
  uVar15 = 0x1088;
  uVar3 = local_18._2_2_;
  FREEPROCINSTANCE(0x1088,(undefined2)local_18);
  if (DAT_1018_05d0 != 0 || DAT_1018_05ce != 0) {
    FUN_1010_3818(DAT_1018_05ce,DAT_1018_05d0,uVar3);
    uVar15 = 0x1000;
    FUN_1000_0e2c(DAT_1018_05ce,DAT_1018_05d0);
  }
  uVar4 = uVar15;
  if (0x1f < DAT_1018_05c4) {
    uVar4 = 0x1088;
    FREELIBRARY(uVar15,DAT_1018_05c4);
  }
  if (DAT_1018_046c != 0 || DAT_1018_046a != 0) {
    FUN_1010_3818(DAT_1018_046a,DAT_1018_046c,uVar3);
    uVar4 = 0x1000;
    FUN_1000_0e2c(DAT_1018_046a,DAT_1018_046c);
  }
  if (DAT_1018_05c8 != 0 || DAT_1018_05c6 != 0) {
    FUN_1010_3818(DAT_1018_05c6,DAT_1018_05c8,uVar3);
    uVar4 = 0x1000;
    FUN_1000_0e2c(DAT_1018_05c6,DAT_1018_05c8);
  }
  if (DAT_1018_0474 != 0 || DAT_1018_0472 != 0) {
    (*DAT_1018_09e6)(uVar4,0,0,0,0,0xa1e,0x1018,0,3);
    FREELIBRARY(uVar4,DAT_1018_04c2);
    FUN_1010_3818(DAT_1018_0472,DAT_1018_0474);
    uVar4 = 0x1000;
    FUN_1000_0e2c(DAT_1018_0472,DAT_1018_0474);
  }
  iVar14 = 0;
  do {
    uVar3 = (undefined2)((ulong)DAT_1018_0540 >> 0x10);
    iVar6 = (int)DAT_1018_0540;
    if (*(int *)(iVar14 * 0x20 + iVar6 + 2) != 0 || *(int *)(iVar14 * 0x20 + iVar6) != 0) {
      uVar4 = 0x1010;
      FUN_1010_58ec(iVar14 * 0x20 + iVar6,uVar3);
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 < 0x20);
  uVar15 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  uVar3 = uVar4;
  if (((undefined2 *)_DAT_1018_052a)[0x14] != 0) {
    uVar3 = 0x1088;
    DELETEOBJECT(uVar4,((undefined2 *)_DAT_1018_052a)[0x14]);
  }
  uVar15 = uVar3;
  if (DAT_1018_0532 != 0) {
    uVar15 = 0x1088;
    DELETEOBJECT(uVar3,DAT_1018_0532);
  }
  uVar3 = uVar15;
  if (DAT_1018_04aa != 0) {
    uVar3 = 0x1088;
    DELETEOBJECT(uVar15,DAT_1018_04aa);
  }
  uVar15 = uVar3;
  if (DAT_1018_0488 != 0) {
    uVar15 = 0x1088;
    DELETEOBJECT(uVar3,DAT_1018_0488);
  }
  uVar3 = uVar15;
  if (DAT_1018_051a != 0) {
    uVar3 = 0x1088;
    FREELIBRARY(uVar15,DAT_1018_051a);
  }
  if (DAT_1018_0442 != 0 || DAT_1018_0440 != (code *)0x0) {
    if (DAT_1018_0528 != 0 || DAT_1018_0526 != 0) {
      (*DAT_1018_0440)(uVar3,DAT_1018_0526,DAT_1018_0528);
    }
    if (DAT_1018_08ea != 0 || DAT_1018_08e8 != 0) {
      (*DAT_1018_0440)(uVar3,DAT_1018_08e8,DAT_1018_08ea);
    }
    if (DAT_1018_04fa != 0 || DAT_1018_04f8 != 0) {
      (*DAT_1018_0440)(uVar3,DAT_1018_04f8,DAT_1018_04fa);
    }
  }
  if (DAT_1018_0900 != 0 || DAT_1018_08fe != 0) {
    FUN_1010_3818(DAT_1018_08fe,DAT_1018_0900);
    uVar3 = 0x1000;
    FUN_1000_0e2c(DAT_1018_08fe,DAT_1018_0900);
  }
  if (DAT_1018_08fc != 0 || DAT_1018_08fa != 0) {
    FUN_1010_3818(DAT_1018_08fa,DAT_1018_08fc);
    uVar3 = 0x1000;
    FUN_1000_0e2c(DAT_1018_08fa,DAT_1018_08fc);
  }
  iVar14 = 0;
  do {
    DELETEOBJECT(uVar3,*(undefined2 *)(iVar14 * 2 + 0x50e));
    iVar14 = iVar14 + 1;
    uVar3 = 0x1088;
  } while (iVar14 < 5);
  iVar14 = 0;
  do {
    DELETEOBJECT(0x1088,*(undefined2 *)(iVar14 * 2 + 0xa86));
    iVar14 = iVar14 + 1;
  } while (iVar14 < 3);
  if (DAT_1018_0aa8._2_2_ != 0 || (int)DAT_1018_0aa8 != 0) {
    FUN_1010_5f4a(DAT_1018_08d6);
  }
  FUN_1010_5f4a(((undefined2 *)_DAT_1018_052a)[0x35]);
  if (-1 < DAT_1018_0088) {
    FUN_1010_3818(DAT_1018_053a,DAT_1018_053c);
  }
  FUN_1000_0e2c(DAT_1018_08dc,_DAT_1018_08de);
  FUN_1000_0e2c((undefined2)DAT_1018_0a16,DAT_1018_0a16._2_2_);
  FUN_1000_0e2c(DAT_1018_0446,DAT_1018_0448);
  FUN_1000_0e2c(DAT_1018_05b4,DAT_1018_05b6);
  FUN_1000_0e2c(DAT_1018_0476,DAT_1018_0478);
  FUN_1000_0e2c((char *)DAT_1018_08d8,DAT_1018_08d8._2_2_);
  FUN_1000_0e2c((undefined1 *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_);
  FUN_1000_0e2c(DAT_1018_10bc,DAT_1018_10be);
  FUN_1000_0e2c(DAT_1018_09f8,DAT_1018_09fa);
  FUN_1000_0e2c(DAT_1018_10c2,_DAT_1018_10c4);
  if (DAT_1018_04a8 != 0 || DAT_1018_04a6 != 0) {
    FUN_1000_0e2c(DAT_1018_04a6,DAT_1018_04a8);
  }
  if (DAT_1018_045e != 0 || DAT_1018_045c != 0) {
    FUN_1000_0e2c(DAT_1018_045c,DAT_1018_045e);
  }
  FUN_1000_0e2c(DAT_1018_051c,DAT_1018_051e);
  FUN_1000_0e2c(DAT_1018_10ac,DAT_1018_10ae);
  FUN_1000_0e2c(DAT_1018_053a,DAT_1018_053c);
  FUN_1000_0e2c(DAT_1018_0a98,DAT_1018_0a9a);
  FUN_1000_0e2c(DAT_1018_04ba,DAT_1018_04bc);
  FUN_1000_0e2c(DAT_1018_08ec,DAT_1018_08ee);
  FUN_1000_0e2c((undefined2)DAT_1018_0540,DAT_1018_0540._2_2_);
  FUN_1000_0e2c(DAT_1018_08e2,DAT_1018_08e4);
  FUN_1000_0e2c(DAT_1018_046e,DAT_1018_0470);
  FUN_1000_0e2c((undefined2)DAT_1018_044e,DAT_1018_044e._2_2_);
  FUN_1000_0e2c(DAT_1018_0a82,DAT_1018_0a84);
  FUN_1000_0e2c((undefined2)DAT_1018_0462,DAT_1018_0462._2_2_);
  if (DAT_1018_0a08 != 0 || DAT_1018_0a06 != 0) {
    FUN_1010_5f4a(DAT_1018_0a00);
  }
  FUN_1010_5f4a(DAT_1018_09ac);
  iVar14 = 0;
  while( true ) {
    uVar3 = (undefined2)((ulong)DAT_1018_0a0a >> 0x10);
    iVar6 = (int)DAT_1018_0a0a;
    if (*(int *)(iVar14 * 4 + iVar6 + 2) == 0 && *(int *)(iVar14 * 4 + iVar6) == 0) break;
    iVar13 = iVar14 * 4;
    FUN_1010_3818(*(undefined2 *)(iVar13 + iVar6),*(undefined2 *)(iVar13 + iVar6 + 2));
    uVar3 = (undefined2)((ulong)DAT_1018_0a0a >> 0x10);
    FUN_1000_0e2c(*(undefined2 *)((int)DAT_1018_0a0a + iVar13),
                  *(undefined2 *)((int)DAT_1018_0a0a + iVar13 + 2));
    iVar14 = iVar14 + 1;
  }
  FUN_1000_0e2c(iVar6,uVar3);
  if (DAT_1018_0522._2_2_ != 0 || (int)DAT_1018_0522 != 0) {
    iVar14 = 0;
    do {
      uVar3 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      FUN_1000_0e2c(*(undefined2 *)(iVar14 * 4 + (int)DAT_1018_0522),
                    *(undefined2 *)(iVar14 * 4 + (int)DAT_1018_0522 + 2));
      iVar14 = iVar14 + 1;
    } while (iVar14 < 0x2d);
    FUN_1000_0e2c((int)DAT_1018_0522,DAT_1018_0522._2_2_);
    return local_26;
  }
  return local_26;
}



/* ==== FUN_1008_1794 @ 1008:1794 ==== 
 * signature: undefined __cdecl16far FUN_1008_1794(void)
 * body: 1008:1794-1008:17e1
 */

void __cdecl16far FUN_1008_1794(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  int iVar3;
  
  if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) && (DAT_1018_04fe == 0)) {
    uVar2 = param_2;
    iVar3 = DAT_1018_0010;
    uVar1 = LSTRLEN(unaff_CS,param_1);
    FILEWRITE(uVar1,param_2,param_1,uVar2,iVar3);
    FILEWRITE(2,0x70c2,0x1010,DAT_1018_0010,DAT_1018_0012);
  }
  return;
}



/* ==== DISPLAYGRAPHICS @ 1008:17e2 ==== 
 * signature: undefined __stdcall16far DISPLAYGRAPHICS(void)
 * body: 1008:17e2-1008:218d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far DISPLAYGRAPHICS(int param_1)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar14;
  undefined1 local_45c [1024];
  uint local_5c [8];
  uint local_4c;
  uint local_4a;
  int local_48;
  int local_46;
  undefined2 local_44;
  undefined2 local_42;
  uint local_40;
  uint local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  uint local_38;
  uint local_36;
  undefined2 local_34;
  undefined2 local_32;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  uint local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  undefined4 local_12;
  undefined2 local_e;
  int local_c;
  byte local_9;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  uVar14 = 0x1018;
  if (DAT_1018_0540._2_2_ != 0 || (int)DAT_1018_0540 != 0) {
    iVar8 = param_1;
    iVar3 = GETDEVICECAPS(unaff_CS,0xe);
    iVar12 = param_1;
    iVar4 = GETDEVICECAPS(0x1088,0xc);
    iVar3 = iVar4 * iVar3 + 7;
    iVar3 = ((int)(iVar3 + (iVar3 >> 0xf & 7U)) >> 3) + 1;
    local_30 = iVar3 * 6;
    local_e = CREATECOMPATIBLEDC(0x1088,param_1,iVar12,iVar8,uVar14);
    uVar14 = 0x1088;
    local_1e = CREATECOMPATIBLEDC(0x1088,param_1);
    local_2e = iVar3 * 8;
    for (local_2c = 0; local_2c < 0x20; local_2c = local_2c + 1) {
      uVar13 = (undefined2)((ulong)DAT_1018_0540 >> 0x10);
      iVar12 = (int)DAT_1018_0540;
      if (*(int *)(local_2c * 0x20 + iVar12 + 2) == 0 && *(int *)(local_2c * 0x20 + iVar12) == 0)
      break;
      puVar10 = (uint *)(local_2c * 0x20 + iVar12);
      local_12 = (uint *)CONCAT22(uVar13,(uint *)local_12);
      if ((puVar10[0xd] != 0) || ((*(byte *)(DAT_1018_052a + 0x26) & 2) == 0)) {
        local_38 = puVar10[0xb];
        local_24 = local_38 & 2;
        local_36 = local_38 & 0x40;
        local_38 = local_38 & 0x400;
        if (local_38 == 0) {
          uVar11 = puVar10[7] + 10;
          local_18 = uVar11 + *puVar10;
          local_16 = (puVar10[8] + (uint)(0xfff5 < puVar10[7]) + (uint)CARRY2(uVar11,*puVar10)) *
                     0x100 + puVar10[1];
          FUN_1010_3316(*puVar10 + 10,puVar10[1] + (-(uint)(0xfff5 < *puVar10) & 0x8c),local_e,
                        DAT_1018_052a + 0x28,DAT_1018_052c);
          FUN_1010_3316(*puVar10 + 10,puVar10[1] + (-(uint)(0xfff5 < *puVar10) & 0x8c),local_1e,
                        0x488,0x1018);
          FUN_1010_3316(*puVar10 + 10,puVar10[1] + (-(uint)(0xfff5 < *puVar10) & 0x8c),param_1,0x4aa
                        ,0x1018);
          SETSTRETCHBLTMODE(0x1010,3);
          uVar14 = 0x1088;
          SETSTRETCHBLTMODE(0x1088,3);
        }
        local_9 = (byte)(puVar10[0xb] >> 7) & 7;
        local_22 = 0;
        local_1a = 0;
        local_14 = 0;
        local_20 = 0;
        local_1c = 0;
        local_2a = 1;
        if (1 < local_9) {
          local_2a = 0;
          local_22 = CREATECOMPATIBLEDC(uVar14,param_1);
          local_3e = puVar10[9];
          local_40 = puVar10[10];
          if (local_9 < 4) {
            local_4c = puVar10[9];
            local_48 = local_4c + puVar10[5];
          }
          else {
            local_4a = puVar10[10];
            local_46 = local_4a + puVar10[6];
          }
          if (local_9 == 2) {
            local_4a = 0;
            local_46 = puVar10[6] + puVar10[10];
            puVar10[10] = puVar10[10] +
                          ((int)(((1 - puVar10[6]) - puVar10[10]) - local_30) / local_30) * local_30
            ;
            local_20 = local_30 * 2;
            local_1a = local_30 * -2;
          }
          else if (local_9 == 3) {
            local_4a = puVar10[10];
            local_46 = DAT_1018_09ec;
            puVar10[10] = puVar10[10] +
                          ((int)((DAT_1018_09ec - local_4a) + local_30 + -1) / local_30) * local_30;
            local_20 = local_30 * 2;
            local_1a = 0;
          }
          else if (local_9 == 4) {
            local_4c = 0;
            local_48 = puVar10[5] + puVar10[9];
            puVar10[9] = puVar10[9] +
                         ((int)(((1 - puVar10[5]) - puVar10[9]) - local_2e) / local_2e) * local_2e;
            local_1c = local_2e * 2;
            local_14 = local_2e * -2;
          }
          else if (local_9 == 5) {
            local_4c = puVar10[9];
            local_48 = DAT_1018_09ea;
            puVar10[9] = puVar10[9] +
                         ((int)((DAT_1018_09ea - (local_4c - local_2e)) + -1) / local_2e) * local_2e
            ;
            local_1c = local_2e * 2;
            local_14 = 0;
          }
          iVar12 = local_48 - local_4c;
          iVar8 = local_46 - local_4a;
          local_42 = CREATECOMPATIBLEBITMAP(0x1088,iVar8,iVar12);
          local_44 = SELECTOBJECT(0x1088,local_42);
          uVar14 = 0x1088;
          BITBLT(0x1088,0x20,0xcc,local_4a,local_4c,param_1,iVar8,iVar12,0,0);
        }
        if (local_36 != 0) {
          puVar10[10] = 0;
          puVar10[9] = 0;
        }
        do {
          local_32 = CREATECOMPATIBLEBITMAP(uVar14,puVar10[6] + local_20,puVar10[5] + local_1c);
          local_34 = SELECTOBJECT(0x1088,local_32);
          if (local_9 == 1) {
            local_3a = CREATECOMPATIBLEBITMAP(0x1088,puVar10[6] + local_20,puVar10[5] + local_1c);
            local_3c = SELECTOBJECT(0x1088,local_3a);
            BITBLT(0x1088,0x20,0xcc,puVar10[10],puVar10[9],param_1,puVar10[6],puVar10[5],0,0);
          }
          if (local_38 == 0) {
            if (local_22 != 0) {
              BITBLT(0x1088,0x20,0xcc,(puVar10[10] - local_4a) + local_1a,
                     (puVar10[9] - local_4c) + local_14,local_22,puVar10[6] + local_20,
                     puVar10[5] + local_1c,0,0);
            }
            uVar14 = 0x1088;
            if (local_24 != 0) {
              if (local_22 == 0) {
                BITBLT(0x1088,0x20,0xcc,puVar10[10],puVar10[9],param_1,puVar10[6],puVar10[5],0,0);
              }
              uVar11 = *puVar10;
              uVar7 = *(int *)(uVar11 + 10) + 10;
              local_28 = uVar7 + uVar11;
              local_26 = (uint)CARRY2(uVar7,uVar11) * 0x100 + puVar10[1];
              FUN_1000_05a0(local_45c);
              iVar8 = local_28;
              local_c = 0;
              local_12 = (uint *)CONCAT22(local_12._2_2_,puVar10);
              iVar12 = 0;
              while( true ) {
                uVar13 = (undefined2)((ulong)local_12 >> 0x10);
                puVar10 = (uint *)local_12;
                if ((int)puVar10[4] <= iVar12) break;
                if (((*(char *)(iVar12 * 4 + iVar8) == -1) &&
                    (*(char *)(iVar12 * 4 + iVar8 + 1) == '\0')) &&
                   (*(char *)(iVar12 * 4 + iVar8 + 2) == '\0')) {
                  iVar3 = iVar12 * 4 + iVar8;
                  *(undefined1 *)(iVar3 + 2) = 0xff;
                  *(undefined1 *)(iVar3 + 1) = 0xff;
                }
                else {
                  FUN_1000_05fe(iVar12 * 4 + iVar8,local_26,0,3);
                }
                iVar12 = iVar12 + 1;
              }
              uVar14 = 0x1088;
              uVar9 = local_e;
              STRETCHDIBITS(0x1000,0xc6,0x88,0,*local_12 + 10,
                            puVar10[1] + (-(uint)(0xfff5 < *local_12) & 0x8c),local_18,local_16,
                            puVar10[3],puVar10[2],0,0,puVar10[6],puVar10[5],-local_1a,-local_14);
              iVar12 = local_28;
              local_c = 0;
              for (iVar8 = 0; puVar10 = (uint *)local_12, iVar8 < (int)puVar10[4]; iVar8 = iVar8 + 1
                  ) {
                if (((*(char *)(iVar8 * 4 + iVar12) == -1) &&
                    (*(char *)(iVar8 * 4 + iVar12 + 1) == -1)) &&
                   (*(char *)(iVar8 * 4 + iVar12 + 2) == -1)) {
                  FUN_1000_05fe(iVar8 * 4 + iVar12,local_26,0,3,uVar9);
                }
                else {
                  FUN_1000_05a0(iVar8 * 4 + iVar12,local_26,local_45c + iVar8 * 4);
                }
                uVar14 = 0x1000;
              }
            }
            if (local_24 == 0) {
              uVar13 = 0x20;
              uVar9 = 0xcc;
            }
            else {
              uVar13 = 0x86;
              uVar9 = 0xee;
            }
            STRETCHDIBITS(uVar14,uVar13,uVar9,0,*puVar10 + 10,
                          puVar10[1] + (-(uint)(0xfff5 < *puVar10) & 0x8c),local_18,local_16,
                          puVar10[3],puVar10[2],0,0,puVar10[6],puVar10[5],-local_1a,-local_14);
          }
          else {
            if (local_22 == 0) {
              uVar11 = puVar10[5];
              uVar7 = puVar10[6];
              uVar5 = puVar10[9];
              uVar6 = puVar10[10];
              iVar12 = param_1;
            }
            else {
              uVar11 = puVar10[5] + local_1c;
              uVar7 = puVar10[6] + local_20;
              uVar5 = (puVar10[9] - local_4c) + local_14;
              uVar6 = (puVar10[10] - local_4a) + local_1a;
              iVar12 = local_22;
            }
            BITBLT(0x1088,0x20,0xcc,uVar6,uVar5,iVar12,uVar7,uVar11,0,0);
            SETMAPMODE(0x1088,8);
            GETVIEWPORTEXTEX(0x1088,&local_6,unaff_SS);
            uVar14 = FUN_1000_0abe((long)(int)puVar10[5] * 0x32,puVar10[2],(int)puVar10[2] >> 0xf);
            uVar13 = FUN_1000_0abe((long)(int)puVar10[6] * 0x32,puVar10[3],(int)puVar10[3] >> 0xf);
            SETVIEWPORTEXTEX(0x1000,0,0,uVar13,uVar14);
            SETVIEWPORTORGEX(0x1088,0,0,-local_1a,-local_14);
            PLAYMETAFILE(0x1088,puVar10[0xf]);
            SETVIEWPORTEXTEX(0x1088,0,0,local_4,local_6);
            SETVIEWPORTORGEX(0x1088,0,0,0,0);
          }
          local_12 = (uint *)CONCAT22(local_12._2_2_,puVar10);
          for (uVar11 = 0; uVar11 < 8; uVar11 = uVar11 + 1) {
            local_5c[uVar11] = 0xff;
          }
          local_c = 0;
          do {
            if ((local_9 != 1) && (local_c != 0)) break;
            if (local_9 == 1) {
              iVar12 = 0;
              do {
                iVar8 = FUN_1000_0672();
                uVar11 = iVar8 % 0x40;
                if ((*(uint *)((int)local_5c + ((uVar11 & 0xfffb) >> 2)) & 1 << ((byte)uVar11 & 7))
                    != 0) {
                  puVar1 = (uint *)((int)local_5c + ((uVar11 & 0xfffb) >> 2));
                  *puVar1 = *puVar1 & ~(1 << ((byte)uVar11 & 7));
                  iVar12 = iVar12 + 1;
                }
                iVar8 = local_1e;
              } while (iVar12 < 2);
              puVar10 = (uint *)local_12;
              iVar3 = 8;
              iVar12 = local_1e;
              iVar4 = CREATEBITMAP(0x1000,local_5c,unaff_SS,1,1,8);
              local_6 = iVar4;
              local_8 = CREATEPATTERNBRUSH(0x1088,iVar4,iVar3,iVar12);
              local_4 = SELECTOBJECT(0x1088,local_8);
              iVar12 = iVar8;
              BITBLT(0x1088,0x744,0xac,0,0,local_e,puVar10[6] + local_20,puVar10[5] + local_1c,0,0);
              SELECTOBJECT(0x1088,local_4);
              uVar14 = local_8;
              DELETEOBJECT(0x1088,local_8,iVar8,iVar12);
              DELETEOBJECT(0x1088,local_6);
            }
            else {
              iVar3 = ((uint *)local_12)[9] + local_14;
              iVar4 = ((uint *)local_12)[10] + local_1a;
              iVar12 = ((uint *)local_12)[5] + local_1c;
              iVar8 = ((uint *)local_12)[6] + local_20;
              uVar14 = local_e;
            }
            BITBLT(0x1088,0x20,0xcc,0,0,uVar14,iVar8,iVar12,iVar4,iVar3);
            local_c = local_c + 1;
          } while (local_c < 0x20);
          uVar14 = local_e;
          SELECTOBJECT(0x1088,local_34);
          DELETEOBJECT(0x1088,local_32,uVar14);
          if (local_9 == 1) {
            iVar12 = local_1e;
            SELECTOBJECT(0x1088,local_3c);
            DELETEOBJECT(0x1088,local_3a,iVar12);
          }
          uVar14 = 0x1088;
          puVar10 = (uint *)local_12;
          if (local_24 != 0) {
            uVar14 = 0x1000;
            FUN_1000_05a0(local_28,local_26,local_45c);
          }
          iVar12 = local_22;
          if ((local_36 != 0) &&
             (puVar10[9] = puVar10[9] + puVar10[2], DAT_1018_09ea <= (int)puVar10[9])) {
            puVar10[9] = 0;
            puVar10[10] = puVar10[10] + puVar10[3];
          }
          if (local_22 != 0) {
            if (puVar10[10] == local_40) {
              if (puVar10[9] == local_3e) {
                local_2a = 1;
              }
              else if (local_9 == 4) {
                puVar10[9] = puVar10[9] + local_2e;
              }
              else {
                puVar10[9] = puVar10[9] - local_2e;
              }
            }
            else if (local_9 == 2) {
              puVar10[10] = puVar10[10] + local_30;
            }
            else {
              puVar10[10] = puVar10[10] - local_30;
            }
          }
        } while (((local_36 != 0) && ((int)puVar10[10] < DAT_1018_09ec)) || (local_2a == 0));
        if (local_22 != 0) {
          iVar8 = local_22;
          SELECTOBJECT(uVar14,local_44);
          DELETEOBJECT(0x1088,local_42,iVar8);
          uVar14 = 0x1088;
          DELETEDC(0x1088,iVar12);
        }
        ((uint *)local_12)[0xb] = ((uint *)local_12)[0xb] & 0xfc7f;
      }
    }
    DELETEDC(uVar14,local_e);
    DELETEDC(0x1088,local_1e);
    pbVar2 = (byte *)((int)_DAT_1018_052a + 0x26);
    *pbVar2 = *pbVar2 & 0xfd;
  }
  return;
}



/* ==== COPYDLG @ 1008:218e ==== 
 * signature: undefined __stdcall16far COPYDLG(void)
 * body: 1008:218e-1008:2416
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined2 __stdcall16far COPYDLG(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int in_stack_0000000a;
  int in_stack_0000000c;
  undefined1 *puVar5;
  undefined1 local_50 [32];
  int local_30;
  int iStack_2e;
  int local_2c;
  int iStack_2a;
  undefined1 local_28 [8];
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  if (in_stack_0000000a == 0xf) {
    local_4 = BEGINPAINT(unaff_CS,local_50,unaff_SS,in_stack_0000000c);
    local_6 = DAT_1018_09f0 - DAT_1018_09f4;
    local_8 = DAT_1018_09f2 - DAT_1018_09f6;
    FUN_1010_5cb4(&local_18);
    uVar4 = FUN_1000_0b58(local_6,0,local_18,local_16);
    local_1c = FUN_1000_0b96(uVar4,local_14,local_12);
    local_20 = DAT_1018_09f4;
    local_1c = local_1c + DAT_1018_09f4;
    local_1e = DAT_1018_09f6;
    local_1a = DAT_1018_09f2;
    _WSPRINTF(0x1000,local_28);
    puVar5 = local_28;
    uVar2 = unaff_SS;
    local_a = LSTRLEN(0x1088,puVar5);
    GETTEXTEXTENTPOINT(0x1088,&local_10,unaff_SS,local_a,uVar2,puVar5);
    SETBKCOLOR(0x1088,0,0x7f);
    SETTEXTCOLOR(0x1088,DAT_1018_0014,DAT_1018_0016);
    EXTTEXTOUT(0x1088,0,0,local_a,local_28,unaff_SS,&local_20,unaff_SS,6,
               ((uint)(local_8 - local_e) >> 1) + DAT_1018_09f6,
               ((uint)(local_6 - local_10) >> 1) + DAT_1018_09f4);
    SETBKCOLOR(0x1088,DAT_1018_0014,DAT_1018_0016);
    SETTEXTCOLOR(0x1088,0,0x7f);
    iStack_2e = local_1e;
    iStack_2a = local_1a;
    local_30 = local_1c + 1;
    local_2c = DAT_1018_09f0;
    EXTTEXTOUT(0x1088,0,0,local_a,local_28,unaff_SS,&local_30,unaff_SS,6,
               ((uint)(local_8 - local_e) >> 1) + DAT_1018_09f6,
               ((uint)(local_6 - local_10) >> 1) + DAT_1018_09f4);
    local_c = GETSTOCKOBJECT(0x1088,4);
    if (DAT_1018_10d2 == 0 && DAT_1018_10d0 == 0) {
      local_20 = local_20 + -1;
      local_1c = local_2c + 1;
      local_1e = local_1e + -1;
      local_1a = local_1a + 1;
      FRAMERECT(0x1088,local_c,&local_20,unaff_SS);
    }
    ENDPAINT(0x1088,local_50,unaff_SS);
  }
  else {
    if (in_stack_0000000a == 0x110) {
      FUN_1010_4b0e(in_stack_0000000c);
      uVar2 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      SETWINDOWTEXT(0x1010,*(undefined2 *)((int)DAT_1018_0522 + 0x74),
                    *(undefined2 *)((int)DAT_1018_0522 + 0x76),in_stack_0000000c);
      uVar2 = GETDLGITEM(0x1088,2);
      uVar3 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      SETWINDOWTEXT(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x70),
                    *(undefined2 *)((int)DAT_1018_0522 + 0x72),uVar2,in_stack_0000000c);
      iVar1 = GETDLGITEM(0x1088,0xef6);
      if (iVar1 != 0) {
        GETWINDOWRECT(0x1088,&local_20,unaff_SS);
        DAT_1018_09f4 = local_20 + 1;
        DAT_1018_09f6 = local_1e + 1;
        SCREENTOCLIENT(0x1088,0x9f4,0x1018);
        DAT_1018_09f0 = local_1c + -1;
        DAT_1018_09f2 = local_1a + -1;
        SCREENTOCLIENT(0x1088,0x9f0,0x1018);
      }
      if ((DAT_1018_10d2 == 0 && DAT_1018_10d0 == 0) && (iVar1 != 0)) {
        SHOWWINDOW(0x1088,0);
      }
      return 1;
    }
    if (((in_stack_0000000a == 0x111) && (DAT_1018_10b2 == in_stack_0000000c)) &&
       (iVar1 = FUN_1008_c6ea(in_stack_0000000c,0x1018), iVar1 != 0)) {
      *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
    }
  }
  return 0;
}



/* ==== PATHNAMEDLG @ 1008:2418 ==== 
 * signature: undefined __stdcall16far PATHNAMEDLG(void)
 * body: 1008:2418-1008:2539
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
PATHNAMEDLG(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (param_4 == 0x110) {
    FUN_1010_4b0e(param_5,0x1018);
    uVar6 = param_5;
    uVar2 = GETDLGITEM(0x1010,1);
    uVar4 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    SETWINDOWTEXT(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x6c),
                  *(undefined2 *)((int)DAT_1018_0522 + 0x6e),uVar2,uVar6);
    uVar6 = param_5;
    uVar2 = GETDLGITEM(0x1088,2);
    uVar4 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    SETWINDOWTEXT(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x70),
                  *(undefined2 *)((int)DAT_1018_0522 + 0x72),uVar2,uVar6);
    SETWINDOWTEXT(0x1088,DAT_1018_09f8,DAT_1018_09fa,param_5);
    uVar7 = param_5;
    SETDLGITEMTEXT(0x1088,(char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,1000);
    uVar4 = param_5;
    SETDLGITEMTEXT(0x1088,DAT_1018_10bc,DAT_1018_10be,0x3ea);
    uVar2 = param_5;
    SETDLGITEMTEXT(0x1088,DAT_1018_10c2,_DAT_1018_10c4,0x3e9);
    uVar5 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    uVar6 = param_5;
    SETDLGITEMTEXT(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x40),
                   *(undefined2 *)((int)DAT_1018_0522 + 0x42),0x3eb);
    FUN_1010_24e6(param_5,1,uVar6,uVar2,uVar4,uVar7);
  }
  else {
    if ((param_4 != 0x111) || ((param_3 != 1 && (param_3 != 2)))) {
      return 0;
    }
    bVar1 = true;
    if (param_3 == 2) {
      unaff_CS = 0x1008;
      iVar3 = FUN_1008_c6ea(param_5);
      if (iVar3 == 0) {
        bVar1 = false;
      }
    }
    if (bVar1) {
      GETDLGITEMTEXT(unaff_CS,0x100,(char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,1000);
      if ((*DAT_1018_0a7e != '\0') || (param_3 == 2)) {
        ENDDIALOG(0x1088,param_3);
      }
    }
  }
  return 1;
}



/* ==== WIZARDDLG @ 1008:253a ==== 
 * signature: undefined __stdcall16far WIZARDDLG(void)
 * body: 1008:253a-1008:2694
 */

undefined2 __stdcall16far
WIZARDDLG(undefined2 param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_CS;
  
  if (param_4 == 1) {
    uVar3 = DEFWINDOWPROC(unaff_CS,param_1,param_2,param_3,1);
    ENABLEWINDOW(0x1088,0);
    return uVar3;
  }
  if (param_4 == 7) {
    SETFOCUS();
    return 0;
  }
  if (param_4 != 0xc) {
    if (param_4 == 0x14) {
      return 1;
    }
    if (param_4 - 0x14U < 0x71) goto LAB_1008_2683;
    if (param_4 != 0x85 && param_4 != 0x86) {
      if (param_4 == 0x112) {
        if (param_3 == -0xfd0) {
          return 0;
        }
        if (param_3 == -0xfe0) {
          return 0;
        }
        if (param_3 == -0x1000) {
          return 0;
        }
        if (param_3 == -4000) {
          unaff_CS = 0x1008;
          iVar1 = FUN_1008_c6ea(param_5,0x1018);
          if (iVar1 == 0) {
            return 0;
          }
        }
      }
      else if (param_4 == 0x117) {
        if (param_2 != 0) {
          iVar1 = GETMENUITEMCOUNT();
          for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
            iVar2 = GETMENUITEMID(0x1088,iVar4);
            if ((((iVar2 == -0xee0) || (iVar2 == -0x1000)) || (iVar2 == -0xfe0)) ||
               (iVar2 == -0xfd0)) {
              ENABLEMENUITEM(0x1088,0x401,iVar4);
            }
          }
          return 0;
        }
        return 1;
      }
      goto LAB_1008_2683;
    }
  }
  if (((DAT_1018_0536 != 0 || DAT_1018_0534 != (code *)0x0) && (DAT_1018_0460 == 0)) &&
     (uVar3 = (*DAT_1018_0534)(), param_4 != 0xc)) {
    return uVar3;
  }
LAB_1008_2683:
  uVar3 = DEFWINDOWPROC(unaff_CS,param_1,param_2,param_3,param_4);
  return uVar3;
}



/* ==== LANGUAGEDLG @ 1008:2696 ==== 
 * signature: undefined __stdcall16far LANGUAGEDLG(void)
 * body: 1008:2696-1008:2937
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
LANGUAGEDLG(undefined2 param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_164 [256];
  undefined1 local_64 [80];
  undefined1 local_14 [8];
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  local_c = 0x40;
  local_a = 0x62;
  local_8 = 0x8c;
  if (param_4 == 0x110) {
    FUN_1010_4b0e(param_5,0x1018);
    SETWINDOWTEXT(0x1010,DAT_1018_09f8,DAT_1018_09fa,param_5);
    SETDLGITEMTEXT(0x1088,DAT_1018_10c2,_DAT_1018_10c4,0x3e9);
    if (DAT_1018_0520 < 3) {
      uVar2 = GETDLGITEM(0x1088,0x3ed);
      local_6 = 0;
      ENABLEWINDOW(0x1088,0);
      uVar4 = 0x1088;
      SHOWWINDOW(0x1088,0);
      local_4 = 0;
      for (iVar3 = 0; iVar3 < DAT_1018_05ae; iVar3 = iVar3 + 1) {
        SENDDLGITEMMESSAGE(uVar4,DAT_1018_00f4,DAT_1018_00f6,0,0x401,0x3ec);
        LSTRCPY(0x1088,DAT_1018_00f4,DAT_1018_00f6,local_164);
        thunk_FUN_1008_c128();
        iVar1 = LSTRCMPI(0x1008,(undefined2)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,DAT_1018_00f4);
        if (iVar1 == 0) {
          SENDDLGITEMMESSAGE(0x1088,0,0,iVar3,0x407,0x3ec);
          local_6 = 1;
          DAT_1018_0544 = iVar3;
          LSTRCPY(0x1088,local_164,unaff_SS,
                  CONCAT11((char)((uint)DAT_1018_0476 >> 8) + '\x01',(char)DAT_1018_0476));
        }
        uVar4 = 0x1008;
        thunk_FUN_1008_c128();
      }
      uVar5 = uVar4;
      if (((local_6 != 0) && (DAT_1018_0520 != 1)) && ((DAT_1018_045a & 0x10) == 0)) {
        uVar5 = 0x1088;
        ENDDIALOG(uVar4,1);
      }
    }
    else {
      uVar2 = GETDLGITEM(0x1088,0x3ec);
      ENABLEWINDOW(0x1088,0);
      SHOWWINDOW(0x1088,0);
      SENDDLGITEMMESSAGE(0x1088,&local_c,unaff_SS,3,0x413,0x3ed);
      local_4 = 0;
      for (iVar3 = 0; uVar5 = 0x1088, iVar3 < DAT_1018_047a; iVar3 = iVar3 + 1) {
        _WSPRINTF(0x1088,local_64);
        SENDDLGITEMMESSAGE(0x1088,local_64,unaff_SS,0,0x401,0x3ed);
      }
    }
    uVar4 = param_5;
    GETWINDOWRECT(uVar5,local_14,unaff_SS);
    FUN_1010_24e6(param_5,0,uVar4,uVar2);
LAB_1008_288b:
    uVar2 = 1;
  }
  else {
    if (param_4 == 0x111) {
      if (((param_3 == 0x3ec) || (param_3 == 0x3ed)) && (param_2 == 2)) {
        param_3 = 1;
      }
      if ((param_3 == 1) || (param_3 == 2)) {
        if (DAT_1018_0520 < 3) {
          DAT_1018_0544 = SENDDLGITEMMESSAGE(unaff_CS,0,0,0,0x409,0x3ec);
          if (DAT_1018_0544 != -1) {
            SENDDLGITEMMESSAGE(0x1088,CONCAT11((char)((uint)DAT_1018_0476 >> 8) + '\x01',
                                               (char)DAT_1018_0476),DAT_1018_0478,DAT_1018_0544,
                               0x40a,0x3ec);
          }
        }
        else {
          DAT_1018_0544 =
               SENDDLGITEMMESSAGE(unaff_CS,DAT_1018_08dc,_DAT_1018_08de,0x3c00,0x412,0x3ed);
        }
        if ((DAT_1018_0544 != -1) || (param_3 == 2)) {
          ENDDIALOG(0x1088,param_3);
        }
        goto LAB_1008_288b;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== DDECALLBACK @ 1008:2938 ==== 
 * signature: undefined __stdcall16far DDECALLBACK(void)
 * body: 1008:2938-1008:2a43
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far DDECALLBACK(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 in_stack_00000010;
  undefined2 in_stack_00000012;
  int in_stack_0000001c;
  int in_stack_0000001e;
  undefined1 local_202 [256];
  undefined1 local_102;
  undefined1 local_101 [255];
  
  if (in_stack_0000001e == 0x1062) {
    uVar1 = 1;
  }
  else if ((in_stack_0000001e == 0x20b0) && (in_stack_0000001c == 1)) {
    Ordinal_23();
    FUN_1010_1dba(&local_102);
    iVar2 = LSTRLEN(0x1010,local_202);
    uVar1 = Ordinal_14(0x1088,0,1,in_stack_00000010,in_stack_00000012,0,0,iVar2 + 1,iVar2 + 1 >> 0xf
                      );
  }
  else if (in_stack_0000001e == 0x4050) {
    Ordinal_23();
    iVar2 = LSTRCMPI(0x1088,0x70f0,0x1010,local_101);
    if (iVar2 == 0) {
      *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
    }
    else {
      Ordinal_16(0x1088,0,0,0xff,0,local_202);
      FUN_1010_1e46(local_101);
    }
    uVar1 = 0x8000;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1008_2a44 @ 1008:2a44 ==== 
 * signature: undefined __cdecl16far FUN_1008_2a44(void)
 * body: 1008:2a44-1008:2aa0
 */

void __cdecl16far FUN_1008_2a44(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  
  uVar5 = 0;
  iVar1 = param_3;
  iVar3 = param_4;
  if (param_4 == 0 && param_3 == 0) {
    iVar1 = 0x70f8;
    iVar3 = 0x1010;
  }
  GETTEMPFILENAME(unaff_CS,param_1,param_2,0,iVar1,iVar3);
  if (param_4 == 0 && param_3 == 0) {
    uVar4 = extraout_DX;
    FUN_1010_3818(param_1,param_2,uVar5);
    puVar2 = (undefined1 *)FUN_1010_6bd2(param_1,param_2,0x5c);
    *puVar2 = 0;
  }
  return;
}



/* ==== FUN_1008_2aa2 @ 1008:2aa2 ==== 
 * signature: undefined __cdecl16far FUN_1008_2aa2(void)
 * body: 1008:2aa2-1008:2ada;1008:2b5b-1008:3dbc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far FUN_1008_2aa2(void)

{
  byte *pbVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  char *pcVar8;
  undefined2 in_DX;
  int extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  bool bVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  code *pcVar17;
  undefined2 uVar18;
  undefined1 *puVar19;
  char local_f1e [1024];
  char local_b1e [1024];
  undefined1 local_71e [512];
  undefined1 local_51e [512];
  char local_31e [512];
  undefined1 local_11e [256];
  uint local_1e;
  int local_1c;
  undefined4 local_1a;
  char *local_16;
  undefined2 uVar20;
  undefined4 local_e;
  char *local_a;
  char *local_6;
  
  do {
    uVar12 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    iVar9 = (int)_DAT_1018_052a;
    if ((*(int *)(iVar9 + 0x16) != 0) || (*(char *)(iVar9 + 0x18) != '\0')) {
      if ((*(int *)(iVar9 + 0x16) == 0) && (*(char *)(iVar9 + 0x18) == '\0')) {
        return 0;
      }
      return -2;
    }
    DAT_1018_0518 = 0;
    iVar9 = (int)((ulong)_DAT_1018_00f4 >> 0x10);
    uVar12 = 0x1008;
    uVar13 = 0x1008;
    switch(*_DAT_1018_00f4) {
    case '\0':
    case '\x12':
      iVar9 = FUN_1008_544e();
      goto LAB_1008_2b60;
    default:
      puVar19 = (undefined1 *)*(int *)((int)DAT_1018_0522 + 0x1c);
      goto LAB_1008_3d9e;
    case '\x02':
      break;
    case '\x03':
      FUN_1008_c34a();
      _local_16 = (char *)CONCAT22(DAT_1018_00f6 + (-(uint)((char *)0xfffd < DAT_1018_00f4) & 0x8c),
                                   DAT_1018_00f4 + 2);
      FUN_1008_c142(&local_16);
      FUN_1008_a4ae(local_b1e);
      pcVar3 = _local_16;
      uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
      for (; *local_16 != '\0'; local_16 = local_16 + 1) {
      }
      _local_16 = pcVar3;
      FUN_1008_a4ae(local_f1e);
      uVar12 = 0x1010;
      local_1c = FUN_1010_44a0(0,local_f1e);
      if (local_1c == 2) {
        return -2;
      }
      if (local_1c == 3) goto switchD_1008_2ad6_caseD_d;
      break;
    case '\x04':
      if (DAT_1018_0520 == '\x01') goto LAB_1008_2c37;
      _local_16 = (char *)CONCAT22(iVar9 + (-(uint)((char *)0xfffd < DAT_1018_00f4) & 0x8c),
                                   DAT_1018_00f4 + 2);
      FUN_1008_c142(&local_16);
      uVar12 = 0x1008;
      FUN_1008_a4ae(local_f1e);
      if ((DAT_1018_00f4[1] & 2U) != 0) {
        iVar9 = LSTRLEN(0x1008,local_f1e);
        if ((DAT_1018_0456 == 0) || (DAT_1018_09ee != 0)) {
          uVar12 = 0x1088;
          LSTRCPY(0x1088,0x7102,0x1010,local_f1e + iVar9);
        }
        else {
          uVar12 = 0x1088;
          _WSPRINTF(0x1088,local_f1e + iVar9);
        }
      }
      iVar9 = LSTRLEN(uVar12,local_f1e);
      uVar16 = Ordinal_14(0x1088,0,0,0,0,0,0,iVar9 + 1,iVar9 + 1 >> 0xf);
      Ordinal_11(0x1088,0,0,1000,0,0x4050,0,0,0,DAT_1018_0aa4,DAT_1018_0aa6,0xffff,0xffff,uVar16);
      FUN_1008_b61a(local_f1e);
      uVar12 = 0x1008;
      break;
    case '\x05':
      uVar12 = uVar13;
      if (DAT_1018_0520 != '\x01') {
        FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x7106,0x1010);
        DAT_1018_08e0 = 1;
        iVar9 = DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c);
        local_16 = (char *)FUN_1008_c430(DAT_1018_00f4 + 1,iVar9);
        pcVar8 = (char *)FUN_1008_c430(local_16,iVar9);
        FUN_1008_a494(local_31e);
        uVar5 = _DAT_1018_08de;
        _local_16 = (char *)CONCAT22(unaff_SS,local_31e);
        _local_6 = (char *)CONCAT22(iVar9,pcVar8);
        pcVar8 = DAT_1018_08dc;
        while (pcVar3 = _local_6, *_local_6 != '\0') {
          iVar9 = (int)((ulong)_local_6 >> 0x10);
          if (local_6 == (char *)0xffff) {
            iVar9 = iVar9 + 0x8c;
          }
          _local_6 = (char *)CONCAT22(iVar9,local_6 + 1);
          *pcVar8 = *pcVar3;
          pcVar8 = pcVar8 + 1;
        }
        *pcVar8 = '\0';
        FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,DAT_1018_08dc,_DAT_1018_08de,0x7800);
        uVar5 = _DAT_1018_08de;
        pcVar8 = DAT_1018_08dc;
        _local_a = (char *)((ulong)_DAT_1018_08de << 0x10);
        LSTRCPY(0x1008,DAT_1018_00f4 + 1,
                DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),local_b1e);
        if (local_b1e[0] != '%') {
          LSTRCPY(0x1088,0x7108,0x1010,local_b1e);
          LSTRCAT(0x1088,DAT_1018_00f4 + 1,
                  DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),local_b1e);
        }
        FUN_1008_a494(local_b1e);
        iVar9 = FUN_1010_41aa(local_b1e);
        if (((iVar9 != 0) && (DAT_1018_0520 != '\x02')) && (DAT_1018_04fe == 0)) {
          FILEWRITE(0x16,0x7110,0x1010,DAT_1018_0010,DAT_1018_0012);
        }
        pcVar3 = _local_16;
        uVar12 = 0x1010;
        if (*pcVar8 == '\0') {
          uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
          local_16 = (char *)pcVar3;
          uVar13 = uVar20;
          pcVar8 = local_16;
          _local_16 = pcVar3;
          iVar9 = WRITEPRIVATEPROFILESTRING(0x1010,local_b1e,unaff_SS,0,0,0,0,pcVar8);
          uVar12 = 0x1088;
          if (iVar9 == 0) {
            FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x7128,0x1010,uVar13);
            uVar12 = 0x1010;
          }
        }
        else {
          while (pcVar3 = _local_16, iVar11 = (int)((ulong)_local_a >> 0x10), uVar13 = iVar11,
                pcVar10 = pcVar8, *pcVar8 != '\0') {
            for (; ((*pcVar10 != '\0' && (*pcVar10 != '=')) && (*pcVar10 != '\r'));
                pcVar10 = pcVar10 + 1) {
            }
            if ((*pcVar10 == '=') || (*pcVar10 == '\r')) {
              if (*pcVar10 == '=') {
                *pcVar10 = '\0';
                local_e = (char *)CONCAT22(iVar11,pcVar10 + 1);
                _local_a = (char *)CONCAT22(iVar11,pcVar10 + 1);
                while ((uVar7 = (undefined2)((ulong)_local_a >> 0x10), *_local_a != '\0' &&
                       (*_local_a != '\r'))) {
                  _local_a = (char *)CONCAT22(uVar7,local_a + 1);
                }
              }
              else {
                _local_a = (char *)CONCAT22(iVar11,pcVar10);
                local_e = "";
                uVar7 = iVar11;
              }
              pcVar10 = local_a;
              if (*local_a == '\r') {
                iVar11 = (int)((ulong)_local_a >> 0x10);
                _local_a = (char *)CONCAT22(iVar11,local_a + 1);
                *pcVar10 = '\0';
                while ((*_local_a == '\n' || (*_local_a == '\r'))) {
                  iVar11 = (int)((ulong)_local_a >> 0x10);
                  _local_a = (char *)CONCAT22(iVar11,local_a + 1);
                }
              }
            }
            else {
              local_e = "";
              _local_a = (char *)CONCAT22(iVar11,pcVar10);
            }
            uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
            local_16 = (char *)pcVar3;
            uVar7 = uVar20;
            pcVar10 = local_16;
            _local_16 = pcVar3;
            GETPRIVATEPROFILESTRING
                      (uVar12,local_b1e,unaff_SS,0x200,local_51e,unaff_SS,0x7106,0x1010,pcVar8,
                       uVar13,pcVar10);
            pcVar3 = _local_16;
            uVar12 = (undefined2)((ulong)local_e >> 0x10);
            pcVar10 = (char *)local_e;
            if (*local_e == '\0') {
              pcVar10 = (char *)0x0;
              uVar12 = 0;
            }
            uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
            local_16 = (char *)pcVar3;
            uVar18 = uVar20;
            pcVar4 = local_16;
            _local_16 = pcVar3;
            iVar9 = WRITEPRIVATEPROFILESTRING
                              (0x1088,local_b1e,unaff_SS,pcVar10,uVar12,pcVar8,uVar13,pcVar4);
            if (iVar9 == 0) {
              FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x7128,0x1010,uVar18,uVar7);
            }
            uVar12 = 0x1008;
            FUN_1008_b61a(local_b1e);
            pcVar8 = local_a;
          }
        }
      }
      break;
    case '\x06':
      FUN_1008_3dbe();
      uVar12 = 0x1008;
      break;
    case '\a':
      if ((DAT_1018_00f4[1] & 1U) == 0) {
        local_1c = 2 - (uint)((DAT_1018_00f4[1] & 4U) == 0);
      }
      else {
        local_1c = 3;
      }
      FUN_1008_a494(local_f1e);
      iVar9 = DAT_1018_00f6 + (-(uint)((char *)0xfffd < DAT_1018_00f4) & 0x8c);
      pcVar8 = (char *)FUN_1008_c430(DAT_1018_00f4 + 2,iVar9);
      _local_16 = (char *)CONCAT22(iVar9,pcVar8);
      FUN_1008_a494(local_51e);
      local_b1e[0] = '\0';
      if (local_f1e[0] == '\0') {
        LSTRCPY(0x1008,local_51e,unaff_SS,local_f1e);
        iVar9 = extraout_DX;
      }
      pcVar3 = _local_16;
      uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
      uVar12 = uVar20;
      local_16 = (char *)pcVar3;
      uVar13 = 0x1008;
      pcVar8 = local_16;
      _local_16 = pcVar3;
      pcVar8 = (char *)FUN_1008_c430(pcVar8,uVar12);
      _local_16 = (char *)CONCAT22(iVar9,pcVar8);
      if (*_local_16 != '\0') {
        FUN_1008_a494(local_b1e);
        uVar13 = 0x1010;
        FUN_1010_3fea(local_b1e);
      }
      if (local_f1e[0] != '\0') {
        uVar13 = 0x1010;
        iVar11 = FUN_1010_6b62(local_f1e);
        if (iVar9 != 0 || iVar11 != 0) {
          uVar13 = 0x1010;
          FUN_1010_3fea(local_f1e);
        }
      }
      uVar12 = uVar13;
      if (local_b1e[0] != '\0') {
        uVar12 = 0x1000;
        FUN_1000_06ec(uVar13,local_b1e);
      }
      local_1e = Ordinal_20(uVar12,local_1c,local_b1e);
      if (0x20 < local_1e) {
        uVar12 = 0x1088;
        if ((DAT_1018_00f4[1] & 2U) != 0) {
          FUN_1008_c238(local_1e);
          uVar12 = 0x1008;
        }
        break;
      }
      _WSPRINTF(0x1088,local_31e);
      uVar12 = 0x1008;
      FUN_1008_ba0a(local_31e);
      bVar14 = DAT_1018_0520 == '\x01';
      goto LAB_1008_38da;
    case '\b':
      uVar12 = uVar13;
      if (DAT_1018_00f4[1] != '\0') {
        DAT_1018_0509 = DAT_1018_0509 + -1;
        iVar9 = 0;
        uVar5 = FUN_1000_0b8a();
        iVar9 = (iVar9 + (uint)CARRY2(uVar5,DAT_1018_0a82)) * 0x100 + DAT_1018_0a84;
        _DAT_1018_00f4 =
             (char *)CONCAT22(((undefined2 *)(uVar5 + DAT_1018_0a82))[1],
                              *(undefined2 *)(uVar5 + DAT_1018_0a82));
        return 0;
      }
      break;
    case '\t':
      if ((DAT_1018_00f4[1] & 4U) != 0) {
        FUN_1008_c34a();
      }
      if ((DAT_1018_00f4[1] & 3U) == 3) {
        iVar9 = 0;
        uVar5 = FUN_1000_0b8a();
        puVar6 = (undefined2 *)(uVar5 + DAT_1018_0a82);
        iVar9 = (iVar9 + (uint)CARRY2(uVar5,DAT_1018_0a82)) * 0x100 + DAT_1018_0a84;
        uVar12 = DAT_1018_00f6;
        *puVar6 = DAT_1018_00f4;
        puVar6[1] = uVar12;
        DAT_1018_0509 = DAT_1018_0509 + '\x01';
        if ((DAT_1018_00f4[1] & 0x10U) != 0) {
          DAT_1018_00f4[1] = DAT_1018_00f4[1] ^ 0x30;
          uVar12 = 0x1000;
          break;
        }
      }
      FUN_1008_a494(local_f1e);
      iVar9 = DAT_1018_00f6 + (-(uint)((char *)0xfffd < DAT_1018_00f4) & 0x8c);
      pcVar8 = (char *)FUN_1008_c430(DAT_1018_00f4 + 2,iVar9);
      _local_16 = (char *)CONCAT22(iVar9,pcVar8);
      uVar12 = 0x1008;
      FUN_1008_a494(local_b1e);
      iVar11 = 1;
      _local_6 = (char *)0x0;
      if ((DAT_1018_00f4[1] & 8U) == 0) {
        if (DAT_1018_0456 != 0) {
          _local_6 = (char *)(*DAT_1018_0a9e)(0x1008,0,0,0,0,local_f1e);
          if (((int)((ulong)_local_6 >> 0x10) != 0) || ((char *)0x1f < (char *)_local_6)) {
            iVar11 = 2;
          }
        }
        if (iVar11 != 2) {
          uVar12 = 0x1088;
          local_1e = LOADLIBRARY(0x1008,local_f1e);
          if (0x1f < local_1e) {
            iVar11 = 2;
          }
        }
      }
      else {
        iVar11 = 2;
        local_1e = DAT_1018_09d8;
      }
      pcVar3 = _local_6;
      if (iVar11 == 2) {
        iVar9 = (int)((ulong)_local_6 >> 0x10);
        local_6 = (char *)pcVar3;
        if (iVar9 == 0 && local_6 == (char *)0x0) {
          uVar13 = 0x1088;
          pcVar17 = (code *)GETPROCADDRESS(uVar12,local_b1e,unaff_SS);
        }
        else {
          pcVar17 = (code *)(*DAT_1018_0a8c)(uVar12,local_b1e);
          uVar13 = uVar12;
        }
        local_1a = pcVar17;
        if (pcVar17 == (code *)0x0) {
          local_1c = 0;
        }
        else {
          iVar11 = 0;
          while( true ) {
            cVar2 = *_local_16;
            uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
            if (cVar2 == '\0') break;
            _local_16 = (char *)CONCAT22(uVar20,local_16 + 1);
          }
          _local_16 = (char *)CONCAT22(uVar20,local_16 + 1);
          FUN_1008_c142(&local_16);
          pcVar3 = _local_16;
          uVar20 = (undefined2)((ulong)_local_16 >> 0x10);
          uVar12 = uVar20;
          local_16 = (char *)pcVar3;
          uVar13 = 0x1008;
          pcVar8 = local_16;
          _local_16 = pcVar3;
          FUN_1008_a4ae(DAT_1018_0446,DAT_1018_0448,pcVar8,uVar12,0x7800);
          if (iVar9 == 0 && local_6 == (char *)0x0) {
            DAT_1018_0a28 = DAT_1018_0466;
            DAT_1018_0a36 = DAT_1018_0446;
            DAT_1018_0a38 = DAT_1018_0448;
            DAT_1018_0a34 = DAT_1018_0010;
            local_1c = (*(code *)local_1a)(0x1008,0xa1e,0x1018);
          }
          else {
            DAT_1018_0a56 = DAT_1018_0466;
            DAT_1018_0a58 = 0;
            DAT_1018_0a66 = DAT_1018_0010;
            DAT_1018_0a68 = DAT_1018_0012;
            uVar16 = (*DAT_1018_08f0)(0x1008,1,DAT_1018_0446,DAT_1018_0448);
            DAT_1018_0a6c = (undefined2)((ulong)uVar16 >> 0x10);
            DAT_1018_0a6a = (undefined2)uVar16;
            uVar13 = 0x1010;
            local_1c = _WOWCALLPROC32(local_1a,1,0,1,0,0xa42,0x1018);
          }
          if (((DAT_1018_00f4[1] & 8U) == 0) &&
             (DAT_1018_0466 = DAT_1018_0a28, iVar9 != 0 || local_6 != (char *)0x0)) {
            DAT_1018_0466 = DAT_1018_0a56;
          }
        }
        uVar12 = uVar13;
        if ((DAT_1018_00f4[1] & 8U) == 0) {
          if (iVar9 == 0 && local_6 == (char *)0x0) {
            uVar12 = 0x1088;
            FREELIBRARY(uVar13,local_1e);
          }
          else {
            (*DAT_1018_0440)(uVar13,local_6,iVar9);
          }
        }
      }
      if (iVar11 != 0) {
        _WSPRINTF(uVar12,local_71e);
        puVar19 = local_71e;
LAB_1008_3d9e:
        FUN_1008_ba0a(puVar19);
        return -2;
      }
      if (local_1c == 0) {
        if (1 < (DAT_1018_00f4[1] & 3U)) {
          if (((DAT_1018_00f4[1] & 3U) == 3) &&
             (DAT_1018_0509 = DAT_1018_0509 + -1, (DAT_1018_00f4[1] & 0x20U) != 0)) {
            DAT_1018_00f4[1] = DAT_1018_00f4[1] ^ 0x30;
          }
          goto switchD_1008_2ad6_caseD_d;
        }
      }
      else if ((DAT_1018_00f4[1] & 3U) == 1) {
        return -2;
      }
      break;
    case '\n':
      uVar12 = 0x1010;
      iVar9 = FUN_1010_6692(local_31e);
      goto LAB_1008_38d8;
    case '\v':
      if ((DAT_1018_0520 != '\x01') || (uVar12 = uVar13, (DAT_1018_00f4[1] & 1U) != 0)) {
        uVar12 = 0x1008;
        FUN_1008_a494(local_f1e);
        bVar14 = true;
        if ((DAT_1018_00f4[1] & 8U) != 0) {
          LSTRCPY(0x1008,local_f1e,unaff_SS,local_b1e);
          uVar12 = extraout_DX_00;
          pcVar8 = (char *)FUN_1008_c0ee(local_b1e);
          _local_16 = (char *)CONCAT22(uVar12,pcVar8);
          *_local_16 = '\0';
          FUN_1010_1dba(0x7132,0x1010,local_51e);
          LSTRCAT(0x1010,0x704e,0x1010,local_51e);
          LSTRLEN(0x1088,local_b1e);
          iVar9 = FUN_1000_03ca(local_51e);
          bVar14 = iVar9 != 0;
          FUN_1010_1dba(0x7136,0x1010,local_51e);
          LSTRCAT(0x1010,0x704e,0x1010,local_51e);
          LSTRLEN(0x1088,local_b1e);
          uVar12 = 0x1000;
          iVar9 = FUN_1000_03ca(local_51e);
          if (iVar9 == 0) {
            bVar14 = false;
          }
        }
        if (bVar14) {
          FUN_1008_c2fe();
          FUN_1010_1b66(local_f1e);
          iVar9 = DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c);
          uVar12 = 0x1010;
          if ((DAT_1018_00f4[1] & 4U) != 0) {
            pcVar8 = (char *)FUN_1008_c0ee(local_f1e);
            _local_16 = (char *)CONCAT22(iVar9,pcVar8);
            pcVar8[-1] = '\0';
            FUN_1010_377a(local_f1e);
            uVar12 = 0x1010;
          }
        }
      }
      break;
    case '\f':
      iVar9 = FUN_1008_a710();
LAB_1008_2b60:
      if (iVar9 != 0) {
        return iVar9;
      }
      local_1c = 0;
      uVar12 = 0x1008;
      break;
    case '\r':
switchD_1008_2ad6_caseD_d:
      iVar9 = FUN_1008_a680();
      if (iVar9 != 0) {
switchD_1008_2ad6_caseD_18:
        return -1;
      }
LAB_1008_2c37:
      uVar12 = 0x1008;
      break;
    case '\x0f':
      if (DAT_1018_0520 != '\x01') {
        DAT_1018_0aa6 = 0;
        DAT_1018_0aa4 = 0;
        if (DAT_1018_0486 != 0 || DAT_1018_0484 != 0) {
          uVar16 = Ordinal_21(0x1008,0x3ec,0x712a,0x1010,DAT_1018_0484,DAT_1018_0486);
          uVar15 = Ordinal_7(0x1088,0,0,uVar16,uVar16,DAT_1018_0484,DAT_1018_0486);
          DAT_1018_0aa6 = (int)((ulong)uVar15 >> 0x10);
          DAT_1018_0aa4 = (int)uVar15;
          uVar12 = 0x1088;
          Ordinal_22(0x1088,uVar16,DAT_1018_0484,DAT_1018_0486);
        }
        if ((DAT_1018_0458 & 4) != 0) {
          uVar13 = 0xffff;
LAB_1008_385d:
          SETWINDOWPOS(uVar12,0x13,0,0,0,0,uVar13);
          uVar12 = 0x1088;
        }
      }
      break;
    case '\x10':
      if (DAT_1018_0520 != '\x01') {
        if (DAT_1018_0aa6 != 0 || DAT_1018_0aa4 != 0) {
          uVar12 = 0x1088;
          Ordinal_8(0x1008,DAT_1018_0aa4,DAT_1018_0aa6);
        }
        if ((DAT_1018_0458 & 4) != 0) {
          uVar13 = 0xfffe;
          goto LAB_1008_385d;
        }
      }
      break;
    case '\x11':
      if (DAT_1018_0520 != '\x01') {
        FUN_1008_a494(local_f1e);
        FUN_1008_bc9e(local_f1e);
        uVar12 = 0x1008;
      }
      break;
    case '\x14':
      uVar12 = 0x1008;
      iVar9 = FUN_1008_715a();
LAB_1008_38d8:
      bVar14 = iVar9 == 0;
LAB_1008_38da:
      if (!bVar14) {
        return -2;
      }
      break;
    case '\x15':
      FUN_1008_4dc2();
      uVar12 = 0x1008;
      break;
    case '\x16':
      FUN_1008_2a44(local_f1e);
      uVar12 = FUN_1008_c0ee(local_f1e);
      FUN_1010_1e46(DAT_1018_00f4 + 1,
                    DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),uVar12,in_DX);
      uVar16 = LSTRLEN(0x1010,local_f1e);
      uVar13 = (undefined2)((ulong)uVar16 >> 0x10);
      uVar12 = FUN_1000_0e4d((int)uVar16 + 1);
      uVar5 = (uint)DAT_1018_10b4;
      uVar7 = (undefined2)((ulong)DAT_1018_0a0a >> 0x10);
      iVar9 = (int)DAT_1018_0a0a;
      *(undefined2 *)(uVar5 * 4 + iVar9) = uVar12;
      *(undefined2 *)(uVar5 * 4 + iVar9 + 2) = uVar13;
      LSTRCPY(0x1000,local_f1e,unaff_SS,
              *(undefined2 *)((uint)DAT_1018_10b4 * 4 + (int)DAT_1018_0a0a));
      DAT_1018_10b4 = DAT_1018_10b4 + 1;
      uVar12 = 0x1088;
      break;
    case '\x17':
      if (DAT_1018_00f4[6] == '\0') {
        uVar12 = uVar13;
        if ((DAT_1018_00f4[1] & 2U) == 0) {
          SNDPLAYSOUND(0x1008,0,0);
          DAT_1018_0444 = 0;
          uVar12 = 0x1088;
        }
      }
      else {
        FUN_1008_a494(local_f1e);
        uVar12 = 0x1010;
        FUN_1010_3fea(local_f1e);
        if ((DAT_1018_00f4[1] & 2U) == 0) {
          SNDPLAYSOUND(0x1010,-((DAT_1018_00f4[1] & 1U) != 0) & 8U | 3,local_f1e);
          DAT_1018_0444 = 1;
          uVar12 = 0x1088;
        }
        else {
          if (DAT_1018_051a == 0) {
            uVar12 = 0x1088;
            DAT_1018_051a = LOADLIBRARY(0x1010,0x7142);
          }
          if (0x1f < DAT_1018_051a) {
            pcVar17 = (code *)GETPROCADDRESS(uVar12,0x714e,0x1010);
            uVar12 = 0x1088;
            if (pcVar17 != (code *)0x0) {
              iVar9 = (*(code *)pcVar17)(0x1088,DAT_1018_044c,DAT_1018_0a10,0x102,0x5000,local_f1e);
              uVar7 = 0;
              uVar12 = FUN_1000_0b96((long)*(int *)(DAT_1018_00f4 + 2) * (long)DAT_1018_09ea,0x280,0
                                    );
              uVar13 = FUN_1000_0b96((long)*(int *)(DAT_1018_00f4 + 4) * (long)DAT_1018_09ec,0x1e0,0
                                    );
              SETWINDOWPOS(0x1000,0x11,0,0,uVar13,uVar12,uVar7);
              uVar12 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
              if ((DAT_1018_00f4[1] & 1U) == 0) {
                pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
                *pbVar1 = *pbVar1 & 0xfb;
              }
              else {
                pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
                *pbVar1 = *pbVar1 | 4;
              }
              uVar12 = 0x1088;
              if (iVar9 != 0) {
                SENDMESSAGE(0x1088,0,0,0,0x806);
                uVar12 = 0x1088;
              }
            }
          }
        }
      }
      break;
    case '\x18':
    case '?':
      goto switchD_1008_2ad6_caseD_18;
    case '\x19':
      FUN_1008_4596();
      uVar12 = 0x1008;
      break;
    case '\x1a':
      if (DAT_1018_0520 != '\x01') {
        FUN_1008_4858();
        uVar12 = 0x1008;
      }
      break;
    case '\x1b':
      while (*_DAT_1018_00f4 == '\x1b') {
        _DAT_1018_00f4 =
             (char *)CONCAT22(DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),
                              DAT_1018_00f4 + 1);
      }
      DAT_1018_0518 = 0;
      return 0;
    case '\x1c':
      if ((DAT_1018_0520 != '\x01') &&
         (((DAT_1018_0010 != -1 || (uVar12 = uVar13, DAT_1018_0012 != -1)) &&
          (uVar12 = uVar13, DAT_1018_04fe == 0)))) {
        FUN_1008_a494(local_f1e);
        pcVar8 = local_f1e;
        uVar12 = unaff_SS;
        uVar13 = unaff_SS;
        iVar9 = DAT_1018_0010;
        uVar7 = LSTRLEN(0x1008,pcVar8);
        FILEWRITE(uVar7,uVar12,pcVar8,uVar13,iVar9);
        uVar12 = 0x1010;
      }
      break;
    case '\x1d':
      uVar12 = uVar13;
      if (DAT_1018_0520 != '\x01') {
        FUN_1008_a494(local_f1e);
        iVar9 = DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c);
        pcVar8 = (char *)FUN_1008_c430(DAT_1018_00f4 + 1,iVar9);
        _local_16 = (char *)CONCAT22(iVar9,pcVar8);
        FUN_1008_a494(local_b1e);
        LSTRCPY(0x1008,local_f1e,unaff_SS,local_51e);
        FUN_1010_24b8(local_51e);
        LSTRCAT(0x1010,0x704e,0x1010,local_51e);
        LSTRCAT(0x1088,local_b1e,unaff_SS,local_51e);
        FUN_1000_010e(local_11e);
        FUN_1000_06ec(0x1000,0x704e,0x1010);
        FUN_1010_3c36(local_f1e);
        FUN_1000_06ec(0x1010,local_11e);
        uVar12 = 0x1000;
      }
      break;
    case '\x1e':
      if (DAT_1018_00f4[1] != '\0') {
        if (DAT_1018_00f4[1] == '\x01') {
          DAT_1018_04fe = 1;
          break;
        }
        FUN_1010_5922();
        FUN_1008_a494(DAT_1018_051c,DAT_1018_051e,DAT_1018_00f4 + 2,
                      DAT_1018_00f6 + (-(uint)((char *)0xfffd < DAT_1018_00f4) & 0x8c));
        FUN_1008_2a44(DAT_1018_04ba,DAT_1018_04bc,0x713a,0x1010);
        FUN_1008_ba6c(DAT_1018_04ba,DAT_1018_04bc);
      }
      DAT_1018_04fe = 0;
      uVar12 = 0x1008;
    }
    UPDATEWINDOW(uVar12,DAT_1018_044c);
    UPDATESCREEN(0);
    in_DX = extraout_DX_01;
    FUN_1008_a41c();
  } while( true );
}



/* ==== FUN_1008_3dbe @ 1008:3dbe ==== 
 * signature: undefined __cdecl16far FUN_1008_3dbe(void)
 * body: 1008:3dbe-1008:43e3
 */

/* WARNING: Removing unreachable block (ram,0x1008422d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_3dbe(void)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined2 *puVar14;
  int *piVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  bool bVar19;
  ulong uVar20;
  ulong uVar21;
  undefined4 uVar22;
  undefined2 uVar23;
  int local_16;
  undefined4 local_a;
  
  iVar11 = DAT_1018_00f6 + (-(uint)(0xfffe < DAT_1018_00f4) & 0x8c);
  uVar2 = *(uint *)(DAT_1018_00f4 + 1);
  if ((*(byte *)(DAT_1018_00f4 + 2) & 0x40) != 0) {
    FUN_1008_c34a();
  }
  if ((uVar2 & 0x3805) != 0) {
    iVar11 = -1;
    while ((iVar11 < 0x1f &&
           (iVar12 = iVar11 * 0x20 + (int)DAT_1018_0540,
           *(int *)(iVar12 + 0x22) != 0 || *(int *)(iVar12 + 0x20) != 0))) {
      iVar11 = iVar11 + 1;
    }
    if ((uVar2 & 1) == 0) {
      uVar10 = (uint)(byte)(((byte)(uVar2 >> 8) & 0x38 | (byte)uVar2 & 4) >> 2);
    }
    else {
      uVar10 = 0x20;
    }
    for (; (uVar10 != 0 && (-1 < iVar11)); iVar11 = iVar11 + -1) {
      FUN_1008_c5f8(iVar11,0);
      FUN_1010_58ec(iVar11 * 0x20 + (int)DAT_1018_0540,DAT_1018_0540._2_2_);
      if (*(int *)(iVar11 * 0x20 + (int)DAT_1018_0540 + 0x18) != 0) {
        iVar12 = 0x1f;
        while ((-1 < iVar12 &&
               (piVar15 = (int *)(iVar12 * 0x20 + (int)DAT_1018_0540),
               piVar15[1] != 0 || *piVar15 != 0))) {
          FUN_1010_58ec(iVar12 * 0x20 + (int)DAT_1018_0540,DAT_1018_0540._2_2_);
          DAT_1018_00f3 = -1;
          iVar12 = iVar12 + -1;
        }
      }
      uVar10 = uVar10 - 1;
    }
  }
  pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
  *pbVar1 = *pbVar1 & 3;
  iVar11 = 0;
  while( true ) {
    uVar16 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    if ((0x1f < iVar11) ||
       (piVar15 = (int *)(iVar11 * 0x20 + (int)DAT_1018_0540), piVar15[1] == 0 && *piVar15 == 0))
    break;
    if ((*(byte *)(iVar11 * 0x20 + (int)DAT_1018_0540 + 0x16) & 0x42) == 0x40) {
      pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
      *pbVar1 = *pbVar1 | 1;
    }
    iVar11 = iVar11 + 1;
  }
  if (((byte)uVar2 & 0x42) == 0x40) {
    pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
    *pbVar1 = *pbVar1 | 1;
  }
  if ((DAT_1018_0459 & 0x10) != 0) {
    pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
    *pbVar1 = *pbVar1 | 1;
  }
  uVar16 = DAT_1018_0540._2_2_;
  bVar19 = false;
  bVar5 = false;
  local_16 = 0;
  while ((local_16 < 0x20 &&
         (piVar15 = (int *)(local_16 * 0x20 + (int)DAT_1018_0540), piVar15[1] != 0 || *piVar15 != 0)
         )) {
    if (*(int *)(local_16 * 0x20 + (int)DAT_1018_0540 + 0x18) != 0) {
      bVar19 = true;
    }
    local_16 = local_16 + 1;
  }
  if ((bVar19) && ((*(byte *)(DAT_1018_00f4 + 4) & 0x80) != 0)) {
    local_16 = 0x1f;
    do {
      piVar15 = (int *)(local_16 * 0x20 + (int)DAT_1018_0540);
      if (piVar15[1] == 0 && *piVar15 == 0) break;
      local_16 = local_16 + -1;
    } while (-1 < local_16);
    DAT_1018_00f3 = (char)((int)(100 - (uint)DAT_1018_04fc) / (0x21 - local_16)) + DAT_1018_04fc;
    bVar5 = true;
  }
  if (local_16 < 0x20) {
    puVar14 = (undefined2 *)(local_16 * 0x20 + (int)DAT_1018_0540);
    puVar14[0xd] = 0;
    iVar11 = DAT_1018_0544 * 0xc;
    uVar6 = iVar11 + 0xf;
    iVar12 = (((int)uVar6 >> 0xf) + (uint)CARRY2(uVar6,DAT_1018_00f4)) * 0x100 + DAT_1018_00f6;
    uVar10 = *(uint *)(uVar6 + DAT_1018_00f4);
    uVar6 = ((uint *)(uVar6 + DAT_1018_00f4))[1];
    if ((-1 < (int)uVar6) && ((0 < (int)uVar6 || (uVar10 != 0)))) {
      puVar14[0xb] = uVar2;
      uVar13 = uVar6;
      puVar7 = (undefined2 *)FUN_1010_58aa(puVar14,uVar16,uVar10,uVar6);
      local_a = (undefined2 *)CONCAT22(uVar13,puVar7);
      if (uVar13 != 0 || puVar7 != (undefined2 *)0x0) {
        uVar8 = iVar11 + 7;
        iVar12 = (((int)uVar8 >> 0xf) + (uint)CARRY2(uVar8,DAT_1018_00f4)) * 0x100 + DAT_1018_00f6;
        uVar9 = iVar11 + 0xb;
        iVar11 = (((int)uVar9 >> 0xf) + (uint)CARRY2(uVar9,DAT_1018_00f4)) * 0x100 + DAT_1018_00f6;
        uVar3 = *(uint *)(uVar8 + DAT_1018_00f4);
        uVar8 = ((uint *)(uVar8 + DAT_1018_00f4))[1];
        uVar4 = *(uint *)(uVar9 + DAT_1018_00f4);
        uVar9 = ((uint *)(uVar9 + DAT_1018_00f4))[1];
        bVar19 = CARRY2(uVar3,DAT_1018_10b6);
        iVar11 = uVar8 + DAT_1018_10b8;
        uVar17 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        iVar12 = (int)_DAT_1018_052a;
        *(int *)(iVar12 + 4) = uVar3 + DAT_1018_10b6;
        *(int *)(iVar12 + 6) = iVar11 + (uint)bVar19;
        FUN_1008_c694();
        uVar17 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        iVar11 = (int)_DAT_1018_052a;
        *(undefined2 *)(iVar11 + 0x70) = puVar7;
        *(uint *)(iVar11 + 0x72) = uVar13;
        DAT_1018_047e = 0;
        DAT_1018_047c = 0;
        uVar18 = 0x1010;
        FUN_1010_4e6e(*(undefined2 *)((int)_DAT_1018_052a + 0x14),0,0,uVar4 - uVar3,
                      (uVar9 - uVar8) - (uint)(uVar4 < uVar3),0,0);
        uVar17 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        iVar11 = (int)_DAT_1018_052a;
        *(undefined2 *)(iVar11 + 0x72) = 0;
        *(undefined2 *)(iVar11 + 0x70) = 0;
        if ((uVar2 & 0x400) == 0) {
          puVar14[2] = *local_a;
          puVar14[3] = puVar7[1];
          iVar11 = uVar13 + (-(uint)((undefined2 *)0xfffb < puVar7) & 0x8c);
          uVar17 = puVar7[3];
          puVar14[7] = puVar7[2];
          puVar14[8] = uVar17;
          puVar14[4] = puVar7[4];
        }
        else {
          puVar14[2] = *(undefined2 *)((uVar10 - 4) + (int)puVar7);
          puVar14[3] = *(undefined2 *)((uVar10 - 2) + (int)puVar7);
        }
        puVar14[0xc] = (uint)((*(byte *)(DAT_1018_00f4 + 4) & 0x80) != 0);
        if ((uVar2 & 0x20) == 0) {
          puVar14[5] = puVar14[2];
          uVar17 = puVar14[3];
        }
        else {
          uVar20 = FUN_1000_0b96((long)DAT_1018_09ea * 10000,0x280,0);
          uVar21 = FUN_1000_0b96((long)DAT_1018_09ec * 10000,0x1e0,0);
          if (uVar21 < uVar20) {
            uVar20 = uVar21;
          }
          uVar18 = 0;
          uVar17 = 10000;
          uVar22 = FUN_1000_0b58(puVar14[2],(int)puVar14[2] >> 0xf,uVar20);
          uVar17 = FUN_1000_0b96(uVar22,uVar17,uVar18);
          puVar14[5] = uVar17;
          uVar23 = 0;
          uVar17 = 10000;
          uVar22 = FUN_1000_0b58(puVar14[3],(int)puVar14[3] >> 0xf,uVar20);
          uVar18 = 0x1000;
          uVar17 = FUN_1000_0b96(uVar22,uVar17,uVar23);
        }
        puVar14[6] = uVar17;
        if ((uVar2 & 8) == 0) {
          if ((*(byte *)(DAT_1018_00f4 + 4) & 0x40) == 0) {
            uVar10 = *(uint *)(DAT_1018_00f4 + 3) & 0x3fff;
            puVar14[9] = uVar10;
            uVar18 = 0x1000;
            iVar11 = FUN_1000_0b96((long)(int)uVar10 * (long)DAT_1018_09ea,0x280,0);
          }
          else {
            iVar11 = DAT_1018_09ea - puVar14[5];
          }
        }
        else {
          iVar11 = (DAT_1018_09ea - puVar14[5]) / 2;
        }
        puVar14[9] = iVar11;
        if ((uVar2 & 0x10) == 0) {
          if ((*(byte *)(DAT_1018_00f4 + 6) & 0x40) == 0) {
            uVar10 = *(uint *)(DAT_1018_00f4 + 5) & 0x3fff;
            puVar14[10] = uVar10;
            uVar18 = 0x1000;
            iVar11 = FUN_1000_0b96((long)(int)uVar10 * (long)DAT_1018_09ec,0x1e0,0);
          }
          else {
            iVar11 = DAT_1018_09ec - puVar14[6];
          }
        }
        else {
          iVar11 = (DAT_1018_09ec - puVar14[6]) / 2;
        }
        puVar14[10] = iVar11;
        if ((*(byte *)((int)puVar14 + 0x17) & 4) != 0) {
          uVar17 = SETMETAFILEBITS(uVar18,puVar14[0xe]);
          puVar14[0xf] = uVar17;
        }
        *puVar14 = puVar7;
        puVar14[1] = uVar13;
        if (!bVar5) {
          if ((uVar2 & 0x3805) == 0) {
            puVar14[0xd] = 1;
            pbVar1 = (byte *)((int)_DAT_1018_052a + 0x26);
            *pbVar1 = *pbVar1 | 2;
          }
          FUN_1008_c5f8(local_16,1);
        }
      }
    }
  }
  return;
}



/* ==== FUN_1008_43e4 @ 1008:43e4 ==== 
 * signature: undefined __cdecl16far FUN_1008_43e4(void)
 * body: 1008:43e4-1008:4595
 */

void __cdecl16far FUN_1008_43e4(undefined2 param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  undefined2 uVar6;
  undefined1 local_194;
  undefined1 local_193 [383];
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined1 *local_a;
  
  local_c = 0;
  do {
    if (0x7ff < local_c) {
      if (DAT_1018_0456 == 0) {
        Ordinal_4(unaff_CS,param_1,param_2,1,0);
      }
      else {
        _WOWCALLPROC32(DAT_1018_098c,DAT_1018_098e,1,0,2,0,*(undefined2 *)(param_3 * 4 + 0x198),
                       *(undefined2 *)(param_3 * 4 + 0x19a),param_1,param_2);
      }
      return;
    }
    LSTRCPY(unaff_CS,param_1,param_2,&local_194);
    LSTRCAT(0x1088,0x704e,0x1010,&local_194);
    uVar6 = param_2;
    uVar4 = LSTRLEN(0x1088,param_1);
    uVar3 = (uint)((ulong)uVar4 >> 0x10);
    local_a = local_193 + (int)uVar4;
    if (DAT_1018_0456 == 0) {
      unaff_CS = 0x1088;
      lVar5 = Ordinal_1(0x1088,&local_10);
      if (lVar5 != 0) goto LAB_1008_4544;
      lVar5 = Ordinal_7(0x1088,0x100,0,local_a,unaff_SS,0,0,local_10,local_e);
      unaff_CS = 0x1088;
      Ordinal_3(0x1088,local_10,local_e);
      if (lVar5 != 0) goto LAB_1008_4544;
LAB_1008_44e7:
      unaff_CS = 0x1008;
      FUN_1008_43e4(&local_194);
    }
    else {
      unaff_CS = 0x1010;
      uVar1 = _WOWCALLPROC32(DAT_1018_097c,DAT_1018_097e,9,0,5,0,
                             *(undefined2 *)(param_3 * 4 + 0x198),
                             *(undefined2 *)(param_3 * 4 + 0x19a),param_1,param_2,0,0,0x3f,0,
                             &local_10);
      uVar3 = uVar3 | uVar1;
      if (uVar3 == 0) {
        local_14 = 0x100;
        local_12 = 0;
        iVar2 = _WOWCALLPROC32(DAT_1018_0990,DAT_1018_0992,0x3f,0,8,0,local_10,local_e,0,0,local_a,
                               unaff_SS,&local_14);
        unaff_CS = 0x1010;
        _WOWCALLPROC32(DAT_1018_0988,DAT_1018_098a,0,0,1,0,local_10,local_e,uVar6);
        if (uVar3 == 0 && iVar2 == 0) goto LAB_1008_44e7;
      }
LAB_1008_4544:
      local_c = 0x800;
    }
    local_c = local_c + 1;
  } while( true );
}



/* ==== FUN_1008_4596 @ 1008:4596 ==== 
 * signature: undefined __cdecl16far FUN_1008_4596(void)
 * body: 1008:4596-1008:4857
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_4596(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 extraout_DX;
  int iVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  int local_28 [4];
  int local_20;
  int local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined1 local_e [2];
  undefined2 local_c;
  undefined1 local_a [2];
  undefined2 local_8;
  undefined4 local_6;
  
  uVar4 = (uint)(*(char *)(DAT_1018_00f4 + 1) != '\0');
  if ((uVar4 == 0) || (DAT_1018_0456 != 0)) {
    local_28[2] = DAT_1018_00f4 + 2;
    iVar3 = DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c);
    local_28[3] = iVar3;
    local_1c = FUN_1008_c430(local_28[2],iVar3);
    local_1a = iVar3;
    local_10 = uVar4;
    for (iVar5 = 0; uVar2 = 0x1008, iVar5 < 2; iVar5 = iVar5 + 1) {
      if (local_28[iVar5 * 4 + 3] == 0 && local_28[iVar5 * 4 + 2] == 0) {
        local_28[iVar5 * 4 + 1] = 0;
        local_28[iVar5 * 4] = 0;
      }
      else {
        iVar1 = FUN_1008_c252(local_28[iVar5 * 4 + 2],local_28[iVar5 * 4 + 3]);
        local_28[iVar5 * 4] = iVar1;
        local_28[iVar5 * 4 + 1] = iVar3;
      }
    }
    if (DAT_1018_0520 == '\x01') {
      for (iVar3 = 0; iVar3 < 2; iVar3 = iVar3 + 1) {
        if (local_28[iVar3 * 4 + 1] != 0 || local_28[iVar3 * 4] != 0) {
          FUN_1010_1dba(0x7132,0x1010,local_28[iVar3 * 4],local_28[iVar3 * 4 + 1]);
        }
      }
    }
    else {
      if (uVar4 == 0) {
        uVar9 = 0x1010;
        uVar2 = 0x1088;
        uVar8 = LOADLIBRARY(0x1008,0x716a);
        if ((uint)uVar8 < 0x20) {
          return;
        }
      }
      else {
        uVar9 = 0x1010;
        local_6 = (*DAT_1018_0a9e)(0x1008,0,0,0,0,0x715c,0x1010);
        uVar4 = (uint)((ulong)local_6 >> 0x10) | (uint)local_6;
        uVar8 = CONCAT22(uVar4,local_c);
        if (uVar4 == 0) {
          return;
        }
      }
      local_c = (undefined2)uVar8;
      if (local_28[1] != 0 || local_28[0] != 0) {
        if (local_10 == 0) {
          local_14 = (code *)GETPROCADDRESS(uVar2,0x7178,0x1010);
          uVar8 = CONCAT22((int)((ulong)local_14 >> 0x10),local_c);
          if (local_14 != (code *)0x0) {
            (*(code *)local_14)(0x1088,local_e);
            uVar8 = CONCAT22(extraout_DX,local_c);
          }
        }
        else {
          local_14 = (code *)(*DAT_1018_0a8c)(uVar2,0x7178,0x1010,local_6,uVar9);
          uVar2 = (undefined2)((ulong)local_14 >> 0x10);
          uVar8 = CONCAT22(uVar2,local_c);
          if (local_14 != (code *)0x0) {
            _WOWCALLPROC32(local_14,5,0,3,0,local_28[0],local_28[1],0x104,0,local_a);
            uVar8 = CONCAT22(uVar2,local_c);
          }
        }
      }
      uVar9 = (undefined2)((ulong)uVar8 >> 0x10);
      local_c = (undefined2)uVar8;
      uVar2 = FUN_1008_c430(local_1c,local_1a);
      uVar7 = 0x1008;
      local_8 = uVar9;
      FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,uVar2,uVar9,0x7800);
      uVar4 = local_10;
      uVar2 = _DAT_1018_08de;
      local_8 = _DAT_1018_08de;
      for (pcVar6 = DAT_1018_08dc; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
        if (*pcVar6 == '\x7f') {
          *pcVar6 = '\0';
        }
      }
      pcVar6[1] = '\0';
      local_18 = (code *)CONCAT22(local_18._2_2_,(code *)local_18);
      if ((*_DAT_1018_08dc != '\0') &&
         (local_18 = (code *)CONCAT22(local_18._2_2_,(code *)local_18),
         local_1e != 0 || local_20 != 0)) {
        if (local_10 == 0) {
          uVar7 = 0x1088;
          local_18 = (code *)GETPROCADDRESS(0x1008,0x7190,0x1010);
          if (local_18 != (code *)0x0) {
            (*(code *)local_18)(0x1088,local_e);
          }
        }
        else {
          local_18 = (code *)(*DAT_1018_0a8c)(0x1008,0x7190,0x1010,local_6);
          if (local_18 != (code *)0x0) {
            uVar7 = 0x1010;
            _WOWCALLPROC32(local_18,0x1d,0,5,0,0,0,DAT_1018_08dc,_DAT_1018_08de,local_20,local_1e,
                           0x104,0,local_a);
          }
        }
      }
      if (uVar4 == 0) {
        FREELIBRARY(uVar7,local_c);
      }
      else {
        (*DAT_1018_0440)(uVar7,local_6);
      }
    }
  }
  return;
}



/* ==== FUN_1008_4858 @ 1008:4858 ==== 
 * signature: undefined __cdecl16far FUN_1008_4858(void)
 * body: 1008:4858-1008:4a8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_4858(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined1 local_118 [256];
  undefined4 local_18;
  int local_14;
  uint local_12;
  uint local_10;
  int local_c;
  undefined4 local_a;
  char *local_6;
  int local_4;
  
  local_12 = (uint)((*(byte *)(DAT_1018_00f4 + 1) & 2) != 0);
  if ((*(byte *)(DAT_1018_00f4 + 1) & 1) == 0) {
    local_14 = 0;
  }
  else {
    local_14 = DAT_1018_044c;
    if (DAT_1018_10b2 != 0) {
      local_14 = DAT_1018_10b2;
    }
  }
  if (local_12 == 0) {
    uVar7 = 0x1010;
    local_10 = LOADLIBRARY(unaff_CS,0x716a);
    if (local_10 < 0x20) {
      return;
    }
  }
  else {
    uVar7 = 0x1010;
    local_a = (*DAT_1018_0a9e)();
    if (local_a == 0) {
      return;
    }
  }
  iVar2 = DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c);
  local_c = iVar2;
  uVar7 = FUN_1008_c430(DAT_1018_00f4 + 2,iVar2,uVar7);
  local_4 = iVar2;
  FUN_1008_a4ae(local_118);
  uVar5 = 0x1008;
  FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,uVar7,local_4,0x7800);
  uVar4 = local_10;
  uVar1 = local_12;
  iVar2 = _DAT_1018_08de;
  local_4 = _DAT_1018_08de;
  for (local_6 = DAT_1018_08dc; *local_6 != '\0'; local_6 = local_6 + 1) {
    if (*local_6 == '\x7f') {
      *local_6 = '\0';
    }
  }
  local_6[1] = '\0';
  if (local_12 == 0) {
    uVar5 = 0x1088;
    uVar6 = local_10;
    local_18 = (code *)GETPROCADDRESS(0x1008,0x71a2,0x1010);
    if (local_18 != (code *)0x0) {
      iVar2 = (*(code *)local_18)(0x1088,DAT_1018_08dc,_DAT_1018_08de,local_118);
      if (iVar2 == 0) {
        (*(code *)local_18)(0x1088,DAT_1018_08dc,_DAT_1018_08de,local_118);
      }
    }
  }
  else {
    uVar6 = local_a._2_2_;
    local_18 = (code *)(*DAT_1018_0a8c)(0x1008,0x71a2,0x1010,local_a);
    uVar4 = local_10;
    if (local_18 != (code *)0x0) {
      local_6 = (char *)((-(uint)((*(byte *)(DAT_1018_00f4 + 1) & 4) == 0) & 0xfffd) + 4);
      iVar3 = (int)local_6 >> 0xf;
      uVar5 = 0x1010;
      local_4 = iVar3;
      iVar2 = _WOWCALLPROC32(local_18,3,0,4,0,local_14,0,local_6,iVar3,local_118);
      uVar4 = local_10;
      if (iVar3 == 0 && iVar2 == 0) {
        uVar5 = 0x1010;
        _WOWCALLPROC32(local_18,3,0,4,0,local_14,0,local_6 + 1,
                       local_4 + (uint)((char *)0xfffe < local_6),local_118);
        uVar4 = local_10;
      }
    }
  }
  if (uVar1 == 0) {
    FREELIBRARY(uVar5,uVar4,uVar6);
  }
  else {
    (*DAT_1018_0440)(uVar5,local_a);
  }
  return;
}



/* ==== FUN_1008_4a8e @ 1008:4a8e ==== 
 * signature: undefined __cdecl16far FUN_1008_4a8e(void)
 * body: 1008:4a8e-1008:4b83
 */

int __cdecl16far
FUN_1008_4a8e(int param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,int param_6,
             undefined2 param_7,undefined2 param_8,undefined2 param_9,undefined2 param_10,
             int param_11)

{
  uint uVar1;
  int iVar2;
  uint in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  local_4 = 1;
  uVar1 = _WOWCALLPROC32(DAT_1018_0978,DAT_1018_097a,0xa7,0,9,0,*(undefined2 *)(param_1 * 4 + 0x198)
                         ,*(undefined2 *)(param_1 * 4 + 0x19a),param_2,param_3,0,0,0,0,0,0,6,0,0,0,
                         &local_8);
  iVar3 = local_4;
  in_DX = in_DX | uVar1;
  if (in_DX == 0) {
    if ((param_5 == 0 && param_4 == 0) ||
       (iVar2 = _WOWCALLPROC32(DAT_1018_0980,DAT_1018_0982,0x12,0,6,0,local_8,local_6,param_4,
                               param_5,0,0,*(undefined2 *)(param_6 * 4 + 0x1ac),
                               *(undefined2 *)(param_6 * 4 + 0x1ae),param_7,param_8,param_9,param_10
                              ), in_DX == 0 && iVar2 == 0)) {
      iVar3 = 0;
    }
    _WOWCALLPROC32(DAT_1018_0988,DAT_1018_098a,0,0,1,0,local_8,local_6);
  }
  if ((iVar3 != 0) && (param_11 != 0)) {
    uVar4 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    FUN_1008_ba0a(*(undefined2 *)((int)DAT_1018_0522 + 0xb0),
                  *(undefined2 *)((int)DAT_1018_0522 + 0xb2));
  }
  return iVar3;
}



/* ==== FUN_1008_4b84 @ 1008:4b84 ==== 
 * signature: undefined __cdecl16far FUN_1008_4b84(void)
 * body: 1008:4b84-1008:4daa
 */

undefined2 __cdecl16far
FUN_1008_4b84(int param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4,
             undefined2 param_5,char *param_6,char *param_7,int param_8,int param_9)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  uint in_DX;
  undefined2 unaff_SS;
  undefined1 local_116 [256];
  int local_16;
  int local_14;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  if (DAT_1018_0456 == 0) {
    local_6 = param_8;
    local_4 = 0;
    if ((param_1 == 0) && (*param_6 == '\0')) {
      *param_7 = '0';
      uVar4 = Ordinal_6();
      return uVar4;
    }
    return 1;
  }
  local_8 = 1;
  local_6 = 0;
  local_e = param_8;
  local_c = 0;
  uVar2 = _WOWCALLPROC32(DAT_1018_097c,DAT_1018_097e,9,0,5,0,*(undefined2 *)(param_1 * 4 + 0x198),
                         *(undefined2 *)(param_1 * 4 + 0x19a),param_2,param_3,0,0,1,0,&local_12);
  in_DX = in_DX | uVar2;
  if (in_DX != 0) {
    return local_8;
  }
  uVar4 = 0x1010;
  iVar3 = _WOWCALLPROC32(DAT_1018_0984,DAT_1018_0986,0x1f,0,6,0,local_12,local_10,(char *)param_6,
                         param_6._2_2_,0,0,&local_16);
  if (in_DX == 0 && iVar3 == 0) {
    iVar3 = 0;
    do {
      if ((*(int *)(iVar3 * 4 + 0x1ac) == local_16) && (*(int *)(iVar3 * 4 + 0x1ae) == local_14))
      break;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 5);
    if ((((param_9 == 0) || (local_16 != 3)) || (local_14 != 0)) ||
       ((local_e != 4 || (local_c != 0)))) {
      *param_7 = (char)iVar3 + '0';
      if (iVar3 == 3) {
        uVar4 = 0x1088;
        _WSPRINTF(0x1010,param_4,param_5,0x71b6,0x1010,*param_4,param_4[1]);
      }
      local_a = iVar3;
      if (iVar3 == 4) {
        local_4 = 0;
        for (iVar3 = 0; (iVar3 < local_e && (iVar3 < 0x7f)); iVar3 = iVar3 + 1) {
          uVar1 = FUN_1008_4dac(*(byte *)((int)param_4 + iVar3) >> 4);
          local_116[iVar3 * 2] = uVar1;
          uVar4 = 0x1008;
          uVar1 = FUN_1008_4dac(*(byte *)((int)param_4 + iVar3) & 0xf);
          local_116[iVar3 * 2 + 1] = uVar1;
        }
        local_116[iVar3 * 2] = 0;
        LSTRCPY(uVar4,local_116,unaff_SS,param_4);
      }
      if (4 < local_a) goto LAB_1008_4d40;
    }
    else {
      *param_7 = '3';
      _WSPRINTF(0x1010,param_4,param_5,0x71b6,0x1010,*param_4,param_4[1]);
    }
    local_6 = 0;
    local_8 = 0;
  }
LAB_1008_4d40:
  _WOWCALLPROC32(DAT_1018_0988,DAT_1018_098a,0,0,1,0,local_12,local_10);
  return local_8;
}



/* ==== FUN_1008_4dac @ 1008:4dac ==== 
 * signature: undefined __cdecl16far FUN_1008_4dac(void)
 * body: 1008:4dac-1008:4dc0
 */

int __cdecl16far FUN_1008_4dac(int param_1)

{
  if (param_1 < 10) {
    return param_1 + 0x30;
  }
  return param_1 + 0x37;
}



/* ==== FUN_1008_4dc2 @ 1008:4dc2 ==== 
 * signature: undefined __cdecl16far FUN_1008_4dc2(void)
 * body: 1008:4dc2-1008:4e4e;1008:4e75-1008:544c
 */

void __cdecl16far FUN_1008_4dc2(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *extraout_DX;
  undefined2 uVar8;
  undefined2 unaff_SS;
  char *pcVar9;
  undefined2 uVar10;
  uint uVar11;
  undefined1 local_416 [8];
  char local_40e;
  undefined1 local_40d [615];
  char local_1a6 [2];
  undefined1 local_1a4 [254];
  undefined2 local_a6;
  undefined2 local_a4;
  uint local_a2;
  uint local_a0;
  uint local_9e;
  uint local_9c;
  uint local_9a;
  char local_92 [96];
  undefined1 local_32 [6];
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined1 local_1a [2];
  undefined1 local_18;
  undefined1 local_17;
  undefined2 local_16;
  uint local_12;
  uint local_10;
  undefined4 local_e;
  char *local_a;
  undefined4 local_8;
  
  pcVar9 = (char *)GETVERSION();
  uVar5 = (uint)((ulong)pcVar9 >> 0x10);
  local_8._2_2_ = (char *)pcVar9;
  pcVar2 = (char *)(DAT_1018_00f4 + 2);
  pcVar7 = (char *)(DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c));
  local_e._2_2_ = pcVar7;
  pcVar3 = (char *)FUN_1008_c252(pcVar2,pcVar7);
  for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
  }
  local_a = pcVar3;
  local_8._0_2_ = (code *)pcVar7;
  FUN_1008_a494(local_1a6);
  local_e._2_2_ = (char *)(code *)local_8;
  *pcVar3 = '\0';
  pcVar2 = (char *)(DAT_1018_00f6 + (-(uint)(0xfffe < DAT_1018_00f4) & 0x8c));
  uVar8 = 0x1008;
  uVar10 = unaff_SS;
  switch(*(undefined1 *)(DAT_1018_00f4 + 1)) {
  case 0:
    FUN_1010_6290(pcVar3,(code *)local_8,1);
    break;
  case 1:
    if (DAT_1018_0456 != 0) {
      local_a6 = 0x94;
      local_a4 = 0;
      _WOWCALLPROC32(DAT_1018_095c,DAT_1018_095e,1,0,1,0,&local_a6);
      iVar6 = 0;
      uVar8 = 0x71ba;
      goto LAB_1008_4ed3;
    }
    pcVar7 = (char *)((uint)local_8._2_2_ >> 8);
    pcVar2 = (char *)((uint)local_8._2_2_ & 0xff);
    goto LAB_1008_4eee;
  case 2:
    pcVar2 = (char *)(uVar5 >> 8);
    pcVar7 = (char *)(uVar5 & 0xff);
LAB_1008_4eee:
    uVar10 = 0x71c6;
LAB_1008_4ef4:
    _WSPRINTF(uVar8,pcVar3,local_e._2_2_,uVar10,0x1010,pcVar2,pcVar7);
    break;
  case 3:
    pcVar7 = (char *)0x0;
    GETFREESPACE(0x1008,0);
    uVar8 = 0x1000;
    pcVar2 = extraout_DX;
    FUN_1000_0bf6();
    goto LAB_1008_4f22;
  case 4:
    local_8._2_2_ = (char *)FUN_1010_3ca8(local_1a6);
    if ((local_8._2_2_ == (char *)0xffff) && (pcVar2 == (char *)0xffff)) {
      return;
    }
    FUN_1010_3f1c(local_8._2_2_,pcVar2,&local_12);
    FUN_1010_3fb6(local_8._2_2_,pcVar2);
    iVar6 = (local_10 & 0x1f) * 2;
    local_9a = (local_10 & 0x7e0) >> 5;
    local_9c = local_10 >> 0xb;
    local_9e = ((local_12 >> 9) + 0x50) % 100;
    local_a0 = local_12 & 0x1f;
    local_a2 = (local_12 & 0x1e0) >> 5;
    uVar8 = 0x71d0;
LAB_1008_4ed3:
    _WSPRINTF(0x1010,pcVar3,local_e._2_2_,uVar8,0x1010,local_a2,local_a0,local_9e,local_9c,local_9a,
              iVar6);
    break;
  case 5:
    FUN_1010_3fea(local_1a6);
    iVar6 = FUN_1010_5566(local_1a6);
    if (iVar6 == 0) {
      _WSPRINTF(0x1010,pcVar3,local_e._2_2_,0x71ec,0x1010,local_2a,local_2c,local_26,local_28);
    }
    break;
  case 6:
  case 7:
    if ((DAT_1018_0456 == 0) || (DAT_1018_09ee != 0)) {
      uVar8 = 0x1010;
      iVar6 = GETMODULEHANDLE(0x1008,0x724e);
      if (iVar6 != 0) {
        if (*(char *)(DAT_1018_00f4 + 1) == '\x06') {
          uVar10 = 0x202;
        }
        else {
          uVar10 = 0x203;
        }
        LOADSTRING(0x1088,0x100,pcVar3,local_e._2_2_,uVar10);
        if (*pcVar3 != '\0') {
          FUN_1010_6c68(pcVar3,local_e._2_2_,0x7096,0x1010,iVar6,uVar8);
        }
      }
    }
    else {
      if (*(char *)(DAT_1018_00f4 + 1) == '\x06') {
        uVar8 = 0x71f8;
      }
      else {
        uVar8 = 0x7208;
      }
      FUN_1008_4b84(2,0x7220,0x1010,pcVar3,(code *)local_8,uVar8,0x1010,local_32);
    }
    break;
  case 8:
    pcVar3[1] = '\0';
    if ((*(byte *)(local_1a6[0] + 0x1d9) & 2) == 0) {
      iVar6 = (int)local_1a6[0];
    }
    else {
      iVar6 = local_1a6[0] + -0x20;
    }
    iVar6 = FUN_1010_342e(iVar6 + -0x41);
    if (iVar6 == 2) {
      *pcVar3 = 'F';
    }
    else if (iVar6 == 3) {
      *pcVar3 = 'H';
    }
    else if (iVar6 == 4) {
      *pcVar3 = 'N';
    }
    else if (iVar6 == 5) {
      *pcVar3 = 'C';
    }
    else if (iVar6 == 6) {
      *pcVar3 = 'R';
    }
    break;
  case 9:
  case 10:
    local_e = (char *)CONCAT22((code *)local_8,pcVar3);
    if (*(char *)(DAT_1018_00f4 + 1) == '\t') {
      iVar6 = 4;
    }
    else {
      iVar6 = 5;
    }
    uVar5 = 0;
    local_8._2_2_ = (char *)iVar6;
    while ((uVar5 < 0x1a && (iVar4 = FUN_1010_342e(uVar5), iVar4 != iVar6))) {
      uVar5 = uVar5 + 1;
    }
    if (uVar5 < 0x1a) {
      uVar8 = (undefined2)((ulong)local_e >> 0x10);
      *local_e = (char)uVar5 + 'A';
      ((char *)local_e)[1] = ':';
      ((char *)local_e)[2] = '\0';
    }
    break;
  case 0xb:
    if (DAT_1018_0456 == 0) {
      uVar8 = 0x1010;
      local_e._0_2_ = pcVar3;
      uVar5 = LOADLIBRARY(0x1008,0x7258);
      if (0x1f < uVar5) {
        uVar11 = uVar5;
        local_8 = (code *)GETPROCADDRESS(0x1088,0x7264,0x1010);
        if (local_8 != (code *)0x0) {
          iVar6 = (*(code *)local_8)(0x1088,&local_18);
          if (iVar6 == 0) {
            _WSPRINTF(0x1088,(char *)local_e,local_e._2_2_,0x7272,0x1010,local_18,local_17,local_16,
                      uVar11,uVar8);
          }
        }
        FREELIBRARY(0x1088,uVar5);
      }
    }
    break;
  case 0xc:
    LSTRCPY(0x1008,local_1a6,unaff_SS,pcVar3);
    if ((*(byte *)(*pcVar3 + 0x1d9) & 3) == 0) {
      return;
    }
    if (pcVar3[1] != ':') {
      return;
    }
    pcVar7 = (char *)(int)*pcVar3;
    _WSPRINTF(0x1088,local_1a);
    uVar8 = 0x1088;
    iVar6 = WNETGETCONNECTION(0x1088,&stack0xfffc,unaff_SS,pcVar3,local_e._2_2_,local_1a);
    pcVar2 = local_e._2_2_;
    if (iVar6 == 0) {
      LSTRCAT(0x1088,local_1a4,unaff_SS,pcVar3);
      return;
    }
    goto LAB_1008_5444;
  case 0xd:
    GETMODULEFILENAME(0x1008,0x100,pcVar3,(code *)local_8);
    break;
  case 0xe:
    local_8._2_2_ = (char *)FUN_1010_3ca8(local_1a6);
    if ((local_8._2_2_ == (char *)0xffff) && (pcVar2 == (char *)0xffff)) {
      return;
    }
    pcVar7 = pcVar2;
    local_a = (char *)FUN_1010_3e3a(local_8._2_2_,pcVar2,0,0,2);
    uVar8 = 0x1010;
    local_8._0_2_ = (code *)pcVar7;
    FUN_1010_3fb6(local_8._2_2_,pcVar2);
    pcVar2 = local_a;
    pcVar7 = (char *)(code *)local_8;
LAB_1008_4f22:
    uVar10 = 0x71cc;
    goto LAB_1008_4ef4;
  case 0xf:
    if ((*(byte *)(local_1a6[0] + 0x1d9) & 2) == 0) {
      iVar6 = (int)local_1a6[0];
    }
    else {
      iVar6 = local_1a6[0] + -0x20;
    }
    uVar8 = 0x1008;
    pcVar7 = (char *)FUN_1008_c398(iVar6 + -0x40);
    uVar10 = 0x7280;
    local_8._2_2_ = pcVar7;
    goto LAB_1008_4ef4;
  case 0x10:
    _WSPRINTF(0x1008,pcVar3,(code *)local_8,0x728a,0x1010,(int)local_1a6[0]);
    iVar6 = FUN_1010_3952(pcVar3,local_e._2_2_,8,local_416);
    cVar1 = local_40e;
    if (iVar6 == 0) {
      local_40e = 0;
      LSTRCPY(0x1010,local_416,unaff_SS,pcVar3);
      if ((cVar1 == '.') && (iVar6 = LSTRLEN(0x1088,local_416), iVar6 == 8)) {
        LSTRCAT(0x1088,local_40d,unaff_SS,pcVar3);
      }
      FUN_1010_3bf0(local_416);
      return;
    }
    goto LAB_1008_53cd;
  case 0x11:
    if (local_1a6[0] == '\0') {
      pcVar2 = (char *)0x0;
      unaff_SS = 0;
    }
    else {
      pcVar2 = local_1a6;
    }
    iVar6 = FUN_1010_5a06(pcVar3,(code *)local_8,pcVar2,unaff_SS);
    if (iVar6 != 0) {
      return;
    }
LAB_1008_53cd:
    *pcVar3 = '\0';
    break;
  case 0x12:
    if (DAT_1018_0456 == 0) {
      return;
    }
    local_a6 = 0x94;
    local_a4 = 0;
    uVar8 = 0x1010;
    _WOWCALLPROC32(DAT_1018_095c,DAT_1018_095e,1,0,1,0,&local_a6);
    pcVar2 = local_92;
    local_e._0_2_ = pcVar3;
    while ((*pcVar2 != '\0' && ((*(byte *)(*pcVar2 + 0x1d9) & 4) == 0))) {
      pcVar2 = pcVar2 + 1;
    }
    pcVar7 = pcVar3;
    if (*pcVar2 == '\0') {
      pcVar2 = (char *)0x7292;
      uVar10 = 0x1010;
    }
LAB_1008_5444:
    LSTRCPY(uVar8,pcVar2,uVar10,pcVar7);
  }
  return;
}



/* ==== FUN_1008_544e @ 1008:544e ==== 
 * signature: undefined __cdecl16far FUN_1008_544e(void)
 * body: 1008:544e-1008:5500
 */

void __cdecl16far FUN_1008_544e(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_106 [258];
  int local_4;
  
  if ((*(byte *)(DAT_1018_00f4 + 2) & 0x80) == 0) {
    FUN_1008_577a();
  }
  else {
    iVar2 = DAT_1018_00f6 + (-(uint)(0xffd4 < DAT_1018_00f4) & 0x8c);
    uVar1 = FUN_1008_c430(DAT_1018_00f4 + 0x2b,iVar2);
    for (iVar3 = DAT_1018_05ae; local_4 = iVar2, iVar3 != 0; iVar3 = iVar3 + -1) {
      uVar1 = FUN_1008_c430(uVar1,iVar2);
    }
    FUN_1008_c430(uVar1,iVar2);
    local_4 = iVar2;
    FUN_1008_a494(local_106);
    FUN_1010_6bd2(local_106);
    FUN_1008_5502(local_106);
  }
  return;
}



/* ==== FUN_1008_5502 @ 1008:5502 ==== 
 * signature: undefined __cdecl16far FUN_1008_5502(void)
 * body: 1008:5502-1008:5779
 */

int __cdecl16far FUN_1008_5502(int param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  int extraout_DX;
  int extraout_DX_00;
  int iVar5;
  int extraout_DX_01;
  undefined2 unaff_SS;
  undefined1 local_87e [43];
  undefined1 local_853 [981];
  char local_47e [256];
  byte local_37e;
  undefined1 local_20e [256];
  undefined1 local_10e [12];
  undefined1 local_102 [244];
  uint local_e;
  uint local_c;
  int local_a;
  char *local_8;
  int local_6;
  int local_4;
  
  uVar1 = FUN_1010_3952(param_1,param_2,0x17,local_47e);
  local_e = (uint)(uVar1 == 0);
  do {
    if (uVar1 != 0) {
      FUN_1010_3bf0(local_47e);
      if (local_e != 0) {
        LSTRCPY(0x1010,(int)DAT_1018_00f4 + 0x2b,
                DAT_1018_00f6 + (-(uint)(0xffd4 < DAT_1018_00f4) & 0x8c),local_102);
        LSTRCAT(0x1088,param_1 + param_3,param_2,local_102);
        FUN_1008_a494(local_102);
        FUN_1008_bc9e(local_102);
      }
      return 0;
    }
    LSTRCPY(0x1010,param_1,param_2,local_10e);
    iVar2 = extraout_DX;
    local_8 = (char *)FUN_1010_6bd2(local_10e);
    if (*local_8 == '\\') {
      local_8 = local_8 + 1;
    }
    local_6 = iVar2;
    LSTRCPY(0x1010,local_47e,unaff_SS,local_8);
    if ((local_37e & 0x10) == 0) {
      local_e = uVar1;
      FUN_1000_05a0(local_87e);
      LSTRCPY(0x1000,(int)DAT_1018_00f4 + 0x2b,
              DAT_1018_00f6 + (-(uint)(0xffd4 < DAT_1018_00f4) & 0x8c),local_20e);
      LSTRCAT(0x1088,local_10e + param_3,unaff_SS,local_20e);
      LSTRCPY(0x1088,local_20e,unaff_SS,local_853);
      iVar2 = extraout_DX_00;
      puVar3 = (undefined1 *)FUN_1008_c430(local_853);
      iVar5 = DAT_1018_00f6 + (-(uint)(0xffd4 < DAT_1018_00f4) & 0x8c);
      local_6 = iVar2;
      uVar4 = FUN_1008_c430((int)DAT_1018_00f4 + 0x2b,iVar5);
      local_a = iVar5;
      for (local_4 = DAT_1018_05ae; local_4 != 0; local_4 = local_4 + -1) {
        iVar5 = local_6;
        LSTRCPY(0x1008,uVar4,local_a,puVar3);
        iVar2 = extraout_DX_01;
        puVar3 = (undefined1 *)FUN_1008_c430(puVar3,local_6,iVar5);
        local_6 = iVar2;
        uVar4 = FUN_1008_c430(uVar4,local_a);
        local_a = iVar2;
      }
      *puVar3 = 0;
      iVar2 = local_6;
      LSTRCPY(0x1008,local_10e,unaff_SS,puVar3 + 1);
      local_c = (uint)DAT_1018_00f4;
      local_a = DAT_1018_00f6;
      DAT_1018_00f4 = local_87e;
      iVar2 = FUN_1008_577a(iVar2);
      DAT_1018_00f4 = (undefined1 *)local_c;
      DAT_1018_00f6 = local_a;
joined_r0x100856f5:
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    else if ((local_47e[0] != '.') && ((*(byte *)((int)DAT_1018_00f4 + 2) & 1) != 0)) {
      local_e = uVar1;
      LSTRCAT(0x1088,(param_1 - (int)(local_10e + -(int)local_8)) + -1,param_2,local_10e);
      iVar2 = FUN_1008_5502(local_10e);
      goto joined_r0x100856f5;
    }
    uVar1 = FUN_1010_3b4a(local_47e);
  } while( true );
}



/* ==== FUN_1008_577a @ 1008:577a ==== 
 * signature: undefined __cdecl16far FUN_1008_577a(void)
 * body: 1008:577a-1008:6c65
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far FUN_1008_577a(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint extraout_DX;
  int extraout_DX_00;
  uint extraout_DX_01;
  uint uVar9;
  uint extraout_DX_02;
  uint extraout_DX_03;
  uint extraout_DX_04;
  uint extraout_DX_05;
  uint extraout_DX_06;
  uint extraout_DX_07;
  uint extraout_DX_08;
  uint extraout_DX_09;
  undefined2 unaff_SI;
  int iVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  int unaff_SS;
  bool bVar15;
  long lVar16;
  undefined4 uVar17;
  char local_11bc [1024];
  char local_dbc [1024];
  undefined1 local_9bc [256];
  byte local_8bc;
  undefined1 local_74c [256];
  undefined1 local_64c [256];
  undefined1 local_54c [256];
  undefined1 local_44c [256];
  char local_34c [256];
  char local_24c [256];
  char local_14c [256];
  uint local_4c;
  uint local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  char *local_42;
  int local_40;
  undefined2 local_3e;
  int local_3c;
  char *local_3a;
  int local_36;
  int local_34;
  uint local_32;
  uint local_30;
  uint local_2e;
  int local_2c;
  uint local_2a;
  uint local_28;
  uint local_26;
  int local_24;
  undefined4 local_22;
  uint local_1e;
  int local_1c;
  uint local_1a;
  uint local_18;
  undefined2 local_16;
  undefined2 local_14;
  byte local_12;
  byte local_11;
  undefined2 local_10;
  int local_e;
  undefined4 local_c;
  uint local_8;
  uint local_6;
  uint local_4;
  
  local_e = 0;
  local_1c = 0;
  local_1e = 0;
  local_11 = *(byte *)(DAT_1018_00f4 + 1);
  local_12 = *(byte *)(DAT_1018_00f4 + 2);
  iVar6 = FUN_1010_428a(CONCAT11((char)(DAT_1018_00f4 + 2 >> 8),local_11));
  if (iVar6 != 0) {
    return -2;
  }
  FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x7106,0x1010);
  FUN_1008_c2fe();
  FUN_1008_a494(local_14c);
  iVar6 = DAT_1018_00f6 + (-(uint)(0xffd8 < DAT_1018_00f4) & 0x8c);
  local_26 = *(uint *)(DAT_1018_00f4 + 0x27);
  local_24 = *(int *)(DAT_1018_00f4 + 0x29);
  iVar6 = DAT_1018_00f6 + (-(uint)(0xfff0 < DAT_1018_00f4) & 0x8c);
  local_2a = *(uint *)(DAT_1018_00f4 + 0xf);
  uVar9 = *(uint *)(DAT_1018_00f4 + 0x11);
  local_2c = 0;
  local_2e = 0;
  local_30 = 0;
  local_32 = 0;
  local_28 = uVar9;
  if ((((DAT_1018_045a & 0x40) != 0) && ((local_12 & 0x48) == 0)) && ((local_11 & 0x40) == 0)) {
    local_1c = 1;
    if ((local_24 != 0 || local_26 != 0) &&
       ((local_6 = FUN_1010_3ca8(local_14c), local_4 = uVar9, local_6 != 0xffff || (uVar9 != 0xffff)
        ))) {
      uVar11 = FUN_1010_3e3a(local_6,uVar9,0,0,2);
      local_c = CONCAT22(local_c._2_2_,(uint)local_c);
      if ((local_2a == uVar11) &&
         (local_c = CONCAT22(local_c._2_2_,(uint)local_c), local_28 == uVar9)) {
        puVar4 = (undefined2 *)((int)_DAT_1018_052a + 0x78);
        local_c = (*(code *)*puVar4)(0x1010,0,0,0);
        FUN_1010_3e3a(local_6,local_4,0,0,0);
        lVar16 = local_c;
        while( true ) {
          local_c = lVar16;
          iVar6 = FUN_1010_3d6e(local_6,local_4,DAT_1018_08dc,_DAT_1018_08de,0x7800);
          if (iVar6 < 1) break;
          puVar4 = (undefined2 *)((int)_DAT_1018_052a + 0x78);
          lVar16 = (*(code *)*puVar4)(0x1010,iVar6,DAT_1018_08dc,_DAT_1018_08de);
        }
        if (local_c == CONCAT22(local_24,local_26)) {
          local_1e = 1;
        }
      }
      FUN_1010_3fb6(local_6,local_4);
    }
    iVar6 = DAT_1018_00f6 + (-(uint)(0xffec < DAT_1018_00f4) & 0x8c);
    local_c._0_2_ = *(uint *)(DAT_1018_00f4 + 0x13);
    local_c._2_2_ = *(uint *)(DAT_1018_00f4 + 0x15);
    if (((local_11 & 1) != 0) && (local_c._2_2_ != 0 || (uint)local_c != 0)) {
      iVar6 = DAT_1018_00f6 + (-(uint)(0xffe8 < DAT_1018_00f4) & 0x8c);
      local_48 = *(undefined2 *)(DAT_1018_00f4 + 0x17);
      local_46 = *(undefined2 *)(DAT_1018_00f4 + 0x19);
      iVar6 = DAT_1018_00f6 + (-(uint)(0xffe4 < DAT_1018_00f4) & 0x8c);
      local_44 = *(undefined2 *)(DAT_1018_00f4 + 0x1b);
      local_42 = (char *)*(undefined2 *)(DAT_1018_00f4 + 0x1d);
      iVar6 = DAT_1018_00f6 + (-(uint)(0xffe0 < DAT_1018_00f4) & 0x8c);
      local_40 = *(undefined2 *)(DAT_1018_00f4 + 0x1f);
      local_3e = *(undefined2 *)(DAT_1018_00f4 + 0x21);
      iVar6 = DAT_1018_00f6 + (-(uint)(0xffdc < DAT_1018_00f4) & 0x8c);
      local_3c = *(undefined2 *)(DAT_1018_00f4 + 0x23);
      local_3a = (char *)*(undefined2 *)(DAT_1018_00f4 + 0x25);
      local_4c = (uint)local_c;
      local_4a = local_c._2_2_;
      iVar6 = FUN_1010_5494(0,0,local_14c);
      if (iVar6 == 0) {
        local_1e = 1;
      }
    }
  }
  iVar6 = FUN_1010_41aa(local_14c);
  if (iVar6 == 0) {
    local_42 = local_14c;
    local_40 = unaff_SS;
  }
  else {
    local_42 = (char *)0x0;
    local_40 = 0;
  }
  if (((local_11 & 0x18) == 0x18) && (local_40 != 0 || local_42 != (char *)0x0)) {
    FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x7128,0x1010);
    local_1e = 1;
  }
  if (DAT_1018_0520 != '\x01') {
    FUN_1008_bc9e(local_14c);
  }
  iVar6 = DAT_1018_00f6 + (-(uint)(0xffd4 < DAT_1018_00f4) & 0x8c);
  local_22._0_2_ = (char *)FUN_1008_c430(DAT_1018_00f4 + 0x2b,iVar6);
  local_8 = DAT_1018_05ae;
  for (uVar9 = DAT_1018_05ae; local_22._2_2_ = iVar6, uVar9 != 0; uVar9 = uVar9 - 1) {
    local_22._0_2_ = (char *)FUN_1008_c430((char *)local_22,iVar6);
  }
  FUN_1008_a494(local_24c);
  iVar10 = local_1c;
  if (((DAT_1018_0520 == '\x01') && ((local_11 & 4) == 0)) || ((local_11 & 0x40) == 0)) {
    if (((DAT_1018_0520 == '\x01') && ((local_11 & 4) == 0)) || ((local_11 & 1) != 0)) {
      local_e = 1;
    }
    if (DAT_1018_0520 == '\x01') {
      FUN_1008_2a44(local_dbc);
    }
    else {
      FUN_1010_585c(local_dbc);
    }
  }
  else {
    local_22._0_2_ = (char *)FUN_1008_c430((char *)local_22,local_22._2_2_);
    local_22._2_2_ = iVar6;
    FUN_1008_a494(local_dbc);
    iVar7 = FUN_1000_03ca(local_dbc);
    if ((iVar7 == 0) || (iVar7 = FUN_1000_03ca(local_dbc), iVar7 == 0)) {
      local_1c = 1;
      iVar10 = 1;
    }
  }
  uVar13 = 0x1008;
  local_3e = FUN_1008_c0ee(local_dbc);
  local_3c = iVar6;
  if (((local_11 & 0x18) != 0) && ((local_11 & 0x18) != 0x18)) {
    if (((local_11 & 2) == 0) || ((DAT_1018_09da == 0 || (DAT_1018_0456 == 0)))) {
      local_4 = 0;
    }
    else {
      local_4 = 1;
    }
    uVar13 = 0x1008;
    iVar6 = FUN_1008_c44a(local_14c);
    if (iVar6 != 0) {
      uVar13 = 0x1010;
      FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x72a8,0x1010);
      local_1e = 1;
    }
  }
  uVar14 = uVar13;
  if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == 0) {
    if (DAT_1018_10b2 == 0) {
      if (((local_11 & 0x20) == 0) && (*(int *)((int)_DAT_1018_052a + 0x20) == 0)) {
        if (DAT_1018_0a0e != 0) {
          uVar14 = 0x1088;
          DESTROYWINDOW(uVar13,DAT_1018_0a0e);
          DAT_1018_0a0e = 0;
        }
        uVar13 = DAT_1018_09d8;
        DAT_1018_10b2 = CREATEDIALOG(uVar14,0x218e,0x1008,DAT_1018_044c,0x602,0);
        FUN_1010_24e6(DAT_1018_10b2,2,uVar13);
        SHOWWINDOW(0x1010,5);
        uVar14 = 0x1088;
        ENABLEWINDOW(0x1088,0);
      }
    }
    else {
      uVar14 = 0x1088;
      INVALIDATERGN(uVar13,0,0,DAT_1018_10b2,unaff_SI);
    }
  }
  iVar6 = (int)DAT_1018_0522;
  uVar13 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
  if (local_1e == 0) {
    if (iVar10 == 0) {
      uVar11 = *(uint *)(iVar6 + 0xc);
      uVar9 = *(uint *)(iVar6 + 0xe);
      local_6 = uVar11;
      local_4 = uVar9;
    }
    else {
      uVar11 = *(uint *)(iVar6 + 0x34);
      uVar9 = *(uint *)(iVar6 + 0x36);
      local_6 = uVar11;
      local_4 = uVar9;
    }
  }
  else {
    uVar9 = *(uint *)(iVar6 + 0x3a);
    uVar11 = *(uint *)(iVar6 + 0x38);
  }
  LSTRCPY(uVar14,uVar11,uVar9,local_11bc);
  iVar6 = LSTRLEN(0x1088,local_11bc);
  local_3a = local_11bc + iVar6;
  iVar6 = DAT_1018_00f6 + (-(uint)(0xffd4 < DAT_1018_00f4) & 0x8c);
  pcVar8 = (char *)FUN_1008_c430(DAT_1018_00f4 + 0x2b,iVar6);
  local_22 = (char *)CONCAT22(iVar6,pcVar8);
  FUN_1008_c142(&local_22);
  if (*local_22 == '\0') {
    uVar13 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    uVar14 = 0x1088;
    LSTRCAT(0x1008,*(undefined2 *)((int)DAT_1018_0522 + 0x10),
            *(undefined2 *)((int)DAT_1018_0522 + 0x12),local_11bc);
  }
  else {
    iVar6 = LSTRLEN(0x1008,local_11bc);
    uVar14 = 0x1008;
    FUN_1008_a494(local_11bc + iVar6);
  }
  LSTRCAT(uVar14,0x72aa,0x1010,local_11bc);
  LSTRLEN(0x1088,local_11bc);
  uVar13 = 0x1088;
  LSTRCPY(0x1088,local_14c,unaff_SS,local_34c);
  if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == 0) {
    pcVar8 = local_34c;
    iVar6 = DAT_1018_10b2;
    uVar14 = GETDLGITEM(0x1088,0xef5);
    uVar13 = 0x1008;
    FUN_1008_9c28(uVar14,iVar6,pcVar8);
  }
  uVar14 = 0x1088;
  iVar6 = unaff_SS;
  LSTRCAT(uVar13,local_34c,unaff_SS,local_11bc);
  uVar9 = extraout_DX;
  if (((local_11 & 0x20) == 0) && (*(int *)((int)_DAT_1018_052a + 0x20) == 0)) {
    FUN_1010_5b96(local_11bc);
    uVar14 = 0x1010;
    iVar6 = 0x5e0b;
    FUN_1010_4ab4();
  }
  if (local_1e != 0) {
    if (local_e != 0) {
      FUN_1010_3818(local_dbc);
    }
    if ((((local_11 & 2) != 0) && (DAT_1018_09da != 0)) && (DAT_1018_0456 != 0)) {
      if ((local_11 & 4) == 0) {
        FUN_1008_b61a(local_14c);
      }
      FUN_1008_7098(local_14c);
    }
    uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    iVar6 = (int)_DAT_1018_052a;
    if ((*(uint *)(iVar6 + 0x24) & 1) == 0) {
      return 0;
    }
    puVar1 = (uint *)(iVar6 + 0x10);
    uVar9 = *puVar1;
    *puVar1 = *puVar1 + local_2a;
    *(int *)(iVar6 + 0x12) = *(int *)(iVar6 + 0x12) + local_28 + (uint)CARRY2(uVar9,local_2a);
    return 0;
  }
  uVar13 = (undefined2)((ulong)_DAT_1018_051c >> 0x10);
  if (((*_DAT_1018_051c == '\0') && (DAT_1018_0520 != '\x01')) &&
     (((local_11 & 4) == 0 && (DAT_1018_08f4 == 0)))) {
    LSTRCPY(uVar14,local_14c,unaff_SS,(char *)_DAT_1018_051c);
    iVar6 = extraout_DX_00;
    pcVar8 = (char *)FUN_1008_c0ee(DAT_1018_051c,DAT_1018_051e,uVar13);
    local_22 = (char *)CONCAT22(iVar6,pcVar8);
    uVar14 = 0x1088;
    LSTRCPY(0x1008,0x72ae,0x1010,pcVar8);
    uVar9 = extraout_DX_01;
  }
  if ((local_11 & 0x40) == 0) {
    uVar14 = 0x1010;
    local_c._0_2_ = FUN_1010_3ca8(local_dbc);
    local_c._2_2_ = uVar9;
    if ((int)uVar9 < 0) {
      FUN_1010_276c(local_14c);
      return -2;
    }
    if (local_1c == 0) {
      iVar10 = DAT_1018_00f6 + (-(uint)(0xfff8 < DAT_1018_00f4) & 0x8c);
      iVar7 = DAT_1018_00f6 + (-(uint)(0xfffc < DAT_1018_00f4) & 0x8c);
      puVar1 = (uint *)(DAT_1018_00f4 + 3);
      local_1a = *(uint *)(DAT_1018_00f4 + 7) - *puVar1;
      local_18 = (*(int *)(DAT_1018_00f4 + 9) - *(int *)(DAT_1018_00f4 + 5)) -
                 (uint)(*(uint *)(DAT_1018_00f4 + 7) < *puVar1);
      uVar9 = *(uint *)(DAT_1018_00f4 + 3);
      bVar15 = CARRY2(uVar9,DAT_1018_10b6);
      iVar10 = *(int *)(DAT_1018_00f4 + 5) + DAT_1018_10b8;
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      iVar7 = (int)_DAT_1018_052a;
      *(int *)(iVar7 + 4) = uVar9 + DAT_1018_10b6;
      *(int *)(iVar7 + 6) = iVar10 + (uint)bVar15;
      uVar14 = 0x1008;
      FUN_1008_c694();
    }
  }
  else {
    local_1a = local_2a;
    local_18 = local_28;
  }
  uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar7 = (int)_DAT_1018_052a;
  DAT_1018_0504 = *(uint *)(iVar7 + 0x10);
  DAT_1018_0506 = *(int *)(iVar7 + 0x12);
  DAT_1018_047c = local_2a;
  DAT_1018_047e = local_28;
  uVar9 = local_28;
  iVar10 = local_1c;
  if ((local_11 & 0x40) == 0) {
    local_6 = *(uint *)(iVar7 + 0x22);
    local_4 = *(uint *)(iVar7 + 0x24);
    if (((local_12 & 0x40) != 0) || (local_1c != 0)) {
      *(byte *)(iVar7 + 0x24) = *(byte *)(iVar7 + 0x24) & 0xfe;
    }
    if (local_1c == 0) {
      uVar12 = *(undefined2 *)((int)_DAT_1018_052a + 0x14);
LAB_1008_61de:
      iVar10 = local_1c;
      FUN_1010_4e6e(uVar12,(uint)local_c,local_c._2_2_,local_1a,local_18,&local_26);
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      iVar7 = (int)_DAT_1018_052a;
      *(uint *)(iVar7 + 0x22) = local_6;
      *(uint *)(iVar7 + 0x24) = local_4;
      uVar9 = DAT_1018_00f6 + (-(uint)(0xfff4 < DAT_1018_00f4) & 0x8c);
      FUN_1010_3e8a((uint)local_c,local_c._2_2_,*(undefined2 *)(DAT_1018_00f4 + 0xb),
                    *(undefined2 *)(DAT_1018_00f4 + 0xd));
      if (iVar10 != 0) {
        _LCLOSE(0x1010,uVar12);
        uVar9 = extraout_DX_02;
      }
      uVar14 = 0x1010;
      FUN_1010_3fb6((uint)local_c,local_c._2_2_);
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      iVar7 = (int)_DAT_1018_052a;
      if ((*(char *)(iVar7 + 0x18) == '\0') && (*(int *)(iVar7 + 0x16) == 0)) goto LAB_1008_627a;
    }
    else {
      iVar10 = DAT_1018_00f6 + (-(uint)(0xfff8 < DAT_1018_00f4) & 0x8c);
      local_1a = *(uint *)(DAT_1018_00f4 + 7);
      local_18 = *(uint *)(DAT_1018_00f4 + 9);
      iVar10 = DAT_1018_00f6 + (-(uint)(0xfffc < DAT_1018_00f4) & 0x8c);
      uVar9 = *(uint *)(DAT_1018_00f4 + 3) & 0x3fff;
      iVar10 = *(int *)(DAT_1018_00f4 + 5);
      local_10 = FUN_1000_0bf6();
      local_e = iVar10;
      uVar13 = FUN_1008_6c66(uVar9 % 0x24,0);
      uVar14 = FUN_1008_6c66((int)(((ulong)uVar9 / 0x24) % 0x24),0,uVar13);
      uVar13 = FUN_1008_6c66(uVar9 / 0x510,0,uVar14);
      _WSPRINTF(0x1008,local_44c);
      if (DAT_1018_0088 == uVar9) {
        uVar11 = 0;
        if ((local_4 & 1) != 0) {
          uVar12 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
          iVar10 = (int)_DAT_1018_052a;
          puVar1 = (uint *)(iVar10 + 0x10);
          uVar9 = *puVar1;
          *puVar1 = *puVar1 + local_2a;
          piVar2 = (int *)(iVar10 + 0x12);
          *piVar2 = *piVar2 + local_28 + (uint)CARRY2(uVar9,local_2a);
        }
LAB_1008_614a:
        if (uVar11 != 0) {
LAB_1008_61a4:
          FUN_1010_3fb6((uint)local_c,local_c._2_2_,uVar13,uVar14);
          FUN_1010_3818(local_dbc);
          return -2;
        }
        FUN_1010_3fea(DAT_1018_053a,DAT_1018_053c,0);
        uVar14 = DAT_1018_053c;
        uVar12 = _LOPEN(0x1010,0,DAT_1018_053a);
        uVar13 = uVar12;
        _LREAD(0x1088,4,&local_36,unaff_SS);
        if ((local_36 != DAT_1018_0480) || (local_34 != DAT_1018_0482)) {
          uVar12 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
          FUN_1008_ba0a(*(undefined2 *)((int)DAT_1018_0522 + 0xac),
                        *(undefined2 *)((int)DAT_1018_0522 + 0xae),uVar13,uVar14);
          goto LAB_1008_61a4;
        }
        _LLSEEK(0x1088,0,local_10,local_e);
        goto LAB_1008_61de;
      }
      if ((int)DAT_1018_0088 < 0) {
        FUN_1008_2a44(DAT_1018_053a,DAT_1018_053c,0x72c4,0x1010);
      }
      else {
        FUN_1010_3818(DAT_1018_053a,DAT_1018_053c);
      }
      uVar14 = 0;
      uVar13 = 0;
      uVar11 = FUN_1010_5f60(local_44c);
      uVar12 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      DAT_1018_0088 = uVar9;
      local_8 = uVar11;
      if ((*(char *)((int)_DAT_1018_052a + 0x18) == '\0') &&
         (*(int *)((int)_DAT_1018_052a + 0x16) == 0)) goto LAB_1008_614a;
      FUN_1010_3fb6((uint)local_c,local_c._2_2_);
    }
    pcVar8 = local_dbc;
    goto LAB_1008_611e;
  }
LAB_1008_627a:
  if (((local_11 & 0x20) == 0) && (*(int *)(iVar7 + 0x20) == 0)) {
    if (local_24c[0] != '\0') {
      uVar13 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      LSTRCPY(uVar14,*(undefined2 *)((int)DAT_1018_0522 + 0xa8),
              *(undefined2 *)((int)DAT_1018_0522 + 0xaa),local_54c);
      LSTRCAT(0x1088,local_3a,unaff_SS,local_54c);
      uVar14 = 0x1010;
      FUN_1010_5b96(local_54c);
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      iVar7 = (int)_DAT_1018_052a;
      if ((((*(uint *)(iVar7 + 0x24) & 1) != 0) && ((local_12 & 0x40) == 0)) && (iVar10 == 0)) {
        bVar15 = CARRY2(local_2a,DAT_1018_0504);
        iVar3 = local_28 + DAT_1018_0506;
        *(int *)(iVar7 + 0x10) = local_2a + DAT_1018_0504;
        *(int *)(iVar7 + 0x12) = iVar3 + (uint)bVar15;
      }
    }
    if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == 0) {
      INVALIDATERGN(uVar14,0,0,DAT_1018_10b2,iVar6);
    }
    uVar14 = 0x1008;
    UPDATESCREEN(1);
    uVar9 = extraout_DX_03;
  }
  if (local_24c[0] != '\0') {
    LSTRCPY(uVar14,local_dbc,unaff_SS,local_44c);
    LSTRCPY(0x1088,local_dbc,unaff_SS,local_54c);
    FUN_1010_3fea(local_44c);
    FUN_1010_3fea(local_24c);
    FUN_1010_3fea(local_54c);
    uVar17 = (*DAT_1018_04b0)(0x1010,local_64c);
    uVar9 = (uint)((ulong)uVar17 >> 0x10);
    if ((int)uVar17 != 0) {
      FUN_1010_3818(local_54c);
      goto LAB_1008_63a7;
    }
  }
  local_34c[0] = '\0';
  if ((DAT_1018_0520 == '\x01') || ((local_11 & 1) == 0)) {
    iVar6 = FUN_1010_41aa(local_14c);
    if (iVar6 == 0) {
      local_1e = 1;
    }
    if ((DAT_1018_0520 == '\x01') && ((local_11 & 4) == 0)) goto LAB_1008_6928;
    if ((DAT_1018_04fd != '\0') && ((local_11 & 4) == 0)) {
      LSTRCPY(0x1010,local_14c,unaff_SS,local_34c);
      uVar9 = extraout_DX_08;
      iVar6 = FUN_1008_bd62(local_34c);
      if (iVar6 != 0) {
        local_34c[0] = '\0';
      }
    }
    if ((local_11 & 0x40) != 0) {
      FUN_1010_585c(local_11bc);
      if (iVar10 == 0) {
        uVar13 = 0x1008;
        local_8 = FUN_1008_bd62(local_dbc);
      }
      else {
        uVar13 = 0x1010;
        local_8 = FUN_1010_5f60(local_dbc);
      }
      if (local_8 != 0) {
        if (local_8 == 1) {
          pcVar8 = local_dbc;
        }
        else {
          pcVar8 = local_14c;
        }
        LSTRCPY(uVar13,pcVar8,unaff_SS,local_44c);
        FUN_1010_3fea(local_44c);
        _WSPRINTF(0x1010,local_64c);
LAB_1008_63a7:
        FUN_1008_ba0a(local_64c);
        return -2;
      }
      LSTRCPY(uVar13,local_11bc,unaff_SS,local_dbc);
      uVar9 = extraout_DX_09;
    }
    do {
      FUN_1010_386c(local_14c);
      FUN_1010_3818(local_14c);
      iVar6 = FUN_1010_3c36(local_dbc);
      iVar10 = FUN_1008_c190(local_14c);
    } while (iVar10 != 0);
    if (iVar6 != 0) {
      iVar6 = FUN_1010_5216(0,0,local_dbc);
      if (iVar6 == 0) {
        FUN_1010_3818(local_dbc);
      }
      if (iVar6 < 0) {
        return iVar6;
      }
      FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x72ce,0x1010);
    }
  }
  else {
    pcVar8 = (char *)FUN_1008_c0ee(local_14c);
    local_22 = (char *)CONCAT22(uVar9,pcVar8);
    LSTRCPY(0x1008,pcVar8,uVar9,local_74c);
    LSTRCPY(0x1088,local_14c,unaff_SS,local_11bc);
    ((char *)local_22)[-0x1071] = '\0';
    local_16 = 0x104;
    local_14 = 0x104;
    GETWINDOWSDIRECTORY(0x1088,0x100,local_44c);
    GETSYSTEMDIRECTORY(0x1088,0x100,local_54c);
    iVar6 = LSTRCMPI(0x1088,local_44c,unaff_SS,local_11bc);
    uVar9 = (uint)(iVar6 == 0);
    if (uVar9 == 0) {
      iVar6 = LSTRCMPI(0x1088,local_54c,unaff_SS,local_11bc);
      uVar9 = (uint)(iVar6 == 0);
    }
    local_4 = FUN_1010_4bf6(local_dbc);
    if (uVar9 == 0) {
      LSTRCPY(0x1010,local_11bc,unaff_SS,DAT_1018_08e2);
      LSTRCPY(0x1088,local_11bc,unaff_SS,DAT_1018_046e);
    }
    else {
      iVar6 = LSTRCMPI(0x1010,DAT_1018_08e2,DAT_1018_08e4,local_11bc);
      if ((iVar6 == 0) && ((local_11 & 0x40) != 0)) {
        *_DAT_1018_08e2 = '\0';
      }
      if (((DAT_1018_0456 != 0) && (DAT_1018_09ee == 0)) && (local_4 == 0)) {
        _WOWCALLPROC32(DAT_1018_0960,DAT_1018_0962,2,0,2,0,local_64c);
        iVar6 = LSTRCMPI(0x1010,local_54c,unaff_SS,DAT_1018_046e);
        if (iVar6 == 0) {
          iVar6 = LSTRCMPI(0x1088,local_64c,unaff_SS,DAT_1018_08e2);
          if (iVar6 == 0) {
            *_DAT_1018_08e2 = '\0';
          }
        }
      }
      iVar6 = LSTRCMPI(0x1088,local_44c,unaff_SS,DAT_1018_046e);
      if (iVar6 == 0) {
        FUN_1010_24b8(local_54c);
        iVar6 = LSTRCMPI(0x1010,local_54c,unaff_SS,local_44c);
        uVar9 = (uint)(iVar6 == 0);
      }
    }
    local_6 = uVar9;
    if ((local_12 & 0x20) != 0) {
      local_6 = 0;
    }
    _WSPRINTF(0x1088,local_14c);
    _WSPRINTF(0x1088,local_34c);
    if (*_DAT_1018_08e2 == '\0') {
      LSTRCPY(0x1088,local_14c,unaff_SS,local_34c);
    }
    iVar6 = 1;
    uVar13 = 0x1010;
    FUN_1010_386c(local_34c);
    if ((DAT_1018_04fd != '\0') && ((local_11 & 4) == 0)) {
      uVar13 = 0x1008;
      iVar6 = FUN_1008_bd62(local_34c);
    }
    if (iVar6 != 0) {
      local_34c[0] = '\0';
    }
    LSTRCPY(uVar13,local_dbc,unaff_SS,local_11bc);
    uVar9 = extraout_DX_04;
    pcVar8 = (char *)FUN_1008_c0ee(local_11bc);
    if ((local_11bc < pcVar8) && (pcVar8[-1] == '\\')) {
      pcVar8 = pcVar8 + -1;
    }
    *pcVar8 = '\0';
    local_8 = uVar9;
    if (local_11bc[2] == '\0') {
      LSTRCAT(0x1008,0x704e,0x1010,local_11bc);
      uVar9 = extraout_DX_05;
    }
    *DAT_1018_044e = 0;
    local_16 = 0x104;
    iVar6 = FUN_1010_41aa(local_14c);
    uVar5 = local_4;
    uVar11 = local_6;
    local_1e = (uint)(iVar6 == 0);
    do {
      local_c._0_2_ = FUN_1010_4caa(uVar5,-(uVar11 == 0) & 2,local_3e,local_3c,local_74c);
      local_c._2_2_ = uVar9;
      if (((uint)local_c & 1) != 0) {
        FUN_1008_6c88(DAT_1018_046e,DAT_1018_0470,(undefined1 *)DAT_1018_044e,DAT_1018_044e._2_2_);
      }
      if (((((uint)local_c & 8) != 0) && (((uint)local_c & 0x84) == 0)) &&
         (local_c._0_2_ = FUN_1010_4caa(uVar5,-(uVar11 == 0) & 2U | 1,local_3e,local_3c,local_74c),
         local_c._2_2_ = uVar9, ((uint)local_c & 1) != 0)) {
        FUN_1008_6c88(DAT_1018_046e,DAT_1018_0470,(undefined1 *)DAT_1018_044e,DAT_1018_044e._2_2_);
      }
      if (((((uint)local_c & 0x200) != 0) && (iVar6 = FUN_1010_41aa(local_14c), iVar6 == 0)) &&
         (iVar6 = FUN_1010_3952(local_14c), iVar6 == 0)) {
        if ((local_8bc & 0x10) == 0) {
          local_c._0_2_ = (uint)local_c | 0x80;
        }
        FUN_1010_3bf0(local_9bc);
      }
      local_8 = (uint)(((uint)local_c & 0x80) != 0);
      iVar6 = FUN_1008_c190(local_14c);
    } while (iVar6 != 0);
    local_4 = 1;
    if (((uint)local_c & 0xfe) == 0) {
      uVar11 = 1;
    }
    else {
      if (((uint)local_c & 0x80) == 0) {
        local_4 = 1;
        uVar11 = 1;
        FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x72d0,0x1010);
      }
      else {
        iVar6 = FUN_1010_5216(1,local_11 & 0x40,local_dbc);
        uVar11 = (uint)(iVar6 != 1);
        if (iVar6 < 0) {
          return iVar6;
        }
        FUN_1010_1e46(DAT_1018_001a,DAT_1018_001c,0x72ce,0x1010);
        local_4 = uVar11;
      }
      if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) &&
         (((((uint)local_c & 0x80) == 0 && (DAT_1018_04fe == 0)) &&
          (((FILEWRITE(0x25,0x72d2,0x1010,DAT_1018_0010,DAT_1018_0012), (local_11 & 2) == 0 ||
            (DAT_1018_09da == 0)) || (uVar9 = extraout_DX_06, DAT_1018_0456 == 0)))))) {
        FILEWRITE(1,0x7096,0x1010,DAT_1018_0010,DAT_1018_0012);
        uVar9 = extraout_DX_07;
      }
      if (local_34c[0] != '\0') {
        FUN_1010_3818(local_34c);
        local_34c[0] = '\0';
      }
    }
    if (((local_11 & 0x40) == 0) && (uVar11 != 0)) {
LAB_1008_6928:
      FUN_1010_3818(local_dbc);
    }
  }
  if ((local_11 & 0x41) == 0x41) {
    uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    iVar6 = (int)_DAT_1018_052a;
    puVar1 = (uint *)(iVar6 + 0x10);
    uVar9 = *puVar1;
    *puVar1 = *puVar1 + local_1a;
    piVar2 = (int *)(iVar6 + 0x12);
    *piVar2 = *piVar2 + local_18 + (uint)CARRY2(uVar9,local_1a);
    uVar9 = local_18;
  }
  if ((DAT_1018_09da != 0) && (DAT_1018_0456 != 0)) {
    FUN_1008_7098(local_14c);
  }
  if (((local_12 & 0x10) != 0) && (DAT_1018_0520 != '\x01')) {
    uVar13 = FUN_1000_0e4d(0x100);
    iVar6 = DAT_1018_0a40 * 4;
    uVar14 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    iVar10 = (int)DAT_1018_0462;
    *(undefined2 *)(iVar6 + iVar10) = uVar13;
    *(uint *)(iVar6 + iVar10 + 2) = uVar9;
    uVar14 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    uVar13 = *(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462 + 2);
    LSTRCPY(0x1000,local_14c,unaff_SS,*(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462));
    uVar14 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    FUN_1010_3fea(*(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462),
                  *(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462 + 2),0,uVar13);
    DAT_1018_0a40 = DAT_1018_0a40 + 1;
  }
  if ((local_11 & 4) != 0) {
    return 0;
  }
  FUN_1008_b61a(local_14c);
  if (local_34c[0] == '\0') {
    return 0;
  }
  if ((((local_32 != local_2a) || (local_30 != local_28)) || (local_2e != local_26)) ||
     (local_2c != local_24)) {
    FUN_1008_b61a(local_34c);
    return 0;
  }
  pcVar8 = local_34c;
LAB_1008_611e:
  FUN_1010_3818(pcVar8);
  return 0;
}



/* ==== FUN_1008_6c66 @ 1008:6c66 ==== 
 * signature: undefined __cdecl16far FUN_1008_6c66(void)
 * body: 1008:6c66-1008:6c86
 */

int __cdecl16far FUN_1008_6c66(uint param_1,int param_2)

{
  if ((-1 < param_2) && ((0 < param_2 || (9 < param_1)))) {
    return param_1 + 0x57;
  }
  return param_1 + 0x30;
}



/* ==== FUN_1008_6c88 @ 1008:6c88 ==== 
 * signature: undefined __cdecl16far FUN_1008_6c88(void)
 * body: 1008:6c88-1008:6cdd
 */

void __cdecl16far
FUN_1008_6c88(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined1 local_102 [256];
  
  LSTRCPY(unaff_CS,param_1,param_2,local_102);
  uVar2 = 0x1010;
  cVar1 = FUN_1010_6b9a(local_102);
  if (cVar1 != '\\') {
    uVar2 = 0x1088;
    LSTRCAT(0x1010,0x704e,0x1010,local_102);
  }
  LSTRCAT(uVar2,param_3,param_4,local_102);
  FUN_1010_3818(local_102);
  return;
}



/* ==== FUN_1008_6cde @ 1008:6cde ==== 
 * signature: undefined __cdecl16far FUN_1008_6cde(void)
 * body: 1008:6cde-1008:7096
 */

void __cdecl16far FUN_1008_6cde(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_DX;
  int extraout_DX_00;
  int iVar4;
  uint *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  code *pcVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined1 local_36c [512];
  undefined1 local_16c [256];
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_14;
  int local_10;
  undefined2 local_e;
  undefined4 local_c;
  uint local_8;
  uint local_6;
  uint local_4;
  
  for (iVar8 = 0; iVar8 < DAT_1018_0a40; iVar8 = iVar8 + 1) {
    uVar9 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    LSTRCPY(unaff_CS,*(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462),
            *(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462 + 2),local_16c);
    FUN_1010_24b8(local_16c);
    FUN_1010_3fea(local_16c);
    FUN_1000_06ec(0x1010,local_16c);
    uVar9 = 0x1008;
    UPDATESCREEN(0);
    if (DAT_1018_04f6 != '\0') {
      uVar10 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      uVar11 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
      uVar9 = 0x1010;
      FUN_1010_44a0(0,*(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462),
                    *(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462 + 2),
                    *(undefined2 *)((int)DAT_1018_0522 + 0x48),
                    *(undefined2 *)((int)DAT_1018_0522 + 0x4a),2);
    }
    iVar4 = iVar8 * 4;
    iVar2 = *(int *)(iVar4 + (int)DAT_1018_0462);
    uVar3 = ((int *)(iVar4 + (int)DAT_1018_0462))[1];
    local_4 = uVar3;
    iVar1 = LSTRLEN(uVar9,iVar2);
    uVar7 = iVar2 + iVar1 + -3;
    if (uVar7 < *(uint *)(iVar4 + (int)DAT_1018_0462)) {
      puVar5 = (uint *)(iVar8 * 4 + (int)DAT_1018_0462);
      uVar7 = *puVar5;
      local_4 = puVar5[1];
    }
    uVar14 = local_4;
    iVar2 = LSTRCMPI(0x1088,0x72f8,0x1010,uVar7);
    if (iVar2 == 0) {
      uVar9 = 0x1088;
      uVar3 = Ordinal_20(0x1088,1,local_16c);
      if (uVar3 < 0x21) {
        local_e = 1;
      }
      else {
        local_e = 0;
        uVar9 = 0x1008;
        FUN_1008_c238(uVar3);
      }
    }
    else {
      local_e = 1;
      puVar6 = (undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462);
      uVar9 = 0x1010;
      iVar2 = FUN_1010_57a8(*puVar6,puVar6[1],uVar14,uVar3);
      if ((iVar2 == 0) || (DAT_1018_0456 != 0)) {
        if (iVar2 == 0) {
          uVar10 = 0x1010;
          uVar9 = 0x1088;
          uVar3 = LOADLIBRARY(0x1010,0x7310);
          local_4 = uVar3;
          if (0x1f < uVar3) {
            pcVar12 = (code *)GETPROCADDRESS(0x1088,0x731a,0x1010);
            local_14 = pcVar12;
            if (pcVar12 != (code *)0x0) {
              iVar2 = (*(code *)pcVar12)(0x1088,0,0,uVar3,uVar10);
              if (iVar2 == 0) {
                uVar11 = 0x1010;
                local_6 = LOADLIBRARY(0x1088,0x7328);
                uVar10 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
                uVar9 = *(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462 + 2);
                uVar3 = LOADLIBRARY(0x1088,*(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462));
                local_8 = uVar3;
                if (0x1f < uVar3) {
                  pcVar12 = (code *)GETPROCADDRESS(0x1088,0x7332,0x1010);
                  local_c = pcVar12;
                  if (pcVar12 != (code *)0x0) {
                    iVar2 = (*(code *)pcVar12)(0x1088,uVar3,uVar9,uVar11);
                    if (iVar2 == 0) {
                      local_e = 0;
                    }
                  }
                  FREELIBRARY(0x1088,local_8);
                }
                if (0x1f < local_6) {
                  FREELIBRARY(0x1088,local_6);
                }
              }
            }
            uVar3 = local_4;
            pcVar12 = (code *)GETPROCADDRESS(0x1088,0x7344,0x1010);
            local_c = pcVar12;
            if (pcVar12 != (code *)0x0) {
              (*(code *)pcVar12)(0x1088,uVar3);
            }
            uVar9 = 0x1088;
            FREELIBRARY(0x1088,local_4);
          }
        }
        else {
          FUN_1000_05fe(&local_6c);
          local_6c = 0x48;
          local_6a = 0;
          _WSPRINTF(0x1000,local_36c);
          uVar9 = 0x1010;
          iVar2 = extraout_DX;
          iVar4 = _WOWCALLPROC32(DAT_1018_0970,DAT_1018_0972,0x3cf,0,10,0,0,0,local_36c);
          iVar1 = iVar8;
          if (iVar2 != 0 || iVar4 != 0) {
            do {
              local_10 = iVar1;
              UPDATESCREEN(0);
              uVar9 = 0x1010;
              iVar2 = extraout_DX_00;
              iVar1 = _WOWCALLPROC32(DAT_1018_0974,DAT_1018_0976,1,0,2,0,local_24,local_22,&local_6)
              ;
              if (iVar2 == 0 && iVar1 == 0) {
                local_6 = 1;
                local_4 = 0;
              }
            } while ((local_6 == 0x103) && (iVar1 = local_10, local_4 == 0));
            if (local_4 == 0 && local_6 == 0) {
              local_e = 0;
            }
          }
        }
      }
    }
    if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) && (DAT_1018_04fe == 0)) {
      _WSPRINTF(uVar9,local_36c);
      puVar13 = local_36c;
      uVar9 = unaff_SS;
      uVar10 = unaff_SS;
      iVar2 = DAT_1018_0010;
      uVar11 = LSTRLEN(0x1088,puVar13);
      FILEWRITE(uVar11,uVar9,puVar13,uVar10,iVar2);
    }
    uVar9 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    unaff_CS = 0x1000;
    FUN_1000_0e2c(*(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462),
                  *(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462 + 2));
  }
  DAT_1018_0a40 = 0;
  return;
}



/* ==== FUN_1008_7098 @ 1008:7098 ==== 
 * signature: undefined __cdecl16far FUN_1008_7098(void)
 * body: 1008:7098-1008:7158
 */

void __cdecl16far FUN_1008_7098(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int extraout_DX;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  int local_20a;
  int local_208;
  undefined1 local_10a [264];
  
  iVar3 = 0;
  LSTRCPY(unaff_CS,param_1,param_2,local_10a);
  iVar2 = extraout_DX;
  FUN_1010_3fea(local_10a);
  iVar1 = FUN_1008_4b84(2,DAT_1018_002e,DAT_1018_0030,&local_20a);
  if (iVar2 == 0 && iVar1 == 0) {
    iVar3 = thunk_FUN_1000_0f30(&local_20a);
  }
  if (param_4 == 0) {
    if ((param_3 != 0) && (iVar3 == 0)) {
      iVar3 = 1;
    }
    local_20a = iVar3 + 1;
    local_208 = local_20a >> 0xf;
    FUN_1008_4a8e(2,DAT_1018_002e,DAT_1018_0030,local_10a);
  }
  else if (0 < iVar3) {
    FUN_1008_1794(0x7386,0x1010);
    return;
  }
  return;
}



/* ==== FUN_1008_715a @ 1008:715a ==== 
 * signature: undefined __cdecl16far FUN_1008_715a(void)
 * body: 1008:715a-1008:741a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_715a(void)

{
  uint *puVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined1 auStack_206 [256];
  undefined1 local_106 [252];
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  if (*(int *)((int)_DAT_1018_052a + 0x20) != 0) {
    return 0;
  }
  if (*(char *)(DAT_1018_00f4 + 0xd) != '\0') {
    iVar6 = DAT_1018_00f6 + (-(uint)(0xfff2 < DAT_1018_00f4) & 0x8c);
    uVar3 = FUN_1008_c430(DAT_1018_00f4 + 0xd,iVar6);
    local_4 = iVar6;
    FUN_1010_1dba(DAT_1018_00f4 + 0xd,DAT_1018_00f6 + (-(uint)(0xfff2 < DAT_1018_00f4) & 0x8c),
                  local_106);
    iVar6 = LSTRCMPI(0x1010,uVar3,local_4,local_106);
    if (iVar6 != 0) {
      return 0;
    }
  }
  FUN_1008_c34a();
  iVar6 = DAT_1018_00f6 + (-(uint)(0xfffa < DAT_1018_00f4) & 0x8c);
  iVar7 = DAT_1018_00f6 + (-(uint)(0xfffe < DAT_1018_00f4) & 0x8c);
  puVar1 = (uint *)(DAT_1018_00f4 + 1);
  local_6 = *(uint *)(DAT_1018_00f4 + 5) - *puVar1;
  local_4 = (*(int *)(DAT_1018_00f4 + 7) - *(int *)(DAT_1018_00f4 + 3)) -
            (uint)(*(uint *)(DAT_1018_00f4 + 5) < *puVar1);
  uVar4 = *(uint *)(DAT_1018_00f4 + 1);
  bVar9 = CARRY2(uVar4,DAT_1018_10b6);
  iVar6 = *(int *)(DAT_1018_00f4 + 3) + DAT_1018_10b8;
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar7 = (int)_DAT_1018_052a;
  *(int *)(iVar7 + 4) = uVar4 + DAT_1018_10b6;
  *(int *)(iVar7 + 6) = iVar6 + (uint)bVar9;
  if (DAT_1018_0a08 != 0 || DAT_1018_0a06 != 0) {
    uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    if ((*(int *)((int)_DAT_1018_052a + 4) == DAT_1018_0a1a) &&
       (*(int *)((int)_DAT_1018_052a + 6) == DAT_1018_0a1c)) goto LAB_1008_733b;
  }
  if (DAT_1018_0a08 != 0 || DAT_1018_0a06 != 0) {
    FUN_1010_5f4a(DAT_1018_0a00);
  }
  iVar6 = DAT_1018_00f6 + (-(uint)(0xfff6 < DAT_1018_00f4) & 0x8c);
  DAT_1018_0a06 =
       FUN_1010_5f26(*(undefined2 *)(DAT_1018_00f4 + 9),*(undefined2 *)(DAT_1018_00f4 + 0xb),0xa00,
                     0x1018);
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar7 = (int)_DAT_1018_052a;
  DAT_1018_0a1a = *(int *)(iVar7 + 4);
  DAT_1018_0a1c = *(int *)(iVar7 + 6);
  if (iVar6 == 0 && DAT_1018_0a06 == 0) {
    DAT_1018_0a08 = iVar6;
    return 1;
  }
  iVar7 = *(int *)(iVar7 + 0x14);
  DAT_1018_0a08 = iVar6;
  FUN_1008_c694();
  iVar6 = DAT_1018_0a08;
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar8 = (int)_DAT_1018_052a;
  *(int *)(iVar8 + 0x70) = DAT_1018_0a06;
  *(int *)(iVar8 + 0x72) = iVar6;
  DAT_1018_047e = 0;
  DAT_1018_047c = 0;
  FUN_1010_4e6e(*(undefined2 *)((int)_DAT_1018_052a + 0x14),0,0,local_6,local_4,0,0);
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar6 = (int)_DAT_1018_052a;
  *(undefined2 *)(iVar6 + 0x72) = 0;
  *(undefined2 *)(iVar6 + 0x70) = 0;
  if (iVar7 == -1) {
    _LCLOSE(0x1010,*(undefined2 *)((int)_DAT_1018_052a + 0x14));
    *(undefined2 *)((int)_DAT_1018_052a + 0x14) = 0xffff;
  }
LAB_1008_733b:
  local_6 = 0;
  local_4 = 0;
  DAT_1018_10c0 = 0;
  while( true ) {
    iVar7 = FUN_1008_741c(local_6);
    iVar6 = local_4;
    if (iVar7 < 0) {
      FUN_1008_ba0a(DAT_1018_0026,DAT_1018_0028);
      return 1;
    }
    if (iVar7 == 0x400) break;
    if (iVar7 == 0x800) {
      return 0;
    }
    uVar4 = iVar7 * 4 + 1;
    puVar5 = (uint *)(uVar4 + DAT_1018_09b4);
    iVar7 = (uint)CARRY2(uVar4,DAT_1018_09b4) * 0x100 + DAT_1018_09b6;
    uVar4 = *puVar5;
    local_a = uVar4 + DAT_1018_09b4;
    local_8 = (puVar5[1] + (uint)CARRY2(uVar4,DAT_1018_09b4)) * 0x100 + DAT_1018_09b6;
    cVar2 = *(char *)(local_a + 4);
    if (cVar2 == '\0') {
      if (local_4 == 0) {
        return 0;
      }
      local_4 = local_4 + -1;
      local_6 = (uint)(byte)auStack_206[iVar6 + -1];
    }
    else {
      if (cVar2 == '\x01') {
        return 0;
      }
      if (cVar2 == '\x02') {
        auStack_206[local_4] = (undefined1)local_6;
        local_4 = local_4 + 1;
        local_6 = (uint)*(char *)(local_a + 3);
      }
      else if (cVar2 == '\x03') {
        return 1;
      }
    }
  }
  return 1;
}



/* ==== FUN_1008_741c @ 1008:741c ==== 
 * signature: undefined __cdecl16far FUN_1008_741c(void)
 * body: 1008:741c-1008:7777
 */

char * __cdecl16far FUN_1008_741c(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 local_48 [16];
  undefined1 local_28 [18];
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  uVar1 = param_1 * 8;
  iVar5 = (((int)uVar1 >> 0xf) + (uint)CARRY2(uVar1,DAT_1018_0a06)) * 0x100 + DAT_1018_0a08;
  local_a = *(uint *)(uVar1 + DAT_1018_0a06);
  local_8 = ((uint *)(uVar1 + DAT_1018_0a06))[1];
  uVar10 = 0x40;
  uVar1 = uVar1 + 4;
  iVar5 = (((int)uVar1 >> 0xf) + (uint)CARRY2(uVar1,DAT_1018_0a06)) * 0x100 + DAT_1018_0a08;
  uVar3 = *(uint *)(uVar1 + DAT_1018_0a06);
  local_e = uVar3 - local_a;
  local_c = (((uint *)(uVar1 + DAT_1018_0a06))[1] - local_8) - (uint)(uVar3 < local_a);
  local_12 = GLOBALALLOC(unaff_CS,local_e,local_c);
  if (local_12 == 0) {
    local_6._0_2_ = (char *)0xfffe;
  }
  else {
    uVar9 = 0x1088;
    uVar8 = GLOBALLOCK(0x1088,local_12,uVar10);
    local_14 = (int)((ulong)uVar8 >> 0x10);
    if (DAT_1018_09ae != 0) {
      if (DAT_1018_0a0e == 0) {
        uVar9 = 0;
        DAT_1018_0a0e =
             CREATEWINDOWEX(0x1088,0,0,DAT_1018_09d8,0,DAT_1018_044c,1,1,0,0,0x80,0x80c8,0x7106,
                            0x1010,0x6fb4,0x1010,1);
        DAT_1018_0902 = 1;
      }
      if (DAT_1018_10c0 == 0) {
        puVar2 = (undefined2 *)(local_a + DAT_1018_0a06);
        iVar5 = (local_8 + CARRY2(local_a,DAT_1018_0a06)) * 0x100 + DAT_1018_0a08;
        *puVar2 = 0x40;
        puVar2[1] = 0x5000;
      }
    }
    FUN_1000_05a0((int)uVar8,local_14,local_a + DAT_1018_0a06,
                  (local_8 + CARRY2(local_a,DAT_1018_0a06)) * 0x100 + DAT_1018_0a08,local_e,uVar9);
    iVar5 = local_12;
    GLOBALUNLOCK(0x1000,local_12);
    local_16 = local_a + DAT_1018_0a06;
    local_14 = (local_8 + CARRY2(local_a,DAT_1018_0a06)) * 0x100 + DAT_1018_0a08;
    uVar3 = param_1 * 8 + 4;
    iVar6 = (((int)uVar3 >> 0xf) + (uint)CARRY2(uVar3,DAT_1018_0a06)) * 0x100 + DAT_1018_0a08;
    uVar1 = *(uint *)(uVar3 + DAT_1018_0a06);
    pcVar4 = (char *)(uVar1 + DAT_1018_0a06);
    iVar7 = (((uint *)(uVar3 + DAT_1018_0a06))[1] + (uint)CARRY2(uVar1,DAT_1018_0a06)) * 0x100 +
            DAT_1018_0a08;
    iVar6 = (int)*pcVar4;
    local_10 = iVar6;
    if (iVar6 < 1) {
      local_6 = (char *)CONCAT22(iVar7 + (-(uint)((char *)0xfffe < pcVar4) & 0x8c),pcVar4 + 1);
    }
    else {
      local_6 = (char *)CONCAT22(iVar7 + (-(uint)((char *)0xfffe < pcVar4) & 0x8c),pcVar4 + 1);
      iVar7 = DAT_1018_10c0 * 4;
      *(int *)(iVar7 + 0x4c4) = (int)local_48;
      *(undefined2 *)(iVar7 + 0x4c6) = unaff_SS;
      local_8 = 0;
      for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + 1) {
        uVar10 = CREATEFONTINDIRECT(0x1088,(char *)local_6);
        local_48[iVar7] = uVar10;
        local_6 = (char *)CONCAT22(local_6._2_2_ +
                                   (-(uint)((char *)0xffcd < (char *)local_6) & 0x8c),
                                   (char *)local_6 + 0x32);
      }
    }
    uVar1 = 0;
    while (uVar3 = uVar1, (int)uVar3 < DAT_1018_0544) {
      while( true ) {
        if (*local_6 == '\0') break;
        local_6 = (char *)CONCAT22(local_6._2_2_ +
                                   (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                   (char *)local_6 + 1);
      }
      local_6 = (char *)CONCAT22(local_6._2_2_ + (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                 (char *)local_6 + 1);
      local_8 = uVar3;
      uVar1 = uVar3 + 1;
    }
    DAT_1018_0a02 = (char *)local_6;
    DAT_1018_0a04 = local_6._2_2_;
    uVar1 = 0;
    while (uVar3 = uVar1, (int)uVar3 < DAT_1018_05ae - DAT_1018_0544) {
      while( true ) {
        if (*local_6 == '\0') break;
        local_6 = (char *)CONCAT22(local_6._2_2_ +
                                   (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                   (char *)local_6 + 1);
      }
      local_6 = (char *)CONCAT22(local_6._2_2_ + (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                 (char *)local_6 + 1);
      local_8 = uVar3;
      uVar1 = uVar3 + 1;
    }
    iVar6 = DAT_1018_10c0 * 4;
    *(undefined2 *)(iVar6 + 0x9b4) = (char *)local_6;
    *(undefined2 *)(iVar6 + 0x9b6) = local_6._2_2_;
    DAT_1018_052e = -1;
    if ((DAT_1018_09ae == 0) || (param_1 != 0)) {
      uVar10 = DAT_1018_044c;
      if (DAT_1018_10c0 != 0) {
        uVar10 = *(undefined2 *)(DAT_1018_10c0 * 2 + 0x4e4);
      }
      iVar6 = DAT_1018_09d8;
      iVar5 = DIALOGBOXINDIRECT(0x1088,0x7778,0x1008,uVar10,local_12);
    }
    else {
      iVar6 = CREATEDIALOGINDIRECT(0x1088,0x7778,0x1008,DAT_1018_0a0e,local_16,local_14);
      local_6 = (char *)CONCAT22(iVar6,(char *)local_6);
      while (DAT_1018_052e < 0) {
        iVar7 = GETMESSAGE(0x1088,0,0,0,local_28,unaff_SS,iVar5);
        if ((-1 < iVar7) &&
           (iVar5 = iVar6, iVar7 = ISDIALOGMESSAGE(0x1088,local_28,unaff_SS), iVar7 == 0)) {
          TRANSLATEMESSAGE(0x1088,local_28);
          DISPATCHMESSAGE(0x1088,local_28);
        }
      }
      DESTROYWINDOW(0x1088,iVar6);
      iVar5 = DAT_1018_052e;
    }
    local_6 = (char *)CONCAT22(local_6._2_2_,iVar5);
    if ((DAT_1018_053e != 0) && (DAT_1018_10c0 == 0)) {
      DELETEOBJECT(0x1088,DAT_1018_053e,iVar6);
      DAT_1018_053e = 0;
    }
    GLOBALFREE(0x1088,local_12);
    iVar5 = local_10;
    for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
      DELETEOBJECT(0x1088,local_48[iVar6]);
    }
  }
  return (char *)local_6;
}



/* ==== CUSTOMDLG @ 1008:7778 ==== 
 * signature: undefined __stdcall16far CUSTOMDLG(void)
 * body: 1008:7778-1008:8d01
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far CUSTOMDLG(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  byte bVar1;
  ulong uVar2;
  char cVar3;
  undefined2 uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint *puVar11;
  int in_DX;
  int extraout_DX;
  int iVar12;
  int extraout_DX_00;
  uint extraout_DX_01;
  int extraout_DX_02;
  uint extraout_DX_03;
  uint extraout_DX_04;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar18;
  undefined4 uVar19;
  long lVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined1 local_446 [256];
  byte local_346;
  undefined1 local_2d6 [256];
  char local_1d6 [256];
  char local_d6 [128];
  undefined2 local_56 [16];
  uint local_36;
  byte *local_34;
  int local_32;
  int local_30;
  undefined4 local_2e;
  int local_2a;
  uint local_28;
  int local_26;
  int local_24;
  uint local_22;
  uint local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if ((DAT_1018_09ae == 0) || (DAT_1018_10c0 != 0)) {
    local_28 = param_5;
  }
  else {
    local_28 = DAT_1018_0a0e;
  }
  local_26 = param_1;
  local_22 = param_3;
  local_30 = param_2;
  if (param_4 == 2) {
    if ((DAT_1018_10c0 == 0) && (DAT_1018_052e < 0)) {
      DAT_1018_052e = 0x400;
    }
    return 0;
  }
  if (param_4 == 0xf) {
    BEGINPAINT(unaff_CS,local_56,unaff_SS,param_5);
    iVar15 = extraout_DX;
    pcVar5 = (char *)FUN_1008_9dd0(param_5);
    local_16 = (char *)CONCAT22(iVar15,pcVar5);
    if (iVar15 == 0 && pcVar5 == (char *)0x0) {
      return 0;
    }
    local_2a = (int)*local_16;
    local_12 = GETDIALOGBASEUNITS(0x1008);
    uVar8 = 0x1088;
    uVar21 = local_56[0];
    SETSTRETCHBLTMODE(0x1088,3);
    for (iVar15 = 0; iVar15 < local_2a; iVar15 = iVar15 + 1) {
      uVar6 = iVar15 * 4 + 1;
      iVar12 = (uint)CARRY2(uVar6,(uint)(char *)local_16) * 0x100 + local_16._2_2_;
      uVar10 = *(uint *)((char *)local_16 + uVar6);
      pcVar5 = (char *)local_16 + uVar10;
      iVar12 = (*(uint *)((int)((char *)local_16 + uVar6) + 2) +
               (uint)CARRY2(uVar10,(uint)(char *)local_16)) * 0x100 + local_16._2_2_;
      local_1a = (char *)CONCAT22(iVar12,pcVar5);
      if ((*pcVar5 == '\0') && (pcVar5[4] == '\x02')) {
        uVar6 = DAT_1018_0544 * 4 + 0x13;
        iVar13 = (((int)uVar6 >> 0xf) + (uint)CARRY2(uVar6,(uint)pcVar5)) * 0x100 + iVar12;
        uVar10 = *(uint *)(pcVar5 + uVar6);
        pbVar14 = (byte *)((char *)local_16 + uVar10);
        iVar13 = (*(uint *)((int)(pcVar5 + uVar6) + 2) + (uint)CARRY2(uVar10,(uint)(char *)local_16)
                 ) * 0x100 + local_16._2_2_;
        local_1e = (byte *)CONCAT22(iVar13,pbVar14);
        bVar1 = *pbVar14;
        local_6 = CONCAT22((int)(char)bVar1,(uint)local_6);
        if (((int)(char)bVar1 & 1U) == 0) {
          FUN_1008_8d02(local_56[0],pbVar14 + 1,iVar13 + (-(uint)((byte *)0xfffe < pbVar14) & 0x8c),
                        *(undefined2 *)(pcVar5 + 0xb),*(undefined2 *)(pcVar5 + 0xd),
                        *(undefined2 *)(pcVar5 + 0xf),*(undefined2 *)(pcVar5 + 0x11),bVar1 & 2,0,0,0
                        ,0,0);
          uVar8 = 0x1008;
        }
        else {
          uVar22 = 0;
          iVar13 = iVar13 + (-(uint)((byte *)0xfffe < pbVar14) & 0x8c);
          local_6 = CONCAT22(*(undefined2 *)(pbVar14 + 3),*(undefined2 *)(pbVar14 + 1));
          iVar12 = GLOBALALLOC(uVar8,*(undefined2 *)(pbVar14 + 1),*(undefined2 *)(pbVar14 + 3));
          uVar8 = 0x1088;
          if (iVar12 != 0) {
            local_e = (byte *)CONCAT22(local_1e._2_2_ +
                                       (-(uint)((byte *)0xfffa < (byte *)local_1e) & 0x8c),
                                       (byte *)local_1e + 5);
            local_24 = iVar15;
            local_a = (byte *)GLOBALLOCK(0x1088,iVar12,uVar22,uVar21);
            pbVar14 = (byte *)local_a;
            pbVar17 = (byte *)local_e;
            while ((-1 < (long)local_6 && ((0 < local_6._2_2_ || ((uint)local_6 != 0))))) {
              *pbVar14 = *pbVar17;
              pbVar14 = pbVar14 + 1;
              pbVar17 = pbVar17 + 1;
              local_6 = CONCAT22(local_6._2_2_ - (uint)((uint)local_6 == 0),(uint)local_6 + -1);
            }
            local_20 = iVar12;
            uVar4 = SETMETAFILEBITS(0x1088,iVar12);
            SETMAPMODE(0x1088,8);
            GETVIEWPORTEXTEX(0x1088,&local_28,unaff_SS);
            iVar12 = (int)local_12._2_2_;
            iVar15 = (int)local_12;
            SETVIEWPORTEXTEX(0x1088,0,0,(uint)((int)local_12._2_2_ * 0x32) >> 4,
                             (uint)((int)local_12 * 0x32) >> 3);
            uVar24 = local_56[0];
            SETVIEWPORTORGEX(0x1088,0,0,(uint)(*(int *)((char *)local_1a + 0xd) * iVar12) >> 3,
                             (uint)(*(int *)((char *)local_1a + 0xb) * iVar15) >> 2);
            uVar23 = local_56[0];
            PLAYMETAFILE(0x1088,uVar4);
            uVar22 = local_56[0];
            SETVIEWPORTEXTEX(0x1088,0,0,local_26,local_28);
            uVar8 = local_56[0];
            SETVIEWPORTORGEX(0x1088,0,0,0,0);
            DELETEMETAFILE(0x1088,uVar4,uVar8,uVar22,uVar23,uVar24);
            iVar15 = local_24;
            uVar8 = 0x1088;
          }
        }
      }
    }
    ENDPAINT(uVar8,local_56,unaff_SS);
    return 0;
  }
  if (param_4 == 0x14) {
    if (DAT_1018_0aa8._2_2_ == 0 && (undefined2 *)DAT_1018_0aa8 == (undefined2 *)0x0) {
      return 0;
    }
    if (DAT_1018_04e6 == param_5) {
      FUN_1008_8d02(param_3,(undefined2 *)DAT_1018_0aa8,DAT_1018_0aa8._2_2_,DAT_1018_05ba,
                    DAT_1018_05b8,*DAT_1018_0aa8,((undefined2 *)DAT_1018_0aa8)[1],DAT_1018_0a9c & 1,
                    DAT_1018_0a9c & 2,1,DAT_1018_04ac,DAT_1018_04ae,param_5);
      return 1;
    }
    return 0;
  }
  if (param_4 == 0x2b) {
    pcVar5 = (char *)FUN_1008_9dd0(param_5);
    local_16 = (char *)CONCAT22(in_DX,pcVar5);
    if (in_DX == 0 && pcVar5 == (char *)0x0) {
      return 0;
    }
    local_2a = (int)*local_16;
    for (iVar15 = 0; iVar15 < local_2a; iVar15 = iVar15 + 1) {
      uVar6 = iVar15 * 4 + 1;
      iVar12 = (uint)CARRY2(uVar6,(uint)pcVar5) * 0x100 + in_DX;
      uVar10 = *(uint *)(pcVar5 + uVar6);
      pcVar7 = pcVar5 + uVar10;
      iVar12 = (*(uint *)((int)(pcVar5 + uVar6) + 2) + (uint)CARRY2(uVar10,(uint)pcVar5)) * 0x100 +
               in_DX;
      local_1a = (char *)CONCAT22(iVar12,pcVar7);
      if (((*pcVar7 == '\x06') && ((pcVar7[9] & 2U) != 0)) && ((byte)pcVar7[1] - local_22 == -1))
      break;
    }
    FUN_1010_2fec(param_1,param_2,local_2a <= iVar15);
    return 1;
  }
  if (param_4 == 0x2c) {
    local_6._0_2_ = param_1;
    local_6._2_2_ = param_2;
    if (DAT_1018_01c0 == (byte *)0xffff) {
      uVar10 = param_5;
      iVar15 = SENDMESSAGE(unaff_CS,0,0,0,0x31);
      if (iVar15 == 0) {
        iVar15 = GETSTOCKOBJECT(0x1088,0xd,uVar10);
      }
      uVar8 = GETDC(0x1088,param_5);
      SELECTOBJECT(0x1088,iVar15);
      GETTEXTMETRICS(0x1088,&local_34,unaff_SS);
      GETOBJECT(0x1088,(int)&local_16 + 2,unaff_SS,0xe);
      if ((int)local_12._2_2_ < (int)local_34) {
        local_12._2_2_ = local_34;
      }
      DAT_1018_01c0 = local_12._2_2_;
      RELEASEDC(0x1088,uVar8);
    }
    *(int *)((uint)local_6 + 8) = (int)DAT_1018_01c0;
    return 1;
  }
  if (param_4 == 0x110) {
    FUN_1010_4b0e(param_5);
    DAT_1018_0538 = 1;
    FUN_1008_a494(DAT_1018_08dc,_DAT_1018_08de,DAT_1018_0a02,DAT_1018_0a04);
    if ((DAT_1018_09ae == 0) || (DAT_1018_10c0 != 0)) {
      SETWINDOWTEXT(0x1008,DAT_1018_08dc,_DAT_1018_08de,param_5);
      FUN_1010_24e6(param_5,1);
    }
    else {
      SETWINDOWPOS(0x1008,0x1d,0,0,0,0,0);
      GETWINDOWTEXT(0x1088,0x100,local_1d6);
      iVar15 = LSTRCMP(0x1088,DAT_1018_08dc,_DAT_1018_08de,local_1d6);
      if (iVar15 != 0) {
        SETWINDOWTEXT(0x1088,DAT_1018_08dc,_DAT_1018_08de,DAT_1018_0a0e);
      }
      if (DAT_1018_0902 != 0) {
        uVar10 = param_5;
        GETWINDOWRECT(0x1088,&local_a,unaff_SS);
        iVar15 = GETSYSTEMMETRICS(0x1088,7,local_a._2_2_,(byte *)local_a,DAT_1018_0a0e,uVar10);
        uVar22 = 0x1088;
        iVar15 = GETSYSTEMMETRICS(0x1088,4,(iVar15 - (int)(byte *)local_a) + (uint)local_6);
        uVar21 = 8;
        uVar8 = 0x1088;
        iVar12 = GETSYSTEMMETRICS(0x1088,8);
        MOVEWINDOW(0x1088,0,(iVar15 - (int)local_a._2_2_) + iVar12 + local_6._2_2_,uVar8,uVar21,
                   uVar22);
        FUN_1010_24e6(DAT_1018_0a0e,1);
        DAT_1018_0902 = 0;
        SHOWWINDOW(0x1010,1);
      }
    }
    *(uint *)(DAT_1018_10c0 * 2 + 0x4e6) = param_5;
    FUN_1008_9106(param_5);
    DAT_1018_0538 = 0;
    return 1;
  }
  if (param_4 != 0x111) {
    if (param_4 != 0x30f) {
      if (param_4 != 0x311) {
        return 0;
      }
      if (param_3 == param_5) {
        return 0;
      }
    }
    if (DAT_1018_0532 != 0) {
      uVar10 = param_5;
      uVar21 = GETDC();
      uVar8 = uVar21;
      uVar22 = SELECTPALETTE(0x1088,0,DAT_1018_0532);
      local_6 = CONCAT22(uVar22,(uint)local_6);
      local_24 = REALIZEPALETTE(0x1088,uVar21,uVar8,uVar10);
      if (local_24 != 0) {
        INVALIDATERECT(0x1088,1,0,0,param_5);
      }
      uVar8 = uVar21;
      SELECTPALETTE(0x1088,1,local_6._2_2_);
      REALIZEPALETTE(0x1088,uVar21,uVar8);
      RELEASEDC(0x1088,uVar21);
      return local_24;
    }
    return 0;
  }
  if (DAT_1018_0538 != 0) {
    return 0;
  }
  if (param_3 == 2) {
    uVar8 = 0x1008;
    uVar10 = local_28;
    iVar15 = FUN_1008_c6ea(local_28,0x1018);
    if (iVar15 != 0) {
      if (DAT_1018_10c0 == 0) {
        DAT_1018_052e = 0x400;
      }
      uVar8 = 0x1088;
      uVar10 = param_5;
      ENDDIALOG(0x1008,0x400);
    }
    SETFOCUS(uVar8,*(undefined2 *)(DAT_1018_10c0 * 2 + 0x4e6),uVar10);
    in_DX = extraout_DX_00;
  }
  local_36 = 0;
  local_2e = (byte *)0x0;
  local_32 = 0;
  local_34 = (byte *)0x0;
  uVar8 = 0x1008;
  pcVar5 = (char *)FUN_1008_9dd0(param_5);
  local_16 = (char *)CONCAT22(in_DX,pcVar5);
  if (in_DX == 0 && pcVar5 == (char *)0x0) {
    return 0;
  }
  local_2a = (int)*local_16;
  for (local_24 = 0; local_24 < local_2a; local_24 = local_24 + 1) {
    uVar6 = local_24 * 4 + 1;
    iVar15 = (uint)CARRY2(uVar6,(uint)(char *)local_16) * 0x100 + local_16._2_2_;
    uVar10 = *(uint *)((char *)local_16 + uVar6);
    pcVar5 = (char *)local_16 + uVar10;
    iVar12 = (*(uint *)((int)((char *)local_16 + uVar6) + 2) +
             (uint)CARRY2(uVar10,(uint)(char *)local_16)) * 0x100 + local_16._2_2_;
    local_1a = (char *)CONCAT22(iVar12,pcVar5);
    local_1e = (byte *)CONCAT22(iVar12 + (-(uint)((char *)0xfff4 < pcVar5) & 0x8c),pcVar5 + 0xb);
    uVar10 = iVar12 + (-(uint)((char *)0xfff6 < pcVar5) & 0x8c);
    local_20 = *(uint *)(pcVar5 + 9);
    local_12._2_2_ = (byte *)0x0;
    iVar15 = 0;
    while (iVar13 = iVar15, iVar13 < DAT_1018_05ae) {
      while( true ) {
        if (*local_1e == '\0') break;
        local_1e = (byte *)CONCAT22(local_1e._2_2_ +
                                    (-(uint)((char *)0xfffe < (byte *)local_1e) & 0x8c),
                                    (byte *)local_1e + 1);
      }
      local_1e = (byte *)CONCAT22(local_1e._2_2_ +
                                  (-(uint)((char *)0xfffe < (byte *)local_1e) & 0x8c),
                                  (byte *)local_1e + 1);
      local_12._2_2_ = (byte *)iVar13;
      iVar15 = iVar13 + 1;
    }
    if (((*local_1a == '\x04') &&
        (uVar10 = iVar12 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c), (byte)pcVar5[1] <= local_22))
       && (uVar10 = iVar12 + (-(uint)((char *)0xfffd < pcVar5) & 0x8c), local_22 < (byte)pcVar5[2]))
    {
      if (*local_1e != '\0') {
        puVar9 = (undefined1 *)FUN_1010_6b62((char *)local_1e,(int)((ulong)local_1e >> 0x10),0x7f);
        local_6 = CONCAT22(uVar10,(uint)local_6);
        uVar6 = uVar10 | (uint)puVar9;
        if (uVar6 != 0) {
          *puVar9 = 0;
        }
        uVar8 = FUN_1008_c252((byte *)local_1e,local_1e._2_2_);
        local_e = (byte *)CONCAT22(uVar6,(byte *)local_e);
        if (local_6._2_2_ != 0 || puVar9 != (undefined1 *)0x0) {
          *puVar9 = 0x7f;
        }
        pcVar5 = (char *)FUN_1008_9e08(uVar8,uVar6,local_20);
        local_e = (byte *)CONCAT22(uVar6,(byte *)local_e);
        iVar15 = (int)((char *)local_1a)[1];
        uVar8 = 0x1008;
        while( true ) {
          uVar10 = local_1a._2_2_ + (-(uint)((char *)0xfffd < (char *)local_1a) & 0x8c);
          if (((char *)local_1a)[2] <= iVar15) break;
          pcVar7 = pcVar5;
          if ((((char)iVar15 - ((char *)local_1a)[1] & 1U) == 0) ||
             (uVar21 = uVar8, (local_20 & 2) == 0)) {
            uVar21 = 0x1088;
            lVar20 = SENDDLGITEMMESSAGE(uVar8,0,0,0,0x400,iVar15);
            if (lVar20 != 0) {
              if ((local_20 & 2) == 0) {
                cVar3 = (char)iVar15 - ((char *)local_1a)[1];
              }
              else {
                cVar3 = (char)((iVar15 - ((char *)local_1a)[1]) / 2);
              }
              pcVar7 = pcVar5 + 1;
              *pcVar5 = cVar3 + 'A';
            }
          }
          iVar15 = iVar15 + 1;
          pcVar5 = pcVar7;
          uVar8 = uVar21;
        }
        *pcVar5 = '\0';
      }
    }
    iVar15 = (int)((ulong)local_1a >> 0x10);
    pcVar5 = (char *)local_1a;
    if ((*local_1a == '\x06') && ((local_20 & 2) != 0)) {
      local_a = (byte *)CONCAT22(iVar15 + (-(uint)((char *)0xfff4 < pcVar5) & 0x8c),pcVar5 + 0xb);
      iVar12 = 0;
      while (iVar13 = iVar12, iVar13 < DAT_1018_0544) {
        while( true ) {
          if (*local_a == 0) break;
          local_a = (byte *)CONCAT22((int)local_a._2_2_ +
                                     (-(uint)((byte *)0xfffe < (byte *)local_a) & 0x8c),
                                     (byte *)local_a + 1);
        }
        local_a = (byte *)CONCAT22((int)local_a._2_2_ +
                                   (-(uint)((byte *)0xfffe < (byte *)local_a) & 0x8c),
                                   (byte *)local_a + 1);
        local_12._2_2_ = (byte *)iVar13;
        iVar12 = iVar13 + 1;
      }
      uVar10 = iVar15 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c);
      if ((byte)pcVar5[1] - local_22 == -1) {
        if (local_30 == 2) {
          iVar15 = local_26;
          iVar12 = SENDMESSAGE(uVar8,0,0,0,0x409);
          uVar8 = 0x1088;
          local_6 = SENDMESSAGE(0x1088,0,0,iVar12,iVar15);
          if ((int)(local_6 >> 0x10) == 0xc) break;
          SENDMESSAGE(0x1088,DAT_1018_08e2,DAT_1018_08e4,iVar12,0x40a);
          uVar10 = extraout_DX_01;
          if ((local_6._2_2_ == 0xb) && (iVar12 != 0)) {
            local_12._2_2_ = (byte *)0x0;
            local_e = (byte *)CONCAT22(DAT_1018_08e4,DAT_1018_08e2);
            uVar10 = DAT_1018_08e4;
            pbVar14 = DAT_1018_08e2;
            local_12._0_2_ = iVar12;
            for (iVar15 = 0; iVar15 <= (int)local_12; iVar15 = iVar15 + 1) {
              SENDMESSAGE(0x1088,pbVar14,local_e._2_2_,iVar15,0x40a);
              uVar19 = LSTRLEN(0x1088,pbVar14);
              uVar10 = (uint)((ulong)uVar19 >> 0x10);
              pbVar14 = pbVar14 + (int)uVar19 + -1;
              if ((*pbVar14 != 0x5c) && (iVar15 < (int)local_12)) {
                pbVar14 = pbVar14 + 1;
                *pbVar14 = 0x5c;
              }
              pbVar14 = pbVar14 + 1;
            }
          }
          uVar8 = 0x1010;
          iVar15 = FUN_1010_37ce(DAT_1018_08e2,DAT_1018_08e4);
          if (iVar15 == 0) {
            uVar8 = 0x1010;
            FUN_1010_2b28(param_5,local_22,(byte *)local_a,local_a._2_2_,local_20);
          }
        }
      }
      else {
        uVar10 = iVar15 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c);
        if (((byte)pcVar5[1] - local_22 == -2) && (local_30 == 1)) {
          uVar21 = 0x408;
          iVar15 = local_26;
          iVar12 = local_26;
          uVar8 = SENDMESSAGE(uVar8,0,0,0,0x407);
          SENDMESSAGE(0x1088,local_d6,unaff_SS,uVar8,iVar15);
          iVar15 = extraout_DX_02;
          uVar8 = FUN_1000_0752(uVar21,iVar12);
          iVar12 = FUN_1000_077c(local_d6[0] + -0x60);
          if ((iVar12 == 0) && (iVar12 = FUN_1010_38d0(0x100,local_2d6), iVar15 != 0 || iVar12 != 0)
             ) {
            iVar15 = FUN_1010_37ce(local_2d6);
            if (iVar15 != 0) {
              _WSPRINTF(0x1010,local_2d6);
              FUN_1010_37ce(local_2d6);
            }
            FUN_1010_2b28(param_5,local_22 - 1,(byte *)local_a,local_a._2_2_,local_20);
            uVar8 = 0x1088;
            SENDDLGITEMMESSAGE(0x1010,0,0,0,0x418,local_22 - 1);
            break;
          }
          FUN_1000_077c(uVar8);
          _WSPRINTF(0x1000,local_d6);
          uVar8 = 0x1088;
          SENDMESSAGE(0x1088,local_d6,unaff_SS,0xffff,0x40d);
          uVar10 = extraout_DX_03;
        }
      }
    }
    if ((((*local_1a == '\x06') && ((local_20 & 2) != 0)) || (*local_1a == '\x01')) ||
       (*local_1a == '\x05')) {
      if (*local_1e != '\0') {
        pbVar14 = (byte *)FUN_1008_c252((char *)local_1e,(int)((ulong)local_1e >> 0x10));
        local_e = (byte *)CONCAT22(uVar10,(byte *)local_e);
        GETDLGITEM(0x1008,((char *)local_1a)[1]);
        SENDMESSAGE(0x1088,pbVar14,local_e._2_2_,0x100,0xd);
        if (((*local_1a == '\x05') && ((local_20 & 2) != 0)) &&
           (pbVar14[2] = 0, (*(byte *)((char)*pbVar14 + 0x1d9) & 2) != 0)) {
          *pbVar14 = *pbVar14 - 0x20;
        }
        uVar10 = extraout_DX_04;
        if ((*local_1a == '\x01') && (local_36 == 0)) {
          iVar15 = LSTRLEN(0x1088,pbVar14);
          local_6 = CONCAT22(iVar15,(uint)local_6);
          uVar10 = local_1a._2_2_ + (-(uint)((char *)0xfffa < (char *)local_1a) & 0x8c);
          if (iVar15 < *(int *)((char *)local_1a + 5)) {
            uVar10 = local_1a._2_2_ + (-(uint)((char *)0xfffe < (char *)local_1a) & 0x8c);
            local_36 = (uint)(byte)((char *)local_1a)[1];
          }
        }
        uVar8 = 0x1088;
        if ((((*local_1a == '\x05') && (*pbVar14 == 0)) && ((local_20 & 1) != 0)) && (local_36 == 0)
           ) {
          uVar10 = local_1a._2_2_ + (-(uint)((char *)0xfffe < (char *)local_1a) & 0x8c);
          local_36 = (uint)(byte)((char *)local_1a)[1];
        }
        if ((local_20 & 0x400) != 0) {
          uVar8 = 0x1008;
          FUN_1008_a20e(pbVar14,local_e._2_2_);
          if (local_2e._2_2_ == 0 && (byte *)local_2e == (byte *)0x0) {
            local_2e = (byte *)CONCAT22(local_e._2_2_,pbVar14);
          }
        }
        if (((local_20 & 0x800) != 0) && (local_32 == 0 && local_34 == (byte *)0x0)) {
          local_32 = local_e._2_2_;
          local_34 = pbVar14;
        }
      }
    }
    if ((*local_1a == '\x06') && ((local_20 & 2) == 0)) {
      if (*local_1e != '\0') {
        pcVar5 = (char *)FUN_1008_c252((char *)local_1e,(int)((ulong)local_1e >> 0x10));
        local_e = (byte *)CONCAT22(uVar10,(byte *)local_e);
        local_6 = CONCAT22(local_6._2_2_,uVar10);
        local_a._2_2_ = pcVar5;
        GETDLGITEM(0x1008,((char *)local_1a)[1]);
        pbVar18 = (byte *)SENDMESSAGE(0x1088,0,0,0,0x40c);
        uVar10 = (uint)((ulong)pbVar18 >> 0x10);
        local_a = (byte *)CONCAT22(local_a._2_2_,(byte *)pbVar18);
        local_6 = local_6 & 0xffff;
        uVar2 = local_6;
        local_6._2_2_ = 0;
        iVar15 = local_6._2_2_;
        local_6 = uVar2;
        while( true ) {
          uVar8 = 0x1088;
          if ((int)(byte *)local_a <= iVar15) break;
          GETDLGITEM(0x1088,((char *)local_1a)[1]);
          uVar19 = SENDMESSAGE(0x1088,0,0,iVar15,0x408);
          uVar10 = (uint)((ulong)uVar19 >> 0x10) | (uint)uVar19;
          pcVar7 = pcVar5;
          if (uVar10 != 0) {
            if ((local_20 & 4) == 0) {
              if ((local_a._2_2_ != pcVar5) || ((uint)local_6 != local_e._2_2_)) {
                pcVar7 = pcVar5 + 1;
                *pcVar5 = ' ';
              }
              GETDLGITEM(0x1088,((char *)local_1a)[1]);
              SENDMESSAGE(0x1088,pcVar7,local_e._2_2_,iVar15,0x40a);
              uVar19 = LSTRLEN(0x1088,pcVar7);
              uVar10 = (uint)((ulong)uVar19 >> 0x10);
              pcVar7 = pcVar7 + (int)uVar19;
            }
            else {
              pcVar7 = pcVar5 + 1;
              *pcVar5 = (char)iVar15 + 'A';
            }
          }
          iVar15 = iVar15 + 1;
          pcVar5 = pcVar7;
        }
        *pcVar5 = '\0';
      }
    }
    if (*local_1a == '\x03') {
      if (*local_1e != '\0') {
        uVar21 = FUN_1008_c252((char *)local_1e,(int)((ulong)local_1e >> 0x10),local_20);
        local_e = (byte *)CONCAT22(uVar10,(byte *)local_e);
        uVar8 = 0x1008;
        pbVar14 = (byte *)FUN_1008_9e08(uVar21,uVar10);
        uVar6 = (uint)(byte)((char *)local_1a)[1];
        local_e = (byte *)CONCAT22(uVar10,pbVar14);
        local_6 = (ulong)CONCAT12(((char *)local_1a)[1],(uint)local_6);
        while( true ) {
          if ((int)(uint)(byte)((char *)local_1a)[2] <= (int)uVar6) break;
          GETDLGITEM(uVar8,uVar6);
          uVar8 = 0x1088;
          lVar20 = SENDMESSAGE(0x1088,0,0,0,0x400);
          if (lVar20 == 1) break;
          uVar6 = uVar6 + 1;
        }
        if ((int)uVar6 < (int)(uint)(byte)((char *)local_1a)[2]) {
          *local_e = ((char)uVar6 - ((char *)local_1a)[1]) + 0x41;
          ((byte *)local_e)[1] = 0;
        }
      }
    }
  }
  iVar15 = 0;
  while( true ) {
    if (local_2a <= iVar15) {
      return 0;
    }
    uVar6 = iVar15 * 4 + 1;
    iVar12 = (uint)CARRY2(uVar6,(uint)(char *)local_16) * 0x100 + local_16._2_2_;
    uVar10 = *(uint *)((char *)local_16 + uVar6);
    pcVar5 = (char *)local_16 + uVar10;
    iVar13 = (*(uint *)((int)((char *)local_16 + uVar6) + 2) +
             (uint)CARRY2(uVar10,(uint)(char *)local_16)) * 0x100 + local_16._2_2_;
    local_1a = (char *)CONCAT22(iVar13,pcVar5);
    local_1e = (byte *)CONCAT22(iVar13 + (-(uint)((char *)0xfff4 < pcVar5) & 0x8c),pcVar5 + 0xb);
    local_20 = *(uint *)(pcVar5 + 9);
    local_12._2_2_ = (byte *)0x0;
    iVar12 = 0;
    while (iVar16 = iVar12, iVar16 < DAT_1018_05ae) {
      while( true ) {
        if (*local_1e == 0) break;
        local_1e = (byte *)CONCAT22(local_1e._2_2_ +
                                    (-(uint)((byte *)0xfffe < (byte *)local_1e) & 0x8c),
                                    (byte *)local_1e + 1);
      }
      local_1e = (byte *)CONCAT22(local_1e._2_2_ +
                                  (-(uint)((byte *)0xfffe < (byte *)local_1e) & 0x8c),
                                  (byte *)local_1e + 1);
      local_12._2_2_ = (byte *)iVar16;
      iVar12 = iVar16 + 1;
    }
    local_24 = iVar15;
    if ((*local_1a == '\x02') && ((byte)pcVar5[1] == local_22)) break;
    uVar8 = 0x1008;
    FUN_1008_9e5e(param_5,pcVar5,iVar13,(byte *)local_1e,local_1e._2_2_);
    iVar15 = iVar15 + 1;
  }
  if (pcVar5[4] == '\x04') {
    FUN_1010_1dba(0x70b8,0x1010,local_1d6);
    if (local_1d6[0] != '\0') {
      iVar15 = local_1a._2_2_ + (-(uint)((char *)0xfffa < (char *)local_1a) & 0x8c);
      WINHELP(0x1010,*(undefined2 *)((char *)local_1a + 5),*(undefined2 *)((char *)local_1a + 7),1,
              local_1d6,unaff_SS);
      return 1;
    }
    return 1;
  }
  if (pcVar5[4] == '\x03') {
    uVar8 = 0x1008;
    iVar15 = FUN_1008_c6ea(local_28);
    if (iVar15 == 0) {
      return 1;
    }
  }
  else {
    if ((local_20 & 1) == 0) {
      pbVar14 = (byte *)local_2e;
      if ((local_2e._2_2_ != 0 || (byte *)local_2e != (byte *)0x0) && (DAT_1018_0520 != '\x01')) {
        local_e = (byte *)CONCAT22(local_2e._2_2_,(byte *)local_e);
        uVar8 = 0x1000;
        iVar15 = FUN_1000_03ca((byte *)local_2e,local_2e._2_2_,0x73a8,0x1010,2);
        if (iVar15 != 0) goto LAB_1008_87e2;
        for (pbVar14 = pbVar14 + 2; (*pbVar14 != 0 && (*pbVar14 != 0x5c)); pbVar14 = pbVar14 + 1) {
        }
        if (*pbVar14 != 0x5c) goto LAB_1008_87e2;
        do {
          pbVar14 = pbVar14 + 1;
LAB_1008_87e2:
        } while ((*pbVar14 != 0) && (*pbVar14 != 0x5c));
        if (*pbVar14 == 0x5c) {
          pbVar14 = pbVar14 + 1;
        }
        local_12._2_2_ = (byte *)0x0;
        if ((*pbVar14 == 0) && (*local_2e != 0)) {
          LSTRCPY(0x1000,(byte *)local_2e,local_2e._2_2_,local_1d6);
          uVar8 = 0x1010;
          cVar3 = FUN_1010_6b9a(local_1d6);
          if (cVar3 != '\\') {
            uVar8 = 0x1088;
            LSTRCAT(0x1010,0x704e,0x1010,local_1d6);
          }
          LSTRCAT(uVar8,0x73ac,0x1010,local_1d6);
          iVar15 = FUN_1010_3952(local_1d6);
          if (iVar15 == 0) {
            uVar8 = 0x1010;
            FUN_1010_3bf0(local_446);
          }
          else {
            uVar21 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
            iVar15 = (int)DAT_1018_0522;
            uVar8 = 0x1010;
            FUN_1010_44a0(local_28,*(undefined2 *)(iVar15 + 0x54),*(undefined2 *)(iVar15 + 0x56),
                          *(undefined2 *)(iVar15 + 0x48),*(undefined2 *)(iVar15 + 0x4a),2);
            local_12._2_2_ = (byte *)0x1;
          }
        }
        while ((local_12._2_2_ == (byte *)0x0 && (*pbVar14 != 0))) {
          for (; (*pbVar14 != 0 && (*pbVar14 != 0x5c)); pbVar14 = pbVar14 + 1) {
          }
          local_e = (byte *)CONCAT22(local_e._2_2_,pbVar14);
          pbVar17 = (byte *)local_2e;
          local_6 = CONCAT13(*pbVar14,(undefined3)local_6);
          *pbVar14 = 0;
          local_6 = local_6 & 0xffff0000;
          iVar15 = FUN_1010_3952((byte *)local_2e,local_2e._2_2_,7,local_446);
          if (iVar15 == 0) {
            if ((local_346 & 0x10) == 0) {
              local_6 = CONCAT22(local_6._2_2_,1);
            }
            FUN_1010_3bf0(local_446);
          }
          uVar8 = 0x1010;
          if ((uint)local_6 == 0) {
            if ((pbVar17[1] != 0x3a) || (pbVar17[2] != 0)) {
              iVar15 = FUN_1010_3726(pbVar17,local_2e._2_2_,0,0);
              if (iVar15 == 0) {
                uVar8 = 0x1010;
                iVar15 = FUN_1010_41aa(pbVar17,local_2e._2_2_);
                if (iVar15 != 0) {
                  uVar8 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
                  iVar15 = (int)DAT_1018_0522;
                  uVar21 = *(undefined2 *)(iVar15 + 0x4a);
                  uVar22 = *(undefined2 *)(iVar15 + 0x48);
                  uVar23 = *(undefined2 *)(iVar15 + 0x56);
                  uVar24 = *(undefined2 *)(iVar15 + 0x54);
                  goto LAB_1008_8975;
                }
              }
              else if (local_6._3_1_ == '\0') {
                uVar8 = 0x1010;
                FUN_1010_377a(pbVar17,local_2e._2_2_);
              }
              else {
                uVar8 = 0x1008;
                FUN_1008_bd12(pbVar17,local_2e._2_2_);
              }
            }
          }
          else {
            uVar8 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
            iVar15 = (int)DAT_1018_0522;
            uVar21 = *(undefined2 *)(iVar15 + 0x4a);
            uVar22 = *(undefined2 *)(iVar15 + 0x48);
            uVar23 = *(undefined2 *)(iVar15 + 0x52);
            uVar24 = *(undefined2 *)(iVar15 + 0x50);
LAB_1008_8975:
            uVar8 = 0x1010;
            FUN_1010_44a0(local_28,uVar24,uVar23,uVar22,uVar21,2);
            local_12._2_2_ = (byte *)0x1;
          }
          *pbVar14 = local_6._3_1_;
          if (local_6._3_1_ != 0) {
            pbVar14 = pbVar14 + 1;
          }
          local_e = (byte *)CONCAT22(local_e._2_2_,pbVar14);
        }
        if (local_12._2_2_ != (byte *)0x0) {
          return 1;
        }
      }
      uVar2 = local_6;
      pbVar14 = local_34;
      if (local_32 != 0 || local_34 != (byte *)0x0) {
        local_6 = local_6 & 0xffff;
        if ((((*(byte *)((char)*local_34 + 0x1d9) & 3) == 0) || (local_34[1] != 0x3a)) ||
           (local_34[2] != 0)) {
          local_6._0_2_ = (uint)uVar2;
          local_6 = CONCAT22(1,(uint)local_6);
        }
        local_e = (byte *)CONCAT22(local_32,(byte *)local_e);
        uVar8 = 0x1000;
        iVar15 = FUN_1000_03ca(local_34,local_32,0x73a8,0x1010,2);
        if (iVar15 == 0) {
          pbVar14 = pbVar14 + 2;
          local_e = (byte *)CONCAT22(local_e._2_2_,pbVar14);
          for (; (*pbVar14 != 0 && (*pbVar14 != 0x5c)); pbVar14 = pbVar14 + 1) {
          }
          if (*pbVar14 != 0x5c) goto LAB_1008_8a41;
          do {
            pbVar14 = pbVar14 + 1;
LAB_1008_8a41:
          } while ((*pbVar14 != 0) && (*pbVar14 != 0x5c));
          if (*pbVar14 == 0x5c) {
            pbVar14 = pbVar14 + 1;
          }
          if (*pbVar14 == 0) {
            local_6 = local_6 & 0xffff;
          }
        }
        if (local_6._2_2_ != 0) {
          uVar8 = 0x1010;
          iVar15 = FUN_1010_41aa(local_34,local_32);
          if (iVar15 == 0) {
            _WSPRINTF(0x1010,local_1d6);
            uVar8 = 0x1010;
            iVar15 = FUN_1010_44a0(local_28,local_1d6);
            if (iVar15 == 3) {
              return 1;
            }
          }
        }
      }
    }
    if ((local_36 != 0) && ((local_20 & 1) == 0)) {
      uVar8 = GETDLGITEM(uVar8,local_36);
      SETFOCUS(0x1088,uVar8,param_5);
      return 1;
    }
    if (*local_1e != 0) {
      local_a = local_1e;
      while( true ) {
        iVar15 = (int)((ulong)local_a >> 0x10);
        pbVar14 = (byte *)local_a;
        if (*local_a == 0) break;
        local_a = (byte *)CONCAT22(iVar15 + (-(uint)((byte *)0xfffe < pbVar14) & 0x8c),pbVar14 + 1);
      }
      iVar15 = iVar15 + (-(uint)((byte *)0xfffe < pbVar14) & 0x8c);
      uVar21 = FUN_1008_c252((byte *)local_1e,(int)((ulong)local_1e >> 0x10),pbVar14 + 1,iVar15);
      uVar8 = 0x1008;
      FUN_1008_a494(uVar21,iVar15);
    }
    if ((((char *)local_1a)[4] == '\x05') ||
       ((((char *)local_1a)[4] == '\x02' && (DAT_1018_09ae != 0)))) {
      DAT_1018_10c0 = DAT_1018_10c0 + 1;
      uVar10 = param_5;
      ENABLEWINDOW(uVar8,0);
      iVar15 = FUN_1008_741c((int)((char *)local_1a)[3],uVar10);
      DAT_1018_0538 = 1;
      uVar10 = param_5;
      ENABLEWINDOW(0x1008,1);
      DAT_1018_10c0 = DAT_1018_10c0 + -1;
      SETFOCUS(0x1088,*(undefined2 *)(DAT_1018_10c0 * 2 + 0x4e6),uVar10);
      uVar8 = 0x1008;
      FUN_1008_9106(param_5);
      DAT_1018_0538 = 0;
      if ((iVar15 < 0) || (0x3ff < iVar15)) {
        if (DAT_1018_10c0 == 0) {
          DAT_1018_052e = iVar15;
        }
      }
      else {
        uVar10 = iVar15 * 4 + 1;
        iVar12 = DAT_1018_10c0 * 4;
        puVar11 = (uint *)(uVar10 + *(uint *)(iVar12 + 0x9b8));
        iVar15 = (uint)CARRY2(uVar10,*(uint *)(iVar12 + 0x9b8)) * 0x100 + *(int *)(iVar12 + 0x9ba);
        uVar10 = *puVar11;
        uVar6 = uVar10 + *(uint *)(iVar12 + 0x9b8);
        iVar15 = (puVar11[1] + (uint)CARRY2(uVar10,*(uint *)(iVar12 + 0x9b8))) * 0x100 +
                 *(int *)(iVar12 + 0x9ba);
        local_6 = CONCAT22(iVar15,uVar6);
        if (*(char *)(uVar6 + 4) == '\x01') {
          if (DAT_1018_10c0 == 0) {
            DAT_1018_052e = 0x800;
          }
          uVar8 = 0x1088;
          ENDDIALOG(0x1008,0x800);
        }
        if (*(char *)((uint)local_6 + 4) != '\x03') {
          return 1;
        }
        if (DAT_1018_10c0 == 0) {
          DAT_1018_052e = 0x400;
        }
        iVar15 = 0x400;
      }
      goto LAB_1008_8c87;
    }
  }
  iVar15 = local_24;
  if (DAT_1018_10c0 == 0) {
    DAT_1018_052e = local_24;
  }
LAB_1008_8c87:
  ENDDIALOG(uVar8,iVar15);
  return 1;
}



/* ==== FUN_1008_8d02 @ 1008:8d02 ==== 
 * signature: undefined __cdecl16far FUN_1008_8d02(void)
 * body: 1008:8d02-1008:9104
 */

void __cdecl16far
FUN_1008_8d02(undefined2 param_1,uint *param_2,int param_3,int param_4,uint param_5,uint param_6,
             int param_7,int param_8,int param_9,undefined2 param_10,undefined2 param_11,
             int param_12)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  uint *puVar10;
  undefined2 uVar11;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  uint local_24;
  uint local_22;
  int local_20;
  int local_1e;
  uint local_1c;
  uint local_1a;
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined2 local_e;
  uint local_c;
  undefined4 local_a;
  undefined2 local_6;
  uint local_4;
  
  if (param_12 == 0) {
    local_e = param_1;
  }
  else {
    iVar3 = param_12;
    GETCLIENTRECT(unaff_CS,&local_2c,unaff_SS);
    uVar6 = CREATECOMPATIBLEDC(0x1088,param_1,iVar3);
    local_16 = CREATECOMPATIBLEBITMAP(0x1088,local_26 - local_2a,local_28 - local_2c);
    local_18 = SELECTOBJECT(0x1088,local_16);
    if (DAT_1018_10d2 == 0 && DAT_1018_10d0 == 0) {
      uVar1 = 5;
    }
    else {
      uVar1 = 0xf;
    }
    uVar11 = 0x1088;
    uVar8 = GETSYSCOLOR(0x1088,uVar1,&local_2c);
    uVar1 = (undefined2)((ulong)uVar8 >> 0x10);
    local_4 = CREATESOLIDBRUSH(0x1088,(int)uVar8);
    FILLRECT(0x1088,local_4,uVar1,uVar11);
    DELETEOBJECT(0x1088,local_4);
    local_e = uVar6;
    FUN_1010_3316((uint *)param_2 + 5,
                  param_2._2_2_ + (-(uint)((uint *)0xfff5 < (uint *)param_2) & 0x8c),uVar6,0x4aa,
                  0x1018);
    local_6 = uVar6;
  }
  FUN_1010_3316((uint *)param_2 + 5,
                param_2._2_2_ + (-(uint)((uint *)0xfff5 < (uint *)param_2) & 0x8c),param_1,0x532,
                0x1018);
  local_a = GETDIALOGBASEUNITS(0x1010);
  iVar4 = (int)((ulong)local_a >> 0x10);
  iVar3 = (int)local_a;
  iVar7 = param_2._2_2_ + (-(uint)((uint *)0xfffb < (uint *)param_2) & 0x8c);
  uVar2 = ((uint *)param_2)[2] + 10;
  local_14 = uVar2 + (int)(uint *)param_2;
  local_12 = (((uint *)param_2)[3] + (uint)(0xfff5 < ((uint *)param_2)[2]) +
             (uint)CARRY2(uVar2,(uint)(uint *)param_2)) * 0x100 + param_2._2_2_;
  local_1c = 0;
  local_1a = 0;
  if (param_9 == 0) {
    local_1c = 0;
    local_4 = iVar3 * param_5 >> 2;
    local_c = iVar4 * param_6 >> 3;
    if (param_7 != 0) {
      local_1a = local_4 + (param_5 & 0x1fff) * -2 >> 1;
      local_1c = -((param_6 & 0xfff) * 2 - local_c) >> 1;
      local_c = (param_6 & 0xfff) * 2;
      local_4 = (param_5 & 0x1fff) * 2;
    }
  }
  else {
    local_4 = param_5;
    local_c = param_6;
    if (param_7 != 0) {
      local_1a = (iVar3 * param_5 >> 3) - param_5 >> 1;
      local_1c = (iVar4 * param_6 >> 4) - param_6 >> 1;
    }
    local_22 = (uint)(iVar4 * param_4) >> 3;
    local_24 = (uint)(iVar3 * param_3) >> 2;
    local_1e = local_22 + param_6 + local_1c * 2;
    local_20 = local_24 + local_1a * 2 + param_5;
    if ((local_1a != 0) || (local_1c != 0)) {
      puVar10 = &local_24;
      local_10 = CREATESOLIDBRUSH(0x1088,param_10);
      FILLRECT(0x1088,local_10,param_11,puVar10);
      DELETEOBJECT(0x1088,local_10);
    }
  }
  local_10 = (int)(*param_2 * 3) / 100;
  if (local_10 < 3) {
    local_10 = 3;
  }
  iVar3 = FUN_1000_0646(local_4 - *param_2);
  if (iVar3 <= local_10) {
    local_4 = *param_2;
  }
  iVar3 = (int)(((uint *)param_2)[1] * 3) / 100;
  if (iVar3 < 3) {
    iVar3 = 3;
  }
  iVar4 = FUN_1000_0646(local_c - ((uint *)param_2)[1]);
  if (iVar4 <= iVar3) {
    local_c = ((uint *)param_2)[1];
  }
  STRETCHDIBITS(0x1000,0x20,0xcc,0,(uint *)param_2 + 5,
                param_2._2_2_ + (-(uint)((uint *)0xfff5 < (uint *)param_2) & 0x8c),local_14,local_12
                ,((uint *)param_2)[1],*param_2,0,0,local_c,local_4,
                ((uint)(local_a._2_2_ * param_4) >> 3) + local_1c,
                ((uint)((int)local_a * param_3) >> 2) + local_1a);
  if (param_8 != 0) {
    uVar5 = CREATEPEN(0x1088,0xffff,0xff,1);
    local_4 = CREATEPEN(0x1088,0x8080,0x80,1);
    uVar6 = SELECTOBJECT(0x1088,uVar5);
    local_a._2_2_ = uVar6;
    MOVETO(0x1088,local_22,local_20);
    LINETO(0x1088,local_1e,local_20);
    LINETO(0x1088,local_1e,local_24);
    uVar9 = local_e;
    SELECTOBJECT(0x1088,local_4);
    uVar11 = local_e;
    LINETO(0x1088,local_22,local_24);
    uVar1 = local_e;
    LINETO(0x1088,local_22,local_20);
    uVar6 = local_e;
    SELECTOBJECT(0x1088,local_a._2_2_);
    DELETEOBJECT(0x1088,uVar5,uVar6,uVar1,uVar11,uVar9);
    DELETEOBJECT(0x1088,local_4);
  }
  if (param_12 != 0) {
    BITBLT(0x1088,0x20,0xcc,0,0,local_6,local_26 - local_2a,local_28 - local_2c,local_2a,local_2c);
    uVar6 = local_6;
    SELECTOBJECT(0x1088,local_18);
    DELETEOBJECT(0x1088,local_16,uVar6,param_1);
    DELETEDC(0x1088,local_6);
  }
  return;
}



/* ==== FUN_1008_9106 @ 1008:9106 ==== 
 * signature: undefined __cdecl16far FUN_1008_9106(void)
 * body: 1008:9106-1008:9c26
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_9106(undefined2 param_1)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined2 extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int iVar15;
  int extraout_DX_02;
  int extraout_DX_03;
  char *pcVar16;
  int iVar17;
  undefined2 unaff_CS;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 unaff_SS;
  bool bVar20;
  undefined4 uVar21;
  undefined4 local_33c;
  undefined1 local_338 [256];
  char local_238;
  char local_237;
  char local_138;
  char local_137;
  char local_136 [254];
  int local_38;
  int local_36;
  int local_34;
  int local_32;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  undefined4 local_28;
  uint local_24;
  int local_22;
  undefined4 local_20;
  char *local_1c;
  int local_1a;
  char *local_18;
  int local_16;
  int local_14;
  undefined4 local_12;
  char *local_e;
  undefined2 uVar22;
  undefined4 local_a;
  undefined4 local_6;
  
  local_1c = (char *)*(undefined2 *)(DAT_1018_10c0 * 4 + 0x9b4);
  local_1a = *(int *)(DAT_1018_10c0 * 4 + 0x9b6);
  local_38 = (int)*local_1c;
  local_2e = 0;
  do {
    if (local_38 <= local_2e) {
      return;
    }
    uVar5 = local_2e * 4 + 1;
    iVar14 = (uint)CARRY2(uVar5,(uint)local_1c) * 0x100 + local_1a;
    uVar4 = *(uint *)(local_1c + uVar5);
    pcVar6 = local_1c + uVar4;
    iVar14 = (*(uint *)((int)(local_1c + uVar5) + 2) + (uint)CARRY2(uVar4,(uint)local_1c)) * 0x100 +
             local_1a;
    local_6 = (char *)CONCAT22(iVar14,pcVar6);
    local_20 = (char *)CONCAT22(iVar14 + (-(uint)((char *)0xfff4 < pcVar6) & 0x8c),pcVar6 + 0xb);
    local_24 = *(uint *)(pcVar6 + 9);
    for (local_a._0_2_ = (char *)0x0; (int)(char *)local_a < DAT_1018_0544;
        local_a._0_2_ = (char *)((int)(char *)local_a + 1)) {
      while( true ) {
        if (*local_20 == '\0') break;
        local_20 = (char *)CONCAT22(local_20._2_2_ +
                                    (-(uint)((char *)0xfffe < (char *)local_20) & 0x8c),
                                    (char *)local_20 + 1);
      }
      local_20 = (char *)CONCAT22(local_20._2_2_ +
                                  (-(uint)((char *)0xfffe < (char *)local_20) & 0x8c),
                                  (char *)local_20 + 1);
    }
    local_18 = (char *)local_20;
    local_16 = local_20._2_2_;
    local_12 = local_20;
    for (; (int)(char *)local_a < DAT_1018_05ae; local_a._0_2_ = (char *)((int)(char *)local_a + 1))
    {
      while( true ) {
        if (*local_12 == '\0') break;
        local_12 = (char *)CONCAT22(local_12._2_2_ +
                                    (-(uint)((char *)0xfffe < (char *)local_12) & 0x8c),
                                    (char *)local_12 + 1);
      }
      local_12 = (char *)CONCAT22(local_12._2_2_ +
                                  (-(uint)((char *)0xfffe < (char *)local_12) & 0x8c),
                                  (char *)local_12 + 1);
    }
    if ((((*local_6 == '\x03') || (*local_6 == '\x04')) || (*local_6 == '\x05')) ||
       (*local_6 == '\x06')) {
      iVar17 = local_20._2_2_;
      pcVar7 = (char *)FUN_1010_6b62((char *)local_12,local_12._2_2_,0x7f);
      if (iVar17 != 0 || pcVar7 != (char *)0x0) {
        *pcVar7 = '\0';
      }
      uVar18 = 0x1010;
      local_28._2_2_ = iVar17;
      FUN_1010_1dba((char *)local_12,local_12._2_2_,&local_238);
      if (local_28._2_2_ != 0 || pcVar7 != (char *)0x0) {
        *pcVar7 = '\x7f';
      }
      local_28 = (char *)CONCAT22(local_28._2_2_,pcVar7);
      if ((*local_6 == '\x06') && ((local_24 & 2) != 0)) {
        bVar20 = true;
        LSTRCPY(0x1010,(char *)local_20,local_20._2_2_,&local_138);
        uVar19 = 0x1008;
        uVar18 = extraout_DX;
        FUN_1008_a494(&local_138);
        _local_e = (char *)CONCAT22(unaff_SS,&local_138);
        if (((*(byte *)(local_138 + 0x1d9) & 3) != 0) && (local_137 == ':')) {
          if ((*(byte *)(local_138 + 0x1d9) & 2) == 0) {
            iVar17 = (int)local_138;
          }
          else {
            iVar17 = local_138 + -0x20;
          }
          uVar19 = 0x1000;
          iVar17 = FUN_1000_077c(iVar17 + -0x40);
          bVar20 = iVar17 != 0;
          _local_e = (char *)CONCAT22(unaff_SS,local_136);
        }
        if (bVar20) {
          pcVar7 = (char *)FUN_1008_c252(0x73b0,0x1010);
          if ((*(byte *)(*pcVar7 + 0x199) & 2) == 0) {
            local_14 = *pcVar7 + -0x40;
          }
          else {
            local_14 = *pcVar7 + -0x60;
          }
          uVar19 = 0x1000;
          FUN_1000_077c(local_14);
        }
        bVar2 = pcVar6[1];
        uVar8 = param_1;
        uVar19 = GETDLGITEM(uVar19,bVar2 + 3);
        uVar18 = param_1;
        uVar21 = GETDLGITEM(0x1088,bVar2 + 2);
        uVar9 = (undefined2)((ulong)uVar21 >> 0x10);
        FUN_1010_2918((int)uVar21,uVar18,uVar19,uVar8);
        FUN_1010_37ce(0x704e,0x1010);
        if (*_local_e != '\0') {
          if ((local_24 & 8) == 0) {
            puVar13 = (undefined1 *)
                      FUN_1010_6bd2((char *)_local_e,(int)((ulong)_local_e >> 0x10),0x5c);
            *puVar13 = 0;
          }
          if (*_local_e == '\\') {
            FUN_1010_37ce((char *)_local_e,(int)((ulong)_local_e >> 0x10));
          }
        }
        local_a = local_12;
        while( true ) {
          iVar17 = (int)((ulong)local_a >> 0x10);
          pcVar7 = (char *)local_a;
          if (*local_a == '\0') break;
          local_a = (char *)CONCAT22(iVar17 + (-(uint)((char *)0xfffe < pcVar7) & 0x8c),pcVar7 + 1);
        }
        iVar17 = iVar17 + (-(uint)((char *)0xfffe < pcVar7) & 0x8c);
        iVar12 = iVar17;
        FUN_1008_a494(pcVar7 + 1,iVar17,(char *)local_20,local_20._2_2_);
        puVar13 = (undefined1 *)FUN_1010_6b62(pcVar7 + 1,iVar17,0xd);
        _local_e = (char *)CONCAT22(iVar12,local_e);
        if (iVar12 != 0 || puVar13 != (undefined1 *)0x0) {
          *puVar13 = 0;
        }
        iVar17 = iVar14 + (-(uint)((char *)0xfffe < pcVar6) & 0x8c);
        local_33c = (byte *)CONCAT22(iVar17,pcVar6 + 1);
        FUN_1010_2b28(param_1,(byte)pcVar6[1] + 1,(char *)local_20,local_20._2_2_,local_24);
        GETDLGITEM(0x1010,*local_33c);
        GETWINDOWRECT(0x1088,&local_36,unaff_SS);
        local_2c = local_36 + 1;
        local_2a = local_34;
        SCREENTOCLIENT(0x1088,&local_2c,unaff_SS);
        uVar19 = 0x1088;
        MOVEWINDOW(0x1088,1,local_30 - local_34,(local_32 - local_36) + -1,local_2a,local_2c);
      }
      else {
        if ((*local_6 != '\x05') || ((local_24 & 2) == 0)) {
          if (((*local_6 == '\x06') || (*local_6 == '\x05')) && ((local_24 & 1) != 0)) {
            FUN_1008_ddae();
          }
          else {
            FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,(char *)local_20,local_20._2_2_,0x7800);
          }
          local_20 = _DAT_1018_08dc;
          iVar17 = 0;
          local_22 = 1;
          uVar18 = 0x1008;
          do {
            _local_e = (char *)CONCAT22(unaff_SS,&local_138);
            pcVar7 = &local_138;
            while( true ) {
              pcVar1 = _local_e;
              iVar12 = local_22;
              if (*local_20 == '\0') {
                if ((local_22 != 0) && (*local_6 == '\x03')) {
                  SENDDLGITEMMESSAGE(uVar18,0,0,1,0x401,pcVar6[1]);
                  uVar18 = 0x1088;
                }
                uVar19 = uVar18;
                if (((iVar12 != 0) && (*local_6 == '\x06')) && ((local_24 & 0x10) == 0)) {
                  uVar19 = 0x1088;
                  SENDDLGITEMMESSAGE(uVar18,0,0,0,0x407,pcVar6[1]);
                }
                goto LAB_1008_9af9;
              }
              uVar22 = (undefined2)((ulong)_local_e >> 0x10);
              _local_e = pcVar1;
              if (*local_20 == '\r') break;
              pcVar16 = pcVar7;
              if ((int)pcVar7 - (int)&local_138 < 0xff) {
                pcVar16 = pcVar7 + 1;
                pcVar1 = pcVar7;
                *pcVar1 = *local_20;
                pcVar1 = _local_e;
              }
              _local_e = pcVar1;
              local_20 = (char *)CONCAT22(local_20._2_2_ +
                                          (-(uint)((char *)0xfffe < (char *)local_20) & 0x8c),
                                          (char *)local_20 + 1);
              pcVar7 = pcVar16;
            }
            pcVar1 = pcVar7;
            *pcVar1 = '\0';
            while ((*local_20 == '\r' || (*local_20 == '\n'))) {
              local_20 = (char *)CONCAT22(local_20._2_2_ +
                                          (-(uint)((char *)0xfffe < (char *)local_20) & 0x8c),
                                          (char *)local_20 + 1);
            }
            if ((*local_6 == '\x03') || (*local_6 == '\x04')) {
              iVar12 = iVar17;
              if ((*local_6 == '\x04') && ((local_24 & 2) != 0)) {
                local_14 = GETDLGITEM(uVar18,(uint)(byte)pcVar6[1] + iVar17 * 2 + 1);
                if (*local_28 != '\0') {
                  local_28 = (char *)CONCAT22(local_28._2_2_,(char *)local_28 + 1);
                }
                FUN_1008_9f8c((char *)local_28,local_28._2_2_,&local_e);
                while ((*local_28 != '\0' && (*local_28 != '\x7f'))) {
                  local_28 = (char *)CONCAT22(local_28._2_2_,(char *)local_28 + 1);
                }
                _WSPRINTF(0x1008,local_338);
                uVar18 = 0x1088;
                SETWINDOWTEXT(0x1088,local_338);
                iVar12 = iVar17 * 2;
              }
              local_14 = GETDLGITEM(uVar18,(uint)(byte)pcVar6[1] + iVar12);
              SETWINDOWTEXT(0x1088,&local_138);
              iVar15 = extraout_DX_01;
              iVar11 = FUN_1010_6b62(&local_238);
              iVar10 = 0;
              if (iVar15 != 0 || iVar11 != 0) {
                if (*local_6 == '\x03') {
                  CHECKRADIOBUTTON(0x1010,(uint)(byte)pcVar6[1] + iVar12,(byte)pcVar6[2] - 1,
                                   (uint)(byte)pcVar6[1]);
                  iVar10 = extraout_DX_02;
                }
                else {
                  SENDDLGITEMMESSAGE(0x1010,0,0,1,0x401,(uint)(byte)pcVar6[1] + iVar12);
                  iVar10 = extraout_DX_03;
                }
                local_22 = 0;
              }
              iVar12 = FUN_1010_6b62(&local_238);
              uVar19 = 0x1010;
              if (iVar10 != 0 || iVar12 != 0) {
                ENABLEWINDOW(0x1010,0);
                uVar19 = 0x1088;
              }
            }
            else {
              if (*local_6 == '\x06') {
                uVar8 = 0x401;
              }
              else {
                uVar8 = 0x403;
              }
              uVar19 = 0x1088;
              SENDDLGITEMMESSAGE(uVar18,&local_138,unaff_SS,0,uVar8,pcVar6[1]);
              if (*local_6 == '\x06') {
                if ((local_24 & 4) == 0) {
                  uVar19 = 0x1088;
                  iVar12 = LSTRCMPI(0x1088,&local_238,unaff_SS,&local_138);
                  if (iVar12 != 0) goto LAB_1008_987c;
LAB_1008_9841:
                  bVar20 = true;
                }
                else {
                  uVar19 = 0x1010;
                  iVar12 = extraout_DX_00;
                  iVar10 = FUN_1010_6b62(&local_238);
                  if (iVar12 != 0 || iVar10 != 0) goto LAB_1008_9841;
LAB_1008_987c:
                  bVar20 = false;
                }
                if (bVar20) {
                  local_22 = 0;
                  if ((local_24 & 0x10) == 0) {
                    cVar3 = pcVar6[1];
                    uVar18 = 0x407;
                    iVar12 = 0;
                    iVar10 = iVar17;
                  }
                  else {
                    cVar3 = pcVar6[1];
                    uVar18 = 0x406;
                    iVar12 = iVar17;
                    iVar10 = 1;
                  }
                  SENDDLGITEMMESSAGE(uVar19,iVar12,0,iVar10,uVar18,cVar3);
                  uVar19 = 0x1088;
                }
              }
            }
            iVar17 = iVar17 + 1;
            uVar18 = uVar19;
          } while( true );
        }
        if ((*(byte *)(local_238 + 0x1d9) & 3) != 0) {
          if ((*(byte *)(local_238 + 0x1d9) & 2) == 0) {
            iVar17 = (int)local_238;
          }
          else {
            iVar17 = local_238 + -0x20;
          }
          uVar18 = 0x1000;
          FUN_1000_077c(iVar17 + -0x40);
        }
        bVar2 = pcVar6[1];
        uVar19 = param_1;
        uVar8 = GETDLGITEM(uVar18,bVar2 + 1);
        uVar18 = param_1;
        uVar9 = GETDLGITEM(0x1088,(uint)bVar2);
        FUN_1010_2918(uVar9,uVar18,uVar8,uVar19);
        uVar19 = 0x1010;
      }
LAB_1008_9af9:
      if (*local_6 == '\x05') {
        uVar8 = 0x1088;
        uVar18 = param_1;
        uVar21 = GETDLGITEM(uVar19,pcVar6[1]);
        iVar17 = (int)((ulong)uVar21 >> 0x10);
        local_14 = (int)uVar21;
        if ((local_24 & 1) == 0) {
          if ((local_24 & 4) != 0) {
            uVar19 = 0x1088;
            iVar17 = SENDMESSAGE(0x1088,&local_238,unaff_SS,0xffff,0x418);
            if (iVar17 != -1) {
              uVar19 = 0x1088;
              SENDMESSAGE(0x1088,0,0,iVar17,0x40e);
            }
            goto LAB_1008_9bb8;
          }
          pcVar7 = &local_238;
        }
        else {
          FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,local_18,local_16,0x7800,uVar18);
          uVar8 = 0x1010;
          puVar13 = (undefined1 *)FUN_1010_6b62(DAT_1018_08dc,_DAT_1018_08de,0xd);
          _local_e = (char *)CONCAT22(iVar17,local_e);
          if (iVar17 != 0 || puVar13 != (undefined1 *)0x0) {
            *puVar13 = 0;
          }
          pcVar7 = DAT_1018_08dc;
        }
        uVar19 = 0x1088;
        SETWINDOWTEXT(uVar8,pcVar7);
      }
    }
    else {
      uVar8 = 0x1088;
      uVar18 = param_1;
      local_14 = GETDLGITEM(unaff_CS,pcVar6[1]);
      local_a = local_12;
      while( true ) {
        if (*local_a == '\0') break;
        local_a = (char *)CONCAT22(local_a._2_2_ +
                                   (-(uint)((char *)0xfffe < (char *)local_a) & 0x8c),
                                   (char *)local_a + 1);
      }
      local_a = (char *)CONCAT22(local_a._2_2_ + (-(uint)((char *)0xfffe < (char *)local_a) & 0x8c),
                                 (char *)local_a + 1);
      if ((*local_6 == '\x01') && (*local_a != '\0')) {
        iVar17 = local_12._2_2_;
        FUN_1008_a494(&local_138);
        uVar8 = 0x1010;
        pcVar7 = (char *)FUN_1010_3ca8(&local_138);
        _local_e = (char *)CONCAT22(iVar17,pcVar7);
        if ((pcVar7 != (char *)0xffff) || (iVar17 != -1)) {
          iVar17 = FUN_1010_3d6e(pcVar7,iVar17,DAT_1018_08dc,_DAT_1018_08de,0x77ff,uVar18);
          if (0 < iVar17) {
            ((char *)_DAT_1018_08dc)[iVar17] = '\0';
            SETWINDOWTEXT(0x1010,DAT_1018_08dc,_DAT_1018_08de,local_14);
          }
          pcVar1 = _local_e;
          uVar22 = (undefined2)((ulong)_local_e >> 0x10);
          uVar18 = uVar22;
          local_e = (char *)pcVar1;
          uVar8 = 0x1010;
          pcVar7 = local_e;
          _local_e = pcVar1;
          FUN_1010_3fb6(pcVar7,uVar18);
        }
      }
      else if ((*local_6 != '\0') || (pcVar6[4] != '\x02')) {
        FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,(char *)local_20,local_20._2_2_,0x7800);
        if (((*local_6 == '\0') && (pcVar6[4] == '\0')) && ((pcVar6[3] & 2U) != 0)) {
          FUN_1008_9c28(local_14,DAT_1018_08dc,_DAT_1018_08de);
        }
        uVar8 = 0x1088;
        SETWINDOWTEXT(0x1008,DAT_1018_08dc,_DAT_1018_08de,local_14);
      }
      uVar19 = uVar8;
      if ((*local_6 == '\0') && (local_24 != 0)) {
        uVar21 = *(undefined4 *)(DAT_1018_10c0 * 4 + 0x4c4);
        uVar19 = 0x1088;
        SENDMESSAGE(uVar8,0,0,*(undefined2 *)(local_24 * 2 + (int)uVar21 + -2),0x30);
      }
      if ((*local_6 == '\x02') && (*local_12 != '\0')) {
        uVar19 = 0x1010;
        FUN_1010_1dba((char *)local_12,local_12._2_2_,&local_238);
        if ((local_238 == '!') && (local_237 == '\0')) {
          uVar19 = 0x1088;
          ENABLEWINDOW(0x1010,0);
        }
      }
    }
LAB_1008_9bb8:
    if (*local_6 == '\x01') {
      SENDDLGITEMMESSAGE(uVar19,0,0,*(undefined2 *)(pcVar6 + 7),0x415,pcVar6[1]);
    }
    unaff_CS = 0x1008;
    FUN_1008_9e5e(param_1,pcVar6,iVar14,(char *)local_12,local_12._2_2_);
    local_2e = local_2e + 1;
  } while( true );
}



/* ==== FUN_1008_9c28 @ 1008:9c28 ==== 
 * signature: undefined __cdecl16far FUN_1008_9c28(void)
 * body: 1008:9c28-1008:9dcf
 */

void __cdecl16far FUN_1008_9c28(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined1 *unaff_SS;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 local_21c [252];
  undefined1 auStack_120 [4];
  char local_11c [255];
  undefined1 local_1d;
  int local_1c [2];
  int local_18;
  int local_14;
  undefined2 local_12;
  int local_10 [2];
  undefined2 local_c;
  char *local_a;
  
  if (param_1 != 0) {
    iVar9 = param_1;
    GETWINDOWRECT(unaff_CS,local_1c,unaff_SS);
    local_18 = local_18 - local_1c[0];
    iVar8 = param_1;
    iVar1 = SENDMESSAGE(0x1088,0,0,0,0x31);
    local_c = GETDC(0x1088,param_1,iVar8,iVar9);
    if (iVar1 != 0) {
      local_12 = SELECTOBJECT(0x1088,iVar1);
    }
    uVar5 = param_2;
    uVar2 = LSTRLEN(0x1088,param_2);
    GETTEXTEXTENTPOINT(0x1088,local_10,unaff_SS,uVar2,param_3,uVar5);
    if (local_18 <= local_10[0]) {
      uVar5 = 0x1000;
      local_14 = iVar1;
      FUN_1000_026e(local_11c);
      local_1d = 0;
      pcVar4 = local_11c;
      local_a = pcVar4;
      for (; (*pcVar4 != '\0' && (*pcVar4 != '\\')); pcVar4 = pcVar4 + 1) {
      }
      if (*pcVar4 == '\\') {
        pcVar4 = pcVar4 + 1;
      }
      local_a = pcVar4;
      while (local_18 <= local_10[0]) {
        pcVar3 = pcVar4;
        if (*pcVar4 != '.') goto LAB_1008_9d12;
        for (; (*pcVar3 != '\0' && (*pcVar3 != '\\')); pcVar3 = pcVar3 + 1) {
        }
        if (*pcVar3 != '\\') goto LAB_1008_9d12;
        do {
          pcVar3 = pcVar3 + 1;
LAB_1008_9d12:
        } while ((*pcVar3 != '\0') && (*pcVar3 != '\\'));
        if ((*pcVar3 == '\0') || ((int)pcVar3 - (int)pcVar4 < 4)) {
          iVar1 = LSTRLEN(uVar5,local_11c);
          puVar6 = auStack_120 + iVar1;
          pcVar3 = (char *)0x1010;
          puVar7 = (undefined1 *)0x73bc;
        }
        else {
          LSTRCPY(uVar5,pcVar3,unaff_SS,local_21c);
          LSTRCPY(0x1088,0x73bc,0x1010,pcVar4);
          pcVar3 = pcVar4 + 3;
          puVar7 = unaff_SS;
          puVar6 = unaff_SS;
        }
        LSTRCPY(0x1088,puVar7,pcVar3,puVar6);
        pcVar3 = local_11c;
        puVar6 = unaff_SS;
        uVar2 = LSTRLEN(0x1088,pcVar3);
        uVar5 = 0x1088;
        GETTEXTEXTENTPOINT(0x1088,local_10,unaff_SS,uVar2,puVar6,pcVar3);
      }
      LSTRCPY(uVar5,local_11c,unaff_SS,param_2);
      iVar1 = local_14;
    }
    if (iVar1 != 0) {
      SELECTOBJECT(0x1088,local_12);
    }
    RELEASEDC(0x1088,local_c);
  }
  return;
}



/* ==== FUN_1008_9dd0 @ 1008:9dd0 ==== 
 * signature: undefined __cdecl16far FUN_1008_9dd0(void)
 * body: 1008:9dd0-1008:9e07
 */

undefined2 __cdecl16far FUN_1008_9dd0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while ((iVar1 <= DAT_1018_10c0 && (*(int *)(iVar1 * 2 + 0x4e6) != param_1))) {
    iVar1 = iVar1 + 1;
  }
  if (DAT_1018_10c0 < iVar1) {
    return 0;
  }
  return *(undefined2 *)(iVar1 * 4 + 0x9b4);
}



/* ==== FUN_1008_9e08 @ 1008:9e08 ==== 
 * signature: undefined __cdecl16far FUN_1008_9e08(void)
 * body: 1008:9e08-1008:9e5c
 */

char * __cdecl16far FUN_1008_9e08(char *param_1,undefined2 param_2,byte param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if ((param_3 & 4) != 0) {
    for (; *pcVar1 != '\0'; pcVar1 = pcVar1 + 1) {
      pcVar2 = param_1;
      if ((*(byte *)(*pcVar1 + 0x1d9) & 2) != 0) {
        pcVar2 = param_1 + 1;
        *param_1 = *pcVar1;
      }
      param_1 = pcVar2;
    }
    *param_1 = '\0';
  }
  return param_1;
}



/* ==== FUN_1008_9e5e @ 1008:9e5e ==== 
 * signature: undefined __cdecl16far FUN_1008_9e5e(void)
 * body: 1008:9e5e-1008:9f8b
 */

void __cdecl16far FUN_1008_9e5e(undefined2 param_1,char *param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar8;
  undefined1 local_20a [256];
  undefined1 local_10a [256];
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  iVar6 = (int)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  if ((*param_2 == '\0') &&
     (iVar3 = iVar6 + (-(uint)((char *)0xfffb < pcVar4) & 0x8c), pcVar4[4] == '\0')) {
    local_8 = 0;
    local_a = 0;
    iVar7 = (int)((ulong)param_3 >> 0x10);
    pcVar5 = (char *)param_3;
    cVar1 = *param_3;
    if (cVar1 == '\0') {
      param_3 = (char *)CONCAT22(iVar7 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c),pcVar5 + 1);
    }
    else {
      local_6 = thunk_FUN_1000_0f30(pcVar5,iVar7);
      unaff_CS = 0x1008;
      local_4 = iVar3;
      pcVar5 = (char *)FUN_1008_9f8c(pcVar5,iVar7,&local_a);
      param_3 = (char *)CONCAT22(iVar3,pcVar5);
    }
    if (*param_3 == '\0') {
      if (cVar1 == '\0') {
        return;
      }
      bVar8 = local_a < local_6;
      local_a = local_a - local_6;
      local_8 = (local_8 - local_4) - (uint)bVar8;
    }
    else {
      FUN_1010_1dba((char *)param_3,(int)((ulong)param_3 >> 0x10),local_10a);
      unaff_CS = 0x1010;
      uVar2 = FUN_1010_503e(local_10a);
      bVar8 = uVar2 < local_a;
      local_a = uVar2 - local_a;
      local_8 = (iVar3 - local_8) - (uint)bVar8;
    }
    _WSPRINTF(unaff_CS,local_10a);
    GETDLGITEM(0x1088,pcVar4[1]);
    GETWINDOWTEXT(0x1088,0x100,local_20a);
    iVar6 = LSTRCMP(0x1088,local_10a,unaff_SS,local_20a);
    if (iVar6 != 0) {
      SETWINDOWTEXT(0x1088,local_10a);
    }
  }
  return;
}



/* ==== FUN_1008_9f8c @ 1008:9f8c ==== 
 * signature: undefined __cdecl16far FUN_1008_9f8c(void)
 * body: 1008:9f8c-1008:a20d
 */

char * __cdecl16far FUN_1008_9f8c(char *param_1,uint *param_2)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint in_DX;
  char *pcVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined2 unaff_SS;
  uint local_12a [128];
  char local_2a [32];
  int local_a;
  int local_8;
  
  uVar3 = thunk_FUN_1000_0f30((char *)param_1,param_1._2_2_);
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  *param_2 = uVar3;
  ((uint *)param_2)[1] = in_DX;
  while( true ) {
    iVar7 = (int)((ulong)param_1 >> 0x10);
    if ((*(byte *)(*param_1 + 0x1d9) & 4) == 0) break;
    param_1 = (char *)CONCAT22(iVar7 + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                               (char *)param_1 + 1);
  }
  if (*param_1 == ' ') {
    param_1 = (char *)CONCAT22(iVar7 + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                               (char *)param_1 + 1);
  }
  iVar7 = 0;
  while (((*param_1 != '\0' && (*param_1 != '\t')) && (*param_1 != '\x7f'))) {
    pcVar5 = local_2a;
    local_8 = iVar7;
    while( true ) {
      pcVar2 = param_1;
      if (((*param_1 == '\0') || (*param_1 == ' ')) || (*param_1 == '\t')) break;
      if ((char *)param_1 == (char *)0xffff) {
        param_1._2_2_ = param_1._2_2_ + 0x8c;
      }
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      *pcVar5 = *pcVar2;
      pcVar5 = pcVar5 + 1;
    }
    *pcVar5 = '\0';
    uVar3 = FUN_1008_c252(local_2a);
    local_12a[iVar7 * 2] = uVar3;
    local_12a[iVar7 * 2 + 1] = in_DX;
    if (*param_1 == ' ') {
      param_1 = (char *)CONCAT22(param_1._2_2_ + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                                 (char *)param_1 + 1);
    }
    iVar7 = iVar7 + 1;
  }
  if (*param_1 == '\t') {
    param_1 = (char *)CONCAT22(param_1._2_2_ + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                               (char *)param_1 + 1);
  }
  iVar7 = 0;
  do {
    while( true ) {
      iVar8 = (int)((ulong)param_1 >> 0x10);
      pcVar5 = (char *)param_1;
      if ((*param_1 == '\0') || (*param_1 == '\x7f')) {
        return pcVar5 + 1;
      }
      if ((*(byte *)(*param_1 + 0x1d9) & 4) == 0) break;
      if (iVar7 == 0) {
        uVar4 = thunk_FUN_1000_0f30(pcVar5,iVar8);
        uVar3 = *param_2;
        *param_2 = *param_2 + uVar4;
        puVar1 = (uint *)param_2 + 1;
        *puVar1 = *puVar1 + in_DX + (uint)CARRY2(uVar3,uVar4);
      }
      else {
        iVar7 = iVar7 + -1;
      }
      while( true ) {
        iVar8 = (int)((ulong)param_1 >> 0x10);
        if ((*(byte *)(*param_1 + 0x1d9) & 4) == 0) break;
        param_1 = (char *)CONCAT22(iVar8 + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                                   (char *)param_1 + 1);
      }
      local_8 = iVar7;
      if (*param_1 == ' ') {
        param_1 = (char *)CONCAT22(iVar8 + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                                   (char *)param_1 + 1);
      }
    }
    if ((*param_1 == '\t') &&
       (param_1 = (char *)CONCAT22(iVar8 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c),pcVar5 + 1),
       0 < iVar7)) {
      iVar7 = iVar7 + 1;
    }
    local_8 = iVar7;
    iVar7 = thunk_FUN_1000_0f30((char *)param_1,param_1._2_2_);
    local_a = iVar7;
    while( true ) {
      iVar8 = (int)((ulong)param_1 >> 0x10);
      if ((*(byte *)(*param_1 + 0x1d9) & 4) == 0) break;
      param_1 = (char *)CONCAT22(iVar8 + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                                 (char *)param_1 + 1);
    }
    if (*param_1 == ' ') {
      param_1 = (char *)CONCAT22(iVar8 + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                                 (char *)param_1 + 1);
    }
    pcVar5 = local_2a;
    while (((pcVar2 = param_1, *param_1 != '\0' && (*param_1 != ' ')) && (*param_1 != '\t'))) {
      if ((char *)param_1 == (char *)0xffff) {
        param_1._2_2_ = param_1._2_2_ + 0x8c;
      }
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      *pcVar5 = *pcVar2;
      pcVar5 = pcVar5 + 1;
    }
    *pcVar5 = '\0';
    for (pcVar5 = local_2a; *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
      uVar3 = FUN_1010_6b62(local_12a[iVar7 * 2],local_12a[iVar7 * 2 + 1],(int)*pcVar5);
      in_DX = in_DX | uVar3;
      if (in_DX != 0) break;
    }
    iVar7 = local_8;
    if ((*pcVar5 == '\0') && (local_8 == 0)) {
      iVar7 = 1;
    }
    while (local_8 = iVar7, *param_1 == ' ') {
      param_1 = (char *)CONCAT22(param_1._2_2_ + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                                 (char *)param_1 + 1);
    }
  } while( true );
}



/* ==== FUN_1008_a20e @ 1008:a20e ==== 
 * signature: undefined __cdecl16far FUN_1008_a20e(void)
 * body: 1008:a20e-1008:a41a
 */

void __cdecl16far FUN_1008_a20e(char *param_1,undefined2 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  char local_10c [258];
  undefined2 local_a;
  char *local_8;
  
  local_a = param_2;
  for (pcVar3 = param_1; *pcVar3 == ' '; pcVar3 = pcVar3 + 1) {
  }
  FUN_1010_6c68(pcVar3,param_2,0x73c0,0x1010);
  LSTRCPY(0x1010,pcVar3,param_2,local_10c);
  uVar7 = param_2;
  LSTRCPY(0x1088,local_10c,unaff_SS,param_1);
  if (DAT_1018_0456 == 0) {
    local_a = param_2;
    for (pcVar3 = param_1; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
      if (*pcVar3 == ' ') {
        *pcVar3 = '_';
      }
    }
  }
  uVar6 = 0x1000;
  iVar2 = FUN_1000_03ca(param_1,param_2,0x73a8,0x1010,2,uVar7);
  if (iVar2 != 0) {
    bVar1 = false;
    for (pcVar3 = param_1; ((*pcVar3 != '\0' && (*pcVar3 != ':')) && (*pcVar3 != '\\'));
        pcVar3 = pcVar3 + 1) {
    }
    pcVar4 = param_1;
    if (*pcVar3 != '\0') {
      if (*pcVar3 == ':') {
        bVar1 = true;
        pcVar4 = pcVar3 + 1;
      }
      else if (pcVar3 == param_1) {
        pcVar4 = pcVar3;
      }
    }
    local_a = param_2;
    if (*pcVar4 != '\\') {
      LSTRCPY(0x1000,pcVar4,param_2,local_10c);
      LSTRCPY(0x1088,0x704e,0x1010,pcVar4);
      uVar6 = 0x1088;
      LSTRCPY(0x1088,local_10c,unaff_SS,pcVar4 + 1);
    }
    if (!bVar1) {
      LSTRCPY(uVar6,param_1,param_2,local_10c);
      iVar2 = FUN_1000_0752(local_10c);
      uVar6 = 0x1088;
      _WSPRINTF(0x1000,param_1,param_2,0x73c4,0x1010,iVar2 + 0x40);
    }
    iVar2 = LSTRLEN(uVar6,param_1);
    if (iVar2 < 4) {
      param_1[2] = '\0';
    }
    else if (DAT_1018_0456 == 0) {
      iVar2 = 0;
      bVar1 = false;
      local_a = param_2;
      local_8 = local_10c;
      pcVar4 = local_8;
      for (pcVar3 = param_1; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
        if ((((iVar2 < 3) || ((iVar2 < 8 && (!bVar1)))) || (*pcVar3 == '\\')) ||
           (pcVar5 = pcVar4, *pcVar3 == '.')) {
          pcVar5 = pcVar4 + 1;
          *pcVar4 = *pcVar3;
          iVar2 = iVar2 + 1;
        }
        if (*pcVar3 == '\\') {
          iVar2 = 0;
          bVar1 = false;
        }
        if (*pcVar3 == '.') {
          bVar1 = true;
          iVar2 = 0;
        }
        pcVar4 = pcVar5;
      }
      *pcVar4 = '\0';
      LSTRCPY(0x1088,local_10c,unaff_SS,param_1);
    }
  }
  return;
}



/* ==== FUN_1008_a41c @ 1008:a41c ==== 
 * signature: undefined __cdecl16far FUN_1008_a41c(void)
 * body: 1008:a41c-1008:a493
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_a41c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*_DAT_1018_00f4 == '\x06') {
    uVar3 = (DAT_1018_05ae + -1) * 0xc;
  }
  else {
    uVar3 = 0;
  }
  iVar1 = (int)*_DAT_1018_00f4;
  DAT_1018_00f6 =
       DAT_1018_00f6 + (uint)CARRY2((uint)DAT_1018_00f4,(uint)*(byte *)(iVar1 + 0x94)) * 0x100;
  DAT_1018_00f4 = DAT_1018_00f4 + *(byte *)(iVar1 + 0x94);
  for (iVar2 = (uint)*(byte *)(iVar1 + 0xd4) * DAT_1018_05ae + (uint)*(byte *)(iVar1 + 0xb4);
      iVar2 != 0; iVar2 = iVar2 + -1) {
    thunk_FUN_1008_c128();
  }
  _DAT_1018_00f4 =
       (char *)CONCAT22(DAT_1018_00f6 +
                        (((int)uVar3 >> 0xf) + (uint)CARRY2((uint)DAT_1018_00f4,uVar3)) * 0x100,
                        DAT_1018_00f4 + uVar3);
  return;
}



/* ==== FUN_1008_a494 @ 1008:a494 ==== 
 * signature: undefined __cdecl16far FUN_1008_a494(void)
 * body: 1008:a494-1008:a4ac
 */

void __cdecl16far
FUN_1008_a494(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1008_a4ae(param_1,param_2,param_3,param_4,0x100);
  return;
}



/* ==== FUN_1008_a4ae @ 1008:a4ae ==== 
 * signature: undefined __cdecl16far FUN_1008_a4ae(void)
 * body: 1008:a4ae-1008:a67f
 */

void __cdecl16far FUN_1008_a4ae(char *param_1,char *param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_DX;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined2 uVar17;
  int local_a;
  
  pcVar11 = (char *)param_1;
  iVar8 = param_1._2_2_;
  if ((param_2 != (char *)param_1) || (param_3 != param_1._2_2_)) {
    FUN_1000_026e((char *)param_1,param_1._2_2_,param_2,param_3,param_4);
    ((char *)param_1)[param_4 + -1] = '\0';
  }
LAB_1008_a4ed:
  do {
    iVar9 = in_DX;
    uVar13 = 0x1010;
    pcVar2 = (char *)FUN_1010_6b62(pcVar11,iVar8,0x25);
    if (iVar9 == 0 && pcVar2 == (char *)0x0) {
      return;
    }
    for (uVar10 = 0; uVar17 = DAT_1018_05b6, uVar10 < DAT_1018_0466; uVar10 = uVar10 + 1) {
      iVar4 = uVar10 * 0x11 + DAT_1018_05b4;
      uVar14 = DAT_1018_05b6;
      uVar3 = LSTRLEN(uVar13,iVar4);
      uVar13 = 0x1000;
      iVar4 = FUN_1000_03ca(pcVar2,iVar9,iVar4,uVar17,uVar3,uVar14);
      if ((iVar4 == 0) && (*(char *)(uVar10 * 0x11 + DAT_1018_05b4) != '\0')) break;
    }
    pcVar12 = pcVar2;
    if (DAT_1018_0466 <= uVar10) {
      do {
        pcVar1 = pcVar12;
        pcVar12 = pcVar1 + 1;
        if (*pcVar12 == '\0') break;
      } while (*pcVar12 != '%');
      if (*pcVar12 == '%') {
        pcVar12 = pcVar1 + 2;
      }
      iVar4 = iVar9;
      uVar16 = LSTRLEN(uVar13,pcVar12);
      in_DX = (int)((ulong)uVar16 >> 0x10);
      FUN_1000_04d6(pcVar2,iVar9,pcVar12,iVar9,(int)uVar16 + 1,iVar4);
      goto LAB_1008_a4ed;
    }
    uVar17 = DAT_1018_05b6;
    iVar4 = LSTRLEN(uVar13,uVar10 * 0x11 + DAT_1018_05b4);
    iVar8 = iVar9;
    iVar5 = LSTRLEN(0x1088,pcVar2 + iVar4);
    uVar14 = 0x1088;
    uVar13 = DAT_1018_0478;
    iVar6 = LSTRLEN(0x1088,uVar10 * 0x100 + DAT_1018_0476);
    iVar7 = param_4 - ((int)(pcVar2 + iVar6) - (int)(char *)param_1);
    local_a = iVar5 + 1;
    if (iVar7 < iVar5 + 1) {
      local_a = iVar7;
    }
    if (0 < local_a) {
      uVar14 = 0x1000;
      FUN_1000_04d6(pcVar2 + iVar6,iVar9,pcVar2 + iVar4,iVar9,local_a,uVar13,iVar8,uVar17);
    }
    uVar13 = DAT_1018_0478;
    iVar8 = uVar10 * 0x100 + DAT_1018_0476;
    uVar17 = DAT_1018_0478;
    pcVar15 = (char *)LSTRLEN(uVar14,iVar8);
    in_DX = (int)((ulong)pcVar15 >> 0x10);
    pcVar11 = (char *)pcVar15;
    if ((int)((char *)param_1 + (param_4 - (int)pcVar2) + -1) < (int)pcVar11) {
      ((char *)param_1)[param_4 + -1] = '\0';
      pcVar11 = (char *)param_1 + (param_4 - (int)pcVar2) + -1;
    }
    if (0 < (int)pcVar11) {
      FUN_1000_026e(pcVar2,iVar9,iVar8,uVar13,pcVar11,uVar17);
    }
    pcVar11 = pcVar2 + (int)pcVar11;
    iVar8 = iVar9;
  } while( true );
}



/* ==== FUN_1008_a680 @ 1008:a680 ==== 
 * signature: undefined __cdecl16far FUN_1008_a680(void)
 * body: 1008:a680-1008:a70f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_a680(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 1;
  do {
    if (*_DAT_1018_00f4 == '?') break;
    FUN_1008_a41c();
    iVar3 = (int)((ulong)_DAT_1018_00f4 >> 0x10);
    pcVar1 = (char *)_DAT_1018_00f4;
    if ((*_DAT_1018_00f4 == '\b') || ((*_DAT_1018_00f4 == '\r' && (iVar2 == 1)))) {
      iVar2 = iVar2 + -1;
    }
    if ((*_DAT_1018_00f4 == '\x03') && ((pcVar1[1] & 1U) != 0)) {
LAB_1008_a6f8:
      iVar2 = iVar2 + 1;
    }
    else if (((*_DAT_1018_00f4 == '\t') && (1 < (pcVar1[1] & 3U))) || (*_DAT_1018_00f4 == '\f'))
    goto LAB_1008_a6f8;
  } while (iVar2 != 0);
  if (*_DAT_1018_00f4 == '?') {
    return 1;
  }
  return 0;
}



/* ==== FUN_1008_a710 @ 1008:a710 ==== 
 * signature: undefined __cdecl16far FUN_1008_a710(void)
 * body: 1008:a710-1008:a8a6
 */

undefined2 __cdecl16far FUN_1008_a710(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char *pcVar4;
  int iVar5;
  
  if ((*(byte *)(DAT_1018_00f4 + 1) & 0x10) != 0) {
    iVar5 = 0;
    uVar2 = FUN_1000_0b8a();
    uVar1 = DAT_1018_00f6;
    puVar3 = (uint *)(uVar2 + DAT_1018_0a82);
    iVar5 = (iVar5 + (uint)CARRY2(uVar2,DAT_1018_0a82)) * 0x100 + DAT_1018_0a84;
    *puVar3 = DAT_1018_00f4;
    puVar3[1] = uVar1;
    DAT_1018_0509 = DAT_1018_0509 + '\x01';
  }
  if (((*(byte *)(DAT_1018_00f4 + 1) & 0x20) == 0) || ((*(byte *)(DAT_1018_00f4 + 1) & 0x10) == 0))
  {
    iVar5 = DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c);
    for (pcVar4 = (char *)(DAT_1018_00f4 + 2); *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
    }
    FUN_1008_a4ae(DAT_1018_0446,DAT_1018_0448,pcVar4 + 1,iVar5,0x7800);
    iVar5 = FUN_1008_a8a8(*(byte *)(DAT_1018_00f4 + 1) & 0xf,DAT_1018_00f4 + 2,
                          DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c),DAT_1018_0446,
                          DAT_1018_0448);
    if (iVar5 == 0) {
      if ((*(byte *)(DAT_1018_00f4 + 1) & 0x10) != 0) {
        DAT_1018_0509 = DAT_1018_0509 + -1;
      }
      if ((*(byte *)(DAT_1018_00f4 + 1) & 0x40) != 0) {
        *(byte *)(DAT_1018_00f4 + 1) = *(byte *)(DAT_1018_00f4 + 1) ^ 0x60;
      }
      iVar5 = FUN_1008_a680();
      if (iVar5 != 0) {
        return 0xffff;
      }
    }
  }
  else {
    *(byte *)(DAT_1018_00f4 + 1) = *(byte *)(DAT_1018_00f4 + 1) ^ 0x60;
  }
  return 0;
}



/* ==== FUN_1008_a8a8 @ 1008:a8a8 ==== 
 * signature: undefined __cdecl16far FUN_1008_a8a8(void)
 * body: 1008:a8a8-1008:a8df;1008:a8fa-1008:adae
 */

undefined1 * __cdecl16far
FUN_1008_a8a8(int param_1,undefined2 param_2,undefined2 param_3,char *param_4,uint param_5)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint extraout_DX;
  undefined1 *extraout_DX_00;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  undefined1 local_22a [256];
  char local_12a;
  undefined1 auStack_129 [2];
  undefined1 auStack_127 [252];
  undefined1 local_2b;
  undefined1 local_2a [16];
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  char *local_12;
  undefined2 uVar13;
  undefined4 local_e;
  uint local_a;
  undefined1 *local_8;
  uint local_6;
  undefined1 *local_4;
  
  FUN_1010_1dba(param_2,param_3,(char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
  uVar7 = DAT_1018_0a16._2_2_;
  _local_12 = (char *)CONCAT22(DAT_1018_0a16._2_2_,local_12);
  switch(param_1) {
  case 0:
  case 1:
    local_4 = (undefined1 *)LSTRCMP(0x1008,param_4,param_5,(char *)DAT_1018_0a16);
    break;
  case 2:
  case 3:
    iVar5 = FUN_1000_046a((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_,param_4,param_5);
    local_4 = (undefined1 *)(uint)(uVar7 == 0 && iVar5 == 0);
    break;
  case 4:
  case 5:
    local_4 = (undefined1 *)LSTRCMPI(0x1008,param_4,param_5,(char *)DAT_1018_0a16);
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    uVar7 = param_5;
    FUN_1000_026e(&local_12a);
    local_2b = 0;
    _local_12 = (char *)CONCAT22(unaff_SS,&local_12a);
    iVar5 = FUN_1010_6b62(param_4,param_5,0x2f);
    if (uVar7 == 0 && iVar5 == 0) {
      uVar7 = 0;
    }
    else {
      uVar8 = param_5;
      uVar12 = LSTRLEN(0x1010,param_4);
      uVar7 = (uint)((ulong)uVar12 >> 0x10);
      if (7 < (int)uVar12) {
        FUN_1000_026e(local_2a);
        FUN_1000_026e(param_4,param_5,param_4 + 6,param_5,2,uVar8);
        uVar7 = param_5;
        FUN_1000_026e(param_4 + 3,param_5,local_2a);
        if (((*(byte *)(*param_4 + 0x1d9) & 4) != 0) && (*param_4 < '6')) {
          LSTRCPY(0x1000,param_4,param_5,local_22a);
          *param_4 = '1';
          LSTRCPY(0x1088,local_22a,unaff_SS,param_4 + 1);
          uVar7 = extraout_DX;
        }
      }
    }
    uVar11 = 0x1010;
    iVar5 = FUN_1010_6b62(&local_12a);
    if (uVar7 == 0 && iVar5 == 0) {
      puVar10 = (undefined1 *)0x0;
    }
    else {
      uVar11 = 0x1088;
      uVar12 = LSTRLEN(0x1010,&local_12a);
      puVar10 = (undefined1 *)((ulong)uVar12 >> 0x10);
      if (7 < (int)uVar12) {
        puVar10 = local_2a;
        FUN_1000_026e(puVar10);
        FUN_1000_026e(&local_12a);
        uVar11 = 0x1000;
        FUN_1000_026e(auStack_127);
        if (((*(byte *)(local_12a + 0x1d9) & 4) != 0) && (local_12a < '6')) {
          LSTRCPY(0x1000,&local_12a,unaff_SS,local_22a);
          local_12a = '1';
          uVar11 = 0x1088;
          LSTRCPY(0x1088,local_22a,unaff_SS,auStack_129);
          puVar10 = extraout_DX_00;
        }
      }
    }
    local_1a = 0;
    local_18 = 0;
    while ((*(byte *)(*param_4 + 0x1d9) & 8) != 0) {
      param_4 = param_4 + 1;
    }
    local_e = (char *)CONCAT22(param_5,param_4);
    while ((*(byte *)(*_local_12 + 0x1d9) & 8) != 0) {
      uVar13 = (undefined2)((ulong)_local_12 >> 0x10);
      _local_12 = (char *)CONCAT22(uVar13,local_12 + 1);
    }
    while( true ) {
      pcVar3 = _local_12;
      pcVar9 = local_12;
      uVar13 = (undefined2)((ulong)_local_12 >> 0x10);
      uVar1 = uVar13;
      if (((*pcVar3 == '\0') || (*param_4 == '\0')) || (local_18 != 0)) goto LAB_1008_ac73;
      _local_12 = pcVar3;
      if ((((*(byte *)(*pcVar3 + 0x1d9) & 3) != 0) || ((*(byte *)(*pcVar3 + 0x1d9) & 0x57) == 0)) ||
         (((*(byte *)(*param_4 + 0x1d9) & 3) != 0 || ((*(byte *)(*param_4 + 0x1d9) & 0x57) == 0))))
      break;
      local_6 = thunk_FUN_1000_0f30(pcVar9,uVar1);
      local_4 = puVar10;
      local_a = thunk_FUN_1000_0f30(param_4,local_e._2_2_);
      iVar5 = 0;
      while ((*(byte *)(*local_e + 0x1d9) & 4) != 0) {
        local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
        iVar5 = iVar5 + 1;
      }
      while( true ) {
        if (((*(byte *)(*local_e + 0x1d9) & 0x10) == 0) && ((*(byte *)(*local_e + 0x1d9) & 8) == 0))
        break;
        local_e = (char *)CONCAT22((int)((ulong)local_e >> 0x10),(char *)local_e + 1);
      }
      iVar6 = 0;
      while ((*(byte *)(*_local_12 + 0x1d9) & 4) != 0) {
        uVar13 = (undefined2)((ulong)_local_12 >> 0x10);
        _local_12 = (char *)CONCAT22(uVar13,local_12 + 1);
        iVar6 = iVar6 + 1;
      }
      while( true ) {
        if (((*(byte *)(*_local_12 + 0x1d9) & 0x10) == 0) &&
           ((*(byte *)(*_local_12 + 0x1d9) & 8) == 0)) break;
        _local_12 = (char *)CONCAT22((int)((ulong)_local_12 >> 0x10),local_12 + 1);
      }
      local_16 = iVar6;
      local_14 = iVar5;
      local_8 = puVar10;
      if (local_1a != 0) {
        for (; iVar2 = iVar5, iVar6 < iVar5; iVar5 = iVar5 + -1) {
          FUN_1000_0a9c(&local_6,unaff_SS,10,0);
        }
        for (; local_14 = iVar2, iVar5 < iVar6; iVar6 = iVar6 + -1) {
          FUN_1000_0a9c(&local_a,unaff_SS,10,0);
          iVar2 = local_14;
        }
      }
      uVar11 = 0x1000;
      if (((int)local_4 < (int)local_8) || (((int)local_4 <= (int)local_8 && (local_6 <= local_a))))
      {
        if (((int)local_4 <= (int)local_8) && (((int)local_4 < (int)local_8 || (local_6 < local_a)))
           ) {
          local_18 = -1;
        }
      }
      else {
        local_18 = 1;
      }
      local_1a = 1;
      puVar10 = local_4;
      param_4 = (char *)local_e;
    }
    local_18 = LSTRCMP(uVar11,(char *)local_e,local_e._2_2_,pcVar9);
    pcVar3 = _local_12;
LAB_1008_ac73:
    _local_12 = pcVar3;
    if (local_18 == 0) {
      uVar13 = (undefined2)((ulong)_local_12 >> 0x10);
      if ((*pcVar9 == '\0') || (*local_e != '\0')) {
        if ((*pcVar9 == '\0') && (*local_e != '\0')) {
          local_18 = -1;
        }
      }
      else {
        local_18 = 1;
      }
    }
    local_4 = (undefined1 *)0x0;
    if ((local_18 == 0) && ((param_1 == 7 || (param_1 == 9)))) {
      local_4 = (undefined1 *)0x1;
    }
    if ((local_18 < 0) && ((param_1 == 8 || (param_1 == 9)))) {
      local_4 = (undefined1 *)0x1;
    }
    if ((local_18 < 1) || ((param_1 != 6 && (param_1 != 7)))) break;
    goto LAB_1008_ace6;
  case 10:
    local_12 = (char *)DAT_1018_0a16;
    puVar10 = (undefined1 *)0x0;
    uVar8 = param_5;
    while ((local_4 = puVar10, *param_4 != '\0' && (puVar10 == (undefined1 *)0x0))) {
      uVar4 = FUN_1010_6b62(local_12,uVar7,(int)*param_4);
      uVar8 = uVar8 | uVar4;
      if (uVar8 != 0) {
        puVar10 = (undefined1 *)0x1;
      }
      param_4 = param_4 + 1;
    }
    break;
  case 0xb:
    _local_12 = (char *)CONCAT22(DAT_1018_0a16._2_2_,(char *)DAT_1018_0a16);
    puVar10 = (undefined1 *)0x0;
    uVar8 = DAT_1018_0a16._2_2_;
    pcVar9 = (char *)DAT_1018_0a16;
    while ((local_4 = puVar10, *pcVar9 != '\0' && (puVar10 == (undefined1 *)0x0))) {
      uVar4 = FUN_1010_6b62(param_4,param_5,(int)*pcVar9);
      uVar8 = uVar8 | uVar4;
      if (uVar8 == 0) {
        puVar10 = (undefined1 *)0x1;
      }
      pcVar9 = pcVar9 + 1;
    }
    break;
  case 0xc:
    local_12 = (char *)DAT_1018_0a16;
    iVar5 = thunk_FUN_1000_0f30(param_4,param_5);
    iVar6 = LSTRLEN(0x1000,local_12);
    if (iVar5 != iVar6) {
      local_4 = (undefined1 *)0x0;
      break;
    }
LAB_1008_ace6:
    local_4 = (undefined1 *)0x1;
  }
  if (((param_1 == 0) || (param_1 == 2)) || (param_1 == 4)) {
    local_4 = (undefined1 *)(uint)(local_4 == (undefined1 *)0x0);
  }
  return local_4;
}



/* ==== FUN_1008_adb0 @ 1008:adb0 ==== 
 * signature: undefined __cdecl16far FUN_1008_adb0(void)
 * body: 1008:adb0-1008:b619
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_adb0(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int extraout_DX;
  undefined2 extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  bool bVar14;
  undefined4 uVar15;
  long lVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined1 local_12a [290];
  undefined2 local_6;
  int local_4;
  
  uVar15 = CONCAT22(DAT_1018_0a60,DAT_1018_0a5e);
  DAT_1018_0a1e = 0x22;
  DAT_1018_0a20 = DAT_1018_044c;
  DAT_1018_0a22 = 0xfa;
  DAT_1018_0a24 = 0x11;
  DAT_1018_0a26 = 0x100;
  DAT_1018_0a2a = DAT_1018_05b4;
  DAT_1018_0a2c = DAT_1018_05b6;
  DAT_1018_0a2e = DAT_1018_0476;
  DAT_1018_0a30 = DAT_1018_0478;
  DAT_1018_0a32 = DAT_1018_0520;
  if (DAT_1018_0456 != 0) {
    DAT_1018_0a42 = 0x38;
    DAT_1018_0a44 = 0;
    DAT_1018_0a46 = DAT_1018_044c;
    DAT_1018_0a48 = 0;
    DAT_1018_0a4a = 0xfa;
    DAT_1018_0a4c = 0;
    DAT_1018_0a4e = 0x11;
    DAT_1018_0a50 = 0;
    DAT_1018_0a52 = 0x100;
    DAT_1018_0a54 = 0;
    uVar15 = (*DAT_1018_08f0)();
    DAT_1018_0a5c = (undefined2)((ulong)uVar15 >> 0x10);
    DAT_1018_0a5a = (undefined2)uVar15;
    uVar15 = (*DAT_1018_08f0)();
    DAT_1018_0a62 = (uint)DAT_1018_0520;
    DAT_1018_0a64 = 0;
    DAT_1018_0a76 = *(int *)((int)_DAT_1018_052a + 0x20);
    DAT_1018_0a78 = DAT_1018_0a76 >> 0xf;
  }
  DAT_1018_0a60 = (undefined2)((ulong)uVar15 >> 0x10);
  DAT_1018_0a5e = (undefined2)uVar15;
  _DAT_1018_00f4 =
       (byte *)CONCAT22(DAT_1018_09fe + (-(uint)((byte *)0xffee < DAT_1018_09fc) & 0x8c),
                        DAT_1018_09fc + 0x11);
  iVar6 = DAT_1018_09fe + (-(uint)((byte *)0xfffa < DAT_1018_09fc) & 0x8c);
  DAT_1018_04be = *(undefined2 *)(DAT_1018_09fc + 5);
  DAT_1018_04c0 = *(undefined2 *)(DAT_1018_09fc + 7);
  iVar6 = DAT_1018_09fe + (-(uint)((byte *)0xfff6 < DAT_1018_09fc) & 0x8c);
  DAT_1018_0a94 = *(undefined2 *)(DAT_1018_09fc + 9);
  DAT_1018_0a96 = *(undefined2 *)(DAT_1018_09fc + 0xb);
  iVar6 = DAT_1018_09fe + (-(uint)((byte *)0xfff2 < DAT_1018_09fc) & 0x8c);
  DAT_1018_0480 = *(undefined2 *)(DAT_1018_09fc + 0xd);
  uVar11 = *(undefined2 *)(DAT_1018_09fc + 0xf);
  DAT_1018_10b0 = *_DAT_1018_09fc & 0xf;
  if ((*_DAT_1018_09fc & 0x20) == 0) {
    DAT_1018_0018 = 0;
  }
  if ((*_DAT_1018_09fc & 0x40) != 0) {
    DAT_1018_08f4 = 1;
  }
  if ((*_DAT_1018_09fc & 0x80) != 0) {
    DAT_1018_044a = 1;
  }
  DAT_1018_0482 = uVar11;
  if (*_DAT_1018_00f4 != 0) {
    DAT_1018_04a6 = FUN_1000_0e4d(0x20);
    DAT_1018_04a8 = uVar11;
    LSTRCPY(0x1000,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_04a6);
    uVar15 = CONCAT22(DAT_1018_0a60,DAT_1018_0a5e);
  }
  DAT_1018_0a60 = (undefined2)((ulong)uVar15 >> 0x10);
  DAT_1018_0a5e = (undefined2)uVar15;
  thunk_FUN_1008_c128();
  uVar11 = DAT_1018_10ae;
  LSTRCPY(0x1008,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_10ac);
  thunk_FUN_1008_c128(uVar11);
  uVar11 = DAT_1018_051e;
  LSTRCPY(0x1008,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_051c);
  thunk_FUN_1008_c128(uVar11);
  uVar11 = DAT_1018_0a9a;
  LSTRCPY(0x1008,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_0a98);
  thunk_FUN_1008_c128(uVar11);
  pbVar3 = _DAT_1018_00f4;
  pbVar2 = DAT_1018_00f4;
  pbVar1 = DAT_1018_00f4 + 1;
  if (DAT_1018_00f4 == (byte *)0xffff) {
    DAT_1018_00f6 = DAT_1018_00f6 + 0x8c;
  }
  _DAT_1018_00f4 = (byte *)CONCAT22(DAT_1018_00f6,pbVar1);
  pbVar4 = _DAT_1018_00f4;
  DAT_1018_10ba = *pbVar3;
  if (pbVar1 == (byte *)0xffff) {
    DAT_1018_00f6 = DAT_1018_00f6 + 0x8c;
  }
  _DAT_1018_00f4 = (byte *)CONCAT22(DAT_1018_00f6,pbVar2 + 2);
  DAT_1018_0530 = *pbVar4;
  DAT_1018_050a = *(undefined2 *)_DAT_1018_00f4;
  DAT_1018_050c = *(undefined2 *)(pbVar2 + 4);
  iVar6 = DAT_1018_00f6 + (-(uint)((byte *)0xfffb < pbVar2 + 2) & 0x8c);
  _DAT_1018_00f4 = (byte *)CONCAT22(iVar6,pbVar2 + 6);
  DAT_1018_05ae = (int)(char)*_DAT_1018_00f4;
  DAT_1018_00f4 = pbVar2 + 7;
  DAT_1018_00f6 = iVar6 + (-(uint)((byte *)0xfffe < pbVar2 + 6) & 0x8c);
  iVar6 = 0;
  do {
    iVar5 = DAT_1018_00f6;
    *(int *)(iVar6 * 4 + 0x48a) = (int)DAT_1018_00f4;
    *(int *)(iVar6 * 4 + 0x48c) = iVar5;
    thunk_FUN_1008_c128(uVar11);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 7);
  uVar11 = DAT_1018_05b6;
  LSTRCPY(0x1008,0x73ca,0x1010,DAT_1018_05b4 + 0x11);
  if (DAT_1018_05ae < 2) {
    uVar10 = DAT_1018_0478;
    LSTRCPY(0x1088,DAT_1018_00f4,DAT_1018_00f6,
            CONCAT11((char)((uint)DAT_1018_0476 >> 8) + '\x01',(char)DAT_1018_0476));
    thunk_FUN_1008_c128(uVar10,uVar11);
  }
  else {
    uVar10 = DAT_1018_09fa;
    LSTRCPY(0x1088,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_09f8);
    thunk_FUN_1008_c128(uVar10,uVar11);
    uVar11 = _DAT_1018_10c4;
    LSTRCPY(0x1008,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_10c2);
    thunk_FUN_1008_c128(uVar11);
    uVar11 = 0x1088;
    GETPROFILESTRING(0x1008,0x100,(undefined1 *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,0x7106,0x1010,
                     0x73d2,0x1010,0x73dc);
    if ((DAT_1018_08f6 != 0) && (DAT_1018_0456 != 0)) {
      LSTRCPY(0x1088,0x7292,0x1010,&local_6);
      uVar11 = 0x1008;
      iVar6 = extraout_DX;
      iVar5 = FUN_1008_4b84(1,0x73e2,0x1010,(undefined1 *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,0x73d2,
                            0x1010,&local_6);
      if (iVar6 != 0 || iVar5 != 0) {
        *DAT_1018_0a7e = 0;
      }
    }
    uVar10 = DAT_1018_09d8;
    iVar6 = DIALOGBOX(uVar11,0x2696,0x1008,DAT_1018_044c,0x6b,0);
    if (iVar6 != 1) {
      return 0xfffe;
    }
  }
  FUN_1008_c142(0xf4,0x1018,0x2e,uVar10);
  SETWINDOWTEXT(0x1008,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_044c);
  uVar10 = DAT_1018_08ee;
  LSTRCPY(0x1088,DAT_1018_00f4,DAT_1018_00f6,DAT_1018_08ec);
  uVar11 = extraout_DX_00;
  thunk_FUN_1008_c128(uVar10);
  uVar12 = 0x1000;
  DAT_1018_0522._0_2_ = FUN_1000_0e4d(0xb4);
  uVar10 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar6 = (int)_DAT_1018_052a;
  DAT_1018_0522._2_2_ = uVar11;
  *(int *)(iVar6 + 0x7c) = (int)DAT_1018_0522;
  *(undefined2 *)(iVar6 + 0x7e) = uVar11;
  DAT_1018_0a3a = (int)DAT_1018_0522;
  DAT_1018_0a3c = DAT_1018_0522._2_2_;
  iVar6 = 0;
  do {
    iVar5 = DAT_1018_00f6;
    uVar15 = LSTRLEN(uVar12,DAT_1018_00f4);
    uVar12 = (undefined2)((ulong)uVar15 >> 0x10);
    uVar9 = (int)uVar15 + 1;
    uVar10 = FUN_1000_0e4d(uVar9,iVar5);
    uVar11 = DAT_1018_0522._2_2_;
    iVar5 = (int)DAT_1018_0522;
    iVar7 = iVar6 * 4;
    *(undefined2 *)(iVar7 + (int)DAT_1018_0522) = uVar10;
    *(undefined2 *)(iVar7 + iVar5 + 2) = uVar12;
    uVar11 = *(undefined2 *)(iVar7 + (int)DAT_1018_0522 + 2);
    uVar12 = 0x1088;
    LSTRCPY(0x1000,DAT_1018_00f4,DAT_1018_00f6,*(undefined2 *)(iVar7 + (int)DAT_1018_0522));
    bVar14 = CARRY2((uint)DAT_1018_00f4,uVar9);
    DAT_1018_00f4 = DAT_1018_00f4 + uVar9;
    DAT_1018_00f6 = DAT_1018_00f6 + (((int)uVar9 >> 0xf) + (uint)bVar14) * 0x100;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x2d);
  for (iVar6 = 0; uVar15 = CONCAT22(DAT_1018_0a74,DAT_1018_0a72),
      iVar5 = ((DAT_1018_05ae - DAT_1018_0544) + -1) * 0x2e, iVar5 - iVar6 != 0 && iVar6 <= iVar5;
      iVar6 = iVar6 + 1) {
    uVar12 = 0x1008;
    thunk_FUN_1008_c128(uVar11);
  }
  if (DAT_1018_0456 != 0) {
    uVar15 = (*DAT_1018_08f0)(uVar12,1,*(undefined2 *)((int)DAT_1018_0522 + 0x44),
                              *(undefined2 *)((int)DAT_1018_0522 + 0x46));
    DAT_1018_0a70 = (undefined2)((ulong)uVar15 >> 0x10);
    DAT_1018_0a6e = (undefined2)uVar15;
    uVar15 = (*DAT_1018_08f0)(uVar12,1,*(undefined2 *)((int)DAT_1018_0522 + 0xb0),
                              *(undefined2 *)((int)DAT_1018_0522 + 0xb2));
  }
  DAT_1018_0a74 = (undefined2)((ulong)uVar15 >> 0x10);
  DAT_1018_0a72 = (undefined2)uVar15;
  lVar16 = FUN_1000_0378(DAT_1018_09fc,DAT_1018_09fe,DAT_1018_00f4,DAT_1018_00f6);
  DAT_1018_05cc = (undefined2)((ulong)lVar16 >> 0x10);
  DAT_1018_05ca = (undefined2)lVar16;
  lVar16 = lVar16 + CONCAT22(DAT_1018_0454,DAT_1018_0452);
  DAT_1018_0452 = (undefined2)lVar16;
  DAT_1018_0454 = (undefined2)((ulong)lVar16 >> 0x10);
  uVar10 = DAT_1018_05b6;
  LSTRCPY(0x1000,0x73fe,0x1010,DAT_1018_05b4 + 0x22);
  uVar12 = 0x1088;
  uVar11 = DAT_1018_0478;
  LSTRCPY(0x1088,0x7402,0x1010,
          CONCAT11((char)((uint)DAT_1018_0476 >> 8) + '\x02',(char)DAT_1018_0476));
  DAT_1018_0466 = 3;
  do {
    iVar6 = DAT_1018_0466 * 0x100;
    uVar13 = 0x1088;
    uVar18 = DAT_1018_05b6;
    LSTRCPY(uVar12,DAT_1018_0466 * 8 + 0x1a,0x1018,DAT_1018_0466 * 0x11 + DAT_1018_05b4);
    local_4 = iVar6;
    if (DAT_1018_0466 == 3) {
      uVar13 = 0x1088;
      GETWINDOWSDIRECTORY(0x1088,0x100,DAT_1018_0476 + iVar6);
    }
    else if (DAT_1018_0466 == 4) {
LAB_1008_b346:
      uVar13 = 0x1088;
      GETSYSTEMDIRECTORY(0x1088,0x100,DAT_1018_0476 + iVar6);
    }
    else if (DAT_1018_0466 == 5) {
      if (DAT_1018_0456 == 0) goto LAB_1008_b346;
      uVar13 = 0x1010;
      _WOWCALLPROC32(DAT_1018_0960,DAT_1018_0962,2,0,2,0,DAT_1018_0476 + iVar6,DAT_1018_0478,0x100,0
                     ,uVar18,uVar11,uVar10);
    }
    else if (DAT_1018_0466 == 6) {
      uVar13 = 0x1008;
      FUN_1008_2a44(DAT_1018_0476 + iVar6,DAT_1018_0478,0,0);
    }
    else if (DAT_1018_0466 == 7) {
      uVar13 = 0x1088;
      GETMODULEFILENAME(0x1088,0x100,DAT_1018_0476 + iVar6,DAT_1018_0478);
      uVar12 = DAT_1018_0478;
      for (pcVar8 = (char *)(DAT_1018_0476 + iVar6); *pcVar8 != '\0'; pcVar8 = pcVar8 + 1) {
      }
      for (; ((char *)(DAT_1018_0476 + iVar6) < pcVar8 && (*pcVar8 != '\\')); pcVar8 = pcVar8 + -1)
      {
        *pcVar8 = '\0';
      }
      if (*pcVar8 == '\\') {
        *pcVar8 = '\0';
      }
    }
    iVar5 = iVar6 + DAT_1018_0476;
    local_6 = DAT_1018_0478;
    uVar12 = 0x1088;
    local_4 = iVar6;
    uVar15 = LSTRLEN(uVar13,iVar5);
    iVar6 = (int)((ulong)uVar15 >> 0x10);
    pcVar8 = (char *)(iVar5 + (int)uVar15 + -1);
    if (*pcVar8 == '\\') {
      *pcVar8 = '\0';
    }
    if (DAT_1018_0520 == 2) {
      *_DAT_1018_10c2 = 0;
      LSTRCPY(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x20),
              *(undefined2 *)((int)DAT_1018_0522 + 0x22),DAT_1018_10bc);
      LSTRCAT(0x1088,DAT_1018_0466 * 9 + 0x3f,0x1018,DAT_1018_10bc);
      LSTRCAT(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x24),
              *(undefined2 *)((int)DAT_1018_0522 + 0x26),DAT_1018_10bc);
      uVar19 = DAT_1018_09fa;
      LSTRCPY(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x28),
              *(undefined2 *)((int)DAT_1018_0522 + 0x2a),DAT_1018_09f8);
      uVar13 = DAT_1018_0a7e._2_2_;
      LSTRCPY(0x1088,local_4 + DAT_1018_0476,DAT_1018_0478,(undefined1 *)DAT_1018_0a7e);
      uVar18 = DAT_1018_09d8;
      iVar6 = DIALOGBOX(0x1088,0x2418,0x1008,DAT_1018_044c,0x603,0);
      if (iVar6 != 1) {
        return 0xfffe;
      }
      uVar17 = DAT_1018_0478;
      LSTRCPY(0x1088,(undefined1 *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,local_4 + DAT_1018_0476);
      uVar12 = 0x1008;
      iVar6 = extraout_DX_01;
      FUN_1008_bc9e((undefined1 *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,uVar17,uVar18,uVar13,uVar19);
    }
    DAT_1018_0466 = DAT_1018_0466 + 1;
    if (7 < DAT_1018_0466) {
      FUN_1010_1dba(0x7132,0x1010,local_12a);
      if (DAT_1018_09da != 0) {
        bVar14 = false;
        iVar5 = FUN_1008_4b84(2,0x740e,0x1010,local_12a);
        if (iVar6 == 0 && iVar5 == 0) {
          LSTRCAT(0x1008,0x743e,0x1010,local_12a);
          iVar5 = FUN_1000_0254(local_12a);
          LSTRCAT(0x1000,DAT_1018_001e,DAT_1018_0020,local_12a);
          LSTRCAT(0x1088,0x7128,0x1010,local_12a);
          SETERRORMODE(0x1088,0x8001);
          iVar6 = extraout_DX_02;
          local_6 = FUN_1010_3ca8(local_12a);
          bVar14 = -1 < iVar6;
          local_4 = iVar6;
          if (bVar14) {
            FUN_1010_3fb6(local_6,iVar6);
            FUN_1010_3818(local_12a);
          }
          SETERRORMODE(0x1010,0x8000);
          local_12a[iVar5 + -1] = 0;
        }
        if (!bVar14) {
          FUN_1010_1dba(0x7136,0x1010,local_12a);
          LSTRCAT(0x1010,0x7446,0x1010,local_12a);
        }
      }
      FUN_1010_1e46(0x744e,0x1010,local_12a);
      FUN_1010_1e46(0x7456,0x1010,0x7454,0x1010);
      return 0;
    }
  } while( true );
}



/* ==== FUN_1008_b61a @ 1008:b61a ==== 
 * signature: undefined __cdecl16far FUN_1008_b61a(void)
 * body: 1008:b61a-1008:ba09
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1008_b61a(int param_1,undefined2 param_2,int param_3,int param_4,char *param_5,char *param_6,
             undefined2 param_7,char *param_8,undefined2 param_9)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int in_DX;
  undefined2 unaff_CS;
  undefined2 uVar8;
  undefined2 unaff_SS;
  char *pcVar9;
  char local_406 [1024];
  undefined2 local_6;
  undefined2 local_4;
  
  if ((DAT_1018_0010 == -1) && (DAT_1018_0012 == -1)) {
    return;
  }
  if (DAT_1018_04fe != 0) {
    return;
  }
  bVar1 = *_DAT_1018_00f4;
  uVar8 = unaff_CS;
  if (bVar1 == 0x12) {
LAB_1008_b669:
    if ((param_4 == 0 && param_3 == 0) && (DAT_1018_0518 == 0)) {
      if (param_5._2_2_ == 0 && (char *)param_5 == (char *)0x0) {
        local_6 = 0x7482;
      }
      else {
        local_6 = 0x7478;
      }
      local_4 = 0x1010;
LAB_1008_b6bf:
      unaff_CS = 0x1088;
      _WSPRINTF(uVar8,local_406);
      goto LAB_1008_b9d3;
    }
  }
  else {
    if (0x12 < bVar1) goto LAB_1008_b9d3;
    if (bVar1 == 0) goto LAB_1008_b669;
    if (bVar1 == 4) {
      if (*(char *)(param_1 + 1) == 'A') {
        FUN_1010_6b62(param_1,param_2,0x28);
        puVar3 = (undefined1 *)FUN_1010_6b62(param_1,param_2,0x2c);
        *puVar3 = 0;
        puVar3 = (undefined1 *)FUN_1010_6b62(puVar3 + 1,in_DX,0x2c);
        *puVar3 = 0;
        uVar8 = 0x1010;
        goto LAB_1008_b6bf;
      }
      if (*(char *)(param_1 + 1) != 'C') {
        return;
      }
      iVar4 = FUN_1010_6b62(param_1,param_2,0x28);
      iVar6 = in_DX;
      puVar3 = (undefined1 *)FUN_1010_6b62(param_1,param_2,0x29);
      *puVar3 = 0;
      uVar8 = 0x1010;
      puVar3 = (undefined1 *)FUN_1010_6b62(iVar4 + 1,in_DX,0x2c);
      if (iVar6 != 0 || puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
      }
    }
    else {
      if (bVar1 == 5) {
        unaff_CS = 0x1088;
        _WSPRINTF();
        if (*param_6 != '\0') {
          LSTRCAT(0x1088,0x74da,0x1010,local_406);
          unaff_CS = 0x1088;
          LSTRCAT(0x1088,param_6,param_7,local_406);
        }
        goto LAB_1008_b9d3;
      }
      if (bVar1 != 10) goto LAB_1008_b9d3;
      if ((((byte *)_DAT_1018_00f4)[1] & 0x80) == 0) {
        _WSPRINTF();
        pcVar9 = local_406;
        uVar8 = unaff_SS;
        uVar7 = unaff_SS;
        iVar6 = DAT_1018_0010;
        uVar5 = LSTRLEN(0x1088,pcVar9);
        FILEWRITE(uVar5,uVar8,pcVar9,uVar7,iVar6);
        iVar6 = param_4;
        iVar4 = DAT_1018_0010;
        uVar8 = LSTRLEN(0x1010,param_3);
        uVar7 = 0x1010;
        FILEWRITE(uVar8,param_4,param_3,iVar6,iVar4);
        local_406[0] = '\0';
        if (*param_6 != '\0') {
          LSTRCAT(0x1010,0x753e,0x1010,local_406);
          uVar7 = 0x1088;
          LSTRCAT(0x1088,param_6,param_7,local_406);
        }
        if (*param_8 != '0') {
          LSTRCAT(uVar7,0x754e,0x1010,local_406);
          uVar7 = 0x1088;
          LSTRCAT(0x1088,param_8,param_9,local_406);
        }
        if (DAT_1018_00f4[1] != 0) {
          LSTRCAT(uVar7,0x755e,0x1010,local_406);
          iVar6 = LSTRLEN(0x1088,local_406);
          uVar7 = 0x1088;
          _WSPRINTF(0x1088,local_406 + iVar6);
        }
        LSTRCAT(uVar7,0x70c2,0x1010,local_406);
        pcVar9 = local_406;
        uVar8 = unaff_SS;
        uVar7 = unaff_SS;
        iVar6 = DAT_1018_0010;
        uVar5 = LSTRLEN(0x1088,pcVar9);
        FILEWRITE(uVar5,uVar8,pcVar9,uVar7,iVar6);
        cVar2 = *param_5;
        while (cVar2 != '\0') {
          _WSPRINTF(0x1010,local_406);
          pcVar9 = local_406;
          uVar8 = unaff_SS;
          uVar7 = unaff_SS;
          iVar6 = DAT_1018_0010;
          uVar5 = LSTRLEN(0x1088,pcVar9);
          FILEWRITE(uVar5,uVar8,pcVar9,uVar7,iVar6);
          for (; *(char *)param_5 != '\0'; param_5._0_2_ = (char *)param_5 + 1) {
          }
          param_5._0_2_ = (char *)param_5 + 1;
          if (*param_8 != '2') break;
          cVar2 = *(char *)param_5;
        }
        unaff_CS = 0x1010;
        local_406[0] = '\0';
        goto LAB_1008_b9d3;
      }
    }
  }
  unaff_CS = 0x1088;
  _WSPRINTF(uVar8,local_406);
LAB_1008_b9d3:
  if (local_406[0] != '\0') {
    LSTRCAT(unaff_CS,0x70c2,0x1010,local_406);
    pcVar9 = local_406;
    uVar8 = unaff_SS;
    iVar6 = DAT_1018_0010;
    uVar7 = LSTRLEN(0x1088,pcVar9);
    FILEWRITE(uVar7,unaff_SS,pcVar9,uVar8,iVar6);
  }
  return;
}



/* ==== FUN_1008_ba0a @ 1008:ba0a ==== 
 * signature: undefined __cdecl16far FUN_1008_ba0a(void)
 * body: 1008:ba0a-1008:ba6a
 */

void __cdecl16far FUN_1008_ba0a(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (DAT_1018_08d8._2_2_ != 0 || (int)DAT_1018_08d8 != 0) {
    FUN_1000_026e((int)DAT_1018_08d8,DAT_1018_08d8._2_2_,param_1,param_2,0x100);
    *(undefined1 *)((int)DAT_1018_08d8 + 0xff) = 0;
  }
  uVar1 = DAT_1018_002a;
  uVar2 = DAT_1018_002c;
  if (DAT_1018_0522._2_2_ != 0 || (int)DAT_1018_0522 != 0) {
    uVar1 = *(undefined2 *)((int)DAT_1018_0522 + 0x44);
    uVar2 = *(undefined2 *)((int)DAT_1018_0522 + 0x46);
  }
  FUN_1010_44a0(0,param_1,param_2,uVar1,uVar2,2);
  return;
}



/* ==== FUN_1008_ba6c @ 1008:ba6c ==== 
 * signature: undefined __cdecl16far FUN_1008_ba6c(void)
 * body: 1008:ba6c-1008:bb76
 */

void __cdecl16far FUN_1008_ba6c(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 local_602 [1024];
  undefined1 local_202 [256];
  char local_102 [256];
  
  DAT_1018_0010 = FUN_1010_3ca8(param_1,param_2,1,1);
  DAT_1018_0012 = in_DX;
  if ((DAT_1018_0010 != -1) || (in_DX != -1)) {
    GETMODULEFILENAME(0x1010,0x100,local_102,unaff_SS);
    FUN_1010_6290(local_202);
    _WSPRINTF(0x1010,local_602);
    puVar3 = local_602;
    uVar4 = unaff_SS;
    uVar2 = unaff_SS;
    iVar5 = DAT_1018_0010;
    uVar1 = LSTRLEN(0x1088,puVar3);
    FILEWRITE(uVar1,uVar4,puVar3,uVar2,iVar5);
    if ((DAT_1018_04a4 != 0 || DAT_1018_04a2 != 0) &&
       (FUN_1008_a494(local_102), local_102[0] != '\0')) {
      _WSPRINTF(0x1008,local_602);
      puVar3 = local_602;
      uVar4 = unaff_SS;
      iVar5 = DAT_1018_0010;
      uVar2 = LSTRLEN(0x1088,puVar3);
      FILEWRITE(uVar2,unaff_SS,puVar3,uVar4,iVar5);
    }
  }
  return;
}



/* ==== HANDLEFTP @ 1008:bb78 ==== 
 * signature: undefined __stdcall16far HANDLEFTP(void)
 * body: 1008:bb78-1008:bbd6
 */

void __stdcall16far
HANDLEFTP(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  if (DAT_1018_10ce != 0 || DAT_1018_10cc != (code *)0x0) {
    if ((DAT_1018_0456 == 0) || (DAT_1018_05d2 != 0)) {
      (*DAT_1018_10cc)();
    }
    else {
      _WOWCALLPROC32(DAT_1018_10cc,DAT_1018_10ce,0,0,3,0,param_4,0,param_3,0,param_1,param_2,0x1018)
      ;
    }
  }
  return;
}



/* ==== UPDATESCREEN @ 1008:bbd8 ==== 
 * signature: undefined __stdcall16far UPDATESCREEN(void)
 * body: 1008:bbd8-1008:bc50
 */

void __stdcall16far UPDATESCREEN(int param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == 0) {
    if (DAT_1018_10b2 != 0) {
      local_8 = DAT_1018_09f6 + -1;
      local_4 = DAT_1018_09f2 + 1;
      local_a = DAT_1018_09f4 + -1;
      local_6 = DAT_1018_09f0 + 1;
      INVALIDATERECT(unaff_CS,0,&local_a,unaff_SS,DAT_1018_10b2);
    }
  }
  else {
    FUN_1010_5b96(0,0,0x1018);
  }
  if ((param_1 == 0) || (DAT_1018_0018 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  FUN_1008_bc52(500,uVar1);
  return;
}



/* ==== FUN_1008_bc52 @ 1008:bc52 ==== 
 * signature: undefined __cdecl16far FUN_1008_bc52(void)
 * body: 1008:bc52-1008:bc9c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_bc52(undefined2 param_1,int param_2)

{
  undefined2 unaff_CS;
  
  if (param_2 != 0) {
    *(undefined2 *)((int)_DAT_1018_052a + 0x1e) = 1;
    SETTIMER(unaff_CS,0,0,param_1,0x2069);
  }
  do {
    FUN_1010_4ab4();
  } while (*(int *)((int)_DAT_1018_052a + 0x1e) != 0);
  if (param_2 != 0) {
    KILLTIMER(0x1010,0x2069);
  }
  return;
}



/* ==== FUN_1008_bc9e @ 1008:bc9e ==== 
 * signature: undefined __cdecl16far FUN_1008_bc9e(void)
 * body: 1008:bc9e-1008:bd10
 */

void __cdecl16far FUN_1008_bc9e(char *param_1,undefined2 param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  for (pcVar3 = param_1; (*pcVar3 != '\0' && (*pcVar3 != '\\')); pcVar3 = pcVar3 + 1) {
  }
  while (pcVar2 = pcVar3, *pcVar3 != '\0') {
    for (; (*pcVar2 != '\0' && (*pcVar2 != '\\')); pcVar2 = pcVar2 + 1) {
    }
    pcVar3 = pcVar2;
    if (*pcVar2 == '\\') {
      *pcVar2 = '\0';
      iVar1 = FUN_1010_3726(param_1,param_2,0,0);
      if (iVar1 != 0) {
        FUN_1008_bd12(param_1,param_2);
      }
      pcVar3 = pcVar2 + 1;
      *pcVar2 = '\\';
    }
  }
  return;
}



/* ==== FUN_1008_bd12 @ 1008:bd12 ==== 
 * signature: undefined __cdecl16far FUN_1008_bd12(void)
 * body: 1008:bd12-1008:bd61
 */

void __cdecl16far FUN_1008_bd12(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 local_102 [256];
  
  if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) && (DAT_1018_04fe == 0)) {
    _WSPRINTF();
    puVar2 = local_102;
    uVar3 = unaff_SS;
    iVar4 = DAT_1018_0010;
    uVar1 = LSTRLEN(0x1088,puVar2);
    FILEWRITE(uVar1,unaff_SS,puVar2,uVar3,iVar4);
  }
  return;
}



/* ==== FUN_1008_bd62 @ 1008:bd62 ==== 
 * signature: undefined __cdecl16far FUN_1008_bd62(void)
 * body: 1008:bd62-1008:c0ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __cdecl16far
FUN_1008_bd62(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5,uint param_6
             ,int param_7,int param_8,undefined2 *param_9,int param_10,uint *param_11)

{
  uint *puVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  char *pcVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  bool bVar13;
  undefined4 uVar14;
  char local_114 [256];
  undefined2 local_14;
  undefined2 local_12;
  char *local_10;
  int local_6;
  
  if (param_10 != 0 || param_9 != (undefined2 *)0x0) {
    puVar2 = (undefined2 *)((int)_DAT_1018_052a + 0x78);
    uVar14 = (*(code *)*puVar2)();
    in_DX = (int)((ulong)uVar14 >> 0x10);
    *param_9 = (int)uVar14;
    param_9[1] = in_DX;
  }
  if (param_11._2_2_ != 0 || (uint *)param_11 != (uint *)0x0) {
    ((uint *)param_11)[1] = 0;
    *param_11 = 0;
  }
  iVar4 = FUN_1010_3ca8(param_1,param_2,0,0);
  if ((iVar4 == -1) && (in_DX == -1)) {
    cVar3 = '\x01';
  }
  else {
    if (param_4 == 0 && param_3 == 0) {
      iVar5 = in_DX;
      uVar11 = FUN_1008_c0ee(param_1,param_2);
      LSTRCPY(0x1008,(uint)DAT_1018_04fd * 0x100 + DAT_1018_0476,DAT_1018_0478,local_114);
      LSTRCAT(0x1088,0x704e,0x1010,local_114);
      uVar12 = 0x1088;
      LSTRCAT(0x1088,uVar11,iVar5,local_114);
      iVar10 = 0;
      iVar5 = extraout_DX;
      do {
        if (iVar10 != 0) {
          iVar5 = LSTRLEN(uVar12,local_114);
          local_10 = local_114 + iVar5;
          for (pcVar9 = local_10; ((local_114 < pcVar9 && (*pcVar9 != '\\')) && (*pcVar9 != '.'));
              pcVar9 = pcVar9 + -1) {
          }
          if (*pcVar9 != '.') {
            pcVar9 = local_10;
          }
          _WSPRINTF(0x1088,pcVar9,unaff_SS,0x7628,0x1010,iVar10);
          iVar5 = extraout_DX_00;
        }
        iVar10 = iVar10 + 1;
        if (999 < iVar10) break;
        uVar12 = 0x1010;
        iVar6 = FUN_1010_41aa(local_114);
      } while (iVar6 == 0);
    }
    else {
      LSTRCPY(0x1010,param_3,param_4,local_114);
      iVar5 = extraout_DX_01;
    }
    FUN_1008_bc9e(local_114);
    if (param_5 != 0) {
      LSTRCPY(0x1008,local_114,unaff_SS,param_1);
      iVar5 = extraout_DX_02;
    }
    FUN_1010_386c(local_114);
    local_6 = -1;
    iVar10 = -1;
    if ((param_8 != 0) &&
       ((local_6 = FUN_1010_3ca8(local_114), iVar10 = iVar5, local_6 != -1 || (iVar5 != -1)))) {
      FUN_1010_3e3a(local_6,iVar5,0,0,2);
    }
    if (((local_6 == -1) && (iVar10 == -1)) &&
       ((local_6 = FUN_1010_3ca8(local_114), iVar10 = iVar5, local_6 == -1 && (iVar5 == -1)))) {
      FUN_1010_3fb6(iVar4,in_DX);
      iVar4 = FUN_1010_41aa(local_114);
      cVar3 = (-(iVar4 == 0) & 1U) + 1;
    }
    else {
      while( true ) {
        uVar8 = FUN_1010_3d6e(iVar4,in_DX,DAT_1018_08dc,_DAT_1018_08de,0x7800);
        iVar5 = (int)_DAT_1018_052a;
        uVar11 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        if ((((int)uVar8 < 1) || (*(int *)(iVar5 + 0x16) != 0)) || (*(char *)(iVar5 + 0x18) != '\0')
           ) break;
        iVar5 = (int)uVar8 >> 0xf;
        if (param_11._2_2_ != 0 || (uint *)param_11 != (uint *)0x0) {
          uVar7 = *param_11;
          *param_11 = *param_11 + uVar8;
          ((uint *)param_11)[1] = ((uint *)param_11)[1] + iVar5 + (uint)CARRY2(uVar7,uVar8);
        }
        if (param_10 != 0 || param_9 != (undefined2 *)0x0) {
          puVar2 = (undefined2 *)((int)_DAT_1018_052a + 0x78);
          uVar14 = (*(code *)*puVar2)(0x1010,uVar8,DAT_1018_08dc,_DAT_1018_08de);
          *param_9 = (int)uVar14;
          param_9[1] = (int)((ulong)uVar14 >> 0x10);
        }
        iVar6 = (int)_DAT_1018_052a;
        uVar11 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        if ((param_7 < iVar5) || ((param_7 <= iVar5 && (param_6 < uVar8)))) {
          puVar1 = (uint *)(iVar6 + 0x10);
          uVar7 = *puVar1;
          *puVar1 = *puVar1 + param_6;
          *(int *)(iVar6 + 0x12) = *(int *)(iVar6 + 0x12) + param_7 + (uint)CARRY2(uVar7,param_6);
          param_7 = 0;
          param_6 = 0;
        }
        else {
          puVar1 = (uint *)(iVar6 + 0x10);
          uVar7 = *puVar1;
          *puVar1 = *puVar1 + uVar8;
          *(int *)(iVar6 + 0x12) = *(int *)(iVar6 + 0x12) + iVar5 + (uint)CARRY2(uVar7,uVar8);
          bVar13 = param_6 < uVar8;
          param_6 = param_6 - uVar8;
          param_7 = (param_7 - iVar5) - (uint)bVar13;
        }
        uVar7 = FILEWRITE(uVar8,DAT_1018_08dc,_DAT_1018_08de,local_6,iVar10);
        if (uVar7 != uVar8) {
          *(undefined1 *)((int)_DAT_1018_052a + 0x18) = 1;
        }
        if ((param_7 < 0) || ((param_7 < 1 && (param_6 == 0)))) {
          uVar11 = 0;
        }
        else {
          uVar11 = 1;
        }
        UPDATESCREEN(uVar11);
      }
      puVar1 = (uint *)(iVar5 + 0x10);
      uVar8 = *puVar1;
      *puVar1 = *puVar1 + param_6;
      *(int *)(iVar5 + 0x12) = *(int *)(iVar5 + 0x12) + param_7 + (uint)CARRY2(uVar8,param_6);
      FUN_1010_3f1c(iVar4,in_DX,&local_14);
      FUN_1010_3e8a(local_6,iVar10,local_14,local_12);
      FUN_1010_3fb6(iVar4,in_DX);
      FUN_1010_3fb6(local_6,iVar10);
      uVar11 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      if ((*(int *)((int)_DAT_1018_052a + 0x16) != 0) ||
         (*(char *)((int)_DAT_1018_052a + 0x18) != '\0')) {
        FUN_1010_3818(local_114);
      }
      cVar3 = '\0';
    }
  }
  return cVar3;
}



/* ==== FUN_1008_c0ee @ 1008:c0ee ==== 
 * signature: undefined __cdecl16far FUN_1008_c0ee(void)
 * body: 1008:c0ee-1008:c116
 */

char * __cdecl16far FUN_1008_c0ee(undefined2 param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined2 in_DX;
  
  pcVar1 = (char *)FUN_1010_6bd2(param_1,param_2,0x5c);
  if (*pcVar1 == '\\') {
    pcVar1 = pcVar1 + 1;
  }
  return pcVar1;
}



/* ==== thunk_FUN_1008_c128 @ 1008:c118 ==== 
 * signature: undefined __cdecl16far thunk_FUN_1008_c128(void)
 * body: 1008:c118-1008:c119
 * thunk to: FUN_1008_c128
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far thunk_FUN_1008_c128(void)

{
  while (*_DAT_1018_00f4 != '\0') {
    _DAT_1018_00f4 =
         (char *)CONCAT22(DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),
                          DAT_1018_00f4 + 1);
  }
  _DAT_1018_00f4 =
       (char *)CONCAT22(DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),
                        DAT_1018_00f4 + 1);
  return;
}



/* ==== FUN_1008_c128 @ 1008:c128 ==== 
 * signature: undefined __cdecl16far FUN_1008_c128(void)
 * body: 1008:c11a-1008:c140
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_c128(void)

{
  while (*_DAT_1018_00f4 != '\0') {
    _DAT_1018_00f4 =
         (char *)CONCAT22(DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),
                          DAT_1018_00f4 + 1);
  }
  _DAT_1018_00f4 =
       (char *)CONCAT22(DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),
                        DAT_1018_00f4 + 1);
  return;
}



/* ==== FUN_1008_c142 @ 1008:c142 ==== 
 * signature: undefined __cdecl16far FUN_1008_c142(void)
 * body: 1008:c142-1008:c18f
 */

void __cdecl16far FUN_1008_c142(uint *param_1,undefined2 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  param_3 = DAT_1018_0544 * param_3;
  for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
    while (**(char **)param_1 != '\0') {
      puVar1 = param_1;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 1;
      param_1[1] = param_1[1] + (-(uint)(0xfffe < uVar2) & 0x8c);
    }
    puVar1 = param_1;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    param_1[1] = param_1[1] + (-(uint)(0xfffe < uVar2) & 0x8c);
  }
  return;
}



/* ==== FUN_1008_c190 @ 1008:c190 ==== 
 * signature: undefined __cdecl16far FUN_1008_c190(void)
 * body: 1008:c190-1008:c237
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_c190(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined1 local_202 [512];
  
  if (((param_3 != 0) && (*(int *)((int)_DAT_1018_052a + 0x16) == 0)) &&
     ((DAT_1018_0459 & 0x20) == 0)) {
    _WSPRINTF();
    iVar1 = FUN_1010_44a0(0,local_202);
    if (iVar1 == 3) {
      return 1;
    }
    if (iVar1 == 1) {
      *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
      FUN_1000_026e((undefined2)DAT_1018_08d8,DAT_1018_08d8._2_2_,local_202);
      *(undefined1 *)((int)DAT_1018_08d8 + 0xff) = 0;
    }
    else {
      DAT_1018_0518 = 1;
    }
  }
  return 0;
}



/* ==== FUN_1008_c238 @ 1008:c238 ==== 
 * signature: undefined __cdecl16far FUN_1008_c238(void)
 * body: 1008:c238-1008:c250
 */

void __cdecl16far FUN_1008_c238(undefined2 param_1)

{
  int iVar1;
  
  do {
    FUN_1010_4ab4();
    iVar1 = GETMODULEUSAGE(0x1010,param_1);
  } while (0 < iVar1);
  return;
}



/* ==== FUN_1008_c252 @ 1008:c252 ==== 
 * signature: undefined __cdecl16far FUN_1008_c252(void)
 * body: 1008:c252-1008:c2fc
 */

void __cdecl16far FUN_1008_c252(char *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  char local_26;
  undefined1 local_25 [31];
  char *local_6;
  
  if (*param_1 != '%') {
    local_26 = '%';
    LSTRCPY(unaff_CS,param_1,param_2,local_25);
    unaff_CS = 0x1088;
    LSTRCAT(0x1088,0x7402,0x1010,&local_26);
    param_1 = &local_26;
    param_2 = unaff_SS;
  }
  local_6 = param_1;
  for (uVar2 = 0; uVar3 = unaff_CS, uVar2 < DAT_1018_0466; uVar2 = uVar2 + 1) {
    uVar3 = 0x1088;
    iVar1 = LSTRCMPI(unaff_CS,param_1,param_2,uVar2 * 0x11 + DAT_1018_05b4);
    if (iVar1 == 0) break;
    unaff_CS = uVar3;
  }
  LSTRCPY(uVar3,param_1,param_2,uVar2 * 0x11 + DAT_1018_05b4);
  if (DAT_1018_0466 <= uVar2) {
    DAT_1018_0466 = DAT_1018_0466 + 1;
    *(undefined1 *)(uVar2 * 0x100 + DAT_1018_0476) = 0;
  }
  return;
}



/* ==== FUN_1008_c2fe @ 1008:c2fe ==== 
 * signature: undefined __cdecl16far FUN_1008_c2fe(void)
 * body: 1008:c2fe-1008:c348
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_c2fe(void)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  
  DAT_1018_04fd = 0;
  for (uVar2 = 0; uVar2 < DAT_1018_0466; uVar2 = uVar2 + 1) {
    iVar1 = LSTRCMPI(unaff_CS,0x762e,0x1010,uVar2 * 0x11 + DAT_1018_05b4);
    if (iVar1 == 0) break;
    unaff_CS = 0x1088;
  }
  if ((uVar2 < DAT_1018_0466) && (*(char *)(uVar2 * 0x100 + (int)_DAT_1018_0476) != '\0')) {
    DAT_1018_04fd = (char)uVar2;
  }
  return;
}



/* ==== FUN_1008_c34a @ 1008:c34a ==== 
 * signature: undefined __cdecl16far FUN_1008_c34a(void)
 * body: 1008:c34a-1008:c397
 */

void __cdecl16far FUN_1008_c34a(void)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  DAT_1018_04b8 = 0;
  if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == (code *)0x0) {
    if (DAT_1018_10b2 == 0) {
      DAT_1018_04b8 = 0;
      return;
    }
    uVar1 = DAT_1018_044c;
    ENABLEWINDOW(unaff_CS,1);
    DESTROYWINDOW(0x1088,DAT_1018_10b2,uVar1);
    DAT_1018_10b2 = 0;
  }
  else {
    (*DAT_1018_09e6)();
  }
  UPDATESCREEN(0);
  return;
}



/* ==== FUN_1008_c398 @ 1008:c398 ==== 
 * signature: undefined __cdecl16far FUN_1008_c398(void)
 * body: 1008:c398-1008:c42e
 */

undefined2 __cdecl16far FUN_1008_c398(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined1 local_3c [16];
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  byte local_1c;
  undefined2 local_18;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_8 = 0;
  local_a = 0;
  uVar2 = 0;
  local_6 = GLOBALDOSALLOC(unaff_CS,0x1a);
  if (local_6 == 0) {
    return 0;
  }
  FUN_1000_05fe(local_3c);
  local_20 = 0x440d;
  local_1e = 0;
  local_2c = param_1;
  local_2a = 0;
  local_24 = 0x866;
  local_22 = 0;
  local_18 = local_6._2_2_;
  iVar1 = FUN_1010_3510(0x21,local_3c);
  if ((iVar1 != 0) && ((local_1c & 1) == 0)) {
    local_a = *(undefined2 *)0x2;
    local_8 = *(undefined2 *)0x4;
  }
  GLOBALDOSFREE(0x1010,(undefined2)local_6,uVar2);
  return local_a;
}



/* ==== FUN_1008_c430 @ 1008:c430 ==== 
 * signature: undefined __cdecl16far FUN_1008_c430(void)
 * body: 1008:c430-1008:c448
 */

char * __cdecl16far FUN_1008_c430(char *param_1,undefined2 param_2)

{
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
  }
  return param_1 + 1;
}



/* ==== FUN_1008_c44a @ 1008:c44a ==== 
 * signature: undefined __cdecl16far FUN_1008_c44a(void)
 * body: 1008:c44a-1008:c5f7
 */

undefined2 __cdecl16far
FUN_1008_c44a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int param_6)

{
  undefined2 uVar1;
  int in_DX;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 local_20e [39];
  undefined1 local_1e7 [473];
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  local_6 = FUN_1010_3ca8(param_1,param_2,0,0);
  if ((local_6 != -1) || (in_DX != -1)) {
    local_4 = in_DX;
    FUN_1010_3f1c(local_6,in_DX,&local_a);
    FUN_1010_3fb6(local_6,local_4);
    iVar2 = DAT_1018_00f6 + (-(uint)(0xfffe < DAT_1018_00f4) & 0x8c);
    if (((*(byte *)(DAT_1018_00f4 + 1) & 0x40) == 0) || (param_5 != 0)) {
      local_8 = *(uint *)(DAT_1018_00f4 + 0xb);
      local_c = *(uint *)(DAT_1018_00f4 + 0xd);
      if ((param_5 != 0) && (local_8 == 0)) {
        return 0;
      }
    }
    else {
      local_6 = FUN_1010_3ca8(param_3,param_4,0,0);
      if ((local_6 == -1) && (iVar2 == -1)) {
        return 0;
      }
      local_4 = iVar2;
      FUN_1010_3f1c(local_6,iVar2,&local_8);
      FUN_1010_3fb6(local_6,local_4);
    }
    if (((local_8 < local_a) || ((local_8 == local_a && (local_c <= local_e)))) &&
       ((local_8 != local_a || ((local_c != local_e || ((*(byte *)(DAT_1018_00f4 + 1) & 8) == 0)))))
       ) {
      if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) && (DAT_1018_04fe == 0)) {
        LSTRCPY(0x1010,0x763a,0x1010,local_20e);
        if (param_6 == 0) {
          _WSPRINTF(0x1088,local_1e7);
        }
        puVar3 = local_20e;
        uVar4 = unaff_SS;
        iVar2 = DAT_1018_0010;
        uVar1 = LSTRLEN(0x1088,puVar3);
        FILEWRITE(uVar1,unaff_SS,puVar3,uVar4,iVar2);
      }
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1008_c5f8 @ 1008:c5f8 ==== 
 * signature: undefined __cdecl16far FUN_1008_c5f8(void)
 * body: 1008:c5f8-1008:c693
 */

void __cdecl16far FUN_1008_c5f8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar3;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_4;
  
  iVar2 = param_1 * 0x20 + (int)DAT_1018_0540;
  local_4 = DAT_1018_0540._2_2_;
  if ((*(byte *)(iVar2 + 0x16) & 0x40) == 0) {
    local_e = *(int *)(iVar2 + 0x12);
    local_c = *(int *)(iVar2 + 0x14);
    local_a = *(int *)(iVar2 + 10) + local_e;
    local_8 = *(int *)(iVar2 + 0xc) + local_c;
    if (param_2 != 0) {
      uVar1 = (*(uint *)(iVar2 + 0x16) & 0x380) >> 7;
      if (uVar1 == 2) {
        local_c = 0;
      }
      else if (uVar1 == 3) {
        local_8 = DAT_1018_09ec;
      }
      else if (uVar1 == 4) {
        local_e = 0;
      }
      else if (uVar1 == 5) {
        local_a = DAT_1018_09ea;
      }
    }
    piVar3 = &local_e;
  }
  else {
    unaff_SS = 0;
    piVar3 = (int *)0x0;
  }
  INVALIDATERECT(unaff_CS,0,piVar3,unaff_SS,DAT_1018_044c);
  return;
}



/* ==== FUN_1008_c694 @ 1008:c694 ==== 
 * signature: undefined __cdecl16far FUN_1008_c694(void)
 * body: 1008:c694-1008:c6e9
 */

/* WARNING: Removing unreachable block (ram,0x1008c6c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_c694(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar2 = (int)_DAT_1018_052a;
  iVar1 = *(uint *)(iVar2 + 4) - *(uint *)(iVar2 + 8);
  iVar2 = (*(int *)(iVar2 + 6) - *(int *)(iVar2 + 10)) -
          (uint)(*(uint *)(iVar2 + 4) < *(uint *)(iVar2 + 8));
  lVar4 = _LLSEEK(unaff_CS,2,0,0);
  if ((CONCAT22(iVar2,iVar1) < lVar4) && (-1 < iVar2)) {
    _LLSEEK(0x1088,0,iVar1,iVar2);
  }
  return;
}



/* ==== FUN_1008_c6ea @ 1008:c6ea ==== 
 * signature: undefined __cdecl16far FUN_1008_c6ea(void)
 * body: 1008:c6ea-1008:c719
 */

undefined2 __cdecl16far FUN_1008_c6ea(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
  iVar1 = (int)DAT_1018_0522;
  iVar1 = FUN_1010_44a0(param_1,*(undefined2 *)(iVar1 + 0x7c),*(undefined2 *)(iVar1 + 0x7e),
                        *(undefined2 *)(iVar1 + 0x48),*(undefined2 *)(iVar1 + 0x4a),0x8f);
  if (iVar1 == 1) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1008_c71a @ 1008:c71a ==== 
 * signature: undefined __cdecl16far FUN_1008_c71a(void)
 * body: 1008:c71a-1008:c92c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_c71a(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int local_a;
  
  uVar5 = DAT_1018_05b2;
  local_a = DAT_1018_05b0;
  iVar3 = FUN_1008_adb0();
  if (iVar3 == 0) {
    while( true ) {
      uVar7 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      if ((*(int *)((int)_DAT_1018_052a + 0x16) != 0) ||
         (*(char *)((int)_DAT_1018_052a + 0x18) != '\0')) break;
      if (*_DAT_1018_00f4 == '?') break;
      if (*_DAT_1018_00f4 == '\0') {
        iVar6 = (int)((ulong)_DAT_1018_00f4 >> 0x10) +
                (-(uint)((char *)0xffd4 < (char *)_DAT_1018_00f4) & 0x8c);
        pcVar4 = (char *)FUN_1008_c430((char *)_DAT_1018_00f4 + 0x2b,iVar6);
        for (iVar3 = DAT_1018_05ae; iVar3 != 0; iVar3 = iVar3 + -1) {
          pcVar4 = (char *)FUN_1008_c430(pcVar4,iVar6);
        }
        if ((((DAT_1018_00f4[1] & 4U) == 0) && (*pcVar4 == '\0')) &&
           (((DAT_1018_045a & 0x40) == 0 || ((DAT_1018_00f4[2] & 8U) != 0)))) {
          iVar3 = DAT_1018_00f6 + (-(uint)((char *)0xffd4 < DAT_1018_00f4) & 0x8c);
          uVar7 = FUN_1008_c0ee(DAT_1018_00f4 + 0x2b,iVar3,0x14);
          FUN_1000_026e(local_a,uVar5,uVar7,iVar3);
          *(undefined1 *)(local_a + 0x13) = 0;
          iVar3 = DAT_1018_00f6 + (-(uint)((char *)0xfffc < DAT_1018_00f4) & 0x8c);
          uVar7 = *(undefined2 *)(DAT_1018_00f4 + 5);
          *(undefined2 *)(local_a + 0x14) = *(undefined2 *)(DAT_1018_00f4 + 3);
          *(undefined2 *)(local_a + 0x16) = uVar7;
          iVar3 = DAT_1018_00f6 + (-(uint)((char *)0xfff8 < DAT_1018_00f4) & 0x8c);
          uVar1 = *(uint *)(DAT_1018_00f4 + 7);
          iVar3 = *(int *)(DAT_1018_00f4 + 9);
          uVar2 = *(uint *)(local_a + 0x14);
          iVar6 = *(int *)(local_a + 0x16);
          *(int *)(local_a + 0x18) = uVar1 - *(uint *)(local_a + 0x14);
          *(int *)(local_a + 0x1a) = (iVar3 - iVar6) - (uint)(uVar1 < uVar2);
          *(undefined2 *)(local_a + 0x20) = *(undefined2 *)(DAT_1018_00f4 + 0xb);
          *(undefined2 *)(local_a + 0x22) = *(undefined2 *)(DAT_1018_00f4 + 0xd);
          iVar3 = DAT_1018_00f6 + (-(uint)((char *)0xfff0 < DAT_1018_00f4) & 0x8c);
          uVar7 = *(undefined2 *)(DAT_1018_00f4 + 0x11);
          *(undefined2 *)(local_a + 0x1c) = *(undefined2 *)(DAT_1018_00f4 + 0xf);
          *(undefined2 *)(local_a + 0x1e) = uVar7;
          *(char *)(local_a + 0x24) = DAT_1018_00f4[1];
          DAT_1018_047a = DAT_1018_047a + 1;
          if (0x3ff < DAT_1018_047a) break;
          local_a = local_a + 0x26;
        }
      }
      FUN_1008_a41c();
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== DISKPROMPT @ 1008:c92e ==== 
 * signature: undefined __stdcall16far DISKPROMPT(void)
 * body: 1008:c92e-1008:ccd6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far DISKPROMPT(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  undefined2 extraout_DX;
  int iVar12;
  undefined2 uVar13;
  undefined2 unaff_CS;
  undefined2 uVar14;
  int unaff_SS;
  bool bVar15;
  undefined4 uVar16;
  undefined1 local_318 [257];
  undefined1 auStack_217 [263];
  undefined1 local_110 [260];
  int local_c;
  undefined2 local_a;
  
  local_c = 0;
  uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  if (*(int *)((int)_DAT_1018_052a + 0x14) == -1) {
LAB_1008_c98b:
    if ((DAT_1018_0a96 < 0) || ((DAT_1018_0a96 < 1 && (DAT_1018_0a94 == 0)))) {
      uVar8 = 1;
    }
    else {
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      uVar8 = *(uint *)((int)_DAT_1018_052a + 4);
      unaff_CS = 0x1000;
      iVar7 = FUN_1000_0abe(uVar8 + DAT_1018_050a,
                            *(int *)((int)_DAT_1018_052a + 6) + DAT_1018_050c +
                            (uint)CARRY2(uVar8,DAT_1018_050a),DAT_1018_0a94,DAT_1018_0a96);
      uVar8 = iVar7 + 1;
    }
    iVar7 = (int)uVar8 >> 0xf;
    iVar9 = iVar7;
    _WSPRINTF(unaff_CS,local_110);
    FUN_1010_1e46(0x7456,0x1010,local_110);
    uVar13 = *(undefined2 *)((int)_DAT_1018_052a + 2);
    GETMODULEFILENAME(0x1010,0x100,(char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_);
    uVar14 = extraout_DX;
    iVar9 = FUN_1010_6bd2((char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,0x5c,uVar13,iVar9);
    LSTRCPY(0x1010,iVar9 + 1,uVar14,auStack_217 + 3);
    iVar9 = LSTRLEN(0x1088,auStack_217 + 3);
    uVar16 = FUN_1000_0b58(uVar8 - 1,iVar7 - (uint)(uVar8 == 0),DAT_1018_0a94,DAT_1018_0a96);
    uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    iVar12 = (int)_DAT_1018_052a;
    *(undefined2 *)(iVar12 + 8) = (int)uVar16;
    *(undefined2 *)(iVar12 + 10) = (int)((ulong)uVar16 >> 0x10);
    if ((iVar7 < 0) || ((iVar7 < 1 && (uVar8 < 2)))) {
      iVar7 = unaff_SS;
      LSTRCPY(0x1000,0x72f8,0x1010,auStack_217 + iVar9);
    }
    else {
      _WSPRINTF(0x1000,auStack_217 + iVar9,unaff_SS,0x7674,0x1010,uVar8,iVar7);
      iVar9 = DAT_1018_050c;
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      iVar12 = (int)_DAT_1018_052a;
      puVar1 = (uint *)(iVar12 + 8);
      bVar15 = *puVar1 < DAT_1018_050a;
      *puVar1 = *puVar1 - DAT_1018_050a;
      piVar2 = (int *)(iVar12 + 10);
      *piVar2 = (*piVar2 - iVar9) - (uint)bVar15;
    }
    do {
      uVar13 = 0x1010;
      FUN_1010_1dba(0x767a,0x1010,(char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,iVar7);
      if (*DAT_1018_0a7e != '\0') {
        uVar13 = 0x1010;
        cVar6 = FUN_1010_6b9a((char *)DAT_1018_0a7e,(int)((ulong)DAT_1018_0a7e >> 0x10));
        if (cVar6 != '\\') {
          uVar13 = 0x1088;
          LSTRCAT(0x1010,0x704e,0x1010,(char *)DAT_1018_0a7e);
        }
      }
      LSTRCPY(uVar13,(char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,local_110);
      LSTRCAT(0x1088,auStack_217 + 3,unaff_SS,local_110);
      uVar14 = 0x1088;
      uVar13 = _LOPEN(0x1088,0,local_110);
      *(undefined2 *)((int)_DAT_1018_052a + 0x14) = uVar13;
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      if (*(int *)((int)_DAT_1018_052a + 0x14) == -1) {
        if (*(int *)((int)_DAT_1018_052a + 0x20) == 0) {
          if ((DAT_1018_04b8 != 0) && (local_c == 0)) {
            uVar13 = DAT_1018_10b2;
            GETDLGITEMTEXT(0x1088,0x104,local_318,unaff_SS,0xef5);
            uVar14 = 0x1008;
            FUN_1008_c34a(uVar13);
            DAT_1018_04b8 = 1;
            local_c = 1;
          }
          if ((*(byte *)((int)_DAT_1018_052a + 0x23) & 8) != 0) {
            MESSAGEBEEP(uVar14,0);
          }
          uVar5 = DAT_1018_0aa8._2_2_;
          uVar4 = DAT_1018_0a08;
          uVar3 = DAT_1018_0a06;
          uVar13 = DAT_1018_09ae;
          DAT_1018_0a06 = DAT_1018_09a8;
          DAT_1018_0a08 = DAT_1018_09aa;
          local_a = (undefined2)DAT_1018_0aa8;
          DAT_1018_0aa8._2_2_ = 0;
          DAT_1018_0aa8._0_2_ = 0;
          DAT_1018_09ae = 0;
          uVar14 = 0x1008;
          iVar9 = FUN_1008_741c(0);
          DAT_1018_0aa8._0_2_ = local_a;
          if (((-1 < iVar9) && (iVar9 < 0x400)) &&
             (uVar8 = iVar9 * 4 + 1, puVar10 = (uint *)(uVar8 + DAT_1018_09b4),
             iVar12 = (uint)CARRY2(uVar8,DAT_1018_09b4) * 0x100 + DAT_1018_09b6, uVar8 = *puVar10,
             uVar11 = uVar8 + 4, *(char *)(uVar11 + DAT_1018_09b4) == '\x03')) {
            iVar9 = 0x400;
          }
          DAT_1018_09ae = uVar13;
          DAT_1018_0a06 = uVar3;
          DAT_1018_0a08 = uVar4;
          DAT_1018_0aa8._2_2_ = uVar5;
          if ((iVar9 != 0x400) && (-1 < iVar9)) goto LAB_1008_cc41;
        }
        *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
        goto LAB_1008_c96d;
      }
LAB_1008_cc41:
    } while (*(int *)((int)_DAT_1018_052a + 0x14) == -1);
    if (local_c != 0) {
      if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == 0) {
        uVar13 = DAT_1018_09d8;
        DAT_1018_10b2 = CREATEDIALOG(uVar14,0x218e,0x1008,DAT_1018_044c,0x602,0);
        FUN_1010_24e6(DAT_1018_10b2,2,uVar13);
        SETDLGITEMTEXT(0x1010,local_318,unaff_SS,0xef5);
        SHOWWINDOW(0x1088,5);
        ENABLEWINDOW(0x1088,0);
      }
      else {
        FUN_1010_5b96(0,0);
      }
    }
    UPDATESCREEN(0);
    uVar13 = 0;
  }
  else {
    if ((param_3 == 0 && param_2 == 0) || (DAT_1018_0a96 != 0 || DAT_1018_0a94 != 0)) {
      if ((DAT_1018_0a96 != 0 || DAT_1018_0a94 != 0) && (param_1 != 0)) {
        unaff_CS = 0x1088;
        _LCLOSE();
        goto LAB_1008_c98b;
      }
    }
    else {
      *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 2;
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      *(undefined1 *)((int)_DAT_1018_052a + 0x18) = *(undefined1 *)((int)_DAT_1018_052a + 0x16);
    }
LAB_1008_c96d:
    uVar13 = 1;
  }
  return uVar13;
}



/* ==== FUN_1008_ccd8 @ 1008:ccd8 ==== 
 * signature: undefined __cdecl16far FUN_1008_ccd8(void)
 * body: 1008:ccd8-1008:cd39
 */

void __cdecl16far
FUN_1008_ccd8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_1000_0254(param_3,param_4);
  if (param_5 == 0) {
    cVar1 = FUN_1010_6b9a(param_3,param_4);
    if (cVar1 == '\n') {
      iVar2 = iVar2 + -1;
    }
  }
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  else {
    iVar2 = FILEWRITE(iVar2,param_3,param_4,param_1,param_2);
  }
  if (0 < iVar2) {
    FILEWRITE(2,0x70c2,0x1010,param_1,param_2);
  }
  return;
}



/* ==== FUN_1008_cd3a @ 1008:cd3a ==== 
 * signature: undefined __cdecl16far FUN_1008_cd3a(void)
 * body: 1008:cd3a-1008:cd69
 */

void __cdecl16far FUN_1008_cd3a(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  if ((0 < iVar1) && (*(char *)(param_1 + iVar1 + -1) == '\n')) {
    *(undefined1 *)(param_1 + iVar1 + -1) = 0;
  }
  return;
}



/* ==== FUN_1008_cd6a @ 1008:cd6a ==== 
 * signature: undefined __cdecl16far FUN_1008_cd6a(void)
 * body: 1008:cd6a-1008:d346
 */

undefined2 __cdecl16far FUN_1008_cd6a(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 *extraout_DX;
  undefined1 *puVar5;
  undefined1 *extraout_DX_00;
  int extraout_DX_01;
  char *pcVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined1 *puVar14;
  undefined1 local_940 [511];
  char acStack_741 [513];
  undefined1 local_540 [256];
  char local_440 [256];
  char local_340 [256];
  undefined1 local_240 [256];
  undefined1 local_140 [256];
  undefined1 local_40 [32];
  int local_20;
  undefined2 local_1e;
  undefined1 *local_1c;
  undefined2 local_1a;
  undefined1 *local_18;
  int local_16;
  int local_14;
  int local_12;
  uint local_10;
  char *local_a;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x14) == '\x01') {
LAB_1008_d341:
    uVar8 = 0;
  }
  else {
    FUN_1010_2256(local_40);
    local_10 = thunk_FUN_1000_0f30(local_40);
    FUN_1010_2256(local_140);
    FUN_1010_2256(local_240);
    FUN_1010_2256(local_340);
    FUN_1010_2256(local_440);
    FUN_1010_2256(local_40);
    local_20 = thunk_FUN_1000_0f30(local_40);
    if ((local_10 & 1) == 0) {
      FUN_1000_0446(local_340);
    }
    if (param_3 == 0 && param_2 == 0) {
      LSTRCPY(0x1000,local_140,unaff_SS,local_540);
      puVar14 = (undefined1 *)0x0;
      puVar5 = extraout_DX;
      local_1e = FUN_1010_3ca8(local_140);
      local_1c = puVar5;
      if (-1 < (int)puVar5) {
        pcVar6 = (char *)FUN_1010_6bd2(local_540);
        if (*pcVar6 == '\\') {
          pcVar6 = pcVar6 + 1;
        }
        puVar14 = puVar5;
        LSTRCPY(0x1010,0x7680,0x1010,pcVar6);
        puVar5 = extraout_DX_00;
      }
      local_1a = FUN_1010_3ca8(local_540);
      local_18 = puVar5;
      if (-1 < (int)puVar5) goto LAB_1008_ceed;
    }
    else {
      puVar14 = local_540;
      iVar3 = FUN_1010_1fca(param_2,param_3,&local_1e);
      if (iVar3 == 0) {
LAB_1008_ceed:
        local_14 = 0;
        if (-1 < (int)local_1c) {
          FUN_1010_4f3c(local_1e,local_1c,puVar14);
          if (param_3 != 0 || param_2 != 0) {
            bVar2 = false;
            while ((iVar3 = FUN_1010_4f5a(acStack_741 + 1), iVar3 != 0 && (!bVar2))) {
              FUN_1010_6c68(acStack_741 + 1);
              pcVar6 = acStack_741;
              do {
                pcVar6 = pcVar6 + 1;
              } while ((*(byte *)(*pcVar6 + 0x1d9) & 8) != 0);
              iVar3 = LSTRCMPI(0x1010,local_240,unaff_SS,pcVar6);
              if (iVar3 == 0) {
                bVar2 = true;
              }
            }
            if (bVar2) {
              FUN_1010_273c(local_1e,local_1c,local_1a,local_18,local_540);
              goto LAB_1008_d341;
            }
          }
          if (local_340[0] != '\0') {
            FUN_1010_4f3c(local_1e,local_1c,puVar14);
            do {
              do {
                iVar3 = FUN_1010_4f5a(acStack_741 + 1);
                if (iVar3 == 0) goto LAB_1008_cfd1;
                local_16 = 1;
                local_12 = 0;
                uVar9 = 0x1088;
                LSTRCPY(0x1010,acStack_741 + 1,unaff_SS,local_940);
                iVar3 = extraout_DX_01;
                if ((local_10 & 1) == 0) {
                  uVar9 = 0x1000;
                  FUN_1000_0446(acStack_741 + 1);
                }
                iVar7 = local_12;
                if (local_14 == 0) {
                  local_a = acStack_741 + 1;
                  if ((local_10 & 2) == 0) {
                    uVar10 = LSTRLEN(uVar9,local_a);
                    iVar3 = (int)((ulong)uVar10 >> 0x10);
                    acStack_741[(int)uVar10] = '\0';
                    uVar9 = 0x1088;
                  }
                  else {
                    uVar9 = 0x1010;
                    FUN_1010_6c68(local_a);
                    local_a = acStack_741;
                    do {
                      local_a = local_a + 1;
                    } while ((*(byte *)(*local_a + 0x1d9) & 8) != 0);
                  }
                  if (((byte)local_10 & 0x60) == 0x40) {
                    iVar7 = LSTRLEN(uVar9,local_a);
                    uVar9 = 0x1088;
                    uVar10 = LSTRLEN(0x1088,local_340);
                    iVar3 = (int)((ulong)uVar10 >> 0x10);
                    iVar7 = iVar7 - (int)uVar10;
                    if (0 < iVar7) {
                      local_a = local_a + iVar7;
                    }
                  }
                  iVar7 = local_12;
                  if (((byte)local_10 & 0x60) == 0x20) {
                    uVar9 = 0x1000;
                    iVar4 = FUN_1000_046a(local_a,unaff_SS,local_340);
                    if (iVar3 != 0 || iVar4 != 0) {
LAB_1008_d0f5:
                      iVar7 = 1;
                    }
                  }
                  else {
                    for (pcVar6 = local_340;
                        ((*local_a != '\0' && (*pcVar6 != '\0')) && (*pcVar6 == *local_a));
                        pcVar6 = pcVar6 + 1) {
                      local_a = local_a + 1;
                    }
                    if (*pcVar6 == '\0') goto LAB_1008_d0f5;
                  }
                  if (iVar7 != 0) {
                    if (((byte)local_10 & 0x18) == 0x10) {
                      if (local_440[0] != '\0') {
                        pcVar6 = local_440;
                        uVar11 = unaff_SS;
                        uVar12 = unaff_SS;
                        uVar13 = local_1a;
                        uVar9 = LSTRLEN(uVar9,pcVar6);
                        FILEWRITE(uVar9,uVar11,pcVar6,uVar12,uVar13);
                      }
                      iVar3 = FUN_1008_ccd8(local_1a,local_18,local_940);
                      if (iVar3 < 0) goto LAB_1008_d1b4;
                    }
                    if ((local_10 & 0x18) != 0) {
                      local_16 = 0;
                    }
                    uVar9 = 0x1008;
                    iVar3 = FUN_1008_ccd8(local_1a,local_18,local_240);
                    if (iVar3 < 0) goto LAB_1008_d1b4;
                    local_14 = 1;
                  }
                }
              } while (local_16 == 0);
              if ((local_440[0] != '\0') && (iVar7 != 0)) {
                pcVar6 = local_440;
                uVar11 = unaff_SS;
                uVar12 = unaff_SS;
                uVar13 = local_1a;
                uVar9 = LSTRLEN(uVar9,pcVar6);
                FILEWRITE(uVar9,uVar11,pcVar6,uVar12,uVar13);
              }
              iVar3 = FUN_1008_ccd8(local_1a,local_18,local_940);
            } while (-1 < iVar3);
LAB_1008_d1b4:
            FUN_1010_273c(local_1e,local_1c,local_1a,local_18,local_540);
            goto LAB_1008_ce61;
          }
LAB_1008_cfd1:
          if (local_14 == 0) {
            FUN_1010_3e3a(local_1a,local_18,0,0,0);
            iVar7 = 1;
            FUN_1010_4f3c(local_1e,local_1c);
            iVar3 = local_20;
            while (iVar4 = FUN_1010_4f5a(acStack_741 + 1), iVar4 != 0) {
              bVar2 = true;
              if ((0 < iVar3) && (iVar7 == iVar3)) {
                iVar4 = FUN_1008_ccd8(local_1a,local_18,local_240);
                if (iVar4 < 0) goto LAB_1008_d1b4;
                local_14 = 1;
                if ((local_340[0] == '\0') && (((byte)local_10 & 0x18) == 8)) {
                  bVar2 = false;
                }
              }
              if ((bVar2) && (iVar4 = FUN_1008_ccd8(local_1a,local_18,acStack_741 + 1), iVar4 < 0))
              goto LAB_1008_d1b4;
              iVar7 = iVar7 + 1;
            }
          }
          FUN_1010_3fb6(local_1e,local_1c);
        }
        if ((local_14 == 0) || ((int)local_1c < 0)) {
          FUN_1008_ccd8(local_1a,local_18,local_240);
        }
        FUN_1010_3fb6(local_1a,local_18);
        if (param_3 == 0 && param_2 == 0) {
          if (-1 < (int)local_1c) {
            FUN_1010_25e2(local_140);
          }
        }
        else {
          FUN_1010_25e2(local_140);
          puVar1 = (uint *)((int)param_1 + 0x20);
          *puVar1 = *puVar1 | param_4;
          FUN_1010_1e46(0x7696,0x1010,0x7694,0x1010);
        }
        goto LAB_1008_d341;
      }
    }
LAB_1008_ce61:
    uVar8 = FUN_1010_276c();
  }
  return uVar8;
}



/* ==== F0 @ 1008:d348 ==== 
 * signature: undefined __stdcall16far F0(void)
 * body: 1008:d348-1008:d826
 */

undefined2 __stdcall16far F0(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint in_DX;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined2 uVar11;
  char local_6a0 [1024];
  char local_2a0 [512];
  undefined1 local_a0 [64];
  undefined1 local_60 [64];
  undefined1 local_20 [4];
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  
  uVar11 = 0x1018;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(char *)(iVar5 + 0x14) == '\x01') {
    return 0;
  }
  if ((DAT_1018_0456 != 0) && (DAT_1018_09ee == 0)) {
    pcVar7 = local_6a0;
    uVar2 = _WOWCALLPROC32(DAT_1018_097c,DAT_1018_097e,9,0,5,0,DAT_1018_01a0,DAT_1018_01a2,0x769e,
                           0x1010,0,0,3,0,&local_10);
    in_DX = in_DX | uVar2;
    if (in_DX != 0) {
      return 0;
    }
    local_1c = 0x400;
    local_1a = 0;
    iVar4 = _WOWCALLPROC32(DAT_1018_0984,DAT_1018_0986,0x1f,0,6,0,local_10,local_e,0x76dc,0x1010,0,0
                           ,local_20);
    if (in_DX == 0 && iVar4 == 0) {
      local_c = 0;
      pcVar8 = pcVar7;
      uVar11 = 0x1010;
      while (*pcVar7 != '\0') {
        pcVar6 = pcVar7;
        uVar10 = uVar11;
        if (*pcVar7 == ';') {
          *pcVar7 = '\0';
          uVar10 = 0x1088;
          iVar4 = LSTRCMPI(uVar11,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),pcVar8
                          );
          if (iVar4 == 0) {
            local_c = 1;
          }
          pcVar6 = pcVar7 + 1;
          *pcVar7 = ';';
          pcVar8 = pcVar6;
        }
        uVar11 = uVar10;
        pcVar7 = pcVar6 + 1;
      }
      iVar3 = LSTRCMPI(uVar11,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),pcVar8);
      iVar4 = local_c;
      if (iVar3 == 0) {
        iVar4 = 1;
      }
      if (iVar4 == 0) {
        LSTRCAT(0x1088,0x76e2,0x1010,local_6a0);
        LSTRCAT(0x1088,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),local_6a0);
        LSTRLEN(0x1088,local_6a0);
        _WOWCALLPROC32(DAT_1018_0980,DAT_1018_0982,0x12,0,6,0,local_10,local_e,0x76dc,0x1010,0,0,
                       DAT_1018_01b0,DAT_1018_01b2,local_6a0);
        FUN_1010_1dba(0x7696,0x1010,local_6a0);
        if (local_6a0[0] != 'S') {
          FUN_1010_1e46(0x7696,0x1010,0x76e4,0x1010);
        }
      }
    }
    _WOWCALLPROC32(DAT_1018_0988,DAT_1018_098a,0,0,1,0,local_10,local_e);
    return 0;
  }
  iVar4 = FUN_1010_1fca(0x76e6,0x1010,&local_18);
  if (iVar4 == 0) {
    bVar1 = false;
    local_a = 0;
    if (local_16 < 0) {
LAB_1008_d779:
      if ((local_a != 0) || (bVar1)) {
LAB_1008_d7be:
        FUN_1010_3fb6(local_14,local_12);
        if (bVar1) {
          FUN_1010_3818(local_60);
        }
        else {
          FUN_1010_25e2(local_a0);
          *(byte *)(iVar5 + 0x20) = *(byte *)(iVar5 + 0x20) | 1;
          FUN_1010_1e46(0x7696,0x1010,0x7694,0x1010);
        }
        return 0;
      }
      _WSPRINTF(0x1010,local_2a0);
      iVar4 = FUN_1008_ccd8(local_14,local_12,local_2a0);
      if (-1 < iVar4) goto LAB_1008_d7be;
    }
    else {
      FUN_1010_4f3c(local_18,local_16,uVar11);
      do {
        iVar4 = FUN_1010_4f5a(local_2a0);
        if (iVar4 == 0) {
          FUN_1010_3fb6(local_18,local_16);
          goto LAB_1008_d779;
        }
        FUN_1008_cd3a(local_2a0);
        for (pcVar7 = local_2a0; ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0 || (*pcVar7 == '@'));
            pcVar7 = pcVar7 + 1) {
        }
        iVar4 = FUN_1000_03ca(pcVar7);
        if ((iVar4 == 0) && (((*(byte *)(pcVar7[4] + 0x1d9) & 8) != 0 || (pcVar7[4] == '=')))) {
          pcVar7 = pcVar7 + 5;
          while ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0) {
            pcVar7 = pcVar7 + 1;
          }
          iVar4 = FUN_1010_21c0(pcVar7,unaff_SS,*(undefined2 *)(iVar5 + 0x18),
                                *(undefined2 *)(iVar5 + 0x1a));
          if (iVar4 == 0) {
            bVar1 = true;
          }
          else {
            LSTRCAT(0x1010,0x76e2,0x1010,local_2a0);
            LSTRCAT(0x1088,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),local_2a0);
            local_a = 1;
          }
        }
        iVar4 = FUN_1000_03ca(pcVar7,unaff_SS,0x76fa,0x1010,4);
        if (iVar4 == 0) {
          pcVar7 = pcVar7 + 4;
          while ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0) {
            pcVar7 = pcVar7 + 1;
          }
          iVar4 = FUN_1000_03ca(pcVar7,unaff_SS,0x76f4,0x1010,4);
          if (iVar4 == 0) {
            pcVar7 = pcVar7 + 4;
            while ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0) {
              pcVar7 = pcVar7 + 1;
            }
            if (*pcVar7 == '=') {
              do {
                pcVar7 = pcVar7 + 1;
              } while ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0);
              iVar4 = FUN_1010_21c0(pcVar7,unaff_SS,*(undefined2 *)(iVar5 + 0x18),
                                    *(undefined2 *)(iVar5 + 0x1a));
              if (iVar4 == 0) {
                bVar1 = true;
              }
              else {
                LSTRCAT(0x1010,0x76e2,0x1010,local_2a0);
                LSTRCAT(0x1088,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),local_2a0
                       );
                local_a = 1;
              }
            }
          }
        }
        iVar4 = FUN_1008_ccd8(local_14,local_12,local_2a0);
      } while (-1 < iVar4);
    }
    FUN_1010_273c(local_18,local_16,local_14,local_12,local_60);
  }
  uVar9 = FUN_1010_276c(0x76e6,0x1010,0);
  return uVar9;
}



/* ==== F1 @ 1008:d828 ==== 
 * signature: undefined __stdcall16far F1(void)
 * body: 1008:d828-1008:d84b
 */

void __stdcall16far F1(undefined2 param_1,undefined2 param_2)

{
  FUN_1008_cd6a(param_1,param_2,0x76e6,0x1010,1,0x1018);
  return;
}



/* ==== F2 @ 1008:d84c ==== 
 * signature: undefined __stdcall16far F2(void)
 * body: 1008:d84c-1008:d86f
 */

void __stdcall16far F2(undefined2 param_1,undefined2 param_2)

{
  FUN_1008_cd6a(param_1,param_2,0x7716,0x1010,2,0x1018);
  return;
}



/* ==== F3 @ 1008:d870 ==== 
 * signature: undefined __stdcall16far F3(void)
 * body: 1008:d870-1008:dc95
 */

undefined2 __stdcall16far F3(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined2 uVar6;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int iVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined1 local_810 [256];
  undefined1 local_710 [256];
  undefined1 local_610 [256];
  undefined1 local_510 [256];
  char local_410;
  undefined1 local_40f [255];
  char local_310;
  undefined1 local_30f [245];
  undefined1 auStack_21a [10];
  undefined1 local_210 [256];
  undefined1 local_110 [256];
  int local_10;
  undefined2 local_e;
  int local_c;
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  if (*(char *)((int)param_1 + 0x14) == '\x01') {
LAB_1008_dc8d:
    uVar6 = 0;
  }
  else {
    GETWINDOWSDIRECTORY(unaff_CS,0x100,local_110);
    uVar6 = 0x1010;
    cVar1 = FUN_1010_6b9a(local_110);
    if (cVar1 != '\\') {
      uVar6 = 0x1088;
      LSTRCAT(0x1010,0x704e,0x1010,local_110);
    }
    LSTRCAT(uVar6,0x7722,0x1010,local_110);
    LSTRCPY(0x1088,local_110,unaff_SS,local_210);
    iVar2 = LSTRLEN(0x1088,local_210);
    LSTRCPY(0x1088,0x772e,0x1010,auStack_21a + iVar2);
    iVar2 = extraout_DX;
    local_a = FUN_1010_3ca8(local_110);
    local_8 = iVar2;
    if (-1 < iVar2) {
      local_e = FUN_1010_3ca8(local_210);
      local_c = iVar2;
      if (iVar2 < 0) {
        FUN_1010_3fb6(local_a,local_8);
      }
      else {
        FUN_1010_4f3c(local_a,local_8);
        iVar7 = 0;
        local_10 = 0;
        FUN_1008_dc96(&local_310);
        do {
          iVar3 = FUN_1010_4f5a(&local_410);
          if (iVar3 == 0) {
            if ((iVar7 == 1) && (*(char *)*(undefined4 *)((int)param_1 + 0x18) != ';')) {
              FUN_1008_ccd8(local_e,local_c,*(undefined2 *)((int)param_1 + 0x18),
                            *(undefined2 *)((int)param_1 + 0x1a),1);
              local_10 = 1;
            }
            FUN_1010_3fb6(local_a,local_8);
            FUN_1010_3fb6(local_e,local_c);
            if (local_10 == 0) {
              FUN_1010_3818(local_210);
            }
            else {
              iVar2 = FUN_1000_03ca(*(undefined2 *)((int)param_1 + 0x18),
                                    *(undefined2 *)((int)param_1 + 0x1a),0x7746,0x1010,7);
              if (iVar2 == 0) {
                uVar6 = 0x1088;
                LSTRCPY(0x1000,0x774e,0x1010,local_710);
                if ((*(char *)((int)*(undefined4 *)((int)param_1 + 0x18) + 8) != ':') &&
                   (*(char *)((int)*(undefined4 *)((int)param_1 + 0x18) + 7) != '\\')) {
                  GETSYSTEMDIRECTORY(0x1088,0x100,local_810);
                  LSTRCAT(0x1088,local_810,unaff_SS,local_710);
                  uVar6 = 0x1010;
                  cVar1 = FUN_1010_6b9a(local_810);
                  if (cVar1 != '\\') {
                    uVar6 = 0x1088;
                    LSTRCAT(0x1010,0x704e,0x1010,local_710);
                  }
                }
                LSTRCAT(uVar6,*(int *)((int)param_1 + 0x18) + 7,*(undefined2 *)((int)param_1 + 0x1a)
                        ,local_710);
                FUN_1008_1794(local_710);
              }
              FUN_1010_25e2(local_110);
              *(byte *)((int)param_1 + 0x20) = *(byte *)((int)param_1 + 0x20) | 4;
              FUN_1010_1dba(0x7696,0x1010,&local_410);
              if (local_410 != 'S') {
                FUN_1010_1e46(0x7696,0x1010,0x76e4,0x1010);
              }
            }
            goto LAB_1008_dc8d;
          }
          uVar6 = 0x1008;
          pcVar4 = (char *)FUN_1008_dc96(local_510);
          local_6 = (char *)CONCAT22(iVar2,pcVar4);
          if ((iVar7 == 1) && (local_310 != ';')) {
            uVar6 = 0x1088;
            uVar8 = LSTRCMPI(0x1008,&local_310,unaff_SS,pcVar4);
            iVar2 = (int)((ulong)uVar8 >> 0x10);
            if ((int)uVar8 == 0) {
              uVar6 = 0x1088;
              uVar8 = LSTRCMPI(0x1088,*(undefined2 *)((int)param_1 + 0x18),
                               *(undefined2 *)((int)param_1 + 0x1a),&local_410);
              iVar2 = (int)((ulong)uVar8 >> 0x10);
              if ((int)uVar8 == 0) {
                iVar7 = 0;
              }
              else {
                LSTRCPY(0x1088,&local_410,unaff_SS,local_610);
                local_410 = ';';
                uVar6 = 0x1088;
                LSTRCPY(0x1088,local_610,unaff_SS,local_40f);
                local_10 = 1;
                iVar2 = extraout_DX_00;
              }
            }
          }
          if ((iVar7 == 1) && (local_310 == ';')) {
            uVar8 = LSTRCMPI(uVar6,local_30f,unaff_SS,(char *)local_6);
            iVar2 = (int)((ulong)uVar8 >> 0x10);
            if ((int)uVar8 == 0) {
              LSTRCPY(0x1088,&local_410,unaff_SS,local_610);
              local_410 = ';';
              LSTRCPY(0x1088,local_610,unaff_SS,local_40f);
              local_10 = 1;
              iVar2 = extraout_DX_01;
            }
          }
          iVar3 = 0;
          if ((iVar7 == 1) && (*local_6 == '[')) {
            if (local_310 != ';') {
              iVar3 = FUN_1008_ccd8(local_e,local_c,*(undefined2 *)((int)param_1 + 0x18),
                                    *(undefined2 *)((int)param_1 + 0x1a),1);
              local_10 = 1;
            }
            iVar7 = 2;
          }
          iVar5 = FUN_1000_03ca((char *)local_6,local_6._2_2_,0x773c,0x1010,8);
          if (iVar5 == 0) {
            iVar7 = 1;
          }
          if (-1 < iVar3) {
            iVar3 = FUN_1008_ccd8(local_e,local_c,&local_410);
          }
        } while (-1 < iVar3);
        FUN_1010_3fb6(local_a,local_8);
        FUN_1010_3fb6(local_e,local_c);
        FUN_1010_3818(local_210);
      }
    }
    uVar6 = FUN_1010_276c(0x7722,0x1010,0);
  }
  return uVar6;
}



/* ==== FUN_1008_dc96 @ 1008:dc96 ==== 
 * signature: undefined __cdecl16far FUN_1008_dc96(void)
 * body: 1008:dc96-1008:ddad
 */

char * __cdecl16far
FUN_1008_dc96(char *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint extraout_DX;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined1 local_10a [258];
  uint local_8;
  undefined4 local_6;
  
  FUN_1010_6c68(param_3,param_4,0x768e,0x1010);
  uVar5 = param_2;
  LSTRCPY(0x1010,param_3,param_4,param_1);
  if (*param_1 != ';') {
    uVar3 = extraout_DX;
    puVar1 = (undefined1 *)FUN_1010_6b62(param_1,param_2,0x3b,uVar5);
    local_6 = (char *)CONCAT22(uVar3,(char *)local_6);
    local_8 = uVar3 | (uint)puVar1;
    if (local_8 != 0) {
      *puVar1 = 0;
    }
    pcVar2 = (char *)FUN_1010_6c12(param_1,param_2,0x768e,0x1010);
    local_6._2_2_ = local_8;
    uVar3 = FUN_1000_0398(0x768e,0x1010,(int)*pcVar2);
    local_8 = local_8 | uVar3;
    if (local_8 == 0) {
      pcVar2 = pcVar2 + 1;
    }
    *pcVar2 = '\0';
    for (; (param_1 <= pcVar2 && (*pcVar2 != '\\')); pcVar2 = pcVar2 + -1) {
    }
    local_6 = (char *)CONCAT22(local_6._2_2_,pcVar2);
    if ((*local_6 == '\\') &&
       (iVar4 = FUN_1010_6b62(param_1,param_2,0x3d,uVar5), local_8 != 0 || iVar4 != 0)) {
      LSTRCPY(0x1010,(char *)local_6 + 1,local_6._2_2_,local_10a);
      LSTRCPY(0x1088,local_10a,unaff_SS,iVar4 + 1);
    }
    while ((*(byte *)(*param_1 + 0x1d9) & 8) != 0) {
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}



/* ==== FUN_1008_ddae @ 1008:ddae ==== 
 * signature: undefined __cdecl16far FUN_1008_ddae(void)
 * body: 1008:ddae-1008:de62
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_ddae(void)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  
  *_DAT_1018_08dc = 0;
  if (DAT_1018_0486 != 0 || DAT_1018_0484 != 0) {
    uVar6 = 0x1010;
    uVar5 = 0x712a;
    uVar4 = 0x3ec;
    iVar7 = DAT_1018_0484;
    iVar8 = DAT_1018_0486;
    uVar1 = Ordinal_21();
    lVar2 = Ordinal_7(0x1088,0,0,uVar1,uVar1,DAT_1018_0484,DAT_1018_0486,uVar4,uVar5,uVar6,iVar7,
                      iVar8);
    if (lVar2 != 0) {
      uVar1 = Ordinal_21(0x1088,0x3ec,0x775c,0x1010,DAT_1018_0484,DAT_1018_0486,lVar2,0,0,0,0);
      lVar3 = Ordinal_11(0x1088,0,0,5000,0,0x20b0,1,uVar1);
      if (lVar3 != 0) {
        Ordinal_16(0x1088,0,0,0x7800,0,DAT_1018_08dc,_DAT_1018_08de,lVar3);
      }
      Ordinal_8(0x1088,lVar2);
    }
  }
  return;
}



/* ==== F8 @ 1008:de64 ==== 
 * signature: undefined __stdcall16far F8(void)
 * body: 1008:de64-1008:df46
 */

undefined2 __stdcall16far F8(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  char local_146 [256];
  undefined1 local_46 [32];
  char local_26 [34];
  undefined2 local_4;
  
  uVar3 = 0x1018;
  uVar2 = *(undefined2 *)((int)param_1 + 0x1a);
  local_4 = uVar2;
  FUN_1010_2256(local_26);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(local_46);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(0xfac,0x1018,uVar1,uVar2,uVar3);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(0xeac,0x1018,uVar1,uVar2);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(0xdac,0x1018,uVar1,uVar2);
  local_4 = uVar2;
  FUN_1010_2256(0xcac,0x1018,uVar1,uVar2);
  GETPRIVATEPROFILESTRING
            (0x1010,0xfac,0x1018,0x100,local_146,unaff_SS,0x7106,0x1010,0xdac,0x1018,0xeac);
  if (local_146[0] == '\0') {
    LSTRCPY(0x1088,0xcac,0x1018,local_146);
  }
  else if (local_26[0] != '0') {
    FUN_1010_24b8(local_146);
  }
  FUN_1010_1e46(local_46);
  return 0;
}



/* ==== F9 @ 1008:df48 ==== 
 * signature: undefined __stdcall16far F9(void)
 * body: 1008:df48-1008:e046
 */

undefined2 __stdcall16far F9(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_34c [256];
  undefined1 local_24c [256];
  undefined1 local_14c [256];
  undefined1 local_4c [32];
  undefined1 local_2c [38];
  int local_6;
  uint local_4;
  
  iVar2 = *(int *)((int)param_1 + 0x1a);
  local_6 = iVar2;
  FUN_1010_2256(local_2c);
  local_6 = iVar2;
  local_4 = thunk_FUN_1000_0f30(local_2c);
  FUN_1010_2256(local_4c);
  local_6 = iVar2;
  FUN_1010_2256(local_14c);
  local_6 = iVar2;
  FUN_1010_2256(local_24c);
  local_6 = iVar2;
  FUN_1010_2256(local_34c);
  iVar1 = FUN_1008_4b84((int)local_4 >> 1,local_14c);
  if (iVar2 == 0 && iVar1 == 0) {
    if ((local_4 & 1) != 0) {
      FUN_1010_24b8(DAT_1018_0446,DAT_1018_0448);
    }
  }
  else {
    LSTRCPY(0x1008,local_24c,unaff_SS,DAT_1018_0446);
  }
  FUN_1010_1e46(local_4c);
  return 0;
}



/* ==== F10 @ 1008:e048 ==== 
 * signature: undefined __stdcall16far F10(void)
 * body: 1008:e048-1008:e2ac
 */

undefined2 __stdcall16far F10(int param_1,undefined2 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_30e [256];
  undefined1 auStack_20e [4];
  undefined1 local_20a [256];
  undefined1 auStack_10a [4];
  undefined1 local_106 [258];
  undefined2 local_4;
  
  if (*(char *)(param_1 + 0x14) != '\x01') {
    pcVar1 = (char *)FUN_1010_2256(local_106);
    local_4 = in_DX;
    LSTRCPY(0x1010,local_106,unaff_SS,local_20a);
    if (((DAT_1018_0456 == 0) || ((DAT_1018_09ee == 0 && (DAT_1018_09da == 0)))) &&
       (iVar2 = LSTRLEN(0x1088,local_106), 4 < iVar2)) {
      iVar2 = LSTRLEN(0x1088,local_106);
      iVar2 = LSTRCMPI(0x1088,0x7764,0x1010,auStack_10a + iVar2);
      if (iVar2 == 0) {
        GETSYSTEMDIRECTORY(0x1088,0x104,local_20a);
        _WSPRINTF(0x1088,local_30e);
        iVar2 = LSTRLEN(0x1088,local_30e);
        LSTRCPY(0x1088,0x776a,0x1010,local_30e + iVar2 + -4);
        CREATESCALABLEFONTRESOURCE(0x1088,local_20a,unaff_SS,local_106,unaff_SS,local_30e,unaff_SS);
        LSTRCPY(0x1088,local_106,unaff_SS,local_20a);
        iVar2 = LSTRLEN(0x1088,local_20a);
        LSTRCPY(0x1088,0x776a,0x1010,auStack_20e + iVar2);
      }
    }
    if (DAT_1018_09da != 0) {
      GETWINDOWSDIRECTORY(0x1088,0x104,local_20a);
      _WSPRINTF(0x1088,local_30e);
      iVar2 = FUN_1010_41aa(local_30e);
      if (iVar2 == 0) {
        LSTRCPY(0x1010,local_106,unaff_SS,local_20a);
      }
      else {
        GETSYSTEMDIRECTORY(0x1010,0x104,local_30e);
        _WSPRINTF(0x1088,local_20a);
      }
    }
    ADDFONTRESOURCE(0x1088,local_20a);
    if (*pcVar1 != '\0') {
      if (DAT_1018_0456 == 0) {
        uVar3 = 0x1088;
        WRITEPROFILESTRING(0x1088,local_20a,unaff_SS,pcVar1,local_4,0x77b2);
      }
      else {
        LSTRCPY(0x1088,0x777c,0x1010,local_30e);
        if (DAT_1018_09ee == 0) {
          LSTRCAT(0x1088,0x7798,0x1010,local_30e);
        }
        LSTRCAT(0x1088,0x779c,0x1010,local_30e);
        LSTRLEN(0x1088,local_20a);
        uVar3 = 0x1008;
        FUN_1008_4a8e(2,local_30e);
      }
      SENDMESSAGE(uVar3,0,0,0,0x1d);
    }
  }
  return 0;
}



/* ==== F11 @ 1008:e2ae ==== 
 * signature: undefined __stdcall16far F11(void)
 * body: 1008:e2ae-1008:e329
 */

undefined2 __stdcall16far F11(void)

{
  undefined1 local_122 [256];
  undefined1 local_22 [32];
  
  FUN_1010_2256(local_22);
  if (DAT_1018_0456 == 0) {
    FUN_1010_1dba(0x7132,0x1010,local_122);
  }
  else {
    _WOWCALLPROC32(DAT_1018_0960,DAT_1018_0962,2,0,2,0,local_122);
  }
  FUN_1010_1e46(local_22);
  return 0;
}



/* ==== F12 @ 1008:e32a ==== 
 * signature: undefined __stdcall16far F12(void)
 * body: 1008:e32a-1008:e38a;1008:e3cb-1008:e5dc
 */

uint __stdcall16far F12(undefined4 param_1)

{
  byte bVar1;
  ulong uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  uint extraout_DX_02;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 local_210 [512];
  uint local_10;
  uint local_e;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_6 = GETWINFLAGS();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  uVar6 = *(uint *)(iVar7 + 0x1a);
  local_c = (char *)CONCAT22(uVar6,*(undefined2 *)(iVar7 + 0x18));
  pcVar3 = (char *)FUN_1010_2256(local_210);
  local_c = (char *)CONCAT22(uVar6,pcVar3);
  uVar8 = 0;
  puVar15 = local_210;
  local_e = thunk_FUN_1000_0f30(puVar15);
  uVar14 = CONCAT22(uVar6,local_6._2_2_);
  iVar5 = (int)local_6;
  uVar11 = 0x1008;
  iVar4 = iVar5;
  uVar2 = local_6;
  switch(local_e & 0x1f) {
  case 0:
    bVar12 = DAT_1018_08f6 == 0;
    break;
  case 1:
    uVar14 = GETDC(0x1008,*(undefined2 *)(iVar7 + 2));
    local_6._2_2_ = (int)uVar14;
    iVar4 = (int)local_6;
    if (local_6._2_2_ != 0) {
      iVar5 = GETDEVICECAPS(0x1088,0xe);
      iVar4 = GETDEVICECAPS(0x1088,0xc);
      RELEASEDC(0x1088,local_6._2_2_);
      uVar14 = CONCAT22(extraout_DX,local_6._2_2_);
      uVar8 = (uint)(7 < iVar4 * iVar5);
      iVar4 = (int)local_6;
    }
    goto switchD_1008_e386_default;
  case 2:
  case 0xb:
  case 0xc:
    local_10 = 0;
    uVar6 = local_e & 0x1f;
    if (uVar6 == 0xc) {
      iVar5 = 0x400;
      iVar9 = 0x300;
    }
    else {
      iVar9 = local_8;
      if (uVar6 < 0xd) {
        if ((char)uVar6 == '\x02') {
          iVar5 = 0x280;
          iVar9 = 0x1e0;
        }
        else if ((char)uVar6 == '\v') {
          iVar5 = 800;
          iVar9 = 600;
        }
      }
    }
    uVar14 = GETDC(0x1008,*(undefined2 *)(iVar7 + 2));
    local_6._2_2_ = (int)uVar14;
    uVar8 = local_10;
    iVar4 = (int)local_6;
    if (local_6._2_2_ != 0) {
      iVar4 = GETDEVICECAPS(0x1088,8);
      if ((iVar5 <= iVar4) && (iVar5 = GETDEVICECAPS(0x1088,10), iVar9 <= iVar5)) {
        local_10 = 1;
      }
      RELEASEDC(0x1088,local_6._2_2_);
      uVar14 = CONCAT22(extraout_DX_00,local_6._2_2_);
      uVar8 = local_10;
      iVar4 = (int)local_6;
    }
    goto switchD_1008_e386_default;
  case 3:
    bVar12 = (local_6 & 0x20) == 0;
    break;
  case 4:
    bVar12 = (local_6 & 0x10) == 0;
    break;
  case 5:
    bVar12 = (local_6 & 0x400) == 0;
    break;
  case 6:
    bVar1 = (byte)local_6 & 6;
    goto LAB_1008_e4b5;
  case 7:
    bVar1 = (byte)local_6 & 4;
LAB_1008_e4b5:
    if (bVar1 == 0) {
switchD_1008_e386_caseD_8:
      bVar12 = (local_6 & 8) == 0;
      break;
    }
    goto LAB_1008_e577;
  case 8:
    goto switchD_1008_e386_caseD_8;
  case 9:
    bVar12 = (local_6 & 0x800) == 0;
    break;
  case 10:
    uVar11 = 0;
    GETTEMPFILENAME(0x1008,local_210,unaff_SS,0,0x77b8,0x1010);
    uVar13 = FUN_1000_0932(0x1088,local_210);
    uVar14 = CONCAT22((int)((ulong)uVar13 >> 0x10),local_6._2_2_);
    iVar4 = (int)local_6;
    if ((int)uVar13 == 0) {
      iVar5 = FUN_1010_34c8(local_6._2_2_,uVar11);
      FUN_1000_0818(0x1010,local_6._2_2_);
      uVar11 = extraout_DX_01;
      FUN_1010_3818(local_210);
      uVar14 = CONCAT22(uVar11,local_6._2_2_);
      uVar8 = (uint)(iVar5 != 0);
      iVar4 = (int)local_6;
    }
    goto switchD_1008_e386_default;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    GETFREESPACE(0x1008,0);
    uVar6 = extraout_DX_02 >> 4;
    uVar14 = CONCAT22(uVar6,local_6._2_2_);
    iVar4 = (int)local_6;
    uVar2 = local_6;
    if ((int)uVar6 < (int)((local_e & 0x1f) - 0xc)) goto switchD_1008_e386_default;
    goto LAB_1008_e577;
  case 0x19:
    goto switchD_1008_e386_caseD_19;
  case 0x1a:
    if (DAT_1018_08f6 != 0) {
      uVar8 = 1;
    }
    goto switchD_1008_e386_caseD_19;
  case 0x1b:
    bVar12 = DAT_1018_09da == 0;
    break;
  case 0x1c:
    uVar14 = WAVEOUTGETNUMDEVS(0x1008);
    goto LAB_1008_e563;
  case 0x1d:
    goto switchD_1008_e386_caseD_1d;
  case 0x1e:
    uVar11 = 0x1088;
    puVar15 = (undefined1 *)0xe55a;
    uVar13 = WAVEOUTGETNUMDEVS(0x1008);
    uVar14 = CONCAT22((int)((ulong)uVar13 >> 0x10),local_6._2_2_);
    iVar4 = (int)local_6;
    if ((int)uVar13 == 0) goto switchD_1008_e386_default;
    goto switchD_1008_e386_caseD_1d;
  case 0x1f:
    uVar8 = FUN_1008_e5de();
    uVar14 = CONCAT22(uVar6,local_6._2_2_);
    iVar4 = (int)local_6;
  default:
    goto switchD_1008_e386_default;
  }
LAB_1008_e575:
  local_6._2_2_ = (int)(uVar2 >> 0x10);
  local_6._0_2_ = (int)uVar2;
  uVar14 = CONCAT22(uVar6,local_6._2_2_);
  iVar4 = (int)local_6;
  if (!bVar12) {
LAB_1008_e577:
    local_6._2_2_ = (int)(uVar2 >> 0x10);
    local_6._0_2_ = (int)uVar2;
    uVar14 = CONCAT22(uVar6,local_6._2_2_);
    uVar8 = 1;
    iVar4 = (int)local_6;
  }
switchD_1008_e386_default:
  local_6._0_2_ = iVar4;
  uVar11 = (undefined2)((ulong)uVar14 >> 0x10);
  local_6._2_2_ = (int)uVar14;
  if ((local_e & 0x20) == 0) {
    uVar8 = 1 - uVar8;
  }
  if (((uVar8 != 0) && (*local_c != '\0')) && (*local_c != '\x7f')) {
    uVar10 = FUN_1010_2256(local_210);
    local_c = (char *)CONCAT22(uVar11,uVar10);
    FUN_1010_2256(0xfac,0x1018,uVar10,uVar11);
    FUN_1010_44a0(0,local_210);
  }
  return uVar8;
switchD_1008_e386_caseD_1d:
  uVar14 = MIDIOUTGETNUMDEVS(puVar15,uVar11);
LAB_1008_e563:
  uVar6 = (uint)((ulong)uVar14 >> 0x10);
  bVar12 = (int)uVar14 == 0;
  uVar2 = local_6;
  goto LAB_1008_e575;
switchD_1008_e386_caseD_19:
  bVar12 = DAT_1018_09ee == 0;
  goto LAB_1008_e575;
}



/* ==== FUN_1008_e5de @ 1008:e5de ==== 
 * signature: undefined __cdecl16far FUN_1008_e5de(void)
 * body: 1008:e5de-1008:e656
 */

undefined2 __cdecl16far FUN_1008_e5de(void)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined1 local_10a [258];
  uint local_8;
  long local_6;
  
  uVar3 = 0;
  if (DAT_1018_08f6 == 0) {
    uVar3 = 1;
  }
  else {
    uVar4 = 0x1008;
    FUN_1008_a494(local_10a);
    local_6 = (*DAT_1018_0a9e)(0x1008,0,0,0,0,local_10a);
    if (local_6 != 0) {
      uVar5 = (*DAT_1018_0a8c)(0x1008,0x77d4,0x1010,local_6);
      local_8 = (uint)((ulong)uVar5 >> 0x10);
      uVar2 = local_8 | (uint)uVar5;
      if (uVar2 != 0) {
        uVar4 = 0x1010;
        iVar1 = _WOWCALLPROC32(uVar5,0,0,0,0);
        if (uVar2 != 0 || iVar1 != 0) {
          uVar3 = 1;
        }
      }
      (*DAT_1018_0440)(uVar4,local_6);
    }
  }
  return uVar3;
}



/* ==== F13 @ 1008:e658 ==== 
 * signature: undefined __stdcall16far F13(void)
 * body: 1008:e658-1008:e7c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F13(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 local_162 [256];
  undefined1 local_62 [32];
  undefined1 local_42 [32];
  undefined1 local_22 [30];
  undefined2 local_4;
  
  uVar5 = 0x1018;
  uVar3 = *(undefined2 *)(param_1 + 0x1a);
  local_4 = uVar3;
  FUN_1010_2256(local_42);
  local_4 = uVar3;
  DAT_1018_0a14 = thunk_FUN_1000_0f30(local_42);
  uVar1 = FUN_1010_2256(local_62);
  local_4 = uVar3;
  FUN_1010_2256(0xdac,0x1018,uVar1,uVar3,uVar5);
  local_4 = uVar3;
  uVar1 = FUN_1010_2256(local_162);
  local_4 = uVar3;
  FUN_1010_2256(0xfac,0x1018,uVar1,uVar3);
  DAT_1018_0eac = '\0';
  DAT_1018_0508 = DAT_1018_0a14 >> 3;
  if ((DAT_1018_0fac == '\0') || (*(int *)((int)_DAT_1018_052a + 0x20) != 0)) {
    iVar4 = 0x41;
    while ((iVar4 < 0x5b && (DAT_1018_0eac == '\0'))) {
      iVar2 = FUN_1010_342e(iVar4 + -0x41);
      if (((iVar2 == 3) && ((DAT_1018_0a14 & 2) == 0)) ||
         ((iVar2 = FUN_1010_342e(iVar4 + -0x41), iVar2 == 4 && ((DAT_1018_0a14 & 6) != 0)))) {
        _WSPRINTF(0x1010,local_22);
        FUN_1010_23a2(local_22);
      }
      iVar4 = iVar4 + 1;
    }
  }
  else {
    DAT_1018_08e6 = 0;
    uVar3 = DAT_1018_09d8;
    DIALOGBOX(0x1010,0x229a,0x1010,*(undefined2 *)(param_1 + 2),0x67,0);
  }
  if ((DAT_1018_0eac != '\0') && ((DAT_1018_0a14 & 1) != 0)) {
    FUN_1010_24b8(0xeac,0x1018,uVar3);
  }
  FUN_1010_1e46(local_62);
  return 0;
}



/* ==== F15 @ 1008:e7c2 ==== 
 * signature: undefined __stdcall16far F15(void)
 * body: 1008:e7c2-1008:e9a6
 */

undefined2 __stdcall16far F15(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  char local_270 [512];
  undefined1 local_70 [64];
  undefined1 local_30 [34];
  int local_e;
  uint local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *(int *)((int)param_1 + 0x1a);
  local_e = iVar1;
  FUN_1010_2256(local_270);
  local_e = iVar1;
  local_c = thunk_FUN_1000_0f30(local_270);
  if ((*(char *)((int)param_1 + 0x14) != '\x01') || ((local_c & 1) != 0)) {
    FUN_1010_2256(local_270);
    local_e = iVar1;
    local_6 = FUN_1010_3ca8(local_270);
    local_4 = iVar1;
    if ((local_6 == -1) && (iVar1 == -1)) {
      uVar3 = FUN_1010_276c(local_270);
      return uVar3;
    }
    FUN_1010_2256(local_30);
    local_e = iVar1;
    FUN_1010_1dba(local_30);
    FUN_1010_2256(local_70);
    local_e = iVar1;
    local_a = thunk_FUN_1000_0f30(local_70);
    local_8 = iVar1;
    FUN_1010_2256(local_70);
    iVar1 = thunk_FUN_1000_0f30(local_70);
    FUN_1010_3e3a(local_6,local_4,local_a,local_8,0);
    if ((local_c & 1) == 0) {
      if ((0 < iVar1) && (iVar1 < 0x200)) {
        local_270[iVar1] = '\0';
      }
      iVar1 = LSTRLEN(0x1010,local_270);
      if ((local_c & 2) != 0) {
        iVar1 = iVar1 + 1;
      }
      if (local_270[0] != '\0') {
        FILEWRITE(iVar1,local_270,unaff_SS,local_6,local_4);
      }
    }
    else {
      iVar2 = FUN_1010_3d6e(local_6,local_4,local_270);
      local_270[iVar1] = '\0';
      if ((iVar2 < iVar1) && (-1 < iVar2)) {
        local_270[iVar2] = '\0';
      }
      if (local_270[0] != '\0') {
        FUN_1010_6c68(local_270);
      }
      FUN_1010_1e46(local_30);
    }
    FUN_1010_3fb6(local_6,local_4);
  }
  return 0;
}



/* ==== F16 @ 1008:e9a8 ==== 
 * signature: undefined __stdcall16far F16(void)
 * body: 1008:e9a8-1008:ebe8;1008:ebf7-1008:ecc4
 */

undefined2 __stdcall16far F16(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int extraout_DX;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined2 uVar11;
  char local_21a [256];
  undefined1 local_11a [256];
  undefined2 local_1a;
  int local_18;
  int local_16;
  char *local_14;
  undefined2 local_12;
  char *local_10;
  
  uVar11 = 0x1018;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  local_1a = *(undefined2 *)((int)param_1 + 0x18);
  iVar7 = *(int *)((int)param_1 + 0x1a);
  local_18 = iVar7;
  local_1a = FUN_1010_2256(local_11a);
  local_18 = iVar7;
  bVar1 = thunk_FUN_1000_0f30(local_11a);
  local_1a = FUN_1010_2256(local_11a);
  local_18 = iVar7;
  if ((bVar1 & 1) == 0) {
    *DAT_1018_0a16 = '\0';
  }
  else {
    FUN_1010_1dba(local_11a);
  }
  local_16 = 0;
  if ((((bVar1 & 0x80) != 0) && (DAT_1018_045e != 0 || DAT_1018_045c != 0)) &&
     (uVar9 = FUN_1010_3ca8(DAT_1018_045c,DAT_1018_045e,0,0,uVar11), -1 < iVar7)) {
    iVar6 = iVar7;
    FUN_1010_4f3c(uVar9,iVar7);
    while ((iVar3 = FUN_1010_4f5a(local_21a), iVar3 != 0 && (local_16 == 0))) {
      FUN_1010_6c68(local_21a);
      pcVar4 = local_21a;
      while ((*(byte *)(*pcVar4 + 0x1d9) & 8) != 0) {
        pcVar4 = pcVar4 + 1;
      }
      if ((*(byte *)(*pcVar4 + 0x1d9) & 3) != 0) {
        local_10 = pcVar4;
        for (pcVar8 = pcVar4; (*pcVar8 != '\0' && (*pcVar8 != '=')); pcVar8 = pcVar8 + 1) {
        }
        if (*pcVar8 == '=') {
          *pcVar8 = '\0';
          local_14 = pcVar8 + 1;
          pcVar8 = pcVar4;
          while ((*pcVar8 != '\0' && ((*(byte *)(*pcVar8 + 0x1d9) & 8) == 0))) {
            pcVar8 = pcVar8 + 1;
          }
          local_12 = unaff_SS;
          *pcVar8 = '\0';
          uVar11 = unaff_SS;
          uVar10 = LSTRCMPI(0x1010,local_11a,unaff_SS,pcVar4);
          iVar6 = (int)((ulong)uVar10 >> 0x10);
          if ((int)uVar10 == 0) {
            FUN_1008_a494(local_14,local_12,local_14,local_12,uVar11);
            LSTRCAT(0x1008,local_14,local_12,(char *)DAT_1018_0a16);
            local_16 = 1;
            iVar6 = extraout_DX;
          }
        }
      }
    }
    FUN_1010_3fb6(uVar9,iVar7);
    iVar7 = iVar6;
  }
  if (local_16 == 0) {
    uVar9 = DAT_1018_0a16._2_2_;
    uVar11 = local_1a;
    iVar6 = local_18;
    iVar3 = LSTRLEN(0x1010,(char *)DAT_1018_0a16);
    iVar7 = DAT_1018_0a16._2_2_;
    FUN_1010_2256((char *)DAT_1018_0a16 + iVar3,DAT_1018_0a16._2_2_,uVar9,uVar11,iVar6);
  }
  if ((bVar1 & 2) != 0) {
    if ((*DAT_1018_0a16 != '\0') &&
       (pcVar4 = (char *)FUN_1010_6bd2((char *)DAT_1018_0a16,(int)((ulong)DAT_1018_0a16 >> 0x10),
                                       0x5c), local_18 = iVar7, *pcVar4 == '\\')) {
      *pcVar4 = '\0';
    }
  }
  switch((bVar1 & 0xff3c) >> 2) {
  case 1:
    uVar5 = thunk_FUN_1000_0f30((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
    iVar6 = uVar5 + 1;
    iVar7 = iVar7 + (uint)(0xfffe < uVar5);
    goto LAB_1008_ec0d;
  case 2:
    iVar3 = thunk_FUN_1000_0f30((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
    iVar6 = iVar3 + -1;
    iVar7 = iVar7 - (uint)(iVar3 == 0);
LAB_1008_ec0d:
    _WSPRINTF(0x1000,(char *)DAT_1018_0a16,DAT_1018_0a16._2_2_,0x71cc,0x1010,iVar6,iVar7);
    break;
  case 3:
    while( true ) {
      cVar2 = FUN_1010_6b9a((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
      if (cVar2 != '\\') break;
      iVar7 = LSTRLEN(0x1010,(char *)DAT_1018_0a16);
      ((char *)DAT_1018_0a16)[iVar7 + -1] = '\0';
    }
    break;
  case 4:
    uVar9 = 1;
    goto LAB_1008_ec41;
  case 5:
    uVar9 = 0;
LAB_1008_ec41:
    FUN_1010_3fea((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_,uVar9);
    break;
  case 6:
    FUN_1000_0446((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
    break;
  case 7:
    FUN_1000_0422((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
  }
  FUN_1010_1e46(local_11a);
  return 0;
}



/* ==== F17 @ 1008:ecc6 ==== 
 * signature: undefined __stdcall16far F17(void)
 * body: 1008:ecc6-1008:ed89
 */

undefined2 __stdcall16far F17(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined1 local_246 [256];
  undefined1 local_146 [256];
  undefined1 local_46 [32];
  char local_26 [34];
  int local_4;
  
  iVar2 = *(int *)((int)param_1 + 0x1a);
  local_4 = iVar2;
  FUN_1010_2256(local_26);
  local_4 = iVar2;
  FUN_1010_2256(local_46);
  local_4 = iVar2;
  FUN_1010_2256(local_146);
  local_4 = iVar2;
  FUN_1010_2256(local_246);
  iVar1 = FUN_1000_02dc(local_146);
  local_4 = iVar2;
  if (iVar2 == 0 && iVar1 == 0) {
    LSTRCPY(0x1000,local_246,unaff_SS,0xfac);
  }
  else {
    uVar3 = 0x1018;
    LSTRCPYN(0x1000,0xff,iVar1,iVar2,0xfac);
    DAT_1018_10ab = 0;
    if (local_26[0] != '0') {
      FUN_1010_24b8(0xfac,0x1018,uVar3);
    }
  }
  FUN_1010_1e46(local_46);
  return 0;
}



/* ==== F19 @ 1008:ed8a ==== 
 * signature: undefined __stdcall16far F19(void)
 * body: 1008:ed8a-1008:ef7d
 */

/* WARNING: Removing unreachable block (ram,0x1008edf2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F19(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int extraout_DX;
  undefined2 extraout_DX_00;
  uint uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  byte local_37a;
  char local_20a [512];
  undefined2 local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  local_6 = *(undefined2 *)((int)param_1 + 0x18);
  uVar5 = *(undefined2 *)((int)param_1 + 0x1a);
  local_4 = uVar5;
  local_6 = FUN_1010_2256(local_20a);
  local_4 = uVar5;
  uVar1 = thunk_FUN_1000_0f30(local_20a);
  local_6 = FUN_1010_2256(local_20a);
  uVar4 = 0;
  uVar2 = uVar1 & 0xc1;
  local_4 = uVar5;
  if (uVar2 < 2) {
    uVar4 = FUN_1010_41aa(local_20a);
    if ((uVar1 & 1) == 0) {
      uVar4 = (uint)(uVar4 == 0);
    }
  }
  else if (0x3e < (int)(uVar2 - 1)) {
    if (uVar2 == 0x41 || (int)(uVar2 - 0x40) < 1) {
      iVar3 = FUN_1010_3952(local_20a);
      if (iVar3 == 0) {
        if (((uVar1 & 1) == 0) && ((local_37a & 0x10) == 0)) {
          uVar4 = 1;
        }
        if (((uVar1 & 1) != 0) && ((local_37a & 0x10) != 0)) {
          uVar4 = 1;
        }
      }
    }
    else if (uVar2 == 0x80) {
      LSTRCAT(0x1010,0x704e,0x1010,local_20a);
      LSTRCAT(0x1088,DAT_1018_001e,DAT_1018_0020,local_20a);
      LSTRCAT(0x1088,0x72a8,0x1010,local_20a);
      SETERRORMODE(0x1088,0x8001);
      iVar3 = extraout_DX;
      local_a = FUN_1010_3ca8(local_20a);
      local_8 = iVar3;
      if (iVar3 >= 0) {
        FUN_1010_3fb6(local_a,iVar3);
        FUN_1010_3818(local_20a);
      }
      uVar4 = (uint)(iVar3 < 0);
      SETERRORMODE(0x1010,0x8000);
      uVar5 = extraout_DX_00;
    }
    else if (uVar2 == 0x81) {
      uVar6 = GETMODULEHANDLE(0x1010,local_20a);
      uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
      uVar4 = (uint)((int)uVar6 != 0);
    }
  }
  if (uVar4 == 0) {
    uVar5 = 0;
  }
  else {
    local_6 = FUN_1010_2256(local_20a);
    if (local_20a[0] != '\0') {
      local_4 = uVar5;
      FUN_1010_2256(0xfac,0x1018,local_6,uVar5);
      iVar3 = FUN_1010_44a0(0,local_20a);
      if (iVar3 == 2) {
        *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}



/* ==== F20 @ 1008:ef7e ==== 
 * signature: undefined __stdcall16far F20(void)
 * body: 1008:ef7e-1008:eff5
 */

undefined2 __stdcall16far F20(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined1 local_108 [258];
  undefined2 local_6;
  undefined2 local_4;
  
  if (*(char *)(param_1 + 0x14) != '\x01') {
    uVar1 = *(undefined2 *)(param_1 + 0x1a);
    local_6 = uVar1;
    FUN_1010_2256(local_108);
    local_6 = uVar1;
    local_4 = thunk_FUN_1000_0f30(local_108);
    FUN_1010_2256(local_108);
    FUN_1010_1b66(local_108);
  }
  return 0;
}



/* ==== F21 @ 1010:0000 ==== 
 * signature: undefined __stdcall16far F21(void)
 * body: 1010:0000-1010:03fe
 */

undefined2 __stdcall16far F21(int param_1,undefined2 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 unaff_SS;
  char local_1b8 [256];
  undefined1 local_b8 [64];
  undefined1 local_78 [64];
  undefined1 local_38 [32];
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  char local_b;
  char *local_a;
  undefined4 local_6;
  
                    /* Segment:    3
                       Offset:     00010dd0
                       Length:     7a45
                       Min Alloc:  7a46
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  FUN_1010_2256(local_1b8);
  local_10 = thunk_FUN_1000_0f30(local_1b8);
  FUN_1010_2256(local_1b8);
  local_e = thunk_FUN_1000_0f30(local_1b8);
  if (*(char *)(param_1 + 0x14) == '\x01') {
LAB_1010_03f6:
    uVar5 = 0;
  }
  else {
    uVar5 = 0x1010;
    iVar3 = FUN_1010_1fca(0x7716,0x1010,&local_18);
    iVar4 = local_e;
    if (iVar3 == 0) {
      local_b = '\0';
      bVar2 = false;
      bVar1 = false;
      if (local_16 < 0) {
        if (0 < local_10) {
          _WSPRINTF(0x1010,local_38);
          uVar5 = 0x1008;
          FUN_1008_ccd8(local_14,local_12,local_38);
        }
        if (0 < iVar4) {
          _WSPRINTF(uVar5,local_38);
          FUN_1008_ccd8(local_14,local_12,local_38);
        }
        local_b = '\x01';
LAB_1010_0396:
        FUN_1010_3fb6(local_14,local_12);
        if (local_b == '\0') {
          FUN_1010_3818(local_78);
        }
        else {
          FUN_1010_25e2(local_b8);
          *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 2;
          FUN_1010_1e46(0x7696,0x1010,0x7694,0x1010);
        }
        goto LAB_1010_03f6;
      }
      FUN_1010_4f3c(local_18,local_16);
      while (iVar3 = FUN_1010_4f5a(local_1b8), iVar3 != 0) {
        pcVar7 = local_1b8;
        while ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0) {
          pcVar7 = pcVar7 + 1;
        }
        iVar3 = FUN_1000_03ca(pcVar7);
        if (iVar3 == 0) {
          bVar1 = true;
        }
        iVar3 = FUN_1000_03ca(pcVar7,unaff_SS,0x77e2,0x1010,7);
        if (iVar3 == 0) {
          bVar2 = true;
        }
      }
      uVar5 = 0x1010;
      FUN_1010_4f3c(local_18,local_16);
      if ((!bVar1) && (0 < local_10)) {
        _WSPRINTF(0x1010,local_38);
        uVar5 = 0x1008;
        FUN_1008_ccd8(local_14,local_12,local_38);
        local_b = '\x01';
      }
      if ((!bVar2) && (0 < iVar4)) {
        _WSPRINTF(uVar5,local_38);
        FUN_1008_ccd8(local_14,local_12,local_38);
        local_b = '\x01';
      }
      do {
        iVar4 = FUN_1010_4f5a(local_1b8);
        if (iVar4 == 0) {
          FUN_1010_3fb6(local_18,local_16);
          goto LAB_1010_0396;
        }
        FUN_1008_cd3a(local_1b8);
        pcVar7 = local_1b8;
        while ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0) {
          pcVar7 = pcVar7 + 1;
        }
        iVar4 = FUN_1000_03ca(pcVar7);
        if ((iVar4 == 0) && (0 < local_10)) {
          pcVar6 = pcVar7 + 5;
          local_a = pcVar7;
          while ((*pcVar6 != '\0' && ((*(byte *)(*pcVar6 + 0x1d9) & 4) == 0))) {
            pcVar6 = pcVar6 + 1;
          }
          local_6 = (char *)CONCAT22(unaff_SS,pcVar6);
          if ((*local_6 != '\0') && (iVar4 = thunk_FUN_1000_0f30(pcVar6,unaff_SS), iVar4 < local_10)
             ) {
            _WSPRINTF(0x1000,pcVar6,unaff_SS,0x756e,0x1010,local_10);
            local_b = '\x01';
          }
        }
        iVar4 = FUN_1000_03ca(pcVar7,unaff_SS,0x77e2,0x1010,7);
        if ((iVar4 == 0) && (0 < local_e)) {
          pcVar7 = pcVar7 + 7;
          while ((*pcVar7 != '\0' && ((*(byte *)(*pcVar7 + 0x1d9) & 4) == 0))) {
            pcVar7 = pcVar7 + 1;
          }
          if ((*pcVar7 != '\0') && (iVar4 = thunk_FUN_1000_0f30(pcVar7,unaff_SS), iVar4 < local_e))
          {
            _WSPRINTF(0x1000,pcVar7,unaff_SS,0x756e,0x1010,local_e);
            local_b = '\x01';
          }
        }
        iVar4 = FUN_1008_ccd8(local_14,local_12,local_1b8);
      } while (-1 < iVar4);
      FUN_1010_273c(local_18,local_16,local_14,local_12,local_78);
    }
    uVar5 = FUN_1010_276c(0x7716,0x1010,0);
  }
  return uVar5;
}



/* ==== F22 @ 1010:0400 ==== 
 * signature: undefined __stdcall16far F22(void)
 * body: 1010:0400-1010:04f9
 */

undefined2 __stdcall16far F22(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 local_146 [256];
  undefined1 local_46 [32];
  char local_26 [34];
  undefined2 local_4;
  
  uVar3 = 0x1018;
  uVar2 = *(undefined2 *)(param_1 + 0x1a);
  local_4 = uVar2;
  FUN_1010_2256(local_26);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(local_46);
  local_4 = uVar2;
  FUN_1010_2256(0xdac,0x1018,uVar1,uVar2,uVar3);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(local_146);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(0xcac,0x1018,uVar1,uVar2);
  local_4 = uVar2;
  FUN_1010_2256(0xfac,0x1018,uVar1,uVar2);
  DAT_1018_0eac = '\0';
  if (DAT_1018_0fac == '\0') {
    FUN_1010_27e0(0xdac,0x1018,0xeac,0x1018);
  }
  else {
    DAT_1018_08e6 = 1;
    DIALOGBOX(0x1010,0x229a,0x1010,*(undefined2 *)(param_1 + 2),0x67,0);
  }
  if ((DAT_1018_0eac != '\0') && (local_26[0] != '0')) {
    FUN_1010_24b8(0xeac,0x1018);
  }
  FUN_1010_1e46(local_46);
  return 0;
}



/* ==== F23 @ 1010:04fa ==== 
 * signature: undefined __stdcall16far F23(void)
 * body: 1010:04fa-1010:0aad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F23(void)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint in_DX;
  uint uVar8;
  uint extraout_DX;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined1 local_4f2 [256];
  int local_3f2 [128];
  char local_2f2 [256];
  undefined4 local_1f2;
  uint local_f2 [52];
  undefined2 local_8a [26];
  char local_56 [32];
  char local_36 [32];
  char *local_16;
  uint local_14;
  uint local_12;
  int local_10;
  undefined4 local_e;
  int local_a;
  int local_8;
  int local_6;
  
  FUN_1010_2256(local_36);
  local_12 = thunk_FUN_1000_0f30(local_36);
  FUN_1010_2256(local_36);
  if ((DAT_1018_045a & 1) != 0) {
    iVar3 = thunk_FUN_1000_0f30(local_36);
    DAT_1018_04be = -iVar3;
    in_DX = -(in_DX + (iVar3 != 0));
    DAT_1018_04c0 = in_DX;
  }
  local_16 = (char *)FUN_1010_2256(local_36);
  local_14 = in_DX;
  if (local_36[0] != '\0') {
    FUN_1010_1e46(local_36);
  }
  iVar3 = 0;
  do {
    local_8a[iVar3] = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1a);
  do {
    uVar8 = local_14;
    local_e = (char *)CONCAT22(local_14,local_16);
    local_10 = 0;
    for (iVar3 = 0; iVar3 < 0x1a; iVar3 = iVar3 + 1) {
      local_f2[iVar3 * 2 + 1] = 0;
      local_f2[iVar3 * 2] = 0;
    }
    iVar3 = 0;
    while (((uVar10 = (undefined2)((ulong)local_e >> 0x10), *local_e != '\0' && (*local_e != '\t'))
           && (*local_e != '\x7f'))) {
      pcVar9 = local_56;
      local_8 = iVar3;
      while (((*local_e != '\0' && (*local_e != ' ')) && (*local_e != '\t'))) {
        *pcVar9 = *local_e;
        pcVar9 = pcVar9 + 1;
        local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
      }
      *pcVar9 = '\0';
      pcVar9 = (char *)FUN_1008_c252(local_56);
      *(char **)(&local_1f2 + iVar3) = pcVar9;
      *(uint *)((int)&local_1f2 + iVar3 * 4 + 2) = uVar8;
      if (((*(byte *)(*pcVar9 + 0x1d9) & 3) == 0) ||
         (*(char *)((int)(&local_1f2)[iVar3] + 1) != ':')) {
        FUN_1010_1dba(0x7136,0x1010,local_2f2);
        if ((*(byte *)(local_2f2[0] + 0x1d9) & 2) == 0) {
          iVar5 = (int)local_2f2[0];
        }
        else {
          iVar5 = local_2f2[0] + -0x20;
        }
      }
      else if ((*(byte *)(*(char *)(&local_1f2)[iVar3] + 0x1d9) & 2) == 0) {
        iVar5 = (int)*(char *)(&local_1f2)[iVar3];
      }
      else {
        iVar5 = *(char *)(&local_1f2)[iVar3] + -0x20;
      }
      local_3f2[iVar3] = iVar5 + -0x41;
      iVar3 = iVar3 + 1;
      if (*local_e == ' ') {
        local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
      }
    }
    if (*local_e == '\t') {
      local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
    }
    while( true ) {
      if (*(char *)local_e == ' ') {
        local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
      }
      if ((*(char *)local_e == '\0') || (*(char *)local_e == '\n')) break;
      iVar3 = thunk_FUN_1000_0f30((char *)local_e,uVar10);
      local_6 = iVar3;
      while( true ) {
        uVar10 = (undefined2)((ulong)local_e >> 0x10);
        if ((*(byte *)(*local_e + 0x1d9) & 4) == 0) break;
        local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
      }
      if (*local_e == ' ') {
        local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
      }
      uVar6 = FUN_1010_0aae(&local_e);
      iVar3 = local_3f2[iVar3];
      puVar1 = local_f2 + iVar3 * 2;
      uVar4 = *puVar1;
      *puVar1 = *puVar1 + uVar6;
      local_f2[iVar3 * 2 + 1] = local_f2[iVar3 * 2 + 1] + uVar8 + (uint)CARRY2(uVar4,uVar6);
      while( true ) {
        uVar10 = (undefined2)((ulong)local_e >> 0x10);
        if (((*(byte *)(*local_e + 0x1d9) & 4) == 0) && (*local_e != ',')) break;
        local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
      }
    }
    if (*(char *)local_e == '\n') {
      local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
    }
    iVar3 = 0;
    while (*(char *)local_e != '\0') {
      if ((*(byte *)(*(char *)local_e + 0x1d9) & 4) == 0) {
        if (*(char *)local_e == '\t') {
          local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
          if (0 < iVar3) {
            iVar3 = iVar3 + 1;
          }
        }
        local_a = iVar3;
        local_8 = thunk_FUN_1000_0f30((char *)local_e,local_e._2_2_);
        while( true ) {
          uVar10 = (undefined2)((ulong)local_e >> 0x10);
          if ((*(byte *)(*local_e + 0x1d9) & 4) == 0) break;
          local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
        }
        if (*local_e == ' ') {
          local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
        }
        pcVar9 = local_56;
        while (((*local_e != '\0' && (*local_e != ' ')) && (*local_e != '\t'))) {
          *pcVar9 = *local_e;
          pcVar9 = pcVar9 + 1;
          local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
        }
        *pcVar9 = '\0';
        iVar3 = local_8;
        for (pcVar9 = local_56; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
          uVar4 = FUN_1010_6b62(*(undefined2 *)(&local_1f2 + iVar3),
                                *(undefined2 *)((int)&local_1f2 + iVar3 * 4 + 2),(int)*pcVar9);
          uVar8 = uVar8 | uVar4;
          if (uVar8 != 0) break;
        }
        if ((*pcVar9 == '\0') && (local_a == 0)) {
          local_a = 1;
        }
        while (uVar10 = (undefined2)((ulong)local_e >> 0x10), iVar3 = local_a, *local_e == ' ') {
          local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
        }
      }
      else {
        while ((*(char *)local_e != '\0' && (*(char *)local_e != '\n'))) {
          iVar5 = thunk_FUN_1000_0f30((char *)local_e,uVar10);
          local_a = iVar3;
          local_6 = iVar5;
          while( true ) {
            uVar10 = (undefined2)((ulong)local_e >> 0x10);
            if ((*(byte *)(*local_e + 0x1d9) & 4) == 0) break;
            local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
          }
          if (*local_e == ' ') {
            local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
          }
          if (iVar3 == 0) {
            uVar6 = FUN_1010_0aae(&local_e);
            iVar5 = local_3f2[iVar5];
            puVar1 = local_f2 + iVar5 * 2;
            uVar4 = *puVar1;
            *puVar1 = *puVar1 + uVar6;
            local_f2[iVar5 * 2 + 1] = local_f2[iVar5 * 2 + 1] + uVar8 + (uint)CARRY2(uVar4,uVar6);
          }
          else {
            iVar3 = iVar3 + -1;
          }
          local_a = iVar3;
          while( true ) {
            uVar10 = (undefined2)((ulong)local_e >> 0x10);
            if (((*(byte *)(*local_e + 0x1d9) & 4) == 0) && (*local_e != ',')) break;
            local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
          }
          if (*local_e == ' ') {
            local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
          }
        }
        if (*(char *)local_e == '\n') {
          local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
        }
        if (*(char *)local_e == ' ') {
          local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
        }
      }
    }
    iVar3 = 0;
    iVar5 = local_10;
    while ((iVar3 < 0x1a && (iVar5 == 0))) {
      local_6 = iVar3;
      if ((-1 < (int)local_f2[iVar3 * 2 + 1]) &&
         ((0 < (int)local_f2[iVar3 * 2 + 1] || (local_f2[iVar3 * 2] != 0)))) {
        uVar4 = FUN_1010_503e(0,0,iVar3);
        puVar1 = local_f2 + iVar3 * 2;
        uVar8 = (uVar8 - local_f2[iVar3 * 2 + 1]) - (uint)(uVar4 < *puVar1);
        local_f2[iVar3 * 2] = uVar4 - *puVar1;
        local_f2[iVar3 * 2 + 1] = uVar8;
        if ((int)uVar8 < 0) {
          iVar5 = iVar3 + 0x41;
          _WSPRINTF(0x1010,local_4f2);
          uVar8 = extraout_DX;
          local_6 = iVar3;
          do {
            bVar2 = false;
            iVar3 = FUN_1010_44a0(0,local_4f2);
            if ((*(int *)((int)_DAT_1018_052a + 0x20) != 0) && ((local_12 & 1) != 0)) {
              iVar3 = 2;
            }
            if (iVar3 == 1) {
              iVar7 = FUN_1010_28ec(iVar5);
              if (iVar7 == 0) {
                FUN_1000_026e((undefined2)DAT_1018_08d8,DAT_1018_08d8._2_2_,local_4f2);
                *(undefined1 *)((int)DAT_1018_08d8 + 0xff) = 0;
                return 1;
              }
              bVar2 = true;
            }
          } while (bVar2);
          if (iVar3 != 3) {
            if (local_36[0] == '\0') {
              return 0;
            }
LAB_1010_0a98:
            FUN_1010_1e46(local_36);
            return 0;
          }
          if (local_36[0] != '\0') goto LAB_1010_0a98;
          iVar5 = 1;
        }
      }
      iVar3 = local_6 + 1;
      local_6 = iVar3;
    }
    if (iVar5 == 0) {
      return 0;
    }
  } while( true );
}



/* ==== FUN_1010_0aae @ 1010:0aae ==== 
 * signature: undefined __cdecl16far FUN_1010_0aae(void)
 * body: 1010:0aae-1010:0c45
 */

void __cdecl16far FUN_1010_0aae(undefined2 *param_1,int param_2,undefined2 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  bool bVar7;
  undefined1 local_12 [4];
  uint local_e;
  uint local_c;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = ((undefined2 *)param_1)[1];
  local_6 = (char *)CONCAT22(iVar6,(char *)*param_1);
  if ((DAT_1018_045a & 1) != 0) {
    uVar2 = thunk_FUN_1000_0f30((char *)*param_1,iVar6);
    bVar7 = CARRY2(DAT_1018_04be,uVar2);
    DAT_1018_04be = DAT_1018_04be + uVar2;
    DAT_1018_04c0 = DAT_1018_04c0 + iVar6 + (uint)bVar7;
  }
  if (*(int *)(param_4 * 2 + param_2) == 0) {
    iVar6 = FUN_1000_09ba(param_4 + 1,local_12);
    if (iVar6 == 0) {
      lVar1 = (ulong)local_e * (ulong)local_c;
    }
    else {
      lVar1 = 0;
    }
    iVar6 = (int)((ulong)lVar1 >> 0x10);
    local_a = (uint)lVar1;
    if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x400 < local_a)))) {
      if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x800 < local_a)))) {
        if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x1000 < local_a)))) {
          if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x2000 < local_a)))) {
            if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x4000 < local_a)))) {
              if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x8000 < local_a)))) {
                uVar5 = 7;
              }
              else {
                uVar5 = 6;
              }
              *(undefined2 *)(param_4 * 2 + param_2) = uVar5;
            }
            else {
              *(undefined2 *)(param_4 * 2 + param_2) = 5;
            }
          }
          else {
            *(undefined2 *)(param_4 * 2 + param_2) = 4;
          }
        }
        else {
          *(undefined2 *)(param_4 * 2 + param_2) = 3;
        }
      }
      else {
        *(undefined2 *)(param_4 * 2 + param_2) = 2;
      }
    }
    else {
      *(undefined2 *)(param_4 * 2 + param_2) = 1;
    }
  }
  iVar6 = *(int *)(param_4 * 2 + param_2);
  local_8 = iVar6;
  while( true ) {
    iVar3 = iVar6;
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    if ((((*(byte *)(*local_6 + 0x1d9) & 4) == 0) && (*local_6 != ',')) || (iVar3 < 1)) break;
    while( true ) {
      iVar6 = (int)((ulong)local_6 >> 0x10);
      if ((*(byte *)(*local_6 + 0x1d9) & 4) == 0) break;
      local_6 = (char *)CONCAT22(iVar6 + (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                 (char *)local_6 + 1);
    }
    if (*local_6 == ',') {
      local_6 = (char *)CONCAT22(iVar6 + (-(uint)((char *)0xfffe < (char *)local_6) & 0x8c),
                                 (char *)local_6 + 1);
    }
    iVar6 = iVar3 + -1;
    local_8 = iVar3;
  }
  *param_1 = (char *)local_6;
  ((undefined2 *)param_1)[1] = uVar5;
  thunk_FUN_1000_0f30((char *)local_6,uVar5);
  return;
}



/* ==== F25 @ 1010:0c46 ==== 
 * signature: undefined __stdcall16far F25(void)
 * body: 1010:0c46-1010:0c67
 */

void __stdcall16far F25(undefined2 param_1,undefined2 param_2)

{
  FUN_1008_cd6a(param_1,param_2,0,0,0,0x1018);
  return;
}



/* ==== F27 @ 1010:0c68 ==== 
 * signature: undefined __stdcall16far F27(void)
 * body: 1010:0c68-1010:0f0e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F27(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char local_14a [256];
  char local_4a [32];
  char local_2a [32];
  int local_a;
  int local_8;
  int local_6;
  char local_4;
  byte local_3;
  
  uVar5 = 0x1018;
  uVar4 = *(undefined2 *)((int)param_1 + 0x1a);
  local_6 = uVar4;
  uVar1 = FUN_1010_2256(local_2a);
  local_6 = uVar4;
  local_3 = thunk_FUN_1000_0f30(local_2a);
  FUN_1010_2256((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_,uVar1,local_6,uVar5);
  local_6 = uVar4;
  FUN_1010_2256(local_14a);
  local_6 = uVar4;
  FUN_1010_2256(local_2a);
  local_6 = uVar4;
  FUN_1010_2256(local_4a);
  if (local_2a[0] != '\0') {
    FUN_1010_1e46(local_2a);
  }
  if (local_4a[0] != '\0') {
    FUN_1010_1e46(local_4a);
  }
  if (local_14a[0] != '\0') {
    if (*DAT_1018_0a16 != '\0') {
      uVar1 = 0x1088;
      uVar4 = _DAT_1018_08de;
      LSTRCPY(0x1010,(char *)DAT_1018_0a16,(int)((ulong)DAT_1018_0a16 >> 0x10),DAT_1018_08dc);
      if ((local_3 & 2) != 0) {
        FUN_1000_0446(local_14a);
        uVar1 = 0x1000;
        FUN_1000_0446(DAT_1018_08dc,_DAT_1018_08de,uVar4);
      }
      local_8 = LSTRLEN(uVar1,(char *)DAT_1018_0a16);
      local_6 = LSTRLEN(0x1088,local_14a);
      if ((local_3 & 0xc) < 8) {
        uVar4 = 0x1088;
        local_a = LSTRLEN(0x1088,local_14a);
        if ((local_3 & 0xc) == 0) {
          iVar3 = 0;
          while( true ) {
            uVar1 = (undefined2)((ulong)_DAT_1018_08dc >> 0x10);
            if (*(char *)((int)_DAT_1018_08dc + iVar3) == '\0') break;
            uVar4 = 0x1000;
            iVar2 = FUN_1000_0298((int)_DAT_1018_08dc + iVar3,uVar1,local_14a);
            if (iVar2 == 0) break;
            iVar3 = iVar3 + 1;
          }
        }
        else {
          for (iVar3 = local_8 - local_6; -1 < iVar3; iVar3 = iVar3 + -1) {
            uVar4 = 0x1000;
            iVar2 = FUN_1000_0298(DAT_1018_08dc + iVar3,_DAT_1018_08de,local_14a);
            if (iVar2 == 0) break;
          }
          if (iVar3 < 0) {
            local_a = 0;
            iVar3 = 0;
          }
        }
      }
      else {
        local_a = 0;
        uVar4 = 0x1000;
        iVar3 = thunk_FUN_1000_0f30(local_14a);
        if ((local_3 & 0xc) != 8) {
          iVar3 = local_8 - iVar3;
        }
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        if (local_8 < iVar3) {
          iVar3 = local_8;
        }
      }
      uVar1 = (undefined2)((ulong)DAT_1018_0a16 >> 0x10);
      local_4 = ((char *)DAT_1018_0a16)[iVar3];
      ((char *)DAT_1018_0a16)[iVar3] = '\0';
      if (local_2a[0] != '\0') {
        if ((local_3 & 1) == 0) {
          LSTRCPY(uVar4,(char *)DAT_1018_0a16,DAT_1018_0a16._2_2_,DAT_1018_08dc);
        }
        else {
          FUN_1010_1b0e(DAT_1018_08dc,_DAT_1018_08de,(char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
        }
        uVar4 = 0x1010;
        FUN_1010_1e46(local_2a);
      }
      ((char *)DAT_1018_0a16)[iVar3] = local_4;
      iVar2 = iVar3 + local_a;
      if (local_8 < iVar3 + local_a) {
        iVar2 = local_8;
      }
      if (local_4a[0] != '\0') {
        if ((local_3 & 1) == 0) {
          LSTRCPY(uVar4,(char *)DAT_1018_0a16 + iVar2,DAT_1018_0a16._2_2_,DAT_1018_08dc);
        }
        else {
          FUN_1010_1b0e(DAT_1018_08dc,_DAT_1018_08de,(char *)DAT_1018_0a16 + iVar2,
                        DAT_1018_0a16._2_2_);
        }
        FUN_1010_1e46(local_4a);
      }
    }
  }
  return 0;
}



/* ==== F28 @ 1010:0f10 ==== 
 * signature: undefined __stdcall16far F28(void)
 * body: 1010:0f10-1010:0f3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F28(void)

{
  if (DAT_1018_0520 != '\x01') {
    _LCLOSE();
    *(undefined2 *)((int)_DAT_1018_052a + 0x14) = 0xffff;
  }
  return 0;
}



/* ==== F29 @ 1010:0f3e ==== 
 * signature: undefined __stdcall16far F29(void)
 * body: 1010:0f3e-1010:101f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F29(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  char local_106 [258];
  undefined2 local_4;
  
  uVar5 = 0x1018;
  uVar2 = *(undefined2 *)((int)param_1 + 0x1a);
  local_4 = uVar2;
  uVar1 = FUN_1010_2256(local_106);
  local_4 = uVar2;
  FUN_1010_2256(0xfac,0x1018,uVar1,uVar2,uVar5);
  if (local_106[0] == '1') {
    uVar1 = FUN_1000_0e4d(0x100);
    iVar3 = DAT_1018_0a40 * 4;
    uVar5 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    iVar4 = (int)DAT_1018_0462;
    *(undefined2 *)(iVar3 + iVar4) = uVar1;
    *(undefined2 *)(iVar3 + iVar4 + 2) = uVar2;
    uVar1 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    uVar2 = *(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462 + 2);
    LSTRCPY(0x1000,0xfac,0x1018,*(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462));
    uVar1 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    FUN_1010_3fea(*(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462),
                  *(undefined2 *)(DAT_1018_0a40 * 4 + (int)DAT_1018_0462 + 2),0,uVar2);
    DAT_1018_0a40 = DAT_1018_0a40 + 1;
  }
  else if (((DAT_1018_0fac == '\0') || (*(int *)((int)_DAT_1018_052a + 0x20) != 0)) ||
          (DAT_1018_0a40 == 0)) {
    FUN_1008_6cde();
  }
  else {
    FUN_1008_c34a();
    DAT_1018_08e6 = 2;
    DIALOGBOX(0x1008,0x229a,0x1010,DAT_1018_044c,0x67,0);
  }
  return 0;
}



/* ==== F30 @ 1010:1020 ==== 
 * signature: undefined __stdcall16far F30(void)
 * body: 1010:1020-1010:1271
 */

undefined2 __stdcall16far F30(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined1 local_610 [512];
  undefined1 local_410 [256];
  char local_310 [256];
  undefined1 local_210 [256];
  undefined1 local_110 [256];
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  uint local_6;
  uint local_4;
  
  local_10 = 0;
  uVar4 = *(undefined2 *)(param_1 + 0x1a);
  local_a._2_2_ = uVar4;
  FUN_1010_2256(local_110);
  local_a._2_2_ = uVar4;
  local_6 = thunk_FUN_1000_0f30(local_110);
  uVar2 = (int)local_6 >> 0xf;
  if ((local_6 & 0x40) != 0) {
    local_6 = local_6 & 0xffbf;
    local_6 = local_6 | 0x200;
  }
  local_4 = uVar2;
  FUN_1010_2256(local_210);
  local_a._2_2_ = uVar2;
  FUN_1010_2256(local_110);
  local_a._2_2_ = uVar2;
  FUN_1010_2256(local_310);
  if ((local_310[0] != '0') && (local_310[0] != '\0')) {
    local_6 = thunk_FUN_1000_0f30(local_310);
    local_4 = uVar2;
  }
  if ((((local_4 & 0x3fff) == 0 && (local_6 & 0xff7f) == 0) || (*(char *)(param_1 + 0x14) == '\x01')
      ) || (DAT_1018_0456 == 0)) {
    uVar1 = 0;
  }
  else {
    FUN_1008_a494(local_210);
    FUN_1008_a494(local_110);
    LSTRCPY(0x1008,local_110,unaff_SS,local_410);
    FUN_1010_24b8(local_410);
    FUN_1000_010e(local_310);
    uVar4 = 0x1000;
    FUN_1000_06ec(0x1000,local_410);
    local_a = (*DAT_1018_0a9e)(0x1000,0,0,0,0,local_110);
    if (local_a == 0) {
      _WSPRINTF(0x1000,local_610);
      uVar4 = 0x1008;
      FUN_1008_ba0a(local_610);
      uVar1 = 1;
    }
    else {
      iVar3 = 0;
      local_e = (*DAT_1018_0a8c)(0x1000,0x7802,0x1010,local_a);
      lVar5 = local_e;
      if (local_e == 0) {
        lVar5 = (*DAT_1018_0a8c)(0x1000,0x7810,0x1010,local_a);
        if (lVar5 == 0) {
          iVar3 = -999;
        }
      }
      local_e = lVar5;
      if (iVar3 == 0) {
        uVar4 = 0x1010;
        iVar3 = _WOWCALLPROC32(lVar5,2,0,3,0,DAT_1018_044c,0,local_210);
      }
      if (iVar3 < 0) {
        _WSPRINTF(uVar4,local_410);
        uVar4 = 0x1008;
        FUN_1008_1794(local_410);
      }
      else if (iVar3 == 1) {
        uVar4 = 0x1010;
        FUN_1010_1e46(0x7696,0x1010,0x7694,0x1010);
      }
      (*DAT_1018_0440)(uVar4,local_a);
      uVar1 = local_10;
    }
    FUN_1000_06ec(uVar4,local_310);
  }
  return uVar1;
}



/* ==== F31 @ 1010:1272 ==== 
 * signature: undefined __stdcall16far F31(void)
 * body: 1010:1272-1010:1688
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F31(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  undefined1 local_458 [256];
  undefined1 local_358 [256];
  char local_258 [256];
  char local_158 [256];
  undefined1 local_58 [32];
  undefined1 local_38 [34];
  uint local_16;
  int local_14;
  int local_12;
  int local_10;
  uint local_e;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*(int *)((int)_DAT_1018_052a + 0x20) == 0) {
    uVar6 = *(uint *)((int)param_1 + 0x1a);
    local_16 = uVar6;
    FUN_1010_2256(local_38);
    local_16 = uVar6;
    DAT_1018_0a9c = thunk_FUN_1000_0f30(local_38);
    FUN_1010_2256(local_38);
    local_16 = uVar6;
    FUN_1010_1dba(local_38);
    local_12 = 0;
    if (local_158[0] == 'B') {
      iVar8 = 0;
    }
    else {
      if ((local_158[0] != 'N') && (DAT_1018_09ae != 0)) {
        return 1;
      }
      iVar8 = 1;
    }
    DAT_1018_09ae = 1;
    FUN_1010_2256(local_38);
    local_16 = uVar6;
    FUN_1010_1dba(local_38);
    FUN_1010_2256(local_258);
    local_16 = uVar6;
    DAT_1018_05ba = thunk_FUN_1000_0f30(local_258);
    FUN_1010_2256(local_258);
    local_16 = uVar6;
    DAT_1018_05b8 = thunk_FUN_1000_0f30(local_258);
    FUN_1010_2256(local_258);
    local_16 = uVar6;
    DAT_1018_04ac = thunk_FUN_1000_0f30(local_258);
    DAT_1018_04ae = uVar6;
    FUN_1010_2256(local_258);
    local_16 = uVar6;
    puVar2 = (undefined1 *)thunk_FUN_1000_0f30(local_258);
    local_6 = (undefined1 *)CONCAT22(uVar6,puVar2);
    FUN_1010_2256(local_258);
    local_16 = uVar6;
    puVar2 = (undefined1 *)thunk_FUN_1000_0f30(local_258);
    local_a = (undefined1 *)CONCAT22(uVar6,puVar2);
    pcVar3 = (char *)FUN_1010_2256(local_258);
    uVar9 = 0x1000;
    local_16 = uVar6;
    local_14 = iVar8;
    local_e = thunk_FUN_1000_0f30(local_258);
    uVar5 = uVar6 | local_e;
    local_c = uVar6;
    if ((uVar5 != 0) && (DAT_1018_0aa8._2_2_ == 0 && (int)DAT_1018_0aa8 == 0)) {
      uVar9 = 0x1010;
      DAT_1018_0aa8._0_2_ = FUN_1010_5f26(local_e,uVar6,0x8d6,0x1018);
      DAT_1018_0aa8._2_2_ = uVar5;
      if (uVar5 != 0 || (int)DAT_1018_0aa8 != 0) {
        bVar10 = CARRY2((uint)(undefined1 *)local_6,DAT_1018_10b6);
        iVar8 = local_6._2_2_ + DAT_1018_10b8;
        uVar9 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        iVar7 = (int)_DAT_1018_052a;
        *(undefined2 *)(iVar7 + 4) = (undefined1 *)local_6 + DAT_1018_10b6;
        *(int *)(iVar7 + 6) = iVar8 + (uint)bVar10;
        FUN_1008_c694();
        uVar5 = DAT_1018_0aa8._2_2_;
        uVar9 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        iVar8 = (int)_DAT_1018_052a;
        *(int *)(iVar8 + 0x70) = (int)DAT_1018_0aa8;
        *(uint *)(iVar8 + 0x72) = uVar5;
        DAT_1018_047e = 0;
        DAT_1018_047c = 0;
        uVar9 = 0x1010;
        FUN_1010_4e6e(*(undefined2 *)((int)_DAT_1018_052a + 0x14),0,0,(undefined1 *)local_a,
                      local_a._2_2_,0,0);
        uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        iVar8 = (int)_DAT_1018_052a;
        *(undefined2 *)(iVar8 + 0x72) = 0;
        *(undefined2 *)(iVar8 + 0x70) = 0;
      }
    }
    local_258[0] = '\0';
    while (*pcVar3 != '\0') {
      pcVar3 = (char *)FUN_1010_2256(local_358);
      local_10 = 1;
      uVar9 = 0x1010;
      local_16 = uVar5;
      puVar2 = (undefined1 *)FUN_1010_6b62(local_358);
      local_6 = (undefined1 *)CONCAT22(uVar5,puVar2);
      puVar1 = local_6;
      uVar6 = uVar5 | (uint)puVar2;
      if (uVar6 == 0) {
        uVar5 = 0;
      }
      else {
        local_6 = (undefined1 *)CONCAT22(uVar5,puVar2 + 1);
        *puVar1 = 0;
        uVar9 = 0x1010;
        puVar2 = (undefined1 *)FUN_1010_6b62(puVar2 + 1,uVar5,9);
        local_a = (undefined1 *)CONCAT22(uVar6,puVar2);
        uVar5 = 0;
        if (uVar6 != 0 || puVar2 != (undefined1 *)0x0) {
          *local_a = 0;
          LSTRCPY(0x1010,(undefined1 *)local_6,local_6._2_2_,local_58);
          puVar2 = (undefined1 *)local_a + 1;
          local_a = (undefined1 *)CONCAT22(local_a._2_2_,puVar2);
          uVar9 = 0x1010;
          uVar6 = extraout_DX;
          puVar2 = (undefined1 *)FUN_1010_6b62(puVar2,local_a._2_2_,9);
          uVar5 = 0;
          local_c = uVar6;
          if (uVar6 != 0 || puVar2 != (undefined1 *)0x0) {
            *puVar2 = 0;
            LSTRCPY(0x1010,(undefined1 *)local_a,local_a._2_2_,local_458);
            uVar5 = extraout_DX_00;
            uVar4 = thunk_FUN_1000_0f30(puVar2 + 1,local_c,local_58);
            uVar9 = 0x1008;
            iVar8 = FUN_1008_a8a8(uVar4);
            if (iVar8 != 0) {
              local_10 = 0;
            }
          }
        }
      }
      if (local_10 != 0) {
        if ((local_158[0] == '\0') || ((local_14 != 0 && (local_12 != 0)))) {
LAB_1010_1613:
          FUN_1010_1e46(local_38);
          return 1;
        }
        iVar8 = LSTRCMPI(uVar9,local_358,unaff_SS,local_158);
        if (iVar8 == 0) {
          if (local_14 == 0) {
            if (local_258[0] == '\0') {
              return 1;
            }
            goto LAB_1010_1613;
          }
          local_12 = 1;
        }
        uVar9 = 0x1088;
        LSTRCPY(0x1088,local_358,unaff_SS,local_258);
        uVar5 = extraout_DX_01;
      }
    }
    if (DAT_1018_0a0e != 0) {
      uVar4 = DAT_1018_044c;
      ENABLEWINDOW(uVar9,1);
      DESTROYWINDOW(0x1088,DAT_1018_0a0e,uVar4);
      DAT_1018_0a0e = 0;
    }
    if (DAT_1018_0aa8._2_2_ != 0 || (int)DAT_1018_0aa8 != 0) {
      FUN_1010_5f4a(DAT_1018_08d6);
      DAT_1018_0aa8._2_2_ = 0;
      DAT_1018_0aa8._0_2_ = 0;
    }
    DAT_1018_09ae = 0;
    FUN_1010_1e46(local_38);
  }
  return 0;
}



/* ==== F33 @ 1010:168a ==== 
 * signature: undefined __stdcall16far F33(void)
 * body: 1010:168a-1010:1a4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F33(undefined4 param_1)

{
  undefined2 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined2 unaff_SS;
  undefined1 *puVar7;
  undefined1 local_65a [512];
  char local_45a [260];
  undefined1 local_356 [256];
  undefined1 local_256 [256];
  undefined1 local_156 [256];
  undefined1 local_56 [32];
  undefined1 local_36 [32];
  undefined4 local_16;
  int local_10;
  byte local_d;
  int local_c;
  undefined1 *local_a;
  undefined2 local_6;
  int local_4;
  
  iVar5 = DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c);
  uVar1 = FUN_1008_c430(DAT_1018_00f4 + 2,iVar5,0x1018);
  local_16 = (char *)CONCAT22(iVar5,uVar1);
  local_16._0_2_ = (char *)FUN_1008_c430(uVar1,iVar5);
  local_16._2_2_ = iVar5;
  FUN_1008_c142(&local_16);
  uVar1 = FUN_1010_2256(local_156);
  local_16 = (char *)CONCAT22(iVar5,uVar1);
  uVar1 = FUN_1010_2256(local_156);
  local_16 = (char *)CONCAT22(iVar5,uVar1);
  pcVar2 = (char *)FUN_1010_2256(local_156);
  local_16 = (char *)CONCAT22(iVar5,pcVar2);
  local_4 = *(int *)((int)param_1 + 0x1a);
  local_10 = local_4;
  FUN_1010_2256(local_156);
  local_10 = local_4;
  local_d = thunk_FUN_1000_0f30(local_156);
  FUN_1010_2256(local_36);
  local_10 = local_4;
  FUN_1010_2256(local_256);
  local_10 = local_4;
  if (*local_16 == ' ') {
    local_6 = FUN_1010_3ca8(local_256);
    if (local_4 < 0) {
      _WSPRINTF(0x1010,local_65a);
      FUN_1008_ba0a(local_65a);
      *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
      return 0;
    }
    iVar5 = 0;
    local_a = (undefined1 *)0x0;
    local_356[0] = 0;
    if ((local_d & 1) != 0) {
      iVar5 = local_4;
      FUN_1010_585c(local_356);
      puVar7 = local_356;
      local_a = (undefined1 *)FUN_1010_3ca8(puVar7);
      if (iVar5 < 0) goto LAB_1010_1966;
    }
    _WSPRINTF(0x1010,local_65a);
    LSTRLEN(0x1088,local_65a);
    FUN_1000_026e((char *)local_16,local_16._2_2_,local_65a);
  }
  else {
    FUN_1010_2256(local_56);
    local_10 = local_4;
    local_6 = thunk_FUN_1000_0f30(local_56);
    iVar5 = local_4;
    FUN_1010_2256(local_56);
    local_10 = iVar5;
    local_a = (undefined1 *)thunk_FUN_1000_0f30(local_56);
    FUN_1010_2256(local_356);
    if ((local_d & 1) != 0) {
      FUN_1010_1dba(local_36);
      LSTRCAT(0x1010,0x70c2,0x1010,local_45a);
      iVar3 = LSTRLEN(0x1088,local_45a);
      iVar4 = FILEWRITE(iVar3,local_45a,unaff_SS,local_a,iVar5);
      if (iVar4 != iVar3) {
        FUN_1010_3fb6(local_6,local_4);
        puVar7 = local_a;
LAB_1010_1966:
        FUN_1010_3fb6(puVar7);
        uVar1 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
        FUN_1008_ba0a(*(undefined2 *)((int)DAT_1018_0522 + 8),
                      *(undefined2 *)((int)DAT_1018_0522 + 10));
        *(undefined1 *)((int)_DAT_1018_052a + 0x18) = 1;
        return 0;
      }
    }
  }
  iVar3 = FUN_1010_3d6e(local_6,local_4,local_45a);
  if (iVar3 < 1) {
    FUN_1010_3fb6(local_6,local_4);
    if ((local_d & 1) != 0) {
      FUN_1010_3fb6(local_a,iVar5);
    }
    *local_16 = ' ';
    if ((local_d & 1) != 0) {
      FUN_1010_25e2(local_256);
    }
    return 0;
  }
  local_45a[iVar3] = '\0';
  local_c = iVar3;
  for (pcVar2 = local_45a; ((*pcVar2 != '\0' && (*pcVar2 != '\r')) && (*pcVar2 != '\n'));
      pcVar2 = pcVar2 + 1) {
  }
  pcVar6 = pcVar2;
  if (*pcVar2 != '\0') {
    pcVar6 = pcVar2 + 1;
    *pcVar2 = '\0';
    if ((*pcVar6 == '\r') || (*pcVar6 == '\n')) {
      pcVar6 = pcVar2 + 2;
    }
  }
  FUN_1010_3e3a(local_6,local_4,(int)(pcVar6 + -iVar3) - (int)local_45a,
                -(uint)(pcVar6 + -iVar3 < local_45a),1);
  FUN_1010_1e46(local_36);
  return 1;
}



/* ==== F34 @ 1010:1a4e ==== 
 * signature: undefined __stdcall16far F34(void)
 * body: 1010:1a4e-1010:1b0c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F34(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_108 [258];
  undefined2 local_6;
  int local_4;
  
  uVar4 = 0x1018;
  if (DAT_1018_0520 != '\x01') {
    uVar3 = *(undefined2 *)((int)param_1 + 0x1a);
    local_6 = uVar3;
    FUN_1010_2256(local_108);
    local_6 = uVar3;
    iVar1 = thunk_FUN_1000_0f30(local_108);
    local_4 = -(iVar1 + 1);
    uVar2 = FUN_1010_2256(local_108);
    local_6 = uVar3;
    FUN_1008_a494(local_108);
    FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,uVar2,local_6,0x7800,uVar4);
    iVar1 = FUN_1010_5f60(local_108);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1010_1b0e @ 1010:1b0e ==== 
 * signature: undefined __cdecl16far FUN_1010_1b0e(void)
 * body: 1010:1b0e-1010:1b64
 */

void __cdecl16far FUN_1010_1b0e(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  *param_1 = '\0';
  if (*param_3 != '\0') {
    for (; *param_3 == ' '; param_3 = param_3 + 1) {
    }
    uVar1 = param_2;
    LSTRCPY(unaff_CS,param_3,param_4,param_1);
    if (*param_1 != '\0') {
      FUN_1010_6c68(param_1,param_2,0x7096,0x1010,uVar1);
    }
  }
  return;
}



/* ==== FUN_1010_1b66 @ 1010:1b66 ==== 
 * signature: undefined __cdecl16far FUN_1010_1b66(void)
 * body: 1010:1b66-1010:1db8
 */

void __cdecl16far FUN_1010_1b66(undefined2 param_1,undefined2 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar3;
  uint extraout_DX_01;
  uint uVar4;
  uint extraout_DX_02;
  undefined2 unaff_SS;
  char local_47a [256];
  byte local_37a;
  undefined1 local_20d [259];
  undefined1 local_10a [256];
  undefined2 local_a;
  uint uStack_8;
  char *local_6;
  uint local_4;
  
  iVar1 = FUN_1010_3952(param_1,param_2,7,local_47a);
  while (iVar1 == 0) {
    LSTRCPY(0x1010,param_1,param_2,local_10a);
    uVar4 = extraout_DX;
    local_6 = (char *)FUN_1010_6bd2(local_10a);
    if (*local_6 == '\\') {
      local_6 = local_6 + 1;
    }
    local_4 = uVar4;
    LSTRCPY(0x1010,local_47a,unaff_SS,local_6);
    if (param_4 == 0) {
      if (local_47a[0] != '.') {
        local_4 = 0x20;
        if ((param_3 & 1) != 0) {
          local_4 = 0x21;
        }
        if ((param_3 & 2) != 0) {
          local_4 = local_4 | 2;
        }
        if ((param_3 & 4) != 0) {
          local_4 = local_4 | 4;
        }
        if ((param_3 & 0x10) != 0) {
          local_4 = local_4 & 0xffdf;
        }
        FUN_1010_386c(local_10a);
      }
    }
    else if ((local_37a & 0x10) == 0) {
      FUN_1010_386c(local_10a);
      if (DAT_1018_04fd != '\0') {
        FUN_1008_bd62(local_10a);
      }
      FUN_1010_3818(local_10a);
    }
    iVar1 = FUN_1010_3b4a(local_47a);
  }
  FUN_1010_3bf0(local_47a);
  if ((param_3 & 8) != 0) {
    LSTRCPY(0x1010,param_1,param_2,local_10a);
    uVar3 = extraout_DX_00;
    uVar2 = FUN_1010_6bd2(local_10a);
    LSTRCPY(0x1010,0x7850,0x1010,uVar2);
    uVar4 = extraout_DX_01;
    iVar1 = FUN_1010_3952(local_10a);
    while (iVar1 == 0) {
      if (((local_37a & 0x10) != 0) && (local_47a[0] != '.')) {
        uVar2 = FUN_1010_6bd2(param_1,param_2,0x5c,uVar3);
        local_4 = uVar4;
        LSTRCPY(0x1010,local_10a,unaff_SS,local_20d + 3);
        iVar1 = LSTRLEN(0x1088,local_20d + 3);
        LSTRCPY(0x1088,local_47a,unaff_SS,local_20d + iVar1);
        LSTRCAT(0x1088,uVar2,local_4,local_20d + 3);
        uVar4 = extraout_DX_02;
        uVar2 = FUN_1008_c0ee(local_20d + 3);
        _local_a = CONCAT22(uVar4,uVar2);
        FUN_1010_1b66(local_20d + 3);
        if ((param_4 != 0) && ((param_3 & 4) != 0)) {
          *(undefined1 *)((int)_local_a + -1) = 0;
          FUN_1010_377a(local_20d + 3);
        }
      }
      iVar1 = FUN_1010_3b4a(local_47a);
    }
    FUN_1010_3bf0(local_47a);
  }
  return;
}



/* ==== FUN_1010_1dba @ 1010:1dba ==== 
 * signature: undefined __cdecl16far FUN_1010_1dba(void)
 * body: 1010:1dba-1010:1e44
 */

void __cdecl16far
FUN_1010_1dba(char *param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_24;
  undefined1 local_23 [31];
  undefined2 local_4;
  
  *param_3 = 0;
  if (*param_1 != '\0') {
    local_24 = 0x25;
    LSTRCPY(unaff_CS,param_1,param_2,local_23);
    LSTRCAT(0x1088,0x7402,0x1010,&local_24);
    local_4 = 0;
    for (uVar2 = 0; uVar2 < DAT_1018_0466; uVar2 = uVar2 + 1) {
      iVar1 = LSTRCMPI(0x1088,&local_24,unaff_SS,uVar2 * 0x11 + DAT_1018_05b4);
      if (iVar1 == 0) break;
    }
    if (uVar2 < DAT_1018_0466) {
      LSTRCPY(0x1088,uVar2 * 0x100 + DAT_1018_0476,DAT_1018_0478,param_3);
    }
  }
  return;
}



/* ==== FUN_1010_1e46 @ 1010:1e46 ==== 
 * signature: undefined __cdecl16far FUN_1010_1e46(void)
 * body: 1010:1e46-1010:1fc8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1010_1e46(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  char cVar3;
  int iVar2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined1 local_28;
  undefined1 local_27 [31];
  uint local_8;
  uint local_6;
  uint local_4;
  
  local_28 = 0x25;
  LSTRCPY(unaff_CS,param_1,param_2,local_27);
  LSTRCAT(0x1088,0x7402,0x1010,&local_28);
  uVar7 = param_4;
  uVar1 = LSTRLEN(0x1088,param_3);
  cVar3 = (char)((uint)uVar1 >> 8) + '\x01';
  uVar4 = (int)(CONCAT11(cVar3,(char)uVar1) + (uint)(byte)(cVar3 >> 7)) >> 8;
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  local_8 = uVar4;
  for (uVar6 = 0; uVar6 < DAT_1018_0466; uVar6 = uVar6 + 1) {
    iVar2 = LSTRCMPI(0x1088,&local_28,unaff_SS,uVar6 * 0x11 + DAT_1018_05b4);
    if (iVar2 == 0) break;
  }
  uVar5 = local_8;
  uVar1 = 0x1088;
  local_6 = uVar6;
  if (uVar6 < DAT_1018_0466) {
    local_4 = uVar6 + 1;
    uVar4 = local_4;
    while ((uVar4 < DAT_1018_0466 && (*(char *)(uVar4 * 0x11 + DAT_1018_05b4) == '\0'))) {
      uVar4 = uVar4 + 1;
    }
    if (uVar6 + local_8 != uVar4) {
      if (uVar4 < DAT_1018_0466) {
        iVar2 = uVar6 + local_8;
        FUN_1000_04d6(iVar2 * 0x100 + DAT_1018_0476,DAT_1018_0478,uVar4 * 0x100 + DAT_1018_0476,
                      DAT_1018_0478,(uint)(byte)((char)DAT_1018_0466 - (char)uVar4) << 8,uVar7);
        uVar1 = 0x1000;
        FUN_1000_04d6(iVar2 * 0x11 + DAT_1018_05b4,DAT_1018_05b6,uVar4 * 0x11 + DAT_1018_05b4,
                      DAT_1018_05b6,(DAT_1018_0466 - uVar4) * 0x11);
      }
      DAT_1018_0466 = DAT_1018_0466 + (uVar5 - (uVar4 - local_6));
      uVar5 = local_8;
    }
  }
  else {
    if (0xf9 < uVar4 + uVar6) {
      return;
    }
    uVar1 = 0x1088;
    LSTRCPY(0x1088,&local_28,unaff_SS,uVar6 * 0x11 + DAT_1018_05b4);
    DAT_1018_0466 = DAT_1018_0466 + uVar4;
    uVar5 = local_8;
  }
  for (; 1 < uVar5; uVar5 = uVar5 - 1) {
    *(undefined1 *)((local_6 + uVar5) * 0x11 + DAT_1018_05b4 + -0x11) = 0;
  }
  LSTRCPY(uVar1,param_3,param_4,local_6 * 0x100 + DAT_1018_0476);
  return;
}



/* ==== FUN_1010_1fca @ 1010:1fca ==== 
 * signature: undefined __cdecl16far FUN_1010_1fca(void)
 * body: 1010:1fca-1010:21be
 */

undefined2 __cdecl16far
FUN_1010_1fca(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             char *param_5,undefined2 param_6,undefined2 *param_7,int param_8,undefined2 param_9)

{
  char *pcVar1;
  int in_DX;
  int extraout_DX;
  int iVar2;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int extraout_DX_03;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  *param_5 = '\0';
  uVar6 = 0x1010;
  pcVar1 = (char *)FUN_1000_02dc(0x7098,0x1010);
  if ((((in_DX != 0 || pcVar1 != (char *)0x0) && ((*(byte *)(*pcVar1 + 0x1d9) & 3) != 0)) &&
      (pcVar1[1] == ':')) && (pcVar1[2] == '\\')) {
    uVar6 = 3;
    FUN_1000_026e(param_5,param_6,pcVar1,in_DX,3);
    param_5[3] = '\0';
  }
  uVar4 = 0x1000;
  if (*param_5 == '\0') {
    uVar4 = 0x1088;
    uVar6 = param_6;
    LSTRCPY(0x1000,0x7856,0x1010,param_5);
  }
  if ((*(byte *)(*param_5 + 0x1d9) & 2) != 0) {
    *param_5 = *param_5 + -0x20;
  }
  uVar5 = param_6;
  LSTRCAT(uVar4,param_1,param_2,param_5);
  iVar2 = extraout_DX;
  uVar4 = FUN_1010_3ca8(param_5,param_6,0,0,uVar5,uVar6);
  *param_3 = uVar4;
  param_3[1] = iVar2;
  puVar3 = (undefined2 *)param_7;
  uVar4 = (undefined2)((ulong)param_7 >> 0x10);
  if (iVar2 < 0) {
    *param_5 = 'C';
    uVar6 = FUN_1010_3ca8(param_5,param_6,0,0,uVar5,uVar6);
    *param_3 = uVar6;
    param_3[1] = iVar2;
    if (iVar2 < 0) {
      uVar6 = param_6;
      LSTRCPY(0x1010,0x772e,0x1010,param_5 + 3);
      iVar2 = extraout_DX_00;
      uVar6 = FUN_1010_3ca8(param_5,param_6,1,1,uVar6);
      *param_7 = uVar6;
      puVar3[1] = iVar2;
      if (iVar2 < 0) {
        *param_5 = 'A';
        uVar6 = param_6;
        LSTRCPY(0x1010,param_1,param_2,param_5 + 3);
        iVar2 = extraout_DX_01;
        uVar6 = FUN_1010_3ca8(param_5,param_6,0,0,uVar6);
        *param_3 = uVar6;
        param_3[1] = iVar2;
        if (-1 < iVar2) goto LAB_1010_215c;
        uVar6 = param_6;
        LSTRCPY(0x1010,0x772e,0x1010,param_5 + 3);
        iVar2 = extraout_DX_02;
        uVar6 = FUN_1010_3ca8(param_5,param_6,1,1,uVar6);
        *param_7 = uVar6;
        puVar3[1] = iVar2;
        if (iVar2 < 0) {
          return 1;
        }
      }
      FUN_1010_3fb6(*param_7,puVar3[1]);
    }
  }
LAB_1010_215c:
  uVar5 = param_9;
  LSTRCPY(0x1010,param_5,param_6,param_8);
  uVar6 = param_9;
  LSTRCPY(0x1088,0x772e,0x1010,param_8 + 3);
  LSTRCPY(0x1088,param_1,param_2,param_5 + 3);
  iVar2 = extraout_DX_03;
  uVar6 = FUN_1010_3ca8(param_8,param_9,1,1,param_6,uVar6,uVar5);
  *param_7 = uVar6;
  puVar3[1] = iVar2;
  if (iVar2 < 0) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1010_21c0 @ 1010:21c0 ==== 
 * signature: undefined __cdecl16far FUN_1010_21c0(void)
 * body: 1010:21c0-1010:2255
 */

undefined2 __cdecl16far
FUN_1010_21c0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  
  uVar4 = param_4;
  iVar1 = LSTRLEN(unaff_CS,param_3);
  iVar3 = 0;
  do {
    if (*(char *)(param_1 + iVar3) == '\0') {
      return 1;
    }
    iVar2 = FUN_1000_03ca(param_1 + iVar3,param_2,param_3,param_4,iVar1,uVar4);
    if ((iVar2 == 0) &&
       (((*(char *)(param_1 + iVar3 + -1) == ' ' || (*(char *)(param_1 + iVar3 + -1) == ';')) ||
        (*(char *)(param_1 + iVar3 + -1) == '=')))) {
      if (*(char *)(iVar1 + param_1 + iVar3) == ' ') {
        return 0;
      }
      if (*(char *)(iVar1 + param_1 + iVar3) == ';') {
        return 0;
      }
      if (*(char *)(iVar1 + param_1 + iVar3) == '\0') {
        return 0;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}



/* ==== FUN_1010_2256 @ 1010:2256 ==== 
 * signature: undefined __cdecl16far FUN_1010_2256(void)
 * body: 1010:2256-1010:2299
 */

char * __cdecl16far FUN_1010_2256(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  for (; (*param_3 != '\0' && (*param_3 != '\x7f')); param_3 = param_3 + 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  *param_1 = '\0';
  if (*param_3 == '\x7f') {
    param_3 = param_3 + 1;
  }
  return param_3;
}



/* ==== SEARCHDLG @ 1010:229a ==== 
 * signature: undefined __stdcall16far SEARCHDLG(void)
 * body: 1010:229a-1010:23a0
 */

undefined2 __stdcall16far SEARCHDLG(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int in_stack_0000000a;
  undefined2 in_stack_0000000c;
  undefined1 local_22 [32];
  
  if (in_stack_0000000a == 0x110) {
    FUN_1010_4b0e(in_stack_0000000c,0x1018);
    FUN_1010_24e6(in_stack_0000000c,0);
    SETDLGITEMTEXT(0x1010,0xfac,0x1018,0x3ed);
    SETTIMER(0x1088,0,0,0xfa,0xef1);
  }
  else if (in_stack_0000000a != 0x111) {
    if (in_stack_0000000a == 0x113) {
      uVar3 = 0x1088;
      KILLTIMER(unaff_CS,0xef1);
      DAT_1018_0eac = '\0';
      if (DAT_1018_08e6 == '\x02') {
        uVar3 = 0x1008;
        FUN_1008_6cde();
      }
      else if (DAT_1018_08e6 == '\x01') {
        uVar3 = 0x1010;
        FUN_1010_27e0(0xdac,0x1018,0xeac,0x1018);
      }
      else {
        iVar2 = 0x41;
        while ((iVar2 < 0x5b && (DAT_1018_0eac == '\0'))) {
          iVar1 = FUN_1010_342e(iVar2 + -0x41,in_stack_0000000c);
          if (((iVar1 == 3) && ((DAT_1018_0a14 & 2) == 0)) ||
             ((iVar1 = FUN_1010_342e(iVar2 + -0x41,in_stack_0000000c), iVar1 == 4 &&
              ((DAT_1018_0a14 & 6) != 0)))) {
            _WSPRINTF(0x1010,local_22);
            FUN_1010_23a2(local_22);
          }
          uVar3 = 0x1010;
          iVar2 = iVar2 + 1;
        }
      }
      ENDDIALOG(uVar3,1);
    }
    return 0;
  }
  return 1;
}



/* ==== FUN_1010_23a2 @ 1010:23a2 ==== 
 * signature: undefined __cdecl16far FUN_1010_23a2(void)
 * body: 1010:23a2-1010:24b6
 */

void __cdecl16far
FUN_1010_23a2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,char param_6)

{
  int iVar1;
  undefined2 unaff_SS;
  char local_378 [256];
  byte local_278;
  undefined1 local_10b [263];
  int local_4;
  
  local_4 = FUN_1010_3952(param_1,param_2,0x17,local_378);
  while ((local_4 == 0 && (DAT_1018_0eac == '\0'))) {
    if ((local_278 & 0x10) == 0) {
      iVar1 = LSTRCMPI(0x1010,param_3,param_4,local_378);
      if (iVar1 == 0) {
        LSTRCPY(0x1088,param_1,param_2,0xeac);
        iVar1 = LSTRLEN(0x1088,0xeac);
        LSTRCPY(0x1088,local_378,unaff_SS,iVar1 + 0xea9);
        return;
      }
    }
    else if (((local_378[0] != '.') && (param_5 != 0)) &&
            ((DAT_1018_0508 == 0 || ((byte)(param_6 + 1U) < DAT_1018_0508)))) {
      LSTRCPY(0x1010,param_1,param_2,local_10b + 3);
      iVar1 = LSTRLEN(0x1088,local_10b + 3);
      LSTRCPY(0x1088,local_378,unaff_SS,local_10b + iVar1);
      LSTRCAT(0x1088,0x7850,0x1010,local_10b + 3);
      FUN_1010_23a2(local_10b + 3);
    }
    local_4 = FUN_1010_3b4a(local_378);
  }
  FUN_1010_3bf0(local_378);
  return;
}



/* ==== FUN_1010_24b8 @ 1010:24b8 ==== 
 * signature: undefined __cdecl16far FUN_1010_24b8(void)
 * body: 1010:24b8-1010:24e4
 */

void __cdecl16far FUN_1010_24b8(undefined2 param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = param_2;
  uVar3 = LSTRLEN(unaff_CS,param_1);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 != 0) {
    puVar1 = (undefined1 *)FUN_1010_6bd2(param_1,param_2,0x5c,uVar4);
    *puVar1 = 0;
  }
  return;
}



/* ==== FUN_1010_24e6 @ 1010:24e6 ==== 
 * signature: undefined __cdecl16far FUN_1010_24e6(void)
 * body: 1010:24e6-1010:25e1
 */

void __cdecl16far FUN_1010_24e6(undefined2 param_1,char param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  GETWINDOWRECT(unaff_CS,&local_12,unaff_SS);
  local_6 = local_e - local_12;
  local_4 = local_c - local_10;
  if (((param_2 == '\0') || (DAT_1018_044a == 0)) && (param_2 != '\x02')) {
    local_a = (DAT_1018_09ea - local_6) / 2;
    local_8 = (DAT_1018_09ec - local_4) / 2;
  }
  else {
    iVar1 = ((DAT_1018_10b0 & 0xf) % 3 + 1) * DAT_1018_09ea;
    local_a = ((int)(iVar1 + (iVar1 >> 0xf & 3U)) >> 2) - local_6 / 2;
    iVar1 = ((DAT_1018_10b0 & 0xf) / 3 + 1) * DAT_1018_09ec;
    local_8 = ((int)(iVar1 + (iVar1 >> 0xf & 3U)) >> 2) - local_4 / 2;
    if (DAT_1018_09ea < local_a + local_6) {
      local_a = DAT_1018_09ea - local_6;
    }
    if (DAT_1018_09ec < local_4 + local_8) {
      local_8 = DAT_1018_09ec - local_4;
    }
    if (local_a < 0) {
      local_a = 0;
    }
    if (local_8 < 0) {
      local_8 = 0;
    }
  }
  MOVEWINDOW(0x1088,0,local_4,local_6,local_8,local_a);
  return;
}



/* ==== FUN_1010_25e2 @ 1010:25e2 ==== 
 * signature: undefined __cdecl16far FUN_1010_25e2(void)
 * body: 1010:25e2-1010:273b
 */

void __cdecl16far
FUN_1010_25e2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 *puVar8;
  undefined1 local_30a [512];
  char local_10a [258];
  undefined2 local_8;
  char *local_6;
  
  if (param_5 == 0) {
    LSTRCPY(unaff_CS,param_1,param_2,local_10a);
    uVar5 = extraout_DX;
    pcVar1 = (char *)FUN_1010_6bd2(local_10a);
    uVar7 = 0x1010;
    uVar4 = uVar5;
    pcVar2 = (char *)FUN_1010_6bd2(local_10a);
    if (pcVar1 < pcVar2) {
      pcVar1 = pcVar2;
      uVar5 = uVar4;
    }
    local_8 = uVar4;
    if (*pcVar1 == '.') {
      pcVar1 = pcVar1 + 1;
    }
    else {
      LSTRCAT(0x1010,0x785a,0x1010,local_10a);
      uVar7 = 0x1088;
      iVar6 = LSTRLEN(0x1088,local_10a);
      pcVar1 = local_10a + iVar6;
      uVar5 = unaff_SS;
    }
    iVar6 = 0;
    local_6 = pcVar1;
    do {
      iVar6 = iVar6 + 1;
      _WSPRINTF(uVar7,pcVar1,uVar5,0x785c,0x1010,iVar6);
      uVar7 = 0x1010;
      iVar3 = FUN_1010_41aa(local_10a);
      if (iVar3 != 0) break;
    } while (iVar6 < 999);
    FUN_1010_3818(local_10a);
    FUN_1010_3c36(param_1,param_2,local_10a);
    FUN_1010_3c36(param_3,param_4,param_1,param_2);
    if ((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) {
      _WSPRINTF(0x1010,local_30a);
      puVar8 = local_30a;
      uVar5 = unaff_SS;
      iVar6 = DAT_1018_0010;
      uVar4 = LSTRLEN(0x1088,puVar8);
      FILEWRITE(uVar4,unaff_SS,puVar8,uVar5,iVar6);
    }
  }
  else {
    FUN_1010_3818(param_1,param_2);
    FUN_1010_3c36(param_3,param_4,param_1,param_2);
  }
  return;
}



/* ==== FUN_1010_273c @ 1010:273c ==== 
 * signature: undefined __cdecl16far FUN_1010_273c(void)
 * body: 1010:273c-1010:276b
 */

void __cdecl16far
FUN_1010_273c(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  if (-1 < param_2) {
    FUN_1010_3fb6(param_1,param_2);
  }
  FUN_1010_3fb6(param_3,param_4);
  FUN_1010_3818(param_5,param_6);
  return;
}



/* ==== FUN_1010_276c @ 1010:276c ==== 
 * signature: undefined __cdecl16far FUN_1010_276c(void)
 * body: 1010:276c-1010:27de
 */

undefined2 __cdecl16far FUN_1010_276c(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined1 local_306 [512];
  undefined1 local_106 [258];
  undefined2 local_4;
  
  uVar1 = 0x1088;
  LSTRCPY(unaff_CS,param_1,param_2,local_106);
  if (param_3 == 0) {
    uVar1 = 0x1010;
    FUN_1010_3fea(local_106);
    local_4 = *(undefined2 *)((int)DAT_1018_0522 + 0x6a);
  }
  else {
    local_4 = *(undefined2 *)((int)DAT_1018_0522 + 2);
  }
  _WSPRINTF(uVar1,local_306);
  FUN_1008_ba0a(local_306);
  return 1;
}



/* ==== FUN_1010_27e0 @ 1010:27e0 ==== 
 * signature: undefined __cdecl16far FUN_1010_27e0(void)
 * body: 1010:27e0-1010:28ea
 */

void __cdecl16far FUN_1010_27e0(undefined2 param_1,undefined2 param_2,char *param_3)

{
  int iVar1;
  int in_DX;
  char *pcVar2;
  undefined2 unaff_CS;
  undefined1 local_27a [624];
  char *local_a;
  int local_8;
  undefined2 local_4;
  
  *param_3 = '\0';
  if (DAT_1018_0cac == '\0') {
    unaff_CS = 0x1000;
    local_a = (char *)FUN_1000_02dc(0x7884,0x1010);
    local_8 = in_DX;
    if (in_DX == 0 && local_a == (char *)0x0) {
      return;
    }
  }
  else {
    local_a = (char *)&DAT_1018_0cac;
    local_8 = 0x1018;
  }
  do {
    do {
      if (*local_a == '\0') {
        *param_3 = '\0';
        return;
      }
      for (; ((*(byte *)(*local_a + 0x1d9) & 8) != 0 || (*local_a == ';')); local_a = local_a + 1) {
      }
      local_4 = param_3._2_2_;
      pcVar2 = (char *)param_3;
      for (; (*local_a != '\0' && (*local_a != ';')); local_a = local_a + 1) {
        *pcVar2 = *local_a;
        pcVar2 = pcVar2 + 1;
      }
      if ((pcVar2 != (char *)param_3) && (pcVar2[-1] == '\\')) {
        pcVar2 = pcVar2 + -1;
      }
      *pcVar2 = '\0';
    } while (pcVar2 == (char *)param_3);
    LSTRCAT(unaff_CS,0x704e,0x1010,(char *)param_3);
    LSTRCAT(0x1088,param_1,param_2,(char *)param_3);
    iVar1 = FUN_1010_3952((char *)param_3,param_3._2_2_,7,local_27a);
    unaff_CS = 0x1010;
    FUN_1010_3bf0(local_27a);
  } while (iVar1 != 0);
  return;
}



/* ==== FUN_1010_28ec @ 1010:28ec ==== 
 * signature: undefined __cdecl16far FUN_1010_28ec(void)
 * body: 1010:28ec-1010:2917
 */

undefined2 __cdecl16far FUN_1010_28ec(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
  iVar1 = (int)DAT_1018_0522;
  iVar1 = FUN_1010_44a0(0,*(undefined2 *)(iVar1 + 0x7c),*(undefined2 *)(iVar1 + 0x7e),
                        *(undefined2 *)(iVar1 + 0x48),*(undefined2 *)(iVar1 + 0x4a),0xf);
  if (iVar1 == 3) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1010_2918 @ 1010:2918 ==== 
 * signature: undefined __cdecl16far FUN_1010_2918(void)
 * body: 1010:2918-1010:2b27
 */

void __cdecl16far FUN_1010_2918(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_3fe [8];
  undefined1 local_3f6;
  undefined1 local_3f5 [615];
  undefined1 local_18e [128];
  undefined1 local_10e [128];
  undefined1 local_8e [2];
  char local_8c;
  undefined2 local_e;
  uint local_c;
  int local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  if (param_1 != 0) {
    iVar2 = param_1;
    SENDMESSAGE(unaff_CS,0,0,0,0x40b);
    uVar4 = param_2;
    SENDMESSAGE(0x1088,0,0,0,0x405);
    SENDMESSAGE(0x1088,0x788a,0x1010,0xc000,0x40e);
    local_a = FUN_1000_0752(param_2,uVar4,iVar2);
    local_a = local_a + -1;
    uVar4 = 0x1088;
    local_c = SENDMESSAGE(0x1000,0,0,0,0x40c);
    local_8 = 0;
    for (uVar3 = 0; uVar3 < local_c; uVar3 = uVar3 + 1) {
      SENDMESSAGE(uVar4,local_8e,unaff_SS,uVar3,0x40a);
      ANSILOWER(0x1088,local_8e);
      local_4 = local_8c + -0x61;
      uVar4 = 0x1010;
      uVar1 = FUN_1010_342e(local_4);
      if (1 < uVar1) {
        uVar4 = 0x1088;
        _WSPRINTF(0x1010,local_10e);
        if ((uVar1 == 3) || (uVar1 == 6)) {
          _WSPRINTF(0x1088,local_8e);
          uVar4 = 0x1010;
          iVar2 = FUN_1010_3952(local_8e);
          if (iVar2 == 0) {
            ANSILOWER(0x1010,local_3fe);
            local_6 = CONCAT11(local_3f6,(undefined1)local_6);
            local_3f6 = 0;
            LSTRCAT(0x1088,local_3fe,unaff_SS,local_10e);
            if ((local_6._1_1_ == '.') && (iVar2 = LSTRLEN(0x1088,local_3fe), iVar2 == 8)) {
              LSTRCAT(0x1088,local_3f5,unaff_SS,local_10e);
            }
            uVar4 = 0x1010;
            FUN_1010_3bf0(local_3fe);
          }
        }
        if (uVar1 == 4) {
          local_18e[0] = 0;
          local_e = 0x80;
          _WSPRINTF(uVar4,local_8e);
          ANSIUPPER(0x1088,local_8e);
          WNETGETCONNECTION(0x1088,&local_e,unaff_SS,local_18e,unaff_SS,local_8e);
          ANSILOWER(0x1088,local_18e);
          uVar4 = 0x1088;
          LSTRCAT(0x1088,local_18e,unaff_SS,local_10e);
        }
        iVar2 = param_1;
        local_6 = SENDMESSAGE(uVar4,local_10e,unaff_SS,0,0x403);
        uVar4 = 0x1088;
        SENDMESSAGE(0x1088,local_4,uVar1,local_6,iVar2);
        if (local_a == local_4) {
          uVar4 = 0x1088;
          SENDMESSAGE(0x1088,0,0,local_6,0x40e);
        }
      }
    }
  }
  return;
}



/* ==== FUN_1010_2b28 @ 1010:2b28 ==== 
 * signature: undefined __cdecl16far FUN_1010_2b28(void)
 * body: 1010:2b28-1010:2feb
 */

void __cdecl16far FUN_1010_2b28(undefined2 param_1,int param_2,char *param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int extraout_DX;
  int extraout_DX_00;
  char *pcVar9;
  undefined2 uVar10;
  int unaff_SS;
  bool bVar11;
  undefined4 uVar12;
  char local_58a [256];
  byte local_48a;
  char local_31a [256];
  undefined1 local_21a [255];
  char acStack_11b [257];
  int local_1a;
  int local_18;
  undefined2 local_16;
  int local_14;
  uint local_12;
  undefined1 *local_10;
  int local_e;
  undefined1 local_b;
  char *local_a;
  char *local_6;
  undefined2 uVar13;
  
  local_18 = 1;
  FUN_1010_38d0(0x100,acStack_11b + 1);
  iVar4 = GETDLGITEM(0x1010,param_2);
  local_16 = GETDLGITEM(0x1088,param_2 + 2);
  if ((iVar4 != 0) && (unaff_SS != 0 || &stack0x0000 != (undefined1 *)0x11a)) {
    LSTRCPY(0x1088,acStack_11b + 1,unaff_SS,local_21a);
    for (local_12 = (DAT_1018_05ae - DAT_1018_0544) + 1; local_12 != 0; local_12 = local_12 - 1) {
      while( true ) {
        if (*param_3 == '\0') break;
        param_3 = (char *)CONCAT22(param_3._2_2_ +
                                   (-(uint)((char *)0xfffe < (char *)param_3) & 0x8c),
                                   (char *)param_3 + 1);
      }
      param_3 = (char *)CONCAT22(param_3._2_2_ + (-(uint)((char *)0xfffe < (char *)param_3) & 0x8c),
                                 (char *)param_3 + 1);
    }
    local_1a = iVar4;
    if ((((param_4 & 8) == 0) || (iVar4 = LSTRLEN(0x1088,local_21a), iVar4 < 4)) &&
       (*param_3 != '\0')) {
      uVar12 = LSTRLEN(0x1088,local_21a);
      uVar10 = (undefined2)((ulong)uVar12 >> 0x10);
      if (((int)uVar12 < 4) && ((param_4 & 0x20) == 0)) {
        if (((*(byte *)(*param_3 + 0x1d9) & 3) != 0) && (((char *)param_3)[1] == ':')) {
          bVar11 = (char *)0xfffd < (char *)param_3;
          param_3._0_2_ = (char *)param_3 + 2;
          param_3._2_2_ = param_3._2_2_ + (-(uint)bVar11 & 0x8c);
        }
        _local_6 = (char *)CONCAT22(param_3._2_2_,(char *)param_3);
        if (*(char *)param_3 == '\\') {
          _local_6 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
        }
      }
      else {
        pcVar9 = (char *)FUN_1010_6bd2((char *)param_3,param_3._2_2_,0x5c);
        _local_6 = (char *)CONCAT22(uVar10,pcVar9);
        pcVar5 = (char *)FUN_1010_6bd2((char *)param_3,param_3._2_2_,0x3a);
        if (pcVar9 < pcVar5) {
          _local_6 = (char *)CONCAT22(uVar10,pcVar5);
        }
        if ((*_local_6 == '\\') || (*_local_6 == ':')) {
          uVar13 = (undefined2)((ulong)_local_6 >> 0x10);
          _local_6 = (char *)CONCAT22(uVar13,local_6 + 1);
        }
      }
      pcVar2 = _local_6;
      uVar10 = 0x1010;
      cVar3 = FUN_1010_6b9a(local_21a);
      if (cVar3 != '\\') {
        uVar10 = 0x1088;
        LSTRCAT(0x1010,0x704e,0x1010,local_21a);
      }
      uVar13 = (undefined2)((ulong)_local_6 >> 0x10);
      local_6 = (char *)pcVar2;
      LSTRCAT(uVar10,local_6,uVar13,local_21a);
    }
    GETDLGITEM(0x1088,param_2 + -1);
    SETWINDOWTEXT(0x1088,local_21a);
    iVar4 = LSTRLEN(0x1088,acStack_11b + 1);
    if (acStack_11b[iVar4] == '\\') {
      acStack_11b[iVar4] = '\0';
    }
    SENDMESSAGE(0x1088,0,0,0,0xb);
    SENDMESSAGE(0x1088,0,0,0,0x405);
    SENDMESSAGE(0x1088,0,0,0,0x405);
    pcVar9 = acStack_11b + 1;
    SETWINDOWTEXT(0x1088,pcVar9);
    _WSPRINTF(0x1088,local_21a);
    iVar4 = extraout_DX;
    iVar7 = unaff_SS;
    while( true ) {
      uVar10 = 0x1010;
      local_a = pcVar9;
      puVar6 = (undefined1 *)FUN_1010_6b62(pcVar9,iVar7,0x5c);
      local_e = iVar4;
      if (iVar4 == 0 && puVar6 == (undefined1 *)0x0) {
        if (((local_a == acStack_11b + 1) && (iVar7 == unaff_SS)) && (local_18 != 0)) {
          uVar10 = 0x1088;
          LSTRCAT(0x1010,0x704e,0x1010,local_a);
        }
      }
      else {
        if (local_18 != 0) {
          puVar6 = puVar6 + 1;
        }
        local_b = *puVar6;
        *puVar6 = 0;
      }
      LSTRCPY(uVar10,local_a,iVar7,local_31a);
      pcVar9 = local_31a;
      local_10 = puVar6;
      while ((*pcVar9 != '\0' &&
             (((*(byte *)(*pcVar9 + 0x1d9) & 1) != 0 || ((*(byte *)(*pcVar9 + 0x1d9) & 3) == 0)))))
      {
        pcVar9 = pcVar9 + 1;
      }
      if (*pcVar9 == '\0') {
        ANSILOWER(0x1088,local_31a);
      }
      local_14 = SENDMESSAGE(0x1088,local_31a,unaff_SS,0,0x401);
      if (local_e == 0 && puVar6 == (undefined1 *)0x0) {
        local_12 = 0xc;
      }
      else {
        local_12 = 0xb;
      }
      SENDMESSAGE(0x1088,local_14,local_12,local_14,0x41b);
      iVar4 = local_14;
      if (local_e == 0 && puVar6 == (undefined1 *)0x0) break;
      *puVar6 = local_b;
      pcVar9 = puVar6 + (local_18 == 0);
      local_18 = 0;
      iVar4 = extraout_DX_00;
      iVar7 = local_e;
    }
    iVar7 = local_14 + 1;
    SENDMESSAGE(0x1088,0,0,0,0x405);
    local_12 = FUN_1010_3952(local_21a);
    while( true ) {
      uVar10 = 0x1010;
      if (local_12 != 0) break;
      if ((local_58a[0] != '.') && ((local_48a & 0x10) != 0)) {
        pcVar9 = local_58a;
        while ((*pcVar9 != '\0' &&
               (((*(byte *)(*pcVar9 + 0x1d9) & 1) != 0 || ((*(byte *)(*pcVar9 + 0x1d9) & 3) == 0))))
              ) {
          pcVar9 = pcVar9 + 1;
        }
        if (*pcVar9 == '\0') {
          uVar10 = 0x1088;
          ANSILOWER(0x1010,local_58a);
        }
        SENDMESSAGE(uVar10,local_58a,unaff_SS,0,0x401);
      }
      local_12 = FUN_1010_3b4a(local_58a);
    }
    FUN_1010_3bf0(local_58a);
    uVar8 = SENDMESSAGE(0x1010,0,0,0,0x40c);
    iVar1 = local_1a;
    for (local_12 = 0; local_12 < uVar8; local_12 = local_12 + 1) {
      SENDMESSAGE(0x1088,local_21a,unaff_SS,local_12,0x40a);
      local_14 = SENDMESSAGE(0x1088,local_21a,unaff_SS,0,0x401);
      SENDMESSAGE(0x1088,iVar7,10,local_14,0x41b);
    }
    SENDMESSAGE(0x1088,0,0,1,0xb);
    INVALIDATERECT(0x1088,1,0,0,iVar1);
    GETSCROLLRANGE(0x1088,&local_14,unaff_SS,&local_12,unaff_SS,1);
    if ((local_12 != 0) || (local_14 != 0)) {
      iVar7 = iVar4 + -1;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      SENDMESSAGE(0x1088,0,0,iVar7,0x418);
    }
    SENDMESSAGE(0x1088,0,0,iVar4,0x407);
  }
  return;
}



/* ==== FUN_1010_2fec @ 1010:2fec ==== 
 * signature: undefined __cdecl16far FUN_1010_2fec(void)
 * body: 1010:2fec-1010:317e
 */

void __cdecl16far FUN_1010_2fec(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  int *piVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined4 local_124;
  undefined1 local_120 [256];
  undefined1 local_20 [2];
  int local_1e;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_a = 0;
  if (-1 < *(int *)(param_1 + 4)) {
    uVar4 = unaff_CS;
    if (param_3 != 0) {
      uVar4 = 0x1088;
      local_6 = SENDMESSAGE(unaff_CS,0,0,*(undefined2 *)(param_1 + 4),0x410);
    }
    uVar12 = *(undefined2 *)(param_1 + 10);
    uVar5 = 0x1088;
    SENDMESSAGE(uVar4,local_120,unaff_SS,*(undefined2 *)(param_1 + 4),
                (-(uint)(param_3 == 0) & 2) + 0x408);
    if ((*(byte *)(param_1 + 6) & 3) != 0) {
      uVar6 = local_6;
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        uVar6 = GETSYSCOLOR(0x1088,0xe,*(undefined2 *)(param_1 + 0xc),uVar12);
        local_e = SETTEXTCOLOR(0x1088,uVar6);
        uVar6 = GETSYSCOLOR(0x1088,0xd,*(undefined2 *)(param_1 + 0xc));
        local_12 = SETBKCOLOR(0x1088,uVar6);
        uVar6 = local_6;
      }
      local_6._2_2_ = (int)((ulong)uVar6 >> 0x10);
      if (param_3 == 0) {
        iVar3 = (*(int *)(param_1 + 0x16) + 1) * 4;
        uVar4 = *(undefined2 *)(*(int *)(param_1 + 0x18) * 2 + 0xa72);
      }
      else {
        uVar4 = *(undefined2 *)(local_6._2_2_ * 2 + 0x50a);
        iVar3 = local_a;
      }
      local_8 = uVar4;
      local_6 = uVar6;
      GETOBJECT(0x1088,local_20,unaff_SS,0xe);
      uVar12 = *(undefined2 *)(param_1 + 0xc);
      iVar1 = *(int *)(param_1 + 0xe) + local_1e + iVar3 + 4;
      uVar5 = *(undefined2 *)(param_1 + 0x10);
      uVar11 = 6;
      piVar9 = (int *)(param_1 + 0xe);
      puVar7 = local_120;
      local_124 = (int *)CONCAT22(param_2,piVar9);
      uVar8 = unaff_SS;
      uVar10 = param_2;
      uVar2 = LSTRLEN(0x1088,puVar7);
      EXTTEXTOUT(0x1088,0,0,uVar2,unaff_SS,puVar7,uVar8,piVar9,uVar10,uVar11,uVar5);
      uVar5 = 0x1010;
      FUN_1010_3180(*(undefined2 *)(param_1 + 0xc),iVar3 + *local_124,
                    *(undefined2 *)(param_1 + 0x10),local_8,0,0xff,iVar1,uVar12,uVar4);
      if ((*(byte *)(param_1 + 8) & 1) != 0) {
        SETTEXTCOLOR(0x1010,local_e);
        uVar5 = 0x1088;
        SETBKCOLOR(0x1088,local_12);
      }
    }
    if (((*(byte *)(param_1 + 6) & 4) != 0) || ((*(byte *)(param_1 + 8) & 0x10) != 0)) {
      DRAWFOCUSRECT(uVar5,param_1 + 0xe,param_2);
    }
  }
  return;
}



/* ==== FUN_1010_3180 @ 1010:3180 ==== 
 * signature: undefined __cdecl16far FUN_1010_3180(void)
 * body: 1010:3180-1010:3314
 */

void __cdecl16far
FUN_1010_3180(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined1 local_22 [2];
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  if (param_4 != 0) {
    iVar8 = param_4;
    GETOBJECT(unaff_CS,local_22,unaff_SS,0xe);
    uVar1 = CREATECOMPATIBLEDC(0x1088,param_1,iVar8);
    local_8 = CREATECOMPATIBLEDC(0x1088,param_1);
    uVar2 = CREATECOMPATIBLEDC(0x1088,param_1);
    SELECTOBJECT(0x1088,param_4);
    local_10 = CREATECOMPATIBLEBITMAP(0x1088,local_1e,local_20);
    SELECTOBJECT(0x1088,local_10);
    local_12 = CREATECOMPATIBLEBITMAP(0x1088,local_1e,local_20);
    SELECTOBJECT(0x1088,local_12);
    uVar7 = uVar1;
    local_6 = SETBKCOLOR(0x1088,param_5,param_6);
    uVar6 = local_8;
    BITBLT(0x1088,0x20,0xcc,0,0,uVar1,local_1e,local_20,0,0);
    uVar5 = uVar1;
    SETBKCOLOR(0x1088,local_6);
    uVar3 = uVar2;
    BITBLT(0x1088,0x20,0xcc,0,0,uVar1,local_1e,local_20,0,0);
    uVar3 = GETBKCOLOR(0x1088,param_1,uVar2,uVar3,uVar5,uVar6,uVar7);
    local_14 = CREATESOLIDBRUSH(0x1088,uVar3);
    local_e = SELECTOBJECT(0x1088,local_14);
    local_c = SETTEXTCOLOR(0x1088,0,0);
    uVar4 = SETBKCOLOR(0x1088,0xffff,0xff);
    local_6 = uVar4;
    BITBLT(0x1088,0x746,0xe2,0,0,local_8,local_1e,local_20,0,0);
    BITBLT(0x1088,0x20,0xcc,0,0,uVar2,local_1e,local_20,param_3,param_2);
    uVar6 = uVar2;
    SETTEXTCOLOR(0x1088,local_c);
    uVar5 = uVar2;
    SETBKCOLOR(0x1088,local_6);
    uVar3 = uVar2;
    SELECTOBJECT(0x1088,local_e);
    DELETEOBJECT(0x1088,local_14,uVar3,uVar5,uVar6,param_1);
    DELETEDC(0x1088,uVar2);
    DELETEDC(0x1088,uVar1);
    DELETEDC(0x1088,local_8);
    DELETEOBJECT(0x1088,local_12);
    DELETEOBJECT(0x1088,local_10);
  }
  return;
}



/* ==== FUN_1010_3316 @ 1010:3316 ==== 
 * signature: undefined __cdecl16far FUN_1010_3316(void)
 * body: 1010:3316-1010:342d
 */

void __cdecl16far
FUN_1010_3316(int param_1,undefined2 param_2,undefined2 param_3,int *param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0xe) == 8) {
    if (*(int *)(param_1 + 0x22) == 0 && *(int *)(param_1 + 0x20) == 0) {
      iVar6 = 0x100;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x20);
    }
    if (iVar6 != 0) {
      uVar8 = 0x42;
      uVar1 = GLOBALALLOC(unaff_CS,(iVar6 + 2) * 4,0);
      puVar7 = (undefined2 *)GLOBALLOCK(0x1088,uVar1,uVar8);
      uVar8 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar2 = (undefined2 *)puVar7;
      puVar2[1] = iVar6;
      *puVar7 = 0x300;
      for (iVar3 = 0; iVar3 < iVar6; iVar3 = iVar3 + 1) {
        iVar4 = iVar3 * 4;
        puVar5 = (undefined1 *)(iVar4 + param_1 + 0x28);
        local_14 = (undefined1 *)CONCAT22(param_2,puVar5);
        *(undefined1 *)(puVar2 + iVar3 * 2 + 2) = puVar5[2];
        *(undefined1 *)((int)puVar2 + iVar4 + 5) = puVar5[1];
        *(undefined1 *)(puVar2 + iVar3 * 2 + 3) = *local_14;
        *(undefined1 *)((int)puVar2 + iVar4 + 7) = 0;
      }
      iVar6 = *param_4;
      iVar3 = CREATEPALETTE(0x1088,puVar2);
      *param_4 = iVar3;
      FUN_1010_5f4a(uVar1,uVar8);
      uVar1 = param_3;
      SELECTPALETTE(0x1010,0,*param_4);
      if (iVar6 != 0) {
        DELETEOBJECT(0x1088,iVar6,uVar1);
      }
      REALIZEPALETTE(0x1088,param_3);
    }
  }
  return;
}



/* ==== FUN_1010_342e @ 1010:342e ==== 
 * signature: undefined __cdecl16far FUN_1010_342e(void)
 * body: 1010:342e-1010:34c7
 */

/* WARNING: Removing unreachable block (ram,0x10103444) */
/* WARNING: Removing unreachable block (ram,0x101034b8) */

int __cdecl16far FUN_1010_342e(uint param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int local_6;
  
  local_6 = 0;
  if (param_1 < 0x1a) {
    iVar2 = GETDRIVETYPE();
    if ((iVar2 == 3) || (iVar2 == 4)) {
      iVar3 = 0;
      pcVar1 = (code *)swi(0x2f);
      (*pcVar1)();
      if (iVar3 != 0) {
        pcVar1 = (code *)swi(0x2f);
        local_6 = (*pcVar1)();
      }
    }
    if (local_6 != 0) {
      iVar2 = 5;
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}



/* ==== FUN_1010_34c8 @ 1010:34c8 ==== 
 * signature: undefined __cdecl16far FUN_1010_34c8(void)
 * body: 1010:34c8-1010:350f
 */

bool __cdecl16far FUN_1010_34c8(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = FUN_1000_08fc();
  if (iVar1 == 0) {
    FUN_1000_08fc(0x1000,param_1,1,0,0,1,0);
  }
  return iVar1 == 0;
}



/* ==== FUN_1010_3510 @ 1010:3510 ==== 
 * signature: undefined __cdecl16far FUN_1010_3510(void)
 * body: 1010:3510-1010:353b
 */

bool __cdecl16far FUN_1010_3510(void)

{
  code *pcVar1;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)();
  return !(bool)in_CF;
}



/* ==== FUN_1010_353c @ 1010:353c ==== 
 * signature: undefined __cdecl16far FUN_1010_353c(void)
 * body: 1010:353c-1010:3725
 */

void __cdecl16far FUN_1010_353c(void)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 local_9a;
  undefined2 local_98;
  uint local_96;
  int local_94;
  int local_8a;
  int local_88;
  undefined4 local_6;
  
  uVar1 = GETWINFLAGS();
  if ((uVar1 & 0x4000) != 0) {
    DAT_1018_08f6 = 1;
  }
  uVar6 = GETVERSION(0x1088);
  lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8);
  lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0);
  if (((3 < (byte)uVar6) || (local_6._1_1_ = (byte)((ulong)uVar6 >> 8), 0x5e < local_6._1_1_)) ||
     (DAT_1018_08f6 != 0)) {
    local_6 = uVar6;
    uVar2 = GETMODULEHANDLE(0x1088,0x789e);
    pcVar7 = (code *)GETPROCADDRESS(0x1088,0x78a6,0x1010);
    DAT_1018_0aa0 = (int)((ulong)pcVar7 >> 0x10);
    DAT_1018_0a9e = (code *)pcVar7;
    uVar12 = uVar2;
    uVar6 = GETPROCADDRESS(0x1088,0x78b8,0x1010);
    DAT_1018_0442 = (int)((ulong)uVar6 >> 0x10);
    DAT_1018_0440 = (int)uVar6;
    uVar11 = uVar2;
    pcVar7 = (code *)GETPROCADDRESS(0x1088,0x78c8,0x1010);
    DAT_1018_0a8e = (int)((ulong)pcVar7 >> 0x10);
    DAT_1018_0a8c = (code *)pcVar7;
    uVar10 = uVar2;
    uVar6 = GETPROCADDRESS(0x1088,0x78da,0x1010);
    DAT_1018_09de = (int)((ulong)uVar6 >> 0x10);
    DAT_1018_09dc = (int)uVar6;
    lVar8 = GETPROCADDRESS(0x1088,0x78e6,0x1010);
    lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8);
    DAT_1018_08f2 = (undefined2)((ulong)lVar8 >> 0x10);
    DAT_1018_08f0 = (undefined2)lVar8;
    if (((DAT_1018_0aa0 != 0 || DAT_1018_0a9e != (code *)0x0) &&
        (lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8), DAT_1018_0442 != 0 || DAT_1018_0440 != 0))
       && ((lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8),
           DAT_1018_0a8e != 0 || DAT_1018_0a8c != (code *)0x0 &&
           ((lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8), DAT_1018_09de != 0 || DAT_1018_09dc != 0
            && (lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8), lVar8 != 0)))))) {
      uVar6 = (*DAT_1018_0a9e)(0x1088,0,0,0,0,0x78f8,0x1010,uVar2,uVar10,uVar11,uVar12);
      DAT_1018_0528 = (int)((ulong)uVar6 >> 0x10);
      DAT_1018_0526 = (int)uVar6;
      uVar6 = (*DAT_1018_0a9e)(0x1088,0,0,0,0,0x7906,0x1010);
      DAT_1018_08ea = (int)((ulong)uVar6 >> 0x10);
      DAT_1018_08e8 = (int)uVar6;
      lVar9 = (*DAT_1018_0a9e)(0x1088,0,0,0,0,0x7914,0x1010);
      lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0);
      if ((DAT_1018_0528 != 0 || DAT_1018_0526 != 0) &&
         ((lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0), DAT_1018_08ea != 0 || DAT_1018_08e8 != 0
          && (lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0), lVar9 != 0)))) {
        iVar5 = 0;
        do {
          local_6 = CONCAT22(DAT_1018_0528,DAT_1018_0526);
          DAT_1018_04fa = (undefined2)((ulong)lVar9 >> 0x10);
          DAT_1018_04f8 = (undefined2)lVar9;
          if ((0x1b < iVar5) && (local_6 = lVar9, iVar5 < 0x24)) {
            local_6 = CONCAT22(DAT_1018_08ea,DAT_1018_08e8);
          }
          iVar4 = iVar5 * 4;
          uVar6 = (*DAT_1018_0a8c)(0x1088,*(undefined2 *)(iVar4 + 0xf8),
                                   *(undefined2 *)(iVar4 + 0xfa),local_6);
          iVar3 = (int)((ulong)uVar6 >> 0x10);
          *(undefined2 *)(iVar4 + 0x908) = (int)uVar6;
          *(int *)(iVar4 + 0x90a) = iVar3;
          lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8);
          lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0);
          if (iVar3 == 0 && *(int *)(iVar4 + 0x908) == 0) goto LAB_1010_3722;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 0x28);
        DAT_1018_0456 = 1;
        local_9a = 0x94;
        local_98 = 0;
        _WOWCALLPROC32(DAT_1018_095c,DAT_1018_095e,1,0,1,0,&local_9a);
        if ((local_94 != 0) || (3 < local_96)) {
          DAT_1018_09da = 1;
        }
        lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0);
        lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8);
        if ((local_8a == 1) &&
           (lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0),
           lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8), local_88 == 0)) {
          DAT_1018_09ee = 1;
          lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0);
          lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8);
        }
      }
    }
  }
LAB_1010_3722:
  DAT_1018_04fa = (undefined2)((ulong)lVar9 >> 0x10);
  DAT_1018_04f8 = (undefined2)lVar9;
  DAT_1018_08f2 = (undefined2)((ulong)lVar8 >> 0x10);
  DAT_1018_08f0 = (undefined2)lVar8;
  return;
}



/* ==== FUN_1010_3726 @ 1010:3726 ==== 
 * signature: undefined __cdecl16far FUN_1010_3726(void)
 * body: 1010:3726-1010:3779
 */

uint __cdecl16far FUN_1010_3726(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_102 [256];
  
  if (DAT_1018_0456 != 0) {
    uVar1 = _WOWCALLPROC32(DAT_1018_0908,DAT_1018_090a,3,0,2,0,param_1,param_2,0,0);
    return uVar1;
  }
  Ordinal_5();
  iVar2 = FUN_1000_06de(0x1088,local_102);
  return (uint)(iVar2 == 0);
}



/* ==== FUN_1010_377a @ 1010:377a ==== 
 * signature: undefined __cdecl16far FUN_1010_377a(void)
 * body: 1010:377a-1010:37cd
 */

undefined2 __cdecl16far FUN_1010_377a(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined1 local_102 [256];
  
  if (DAT_1018_0456 == 0) {
    Ordinal_5();
    uVar2 = FUN_1000_0712(0x1088,local_102);
    return uVar2;
  }
  iVar1 = _WOWCALLPROC32(DAT_1018_090c,DAT_1018_090e,1,0,1,0,param_1,param_2);
  if (in_DX == 0 && iVar1 == 0) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1010_37ce @ 1010:37ce ==== 
 * signature: undefined __cdecl16far FUN_1010_37ce(void)
 * body: 1010:37ce-1010:3817
 */

void __cdecl16far FUN_1010_37ce(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  uVar1 = 0x1088;
  LSTRCPY(unaff_CS,param_1,param_2,local_102);
  if (DAT_1018_0456 != 0) {
    uVar1 = 0x1010;
    FUN_1010_3fea(local_102);
  }
  Ordinal_5(uVar1,local_202);
  FUN_1000_06ec(0x1088,local_202);
  return;
}



/* ==== FUN_1010_3818 @ 1010:3818 ==== 
 * signature: undefined __cdecl16far FUN_1010_3818(void)
 * body: 1010:3818-1010:386b
 */

undefined2 __cdecl16far FUN_1010_3818(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined1 local_102 [256];
  
  if (DAT_1018_0456 == 0) {
    Ordinal_5();
    uVar2 = FUN_1000_07f2(0x1088,local_102);
    return uVar2;
  }
  iVar1 = _WOWCALLPROC32(DAT_1018_0910,DAT_1018_0912,1,0,1,0,param_1,param_2);
  if (in_DX == 0 && iVar1 == 0) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1010_386c @ 1010:386c ==== 
 * signature: undefined __cdecl16far FUN_1010_386c(void)
 * body: 1010:386c-1010:38cf
 */

undefined2 __cdecl16far FUN_1010_386c(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined1 local_102 [256];
  
  if (DAT_1018_0456 == 0) {
    Ordinal_5();
    uVar2 = FUN_1000_0964(0x1088,local_102);
    return uVar2;
  }
  if (param_3 == 0) {
    param_3 = 0x80;
  }
  iVar1 = _WOWCALLPROC32(DAT_1018_0914,DAT_1018_0916,2,0,2,0,param_1,param_2,param_3,0);
  if (in_DX == 0 && iVar1 == 0) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1010_38d0 @ 1010:38d0 ==== 
 * signature: undefined __cdecl16far FUN_1010_38d0(void)
 * body: 1010:38d0-1010:3951
 */

undefined2 __cdecl16far FUN_1010_38d0(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 local_106 [260];
  
  if (DAT_1018_0456 == 0) {
    uVar2 = FUN_1000_010e(local_106);
    Ordinal_6(0x1000,param_2,param_3,local_106);
  }
  else {
    iVar3 = param_1 >> 0xf;
    iVar1 = _WOWCALLPROC32(DAT_1018_0918,DAT_1018_091a,1,0,2,0,param_1,iVar3,param_2,param_3);
    if (iVar3 == 0 && iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_1010_3fea(param_2,param_3,1);
      uVar2 = param_2;
    }
  }
  return uVar2;
}



/* ==== FUN_1010_3952 @ 1010:3952 ==== 
 * signature: undefined __cdecl16far FUN_1010_3952(void)
 * body: 1010:3952-1010:3b48
 */

undefined2 __cdecl16far
FUN_1010_3952(undefined2 param_1,undefined2 param_2,int param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int extraout_DX;
  char *pcVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined1 local_206 [256];
  char local_106;
  char local_105;
  char local_104 [254];
  char *local_6;
  
  if (DAT_1018_0456 == 0) {
    puVar5 = local_206;
    Ordinal_5();
    uVar3 = FUN_1000_084e(0x1088,local_206);
    *(int *)(param_4 + 0x100) = (int)(char)param_4[0x117];
    Ordinal_6(0x1000,param_4,param_5,param_4 + 0x120,param_5,puVar5);
  }
  else {
    if (param_3 == 8) {
      *(undefined2 *)(param_4 + 0x12e) = 0xffff;
      *(undefined2 *)(param_4 + 0x130) = 0xffff;
      *param_4 = 0;
      LSTRCPY(unaff_CS,param_1,param_2,&local_106);
      pcVar4 = &local_106;
      local_6 = pcVar4;
      if (local_106 != '\\') goto LAB_1010_39dd;
      if (local_105 != '\\') goto LAB_1010_39dd;
      for (pcVar4 = local_104; (*pcVar4 != '\0' && (*pcVar4 != '\\')); pcVar4 = pcVar4 + 1) {
      }
      if (*pcVar4 != '\\') goto LAB_1010_39dd;
      do {
        pcVar4 = pcVar4 + 1;
LAB_1010_39dd:
      } while ((*pcVar4 != '\0') && (*pcVar4 != '\\'));
      if (*pcVar4 == '\\') {
        pcVar4 = pcVar4 + 1;
      }
      *pcVar4 = '\0';
      iVar2 = extraout_DX;
      iVar1 = _WOWCALLPROC32(DAT_1018_0958,DAT_1018_095a,0xde,0,8,0,&local_106);
      if (iVar2 == 0 && iVar1 == 0) {
        *param_4 = 0;
      }
      iVar2 = LSTRLEN(0x1010,param_4);
      if (8 < iVar2) {
        LSTRCPY(0x1088,param_4 + 8,param_5,&local_106);
        param_4[8] = 0x2e;
        LSTRCPY(0x1088,&local_106,unaff_SS,param_4 + 9);
      }
    }
    else {
      iVar2 = param_5;
      uVar3 = _WOWCALLPROC32(DAT_1018_091c,DAT_1018_091e,3,0,2,0,param_1,param_2,param_4 + 0x132,
                             param_5);
      *(undefined2 *)(param_4 + 0x12e) = uVar3;
      *(int *)(param_4 + 0x130) = iVar2;
      if ((*(int *)(param_4 + 0x12e) == -1) && (iVar2 == -1)) {
        return 1;
      }
      LSTRCPY(0x1010,param_4 + 0x15e,param_5,param_4);
      *(undefined2 *)(param_4 + 0x100) = *(undefined2 *)(param_4 + 0x132);
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_1010_3b4a @ 1010:3b4a ==== 
 * signature: undefined __cdecl16far FUN_1010_3b4a(void)
 * body: 1010:3b4a-1010:3bef
 */

undefined2 __cdecl16far FUN_1010_3b4a(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  if (DAT_1018_0456 == 0) {
    uVar2 = FUN_1000_083c();
    *(int *)(param_1 + 0x100) = (int)*(char *)(param_1 + 0x117);
    Ordinal_6(0x1000,param_1,param_2,param_1 + 0x120,param_2);
  }
  else {
    iVar3 = param_2;
    iVar1 = _WOWCALLPROC32(DAT_1018_0920,DAT_1018_0922,1,0,2,0,*(undefined2 *)(param_1 + 0x12e),
                           *(undefined2 *)(param_1 + 0x130),param_1 + 0x132,param_2);
    if (iVar3 == 0 && iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      LSTRCPY(0x1010,param_1 + 0x15e,param_2,param_1);
      *(undefined2 *)(param_1 + 0x100) = *(undefined2 *)(param_1 + 0x132);
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* ==== FUN_1010_3bf0 @ 1010:3bf0 ==== 
 * signature: undefined __cdecl16far FUN_1010_3bf0(void)
 * body: 1010:3bf0-1010:3c35
 */

void __cdecl16far FUN_1010_3bf0(int param_1,undefined2 param_2)

{
  if (DAT_1018_0456 != 0) {
    if ((*(int *)(param_1 + 0x12e) != -1) || (*(int *)(param_1 + 0x130) != -1)) {
      _WOWCALLPROC32(DAT_1018_0924,DAT_1018_0926,0,0,1,0,*(undefined2 *)(param_1 + 0x12e),
                     *(undefined2 *)(param_1 + 0x130));
    }
  }
  return;
}



/* ==== FUN_1010_3c36 @ 1010:3c36 ==== 
 * signature: undefined __cdecl16far FUN_1010_3c36(void)
 * body: 1010:3c36-1010:3ca6
 */

undefined2 __cdecl16far
FUN_1010_3c36(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  if (DAT_1018_0456 == 0) {
    Ordinal_5();
    Ordinal_5(0x1088,local_202);
    uVar2 = FUN_1000_07c6(0x1088,local_102);
    return uVar2;
  }
  iVar1 = _WOWCALLPROC32(DAT_1018_0928,DAT_1018_092a,3,0,2,0,param_1,param_2,param_3,param_4);
  if (in_DX == 0 && iVar1 == 0) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1010_3ca8 @ 1010:3ca8 ==== 
 * signature: undefined __cdecl16far FUN_1010_3ca8(void)
 * body: 1010:3ca8-1010:3d6d
 */

void __cdecl16far FUN_1010_3ca8(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  int local_6;
  undefined2 local_4;
  
  if (DAT_1018_0456 == 0) {
    uVar2 = unaff_CS;
    if (param_4 != 0) {
      uVar2 = 0x1088;
      iVar1 = _LCREAT(unaff_CS,0,param_1);
      if (iVar1 != -1) {
        uVar2 = 0x1088;
        _LCLOSE(0x1088,iVar1,param_2);
      }
    }
    _LOPEN(uVar2,param_3,param_1);
    return;
  }
  if (param_4 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 2;
  }
  if (param_3 == 0) {
    local_6 = param_3;
    local_4 = 0x8000;
  }
  else {
    if (param_3 == 1) {
      local_4 = 0x4000;
    }
    else {
      local_4 = 0xc000;
    }
    local_6 = 0;
  }
  _WOWCALLPROC32(DAT_1018_092c,DAT_1018_092e,0x49,0,7,0,param_1,param_2,local_6,local_4,param_3 == 0
                 ,0,0,0,uVar2,0,0x80,0,0,0);
  return;
}



/* ==== FUN_1010_3d6e @ 1010:3d6e ==== 
 * signature: undefined __cdecl16far FUN_1010_3d6e(void)
 * body: 1010:3d6e-1010:3dce
 */

undefined2 __cdecl16far
FUN_1010_3d6e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 unaff_CS;
  undefined2 local_6 [2];
  
  if (DAT_1018_0456 != 0) {
    iVar1 = _WOWCALLPROC32(DAT_1018_0930,DAT_1018_0932,10,0,5,0,param_1,param_2,param_3,param_4,
                           param_5,0,local_6);
    if (in_DX == 0 && iVar1 == 0) {
      local_6[0] = 0;
    }
    return local_6[0];
  }
  uVar2 = _LREAD(unaff_CS,param_5,param_3,param_4);
  return uVar2;
}



/* ==== FILEWRITE @ 1010:3dd0 ==== 
 * signature: undefined __stdcall16far FILEWRITE(void)
 * body: 1010:3dd0-1010:3e39
 */

undefined2 __stdcall16far
FILEWRITE(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
         undefined2 param_5)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_CS;
  undefined2 local_6 [2];
  
  if (DAT_1018_0456 == 0) {
    local_6[0] = _LWRITE(unaff_CS,param_1,param_2,param_3);
  }
  else {
    iVar1 = _WOWCALLPROC32(DAT_1018_0934,DAT_1018_0936,10,0,5,0,param_4,param_5,param_2,param_3,
                           param_1,0,local_6);
    if (in_DX == 0 && iVar1 == 0) {
      local_6[0] = 0;
    }
  }
  return local_6[0];
}



/* ==== FUN_1010_3e3a @ 1010:3e3a ==== 
 * signature: undefined __cdecl16far FUN_1010_3e3a(void)
 * body: 1010:3e3a-1010:3e89
 */

void __cdecl16far
FUN_1010_3e3a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  undefined2 unaff_CS;
  
  if (DAT_1018_0456 != 0) {
    _WOWCALLPROC32(DAT_1018_0938,DAT_1018_093a,2,0,4,0,param_1,param_2,param_3,param_4,0,0,param_5,
                   param_5 >> 0xf);
    return;
  }
  _LLSEEK(unaff_CS,param_5,param_3,param_4);
  return;
}



/* ==== FUN_1010_3e8a @ 1010:3e8a ==== 
 * signature: undefined __cdecl16far FUN_1010_3e8a(void)
 * body: 1010:3e8a-1010:3f1a
 */

void __cdecl16far
FUN_1010_3e8a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  if (DAT_1018_0456 != 0) {
    _WOWCALLPROC32(DAT_1018_093c,DAT_1018_093e,1,0,3,0,param_3,0,param_4,0,local_a);
    _WOWCALLPROC32(DAT_1018_094c,DAT_1018_094e,3,0,2,0,local_a);
    _WOWCALLPROC32(DAT_1018_0940,DAT_1018_0942,1,0,4,0,param_1,param_2,0,0,0,0,local_12);
    return;
  }
  FUN_1000_098e();
  return;
}



/* ==== FUN_1010_3f1c @ 1010:3f1c ==== 
 * signature: undefined __cdecl16far FUN_1010_3f1c(void)
 * body: 1010:3f1c-1010:3fb4
 */

void __cdecl16far FUN_1010_3f1c(undefined2 param_1,undefined2 param_2)

{
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  if (DAT_1018_0456 != 0) {
    _WOWCALLPROC32(DAT_1018_0944,DAT_1018_0946,1,0,4,0,param_1,param_2,0,0,0,0,local_a);
    _WOWCALLPROC32(DAT_1018_0950,DAT_1018_0952,3,0,2,0,local_a);
    _WOWCALLPROC32(DAT_1018_0948,DAT_1018_094a,7,0,3,0,local_12);
    return;
  }
  FUN_1000_08c8();
  return;
}



/* ==== FUN_1010_3fb6 @ 1010:3fb6 ==== 
 * signature: undefined __cdecl16far FUN_1010_3fb6(void)
 * body: 1010:3fb6-1010:3fe8
 */

void __cdecl16far FUN_1010_3fb6(undefined2 param_1,undefined2 param_2)

{
  if (DAT_1018_0456 != 0) {
    _WOWCALLPROC32(DAT_1018_0954,DAT_1018_0956,0,0,1,0,param_1,param_2);
    return;
  }
  _LCLOSE();
  return;
}



/* ==== FUN_1010_3fea @ 1010:3fea ==== 
 * signature: undefined __cdecl16far FUN_1010_3fea(void)
 * body: 1010:3fea-1010:41a8
 */

void __cdecl16far FUN_1010_3fea(char *param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int in_DX;
  char *pcVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_37e;
  char local_37a [610];
  char local_118 [14];
  undefined1 local_10a [256];
  char *local_a;
  undefined2 local_8;
  char *local_6;
  undefined2 local_4;
  
  if (((*param_1 == '\0') || (param_1[1] != ':')) || (param_1[2] != '\0')) {
    uVar4 = 0x1010;
    iVar2 = FUN_1010_6b62(param_1,param_2,0x5c);
    if (in_DX == 0 && iVar2 == 0) {
      LSTRCPY(0x1010,param_1,param_2,local_10a);
      FUN_1000_010e(param_1,param_2,0x100);
      Ordinal_6(0x1000,param_1,param_2,param_1,param_2);
      uVar5 = 0x1010;
      cVar1 = FUN_1010_6b9a(param_1,param_2);
      if (cVar1 != '\\') {
        uVar5 = 0x1088;
        LSTRCAT(0x1010,0x704e,0x1010,param_1);
      }
      uVar4 = 0x1088;
      LSTRCAT(uVar5,local_10a,unaff_SS,param_1);
    }
    local_8 = param_2;
    if ((((*(byte *)(*param_1 + 0x1d9) & 3) != 0) && (param_1[1] == ':')) &&
       ((*(byte *)(*param_1 + 0x1d9) & 2) != 0)) {
      *param_1 = *param_1 + -0x20;
    }
    pcVar3 = param_1;
    if (*param_1 != '\\') goto LAB_1010_40d2;
    if (param_1[1] != '\\') goto LAB_1010_40d2;
    for (pcVar3 = param_1 + 2; (*pcVar3 != '\0' && (*pcVar3 != '\\')); pcVar3 = pcVar3 + 1) {
    }
    if (*pcVar3 != '\\') goto LAB_1010_40d2;
    do {
      pcVar3 = pcVar3 + 1;
LAB_1010_40d2:
    } while ((*pcVar3 != '\0') && (*pcVar3 != '\\'));
    while( true ) {
      if (*pcVar3 == '\\') {
        pcVar3 = pcVar3 + 1;
      }
      local_6 = pcVar3;
      if (*pcVar3 == '\0') break;
      for (; (*local_6 != '\0' && (*local_6 != '\\')); local_6 = local_6 + 1) {
      }
      local_37e = (char *)CONCAT22(local_8,local_6);
      local_a = pcVar3;
      local_4 = local_8;
      LSTRCPY(uVar4,local_6,local_8,local_10a);
      *local_37e = '\0';
      iVar2 = FUN_1010_3952(param_1,param_2,0x17,local_37a);
      if (iVar2 == 0) {
        if (((param_3 == 0) && (DAT_1018_0456 != 0)) && (local_118[0] != '\0')) {
          pcVar3 = local_118;
        }
        else {
          pcVar3 = local_37a;
        }
        LSTRCPY(0x1010,pcVar3,unaff_SS,local_a);
      }
      FUN_1010_3bf0(local_37a);
      iVar2 = LSTRLEN(0x1010,param_1);
      pcVar3 = param_1 + iVar2;
      local_8 = param_2;
      uVar4 = 0x1088;
      LSTRCAT(0x1088,local_10a,unaff_SS,param_1);
    }
  }
  return;
}



/* ==== FUN_1010_41aa @ 1010:41aa ==== 
 * signature: undefined __cdecl16far FUN_1010_41aa(void)
 * body: 1010:41aa-1010:4203
 */

undefined2 __cdecl16far FUN_1010_41aa(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined1 local_102 [256];
  
  if (DAT_1018_0456 == 0) {
    Ordinal_5();
    uVar2 = FUN_1000_06a6(0x1088,local_102);
  }
  else {
    iVar1 = _WOWCALLPROC32(DAT_1018_0964,DAT_1018_0966,1,0,1,0,param_1,param_2);
    if ((iVar1 != -1) || (uVar2 = 0xffff, in_DX != -1)) {
      return 0;
    }
  }
  return uVar2;
}



/* ==== _WOWCALLPROC32 @ 1010:4204 ==== 
 * signature: undefined __cdecl16far _WOWCALLPROC32(void)
 * body: 1010:4204-1010:4289
 */

void __cdecl16far _WOWCALLPROC32(void)

{
  uint in_stack_0000000c;
  uint in_stack_0000000e;
  uint local_a;
  uint local_8;
  
  local_8 = 0;
  for (local_a = 0;
      (local_8 <= in_stack_0000000e &&
      ((local_8 < in_stack_0000000e || (local_a < in_stack_0000000c)))); local_a = local_a + 1) {
    local_8 = local_8 + (0xfffe < local_a);
  }
  (*DAT_1018_09dc)();
  return;
}



/* ==== FUN_1010_428a @ 1010:428a ==== 
 * signature: undefined __cdecl16far FUN_1010_428a(void)
 * body: 1010:428a-1010:449e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1010_428a(byte param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  if ((param_1 & 0x80) != 0) {
    if (DAT_1018_04a8 != 0 || DAT_1018_04a6 != 0) {
      uVar8 = 0x1010;
      FUN_1010_1dba(0x7920,0x1010,(char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_);
      iVar4 = 0;
      while( true ) {
        uVar6 = (undefined2)((ulong)_DAT_1018_04a6 >> 0x10);
        iVar2 = (int)_DAT_1018_04a6;
        if (*(char *)(iVar2 + iVar4) == '\0') break;
        uVar7 = (undefined2)((ulong)DAT_1018_0a7e >> 0x10);
        pcVar3 = (char *)DAT_1018_0a7e;
        if (pcVar3[iVar4] == '\0') break;
        if ((*(byte *)((byte)~*(byte *)(iVar2 + iVar4) + 0x1d9) & 2) == 0) {
          uVar1 = (uint)(byte)~*(byte *)(iVar2 + iVar4);
        }
        else {
          uVar1 = (byte)~*(byte *)(iVar2 + iVar4) - 0x20;
        }
        if ((*(byte *)(pcVar3[iVar4] + 0x1d9) & 2) == 0) {
          uVar5 = (uint)pcVar3[iVar4];
        }
        else {
          uVar5 = (int)pcVar3[iVar4] - 0x20;
        }
        if (uVar5 != uVar1) break;
        iVar4 = iVar4 + 1;
      }
      do {
        uVar6 = (undefined2)((ulong)_DAT_1018_04a6 >> 0x10);
        iVar2 = (int)_DAT_1018_04a6;
        uVar7 = (undefined2)((ulong)DAT_1018_0a7e >> 0x10);
        if ((*(char *)(iVar2 + iVar4) == '\0') && (((char *)DAT_1018_0a7e)[iVar4] == '\0')) {
          FUN_1000_0e2c(iVar2,uVar6);
          _DAT_1018_04a6 = 0;
          return 0;
        }
        if (((*(char *)(iVar2 + iVar4) != '\0') || (((char *)DAT_1018_0a7e)[iVar4] != '\0')) &&
           (*DAT_1018_0a7e != '\0')) {
          uVar6 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
          iVar4 = (int)DAT_1018_0522;
          uVar8 = 0x1010;
          FUN_1010_44a0(0,*(undefined2 *)(iVar4 + 0x88),*(undefined2 *)(iVar4 + 0x8a),
                        *(undefined2 *)(iVar4 + 0x44),*(undefined2 *)(iVar4 + 0x46),2);
        }
        uVar6 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
        LSTRCPY(uVar8,*(undefined2 *)((int)DAT_1018_0522 + 0x80),
                *(undefined2 *)((int)DAT_1018_0522 + 0x82),DAT_1018_09f8);
        LSTRCPY(0x1088,DAT_1018_09f8,DAT_1018_09fa,DAT_1018_10bc);
        LSTRCAT(0x1088,0x792a,0x1010,DAT_1018_10bc);
        uVar8 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
        LSTRCPY(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x84),
                *(undefined2 *)((int)DAT_1018_0522 + 0x86),DAT_1018_10c2);
        uVar8 = 0x1088;
        iVar4 = DIALOGBOX(0x1088,0x2418,0x1008,DAT_1018_044c,0x603,0);
        if (iVar4 == 2) {
          return 1;
        }
        iVar4 = 0;
        while( true ) {
          uVar6 = (undefined2)((ulong)_DAT_1018_04a6 >> 0x10);
          iVar2 = (int)_DAT_1018_04a6;
          if (*(char *)(iVar2 + iVar4) == '\0') break;
          uVar7 = (undefined2)((ulong)DAT_1018_0a7e >> 0x10);
          pcVar3 = (char *)DAT_1018_0a7e;
          if (pcVar3[iVar4] == '\0') break;
          if ((*(byte *)((byte)~*(byte *)(iVar2 + iVar4) + 0x1d9) & 2) == 0) {
            uVar1 = (uint)(byte)~*(byte *)(iVar2 + iVar4);
          }
          else {
            uVar1 = (byte)~*(byte *)(iVar2 + iVar4) - 0x20;
          }
          if ((*(byte *)(pcVar3[iVar4] + 0x1d9) & 2) == 0) {
            uVar5 = (uint)pcVar3[iVar4];
          }
          else {
            uVar5 = (int)pcVar3[iVar4] - 0x20;
          }
          if (uVar5 != uVar1) break;
          iVar4 = iVar4 + 1;
        }
      } while( true );
    }
  }
  return 0;
}



/* ==== FUN_1010_44a0 @ 1010:44a0 ==== 
 * signature: undefined __cdecl16far FUN_1010_44a0(void)
 * body: 1010:44a0-1010:4583
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far
FUN_1010_44a0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if (*(int *)((int)_DAT_1018_052a + 0x20) != 0) {
    return 1;
  }
  if (((param_1 == 0) && (param_1 = DAT_1018_0a0e, DAT_1018_0a0e == 0)) &&
     (param_1 = DAT_1018_044c, DAT_1018_10b2 != 0)) {
    param_1 = DAT_1018_10b2;
  }
  do {
    DAT_1018_10c8 = param_4;
    DAT_1018_10ca = param_5;
    DAT_1018_09d4 = param_2;
    DAT_1018_09d6 = param_3;
    _DAT_1018_10c6 = param_6;
    iVar1 = DIALOGBOX(unaff_CS,0x4584,0x1010,param_1,0x72,0);
    if ((iVar1 == 2) && ((param_6 & 0xc0) == 0)) {
      uVar3 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      iVar2 = (int)DAT_1018_0522;
      DAT_1018_09d4 = *(undefined2 *)(iVar2 + 0x7c);
      DAT_1018_09d6 = *(undefined2 *)(iVar2 + 0x7e);
      DAT_1018_10c8 = *(undefined2 *)(iVar2 + 0x48);
      DAT_1018_10ca = *(undefined2 *)(iVar2 + 0x4a);
      _DAT_1018_10c6 = 0xf;
      iVar2 = DIALOGBOX(0x1088,0x4584,0x1010,param_1,0x72,0);
      if (iVar2 == 1) {
        return 2;
      }
    }
    unaff_CS = 0x1088;
    if (iVar1 != 2) {
      return iVar1;
    }
    if ((param_6 & 0x40) != 0) {
      return 2;
    }
  } while ((param_6 & 0x80) == 0);
  return 2;
}



/* ==== MESSAGEBOXDLG @ 1010:4584 ==== 
 * signature: undefined __stdcall16far MESSAGEBOXDLG(void)
 * body: 1010:4584-1010:4a40
 */

undefined2 __stdcall16far
MESSAGEBOXDLG(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar9;
  undefined2 uVar10;
  int local_74 [4];
  int local_6c;
  undefined1 local_67;
  undefined1 local_62 [32];
  undefined1 local_42 [32];
  int local_22 [2];
  int local_1e;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined2 local_e;
  int local_c;
  byte local_a;
  byte local_9;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (param_4 == 2) {
    if (DAT_1018_0a12 != 0) {
      DELETEOBJECT();
    }
    return 0;
  }
  if (param_4 == 0xf) {
    BEGINPAINT(unaff_CS,local_42,unaff_SS,param_5);
    if (DAT_1018_0500 != 0) {
      DRAWICON(0x1088,DAT_1018_0500,0xc,8);
    }
    ENDPAINT(0x1088,local_42,unaff_SS);
    return 0;
  }
  if (param_4 != 0x110) {
    if (param_4 == 0x111) {
      ENDDIALOG(unaff_CS,param_3);
      return 1;
    }
    return 0;
  }
  FUN_1010_4ae6(param_5,0x1018);
  uVar10 = param_5;
  local_6 = GETDLGITEM(0x1010,1);
  uVar6 = param_5;
  uVar2 = GETDLGITEM(0x1088,3);
  uVar4 = param_5;
  uVar3 = GETDLGITEM(0x1088,2);
  local_a = 7;
  local_9 = 4;
  local_4 = uVar3;
  if ((DAT_1018_10c6 & 3) < 2) {
    iVar7 = (int)DAT_1018_0522;
    uVar8 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    if ((DAT_1018_10c6 & 0x40) == 0) {
      local_e = *(undefined2 *)(iVar7 + 0x70);
      local_c = *(undefined2 *)(iVar7 + 0x72);
    }
    else {
      local_e = *(undefined2 *)(iVar7 + 0xa0);
      local_c = *(undefined2 *)(iVar7 + 0xa2);
    }
    SETWINDOWTEXT(0x1088,local_e,local_c,uVar3,uVar4,uVar6,uVar10);
  }
  else {
    SHOWWINDOW(0x1088,0);
    local_a = 3;
    local_9 = 3;
  }
  if ((DAT_1018_10c6 & 1) == 0) {
    if (DAT_1018_0522._2_2_ == 0 && (int)DAT_1018_0522 == 0) {
      local_e = 0x792c;
      local_c = 0x1010;
    }
    else {
      local_e = *(undefined2 *)((int)DAT_1018_0522 + 0x6c);
      local_c = *(undefined2 *)((int)DAT_1018_0522 + 0x6e);
    }
    SETWINDOWTEXT(0x1088,local_e,local_c,local_6,uVar3);
    SHOWWINDOW(0x1088,0);
    local_a = local_a & 5;
    local_9 = local_9 - 1;
  }
  else {
    if ((DAT_1018_10c6 & 0x40) == 0) {
      local_e = *(undefined2 *)((int)DAT_1018_0522 + 0x8c);
      local_c = *(undefined2 *)((int)DAT_1018_0522 + 0x8e);
    }
    else {
      local_e = *(undefined2 *)((int)DAT_1018_0522 + 0x98);
      local_c = *(undefined2 *)((int)DAT_1018_0522 + 0x9a);
    }
    SETWINDOWTEXT(0x1088,local_e,local_c,local_6,uVar3);
    iVar7 = (int)DAT_1018_0522;
    uVar4 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    if ((DAT_1018_10c6 & 0x40) == 0) {
      local_12 = *(undefined2 *)(iVar7 + 0x90);
      local_10 = *(undefined2 *)(iVar7 + 0x92);
    }
    else {
      local_12 = *(undefined2 *)(iVar7 + 0x9c);
      local_10 = *(undefined2 *)(iVar7 + 0x9e);
    }
    SETWINDOWTEXT(0x1088,local_12,local_10,uVar2);
  }
  DAT_1018_0500 = 0;
  bVar1 = DAT_1018_10c6 & 0x1c;
  if (bVar1 == 0x10) {
    uVar4 = 0x7f01;
  }
  else {
    if (0x10 < bVar1) goto LAB_1010_476a;
    if (bVar1 == 4) {
      uVar4 = 0x7f04;
    }
    else if (bVar1 == 8) {
      uVar4 = 0x7f03;
    }
    else {
      if (bVar1 != 0xc) goto LAB_1010_476a;
      uVar4 = 0x7f02;
    }
  }
  DAT_1018_0500 = LOADICON(0x1088,uVar4,0);
LAB_1010_476a:
  SETWINDOWTEXT(0x1088,DAT_1018_10c8,DAT_1018_10ca,param_5,uVar2);
  uVar4 = param_5;
  local_6 = GETDLGITEM(0x1088,0x3ed);
  SETWINDOWTEXT(0x1088,DAT_1018_09d4,DAT_1018_09d6,local_6,uVar4);
  FUN_1010_4a42(param_5,local_6,&local_1a);
  iVar7 = local_16 - local_1a;
  local_10 = local_14 - local_18;
  local_4 = GETDC(0x1010,local_6);
  uVar4 = GETDEVICECAPS(0x1088,0x5a);
  local_8 = MULDIV(0x1088,0x48,uVar4);
  local_8 = -local_8;
  DAT_1018_0a12 = 0;
  local_c = SENDMESSAGE(0x1088,0,0,0,0x31);
  if ((local_c != 0) && (iVar5 = GETOBJECT(0x1088,local_74,unaff_SS,0x32), iVar5 != 0)) {
    local_6c = (-(uint)(DAT_1018_0502 == 0) & 400) + 300;
    local_74[0] = local_8;
    LSTRCPY(0x1088,DAT_1018_0a98,DAT_1018_0a9a,local_62);
    local_67 = DAT_1018_0530;
    DAT_1018_0a12 = CREATEFONTINDIRECT(0x1088,local_74);
    SENDMESSAGE(0x1088,0,0,DAT_1018_0a12,0x30);
  }
  local_c = SELECTOBJECT(0x1088,DAT_1018_0a12);
  DRAWTEXT(0x1088,0xc50,&local_1a,unaff_SS,0xffff,DAT_1018_09d4,DAT_1018_09d6);
  SELECTOBJECT(0x1088,local_c);
  RELEASEDC(0x1088,local_4);
  piVar9 = local_22;
  uVar4 = param_5;
  uVar6 = GETDLGITEM(0x1088,1);
  FUN_1010_4a42(param_5,uVar6,uVar4,piVar9);
  local_8 = (local_1e - local_22[0]) / 2 + (local_1e - local_22[0]) * (local_9 - 1);
  if (local_16 - local_1a < local_8) {
    local_16 = local_8 + local_1a;
  }
  iVar7 = (local_16 - local_1a) - iVar7;
  local_10 = (local_14 - local_10) - local_18;
  if ((DAT_1018_10c6 & 0x1c) != 0) {
    local_1a = local_1a + 0x18;
    local_16 = local_16 + 0x18;
    iVar7 = iVar7 + 0x18;
  }
  uVar10 = local_6;
  MOVEWINDOW(0x1010,0,local_14 - local_18,local_16 - local_1a,local_18,local_1a);
  uVar6 = param_5;
  GETWINDOWRECT(0x1088,&local_1a,unaff_SS);
  local_12 = (local_16 - local_1a) + iVar7;
  uVar4 = param_5;
  MOVEWINDOW(0x1088,0,(local_10 - local_18) + local_14,local_12,local_18,local_1a);
  local_c = 1;
  local_4 = 0;
  iVar5 = 1;
  for (iVar7 = 0; iVar7 < 3; iVar7 = iVar7 + 1) {
    if ((1 << ((byte)iVar7 & 0x1f) & (uint)local_a) != 0) {
      if (iVar7 == 0) {
        local_e = 1;
      }
      else if (iVar7 == 2) {
        local_e = 2;
      }
      else {
        local_e = 3;
      }
      local_6 = GETDLGITEM(0x1088,local_e);
      SENDMESSAGE(0x1088,0,0,DAT_1018_0a12,0x30);
      FUN_1010_4a42(param_5,local_6,&local_1a);
      local_8 = (local_1a - local_16) / 2 + (local_12 / (int)(uint)local_9) * iVar5;
      if ((iVar7 == 0) && (local_9 == 4)) {
        local_8 = local_8 + -0x14;
      }
      if ((iVar7 == 2) && (local_9 == 4)) {
        local_8 = local_8 + 0x14;
      }
      MOVEWINDOW(0x1010,0,local_14 - local_18,local_16 - local_1a,local_10 + local_18,local_8);
      iVar5 = iVar5 + 1;
    }
  }
  FUN_1010_24e6(param_5,1,uVar4,uVar6,uVar10);
  return 1;
}



/* ==== FUN_1010_4a42 @ 1010:4a42 ==== 
 * signature: undefined __cdecl16far FUN_1010_4a42(void)
 * body: 1010:4a42-1010:4ab3
 */

void __cdecl16far
FUN_1010_4a42(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  GETWINDOWRECT(unaff_CS,param_3,param_4);
  local_6 = *param_3;
  local_4 = param_3[1];
  SCREENTOCLIENT(0x1088,&local_6,unaff_SS);
  *param_3 = local_6;
  param_3[1] = local_4;
  local_6 = param_3[2];
  local_4 = param_3[3];
  SCREENTOCLIENT(0x1088,&local_6,unaff_SS);
  param_3[2] = local_6;
  param_3[3] = local_4;
  return;
}



/* ==== FUN_1010_4ab4 @ 1010:4ab4 ==== 
 * signature: undefined __cdecl16far FUN_1010_4ab4(void)
 * body: 1010:4ab4-1010:4ae5
 */

void __cdecl16far FUN_1010_4ab4(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  while( true ) {
    iVar1 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_14,unaff_SS);
    if (iVar1 == 0) break;
    TRANSLATEMESSAGE(0x1088,local_14);
    unaff_CS = 0x1088;
    DISPATCHMESSAGE(0x1088,local_14);
  }
  return;
}



/* ==== FUN_1010_4ae6 @ 1010:4ae6 ==== 
 * signature: undefined __cdecl16far FUN_1010_4ae6(void)
 * body: 1010:4ae6-1010:4b0c
 */

void __cdecl16far FUN_1010_4ae6(void)

{
  if (((DAT_1018_09e4 != 0 || DAT_1018_09e2 != (code *)0x0) && (DAT_1018_09ee == 0)) &&
     (DAT_1018_09da != 0)) {
    (*DAT_1018_09e2)();
  }
  return;
}



/* ==== FUN_1010_4b0e @ 1010:4b0e ==== 
 * signature: undefined __cdecl16far FUN_1010_4b0e(void)
 * body: 1010:4b0e-1010:4bd0
 */

void __cdecl16far FUN_1010_4b0e(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_36 [4];
  undefined2 local_2e;
  char local_29;
  undefined1 local_24 [32];
  int local_4;
  
  uVar4 = 0x1010;
  FUN_1010_4ae6(param_1);
  if (DAT_1018_0502 != 0) {
    if (DAT_1018_053e == 0) {
      DAT_1018_053e = 0;
      uVar4 = 0x1088;
      uVar3 = param_1;
      iVar1 = SENDMESSAGE(0x1010,0,0,0,0x31);
      if (iVar1 != 0) {
        uVar4 = 0x1088;
        iVar2 = GETOBJECT(0x1088,local_36,unaff_SS,0x32);
        if (iVar2 != 0) {
          local_2e = 300;
          local_29 = DAT_1018_0530;
          if (DAT_1018_0530 != '\0') {
            uVar4 = GETDC(0x1088,param_1,iVar1,uVar3);
            uVar3 = GETDEVICECAPS(0x1088,0x5a);
            local_4 = MULDIV(0x1088,0x48,uVar3);
            local_4 = -local_4;
            RELEASEDC(0x1088,uVar4);
            local_36[0] = local_4;
            LSTRCPY(0x1088,DAT_1018_0a98,DAT_1018_0a9a,local_24);
          }
          uVar4 = 0x1088;
          DAT_1018_053e = CREATEFONTINDIRECT(0x1088,local_36);
        }
      }
    }
    if (DAT_1018_053e != 0) {
      ENUMCHILDWINDOWS(uVar4,param_1,0,0x4bd2,0x1010);
    }
  }
  return;
}



/* ==== FUN_1010_4bf6 @ 1010:4bf6 ==== 
 * signature: undefined __cdecl16far FUN_1010_4bf6(void)
 * body: 1010:4bf6-1010:4ca8
 */

int __cdecl16far
FUN_1010_4bf6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 *param_12,
             undefined2 param_13,undefined2 param_14,undefined4 param_15)

{
  int iVar1;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = FUN_1010_57a8(param_1,param_2);
  if (iVar1 == 0) {
    VERFINDFILE(0x1010,(undefined2)param_15,param_15._2_2_,param_13,param_14,(undefined2 *)param_12,
                param_12._2_2_,param_10,param_11,param_8,param_9,param_6,param_7,param_4,param_5);
  }
  else {
    local_6 = *param_12;
    local_4 = 0;
    _WOWCALLPROC32(DAT_1018_0998,DAT_1018_099a,0x7f,0,8,0,param_3,0,param_4,param_5,param_6,param_7,
                   param_8,param_9,param_10,param_11,&local_6);
  }
  return iVar1;
}



/* ==== FUN_1010_4caa @ 1010:4caa ==== 
 * signature: undefined __cdecl16far FUN_1010_4caa(void)
 * body: 1010:4caa-1010:4e6c
 */

uint __cdecl16far
FUN_1010_4caa(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined1 *param_7,undefined2 param_8,
             undefined1 *param_9,undefined2 param_10,undefined1 *param_11,undefined2 param_12,
             undefined2 param_13,undefined2 param_14,undefined2 *param_15)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_302 [244];
  undefined1 local_20e [12];
  undefined1 local_202 [244];
  undefined1 local_10e [12];
  undefined1 local_102 [244];
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  uint local_6;
  undefined2 local_4;
  
  if (param_1 != 0) {
    local_e = *param_15;
    local_c = 0;
    _WSPRINTF();
    uVar4 = extraout_DX;
    iVar1 = FUN_1010_41aa(local_10e);
    if (iVar1 == 0) {
      FUN_1010_3fea(local_10e);
      puVar2 = local_10e;
    }
    else {
      FUN_1010_585c(local_20e);
      puVar2 = local_20e;
    }
    local_a = FUN_1008_c0ee(puVar2);
    local_8 = uVar4;
    local_6 = _WOWCALLPROC32(DAT_1018_099c,DAT_1018_099e,0x7f,0,8,0,param_2,0,param_3,param_4,
                             local_a,uVar4,param_7,param_8,param_9,param_10,param_11,param_12,
                             param_13,param_14,&local_e);
    if ((iVar1 != 0) && (local_4 = uVar4, iVar1 = FUN_1010_3c36(local_20e), iVar1 != 0)) {
      local_6 = local_6 | 0x80;
    }
    return local_6;
  }
  if (DAT_1018_0456 != 0) {
    LSTRCPY(unaff_CS,param_7,param_8,local_102);
    FUN_1010_3fea(local_102);
    param_7 = local_102;
    LSTRCPY(0x1010,param_9,param_10,local_202);
    FUN_1010_3fea(local_202);
    param_9 = local_202;
    LSTRCPY(0x1010,param_11,param_12,local_302);
    unaff_CS = 0x1010;
    FUN_1010_3fea(local_302);
    param_11 = local_302;
    param_8 = unaff_SS;
    param_10 = unaff_SS;
    param_12 = unaff_SS;
  }
  uVar3 = VERINSTALLFILE(unaff_CS,(undefined2 *)param_15,param_15._2_2_,param_13,param_14,param_11,
                         param_12,param_9,param_10,param_7,param_8,param_5,param_6,param_3,param_4);
  return uVar3;
}



/* ==== FUN_1010_4e6e @ 1010:4e6e ==== 
 * signature: undefined __cdecl16far FUN_1010_4e6e(void)
 * body: 1010:4e6e-1010:4f3b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1010_4e6e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  bool bVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  
  uVar5 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  uVar1 = *(undefined2 *)((int)_DAT_1018_052a + 4);
  uVar5 = *(undefined2 *)((int)_DAT_1018_052a + 6);
  do {
    SETERRORMODE(unaff_CS,0);
    puVar2 = (undefined2 *)((int)_DAT_1018_052a + 0x74);
    (*(code *)*puVar2)(0x1088,param_6,param_7,param_4,param_5,param_2,param_3,param_1);
    unaff_CS = 0x1088;
    SETERRORMODE(0x1088,0x8000);
    bVar3 = false;
    if (*(char *)((int)_DAT_1018_052a + 0x18) == '\x02') {
      if (DAT_1018_0522._2_2_ == 0 && (int)DAT_1018_0522 == 0) {
        unaff_CS = 0x1008;
        FUN_1008_ba0a(DAT_1018_0026,DAT_1018_0028);
      }
      else {
        unaff_CS = 0x1010;
        iVar4 = FUN_1010_44a0(0,*(undefined2 *)((int)DAT_1018_0522 + 0x94),
                              *(undefined2 *)((int)DAT_1018_0522 + 0x96),
                              *(undefined2 *)((int)DAT_1018_0522 + 0x48),
                              *(undefined2 *)((int)DAT_1018_0522 + 0x4a),0x43);
        if (iVar4 == 3) {
          bVar3 = true;
          *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 0;
          uVar6 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
          *(undefined1 *)((int)_DAT_1018_052a + 0x18) = *(undefined1 *)((int)_DAT_1018_052a + 0x16);
          uVar6 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
          iVar4 = (int)_DAT_1018_052a;
          *(undefined2 *)(iVar4 + 4) = uVar1;
          *(undefined2 *)(iVar4 + 6) = uVar5;
          unaff_CS = 0x1008;
          FUN_1008_c694();
        }
      }
    }
  } while (bVar3);
  return;
}



/* ==== FUN_1010_4f3c @ 1010:4f3c ==== 
 * signature: undefined __cdecl16far FUN_1010_4f3c(void)
 * body: 1010:4f3c-1010:4f59
 */

void __cdecl16far FUN_1010_4f3c(undefined2 param_1,undefined2 param_2)

{
  FUN_1010_3e3a(param_1,param_2,0,0,0);
  DAT_1018_04e4 = 0;
  DAT_1018_05bc = 0;
  return;
}



/* ==== FUN_1010_4f5a @ 1010:4f5a ==== 
 * signature: undefined __cdecl16far FUN_1010_4f5a(void)
 * body: 1010:4f5a-1010:4f95
 */

undefined2 __cdecl16far
FUN_1010_4f5a(char *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  
  FUN_1010_4f96(param_1,param_2,param_3,param_4,param_5);
  if ((*param_1 == '\0') && (DAT_1018_04e4 <= DAT_1018_05bc)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1010_4f96 @ 1010:4f96 ==== 
 * signature: undefined __cdecl16far FUN_1010_4f96(void)
 * body: 1010:4f96-1010:503c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1010_4f96(undefined1 *param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  
  puVar2 = param_1;
  if (DAT_1018_05bc < DAT_1018_04e4) goto LAB_1010_4fdf;
  do {
    DAT_1018_05bc = 0;
    DAT_1018_04e4 = FUN_1010_3d6e(param_4,param_5,DAT_1018_08dc,_DAT_1018_08de,0x7800);
    if (DAT_1018_04e4 < 1) {
      *puVar2 = 0;
      return;
    }
LAB_1010_4fdf:
    do {
      uVar3 = (undefined2)((ulong)_DAT_1018_08dc >> 0x10);
      iVar1 = (int)_DAT_1018_08dc;
      if (*(char *)(iVar1 + DAT_1018_05bc) == '\r') {
        DAT_1018_05bc = DAT_1018_05bc + 1;
        *puVar2 = 10;
        puVar2[1] = 0;
        return;
      }
      if ((*(char *)(iVar1 + DAT_1018_05bc) != '\n') &&
         (*puVar2 = *(undefined1 *)(iVar1 + DAT_1018_05bc),
         (int)puVar2 - (int)param_1 < param_3 + -2)) {
        puVar2 = puVar2 + 1;
      }
      DAT_1018_05bc = DAT_1018_05bc + 1;
    } while (DAT_1018_05bc < DAT_1018_04e4);
  } while( true );
}



/* ==== FUN_1010_503e @ 1010:503e ==== 
 * signature: undefined __cdecl16far FUN_1010_503e(void)
 * body: 1010:503e-1010:5214
 */

undefined2 __cdecl16far FUN_1010_503e(char *param_1,int param_2)

{
  char cVar1;
  int extraout_DX;
  int extraout_DX_00;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  ulong uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined1 local_126 [2];
  char local_124 [254];
  char local_26 [20];
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  uint local_c;
  uint local_a;
  undefined2 local_8;
  char *local_6;
  
  if (param_2 == 0 && param_1 == (char *)0x0) {
    unaff_CS = 0x1088;
    _WSPRINTF();
    local_6 = local_26;
    param_2 = unaff_SS;
  }
  else {
    local_6 = param_1;
  }
  if (DAT_1018_0456 == 0) {
    if (local_6[1] == ':') {
      if ((*(byte *)(*local_6 + 0x1d9) & 2) == 0) {
        iVar4 = (int)*local_6;
      }
      else {
        iVar4 = *local_6 + -0x20;
      }
      iVar4 = iVar4 + -0x40;
    }
    else {
      iVar4 = 0;
    }
    iVar4 = FUN_1000_09ba(iVar4,&local_e);
    if (iVar4 == 0) {
      uVar7 = 0x400;
      uVar6 = FUN_1000_0b58((ulong)local_c * (ulong)local_a,local_8,0);
      uVar7 = FUN_1000_0abe(uVar6,uVar7,iVar4);
      return uVar7;
    }
  }
  else {
    iVar4 = LSTRLEN(unaff_CS,local_6);
    if (1 < iVar4) {
      LSTRCPY(0x1088,local_6,param_2,local_126);
      iVar2 = extraout_DX;
      if (iVar4 == 2) {
        LSTRCAT(0x1088,0x704e,0x1010,local_126);
        iVar2 = extraout_DX_00;
      }
      for (pcVar3 = local_124; (*pcVar3 != '\0' && (*pcVar3 != '\\')); pcVar3 = pcVar3 + 1) {
      }
      iVar4 = FUN_1000_03ca(local_126);
      if (iVar4 == 0) {
        cVar1 = *pcVar3;
        while ((cVar1 != '\0' && (pcVar3 = pcVar3 + 1, *pcVar3 != '\0'))) {
          cVar1 = *pcVar3 + -0x5c;
        }
      }
      if (*pcVar3 == '\\') {
        pcVar3 = pcVar3 + 1;
      }
      *pcVar3 = '\0';
      iVar4 = _WOWCALLPROC32(DAT_1018_0968,DAT_1018_096a,0x1f,0,5,0,local_126);
      if (iVar2 != 0 || iVar4 != 0) {
        uVar5 = FUN_1000_0b58(local_e,local_c,local_12,local_10);
        iVar4 = (int)(uVar5 >> 0x10);
        local_6 = (char *)uVar5;
        if (((iVar4 != 0) || (0x1ff < local_6)) && ((uVar5 & 0x1ff) == 0)) {
          uVar7 = FUN_1000_0bf6(local_a,local_8);
          uVar5 = FUN_1000_0b58(uVar7,iVar4,local_a,local_8);
          return (int)(CONCAT12((uVar5 & 0x10000) != 0,(int)uVar5) >> 1);
        }
        FUN_1000_0b58(uVar5,local_a,local_8);
        uVar7 = FUN_1000_0bf6();
        return uVar7;
      }
    }
  }
  return 0;
}



/* ==== FUN_1010_5216 @ 1010:5216 ==== 
 * signature: undefined __cdecl16far FUN_1010_5216(void)
 * body: 1010:5216-1010:5492
 */

undefined2 __cdecl16far
FUN_1010_5216(int param_1,int param_2,undefined1 *param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  int extraout_DX;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *pcVar3;
  undefined2 uVar4;
  int iVar5;
  char local_706 [512];
  undefined1 local_506 [512];
  undefined1 local_306 [256];
  undefined1 local_206 [256];
  undefined1 local_106 [256];
  int local_6;
  int local_4;
  
  if ((DAT_1018_0459 & 0x20) == 0) {
    return 0;
  }
  if (param_1 != 0) {
    unaff_CS = 0x1010;
    iVar1 = FUN_1010_5494(param_3,param_4,param_5,param_6,0,0);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_2 != 0) {
      FUN_1010_585c(local_106);
      unaff_CS = 0x1008;
      iVar1 = FUN_1008_bd62(param_3,param_4,local_106);
      if (iVar1 != 0) {
        _WSPRINTF(0x1008,local_506);
        FUN_1008_ba0a(local_506);
        return 0xfffe;
      }
    }
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    param_3 = local_106;
    param_4 = unaff_SS;
  }
  LSTRCPY(unaff_CS,param_3,param_4,local_206);
  LSTRCPY(0x1088,param_5,param_6,local_306);
  FUN_1010_3fea(local_206);
  FUN_1010_3fea(local_306);
  if (DAT_1018_08f6 == 0) {
    if (DAT_1018_09ee == 0) {
      DAT_1018_05d4 = 1;
      FUN_1008_c0ee(local_306);
      _WSPRINTF(0x1008,local_706);
      LSTRCPY(0x1088,0x795c,0x1010,local_306);
      iVar1 = extraout_DX;
      FUN_1008_a494(local_306);
      local_6 = FUN_1010_3ca8(local_306);
      local_4 = iVar1;
      if ((local_6 == -1) && (iVar1 == -1)) {
        local_6 = FUN_1010_3ca8(local_306);
        local_4 = iVar1;
      }
      else {
        FUN_1010_3e3a(local_6,iVar1,0,0,2);
      }
      if ((local_6 != -1) || (local_4 != -1)) {
        pcVar3 = local_706;
        uVar4 = unaff_SS;
        iVar1 = local_6;
        iVar5 = local_4;
        uVar2 = LSTRLEN(0x1010,pcVar3);
        FILEWRITE(uVar2,unaff_SS,pcVar3,uVar4,iVar1);
        FUN_1010_3fb6(local_6,local_4,iVar5);
      }
    }
    else {
      WRITEPRIVATEPROFILESTRING(0x1010,0x7930,0x1010,local_206,unaff_SS,local_306,unaff_SS,0x793c);
    }
    FUN_1010_1dba(0x7696,0x1010,local_706);
    if (local_706[0] == 'S') {
      return 1;
    }
    if (local_706[0] == 'E') {
      return 1;
    }
  }
  else {
    _WOWCALLPROC32(DAT_1018_096c,DAT_1018_096e,6,0,3,0,local_206);
  }
  FUN_1010_1e46(0x7696,0x1010);
  return 1;
}



/* ==== FUN_1010_5494 @ 1010:5494 ==== 
 * signature: undefined __cdecl16far FUN_1010_5494(void)
 * body: 1010:5494-1010:5565
 */

undefined2 __cdecl16far
FUN_1010_5494(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint *param_5,int param_6)

{
  int iVar1;
  int unaff_SS;
  uint local_36 [13];
  uint local_1c;
  uint local_1a;
  uint local_18;
  uint local_16;
  uint local_14;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_4;
  
  iVar1 = FUN_1010_5566(param_3,param_4,&local_1c);
  if (iVar1 == 0) {
    if (param_6 == 0 && param_5 == (uint *)0x0) {
      iVar1 = FUN_1010_5566(param_1,param_2,local_36);
      if (iVar1 != 0) {
        return 1;
      }
      param_5 = local_36;
      param_6 = unaff_SS;
    }
    else {
      param_5[0xc] = local_4;
    }
    if (((((param_5[1] <= local_1a) && ((param_5[1] < local_1a || (*param_5 < local_1c)))) ||
         ((*param_5 == local_1c &&
          (((param_5[1] == local_1a && (param_5[3] <= local_16)) &&
           ((param_5[3] < local_16 || (param_5[2] <= local_18)))))))) ||
        (((((param_5[4] != local_14 || (param_5[5] != local_12)) || (param_5[6] != local_10)) ||
          ((param_5[7] != local_e || (param_5[8] != local_c)))) || (param_5[9] != local_a)))) ||
       (param_5[0xc] != local_4)) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_1010_5566 @ 1010:5566 ==== 
 * signature: undefined __cdecl16far FUN_1010_5566(void)
 * body: 1010:5566-1010:57a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1010_5566(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint in_DX;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_54 [64];
  int local_14;
  int local_12;
  int *local_10;
  int local_c;
  undefined2 uStack_a;
  undefined1 local_8 [6];
  
  local_12 = 0;
  local_14 = 0;
  iVar2 = FUN_1010_57a8(param_1,param_2);
  if (iVar2 == 0) {
    iVar4 = GETFILEVERSIONINFO(0x1010,DAT_1018_08dc,_DAT_1018_08de,0x7800,0,0,0,param_1);
    if (iVar4 != 0) {
      LSTRCPY(0x1088,0x704e,0x1010,local_54);
      iVar4 = VERQUERYVALUE(0x1088,local_8,unaff_SS,&local_c,unaff_SS,local_54,unaff_SS,
                            DAT_1018_08dc);
      if (iVar4 != 0) {
        LSTRCPY(0x1088,0x7970,0x1010,local_54);
        iVar4 = VERQUERYVALUE(0x1088,local_8,unaff_SS,&local_10,unaff_SS,local_54,unaff_SS,
                              DAT_1018_08dc);
        if (iVar4 == 0) {
          _local_10 = (int *)CONCAT22(unaff_SS,&local_14);
        }
LAB_1010_571b:
        uVar6 = (undefined2)((ulong)_local_c >> 0x10);
        iVar4 = (int)_local_c;
        uVar1 = *(undefined2 *)(iVar4 + 10);
        uVar7 = (undefined2)((ulong)param_3 >> 0x10);
        puVar5 = (undefined2 *)param_3;
        *param_3 = *(undefined2 *)(iVar4 + 8);
        puVar5[1] = uVar1;
        uVar1 = *(undefined2 *)(iVar4 + 0xe);
        puVar5[2] = *(undefined2 *)(iVar4 + 0xc);
        puVar5[3] = uVar1;
        uVar1 = *(undefined2 *)(iVar4 + 0x22);
        puVar5[4] = *(undefined2 *)(iVar4 + 0x20);
        puVar5[5] = uVar1;
        uVar1 = *(undefined2 *)(iVar4 + 0x26);
        puVar5[6] = *(undefined2 *)(iVar4 + 0x24);
        puVar5[7] = uVar1;
        uVar1 = *(undefined2 *)(iVar4 + 0x2a);
        puVar5[8] = *(undefined2 *)(iVar4 + 0x28);
        puVar5[9] = uVar1;
        iVar4 = ((int *)_local_10)[1];
        puVar5[10] = *_local_10;
        puVar5[0xb] = iVar4;
        puVar5[0xc] = iVar2;
        return 0;
      }
    }
  }
  else {
    uVar3 = _WOWCALLPROC32(DAT_1018_09a0,DAT_1018_09a2,9,0,4,0,param_1,param_2,0,0,0x7800,0,
                           DAT_1018_08dc,_DAT_1018_08de);
    in_DX = in_DX | uVar3;
    if (in_DX != 0) {
      uVar3 = _WOWCALLPROC32(DAT_1018_09a4,DAT_1018_09a6,0xf,0,4,0,DAT_1018_08dc,_DAT_1018_08de,
                             0x704e,0x1010,&local_c);
      in_DX = in_DX | uVar3;
      if (in_DX != 0) {
        iVar4 = _WOWCALLPROC32(DAT_1018_09a4,DAT_1018_09a6,0xf,0,4,0,DAT_1018_08dc,_DAT_1018_08de,
                               0x7970,0x1010,&local_10);
        if (in_DX == 0 && iVar4 == 0) {
          local_14 = 0x409;
          local_12 = 0x4e4;
          _local_10 = (int *)CONCAT22(unaff_SS,&local_14);
        }
        iVar4 = (*DAT_1018_08f0)(0x1010,1,DAT_1018_08dc,_DAT_1018_08de);
        _local_c = CONCAT22(_DAT_1018_08de,(local_c - iVar4) + DAT_1018_08dc);
        if (local_12 == 0 && local_14 == 0) {
          _local_10 = (int *)CONCAT22(_DAT_1018_08de,
                                      (int *)((int)local_10 + (DAT_1018_08dc - iVar4)));
        }
        goto LAB_1010_571b;
      }
    }
  }
  return 1;
}



/* ==== FUN_1010_57a8 @ 1010:57a8 ==== 
 * signature: undefined __cdecl16far FUN_1010_57a8(void)
 * body: 1010:57a8-1010:585b
 */

undefined2 __cdecl16far FUN_1010_57a8(undefined2 param_1,undefined2 param_2)

{
  int in_DX;
  undefined2 uVar1;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  uVar1 = 0;
  if ((DAT_1018_0456 != 0) && (local_6 = FUN_1010_3ca8(param_1,param_2,0,0), -1 < in_DX)) {
    local_4 = in_DX;
    FUN_1010_3d6e(local_6,in_DX,&local_8);
    if (local_8 == 0x5a4d) {
      FUN_1010_3e3a(local_6,local_4,0x3c,0,0);
      FUN_1010_3d6e(local_6,local_4,&local_c);
      FUN_1010_3e3a(local_6,local_4,local_c,local_a,0);
      FUN_1010_3d6e(local_6,local_4,&local_8);
      if (local_8 == 0x4550) {
        uVar1 = 1;
      }
    }
    FUN_1010_3fb6(local_6,local_4);
  }
  return uVar1;
}



/* ==== FUN_1010_585c @ 1010:585c ==== 
 * signature: undefined __cdecl16far FUN_1010_585c(void)
 * body: 1010:585c-1010:58a9
 */

void __cdecl16far
FUN_1010_585c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  do {
    uVar1 = param_2;
    LSTRCPY(unaff_CS,param_3,param_4,param_1);
    uVar3 = extraout_DX;
    uVar1 = FUN_1008_c0ee(param_1,param_2,uVar1);
    _WSPRINTF(0x1008,uVar1,uVar3,0x798a,0x1010,DAT_1018_0aa2);
    DAT_1018_0aa2 = DAT_1018_0aa2 + 1;
    unaff_CS = 0x1010;
    iVar2 = FUN_1010_41aa(param_1,param_2);
  } while (iVar2 == 0);
  return;
}



/* ==== FUN_1010_58aa @ 1010:58aa ==== 
 * signature: undefined __cdecl16far FUN_1010_58aa(void)
 * body: 1010:58aa-1010:58eb
 */

undefined2 __cdecl16far
FUN_1010_58aa(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 local_6;
  
  local_6 = 0;
  uVar2 = 0;
  iVar1 = GLOBALALLOC(unaff_CS,param_3,param_4);
  *(int *)(param_1 + 0x1c) = iVar1;
  if (iVar1 != 0) {
    local_6 = GLOBALLOCK(0x1088,*(undefined2 *)(param_1 + 0x1c),uVar2);
  }
  return local_6;
}



/* ==== FUN_1010_58ec @ 1010:58ec ==== 
 * signature: undefined __cdecl16far FUN_1010_58ec(void)
 * body: 1010:58ec-1010:5920
 */

void __cdecl16far FUN_1010_58ec(undefined2 *param_1,undefined2 param_2)

{
  if ((*(byte *)((int)param_1 + 0x17) & 4) == 0) {
    FUN_1010_5f4a(param_1[0xe]);
  }
  else {
    DELETEMETAFILE();
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ==== FUN_1010_5922 @ 1010:5922 ==== 
 * signature: undefined __cdecl16far FUN_1010_5922(void)
 * body: 1010:5922-1010:5a04
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1010_5922(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  char local_102 [256];
  
  if ((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) {
    if ((DAT_1018_08f6 != 0) && (iVar3 = FUN_1008_e5de(), iVar3 != 0)) {
      FILEWRITE(0x14,0x7998,0x1010,DAT_1018_0010,DAT_1018_0012);
    }
    FUN_1010_3fb6(DAT_1018_0010,DAT_1018_0012);
    FUN_1008_a494(local_102);
    if (((local_102[0] != '\0') && (DAT_1018_0520 != '\x01')) && (DAT_1018_04fe == 0)) {
      uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      iVar3 = (int)_DAT_1018_052a;
      uVar2 = *(undefined2 *)(iVar3 + 0x16);
      uVar1 = *(undefined1 *)(iVar3 + 0x18);
      *(undefined1 *)(iVar3 + 0x18) = 0;
      uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      *(uint *)((int)_DAT_1018_052a + 0x16) = (uint)*(byte *)((int)_DAT_1018_052a + 0x18);
      FUN_1008_bd62(DAT_1018_04ba,DAT_1018_04bc,local_102);
      *(undefined2 *)((int)_DAT_1018_052a + 0x16) = uVar2;
      *(undefined1 *)((int)_DAT_1018_052a + 0x18) = uVar1;
    }
    FUN_1010_3818(DAT_1018_04ba,DAT_1018_04bc);
  }
  return;
}



/* ==== FUN_1010_5a06 @ 1010:5a06 ==== 
 * signature: undefined __cdecl16far FUN_1010_5a06(void)
 * body: 1010:5a06-1010:5b94
 */

bool __cdecl16far
FUN_1010_5a06(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  code *pcVar3;
  uint uVar4;
  undefined2 unaff_CS;
  bool bVar5;
  long lVar6;
  code *pcVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 local_14;
  undefined4 local_12;
  code *local_e;
  code *local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (DAT_1018_0456 != 0) {
    bVar5 = false;
    lVar6 = (*DAT_1018_0a9e)();
    local_6 = (code *)lVar6;
    if (lVar6 != 0) {
      uVar9 = 0x1010;
      uVar8 = 0x79b6;
      local_a = (code *)(*DAT_1018_0a8c)();
      uVar4 = (uint)((ulong)local_a >> 0x10) | (uint)(code *)local_a;
      if (uVar4 != 0) {
        local_e = (code *)0x100;
        local_c = (code *)0x0;
        unaff_CS = 0x1010;
        iVar1 = _WOWCALLPROC32(local_a,7,0,3,0,param_3,param_4,param_1,param_2,&local_e);
        if (uVar4 == 0 && iVar1 == 0) {
          bVar5 = true;
        }
      }
      (*DAT_1018_0440)(unaff_CS,local_6,uVar8,uVar9,lVar6);
    }
    if (bVar5 != false) {
      return bVar5;
    }
  }
  local_14 = 0x100;
  uVar10 = 0x1010;
  uVar2 = LOADLIBRARY(unaff_CS,0x724e);
  uVar9 = uVar2;
  pcVar7 = (code *)GETPROCADDRESS(0x1088,0x79c4,0x1010);
  local_c = (code *)((ulong)pcVar7 >> 0x10);
  pcVar3 = (code *)pcVar7;
  uVar8 = uVar2;
  pcVar7 = (code *)GETPROCADDRESS(0x1088,0x79d0,0x1010);
  local_6 = pcVar7;
  FREELIBRARY(0x1088,uVar2,uVar8,uVar9,uVar10);
  if (local_c == (code *)0x0 && pcVar3 == (code *)0x0) {
LAB_1010_5ace:
    bVar5 = false;
  }
  else {
    local_e = pcVar3;
    if (local_6 == (code *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (*(code *)local_6)(0x1088,2);
    }
    if ((uVar4 & 0x8000) != 0) {
      if (local_6 != (code *)0x0) {
        (*(code *)local_6)(0x1088,0xffff);
      }
      pcVar7 = (code *)GETPROCADDRESS(0x1088,0x79dc,0x1010);
      local_a = pcVar7;
      pcVar7 = (code *)GETPROCADDRESS(0x1088,0x79ec,0x1010);
      local_12._2_2_ = (undefined2)((ulong)pcVar7 >> 0x10);
      if ((local_a != (code *)0x0) && (pcVar7 != (code *)0x0)) {
        local_6._0_2_ = (code *)0x0;
        local_12 = pcVar7;
        iVar1 = (*(code *)local_a)(0x1088,&local_6);
        local_6._2_2_ = iVar1;
        while (iVar1 == 0) {
          (*(code *)local_12)(0x1088,(code *)local_6);
          iVar1 = (*local_e)(0x1088,&local_14);
          if (iVar1 == 0) {
            return true;
          }
          iVar1 = (*(code *)local_a)(0x1088,&local_6);
        }
        goto LAB_1010_5ace;
      }
    }
    iVar1 = (*local_e)(0x1088,&local_14);
    bVar5 = iVar1 == 0;
  }
  return bVar5;
}



/* ==== FUN_1010_5b96 @ 1010:5b96 ==== 
 * signature: undefined __cdecl16far FUN_1010_5b96(void)
 * body: 1010:5b96-1010:5cb3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1010_5b96(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined4 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  DAT_1018_04b8 = 1;
  if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == (code *)0x0) {
    SETDLGITEMTEXT(unaff_CS,param_1,param_2,0xef5);
  }
  else {
    DAT_1018_0a28 = DAT_1018_0466;
    DAT_1018_0a36 = 0x7106;
    DAT_1018_0a38 = 0x1010;
    DAT_1018_0a34 = DAT_1018_0010;
    FUN_1010_5cb4(&local_12);
    uVar4 = FUN_1000_0b58(local_12,local_10,1000,0);
    local_a = FUN_1000_0b96(uVar4,local_e,local_c);
    if (DAT_1018_047e == 0 && DAT_1018_047c == 0) {
      local_8 = 0;
    }
    else {
      iVar2 = 1;
      uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      uVar1 = *(uint *)((int)_DAT_1018_052a + 0x10);
      local_6 = uVar1 - DAT_1018_0504;
      local_4 = (*(int *)((int)_DAT_1018_052a + 0x12) - DAT_1018_0506) -
                (uint)(uVar1 < DAT_1018_0504);
      if ((0x1d < local_4) && ((0x1e < local_4 || (0x8480 < local_6)))) {
        iVar2 = 10;
      }
      uVar5 = 0;
      uVar3 = 1000;
      iVar6 = DAT_1018_047c;
      iVar7 = DAT_1018_047e;
      uVar4 = FUN_1000_0b96(local_6,local_4,iVar2,0);
      uVar4 = FUN_1000_0b58(uVar4,uVar3,uVar5);
      local_8 = FUN_1000_0b96(uVar4,iVar6,iVar7);
      local_8 = local_8 * iVar2;
    }
    local_4 = (*DAT_1018_09e6)(0x1000,local_8,local_a,param_1,param_2,0xa1e,0x1018,
                               DAT_1018_10b0 & 0xf,1);
    if (local_4 != 0) {
      iVar2 = FUN_1008_c6ea(local_4);
      if (iVar2 != 0) {
        *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
        return;
      }
    }
  }
  return;
}



/* ==== FUN_1010_5cb4 @ 1010:5cb4 ==== 
 * signature: undefined __cdecl16far FUN_1010_5cb4(void)
 * body: 1010:5cb4-1010:5f24
 */

/* WARNING: Removing unreachable block (ram,0x10105d3a) */
/* WARNING: Removing unreachable block (ram,0x10105df1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1010_5cb4(undefined2 *param_1,int *param_2)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  undefined2 uVar11;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  iVar3 = (int)_DAT_1018_052a;
  uVar9 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  local_a = DAT_1018_04be;
  local_8 = DAT_1018_04c0;
  if ((DAT_1018_045a & 1) == 0) {
    if ((DAT_1018_0458 & 0x40) == 0) {
      uVar2 = *(uint *)(iVar3 + 4) + *(uint *)(iVar3 + 0x10);
      local_6 = CONCAT22(((*(int *)(iVar3 + 6) + *(int *)(iVar3 + 0x12) +
                          (uint)CARRY2(*(uint *)(iVar3 + 4),*(uint *)(iVar3 + 0x10))) -
                         DAT_1018_10b8) - (uint)(uVar2 < DAT_1018_10b6),uVar2 - DAT_1018_10b6);
    }
    else {
      local_6 = FUN_1000_0378(DAT_1018_00f4,DAT_1018_00f6,DAT_1018_09fc,DAT_1018_09fe);
      local_6 = local_6 + CONCAT22(DAT_1018_05cc,DAT_1018_05ca);
      local_a = DAT_1018_0452;
      local_8 = DAT_1018_0454;
    }
  }
  else {
    local_6 = CONCAT22(*(undefined2 *)(iVar3 + 0x12),*(undefined2 *)(iVar3 + 0x10));
  }
  while (2000000 < local_6) {
    FUN_1000_0a7a(&local_6,unaff_SS,10,0);
    FUN_1000_0a7a(&local_a,unaff_SS,10,0);
  }
  if (local_8 == 0 && local_a == 0) {
    local_a = 1;
    local_8 = 0;
  }
  iVar4 = local_8;
  iVar3 = local_a;
  lVar6 = local_6;
  if (local_6 < 0) {
    lVar6 = 0;
  }
  local_6._2_2_ = (undefined2)((ulong)lVar6 >> 0x10);
  local_6._0_2_ = (undefined2)lVar6;
  *param_2 = local_a;
  ((int *)param_2)[1] = local_8;
  *param_1 = (undefined2)local_6;
  ((undefined2 *)param_1)[1] = local_6._2_2_;
  iVar8 = local_a;
  iVar10 = local_8;
  local_6 = lVar6;
  uVar5 = FUN_1000_0b58(lVar6,100,0);
  DAT_1018_04fc = FUN_1000_0b96(uVar5,iVar8,iVar10);
  uVar11 = 0;
  uVar9 = 100;
  uVar5 = FUN_1000_0b58(DAT_1018_04fc,0,iVar3,iVar4);
  lVar6 = FUN_1000_0b96(uVar5,uVar9,uVar11);
  uVar1 = local_6 - lVar6;
  uVar7 = FUN_1000_0b96(iVar3,iVar4,200,0);
  if ((uVar7 <= uVar1) && (DAT_1018_04fc < 100)) {
    DAT_1018_04fc = DAT_1018_04fc + 1;
  }
  if (DAT_1018_00f3 <= DAT_1018_04fc) {
    DAT_1018_00f3 = 0xff;
    uVar9 = (undefined2)((ulong)DAT_1018_0540 >> 0x10);
    iVar3 = (int)DAT_1018_0540;
    if (*(int *)(iVar3 + 0x3e2) != 0 || *(int *)(iVar3 + 0x3e0) != 0) {
      iVar4 = 0;
      do {
        if ((*(int *)(iVar4 * 0x20 + iVar3 + 2) == 0 && *(int *)(iVar4 * 0x20 + iVar3) == 0) ||
           (*(int *)(iVar3 + iVar4 * 0x20 + 0x18) != 0)) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x20);
      if (*(int *)(iVar4 * 0x20 + iVar3 + 2) != 0 || *(int *)(iVar4 * 0x20 + iVar3) != 0) {
        FUN_1008_c5f8(iVar4,0);
        FUN_1010_58ec(iVar4 * 0x20 + (int)DAT_1018_0540,DAT_1018_0540._2_2_);
        FUN_1000_05a0(iVar4 * 0x20 + (int)DAT_1018_0540,DAT_1018_0540._2_2_,
                      (int)DAT_1018_0540 + 0x3e0,DAT_1018_0540._2_2_,0x20);
        FUN_1008_c5f8(iVar4,1);
        local_6._2_2_ = 0x1e;
        iVar3 = 0x1e;
        while( true ) {
          iVar4 = (int)DAT_1018_0540;
          uVar9 = (undefined2)((ulong)DAT_1018_0540 >> 0x10);
          if ((iVar3 < 0) ||
             (*(int *)(iVar3 * 0x20 + iVar4 + 2) == 0 && *(int *)(iVar3 * 0x20 + iVar4) == 0))
          break;
          iVar4 = iVar3 * 0x20 + iVar4;
          FUN_1000_05a0(iVar4 + 0x20,uVar9,iVar4,uVar9,0x20);
          iVar3 = iVar3 + -1;
        }
        *(undefined2 *)(iVar4 + iVar3 * 0x20 + 0x22) = 0;
        *(undefined2 *)(iVar4 + iVar3 * 0x20 + 0x20) = 0;
        if (iVar3 == 0x1e) {
          DAT_1018_00f3 = 0xff;
        }
        else {
          DAT_1018_00f3 = (char)((int)(100 - (uint)DAT_1018_04fc) / (0x1f - iVar3)) + DAT_1018_04fc;
        }
      }
    }
  }
  return;
}



/* ==== FUN_1010_5f26 @ 1010:5f26 ==== 
 * signature: undefined __cdecl16far FUN_1010_5f26(void)
 * body: 1010:5f26-1010:5f48
 */

void __cdecl16far
FUN_1010_5f26(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  uVar2 = 2;
  uVar1 = GLOBALALLOC(unaff_CS,param_1,param_2);
  *param_3 = uVar1;
  GLOBALLOCK(0x1088,uVar1,uVar2);
  return;
}



/* ==== FUN_1010_5f4a @ 1010:5f4a ==== 
 * signature: undefined __cdecl16far FUN_1010_5f4a(void)
 * body: 1010:5f4a-1010:5f5f
 */

void __cdecl16far FUN_1010_5f4a(undefined2 param_1)

{
  undefined2 uVar1;
  
  uVar1 = param_1;
  GLOBALUNLOCK();
  GLOBALFREE(0x1088,param_1,uVar1);
  return;
}



/* ==== FUN_1010_5f60 @ 1010:5f60 ==== 
 * signature: undefined __cdecl16far FUN_1010_5f60(void)
 * body: 1010:5f60-1010:628e
 */

undefined2 __cdecl16far
FUN_1010_5f60(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int param_6,undefined2 param_7,undefined2 param_8,undefined2 param_9,
             undefined2 param_10)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int local_306;
  int iStack_304;
  int iStack_302;
  int iStack_300;
  undefined1 local_106 [256];
  int local_6;
  int local_4;
  
  lVar4 = CONCAT22(DAT_1018_0906,DAT_1018_0904);
  uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
  local_4 = 0;
  local_6 = 0;
  local_106[0] = 0;
  if (DAT_1018_0906 == 0 && DAT_1018_0904 == 0) {
    uVar5 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
    lVar1 = CONCAT22(DAT_1018_0906,DAT_1018_0904);
    if ((DAT_1018_0900 != 0 || DAT_1018_08fe != 0) &&
       (uVar5 = uVar7, lVar1 = lVar4, DAT_1018_0456 != 0)) {
      lVar4 = (*DAT_1018_0a9e)();
      uVar5 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
      DAT_1018_0906 = (int)((ulong)lVar4 >> 0x10);
      DAT_1018_0904 = (int)lVar4;
      if (lVar4 == 0) {
        local_6 = -10;
        local_4 = -1;
        lVar1 = 0;
      }
      else {
        pcVar6 = (code *)(*DAT_1018_0a8c)();
        DAT_1018_10d6 = (undefined2)((ulong)pcVar6 >> 0x10);
        DAT_1018_10d4 = (code *)pcVar6;
        uVar5 = (*DAT_1018_0a8c)();
        lVar1 = CONCAT22(DAT_1018_0906,DAT_1018_0904);
      }
    }
    DAT_1018_0906 = (int)((ulong)lVar1 >> 0x10);
    DAT_1018_0904 = (int)lVar1;
    DAT_1018_10ce = (undefined2)((ulong)uVar5 >> 0x10);
    DAT_1018_10cc = (undefined2)uVar5;
    uVar3 = unaff_CS;
    if ((DAT_1018_08fc != 0 || DAT_1018_08fa != 0) && (lVar1 == 0)) {
      uVar3 = 0x1088;
      DAT_1018_0904 = LOADLIBRARY(unaff_CS,DAT_1018_08fa);
      uVar5 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
      DAT_1018_0906 = 0;
      if (DAT_1018_0904 == 0) {
        local_6 = -10;
        local_4 = -1;
        lVar1 = 0;
      }
      else {
        pcVar6 = (code *)GETPROCADDRESS(0x1088,0x79fe,0x1010);
        DAT_1018_10d6 = (undefined2)((ulong)pcVar6 >> 0x10);
        DAT_1018_10d4 = (code *)pcVar6;
        uVar3 = 0x1088;
        uVar5 = GETPROCADDRESS(0x1088,0x7a02,0x1010);
        lVar1 = CONCAT22(DAT_1018_0906,DAT_1018_0904);
        DAT_1018_05d2 = 1;
      }
    }
    unaff_CS = uVar3;
    uVar7 = uVar5;
    lVar4 = lVar1;
    if (lVar1 == 0) {
      local_6 = -0xb;
      local_4 = -1;
    }
  }
  DAT_1018_0906 = (int)((ulong)lVar4 >> 0x10);
  DAT_1018_0904 = (int)lVar4;
  DAT_1018_10ce = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1018_10cc = (undefined2)uVar7;
  if (local_4 == 0 && local_6 == 0) {
    uVar3 = 0x1088;
    iVar8 = DAT_1018_044c;
    SETTIMER(unaff_CS,0,0,0xfa,0x4d2);
    uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
    if ((DAT_1018_0456 != 0) && (uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc), DAT_1018_05d2 == 0))
    {
      uVar3 = 0x1010;
      iVar2 = DAT_1018_052c;
      local_6 = _WOWCALLPROC32(DAT_1018_10d4,DAT_1018_10d6,0x3a1,0,10,0,DAT_1018_052a + 0x16,
                               DAT_1018_052c,param_1,param_2,param_3,param_4,DAT_1018_044c,0,
                               DAT_1018_052a + 0x10,DAT_1018_052c,param_5,param_6,param_7,param_8,
                               param_9,0,param_10,0,local_106);
      local_4 = iVar2;
      uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
      if ((local_6 == -1) &&
         ((uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc), iVar2 == -1 &&
          (uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc), DAT_1018_08fc != 0 || DAT_1018_08fa != 0))
         )) {
        _WOWCALLPROC32(DAT_1018_10d4,DAT_1018_10d6,0x3a1,0,10,0,0,0,0,0,0,0,DAT_1018_044c,0,0,0,0,0,
                       0,0,0,0,0,0,0,0,iVar8);
        DAT_1018_10ce = 0;
        DAT_1018_10cc = 0;
        if (DAT_1018_0442 != 0 || DAT_1018_0440 != (code *)0x0) {
          (*DAT_1018_0440)(0x1010,DAT_1018_0904,DAT_1018_0906);
        }
        iStack_300 = DAT_1018_08fc;
        iStack_302 = DAT_1018_08fa;
        iStack_304 = 0x1010;
        uVar3 = 0x1088;
        local_306 = 0x617b;
        DAT_1018_0904 = LOADLIBRARY();
        DAT_1018_0906 = 0;
        if (DAT_1018_0904 == 0) {
          local_6 = -10;
          local_4 = -1;
          uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
        }
        else {
          iStack_304 = 0x1010;
          local_306 = 0x79fe;
          iStack_302 = DAT_1018_0904;
          pcVar6 = (code *)GETPROCADDRESS(0x1088);
          DAT_1018_10d6 = (undefined2)((ulong)pcVar6 >> 0x10);
          DAT_1018_10d4 = (code *)pcVar6;
          iStack_304 = DAT_1018_0904;
          local_306 = 0x1010;
          uVar3 = 0x1088;
          uVar7 = GETPROCADDRESS(0x1088,0x7a02);
          DAT_1018_05d2 = 1;
        }
      }
    }
    DAT_1018_10ce = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_10cc = (undefined2)uVar7;
    if (DAT_1018_05d2 != 0) {
      local_306 = DAT_1018_052c;
      local_6 = (*DAT_1018_10d4)(uVar3,local_106);
      uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
      local_4 = local_6 >> 0xf;
    }
    DAT_1018_10ce = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_10cc = (undefined2)uVar7;
    local_306 = DAT_1018_044c;
    unaff_CS = 0x1088;
    KILLTIMER(uVar3,0x4d2);
    lVar4 = CONCAT22(DAT_1018_0906,DAT_1018_0904);
    uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
  }
  DAT_1018_0906 = (int)((ulong)lVar4 >> 0x10);
  DAT_1018_0904 = (int)lVar4;
  DAT_1018_10ce = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1018_10cc = (undefined2)uVar7;
  if (-1 < local_4) {
    return 0;
  }
  if (((param_5 != -1) || (param_6 != -1)) && ((param_5 != -3 || (param_6 != -1)))) {
    _WSPRINTF(unaff_CS,&local_306);
    LSTRCAT(0x1088,local_106,unaff_SS,&local_306);
    FUN_1008_ba0a(&local_306);
    lVar4 = CONCAT22(DAT_1018_0906,DAT_1018_0904);
    uVar7 = CONCAT22(DAT_1018_10ce,DAT_1018_10cc);
  }
  DAT_1018_0906 = (int)((ulong)lVar4 >> 0x10);
  DAT_1018_0904 = (int)lVar4;
  DAT_1018_10ce = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1018_10cc = (undefined2)uVar7;
  return 2;
}



/* ==== FUN_1010_6290 @ 1010:6290 ==== 
 * signature: undefined __cdecl16far FUN_1010_6290(void)
 * body: 1010:6290-1010:6306
 */

void __cdecl16far FUN_1010_6290(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined1 local_c;
  undefined1 local_b;
  uint local_a;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  FUN_1000_0a06(&local_c);
  FUN_1000_0a40(&local_6);
  _WSPRINTF(0x1000,param_1,param_2,0x71d0,0x1010,local_b,local_c,local_a % 100,local_6,local_5,
            local_4);
  if (param_3 == 0) {
    iVar1 = LSTRLEN(0x1088,param_1);
    *(undefined1 *)(iVar1 + param_1 + -3) = 0;
  }
  return;
}



/* ==== FUN_1010_6308 @ 1010:6308 ==== 
 * signature: undefined __cdecl16far FUN_1010_6308(void)
 * body: 1010:6308-1010:643b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __cdecl16far FUN_1010_6308(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  undefined2 uVar3;
  undefined1 local_10e [256];
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar2 = FUN_1000_0e4d(0x100);
  *param_1 = iVar2;
  param_1[1] = in_DX;
  local_6 = *param_1;
  local_4 = in_DX;
  if (param_3 == 0) {
    GETWINDOWSDIRECTORY(0x1000,0x100,local_10e);
    in_DX = extraout_DX;
    cVar1 = FUN_1010_6b9a(local_10e);
    if (cVar1 != '\\') {
      LSTRCAT(0x1010,0x704e,0x1010,local_10e);
      in_DX = extraout_DX_00;
    }
    FUN_1010_585c(local_6,local_4,local_10e);
  }
  else {
    local_e = 0x47;
    local_d = 0x4c;
    local_c = (undefined1)param_3;
    local_b = 0;
    FUN_1008_2a44(local_6,in_DX,&local_e);
    if (param_3 == 0x5f) {
      FUN_1010_3818(local_6,local_4);
      iVar2 = LSTRLEN(0x1010,local_6);
      LSTRCPY(0x1088,0x72f8,0x1010,iVar2 + local_6 + -3);
      in_DX = extraout_DX_01;
    }
  }
  local_a = FUN_1010_3ca8(local_6,local_4,1,1);
  local_8 = in_DX;
  if (-1 < in_DX) {
    uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    iVar2 = (int)_DAT_1018_052a;
    FUN_1010_4e6e(*(undefined2 *)(iVar2 + 0x14),local_a,in_DX,
                  *(undefined2 *)(iVar2 + param_4 * 4 + 0x2a),
                  *(undefined2 *)(iVar2 + param_4 * 4 + 0x2c),0,0);
    FUN_1010_3fb6(local_a,local_8);
  }
  else {
    FUN_1008_ba0a(DAT_1018_0026,DAT_1018_0028);
  }
  return -1 >= in_DX;
}



/* ==== FUN_1010_643c @ 1010:643c ==== 
 * signature: undefined __cdecl16far FUN_1010_643c(void)
 * body: 1010:643c-1010:6690
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1010_643c(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  int extraout_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 uVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined1 local_306 [512];
  char local_106 [256];
  undefined2 local_6;
  int local_4;
  
  if ((DAT_1018_048c != 0 || DAT_1018_048a != 0) && (FUN_1008_a494(local_106), local_106[0] != '\0')
     ) {
    FUN_1010_1dba(0x7136,0x1010,local_306);
    uVar4 = 0x1010;
    cVar1 = FUN_1010_6b9a(local_306);
    if (cVar1 != '\\') {
      uVar4 = 0x1088;
      LSTRCAT(0x1010,0x704e,0x1010,local_306);
    }
    LSTRCAT(uVar4,local_106,unaff_SS,local_306);
    iVar3 = extraout_DX;
    local_6 = FUN_1010_3ca8(local_306);
    if (-1 < iVar3) {
      local_4 = iVar3;
      FUN_1008_a494(local_106);
      FUN_1010_1e46(0x7454,0x1010,local_106);
      FUN_1008_a494(local_106);
      FUN_1010_1e46(0x7a06,0x1010,local_106);
      FUN_1008_a494(local_106);
      FUN_1010_1e46(0x7a08,0x1010,local_106);
      FUN_1008_a494(local_106);
      FUN_1010_1e46(0x7a0a,0x1010,local_106);
      FUN_1010_6290(local_106);
      FUN_1010_1e46(0x7a0c,0x1010,local_106);
      if ((param_2 == -1) && (param_1 == 0)) {
        FUN_1010_1e46(0x7a16,0x1010,0x7a0e,0x1010);
        uVar4 = 0x1010;
        pcVar7 = (char *)0x7106;
      }
      else {
        FUN_1010_1e46(0x7a16,0x1010,0x7a1a,0x1010);
        uVar4 = (undefined2)((ulong)DAT_1018_08d8 >> 0x10);
        pcVar7 = (char *)DAT_1018_08d8;
        if (*DAT_1018_08d8 == '\0') {
          uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
          iVar3 = (int)DAT_1018_0522;
          uVar5 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
          if (*(char *)((int)_DAT_1018_052a + 0x18) == '\0') {
            uVar4 = *(undefined2 *)(iVar3 + 6);
            pcVar7 = (char *)*(undefined2 *)(iVar3 + 4);
          }
          else if (*(char *)((int)_DAT_1018_052a + 0x18) == '\x01') {
            uVar4 = *(undefined2 *)(iVar3 + 10);
            pcVar7 = (char *)*(undefined2 *)(iVar3 + 8);
          }
          else {
            uVar4 = *(undefined2 *)(iVar3 + 0x1e);
            pcVar7 = (char *)*(undefined2 *)(iVar3 + 0x1c);
          }
        }
      }
      FUN_1010_1e46(0x7a18,0x1010,pcVar7,uVar4);
      if (param_1 != 0) {
        FUN_1010_1e46(0x7a18,0x1010,0x7a22,0x1010);
      }
      FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,DAT_1018_048e,DAT_1018_0490,0x7800);
      uVar4 = _DAT_1018_08de;
      uVar5 = DAT_1018_08dc;
      uVar6 = _DAT_1018_08de;
      uVar8 = local_6;
      iVar3 = local_4;
      uVar2 = LSTRLEN(0x1008,DAT_1018_08dc);
      FILEWRITE(uVar2,uVar4,uVar5,uVar6,uVar8);
      FUN_1010_3fb6(local_6,local_4,iVar3);
    }
  }
  return;
}



/* ==== FUN_1010_6692 @ 1010:6692 ==== 
 * signature: undefined __cdecl16far FUN_1010_6692(void)
 * body: 1010:6692-1010:6b61
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1010_6692(undefined2 param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4)

{
  byte bVar1;
  ulong uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int extraout_DX;
  byte *pbVar7;
  byte *pbVar8;
  int unaff_SS;
  bool bVar9;
  undefined2 uVar10;
  undefined1 local_118 [256];
  undefined1 local_18 [4];
  uint local_14;
  uint local_12;
  int local_10;
  undefined2 local_c;
  int local_a;
  char local_7;
  byte *local_6;
  int local_4;
  
  if (DAT_1018_0520 != '\x01') {
    local_14 = *(byte *)(DAT_1018_00f4 + 1) & 0x3f;
    FUN_1008_a4ae(param_1,param_2,DAT_1018_00f4 + 3,
                  DAT_1018_00f6 + (-(uint)(0xfffc < DAT_1018_00f4) & 0x8c),0x200);
    iVar6 = DAT_1018_00f6 + (-(uint)(0xfffc < DAT_1018_00f4) & 0x8c);
    uVar3 = FUN_1008_c430(DAT_1018_00f4 + 3,iVar6);
    local_4 = iVar6;
    FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,uVar3,iVar6,0x7800);
    FUN_1008_c430(uVar3,local_4);
    local_4 = iVar6;
    FUN_1008_a494(local_118);
    if ((*(byte *)(DAT_1018_00f4 + 1) & 0x80) == 0) {
      LSTRCPY(0x1008,0x7292,0x1010,local_18);
      iVar6 = extraout_DX;
      iVar4 = FUN_1008_4b84(local_14,param_1,param_2,param_3,param_4,local_118);
      if (iVar6 != 0 || iVar4 != 0) {
        *param_3 = 0;
      }
      if (DAT_1018_0456 == 0) {
        if ((local_14 == 0) && (*(char *)(DAT_1018_00f4 + 2) == '\0')) {
          Ordinal_5(0x1008,0,0,DAT_1018_08dc,_DAT_1018_08de,1,0,param_1,param_2,1,0);
        }
      }
      else {
        DAT_1018_08e0 = 1;
        uVar10 = _DAT_1018_08de;
        iVar6 = LSTRLEN(0x1008,DAT_1018_08dc);
        local_12 = iVar6 + 1;
        local_10 = (int)local_12 >> 0xf;
        iVar6 = DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c);
        uVar3 = _DAT_1018_08de;
        if (*(char *)(DAT_1018_00f4 + 2) == '\x03') {
          uVar3 = thunk_FUN_1000_0f30(DAT_1018_08dc,_DAT_1018_08de,uVar10);
          uVar2 = (ulong)_DAT_1018_08dc >> 0x10;
          pbVar7 = (byte *)_DAT_1018_08dc;
          *(undefined2 *)_DAT_1018_08dc = uVar3;
          *(int *)(pbVar7 + 2) = iVar6;
          local_12 = 4;
          local_10 = 0;
        }
        else if (*(char *)(DAT_1018_00f4 + 2) == '\x02') {
          local_6 = DAT_1018_08dc;
          for (pbVar7 = DAT_1018_08dc; *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
            if (*pbVar7 == 0x7f) {
              *pbVar7 = 0;
            }
          }
          pbVar7[1] = 0;
        }
        else if (*(char *)(DAT_1018_00f4 + 2) == '\x04') {
          bVar9 = false;
          local_7 = '\0';
          local_10 = 0;
          local_12 = 0;
          local_c = _DAT_1018_08de;
          pbVar8 = DAT_1018_08dc;
          for (pbVar7 = DAT_1018_08dc; *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
            if ((*(byte *)((char)*pbVar7 + 0x1d9) & 2) != 0) {
              *pbVar7 = *pbVar7 - 0x20;
            }
            bVar1 = *pbVar7;
            if (((*(byte *)((char)bVar1 + 0x1d9) & 4) != 0) ||
               (('@' < (char)bVar1 && ((char)bVar1 < 'G')))) {
              if (bVar9) {
                if ((char)*pbVar7 < ':') {
                  local_a = (char)*pbVar7 + -0x30;
                }
                else {
                  local_a = (char)*pbVar7 + -0x37;
                }
                *pbVar8 = (byte)local_a | local_7 << 4;
                bVar9 = 0xfffe < local_12;
                local_12 = local_12 + 1;
                local_10 = local_10 + (uint)bVar9;
                bVar9 = false;
                pbVar8 = pbVar8 + 1;
              }
              else {
                if ((char)*pbVar7 < ':') {
                  local_7 = *pbVar7 - 0x30;
                }
                else {
                  local_7 = *pbVar7 - 0x37;
                }
                bVar9 = true;
              }
            }
          }
        }
        if ((*(byte *)(DAT_1018_00f4 + 1) & 0x40) == 0) {
          puVar5 = local_118;
        }
        else {
          puVar5 = (undefined1 *)0x0;
          unaff_SS = 0;
        }
        local_4 = unaff_SS;
        iVar6 = FUN_1008_4a8e(local_14,param_1,param_2,puVar5,unaff_SS,
                              (int)*(char *)(DAT_1018_00f4 + 2),DAT_1018_08dc,_DAT_1018_08de,
                              local_12,local_10,1);
        if (iVar6 != 0) {
          return 1;
        }
        if (*(char *)(DAT_1018_00f4 + 2) == '\x03') {
          uVar3 = (undefined2)((ulong)_DAT_1018_08dc >> 0x10);
          _WSPRINTF(0x1008,(byte *)_DAT_1018_08dc,uVar3,0x71b6,0x1010,*(undefined2 *)_DAT_1018_08dc,
                    *(undefined2 *)((byte *)_DAT_1018_08dc + 2));
        }
      }
    }
    else if ((local_14 == 0) || (DAT_1018_0456 != 0)) {
      iVar6 = DAT_1018_00f6 + (-(uint)(0xfffe < DAT_1018_00f4) & 0x8c);
      if ((*(byte *)(DAT_1018_00f4 + 1) & 0x40) == 0) {
        FUN_1008_43e4(param_1,param_2,local_14);
      }
      else {
        iVar4 = _WOWCALLPROC32(DAT_1018_097c,DAT_1018_097e,9,0,5,0,
                               *(undefined2 *)(local_14 * 4 + 0x198),
                               *(undefined2 *)(local_14 * 4 + 0x19a),param_1,param_2,0,0,0x3f,0,
                               &local_6);
        if (iVar6 == 0 && iVar4 == 0) {
          _WOWCALLPROC32(DAT_1018_0994,DAT_1018_0996,1,0,2,0,local_6,local_4,local_118);
          _WOWCALLPROC32(DAT_1018_0988,DAT_1018_098a,0,0,1,0,local_6,local_4);
        }
      }
    }
    if ((*(byte *)(DAT_1018_00f4 + 1) & 0x80) == 0) {
      if (*(char *)(DAT_1018_00f4 + 2) == '\x04') {
        iVar6 = DAT_1018_00f6 + (-(uint)(0xfffc < DAT_1018_00f4) & 0x8c);
        uVar3 = FUN_1008_c430(DAT_1018_00f4 + 3,iVar6);
        local_4 = iVar6;
        FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,uVar3,iVar6,0x7800);
      }
      FUN_1008_b61a(param_1,param_2,DAT_1018_08dc,_DAT_1018_08de,param_3,param_4,local_118);
    }
  }
  return 0;
}



/* ==== FUN_1010_6b62 @ 1010:6b62 ==== 
 * signature: undefined __cdecl16far FUN_1010_6b62(void)
 * body: 1010:6b62-1010:6b98
 */

char * __cdecl16far FUN_1010_6b62(char *param_1,undefined2 param_2,int param_3)

{
  undefined2 unaff_CS;
  char *pcVar1;
  
  pcVar1 = (char *)CONCAT22(param_2,param_1);
  while( true ) {
    if (*pcVar1 == '\0') {
      return (char *)0x0;
    }
    if (*pcVar1 == param_3) break;
    pcVar1 = (char *)ANSINEXT(unaff_CS,(char *)pcVar1);
    unaff_CS = 0x1088;
  }
  return (char *)pcVar1;
}



/* ==== FUN_1010_6b9a @ 1010:6b9a ==== 
 * signature: undefined __cdecl16far FUN_1010_6b9a(void)
 * body: 1010:6b9a-1010:6bd0
 */

char __cdecl16far FUN_1010_6b9a(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined2 unaff_CS;
  char *pcVar2;
  undefined2 local_4;
  
  local_4 = param_2;
  pcVar2 = (char *)CONCAT22(param_2,param_1);
  while (param_2 = (undefined2)((ulong)pcVar2 >> 0x10), pcVar1 = (char *)pcVar2, *pcVar2 != '\0') {
    local_4 = param_2;
    pcVar2 = (char *)ANSINEXT(unaff_CS,pcVar1);
    param_1 = pcVar1;
    unaff_CS = 0x1088;
  }
  return *param_1;
}



/* ==== FUN_1010_6bd2 @ 1010:6bd2 ==== 
 * signature: undefined __cdecl16far FUN_1010_6bd2(void)
 * body: 1010:6bd2-1010:6c10
 */

char * __cdecl16far FUN_1010_6bd2(char *param_1,undefined2 param_2,int param_3)

{
  undefined2 unaff_CS;
  char *pcVar1;
  
  pcVar1 = (char *)CONCAT22(param_2,param_1);
  while (*pcVar1 != '\0') {
    if (*pcVar1 == param_3) {
      param_1 = (char *)pcVar1;
    }
    pcVar1 = (char *)ANSINEXT(unaff_CS,(char *)pcVar1);
    unaff_CS = 0x1088;
  }
  return param_1;
}



/* ==== FUN_1010_6c12 @ 1010:6c12 ==== 
 * signature: undefined __cdecl16far FUN_1010_6c12(void)
 * body: 1010:6c12-1010:6c67
 */

char * __cdecl16far
FUN_1010_6c12(char *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 in_DX;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *local_6;
  
  pcVar4 = (char *)CONCAT22(in_DX,param_1);
  local_6 = param_1;
  while (iVar2 = (int)((ulong)pcVar4 >> 0x10), pcVar3 = (char *)pcVar4, *pcVar3 != '\0') {
    iVar1 = FUN_1000_0398(param_3,param_4,(int)*pcVar3);
    if (iVar2 == 0 && iVar1 == 0) {
      local_6 = pcVar3;
    }
    pcVar4 = (char *)ANSINEXT(0x1000,pcVar3);
    param_2 = (undefined2)((ulong)pcVar4 >> 0x10);
  }
  return local_6;
}



/* ==== FUN_1010_6c68 @ 1010:6c68 ==== 
 * signature: undefined __cdecl16far FUN_1010_6c68(void)
 * body: 1010:6c68-1010:6cab
 */

void __cdecl16far
FUN_1010_6c68(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  char *pcVar1;
  int iVar2;
  int in_DX;
  int iVar3;
  
  pcVar1 = (char *)FUN_1010_6c12(param_1,param_2,param_3,param_4);
  iVar3 = in_DX;
  iVar2 = FUN_1000_0398(param_3,param_4,(int)*pcVar1);
  if (iVar3 == 0 && iVar2 == 0) {
    pcVar1 = pcVar1 + 1;
  }
  *pcVar1 = '\0';
  return;
}



/* ==== FUN_1010_7096 @ 1010:7096 ==== 
 * signature: undefined FUN_1010_7096(void)
 * body: 1010:7096-1010:7097
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10107a36) overlaps instruction at (ram,0x10107a33)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10107aad) */
/* WARNING: Removing unreachable block (ram,0x10107956) */
/* WARNING: Removing unreachable block (ram,0x10107641) */
/* WARNING: Removing unreachable block (ram,0x1010743a) */
/* WARNING: Removing unreachable block (ram,0x101073d4) */
/* WARNING: Removing unreachable block (ram,0x10107384) */
/* WARNING: Removing unreachable block (ram,0x10107403) */
/* WARNING: Removing unreachable block (ram,0x10107409) */
/* WARNING: Removing unreachable block (ram,0x10107370) */
/* WARNING: Removing unreachable block (ram,0x101073b9) */
/* WARNING: Removing unreachable block (ram,0x1010758b) */
/* WARNING: Removing unreachable block (ram,0x10107639) */
/* WARNING: Removing unreachable block (ram,0x10107898) */
/* WARNING: Removing unreachable block (ram,0x101079c1) */
/* WARNING: Removing unreachable block (ram,0x10107aa0) */
/* WARNING: Removing unreachable block (ram,0x101078b1) */
/* WARNING: Removing unreachable block (ram,0x10107824) */
/* WARNING: Removing unreachable block (ram,0x101076ad) */
/* WARNING: Removing unreachable block (ram,0x10107667) */
/* WARNING: Removing unreachable block (ram,0x10107559) */
/* WARNING: Removing unreachable block (ram,0x10107431) */
/* WARNING: Removing unreachable block (ram,0x10107434) */
/* WARNING: Removing unreachable block (ram,0x101073ba) */
/* WARNING: Removing unreachable block (ram,0x10107246) */
/* WARNING: Removing unreachable block (ram,0x10107249) */
/* WARNING: Removing unreachable block (ram,0x101071d6) */
/* WARNING: Removing unreachable block (ram,0x101072bc) */
/* WARNING: Removing unreachable block (ram,0x10107462) */
/* WARNING: Removing unreachable block (ram,0x1010743c) */
/* WARNING: Removing unreachable block (ram,0x10107444) */
/* WARNING: Removing unreachable block (ram,0x101074bf) */
/* WARNING: Removing unreachable block (ram,0x101074b7) */
/* WARNING: Removing unreachable block (ram,0x101075af) */
/* WARNING: Removing unreachable block (ram,0x101075b4) */
/* WARNING: Removing unreachable block (ram,0x101075c8) */
/* WARNING: Removing unreachable block (ram,0x10107626) */
/* WARNING: Removing unreachable block (ram,0x101075e2) */
/* WARNING: Removing unreachable block (ram,0x101075e9) */
/* WARNING: Removing unreachable block (ram,0x10107625) */
/* WARNING: Removing unreachable block (ram,0x101075eb) */
/* WARNING: Removing unreachable block (ram,0x101076b1) */
/* WARNING: Removing unreachable block (ram,0x10107744) */
/* WARNING: Removing unreachable block (ram,0x10107860) */
/* WARNING: Removing unreachable block (ram,0x101078d6) */
/* WARNING: Removing unreachable block (ram,0x101078e1) */
/* WARNING: Removing unreachable block (ram,0x10107983) */
/* WARNING: Removing unreachable block (ram,0x10107986) */
/* WARNING: Removing unreachable block (ram,0x1010798c) */
/* WARNING: Removing unreachable block (ram,0x1010799b) */
/* WARNING: Removing unreachable block (ram,0x101079bd) */
/* WARNING: Removing unreachable block (ram,0x1010799d) */
/* WARNING: Removing unreachable block (ram,0x101079c2) */
/* WARNING: Removing unreachable block (ram,0x1010742e) */
/* WARNING: Removing unreachable block (ram,0x101077d7) */
/* WARNING: Removing unreachable block (ram,0x101077e9) */
/* WARNING: Removing unreachable block (ram,0x1010782d) */
/* WARNING: Removing unreachable block (ram,0x1010785c) */
/* WARNING: Removing unreachable block (ram,0x1010794b) */
/* WARNING: Removing unreachable block (ram,0x1010736c) */
/* WARNING: Removing unreachable block (ram,0x101078b4) */
/* WARNING: Removing unreachable block (ram,0x101078c4) */
/* WARNING: Removing unreachable block (ram,0x1010791c) */
/* WARNING: Removing unreachable block (ram,0x101078cc) */
/* WARNING: Removing unreachable block (ram,0x1010793d) */
/* WARNING: Removing unreachable block (ram,0x10107243) */
/* WARNING: Removing unreachable block (ram,0x10107185) */
/* WARNING: Removing unreachable block (ram,0x10107187) */
/* WARNING: Removing unreachable block (ram,0x101071ec) */

void FUN_1010_7096(void)

{
  char *pcVar1;
  byte *pbVar2;
  uint *puVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  byte bVar6;
  long lVar7;
  int iVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  uint uVar15;
  byte bVar18;
  undefined4 in_EAX;
  ulong uVar16;
  ulong uVar17;
  undefined3 uVar19;
  char cVar23;
  int iVar20;
  byte bVar24;
  uint uVar21;
  undefined4 in_ECX;
  ulong uVar22;
  int in_DX;
  int iVar25;
  int iVar26;
  int iVar27;
  byte *pbVar28;
  byte *pbVar29;
  undefined4 in_EBX;
  undefined2 uVar31;
  int *piVar32;
  int *piVar33;
  int *piVar34;
  undefined2 *puVar35;
  int *piVar36;
  undefined2 *puVar37;
  undefined1 *puVar38;
  undefined1 *puVar39;
  int *piVar40;
  int *piVar41;
  undefined2 *puVar42;
  undefined2 *puVar43;
  undefined2 *puVar44;
  undefined2 *puVar45;
  undefined2 *puVar46;
  undefined2 *puVar47;
  int *piVar48;
  undefined2 *puVar49;
  undefined1 *puVar50;
  undefined1 *puVar51;
  undefined1 *puVar52;
  uint *puVar53;
  undefined1 *puVar54;
  undefined1 *puVar55;
  undefined1 *puVar57;
  undefined1 *puVar58;
  undefined1 *puVar59;
  undefined1 *puVar60;
  undefined2 *puVar61;
  int *piVar62;
  int unaff_BP;
  byte *pbVar63;
  uint uVar64;
  char *pcVar65;
  int iVar66;
  uint uVar67;
  undefined1 *puVar68;
  undefined2 *puVar69;
  undefined2 *puVar70;
  undefined2 *puVar71;
  uint *puVar72;
  uint *puVar73;
  char *pcVar74;
  undefined4 in_ESI;
  byte *pbVar75;
  uint *puVar76;
  int unaff_DI;
  uint *puVar77;
  char *pcVar78;
  byte *pbVar79;
  byte *pbVar80;
  char *pcVar81;
  char *pcVar82;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  long in_GS_OFFSET;
  bool bVar83;
  byte in_AF;
  bool bVar84;
  bool bVar85;
  bool bVar86;
  undefined1 auStack_12 [3];
  undefined1 uStack_f;
  undefined1 auStack_e [14];
  byte *pbVar30;
  undefined1 *puVar56;
  
  iVar20 = (int)in_EBX;
  iVar66 = (int)in_ESI;
  *(byte *)(iVar20 + iVar66) = *(byte *)(iVar20 + iVar66) & (byte)in_EAX;
  uVar31 = (undefined2)((ulong)in_EBX >> 0x10);
  puVar77 = (uint *)(unaff_DI + -1);
  cVar23 = (char)((ulong)in_ECX >> 8);
  *(char *)(iVar20 + 2) = *(char *)(iVar20 + 2) + cVar23;
  iVar26 = iVar20 + 3;
  *(byte *)(iVar26 + iVar66) = *(byte *)(iVar26 + iVar66) & (byte)in_EAX;
  uVar15 = (uint)((ulong)in_ESI >> 0x10);
  pcVar1 = (char *)(iVar26 + iVar66 + -1);
  *pcVar1 = *pcVar1 + (char)auStack_e;
  uVar14 = (undefined2)((ulong)in_ECX >> 0x10);
  *(char *)(iVar26 + iVar66) = *(char *)(iVar26 + iVar66) + (char)&uStack_f;
  *(char *)puVar77 = (char)*puVar77 + (char)((uint)&uStack_f >> 8);
  piVar32 = (int *)((uint)auStack_12 ^ *(uint *)(iVar66 + 0x25));
  uVar17 = CONCAT31((int3)((ulong)CONCAT22((int)((ulong)in_EAX >> 0x10),&uStack_f) >> 8),in_AF * -6)
           & 0xffff2030;
  uVar17 = CONCAT22((int)(uVar17 >> 0x10),
                    (int)CONCAT31((int3)(uVar17 >> 8),
                                  (byte)uVar17 + in_AF * -6 + (0x99 < (byte)uVar17) * -0x60)) &
           0xffff3230;
  bVar9 = (byte)uVar17 + in_AF * -6 + (0x99 < (byte)uVar17) * -0x60;
  uVar67 = (uint)(uVar17 >> 0x10);
  uVar17 = CONCAT22(uVar67,(int)CONCAT31((int3)(uVar17 >> 8),bVar9)) & 0xffff3230;
  *(uint *)(iVar26 + iVar66) = *(uint *)(iVar26 + iVar66) | (uint)piVar32;
  *(byte *)(iVar26 + iVar66) = *(byte *)(iVar26 + iVar66) & (byte)(uVar17 >> 8);
  pbVar75 = (byte *)(unaff_BP + 3 + iVar66);
  *pbVar75 = *pbVar75 ^ (byte)((uint)in_DX >> 8);
  *puVar77 = *puVar77 | (uint)piVar32;
  cVar10 = in(in_DX);
  *(char *)puVar77 = cVar10;
  *(char *)(iVar26 + iVar66) = *(char *)(iVar26 + iVar66) + (char)uVar17;
  pcVar65 = (char *)(iVar66 + -1);
  iVar27 = iVar20 + 5;
  pcVar65[iVar27] = pcVar65[iVar27] + (char)uVar17;
  pcVar78 = (char *)(unaff_DI + 1);
  iVar25 = in_DX + 1;
  *pcVar65 = *pcVar65 + cVar23;
  bVar9 = bVar9 & 0x20;
  pcVar78[iVar27] = pcVar78[iVar27] + cVar23;
  iVar26 = *piVar32;
  piVar34 = piVar32 + 1;
  pcVar65[iVar27] = pcVar65[iVar27] + bVar9;
  pcVar65[iVar27] = pcVar65[iVar27] + bVar9;
  iVar66 = iVar66 + -2;
  uVar13 = (undefined2)(uVar17 >> 0x10);
  uVar17 = (ulong)uVar67 << 0x10;
  pcVar78[iVar20 + 0x53] = pcVar78[iVar20 + 0x53] + (char)in_ECX;
  iVar20 = (int)in_ECX + -1;
  pbVar75 = (byte *)(iVar26 + 0x65);
  *pbVar75 = *pbVar75 & (byte)iVar20;
  if (*pbVar75 == 0) {
    iVar8 = iVar26 + 0x72;
    pcVar78[iVar8] = '\0';
    pcVar65 = (char *)piVar32[1];
    iVar66 = piVar32[2];
    iVar26 = piVar32[3];
    iVar27 = piVar32[5];
    iVar25 = piVar32[6];
    iVar20 = piVar32[7];
    uVar12 = piVar32[8];
    piVar33 = piVar32 + 9;
    if (pcVar78[iVar8] != '\0') {
      bVar9 = (byte)iVar20;
      pcVar65[iVar27 + 0x4e] = pcVar65[iVar27 + 0x4e] & bVar9;
      uVar17 = CONCAT22(uVar13,uVar12) | 10;
      cVar10 = (char)uVar17;
      *pcVar65 = *pcVar65 + cVar10;
      piVar32[8] = (int)uVar17;
      piVar32[7] = iVar25;
      pcVar65[iVar26 + 0x58] = pcVar65[iVar26 + 0x58] + (char)iVar25;
      piVar32[6] = iVar27;
      *(char *)(iVar27 + 0x49) = *(char *)(iVar27 + 0x49) + (char)iVar25;
      *(char *)(iVar27 + 0x4c) = *(char *)(iVar27 + 0x4c) + cVar10;
      *(char *)(iVar27 + 0x4c) = *(char *)(iVar27 + 0x4c) + cVar10;
      iVar66 = iVar66 + -1;
      pcVar65[0x53] = pcVar65[0x53] + (bVar9 - 1);
      piVar32[5] = iVar66;
      pcVar78 = pcVar65 + -1;
      piVar34 = piVar32 + 5;
      *(char *)(iVar27 + 0x4d) = *(char *)(iVar27 + 0x4d) + (char)iVar27;
      iVar27 = iVar27 + 1;
      iVar20 = iVar20 + -3;
      goto code_r0x10107152;
    }
    lVar7 = (long)*(int *)(iVar26 + 0x65) * 0x4d72;
    bVar83 = (int)lVar7 != lVar7;
    out(*(undefined1 *)piVar33[1],piVar33[5]);
    puVar77 = (uint *)piVar33[8];
    puVar68 = (undefined1 *)piVar33[9];
    pbVar63 = (byte *)piVar33[10];
    pbVar30 = (byte *)CONCAT22(uVar31,(byte *)piVar33[0xc]);
    iVar25 = piVar33[0xd];
    iVar26 = piVar33[0xe];
    uVar17 = CONCAT22(uVar13,piVar33[0xf]);
    piVar33[0xf] = piVar33[0xc];
    piVar33[0xe] = iVar26;
    piVar36 = (int *)((int)piVar33 + 0x1b);
    uVar22 = CONCAT22(uVar14,iVar26 + -1);
    out(*puVar68,iVar25);
    if (!bVar83) goto code_r0x10107208;
    puVar68 = (undefined1 *)*(undefined2 *)((int)piVar33 + 0x1b);
    puVar69 = (undefined2 *)*(undefined2 *)((int)piVar33 + 0x1d);
    pbVar63 = (byte *)*(undefined2 *)((int)piVar33 + 0x1f);
    pbVar28 = (byte *)*(undefined2 *)((int)piVar33 + 0x23);
    pbVar30 = (byte *)CONCAT22(uVar31,pbVar28);
    iVar25 = *(int *)((int)piVar33 + 0x25);
    uVar22 = CONCAT22(uVar14,*(undefined2 *)((int)piVar33 + 0x27));
    uVar14 = *(undefined2 *)((int)piVar33 + 0x29);
    uVar17 = CONCAT22(uVar13,uVar14);
    uVar5 = in(iVar25);
    *puVar68 = uVar5;
    puVar77 = (uint *)(puVar68 + 2);
    uVar5 = in(iVar25);
    puVar68[1] = uVar5;
    piVar36 = piVar33 + 0x16;
    if (bVar83) goto code_r0x10107208;
    if (piVar33 == (int *)0xffd4) {
      pbVar75 = (byte *)((ulong)uVar15 << 0x10);
      out(*(undefined1 *)puVar69,iVar25);
      piVar36 = (int *)0x0;
      goto code_r0x10107205;
    }
    (pbVar63 + (int)puVar77)[0x51] = (pbVar63 + (int)puVar77)[0x51] + (char)iVar25;
    pbVar30 = (byte *)CONCAT22(uVar31,pbVar28 + 1);
    out(*puVar69,iVar25);
    out(*(undefined1 *)(puVar69 + 1),iVar25);
    puVar35 = (undefined2 *)((int)*(undefined4 *)(pbVar28 + 0x45) * 0x7461);
    puVar70 = (undefined2 *)((int)puVar69 + 5);
    out(*(undefined2 *)((int)puVar69 + 3),iVar25);
    if (pbVar28 + 1 == (byte *)0x0) {
      puVar76 = puVar77;
      iVar26 = ((uint)puVar35 & 3) - (*puVar76 & 3);
      *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
      bVar24 = (byte)((uint)uVar14 >> 8);
      *(byte *)puVar77 = (byte)*puVar77 + (bVar24 & 0x75);
      pcVar78 = puVar68 + 3;
      bVar9 = in(iVar25);
      *(byte *)puVar77 = bVar9;
      *pcVar78 = *pcVar78 + (bVar24 & 100);
      *pcVar78 = *pcVar78;
      bVar24 = (byte)((uint)iVar25 >> 8);
      pbVar63[(int)puVar70] = pbVar63[(int)puVar70] ^ bVar24;
      bVar9 = (byte)(uVar17 & 0xffff0064);
      in_AF = 9 < (bVar9 & 0xf) | in_AF;
      uVar17 = CONCAT22((int)((uVar17 & 0xffff0064) >> 0x10),
                        (uint)(byte)(bVar9 + in_AF * -6 + (0x99 < bVar9) * -0x60)) & 0xffff3230;
      bVar9 = (byte)uVar17;
      *pcVar78 = '\0';
      pbVar63[(int)puVar70] = pbVar63[(int)puVar70] ^ bVar24;
      pbVar63[(int)puVar70] = pbVar63[(int)puVar70] ^ bVar24;
      *pcVar78 = *pcVar78;
      uVar17 = CONCAT22((int)(uVar17 >> 0x10),
                        (uint)(byte)(bVar9 + in_AF * -6 + (0x99 < bVar9) * -0x60)) & 0xffff2220;
      puVar68 = (undefined1 *)puVar35;
      goto code_r0x101071f8;
    }
code_r0x10107225:
    uVar13 = (undefined2)(uVar22 >> 0x10);
    iVar26 = (int)uVar22 + 1;
    uVar22 = CONCAT22(uVar13,iVar26);
    *(int *)((int)puVar35 + -2) = iVar25;
    puVar69 = (undefined2 *)(*(int *)(pbVar63 + (int)puVar77 + 0x72) * 0x736f);
    pbVar28 = (byte *)(puVar70 + 1);
    pbVar75 = (byte *)CONCAT22(uVar15,pbVar28);
    out(*puVar70,iVar25);
    pbVar79 = (byte *)pbVar30;
    bVar9 = (byte)uVar17;
    uVar19 = (undefined3)(uVar17 >> 8);
    if (pbVar63 == (byte *)0x0) {
      uVar17 = CONCAT31(uVar19,bVar9 - pbVar79[(int)pbVar28]);
      pbVar63 = (byte *)0x0;
      goto code_r0x1010728a;
    }
    *(undefined2 *)((int)puVar69 + -2) = puVar77;
    pbVar80 = pbVar63 + 100;
    pbVar63 = (byte *)(byte *)((long)*(int *)pbVar80 * 0x776f);
    if ((byte *)(long)(int)pbVar63 == (byte *)((long)*(int *)pbVar80 * 0x776f)) {
      *(undefined2 *)((int)puVar69 + -4) = pbVar79;
      iVar26 = *(int *)((int)puVar69 + -4);
      *(undefined2 *)((int)puVar69 + -4) = pbVar79;
      pbVar79[(int)pbVar28] = pbVar79[(int)pbVar28] + bVar9;
      pbVar63 = pbVar63 + 1;
      *(undefined1 **)(undefined1 *)((int)puVar69 + -7) = (undefined1 *)((int)puVar69 + -5);
      *(undefined2 *)((int)puVar69 + -9) = (byte *)((int)puVar77 + 1);
      uVar67 = *(uint *)(pbVar63 + (int)puVar70 + 1);
      puVar37 = (undefined2 *)((int)puVar69 + -0xb);
      puVar69 = (undefined2 *)((int)puVar69 + -0xb);
      *puVar37 = pbVar79;
      uVar22 = CONCAT22(uVar13,iVar26 + -2);
      pbVar75 = (byte *)CONCAT22(uVar15,(byte *)((uint)((int)puVar70 + 1) ^ uVar67));
      *(byte *)puVar77 = (byte)*puVar77 + (char)(uVar17 >> 8);
      goto code_r0x10107273;
    }
    pbVar28 = (byte *)((int)puVar70 + 1);
    pbVar75 = (byte *)CONCAT22(uVar15,pbVar28);
    *(undefined1 **)(undefined1 *)((int)puVar69 + -4) = (undefined1 *)((int)puVar69 + -2);
    puVar69 = (undefined2 *)*(undefined2 *)((int)puVar69 + -4);
    pbVar30 = (byte *)CONCAT22((int)((ulong)pbVar30 >> 0x10),pbVar79 + 1);
    if (pbVar79 + 1 == (byte *)0x0) {
      puVar38 = (undefined1 *)((int)puVar69 + 1);
      pbVar63[(int)pbVar28] = pbVar63[(int)pbVar28];
      uVar17 = CONCAT31(uVar19,bVar9 | *pbVar28);
      *(byte *)(puVar77 + 0x27) = (byte)puVar77[0x27] + (char)iVar26;
code_r0x101072b0:
      *(byte **)(puVar38 + -2) = (byte *)pbVar30;
      puVar69 = (undefined2 *)(puVar38 + -4);
      *(undefined1 **)(puVar38 + -4) = puVar38 + -2;
      goto code_r0x101072b2;
    }
code_r0x101072b3:
    puVar70 = (undefined2 *)((int)puVar69 + -3);
    puVar76 = puVar77;
    uVar67 = *puVar76;
    bVar9 = (byte)(uVar17 >> 8);
    *(byte *)puVar76 = (byte)*puVar76 + bVar9;
    puVar72 = puVar77;
    if (CARRY1((byte)uVar67,bVar9)) {
      puVar76 = puVar77;
      iVar26 = ((uint)((int)puVar69 + -3) & 3) - (*puVar76 & 3);
      *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
      puVar76 = puVar77;
      iVar26 = ((uint)((int)puVar69 + -3) & 3) - (*puVar76 & 3);
      *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
      pbVar28 = (byte *)pbVar30;
      puVar76 = (uint *)(pbVar28 + (int)(byte *)pbVar75);
      iVar26 = ((uint)uVar17 & 3) - (*puVar76 & 3);
      *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
      pbVar28[0x4c] = pbVar28[0x4c] + (char)uVar17;
      puVar39 = (undefined1 *)((int)puVar69 + -4);
      puVar76 = puVar77;
      uVar67 = *puVar76;
      *(byte *)puVar76 = (byte)*puVar76 + bVar9;
      if (!CARRY1((byte)uVar67,bVar9)) {
        pbVar28[0x43] = pbVar28[0x43] + (char)uVar22;
        goto code_r0x1010732a;
      }
      uVar17 = uVar17 & 0xffff0073;
      uVar22 = CONCAT22((int)(uVar22 >> 0x10),(int)uVar22 + -1);
      pbVar2 = pbVar63;
      bVar9 = *pbVar2;
      *pbVar2 = *pbVar2 + (byte)iVar25;
      bVar84 = *pbVar2 == 0;
      puVar42 = (undefined2 *)((int)puVar69 + -6);
      *(undefined2 *)((int)puVar69 + -6) = (byte *)pbVar75;
      if (!CARRY1(bVar9,(byte)iVar25)) {
        pbVar63 = (byte *)(byte *)((long)*(int *)(pbVar28 + 0x6e) * 0x203a);
        bVar83 = (byte *)(long)(int)pbVar63 != (byte *)((long)*(int *)(pbVar28 + 0x6e) * 0x203a);
        puVar68 = (undefined1 *)((int)puVar69 + -6);
        goto code_r0x101072db;
      }
code_r0x10107349:
      uVar67 = (uint)((ulong)pbVar75 >> 0x10);
      puVar69 = (undefined2 *)puVar42[1];
      pbVar63 = (byte *)puVar42[2];
      pbVar30 = (byte *)(ulong)(uint)puVar42[4];
      iVar25 = puVar42[5];
      uVar22 = CONCAT22((int)(uVar22 >> 0x10),puVar42[6]);
      uVar17 = CONCAT22((int)(uVar17 >> 0x10),puVar42[7]);
      puVar70 = puVar42 + 8;
      uVar5 = in(iVar25);
      *(undefined1 *)*puVar42 = uVar5;
      goto code_r0x10107350;
    }
code_r0x101072e2:
    pbVar79 = (byte *)pbVar75;
    pbVar28 = pbVar79 + 1;
    pbVar75 = (byte *)CONCAT22((int)((ulong)pbVar75 >> 0x10),pbVar28);
    out(*pbVar79,iVar25);
    pbVar75[0x69] = pbVar75[0x69] & (byte)(uVar17 >> 8);
    puVar77 = (uint *)((int)puVar72 + 1);
    bVar9 = in(iVar25);
    *(byte *)puVar72 = bVar9;
    pbVar2 = pbVar63 + 0x6f;
    bVar9 = (byte)(uVar22 >> 8);
    *pbVar2 = *pbVar2 & bVar9;
    if (*pbVar2 == 0) {
code_r0x1010730e:
      pbVar63 = pbVar63 + 1;
      bVar24 = (byte)(uVar22 >> 8) ^ bRam10184c44;
      puVar39 = (undefined1 *)((int)puVar70 + -2);
      pbVar28 = (byte *)pbVar75;
      pbVar2 = (byte *)pbVar30 + (int)pbVar28;
      *pbVar2 = *pbVar2 + (char)uVar17;
      bVar9 = in(iVar25);
      *(byte *)(puVar77 + -1) = bVar9;
      uVar22 = CONCAT22((int)(uVar22 >> 0x10),CONCAT11(bVar24,(char)uVar22) + -1);
      out(*pbVar28,iVar25);
      pbVar75 = (byte *)CONCAT22((int)((ulong)pbVar75 >> 0x10),
                                 (byte *)(*(int *)(pbVar28 + 0x6a) * 0x6c61));
      puVar77 = (uint *)(*(int *)(pbVar63 + *(int *)(pbVar28 + 0x6a) * 0x6c61 + 0x65) * 0x4f00);
      pbVar30 = (byte *)CONCAT22((int)((ulong)pbVar30 >> 0x10),(byte *)pbVar30 + 1);
code_r0x1010732a:
      iVar25 = CONCAT11((byte)((uint)iVar25 >> 8) ^ (byte)*puVar77,(char)iVar25);
      piVar41 = (int *)(puVar39 + 1);
    }
    else {
      pbVar79 = (byte *)pbVar30;
      puVar76 = (uint *)(pbVar79 + 0x70);
      iVar26 = ((uint)pbVar63 & 3) - (*puVar76 & 3);
      *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
      piVar40 = (int *)(*(int *)(byte *)((int)puVar72 + 0x65) * 0xd2e);
      uVar13 = *piVar40;
      *pbVar79 = *pbVar79 + bVar9;
      *piVar40 = iVar25;
      puVar77 = puVar72 + 1;
      piVar40[-1] = (int)pbVar79;
      piVar40[-2] = iVar25;
      piVar40[-3] = (int)pbVar28;
      pbVar63 = pbVar63 + 5;
      piVar41 = piVar40 + -4;
      piVar40[-4] = iVar25;
      cVar10 = (char)uVar13;
      pbVar79[(int)pbVar28] = pbVar79[(int)pbVar28] + cVar10;
      uVar17 = CONCAT22((int)(uVar17 >> 0x10),
                        CONCAT11((byte)((uint)uVar13 >> 8) & (byte)*puVar77,cVar10));
    }
    pbVar2 = (byte *)pbVar30 + (int)(byte *)pbVar75;
    *pbVar2 = *pbVar2 + (char)uVar17;
    bVar9 = in(iVar25);
    *(byte *)puVar77 = bVar9;
    puVar72 = puVar77 + 1;
    bVar9 = in(iVar25);
    *(byte *)((int)puVar77 + 1) = bVar9;
    *(int *)((int)piVar41 + -3) = iVar25;
    iVar26 = *(int *)(pbVar30 + in_GS_OFFSET + 0x74);
    uVar67 = (uint)((ulong)pbVar75 >> 0x10);
    puVar71 = (undefined2 *)(undefined2 *)((long)iVar26 * 0x7265);
    puVar69 = (undefined2 *)((int)piVar41 + -5);
    *(undefined2 *)((int)piVar41 + -5) = (byte *)pbVar30;
    if ((undefined2 *)(long)(int)puVar71 == (undefined2 *)((long)iVar26 * 0x7265)) {
      bVar84 = (byte *)((int)puVar77 + 1) == (byte *)0x0;
      bVar9 = in(iVar25);
      *(byte *)((int)puVar77 + 1) = bVar9;
      puVar42 = (undefined2 *)((int)piVar41 + -7);
      *(undefined2 *)((int)piVar41 + -7) = pbVar63;
      pbVar75 = (byte *)((ulong)uVar67 << 0x10);
      out(*(undefined1 *)puVar71,iVar25);
      goto code_r0x10107349;
    }
code_r0x101073b7:
    puVar77 = (uint *)((int)puVar72 + 1);
    bVar9 = in(iVar25);
    *(byte *)puVar72 = bVar9;
    pbVar63[(int)puVar77] = pbVar63[(int)puVar77] & (byte)(uVar22 >> 8);
    pbVar28 = (byte *)pbVar30;
    pbVar28[(int)puVar71] = pbVar28[(int)puVar71] + (char)(uVar17 >> 8);
    puVar70 = (undefined2 *)*puVar69;
    pbVar28[(int)puVar71] = pbVar28[(int)puVar71] + (char)uVar17;
code_r0x101073c4:
    puVar71 = (undefined2 *)((int)puVar71 + -1);
    pbVar79 = (byte *)((int)puVar77 + 1);
    puVar69 = (undefined2 *)*puVar70;
code_r0x10107421:
    uVar17 = 0;
    uVar15 = 0;
    uVar21 = 0;
    iVar26 = (int)uVar22;
    puVar45 = (undefined2 *)((int)puVar69 + -2);
    puVar46 = (undefined2 *)((int)puVar69 + -2);
    puVar70 = (undefined2 *)((int)puVar69 + -2);
    *(undefined2 *)((int)puVar69 + -2) = pbVar79;
    pbVar80 = pbVar63 + 100;
    pbVar63 = (byte *)(byte *)((long)*(int *)pbVar80 * 0x776f);
    if ((byte *)(long)(int)pbVar63 != (byte *)((long)*(int *)pbVar80 * 0x776f)) {
      pbVar28 = pbVar28 + 1;
      if (pbVar28 == (byte *)0x0) {
        bVar83 = false;
        (pbVar63 + (int)puVar71)[0x61] = (pbVar63 + (int)puVar71)[0x61];
        goto code_r0x10107496;
      }
      if ((int)pbVar28 < 0) {
        *pbVar79 = 0;
        puVar70 = (undefined2 *)((int)puVar69 + -2);
code_r0x101074a4:
        puVar69 = (undefined2 *)((int)puVar71 + -1);
        pbVar63[0x69] = pbVar63[0x69] & (byte)uVar15;
        pbVar75 = pbVar79;
        pbVar79 = pbVar79 + 1;
        bVar9 = in(iVar25);
        *pbVar75 = bVar9;
        uVar22 = (ulong)(CONCAT11((char)((uint)(iVar26 + -2) >> 8),
                                  (byte)(iVar26 + -2) | (pbVar28 + (int)pbVar79)[0x4e]) - 1);
        (pbVar63 + (int)pbVar79)[0x65] = (pbVar63 + (int)pbVar79)[0x65] & (byte)iVar25;
        puVar76 = (uint *)((int)puVar71 + 0x39);
        iVar26 = ((uint)puVar69 & 3) - (*puVar76 & 3);
        *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
        goto code_r0x101074bb;
      }
code_r0x101074da:
      uVar15 = uVar21 | 0x490a;
      puVar71 = (undefined2 *)((int)puVar71 + -1);
code_r0x101074de:
      uVar22 = (ulong)(iVar26 - 1U);
      bVar9 = (byte)(iVar26 - 1U);
      pbVar28[0x6c] = pbVar28[0x6c] & bVar9;
      (pbVar28 + (int)pbVar79)[99] = (pbVar28 + (int)pbVar79)[99] + bVar9;
code_r0x101074e8:
      puVar69 = puVar71 + 1;
      out(*puVar71,iVar25);
      puVar71 = (undefined2 *)((int)puVar71 + 3);
      out(*(undefined1 *)puVar69,iVar25);
      puVar70 = puVar46;
code_r0x101074ea:
      pbVar63[0x61] = pbVar63[0x61] & (byte)uVar22;
      pbVar75 = pbVar79;
      pbVar79 = pbVar79 + 2;
      uVar13 = in(iVar25);
      *(undefined2 *)pbVar75 = uVar13;
      uVar15 = uVar15 & 0xd73;
code_r0x101074f4:
      iVar26 = (int)CONCAT31((int3)(uVar22 >> 8),(byte)uVar22 | (pbVar28 + (int)pbVar79)[99]);
      puVar69 = puVar71 + 1;
      out(*puVar71,iVar25);
      puVar71 = (undefined2 *)((int)puVar71 + 3);
      out(*(undefined1 *)puVar69,iVar25);
      (pbVar63 + (int)pbVar79)[0x6d] = (pbVar63 + (int)pbVar79)[0x6d] & (byte)uVar15;
      goto code_r0x101074ff;
    }
    pbVar63[0x69] = pbVar63[0x69];
    pbVar75 = pbVar79;
    pbVar79 = pbVar79 + 1;
    bVar9 = in(iVar25);
    *pbVar75 = bVar9;
    *pbVar79 = 0;
    puVar69 = puVar71;
code_r0x10107486:
    pbVar28[(int)puVar69] = pbVar28[(int)puVar69] + (char)uVar15;
    puVar71 = (undefined2 *)((int)puVar69 + 1);
    pbVar63 = (byte *)(byte *)((long)(int)puVar69[0x33] * 0x2520);
    puVar70 = puVar45;
    if ((byte *)(long)(int)pbVar63 == (byte *)((long)(int)puVar69[0x33] * 0x2520)) {
code_r0x101074ca:
      iVar26 = (int)CONCAT31((int3)(uVar22 >> 8),(byte)uVar22 | (pbVar28 + (int)pbVar79)[0x4e]) + -1
      ;
      pbVar63[0x61] = pbVar63[0x61] & (byte)iVar25;
      pbVar75 = pbVar79;
      pbVar79 = pbVar79 + 1;
      bVar9 = in(iVar25);
      *pbVar75 = bVar9;
      uVar21 = uVar15 & 0x73;
      puVar46 = puVar70;
      goto code_r0x101074da;
    }
    *pbVar79 = *pbVar79 & (byte)(uVar15 >> 8);
code_r0x10107494:
    bVar83 = SCARRY2(iVar25,1);
    pbVar79 = (byte *)*puVar45;
    puVar71 = (undefined2 *)puVar45[1];
    pbVar63 = (byte *)puVar45[2];
    pbVar28 = (byte *)puVar45[4];
    iVar25 = puVar45[5];
    uVar22 = (ulong)(uint)puVar45[6];
    uVar17 = (ulong)(uint)puVar45[7];
    puVar70 = puVar45 + 8;
code_r0x10107496:
    uVar15 = (uint)uVar17;
    iVar26 = (int)uVar22;
    puVar76 = (uint *)(pbVar63 + (int)pbVar79 + 0x75);
    iVar20 = ((uint)pbVar63 & 3) - (*puVar76 & 3);
    *puVar76 = *puVar76 + (uint)(0 < iVar20) * iVar20;
    puVar69 = puVar71;
    if (bVar83) {
code_r0x101074bb:
      *pbVar79 = *pbVar79 & (byte)(uVar15 >> 8);
      uVar15 = uVar15 | 0x490a;
      puVar71 = (undefined2 *)((int)puVar69 + -1);
      goto code_r0x101074ca;
    }
    bVar83 = SCARRY2((int)pbVar28,1);
    pbVar28 = pbVar28 + 1;
    puVar4 = puVar71;
    puVar71 = puVar71 + 1;
    out(*puVar4,iVar25);
    if (!bVar83) {
      uVar15 = uVar15 & 0x73;
      goto code_r0x101074a4;
    }
code_r0x10107518:
    uVar21 = (uint)uVar17;
    pbVar75 = pbVar63 + (int)pbVar79 + 0x65;
    bVar9 = (byte)iVar26;
    *pbVar75 = *pbVar75 & bVar9;
    if ((char)*pbVar75 < '\0') {
      bVar24 = (byte)(uVar17 >> 8);
      *pbVar79 = *pbVar79 & bVar24;
      (pbVar63 + (int)puVar71)[0x65] = (pbVar63 + (int)puVar71)[0x65] + (char)iVar25;
      iVar20 = iVar25 + 1;
      pbVar75 = pbVar63 + (int)pbVar79 + 0x65;
      *pbVar75 = *pbVar75 & bVar9;
      if ((char)*pbVar75 < '\0') {
        *pbVar79 = *pbVar79 & bVar24;
        *pbVar79 = *pbVar79 + bVar9;
        iVar20 = CONCAT11((char)((uint)iVar20 >> 8),
                          (byte)iVar20 | (pbVar63 + (int)puVar71)[0x65] |
                          (pbVar63 + (int)puVar71)[0x65]);
        pbVar63[0x61] = pbVar63[0x61] & (byte)(iVar20 + 1);
        pbVar80 = pbVar79 + 1;
        bVar24 = in(iVar20 + 1);
        *pbVar79 = bVar24;
        pbVar28[(int)puVar71] = pbVar28[(int)puVar71] + (byte)uVar17;
        pbVar63[0x61] = pbVar63[0x61] & bVar9;
        pbVar79 = pbVar79 + 3;
        uVar13 = in(iVar20 + 2);
        *(undefined2 *)pbVar80 = uVar13;
        pbVar28[(int)puVar71] = pbVar28[(int)puVar71] + ((byte)uVar17 | 10);
        uVar21 = uVar21 | 0x520a;
        iVar20 = iVar20 + 3;
        *(byte *)((int)puVar71 + 0x79) = *(byte *)((int)puVar71 + 0x79) & (byte)iVar20;
        puVar70 = (undefined2 *)((int)puVar70 + 5);
        puVar69 = puVar71;
      }
      else {
        *(int *)((int)puVar70 + -1) = iVar20;
        puVar69 = puVar71 + 1;
        out(*puVar71,iVar20);
        puVar70 = (undefined2 *)((int)puVar70 + -1);
      }
      pbVar28[(int)puVar69] = pbVar28[(int)puVar69] + (char)uVar21;
      uVar15 = uVar21 | 0x520a;
      iVar25 = iVar20 + 1;
      pbVar75 = pbVar63 + (int)puVar69 + 0x6f;
      *pbVar75 = *pbVar75 & (byte)iVar25;
      puVar71 = puVar69 + 1;
      out(*puVar69,iVar25);
      if (*pbVar75 != 0) {
        pbVar28[(int)puVar71] = pbVar28[(int)puVar71] & (byte)uVar15;
        *pbVar79 = *pbVar79 + (char)(uVar15 >> 8);
        pbVar28[(int)puVar71] = pbVar28[(int)puVar71] + (byte)uVar15;
        *(int *)((int)puVar70 + -1) = iVar25;
        iVar25 = iVar20 + 2;
        pbVar28[0x6c] = pbVar28[0x6c] & bVar9;
        goto code_r0x1010757d;
      }
      *(undefined1 **)(undefined1 *)((int)puVar70 + -1) = (undefined1 *)((int)puVar70 + 1);
      bVar24 = (byte)((uint)iVar26 >> 8);
      pbVar63[(int)puVar71] = pbVar63[(int)puVar71] & bVar24;
      iVar26 = CONCAT11(bVar24 - pbVar63[(int)puVar71],bVar9);
      uVar21 = uVar21 | 0x560a;
      puVar68 = (undefined1 *)(puVar69[0x37] * 0x3a65);
      *pbVar79 = *pbVar79 & (byte)(uVar21 >> 8);
      pbVar28[(int)puVar68] = pbVar28[(int)puVar68] + (char)uVar21;
      puVar47 = (undefined2 *)((int)puVar70 + -3);
      puVar70 = (undefined2 *)((int)puVar70 + -3);
      *puVar47 = pbVar63;
code_r0x101075bf:
      uVar17 = (ulong)uVar21;
      puVar71 = (undefined2 *)(puVar68 + 1);
      out(*puVar68,iVar25);
    }
    else {
      iVar26 = iVar26 + -1;
    }
    bVar24 = pbVar28[(int)puVar71];
    pbVar79[0x6e] = pbVar79[0x6e] + (char)iVar25;
    uVar64 = *(int *)(pbVar63 + 0x73) * 0x6174;
    bVar9 = in(iVar25);
    *pbVar79 = bVar9;
    pbVar63 = pbVar79 + 2;
    bVar9 = in(iVar25);
    pbVar79[1] = bVar9;
    pbVar79[0x4b] = pbVar79[0x4b] & (byte)iVar26;
    uVar15 = (uint)CONCAT31((int3)(uVar17 >> 8),(byte)uVar17 | bVar24) & 0xd73;
    bVar9 = (byte)iVar26 | pbVar79[99];
    uVar21 = CONCAT11((char)((uint)iVar26 >> 8),bVar9);
    bVar83 = bVar9 == 0;
    puVar76 = (uint *)CONCAT22(uVar67,puVar71 + 1);
    out(*(undefined1 *)((int)puVar71 + 1),iVar25);
    if (!bVar83) goto code_r0x1010763c;
    pbVar79 = (byte *)*puVar70;
    puVar71 = (undefined2 *)puVar70[1];
    iVar25 = puVar70[2];
    iVar20 = puVar70[4];
    uVar13 = puVar70[5];
    uVar21 = puVar70[6];
    uVar15 = puVar70[7];
    puVar69 = puVar70 + 8;
    puVar76 = (uint *)((int)puVar71 + 0x75);
    iVar26 = ((uint)puVar71 & 3) - (*puVar76 & 3);
    *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
    *pbVar79 = *pbVar79 & (byte)(uVar15 >> 8);
    bVar9 = (byte)uVar13 | *(byte *)(iVar25 + 0x65);
    iVar25 = CONCAT11((char)((uint)uVar13 >> 8),bVar9);
    uVar64 = *(int *)(iVar20 + 0x6e) * 20000;
    if (bVar9 == 0) goto code_r0x101075fb;
    bVar83 = SCARRY2(iVar20,1);
    pbVar28 = (byte *)(iVar20 + 1);
    puVar76 = (uint *)ZEXT24(puVar71 + 1);
    out(*puVar71,iVar25);
code_r0x1010766a:
    uVar17 = (ulong)uVar15;
    puVar72 = (uint *)puVar76;
    if (bVar83) {
code_r0x101076e5:
      (pbVar28 + (int)pbVar79)[0x55] = (pbVar28 + (int)pbVar79)[0x55] + (char)uVar17;
      *(undefined2 **)(undefined1 *)((int)puVar69 + -2) = puVar69;
      pbVar80 = pbVar79 + -1;
      uVar17 = (ulong)*(uint *)((int)puVar69 + -2);
      uVar64 = uVar64 + 2;
      pbVar28 = pbVar28 + 1;
      iVar25 = iVar25 + 1;
code_r0x101076f0:
      uVar15 = (uint)uVar17;
      uVar22 = (ulong)(uVar21 + 1);
      puVar53 = (uint *)((int)puVar69 + -2);
      puVar52 = (undefined1 *)((int)puVar69 + -2);
      *(undefined2 **)(undefined1 *)((int)puVar69 + -2) = puVar69;
      pbVar75 = pbVar28 + (int)puVar72;
      bVar9 = *pbVar75;
      bVar24 = (byte)uVar17;
      *pbVar75 = *pbVar75 + bVar24;
      if (SCARRY1(bVar9,bVar24)) {
        pbVar28[(int)puVar72] = pbVar28[(int)puVar72] + bVar24;
        pbVar79 = pbVar80 + 1;
        puVar70 = (undefined2 *)((int)puVar69 + -4);
        *(int *)((int)puVar69 + -4) = iVar25;
code_r0x10107756:
        puVar76 = (uint *)(pbVar79 + 0x3a);
        iVar26 = ((uint)puVar70 & 3) - (*puVar76 & 3);
        *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
        pbVar28[(int)puVar72] = pbVar28[(int)puVar72] & (byte)uVar15;
        pbVar28[0x52] = pbVar28[0x52] + (byte)uVar15;
        pbVar80 = pbVar79 + -1;
        *(uint *)((int)puVar70 + -2) = uVar64;
s_PS_1010_775c_4:
        puVar52 = (undefined1 *)((int)puVar70 + -4);
        *(uint *)((int)puVar70 + -4) = uVar15;
        uVar67 = uVar64;
        pbVar29 = pbVar28;
      }
      else {
        puVar70 = puVar69;
        if (*pbVar75 == 0) goto s_PS_1010_775c_4;
        pbVar75 = pbVar28 + (int)puVar72;
        bVar9 = *pbVar75;
        *pbVar75 = *pbVar75 + bVar24;
        uVar67 = uVar64;
        pbVar29 = pbVar28;
        if (CARRY1(bVar9,bVar24)) {
          puVar68 = (undefined1 *)puVar69;
          if (*pbVar75 != 0) goto code_r0x101076fe;
          goto s_YS_1010_7716_8;
        }
      }
      *(byte **)(puVar52 + -2) = pbVar29;
      cVar10 = (char)uVar15;
      pbVar29[(int)puVar72] = pbVar29[(int)puVar72] + cVar10;
      *(undefined1 **)(puVar52 + -4) = puVar52 + -2;
      *(undefined1 **)(puVar52 + -6) = puVar52 + -4;
      pbVar29[(int)((int)puVar72 + 1)] = pbVar29[(int)((int)puVar72 + 1)] + cVar10;
      pbVar79 = pbVar80 + -1;
      puVar53 = (uint *)(puVar52 + -8);
      *(undefined1 **)(puVar52 + -8) = puVar52 + -6;
      pbVar29[(int)(puVar72 + 1)] = pbVar29[(int)(puVar72 + 1)] + cVar10;
      uVar15 = uVar15 & 0x5c73;
      out(*(undefined2 *)((int)puVar72 + 3),iVar25);
      puVar73 = puVar72 + 3;
      out(*(undefined1 *)((int)puVar72 + 5),iVar25);
      if ((undefined2 *)((int)puVar72 + 3) != (undefined2 *)0x0) {
        puVar53 = *(uint **)(puVar52 + -8);
code_r0x10107779:
        puVar69 = puVar53 + -1;
        puVar53[-1] = (uint)pbVar29;
        puVar77 = puVar73 + 1;
        out(*puVar73,iVar25);
        if ((uVar15 & 0x73) == 0) {
          uVar17 = 0;
          goto code_r0x101077fb;
        }
        pbVar79 = (byte *)puVar53[-1];
        puVar71 = (undefined2 *)*puVar53;
        iVar26 = puVar53[1];
        pbVar29 = (byte *)puVar53[3];
        iVar25 = puVar53[4];
        uVar22 = (ulong)puVar53[5];
        uVar15 = puVar53[6];
        uVar17 = (ulong)uVar15;
        puVar53 = (uint *)(*(int *)(pbVar79 + iVar26 + 0x71) * 0x736f);
        puVar73 = puVar71 + 1;
        out(*puVar71,iVar25);
        if (iVar26 == 1) goto code_r0x101077eb;
        puVar54 = (undefined1 *)((int)puVar53 + -2);
        *(undefined2 *)((int)puVar53 + -2) = pbVar79;
        uVar67 = *(int *)(iVar26 + 99) * 0x776f;
        pbVar29[(int)puVar73] = pbVar29[(int)puVar73] + (char)(uVar15 >> 8);
        puVar77 = (uint *)((int)puVar71 + 1);
        puVar70 = (undefined2 *)((int)puVar53 + -4);
        puVar55 = (undefined1 *)((int)puVar53 + -4);
        puVar58 = (undefined1 *)((int)puVar53 + -4);
        puVar56 = (undefined1 *)((int)puVar53 + -4);
        puVar57 = (undefined1 *)((int)puVar53 + -4);
        puVar53 = (uint *)((int)puVar53 + -4);
        *(undefined1 **)puVar56 = puVar54;
        pbVar75 = (byte *)(puVar71 + 0x22);
        bVar9 = (byte)pbVar29;
        bVar83 = CARRY1(*pbVar75,bVar9);
        bVar86 = SCARRY1(*pbVar75,bVar9);
        *pbVar75 = *pbVar75 + bVar9;
        bVar84 = *pbVar75 == 0;
        if (!bVar84) goto code_r0x10107812;
        if (!bVar83) {
          out((char)*puVar77,iVar25);
          puVar69 = (undefined2 *)puVar55;
          puVar77 = puVar73;
          if (!bVar84) {
            uVar64 = *(int *)(pbVar29 + 0x6e) * 0x465c;
            out(*puVar73,iVar25);
            puVar77 = (uint *)((int)puVar71 + 5);
            out(*(undefined1 *)(puVar71 + 2),iVar25);
            goto code_r0x101077b1;
          }
          goto code_r0x101077fb;
        }
        pbVar80 = pbVar79;
        if (!bVar84) goto code_r0x10107809;
        goto code_r0x10107861;
      }
code_r0x101077eb:
      uVar67 = *(int *)((int)puVar73 + 0x65) * 0x3d73;
      uVar17 = (ulong)(uVar15 & 0xa64);
      pbVar75 = (byte *)((int)puVar73 + uVar67 + 0x75);
      bVar9 = *pbVar75;
      bVar24 = (byte)(uVar15 & 0xa64);
      *pbVar75 = *pbVar75 + bVar24;
      bVar83 = true;
      puVar69 = puVar53;
      puVar77 = puVar73;
      if (CARRY1(bVar9,bVar24)) goto code_r0x1010786e;
code_r0x101077fb:
      bVar24 = (byte)uVar17 | pbVar29[(int)puVar77];
      uVar17 = CONCAT31((int3)(uVar17 >> 8),bVar24);
      puVar57 = (undefined1 *)((int)puVar69 + -2);
      puVar53 = (uint *)((int)puVar69 + -2);
      *(int *)((int)puVar69 + -2) = iVar25;
      pbVar75 = (byte *)((int)puVar77 + 0x69);
      bVar9 = *pbVar75;
      *pbVar75 = *pbVar75 + bVar24;
      if (CARRY1(bVar9,bVar24)) {
        uVar17 = (ulong)((uint)uVar17 & 0xd73);
        goto code_r0x10107870;
      }
      puVar76 = puVar77 + 0x2c;
      iVar26 = ((uint)puVar77 & 3) - (*puVar76 & 3);
      bVar84 = 0 < iVar26;
      *puVar76 = *puVar76 + (uint)bVar84 * iVar26;
code_r0x10107809:
      puVar58 = puVar57 + -2;
      *(byte **)(puVar57 + -2) = pbVar29;
      bVar9 = (byte)uVar17;
      if (!bVar84) {
        pbVar75 = (byte *)((int)puVar77 + 0x69);
        bVar83 = CARRY1(*pbVar75,bVar9);
        bVar86 = SCARRY1(*pbVar75,bVar9);
        *pbVar75 = *pbVar75 + bVar9;
code_r0x10107812:
        pbVar80 = pbVar79;
        puVar53 = (uint *)puVar58;
        if (!bVar83) {
          puVar76 = puVar77 + 0x2c;
          iVar26 = ((uint)puVar77 & 3) - (*puVar76 & 3);
          bVar84 = 0 < iVar26;
          *puVar76 = *puVar76 + (uint)bVar84 * iVar26;
          puVar53 = (uint *)(puVar58 + -2);
          *(byte **)(puVar58 + -2) = pbVar29;
          goto code_r0x10107818;
        }
        goto code_r0x10107879;
      }
      pbVar29[(int)puVar77] = pbVar29[(int)puVar77] + bVar9;
      puVar53 = (uint *)(puVar57 + -4);
      *(int *)(puVar57 + -4) = (int)uVar17;
      uVar22 = (ulong)((int)uVar22 + 1);
      pbVar80 = pbVar79;
code_r0x10107881:
      uVar15 = (uint)CONCAT31((int3)(uVar17 >> 8),(byte)uVar17 | pbVar29[(int)puVar77]);
      (pbVar29 + (int)puVar77)[0x41] = (pbVar29 + (int)puVar77)[0x41] + (char)iVar25;
      *(uint **)(undefined1 *)((int)puVar53 + -2) = puVar53;
      puVar53 = (uint *)((int)puVar53 + -2);
code_r0x10107887:
      cVar10 = (char)(uVar15 - 1);
      pbVar29[(int)puVar77] = pbVar29[(int)puVar77] + cVar10;
      uVar15 = CONCAT11((char)(uVar15 - 1 >> 8),cVar10 - pbVar29[(int)puVar77]);
      pbVar79 = pbVar80;
code_r0x1010788e:
      pbVar29[(int)puVar77] = pbVar29[(int)puVar77] & (byte)uVar15;
      pbVar80 = pbVar79;
      goto code_r0x10107890;
    }
    uVar15 = CONCAT11((char)((uVar15 & 0xd73) >> 8),(byte)(uVar15 & 0xd73) | pbVar28[(int)puVar72]);
    pbVar28[0x25] = pbVar28[0x25] + (char)iVar25;
    *(byte *)(uVar64 + (int)puVar72) = *(byte *)(uVar64 + (int)puVar72) ^ (byte)((uint)iVar25 >> 8);
code_r0x10107678:
    (pbVar28 + (int)pbVar79)[0x4e] = (pbVar28 + (int)pbVar79)[0x4e] + (byte)uVar21;
    *(undefined2 *)((int)puVar69 + -2) = pbVar28;
    puVar49 = (undefined2 *)((int)puVar69 + -4);
    *(undefined1 **)(undefined1 *)((int)puVar69 + -4) = (undefined1 *)((int)puVar69 + -2);
    puVar72 = (uint *)puVar76;
    pbVar75 = pbVar28 + (int)puVar72;
    bVar24 = (byte)uVar15;
    bVar83 = CARRY1(*pbVar75,bVar24);
    bVar9 = *pbVar75;
    *pbVar75 = *pbVar75 + bVar24;
    if (*pbVar75 != 0 && SCARRY1(bVar9,bVar24) == (char)*pbVar75 < '\0') {
      iVar25 = iVar25 + 1;
      *(undefined2 *)((int)puVar69 + -7) = pbVar28;
      pbVar80 = (byte *)((uint)pbVar79 ^ *(uint *)(pbVar28 + (int)puVar72));
      uVar67 = uVar64 ^ uRam10184d54;
      *(uint *)((int)puVar69 + -9) = uVar15;
      pbVar28[(int)puVar72] = pbVar28[(int)puVar72] + bVar24;
      pbVar28[(int)pbVar80] = pbVar28[(int)pbVar80] & (byte)uVar21;
      uVar15 = uVar15 | 10;
      bVar24 = (byte)iVar25;
      pbVar80[uVar67] = pbVar80[uVar67] + bVar24;
      *(int *)((int)puVar69 + -0xb) = iVar25;
      uVar64 = uVar67 + 1;
      *(undefined2 *)((int)puVar69 + -0xd) = pbVar28;
      *(undefined1 **)(undefined1 *)((int)puVar69 + -0xf) = (undefined1 *)((int)puVar69 + -0xd);
      uVar21 = uVar21 + 1;
      *(int *)((int)puVar69 + -0x11) = iVar25;
      puVar70 = (undefined2 *)((int)puVar69 + -0x13);
      puVar53 = (uint *)((int)puVar69 + -0x13);
      *(undefined1 **)(undefined1 *)((int)puVar69 + -0x13) = (undefined1 *)((int)puVar69 + -0x11);
      pbVar75 = pbVar80 + uVar67 + 0x7a;
      bVar9 = *pbVar75;
      *pbVar75 = *pbVar75 + bVar24;
      bVar84 = true;
      if (CARRY1(bVar9,bVar24)) goto code_r0x101076a2;
code_r0x10107716:
      pbVar28 = pbVar28 + 1;
      pbVar80 = pbVar80 + -1;
code_r0x101076fe:
      pbVar28[(int)puVar72] = pbVar28[(int)puVar72] + (char)uVar15;
      *(undefined2 *)((int)puVar53 + -2) = pbVar28;
      uVar67 = uVar64 + 1;
      *(undefined1 **)(undefined1 *)((int)puVar53 + -4) = (undefined1 *)((int)puVar53 + -2);
      (pbVar28 + (int)puVar72)[0x41] = (pbVar28 + (int)puVar72)[0x41] & (byte)iVar25;
      puVar50 = (undefined1 *)((int)puVar53 + -6);
      *(undefined1 **)(undefined1 *)((int)puVar53 + -6) = (undefined1 *)((int)puVar53 + -4);
      puVar51 = (undefined1 *)((int)puVar53 + -8);
      puVar53 = (uint *)((int)puVar53 + -8);
      *(undefined1 **)puVar51 = puVar50;
      uVar15 = (uVar15 - 1 & 0x4150) - 1 & 0x25;
      uVar17 = (ulong)uVar15;
      pbVar80[uVar64 + 0x50] = pbVar80[uVar64 + 0x50] + (char)uVar15;
      goto code_r0x1010771a;
    }
s_nager_Environment_1010_769e_0x2b:
    out((char)*puVar72,iVar25);
    pbVar80 = (byte *)*puVar49;
    puVar73 = (uint *)puVar49[1];
    uVar67 = puVar49[2];
    pbVar28 = (byte *)puVar49[4];
    iVar25 = puVar49[5];
    uVar21 = puVar49[6];
    uVar22 = (ulong)uVar21;
    uVar15 = puVar49[7];
    uVar17 = (ulong)uVar15;
    puVar53 = puVar49 + 8;
    puVar70 = puVar49 + 8;
    if (bVar83) goto code_r0x1010772b;
    uVar64 = uVar67 + 1;
    puVar77 = (uint *)((int)puVar73 + 1);
    out((char)*puVar73,iVar25);
    uVar67 = 0;
    if (uVar64 == 0) goto code_r0x1010773c;
    out((char)*puVar77,iVar25);
    pbVar79 = pbVar80 + 2;
    uVar13 = in(iVar25);
    *(undefined2 *)pbVar80 = uVar13;
    puVar72 = (uint *)((int)puVar73 + 3);
    out((char)puVar73[1],iVar25);
    pbVar75 = pbVar28 + (int)puVar72 + 0x61;
    bVar83 = CARRY1(*pbVar75,(byte)iVar25);
    *pbVar75 = *pbVar75 + (byte)iVar25;
    bVar84 = *pbVar75 == 0;
    puVar70 = puVar49 + 8;
    pbVar29 = pbVar28;
    if (!bVar84) {
      pbVar28[(int)puVar72] = pbVar28[(int)puVar72] + (char)uVar15;
      puVar69 = puVar49 + 7;
      puVar49[7] = pbVar79;
      goto code_r0x101076e5;
    }
code_r0x10107748:
    uVar15 = (uint)uVar17;
    if (!bVar83 && !bVar84) {
      iVar20 = (int)uVar22;
      puVar76 = (uint *)(pbVar79 + 0x3d);
      iVar26 = ((uint)puVar70 & 3) - (*puVar76 & 3);
      *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
      (pbVar29 + (int)pbVar79)[100] = (pbVar29 + (int)pbVar79)[100] + (byte)uVar17;
      pbVar75 = (byte *)((int)puVar72 + 0x65);
      *pbVar75 = *pbVar75 & (byte)uVar17;
      pbVar28 = pbVar29;
      if (*pbVar75 != 0) goto code_r0x10107756;
code_r0x101077bf:
      uVar67 = uVar64 - 1;
      *(uint *)((int)puVar70 + -2) = uVar15;
      *(undefined2 *)((int)puVar70 + -4) = pbVar79;
      uVar21 = *(uint *)(uVar67 + (int)puVar72);
      *(undefined2 *)((int)puVar70 + -6) = pbVar29;
      *(undefined1 **)(undefined1 *)((int)puVar70 + -8) = (undefined1 *)((int)puVar70 + -6);
      puVar53 = (uint *)((int)puVar70 + -8);
      *(uint *)((int)puVar70 + -8) = uVar15 & 0x255c;
      *(undefined1 **)(undefined1 *)((int)puVar70 + -10) = (undefined1 *)((int)puVar70 + -8);
      pbVar80 = (byte *)*(undefined2 *)((int)puVar70 + -10);
      uVar17 = 0;
      bVar86 = SBORROW2(iVar20,1);
      uVar22 = (ulong)(iVar20 - 1U);
      bVar84 = iVar20 - 1U == 0;
      puVar77 = (uint *)(((uint)puVar72 ^ uVar21) - 1);
      goto code_r0x10107818;
    }
    puVar77 = puVar72 + 1;
    out(*puVar72,iVar25);
code_r0x101077b1:
    iVar20 = (int)uVar22;
    pcVar1 = (char *)(uVar64 + 0x6f);
    *pcVar1 = *pcVar1 + (char)uVar17;
    puVar72 = (uint *)((int)puVar77 + 1);
    out((char)*puVar77,iVar25);
    if (*pcVar1 != '\0') {
      pbVar79[uVar64 + 0x68] = pbVar79[uVar64 + 0x68] + (char)((uint)iVar25 >> 8);
      uVar15 = (uint)uVar17 & 0x4554;
      goto code_r0x101077bf;
    }
    pbVar80 = pbVar79 + 1;
    bVar9 = in(iVar25);
    *pbVar79 = bVar9;
    uVar67 = uVar64;
    puVar53 = puVar70;
code_r0x1010782b:
    pbVar75 = (byte *)(uVar67 + 0x6f);
    bVar9 = (byte)(uVar22 >> 8);
    *pbVar75 = *pbVar75 & bVar9;
    if (*pbVar75 == 0) {
      uVar22 = (ulong)CONCAT11(bVar9 - (char)DAT_1018_002a,(char)uVar22);
code_r0x10107855:
      pbVar80[uVar67 + 0x3a] = pbVar80[uVar67 + 0x3a] + (char)uVar17;
      puVar53 = (uint *)*puVar53;
      cRam10182500 = cRam10182500 + (char)(uVar22 >> 8);
      pbVar80[uVar67] = pbVar80[uVar67] ^ (byte)((uint)iVar25 >> 8);
      pbVar29[(int)puVar72] = pbVar29[(int)puVar72] + (char)uVar17;
      uVar67 = puVar72[0x33] * 0x4520;
      puVar76 = (uint *)((long)*(int *)((int)puVar72 + 0x3b) * 0x2520);
      puVar77 = (uint *)puVar76;
      bVar83 = (uint *)(long)(int)puVar77 != puVar76;
      pbVar79 = pbVar80;
code_r0x1010786e:
      uVar15 = (uint)uVar17;
      if (!bVar83) {
        *pbVar79 = *pbVar79 & (byte)(uVar17 >> 8);
        goto code_r0x1010788e;
      }
code_r0x10107870:
      uVar17 = CONCAT31((int3)(uVar17 >> 8),(byte)uVar17 | *(byte *)((int)puVar77 + uVar67 + 0x61));
      puVar76 = (uint *)(pbVar79 + uVar67 + 0x75);
      iVar26 = (uVar67 & 3) - (*puVar76 & 3);
      *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
      bVar86 = SCARRY2((int)pbVar29,1);
      pbVar29 = pbVar29 + 1;
      pbVar80 = pbVar79;
code_r0x10107879:
      puVar76 = puVar77;
      puVar77 = puVar77 + 1;
      out(*puVar76,iVar25);
      if (!bVar86) {
        uVar17 = (ulong)((uint)uVar17 & 0xd73);
        goto code_r0x10107881;
      }
      goto code_r0x101078f5;
    }
    uVar67 = *(int *)(uVar67 + 0x73) * 0x6174;
    bVar9 = in(iVar25);
    *pbVar80 = bVar9;
    pbVar63 = pbVar80 + 2;
    bVar9 = in(iVar25);
    pbVar80[1] = bVar9;
    bVar9 = (byte)uVar17;
    uVar17 = CONCAT31((int3)(uVar17 >> 8),bVar9 - 0x20);
    if (bVar9 < 0x20) goto code_r0x1010792a;
    puVar77 = puVar72 + 1;
    out(*puVar72,iVar25);
    uVar15 = (uint)uVar17 & 0x2e64;
    uVar17 = (ulong)uVar15;
    pbVar75 = pbVar63;
    bVar18 = (byte)(uVar15 >> 8);
    bVar83 = CARRY1(*pbVar75,bVar18);
    bVar9 = *pbVar75;
    *pbVar75 = *pbVar75 + bVar18;
    bVar11 = *pbVar75;
    bVar24 = *pbVar75;
    pbVar79 = pbVar80 + 3;
    bVar6 = in(iVar25);
    *pbVar63 = bVar6;
    if (bVar24 != 0 && SCARRY1(bVar9,bVar18) == (char)bVar11 < '\0') goto code_r0x1010786e;
    pbVar80 = pbVar80 + 4;
    bVar6 = in(iVar25);
    *pbVar79 = bVar6;
    if (bVar24 != 0 && SCARRY1(bVar9,bVar18) == (char)bVar11 < '\0') {
      pbVar79 = (byte *)*puVar53;
      puVar77 = (uint *)puVar53[1];
      uVar67 = puVar53[2];
      pbVar29 = (byte *)puVar53[4];
      iVar25 = puVar53[5];
      uVar22 = (ulong)puVar53[6];
      uVar17 = (ulong)puVar53[7];
      puVar53 = puVar53 + 8;
      goto code_r0x10107870;
    }
    if (bVar83) {
      *(char *)(puVar72 + 0x16) = (char)puVar72[0x16] + (char)pbVar29;
      uVar17 = (ulong)CONCAT11(bVar18,(char)uVar15 - pbVar29[(int)puVar77]);
      puVar72 = puVar77;
      goto code_r0x10107855;
    }
    puVar76 = (uint *)(pbVar29 + (int)pbVar80 + 100);
    *puVar76 = *puVar76 + (uint)(0 < (int)-(*puVar76 & 3)) * -(*puVar76 & 3);
  }
  else {
code_r0x10107152:
    *(undefined2 *)((int)piVar34 + -2) = pcVar78;
    *(int *)((int)piVar34 + -3) = iVar25;
    *(undefined1 **)(undefined1 *)((int)piVar34 + -5) = (undefined1 *)((int)piVar34 + -3);
    pbVar63 = (byte *)(iVar26 + 2);
    *(char *)(iVar27 + 0x45) = *(char *)(iVar27 + 0x45) + (char)iVar20 + '\x01';
    *(undefined2 *)((int)piVar34 + -7) = (int)uVar17;
    uVar67 = iVar66 - 1U ^ *(uint *)(pbVar63 + (iVar66 - 1U));
    pcVar1 = (char *)(iVar27 + uVar67 + 3);
    bVar24 = (byte)uVar17;
    *pcVar1 = *pcVar1 + bVar24;
    pcVar78 = pcVar78 + -1;
    iVar25 = iVar25 + 2;
    pbVar28 = (byte *)(iVar27 + 4);
    pbVar30 = (byte *)CONCAT22(uVar31,pbVar28);
    puVar68 = (undefined1 *)(uVar67 - 1);
    *(undefined2 *)((int)piVar34 + -9) = pbVar28;
    *(undefined1 **)(undefined1 *)((int)piVar34 + -0xb) = (undefined1 *)((int)piVar34 + -9);
    pbVar75 = pbVar28 + (int)puVar68;
    bVar9 = *pbVar75;
    *pbVar75 = *pbVar75 + bVar24;
    *(undefined2 *)((int)piVar34 + -0xe) = pbVar28;
    *(int *)((int)piVar34 + -0x10) = iVar20;
    uVar22 = CONCAT22(uVar14,iVar20 + -1);
    out(*puVar68,iVar25);
    puVar68 = (undefined1 *)((int)piVar34 + -0x11);
    if (CARRY1(bVar9,bVar24)) {
      puVar68 = (undefined1 *)*(undefined2 *)((int)piVar34 + -0x11);
      pbVar63 = (byte *)*(undefined2 *)((int)piVar34 + -0xd);
      pbVar30 = (byte *)CONCAT22(uVar31,(byte *)*(undefined2 *)((int)piVar34 + -9));
      iVar25 = *(int *)((int)piVar34 + -7);
      uVar22 = CONCAT22(uVar14,*(undefined2 *)((int)piVar34 + -5));
      uVar13 = *(undefined2 *)((int)piVar34 + -3);
      uVar5 = in(iVar25);
      *puVar68 = uVar5;
      pcVar78 = puVar68 + 2;
      uVar5 = in(iVar25);
      puVar68[1] = uVar5;
      uVar17 = CONCAT22((int)(uVar17 >> 0x10),uVar13) & 0xffff2e64;
      puVar68 = (undefined1 *)piVar34;
    }
code_r0x101071f8:
    uVar17 = uVar17 & 0xffff0064;
    piVar36 = (int *)(puVar68 + -2);
    puVar69 = (undefined2 *)(puVar68 + -2);
    *(int *)(puVar68 + -2) = iVar25;
    pbVar28 = (byte *)(byte *)((long)*(int *)(pbVar30 + in_GS_OFFSET + 0x74) * 0x7265);
    pbVar75 = (byte *)CONCAT22(uVar15,pbVar28);
    puVar77 = (uint *)(pcVar78 + -1);
    if ((byte *)(long)(int)pbVar28 ==
        (byte *)((long)*(int *)(pbVar30 + in_GS_OFFSET + 0x74) * 0x7265) && puVar77 != (uint *)0x0)
    {
code_r0x10107273:
      uVar17 = uVar17 & 0xffff0064;
      *(byte *)puVar77 = (byte)*puVar77;
      puVar76 = (uint *)(pbVar63 + (int)(byte *)pbVar75);
      iVar26 = ((uint)puVar77 & 3) - (*puVar76 & 3);
      *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
    }
    else {
code_r0x10107205:
      uVar15 = (uint)((ulong)pbVar75 >> 0x10);
code_r0x10107208:
      puVar69 = piVar36 + -1;
      piVar36[-1] = iVar25;
      pbVar28 = (byte *)(byte *)((long)*(int *)(pbVar30 + in_GS_OFFSET + 0x74) * 0x7265);
      pbVar75 = (byte *)CONCAT22(uVar15,pbVar28);
      puVar77 = (uint *)((int)puVar77 + -1);
      if ((byte *)(long)(int)pbVar28 ==
          (byte *)((long)*(int *)(pbVar30 + in_GS_OFFSET + 0x74) * 0x7265)) {
        puVar68 = (undefined1 *)*piVar36;
        pbVar63 = (byte *)piVar36[1];
        pbVar28 = (byte *)piVar36[3];
        pbVar30 = (byte *)CONCAT22((int)((ulong)pbVar30 >> 0x10),pbVar28);
        iVar25 = piVar36[4];
        uVar22 = CONCAT22((int)(uVar22 >> 0x10),piVar36[5]);
        uVar17 = CONCAT22((int)(uVar17 >> 0x10),piVar36[6]);
        out(*puVar68,iVar25);
        iVar26 = *(int *)(pbVar63 + (int)(puVar68 + 1) + 0x61);
        out(*(undefined2 *)(puVar68 + 1),iVar25);
        out(puVar68[3],iVar25);
        pbVar28[(int)(puVar68 + 4)] = pbVar28[(int)(puVar68 + 4)] + (char)piVar36[6];
        piVar36[6] = (int)pbVar28;
        puVar77 = (uint *)(iVar26 * 0x6974 + -1);
        puVar70 = (undefined2 *)(puVar68 + 5);
        piVar36[5] = (int)(piVar36 + 6);
        puVar35 = piVar36 + 4;
        piVar36[4] = (int)puVar77;
        goto code_r0x10107225;
      }
      uVar17 = uVar17 & 0xffff3a63;
    }
    *(byte *)puVar77 = (byte)*puVar77 + (char)(uVar17 >> 8);
    pbVar2 = (byte *)pbVar75;
    *pbVar2 = *pbVar2 ^ (byte)((uint)iVar25 >> 8);
    if ((char)*pbVar2 < '\0') {
code_r0x101072b2:
      uVar22 = CONCAT22((int)(uVar22 >> 0x10),(int)uVar22 + 1);
      goto code_r0x101072b3;
    }
    uVar17 = uVar17 & 0xffff3430;
code_r0x1010728a:
    uVar16 = uVar17 & 0xffff3a63;
    puVar70 = (undefined2 *)*puVar69;
    uVar13 = (undefined2)(uVar22 >> 0x10);
    bVar24 = (char)(uVar22 >> 8) - (char)DAT_1018_002a;
    iVar26 = CONCAT11(bVar24,(char)uVar22);
    uVar22 = CONCAT22(uVar13,iVar26);
    pbVar28 = (byte *)pbVar30;
    pbVar79 = (byte *)pbVar75;
    pbVar2 = pbVar28 + (int)pbVar79;
    bVar9 = (byte)uVar16;
    *pbVar2 = *pbVar2 ^ bVar9;
    if (*pbVar2 == 0) {
      pbVar63[(int)pbVar79] = pbVar63[(int)pbVar79] + (char)(uVar16 >> 8);
      uVar17 = uVar17 & 0xffff2263;
      *(byte *)puVar77 = (byte)*puVar77 & (byte)(uVar17 >> 8);
      goto code_r0x1010730e;
    }
    in_AF = 9 < (bVar9 & 0xf) | in_AF;
    uVar19 = (undefined3)(uVar16 >> 8);
    bVar24 = bVar9 + in_AF * -6 + (0x99 < bVar9 || bVar24 < *pbVar28) * -0x60;
    uVar17 = CONCAT31(uVar19,bVar24);
    pbVar2 = pbVar28 + (int)pbVar79;
    bVar83 = CARRY1(*pbVar2,bVar24);
    bVar9 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar24;
    *(undefined2 *)((int)puVar70 + -2) = 0x7474;
    puVar68 = (undefined1 *)((int)puVar70 + -2);
    if (!SCARRY1(bVar9,bVar24)) {
      bVar9 = 9 < (bVar24 & 0xf) | in_AF;
      bVar83 = 0x99 < bVar24 || bVar83;
      bVar24 = bVar24 + bVar9 * -6 + bVar83 * -0x60;
      in_AF = 9 < (bVar24 & 0xf) | bVar9;
      cVar10 = bVar24 + in_AF * -6 + (0x99 < bVar24 || bVar83) * -0x60;
      uVar17 = CONCAT31(uVar19,cVar10);
      pbVar28[0x4c] = pbVar28[0x4c] + cVar10;
      puVar38 = (undefined1 *)((int)puVar70 + -1);
      *pbVar79 = *pbVar79 + cVar10;
      pbVar28[(int)pbVar79] = pbVar28[(int)pbVar79] + cVar10;
      uVar22 = CONCAT22(uVar13,iVar26 + -1);
      pbVar75 = (byte *)CONCAT22((int)((ulong)pbVar75 >> 0x10),pbVar79 + -1);
      goto code_r0x101072b0;
    }
code_r0x101072db:
    puVar70 = (undefined2 *)puVar68;
    pbVar28 = (byte *)pbVar75;
    uVar67 = (uint)((ulong)pbVar75 >> 0x10);
    bVar84 = pbVar28 + 1 == (byte *)0x0;
    out(*(undefined2 *)(pbVar28 + 1),iVar25);
    bVar9 = in(iVar25);
    *(byte *)puVar77 = bVar9;
    puVar72 = puVar77 + 1;
    bVar9 = in(iVar25);
    *(byte *)((int)puVar77 + 1) = bVar9;
    pbVar75 = (byte *)CONCAT22(uVar67,pbVar28 + 5);
    out(*(undefined2 *)(pbVar28 + 3),iVar25);
    if (bVar83 || bVar84) goto code_r0x101072e2;
    puVar69 = (undefined2 *)(*(int *)(pbVar28 + 0x6e) * 0x6c61);
code_r0x10107350:
    pbVar28 = (byte *)pbVar30;
    puVar77 = (uint *)(*(int *)(pbVar63 + (int)puVar69 + 0x65) * 0x4300);
    puVar71 = puVar69 + 1;
    out(*puVar69,iVar25);
    if (!bVar84) goto code_r0x101073c4;
    pbVar75 = pbVar63 + 0x6f;
    bVar9 = (byte)(uVar22 >> 8);
    *pbVar75 = *pbVar75 & bVar9;
    if (*pbVar75 != 0) {
      puVar43 = (undefined2 *)((int)puVar70 + -2);
      puVar44 = (undefined2 *)((int)puVar70 + -2);
      *(undefined2 *)((int)puVar70 + -2) = pbVar28;
      puVar72 = (uint *)((int)puVar77 + 1);
      bVar24 = in(iVar25);
      *(byte *)puVar77 = bVar24;
      uVar15 = (uint)(uVar17 + 0x96989aae);
      if (uVar17 < 0x69676552) goto code_r0x101073a6;
      puVar43 = (undefined2 *)((int)puVar69 + 3);
      out(*(undefined1 *)puVar71,iVar25);
      pcVar1 = (char *)(in_GS_OFFSET + uVar22 + 0x6e);
      *pcVar1 = *pcVar1 + (char)uVar22;
      cVar10 = (char)(uVar17 + 0x96989aae);
      if (*pcVar1 == '\0') {
        pbVar28[(int)puVar43] = pbVar28[(int)puVar43] + cVar10;
        *(undefined1 **)(undefined1 *)((int)puVar70 + -4) = (undefined1 *)((int)puVar70 + -2);
        *(undefined2 *)((int)puVar70 + -6) = pbVar28;
        pbVar28[(int)puVar77] = pbVar28[(int)puVar77] + (char)((uint)iVar25 >> 8);
        *(char *)(puVar69 + 0x26) = *(char *)(puVar69 + 0x26) + cVar10;
        puVar44 = (undefined2 *)((int)puVar70 + -8);
        *(undefined2 *)((int)puVar70 + -8) = pbVar28;
      }
      else {
        pbVar28[(int)puVar43] = pbVar28[(int)puVar43] + cVar10;
        pbVar28 = pbVar28 + 1;
        out(*puVar43,iVar25);
        puVar43 = puVar69 + 3;
        out(*(undefined1 *)((int)puVar69 + 5),iVar25);
        if (pbVar28 != (byte *)0x0) {
          out(*puVar43,iVar25);
          bVar9 = in(iVar25);
          *(byte *)puVar72 = bVar9;
          (pbVar28 + (int)(puVar69 + 4))[0x61] = (pbVar28 + (int)(puVar69 + 4))[0x61] & (byte)iVar25
          ;
          out(*(undefined1 *)(puVar69 + 4),iVar25);
          bVar9 = in(iVar25);
          *(byte *)(puVar77 + 1) = bVar9;
          puVar44 = (undefined2 *)*(undefined2 *)((int)puVar70 + -2);
          uVar21 = (int)uVar22 - 1;
          uVar22 = (ulong)uVar21;
          puVar43 = puVar69 + 5;
          out(*(undefined1 *)((int)puVar69 + 9),iVar25);
          if (uVar21 != 0) {
            out(*(undefined2 *)*(undefined2 *)((int)puVar44 + 2),*(undefined2 *)((int)puVar44 + 10))
            ;
            out(*(undefined1 *)((undefined2 *)*(undefined2 *)((int)puVar44 + 2) + 1),
                *(undefined2 *)((int)puVar44 + 10));
            puVar77 = (uint *)*(undefined2 *)((int)puVar44 + 0x10);
            puVar71 = (undefined2 *)*(undefined2 *)((int)puVar44 + 0x12);
            pbVar63 = (byte *)*(undefined2 *)((int)puVar44 + 0x14);
            pbVar28 = (byte *)*(undefined2 *)((int)puVar44 + 0x18);
            iVar25 = *(int *)((int)puVar44 + 0x1a);
            uVar22 = (ulong)*(uint *)((int)puVar44 + 0x1c);
            uVar17 = (ulong)*(uint *)((int)puVar44 + 0x1e);
            puVar70 = (undefined2 *)((int)puVar44 + 0x20);
            goto code_r0x101073fc;
          }
        }
      }
      pbVar79 = (byte *)*puVar44;
      *puVar44 = pbVar63;
      iVar25 = iVar25 + 1;
      puVar69 = puVar44 + -1;
      puVar45 = puVar44 + -1;
      puVar46 = puVar44 + -1;
      puVar70 = puVar44 + -1;
      puVar44[-1] = iVar25;
      pbVar75 = pbVar28 + -1 + (int)pbVar79 + 0x6e;
      bVar9 = (byte)uVar22;
      *pbVar75 = *pbVar75 + bVar9;
      pbVar79[0x73] = pbVar79[0x73] & (byte)iVar25;
      uVar15 = uVar15 & 0x2073;
      iVar26 = (int)uVar22;
      out(puVar43[-1],iVar25);
      if (puVar43 + -1 == (undefined2 *)0x0) goto code_r0x10107494;
      puVar71 = puVar43 + 1;
      out(*puVar43,iVar25);
      if (SCARRY2((int)(pbVar28 + -1),1)) goto code_r0x101074de;
      pbVar75 = pbVar28 + 0x76;
      bVar83 = CARRY1(*pbVar75,bVar9);
      *pbVar75 = *pbVar75 + bVar9;
      bVar84 = *pbVar75 == 0;
      pbVar80 = pbVar63;
      if (!bVar83) goto code_r0x1010747d;
      goto code_r0x101074f4;
    }
    *(byte *)puVar77 = (byte)*puVar77 & (byte)(uVar17 >> 8);
    puVar76 = (uint *)(pbVar28 + 0x75);
    iVar26 = ((uint)pbVar63 & 3) - (*puVar76 & 3);
    *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
    puVar4 = puVar71;
    puVar71 = (undefined2 *)((int)puVar69 + 3);
    out(*(undefined1 *)puVar4,iVar25);
    if (0 >= iVar26) {
      uVar15 = (uint)uVar17 & 0x3a63;
      puVar43 = (undefined2 *)*(undefined2 *)(*(int *)(pbVar28 + 0x6e) * 0x726f);
      puVar72 = puVar77;
code_r0x101073a6:
      pbVar28[(int)puVar71] = pbVar28[(int)puVar71] + (char)uVar15;
      puVar69 = (undefined2 *)*(undefined2 *)*puVar43;
      pbVar28[(int)puVar71] = pbVar28[(int)puVar71] + (char)uVar15;
      uVar22 = (ulong)CONCAT11(bVar9 - (char)DAT_1018_002a,(char)uVar22);
      puVar71 = (undefined2 *)((int)puVar71 + -1);
      uVar17 = (ulong)(uVar15 & 0x100);
      goto code_r0x101073b7;
    }
code_r0x101073fc:
    pbVar79 = (byte *)((int)puVar77 + 1);
    bVar9 = in(iVar25);
    *(byte *)puVar77 = bVar9;
    *pbVar79 = *pbVar79 + (char)(uVar17 >> 8);
    uVar15 = 0;
    *(undefined2 *)((int)puVar70 + -2) = 0x7261;
    iVar26 = *(int *)(pbVar63 + (int)puVar71);
    *(undefined1 **)(undefined1 *)((int)puVar70 + -3) = (undefined1 *)((int)puVar70 + -1);
    *(undefined2 *)((int)puVar70 + -5) = pbVar79;
    uVar22 = (ulong)((int)uVar22 + 1);
    *(int *)((int)puVar70 + -7) = iVar25;
    bVar84 = pbVar63 == (byte *)0x0;
    puVar69 = (undefined2 *)(undefined1 *)((long)*(int *)(pbVar63 + (int)pbVar79 + 0x72) * 0x736f);
    bVar83 = (undefined1 *)(long)(int)puVar69 !=
             (undefined1 *)((long)*(int *)(pbVar63 + (int)pbVar79 + 0x72) * 0x736f);
    puVar71 = (undefined2 *)(iVar26 * 0x4f53 + 3);
    out(*(undefined2 *)(iVar26 * 0x4f53 + 1),iVar25);
    pbVar80 = (byte *)0x0;
    if (!bVar84) goto code_r0x10107421;
code_r0x1010747d:
    iVar26 = (int)uVar22;
    pbVar63 = pbVar80;
    puVar46 = puVar69;
    if (bVar83) goto code_r0x101074e8;
    puVar70 = puVar69;
    if (bVar84) {
      uVar22 = (ulong)(iVar26 - 1);
      puVar76 = (uint *)(pbVar28 + 0x6e);
      iVar26 = ((uint)pbVar80 & 3) - (*puVar76 & 3);
      *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
      goto code_r0x101074ea;
    }
    pbVar75 = pbVar80 + (int)pbVar79 + 0x6f;
    bVar9 = *pbVar75;
    *pbVar75 = *pbVar75 + (char)uVar15;
    puVar45 = puVar69;
    puVar69 = puVar71;
    if (!SCARRY1(bVar9,(char)uVar15)) goto code_r0x10107486;
code_r0x101074ff:
    uVar15 = uVar15 & 0x73;
    iVar26 = iVar26 + -1;
    puVar76 = (uint *)(pbVar28 + 0x6e);
    iVar20 = ((uint)pbVar63 & 3) - (*puVar76 & 3);
    *puVar76 = *puVar76 + (uint)(0 < iVar20) * iVar20;
    pbVar75 = pbVar28 + 0x72;
    *pbVar75 = *pbVar75 & (byte)uVar15;
    puVar69 = puVar71 + 1;
    out(*puVar71,iVar25);
    if (*pbVar75 == 0) {
      uVar17 = (ulong)uVar15;
      pbVar75 = pbVar63 + (int)puVar69 + 0x65;
      bVar9 = *pbVar75;
      *pbVar75 = *pbVar75 + (byte)iVar25;
      bVar24 = *pbVar75;
      pbVar75 = pbVar79;
      pbVar79 = pbVar79 + 2;
      uVar13 = in(iVar25);
      *(undefined2 *)pbVar75 = uVar13;
      puVar71 = puVar71 + 2;
      out(*puVar69,iVar25);
      if (!CARRY1(bVar9,(byte)iVar25) && bVar24 != 0) goto code_r0x10107518;
code_r0x1010757d:
      bVar9 = (char)((uVar15 & 0xd73) >> 8) - pbVar28[(int)puVar71];
      uVar15 = CONCAT11(bVar9,(byte)(uVar15 & 0xd73) | pbVar28[(int)puVar71]);
      (pbVar28 + (int)pbVar79)[0x6e] = (pbVar28 + (int)pbVar79)[0x6e] & (byte)iVar26;
      *pbVar79 = *pbVar79 & bVar9;
      *pbVar79 = *pbVar79 & bVar9;
    }
    else {
      *pbVar79 = 0;
      bVar9 = *pbVar79;
      bVar24 = in(iVar25);
      *pbVar79 = bVar24;
      uVar13 = puVar70[5];
      if (bVar9 != 0) {
        out(*(undefined2 *)puVar70[1],uVar13);
        out(*(undefined1 *)((undefined2 *)puVar70[1] + 1),uVar13);
        pbVar75 = (byte *)((int)*puVar70 + puVar70[2] + 0x74);
        *pbVar75 = *pbVar75 & (byte)uVar13;
        pbVar79 = (byte *)puVar70[8];
        puVar68 = (undefined1 *)puVar70[9];
        pbVar63 = (byte *)puVar70[10];
        pbVar28 = (byte *)puVar70[0xc];
        iVar25 = puVar70[0xd];
        iVar26 = puVar70[0xe];
        uVar21 = puVar70[0xf];
        puVar70 = puVar70 + 0x10;
        *pbVar79 = *pbVar79 & (byte)(uVar21 >> 8);
        goto code_r0x101075bf;
      }
      uVar13 = in(uVar13);
      *(undefined2 *)*puVar70 = uVar13;
code_r0x101075fb:
      puVar68 = (undefined1 *)*(undefined2 *)((int)puVar70 + 0x10);
      iVar26 = *(int *)((int)puVar70 + 0x14);
      uVar14 = *(undefined2 *)((int)puVar70 + 0x1a);
      uVar13 = *(undefined2 *)((int)puVar70 + 0x1c);
      uVar5 = in(uVar14);
      *puVar68 = uVar5;
      *(byte *)(iVar26 + 0x75) = *(byte *)(iVar26 + 0x75) & (byte)uVar13;
      uVar13 = in(uVar14);
      *(undefined2 *)(puVar68 + 1) = uVar13;
      pbVar28 = (byte *)*(undefined2 *)((int)puVar70 + 0x20);
      piVar48 = (int *)((int)puVar70 + 0x22);
      pbVar63 = (byte *)*(undefined2 *)((int)puVar70 + 0x24);
      iVar25 = *(int *)((int)puVar70 + 0x2a);
      uVar15 = *(uint *)((int)puVar70 + 0x2e);
      puVar70 = (undefined2 *)((int)puVar70 + 0x30);
      *(byte *)(*piVar48 + 0x69) = *(byte *)(*piVar48 + 0x69) & (byte)uVar15;
      *pbVar28 = *pbVar28 & (byte)(uVar15 >> 8);
    }
    *(undefined2 *)((int)puVar70 + -2) = pbVar63;
    *(uint *)((int)puVar70 + -4) = uVar15;
    *(int *)((int)puVar70 + -5) = iVar25;
    bVar83 = (uVar15 & 0x4400) == 0;
    pbVar63 = (byte *)*(undefined2 *)((int)puVar70 + -5);
    puVar76 = (uint *)CONCAT22(uVar67,(uint *)*(undefined2 *)((int)puVar70 + -3));
    uVar64 = *(uint *)((int)puVar70 + -1);
    pbVar28 = (byte *)*(undefined2 *)((int)puVar70 + 3);
    iVar25 = *(int *)((int)puVar70 + 5);
    uVar21 = *(uint *)((int)puVar70 + 7);
    uVar15 = *(uint *)((int)puVar70 + 9);
    puVar70 = (undefined2 *)((int)puVar70 + 0xb);
code_r0x1010763c:
    bVar84 = false;
    if (!bVar83) {
      bVar9 = (byte)uVar15;
      bVar24 = (byte)(uVar15 >> 8);
      bVar11 = bVar9 + (9 < (bVar9 & 0xf) | in_AF) * -6 + (0x99 < bVar9) * -0x60;
      uVar15 = CONCAT11(bVar24,bVar11);
      uVar17 = (ulong)uVar15;
      puVar69 = (undefined2 *)((int)puVar70 + -2);
      *(undefined2 **)(undefined1 *)((int)puVar70 + -2) = puVar70;
      uVar64 = (uint)((long)*(int *)(pbVar63 + 0x65) * 0x203a);
      bVar83 = (long)(int)uVar64 != (long)*(int *)(pbVar63 + 0x65) * 0x203a;
      puVar77 = (uint *)puVar76;
      puVar71 = (undefined2 *)((int)puVar77 + 1);
      out(*puVar71,iVar25);
      bVar9 = in(iVar25);
      *pbVar63 = bVar9;
      pbVar80 = pbVar63 + 2;
      bVar9 = in(iVar25);
      pbVar63[1] = bVar9;
      puVar72 = (uint *)((int)puVar77 + 5);
      out(*(undefined2 *)((int)puVar77 + 3),iVar25);
      if (bVar83 || puVar71 == (undefined2 *)0x0) {
        puVar76 = (uint *)CONCAT22((int)((ulong)puVar76 >> 0x10),puVar77 + 3);
        out((char)*puVar72,iVar25);
        *(byte *)((long)puVar76 + 0x69) = *(byte *)((long)puVar76 + 0x69) & bVar24;
        pbVar79 = pbVar63 + 3;
        bVar9 = in(iVar25);
        *pbVar80 = bVar9;
        pbVar75 = (byte *)(uVar64 + 0x6f);
        *pbVar75 = *pbVar75 & (byte)(uVar21 >> 8);
        if (*pbVar75 != 0) {
          puVar3 = (uint *)(pbVar28 + 0x70);
          iVar26 = (uVar64 & 3) - (*puVar3 & 3);
          *puVar3 = *puVar3 + (uint)(0 < iVar26) * iVar26;
          puVar69 = (undefined2 *)(*(int *)(pbVar63 + 0x67) * 0xd2e);
          bVar11 = bVar11 | pbVar28[(int)(puVar77 + 3)];
          uVar15 = CONCAT11(bVar24,bVar11);
          *(byte *)(uVar64 + 0x69) = *(byte *)(uVar64 + 0x69) & bVar11;
          pbVar75 = pbVar79;
          pbVar79 = pbVar63 + 4;
          bVar9 = in(iVar25);
          *pbVar75 = bVar9;
          bVar83 = false;
          pbVar79[uVar64 + 0x6f] = pbVar79[uVar64 + 0x6f] & bVar11;
          goto code_r0x1010766a;
        }
        goto code_r0x10107678;
      }
      puVar53 = (uint *)((int)puVar70 + -2);
      if (puVar71 == (undefined2 *)0x0) {
        uVar15 = 0;
        goto code_r0x10107716;
      }
      bVar86 = SCARRY2((int)pbVar28,1);
      pbVar29 = pbVar28 + 1;
      bVar85 = (int)pbVar29 < 0;
      out(*puVar72,iVar25);
      puVar73 = puVar77 + 4;
      out(*(undefined1 *)((int)puVar77 + 7),iVar25);
      bVar84 = true;
      uVar67 = uVar64;
      if (pbVar29 == (byte *)0x0) goto code_r0x1010772e;
      puVar77 = puVar77 + 5;
      out(*puVar73,iVar25);
      pbVar75 = pbVar80;
      pbVar80 = pbVar63 + 3;
      bVar9 = in(iVar25);
      *pbVar75 = bVar9;
      puVar69 = (undefined2 *)*puVar53;
      puVar69[-1] = pbVar29;
      if (bVar83) {
        bVar83 = (long)(int)((long)*(int *)(pbVar28 + 0x6f) * 0x4d20) !=
                 (long)*(int *)(pbVar28 + 0x6f) * 0x4d20;
        puVar72 = (uint *)*puVar69;
        iVar25 = puVar69[4];
        puVar49 = puVar69 + 7;
        goto s_nager_Environment_1010_769e_0x2b;
      }
      puVar53 = puVar69 + -2;
      puVar69[-2] = puVar69 + -1;
      uVar67 = uVar64 - 1;
code_r0x10107730:
      iVar25 = iVar25 + 1;
      *(undefined2 *)((int)puVar53 + -3) = pbVar29;
      pbVar80 = (byte *)((uint)pbVar80 ^ *(uint *)(pbVar29 + (int)puVar77));
      uVar22 = (ulong)CONCAT11((byte)(uVar21 >> 8) ^ (byte)uRam10184d54,(char)uVar21);
      puVar70 = (undefined2 *)((int)puVar53 + -5);
      *(undefined2 *)((int)puVar53 + -5) = (int)uVar17;
      pbVar29[(int)puVar77] = pbVar29[(int)puVar77] + (char)uVar17;
code_r0x1010773c:
      pbVar29 = (byte *)*puVar70;
      pbVar79 = (byte *)((uint)pbVar80 ^ *(uint *)(pbVar29 + (int)puVar77));
      uVar64 = uVar67 + 1;
      puVar72 = (uint *)((int)puVar77 + 1);
      out((char)*puVar77,iVar25);
      *puVar70 = 0x5d;
      puVar76 = puVar77 + 0x33;
      bVar9 = (byte)(uVar17 >> 8);
      bVar83 = CARRY1((byte)*puVar76,bVar9);
      *(byte *)puVar76 = (byte)*puVar76 + bVar9;
      bVar84 = (byte)*puVar76 == 0;
      goto code_r0x10107748;
    }
    pbVar80 = pbVar63 + 2;
    uVar13 = in(iVar25);
    *(undefined2 *)pbVar63 = uVar13;
code_r0x101076a2:
    uVar17 = (ulong)uVar15;
    puVar72 = (uint *)puVar76;
    pbVar75 = pbVar80;
    pbVar80 = pbVar80 + 2;
    uVar13 = in(iVar25);
    *(undefined2 *)pbVar75 = uVar13;
    puVar53 = (uint *)*puVar70;
    pbVar28 = pbVar28 + 1;
    uVar67 = uVar64;
    if (pbVar28 == (byte *)0x0) {
      if (bVar84) goto code_r0x101076fe;
      puVar76 = puVar72;
      puVar72 = (uint *)((int)puVar72 + 1);
      out((char)*puVar76,iVar25);
      puVar69 = puVar53;
      goto code_r0x101076f0;
    }
code_r0x1010771a:
    pbVar80 = pbVar80 + 1;
    *(undefined2 *)((int)puVar53 + -2) = pbVar28;
    puVar68 = (undefined1 *)puVar53;
s_YS_1010_7716_8:
    *(byte **)(puVar68 + -2) = pbVar28;
    pbVar28[(int)puVar72] = pbVar28[(int)puVar72] + (char)uVar17;
    *(byte **)(puVar68 + -4) = pbVar28;
    iVar26 = *(int *)(puVar68 + -4);
    *(byte **)(puVar68 + -4) = pbVar28;
    puVar53 = (uint *)(puVar68 + -6);
    *(undefined1 **)(puVar68 + -6) = puVar68 + -4;
    uVar21 = iVar26 - 1;
    puVar73 = (uint *)((int)puVar72 + -1);
code_r0x1010772b:
    uVar21 = uVar21 - 1;
    pbVar75 = pbVar28 + (int)puVar73;
    bVar9 = (byte)uVar17;
    bVar83 = CARRY1(*pbVar75,bVar9);
    bVar86 = SCARRY1(*pbVar75,bVar9);
    *pbVar75 = *pbVar75 + bVar9;
    bVar85 = (char)*pbVar75 < '\0';
    bVar84 = *pbVar75 == 0;
    pbVar29 = pbVar28;
code_r0x1010772e:
    uVar22 = (ulong)uVar21;
    uVar15 = (uint)uVar17;
    puVar77 = puVar73;
    if (!bVar84 && bVar86 == bVar85) goto code_r0x10107730;
    pbVar79 = pbVar80;
    if (bVar83) goto code_r0x10107779;
code_r0x10107818:
    uVar15 = (uint)uVar17;
    if (bVar84) {
code_r0x10107890:
      uVar17 = (ulong)(uVar15 & 0x2563);
      pbVar75 = pbVar80;
      bVar9 = (byte)((uVar15 & 0x2563) >> 8);
      bVar83 = CARRY1(*pbVar75,bVar9);
      *pbVar75 = *pbVar75 + bVar9;
    }
    else {
      if (bVar86) {
        puVar53 = (uint *)((uint)puVar53 ^ *puVar77);
code_r0x10107861:
        *(char *)(uVar67 + 0x69) = *(char *)(uVar67 + 0x69) + (byte)uVar17;
        pbVar79 = pbVar80 + 1;
        bVar9 = in(iVar25);
        *pbVar80 = bVar9;
        pbVar80[0x65] = pbVar80[0x65] & (byte)uVar17;
        puVar72 = puVar77 + 0x1d;
        puVar77 = (uint *)(uint *)((long)(int)*puVar72 * 0x2520);
        bVar83 = (uint *)(long)(int)puVar77 != (uint *)((long)(int)*puVar72 * 0x2520);
        goto code_r0x1010786e;
      }
      pbVar75 = (byte *)((int)puVar77 + 0x69);
      bVar9 = *pbVar75;
      *pbVar75 = *pbVar75 + (byte)uVar17;
      if (CARRY1(bVar9,(byte)uVar17)) goto code_r0x10107887;
      puVar76 = puVar77 + 0x2c;
      iVar26 = ((uint)puVar77 & 3) - (*puVar76 & 3);
      *puVar76 = *puVar76 + (uint)(0 < iVar26) * iVar26;
      bVar83 = (byte)(uVar17 >> 8) < pbVar29[(int)puVar77];
      pbVar29 = pbVar29 + 1;
      puVar76 = puVar77;
      puVar77 = puVar77 + 1;
      out(*puVar76,iVar25);
      puVar72 = puVar77;
      if (pbVar29 == (byte *)0x0) goto code_r0x1010782b;
    }
    if (bVar83) {
      pbVar80[uVar67 + 0x45] = pbVar80[uVar67 + 0x45] + (char)uVar22;
      puVar53[-1] = iVar25;
      pbVar29[(int)puVar77 + -1] = pbVar29[(int)puVar77 + -1] + (char)uVar17;
      out(*(undefined2 *)((int)puVar77 + -1),iVar25);
      pbVar80 = (byte *)puVar53[-2];
      puVar77 = (uint *)puVar53[-1];
      uVar67 = *puVar53;
      pbVar29 = (byte *)puVar53[2];
      iVar25 = puVar53[3];
      uVar15 = puVar53[5];
      uVar17 = (ulong)uVar15;
      puVar59 = (undefined1 *)(*(int *)((int)puVar77 + uVar67 + 0x72) * 0x7261);
      if (-1 < (int)((int)puVar53 + 0xb)) {
        pbVar80[uVar67 + 0x45] = pbVar80[uVar67 + 0x45] + (char)puVar53[4];
        goto code_r0x101078fa;
      }
      bVar83 = puVar53 != (uint *)0xfff5;
      puVar53 = (uint *)puVar59;
      if (bVar83) {
        puVar53 = (uint *)(puVar59 + -1);
        *(uint *)(puVar59 + -1) = uVar15;
        out(*puVar77,iVar25);
        uVar67 = *(int *)(uVar67 + 0x73) * 0x7265;
        puVar77 = (uint *)((uint)(puVar77 + 1) ^ *(uint *)(uVar67 + (int)(puVar77 + 1)));
        goto code_r0x101078f5;
      }
    }
    else {
code_r0x101078f5:
      puVar59 = (undefined1 *)((int)puVar53 + -2);
      *(undefined2 *)((int)puVar53 + -2) = pbVar80;
      pbVar29[(int)puVar77] = pbVar29[(int)puVar77] + (char)uVar17;
      pbVar29 = pbVar29 + -1;
      uVar67 = uVar67 + 1;
code_r0x101078fa:
      *(int *)(puVar59 + -2) = iVar25;
      uVar15 = (uint)((int)puVar77 + -1) ^ *(uint *)((undefined1 *)((int)puVar77 + -1) + uVar67 + 1)
      ;
      cVar10 = (char)uVar17;
      pbVar29[uVar15] = pbVar29[uVar15] + cVar10;
      *(uint *)(puVar59 + -5) = uVar15;
      *(int *)(puVar59 + -7) = (int)uVar17;
      uVar15 = uVar15 ^ *(uint *)(uVar67 + 1 + uVar15);
      pbVar29[uVar15] = pbVar29[uVar15] + cVar10;
      *(uint *)(puVar59 + -10) = uVar15;
      uVar67 = uVar67 + 2;
      *(int *)(puVar59 + -0xc) = iVar25;
      *(byte **)(puVar59 + -0xe) = pbVar29;
      puVar72 = (uint *)(uVar15 - 1);
      (pbVar29 + (int)puVar72)[0x41] = (pbVar29 + (int)puVar72)[0x41] + (char)iVar25;
      *(byte **)(puVar59 + -0x11) = pbVar29;
      *(byte **)(puVar59 + -0x13) = pbVar29;
      *(byte **)(puVar59 + -0x15) = pbVar80 + -1;
      pbVar63 = pbVar80 + -2;
      *(int *)(puVar59 + -0x17) = iVar25;
      puVar53 = (uint *)(puVar59 + -0x16);
      pbVar29[(int)puVar72] = pbVar29[(int)puVar72] + cVar10;
code_r0x1010792a:
      (pbVar29 + -1)[(int)puVar72] = (pbVar29 + -1)[(int)puVar72] + (char)uVar17;
      puVar53[-1] = (uint)(pbVar63 + -1);
      puVar53[-2] = (uint)(puVar53 + -1);
      pcVar1 = (undefined1 *)((int)puVar72 + -3) + uVar67 + 0x65;
      *pcVar1 = *pcVar1 + (char)((uint)iVar25 >> 8);
      out(*(undefined1 *)((int)puVar72 + -3),iVar25);
      pbVar80 = (byte *)puVar53[-2];
      puVar77 = (uint *)puVar53[-1];
      uVar67 = *puVar53;
      pbVar29 = (byte *)puVar53[2];
      iVar25 = puVar53[3];
      uVar15 = puVar53[5];
      puVar53 = puVar53 + 6;
    }
    pbVar63 = pbVar80 + 2;
    uVar13 = in(iVar25);
    *(undefined2 *)pbVar80 = uVar13;
    pbVar29[(int)puVar77] = pbVar29[(int)puVar77] + (char)uVar15;
    pbVar80 = pbVar80 + 3;
    bVar9 = in(iVar25);
    *pbVar63 = bVar9;
    *pbVar80 = *pbVar80 & (byte)(uVar15 >> 8);
  }
  *pbVar80 = *pbVar80 + (char)(uVar15 >> 8);
  *(undefined2 *)((int)puVar53 + -2) = pbVar80;
  uVar15 = (uVar15 | 10) & 0x5f5c;
  *(undefined2 *)((int)puVar53 + -4) = pbVar29;
  *(undefined2 *)((int)puVar53 + -6) = pbVar29;
  *(undefined1 **)(undefined1 *)((int)puVar53 + -8) = (undefined1 *)((int)puVar53 + -6);
  *(uint *)((int)puVar53 + -10) = uVar67;
  *(uint *)((int)puVar53 + -0xc) = uVar15;
  *(undefined1 **)(undefined1 *)((int)puVar53 + -0xe) = (undefined1 *)((int)puVar53 + -0xc);
  pbVar75 = pbVar29 + (int)puVar77 + -1;
  bVar9 = (byte)uVar15;
  bVar83 = CARRY1(*pbVar75,bVar9);
  *pbVar75 = *pbVar75 + bVar9;
  bVar9 = *pbVar75;
  puVar69 = (undefined2 *)*(undefined2 *)((int)puVar53 + -0xe);
  puVar69[-1] = (undefined1 *)((int)puVar77 + -1);
  pcVar81 = (char *)puVar69[-1];
  pcVar65 = (char *)*puVar69;
  iVar26 = puVar69[1];
  pcVar78 = (char *)puVar69[3];
  uVar13 = puVar69[4];
  bVar11 = (byte)puVar69[5];
  bVar24 = (byte)puVar69[6];
  piVar62 = puVar69 + 7;
  puVar61 = puVar69 + 7;
  cVar10 = (char)((uint)uVar13 >> 8);
  if (bVar83) {
    if (bVar9 != 0) {
      if (!bVar83) {
        bVar83 = false;
        goto code_r0x10107a27;
      }
      bVar24 = bVar24 ^ pcVar78[(int)pcVar65];
      pcVar65[iVar26] = pcVar65[iVar26] + cVar10;
      pcVar81[iVar26] = pcVar81[iVar26] + cVar10;
      *pcVar65 = *pcVar65 + cVar10;
      *pcVar81 = *pcVar81 + cVar10;
      pbVar75 = (byte *)(pcVar81 + iVar26 + 0x75);
      bVar83 = CARRY1(*pbVar75,(byte)uVar13);
      *pbVar75 = *pbVar75 + (byte)uVar13;
      puVar76 = (uint *)(pcVar81 + iVar26 + 0x65);
      iVar20 = ((uint)(puVar69 + 7) & 3) - (*puVar76 & 3);
      *puVar76 = *puVar76 + (uint)(0 < iVar20) * iVar20;
    }
    if (!bVar83) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cRam10183700 = cRam10183700 + cVar10;
  }
  else {
    iVar20 = *(int *)(pcVar65 + 0x65);
    iVar26 = (int)((long)iVar20 * 0x6e49);
    out(*(undefined4 *)pcVar65,uVar13);
    iVar25 = puVar69[7];
    puVar60 = (undefined1 *)(iVar25 + -2);
    *(int *)(iVar25 + -2) = iVar25;
    if ((long)iVar26 == (long)iVar20 * 0x6e49) {
      pcVar74 = pcVar65 + 5;
      out(pcVar65[4],uVar13);
      pcVar82 = pcVar81;
    }
    else {
      *(int *)(iVar25 + -4) = iVar25 + -2;
      *(undefined2 *)(iVar25 + -6) = pcVar81;
      pcVar82 = pcVar81 + -1;
      *(undefined2 *)(iVar25 + -8) = uVar13;
      pcVar78 = pcVar78 + -1;
      iVar26 = iVar26 + 2;
      pcVar74 = pcVar65 + 3;
      puVar60 = (undefined1 *)(iVar25 + -10);
      *(int *)(iVar25 + -10) = iVar26;
      pcVar81[0x4d] = pcVar81[0x4d] + bVar11;
    }
    *(undefined1 **)(puVar60 + -2) = puVar60;
    *(char **)(puVar60 + -4) = pcVar78;
    *(undefined1 **)(puVar60 + -6) = puVar60 + -4;
    pcVar65 = pcVar74 + -1;
    uVar14 = *(undefined2 *)(puVar60 + -6);
    *(undefined1 **)(puVar60 + -6) = puVar60 + -4;
    *(undefined1 **)(puVar60 + -8) = puVar60 + -6;
    bVar11 = bVar11 + 1;
    *(undefined2 *)(puVar60 + -10) = uVar13;
    pcVar81 = pcVar82 + 1;
    iVar26 = iVar26 + 3;
    puVar61 = (undefined2 *)(puVar60 + -0xc);
    *(undefined1 **)(puVar60 + -0xc) = puVar60 + -10;
    pcVar74[0x30] = pcVar74[0x30] + cVar10;
    pcVar1 = pcVar78 + (int)pcVar65;
    bVar9 = (byte)uVar14;
    *pcVar1 = *pcVar1 + bVar9;
    if (*pcVar1 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pcVar78[(int)pcVar65] = pcVar78[(int)pcVar65] + bVar9;
    if ((CONCAT11((char)((uint)uVar14 >> 8),bVar9 ^ pcVar78[(int)pcVar65]) ^
        *(uint *)(pcVar78 + (int)pcVar65)) != 0x5300) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar76 = (uint *)(pcVar82 + 0x74);
    iVar20 = ((uint)(puVar60 + -0xc) & 3) - (*puVar76 & 3);
    *puVar76 = *puVar76 + (uint)(0 < iVar20) * iVar20;
    *pcVar78 = *pcVar78 + cVar10;
    bVar24 = 0;
  }
  *(char *)(iVar26 + 0x61) = *(char *)(iVar26 + 0x61) + bVar24;
  pbVar75 = (byte *)(pcVar78 + (int)pcVar81 + 0x6e);
  bVar9 = *pbVar75;
  *pbVar75 = *pbVar75 + bVar11;
  bVar83 = *pbVar75 == 0;
  if (!CARRY1(bVar9,bVar11)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar81 = (char *)*puVar61;
  uVar13 = puVar61[5];
  piVar62 = puVar61 + 8;
code_r0x10107a27:
  cVar10 = in(uVar13);
  *pcVar81 = cVar10;
  cVar10 = in(uVar13);
  pcVar81[1] = cVar10;
  iVar20 = *piVar62;
  puVar69 = (undefined2 *)piVar62[1];
  iVar26 = piVar62[4];
  uVar14 = piVar62[5];
  uVar13 = piVar62[7];
  if (bVar83) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*puVar69,uVar14);
  out(*(undefined1 *)(puVar69 + 1),uVar14);
  *(byte *)(puVar69 + 0x34) = *(byte *)(puVar69 + 0x34) & (byte)((uint)uVar14 >> 8);
  pbVar75 = (byte *)(iVar26 + iVar20 + 0x62);
  *pbVar75 = *pbVar75 & (byte)((uint)uVar13 >> 8);
  bVar9 = *pbVar75;
  out(*(undefined1 *)((int)puVar69 + 3),uVar14);
  out(puVar69[2],uVar14);
  puVar68 = (undefined1 *)piVar62[8];
  iVar20 = piVar62[9];
  iVar26 = piVar62[0xc];
  uVar14 = piVar62[0xd];
  uVar13 = piVar62[0xf];
  uVar5 = in(uVar14);
  *puVar68 = uVar5;
  uVar5 = in(uVar14);
  puVar68[1] = uVar5;
  if (-1 < (char)bVar9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(iVar26 + iVar20) = *(char *)(iVar26 + iVar20) + (char)uVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_1010_7454 @ 1010:7454 ==== 
 * signature: undefined FUN_1010_7454(void)
 * body: 1010:7454-1010:7455
 * decompiler message: Low-level Error: Cannot properly adjust input varnodes
 */
/* Decompilation failed. Instructions follow.
1010:7454  XOR word ptr [BX + SI],AX
*/


/* ==== FUN_1010_7674 @ 1010:7674 ==== 
 * signature: undefined FUN_1010_7674(void)
 * body: 1010:7674-1010:7695
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10107a36) overlaps instruction at (ram,0x10107a33)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10107aad) */
/* WARNING: Removing unreachable block (ram,0x10107956) */
/* WARNING: Removing unreachable block (ram,0x10107898) */
/* WARNING: Removing unreachable block (ram,0x101079c1) */
/* WARNING: Removing unreachable block (ram,0x10107aa0) */
/* WARNING: Removing unreachable block (ram,0x101078b1) */
/* WARNING: Removing unreachable block (ram,0x10107824) */
/* WARNING: Removing unreachable block (ram,0x101076c3) */
/* WARNING: Removing unreachable block (ram,0x101076b1) */
/* WARNING: Removing unreachable block (ram,0x10107713) */
/* WARNING: Removing unreachable block (ram,0x101076ad) */
/* WARNING: Removing unreachable block (ram,0x101076b7) */
/* WARNING: Removing unreachable block (ram,0x101076bc) */
/* WARNING: Removing unreachable block (ram,0x10107736) */
/* WARNING: Removing unreachable block (ram,0x10107744) */
/* WARNING: Removing unreachable block (ram,0x10107860) */
/* WARNING: Removing unreachable block (ram,0x101078d6) */
/* WARNING: Removing unreachable block (ram,0x101078e1) */
/* WARNING: Removing unreachable block (ram,0x10107983) */
/* WARNING: Removing unreachable block (ram,0x10107986) */
/* WARNING: Removing unreachable block (ram,0x1010798c) */
/* WARNING: Removing unreachable block (ram,0x1010799b) */
/* WARNING: Removing unreachable block (ram,0x101079bd) */
/* WARNING: Removing unreachable block (ram,0x1010799d) */
/* WARNING: Removing unreachable block (ram,0x101079c2) */
/* WARNING: Removing unreachable block (ram,0x101077d7) */
/* WARNING: Removing unreachable block (ram,0x101077e9) */
/* WARNING: Removing unreachable block (ram,0x1010782d) */
/* WARNING: Removing unreachable block (ram,0x1010785c) */
/* WARNING: Removing unreachable block (ram,0x1010794b) */
/* WARNING: Removing unreachable block (ram,0x101078b4) */
/* WARNING: Removing unreachable block (ram,0x101078c4) */
/* WARNING: Removing unreachable block (ram,0x1010791c) */
/* WARNING: Removing unreachable block (ram,0x101078cc) */
/* WARNING: Removing unreachable block (ram,0x1010793d) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1010_7674(void)

{
  char *pcVar1;
  byte *pbVar2;
  uint *puVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  byte **ppbVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  uint in_AX;
  byte **ppbVar11;
  byte *pbVar12;
  byte bVar13;
  byte bVar14;
  int in_CX;
  byte *pbVar15;
  int in_DX;
  byte *pbVar16;
  undefined1 *in_BX;
  byte *pbVar17;
  byte *pbVar18;
  uint unaff_BP;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  byte *unaff_SI;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  char *pcVar26;
  char *pcVar27;
  uint unaff_DI;
  undefined2 *puVar28;
  byte **ppbVar29;
  byte *pbVar30;
  byte *pbVar31;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  byte abStack_3d [2];
  undefined2 uStack_3b;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  char cStack_34;
  byte *pbStack_31;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  byte bStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined4 uStack_27;
  byte *pbStack_23;
  byte *pbStack_21;
  byte *pbStack_1f;
  byte *pbStack_1d;
  byte *pbStack_1b;
  undefined2 uStack_19;
  byte *pbStack_17;
  byte *pbStack_15;
  byte abStack_13 [3];
  byte bStack_10;
  undefined1 *puStack_f;
  byte *pbStack_d;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 auStack_4 [2];
  
  pbVar25 = (byte *)CONCAT11(uStack_2e,uStack_2f);
  pbVar31 = (byte *)(uint)uStack_3b._1_1_;
  in_BX[unaff_DI + 0x4e] = in_BX[unaff_DI + 0x4e] + (byte)in_CX;
  auStack_4[0] = SUB21(in_BX,0);
  uStack_6 = SUB21(auStack_4,0);
  uStack_5 = (undefined1)((uint)auStack_4 >> 8);
  pbVar2 = in_BX + (int)unaff_SI;
  bVar10 = *pbVar2;
  bVar8 = (byte)(in_AX & 0x3230);
  bVar14 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar8;
  if (*pbVar2 == 0 || SCARRY1(bVar14,bVar8) != (char)*pbVar2 < '\0') {
    out(*unaff_SI,in_DX);
    ppbVar29 = (byte **)CONCAT11(uStack_2c,bStack_2d);
    pbVar24 = (byte *)CONCAT11(uStack_2a,uStack_2b);
    pbVar12 = (byte *)CONCAT11(uStack_28,uStack_29);
    ppbVar11 = (byte **)pbStack_1f;
    pbVar15 = pbStack_21;
    pbVar16 = pbStack_23;
    pbVar17 = (byte *)uStack_27._2_2_;
    pbVar18 = pbVar12;
    pbVar23 = pbVar24;
    if (CARRY1(bVar10,bVar8)) goto code_r0x1010772b;
    pbVar20 = pbVar12 + 1;
    pbVar23 = pbVar24 + 1;
    out(*pbVar24,pbStack_23);
    pbVar18 = (byte *)0x0;
    if (pbVar20 == (byte *)0x0) goto code_r0x1010773c;
    out(*pbVar23,pbStack_23);
    pbVar30 = (byte *)((int)ppbVar29 + 2);
    uVar6 = in(pbStack_23);
    *ppbVar29 = (byte *)uVar6;
    unaff_SI = pbVar24 + 3;
    out(pbVar24[2],pbStack_23);
    pbVar2 = (byte *)((int)uStack_27._2_2_ + (int)unaff_SI) + 0x61;
    bVar32 = CARRY1(*pbVar2,(byte)pbStack_23);
    *pbVar2 = *pbVar2 + (byte)pbStack_23;
    bVar33 = true;
    if (*pbVar2 != 0) {
      *(byte *)((int)uStack_27._2_2_ + (int)unaff_SI) =
           *(byte *)((int)uStack_27._2_2_ + (int)unaff_SI) + (char)pbStack_1f;
      ppbVar11 = &pbStack_1f;
      ((byte *)((int)uStack_27._2_2_ + (int)pbVar30))[0x55] =
           ((byte *)((int)uStack_27._2_2_ + (int)pbVar30))[0x55] + (char)pbStack_1f;
      ppbVar29 = (byte **)((int)ppbVar29 + 1);
      pbVar20 = pbVar12 + 3;
      pbVar17 = (byte *)((int)uStack_27._2_2_ + 1);
      pbVar16 = pbStack_23 + 1;
      pbStack_21 = (byte *)&pbStack_1f;
      pbStack_1f = pbVar30;
      goto code_r0x101076f0;
    }
code_r0x10107748:
    if (!bVar32 && !bVar33) {
      puVar3 = (uint *)(pbVar30 + 0x3d);
      iVar22 = ((uint)&pbStack_23 & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar22) * iVar22;
      (pbVar17 + (int)pbVar30)[100] = (pbVar17 + (int)pbVar30)[100] + (byte)ppbVar11;
      pbVar2 = unaff_SI + 0x65;
      *pbVar2 = *pbVar2 & (byte)ppbVar11;
      if (*pbVar2 != 0) {
code_r0x10107756:
        puVar3 = (uint *)(pbVar30 + 0x3a);
        iVar22 = ((uint)&pbStack_23 & 3) - (*puVar3 & 3);
        *puVar3 = *puVar3 + (uint)(0 < iVar22) * iVar22;
        pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] & (byte)ppbVar11;
        pbVar17[0x52] = pbVar17[0x52] + (byte)ppbVar11;
        ppbVar29 = (byte **)(pbVar30 + -1);
        uStack_27 = (byte *)(ZEXT24(pbVar20) << 0x10);
s_PS_1010_775c_4:
        uStack_27 = (byte *)CONCAT22(uStack_27._2_2_,ppbVar11);
        goto s_S_1010_775c_5;
      }
code_r0x101077bf:
      pbStack_23 = (byte *)((uint)ppbVar11 & 0x255c);
      uStack_27 = (byte *)CONCAT22(ppbVar11,pbVar30);
      pbVar23 = (byte *)(((uint)unaff_SI ^ *(uint *)(pbVar20 + -1 + (int)unaff_SI)) - 1);
      ppbVar11 = (byte **)0x0;
      bVar32 = SBORROW2((int)pbVar15,1);
      pbVar15 = pbVar15 + -1;
      bVar33 = pbVar15 == (byte *)0x0;
      pbVar20 = pbVar20 + -1;
      ppbVar29 = &pbStack_23;
code_r0x10107818:
      pbVar30 = (byte *)ppbVar29;
      pbVar24 = pbVar23;
      if (bVar33) {
code_r0x10107890:
        ppbVar11 = (byte **)((uint)ppbVar11 & 0x2563);
        pbVar2 = pbVar30;
        bVar14 = (byte)((uint)ppbVar11 >> 8);
        bVar33 = CARRY1(*pbVar2,bVar14);
        *pbVar2 = *pbVar2 + bVar14;
        pbVar23 = pbVar24;
      }
      else {
        if (bVar32) goto code_r0x10107861;
        pbVar2 = pbVar23 + 0x69;
        bVar14 = *pbVar2;
        *pbVar2 = *pbVar2 + (byte)ppbVar11;
        if (CARRY1(bVar14,(byte)ppbVar11)) goto code_r0x10107887;
        puVar3 = (uint *)(pbVar23 + 0x58);
        iVar22 = ((uint)pbVar23 & 3) - (*puVar3 & 3);
        *puVar3 = *puVar3 + (uint)(0 < iVar22) * iVar22;
        bVar33 = (byte)((uint)ppbVar11 >> 8) < pbVar17[(int)pbVar23];
        pbVar17 = pbVar17 + 1;
        unaff_SI = pbVar23 + 2;
        out(*(undefined2 *)pbVar23,pbVar16);
        pbVar23 = unaff_SI;
        if (pbVar17 == (byte *)0x0) goto code_r0x1010782b;
      }
      if (!bVar33) goto code_r0x101078f5;
      (pbVar20 + (int)pbVar30)[0x45] = (pbVar20 + (int)pbVar30)[0x45] + (char)pbVar15;
      pbVar17[(int)(pbVar23 + -1)] = pbVar17[(int)(pbVar23 + -1)] + (char)ppbVar11;
      out(*(undefined2 *)(pbVar23 + -1),pbVar16);
      pbVar17 = pbStack_1f;
      uStack_27._2_2_ = (byte **)pbVar16;
      pbVar30 = (byte *)uStack_27;
      if (-1 < (int)&uStack_19 + 1) {
        (pbStack_23 + (int)(byte *)uStack_27)[0x45] =
             (pbStack_23 + (int)(byte *)uStack_27)[0x45] + (char)pbStack_1b;
        pbVar12 = (byte *)uStack_19;
        pbStack_31 = pbStack_1d;
        goto code_r0x101078fa;
      }
      pbVar31 = pbStack_1d;
      pbVar20 = pbStack_23;
      pbVar24 = pbVar16;
      if ((undefined2 *)&stack0x0000 != (undefined2 *)&DAT_1018_0018) {
        out(*(undefined2 *)pbVar16,pbStack_1d);
        pbVar20 = (byte *)(*(int *)(pbStack_23 + 0x73) * 0x7265);
        pbVar23 = (byte *)((uint)(pbVar16 + 2) ^ *(uint *)(pbVar20 + (int)(pbVar16 + 2)));
        ppbVar11 = uStack_19;
        pbVar16 = pbStack_1d;
        goto code_r0x101078f5;
      }
      goto code_r0x10107940;
    }
    pbVar23 = unaff_SI + 2;
    out(*(undefined2 *)unaff_SI,pbVar16);
code_r0x101077b1:
    pbVar2 = pbVar20 + 0x6f;
    *pbVar2 = *pbVar2 + (char)ppbVar11;
    unaff_SI = pbVar23 + 1;
    out(*pbVar23,pbVar16);
    if (*pbVar2 != 0) {
      (pbVar20 + (int)pbVar30)[0x68] = (pbVar20 + (int)pbVar30)[0x68] + (char)((uint)pbVar16 >> 8);
      ppbVar11 = (byte **)((uint)ppbVar11 & 0x4554);
      goto code_r0x101077bf;
    }
    pbVar2 = pbVar30;
    pbVar30 = pbVar30 + 1;
    bVar14 = in(pbVar16);
    *pbVar2 = bVar14;
code_r0x1010782b:
    pbVar2 = pbVar20 + 0x6f;
    bVar14 = (byte)((uint)pbVar15 >> 8);
    *pbVar2 = *pbVar2 & bVar14;
    if (*pbVar2 == 0) {
      pbVar15 = (byte *)CONCAT11(bVar14 - (char)DAT_1018_002a,(char)pbVar15);
code_r0x10107855:
      (pbVar20 + (int)pbVar30)[0x3a] = (pbVar20 + (int)pbVar30)[0x3a] + (char)ppbVar11;
      cRam10182500 = cRam10182500 + (char)((uint)pbVar15 >> 8);
      pbVar20[(int)pbVar30] = pbVar20[(int)pbVar30] ^ (byte)((uint)pbVar16 >> 8);
      pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] + (char)ppbVar11;
      pbVar20 = (byte *)(*(int *)(unaff_SI + 0x66) * 0x4520);
      pbVar24 = (byte *)(byte *)((long)*(int *)(unaff_SI + 0x3b) * 0x2520);
      bVar33 = (byte *)(long)(int)pbVar24 != (byte *)((long)*(int *)(unaff_SI + 0x3b) * 0x2520);
      ppbVar29 = (byte **)pbVar30;
      goto code_r0x1010786e;
    }
    pbVar20 = (byte *)(*(int *)(pbVar20 + 0x73) * 0x6174);
    bVar14 = in(pbVar16);
    *pbVar30 = bVar14;
    pbVar23 = pbVar30 + 2;
    bVar14 = in(pbVar16);
    pbVar30[1] = bVar14;
    pbVar12 = (byte *)CONCAT11((char)((uint)ppbVar11 >> 8),(byte)ppbVar11 - 0x20);
    if ((byte)ppbVar11 < 0x20) goto code_r0x1010792a;
    pbVar24 = unaff_SI + 2;
    out(*(undefined2 *)unaff_SI,pbVar16);
    ppbVar11 = (byte **)((uint)pbVar12 & 0x2e64);
    pbVar2 = pbVar23;
    bVar13 = (byte)((uint)ppbVar11 >> 8);
    bVar33 = CARRY1(*pbVar2,bVar13);
    bVar14 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar13;
    bVar10 = *pbVar2;
    bVar8 = *pbVar2;
    ppbVar29 = (byte **)(pbVar30 + 3);
    bVar4 = in(pbVar16);
    *pbVar23 = bVar4;
    if (bVar8 != 0 && SCARRY1(bVar14,bVar13) == (char)bVar10 < '\0') goto code_r0x1010786e;
    pbVar30 = pbVar30 + 4;
    bVar4 = in(pbVar16);
    *(byte *)ppbVar29 = bVar4;
    pbVar31 = pbStack_15;
    pbVar23 = pbStack_17;
    pbVar12 = (byte *)uStack_19;
    pbVar18 = pbStack_1b;
    pbVar21 = pbStack_1f;
    ppbVar29 = (byte **)pbStack_23;
    if (bVar8 != 0 && SCARRY1(bVar14,bVar13) == (char)bVar10 < '\0') goto code_r0x10107870;
    if (bVar33) {
      unaff_SI[0x2c] = unaff_SI[0x2c] + (char)pbVar17;
      ppbVar11 = (byte **)CONCAT11(bVar13,(char)ppbVar11 - pbVar17[(int)pbVar24]);
      unaff_SI = pbVar24;
      goto code_r0x10107855;
    }
    puVar3 = (uint *)(pbVar17 + (int)pbVar30 + 100);
    *puVar3 = *puVar3 + (uint)(0 < (int)-(*puVar3 & 3)) * -(*puVar3 & 3);
    uStack_19 = ppbVar11;
  }
  else {
    pbVar16 = (byte *)(in_DX + 1);
    puVar28 = (undefined2 *)(unaff_DI ^ *(uint *)(in_BX + (int)unaff_SI));
    uVar19 = unaff_BP ^ uRam10184d54;
    in_BX[(int)unaff_SI] = in_BX[(int)unaff_SI] + bVar8;
    in_BX[(int)puVar28] = in_BX[(int)puVar28] & (byte)in_CX;
    ppbVar11 = (byte **)(in_AX & 0x3230 | 10);
    pcVar1 = (char *)(uVar19 + (int)puVar28);
    bVar10 = (byte)pbVar16;
    *pcVar1 = *pcVar1 + bVar10;
    pbVar20 = (byte *)(uVar19 + 1);
    bStack_10 = (byte)((uint)&puStack_f >> 8);
    pbStack_15 = abStack_13;
    pbVar2 = pbVar20 + (int)puVar28 + 0x79;
    bVar14 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar10;
    puStack_f = in_BX;
    pbStack_d = pbVar16;
    if (!CARRY1(bVar14,bVar10)) {
      pbVar17 = in_BX + 1;
      ppbVar29 = (byte **)((int)puVar28 + -1);
      pbStack_15 = abStack_13;
      bStack_10 = (byte)((uint)&puStack_f >> 8);
code_r0x101076fe:
      pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] + (char)ppbVar11;
      uStack_19 = &pbStack_17;
      pbVar20 = pbVar20 + 1;
      pbStack_1b = (byte *)&uStack_19;
      (pbVar17 + (int)unaff_SI)[0x41] = (pbVar17 + (int)unaff_SI)[0x41] & (byte)pbVar16;
      pbStack_1d = (byte *)&pbStack_1b;
      ppbVar11 = (byte **)(((uint)((int)ppbVar11 + -1) & 0x4150) - 1 & 0x25);
      (pbVar20 + (int)ppbVar29)[0x4f] = (pbVar20 + (int)ppbVar29)[0x4f] + (char)ppbVar11;
      pbStack_17 = pbVar17;
      pbVar23 = pbStack_15;
code_r0x1010771a:
      pbStack_15 = pbVar23;
      ppbVar29 = (byte **)((int)ppbVar29 + 1);
      ppbVar7 = (byte **)pbStack_15;
s_YS_1010_7716_8:
      pbStack_15 = (byte *)ppbVar7;
      pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] + (char)ppbVar11;
      pbStack_23 = (byte *)&pbStack_21;
      pbVar15 = pbVar17 + -1;
      pbVar23 = unaff_SI + -1;
      pbVar18 = pbVar20;
      pbStack_21 = pbVar17;
      pbStack_1f = pbVar17;
code_r0x1010772b:
      pbVar15 = pbVar15 + -1;
      pbVar2 = pbVar17 + (int)pbVar23;
      bVar14 = *pbVar2;
      bVar10 = (byte)ppbVar11;
      bVar32 = SCARRY1(*pbVar2,bVar10);
      *pbVar2 = *pbVar2 + bVar10;
      bVar33 = *pbVar2 == 0;
      if (!bVar33 && bVar32 == (char)*pbVar2 < '\0') {
        pbVar16 = pbVar16 + 1;
        uStack_27._0_3_ = CONCAT21(pbVar17,(undefined1)uStack_27);
        ppbVar29 = (byte **)((uint)ppbVar29 ^ *(uint *)(pbVar17 + (int)pbVar23));
        pbVar15 = (byte *)CONCAT11((byte)((uint)pbVar15 >> 8) ^ (byte)uRam10184d54,(char)pbVar15);
        pbVar17[(int)pbVar23] = pbVar17[(int)pbVar23] + bVar10;
        pbStack_23 = (byte *)ppbVar11;
code_r0x1010773c:
        pbVar17 = pbStack_23;
        pbVar30 = (byte *)((uint)ppbVar29 ^ *(uint *)(pbStack_23 + (int)pbVar23));
        pbVar20 = pbVar18 + 1;
        unaff_SI = pbVar23 + 1;
        out(*pbVar23,pbVar16);
        pbStack_23 = (byte *)((char *)s_Windows_1018_005a + 3);
        pbVar2 = pbVar23 + 0x66;
        bVar14 = (byte)((uint)ppbVar11 >> 8);
        bVar32 = CARRY1(*pbVar2,bVar14);
        *pbVar2 = *pbVar2 + bVar14;
        bVar33 = *pbVar2 == 0;
        goto code_r0x10107748;
      }
      pbVar30 = pbVar17;
      pbVar20 = pbVar18;
      pbVar24 = pbVar23;
      pbVar12 = pbVar25;
      if (CARRY1(bVar14,bVar10)) goto code_r0x10107779;
      goto code_r0x10107818;
    }
    ppbVar29 = (byte **)(puVar28 + 1);
    uVar6 = in(pbVar16);
    *puVar28 = uVar6;
    pbVar17 = in_BX + 1;
    pbVar23 = abStack_13;
    if (pbVar17 != (byte *)0x0) goto code_r0x1010771a;
    bStack_10 = (byte)((uint)&puStack_f >> 8);
    if (CARRY1(bVar14,bVar10)) goto code_r0x101076fe;
    pbVar2 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    out(*pbVar2,pbVar16);
    pbVar15 = (byte *)(in_CX + 1);
    bStack_10 = (byte)((uint)&puStack_f >> 8);
code_r0x101076f0:
    pbStack_15 = (byte *)&pbStack_1f;
    pbVar15 = pbVar15 + 1;
    pbVar2 = pbVar17 + (int)unaff_SI;
    bVar14 = *pbVar2;
    bVar10 = (byte)ppbVar11;
    *pbVar2 = *pbVar2 + bVar10;
    if (SCARRY1(bVar14,bVar10)) {
      pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] + bVar10;
      pbVar30 = (byte *)((int)ppbVar29 + 1);
      pbStack_23 = pbVar16;
      goto code_r0x10107756;
    }
    pbStack_15 = (byte *)&pbStack_1f;
    if (*pbVar2 == 0) goto s_PS_1010_775c_4;
    pbVar2 = pbVar17 + (int)unaff_SI;
    bVar14 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar10;
    pbStack_15 = (byte *)&pbStack_1f;
    if (CARRY1(bVar14,bVar10)) {
      pbStack_15 = (byte *)&pbStack_1f;
      ppbVar7 = &pbStack_1f;
      if (*pbVar2 != 0) goto code_r0x101076fe;
      goto s_YS_1010_7716_8;
    }
s_S_1010_775c_5:
    cVar9 = (char)ppbVar11;
    pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] + cVar9;
    pbVar25 = &bStack_2d;
    pbVar17[(int)(unaff_SI + 1)] = pbVar17[(int)(unaff_SI + 1)] + cVar9;
    ppbVar29 = (byte **)((int)ppbVar29 + -1);
    pbVar17[(int)(unaff_SI + 2)] = pbVar17[(int)(unaff_SI + 2)] + cVar9;
    ppbVar11 = (byte **)((uint)ppbVar11 & 0x5c73);
    out(*(undefined2 *)(unaff_SI + 3),pbVar16);
    pbVar24 = unaff_SI + 6;
    out(unaff_SI[5],pbVar16);
    pbVar30 = pbVar17;
    pbVar12 = &bStack_2d;
    if (unaff_SI + 3 == (byte *)0x0) {
code_r0x101077eb:
      pbVar20 = (byte *)(*(int *)(pbVar24 + 0x65) * 0x3d73);
      ppbVar11 = (byte **)((uint)ppbVar11 & 0xa64);
      pbVar2 = pbVar20 + (int)pbVar24 + 0x75;
      bVar14 = *pbVar2;
      *pbVar2 = *pbVar2 + (byte)ppbVar11;
      bVar33 = true;
      pbVar30 = (byte *)ppbVar29;
      if (CARRY1(bVar14,(byte)ppbVar11)) goto code_r0x1010786e;
code_r0x101077fb:
      bVar10 = (byte)ppbVar11 | pbVar17[(int)pbVar24];
      ppbVar11 = (byte **)CONCAT11((char)((uint)ppbVar11 >> 8),bVar10);
      pbVar2 = pbVar24 + 0x69;
      bVar14 = *pbVar2;
      *pbVar2 = *pbVar2 + bVar10;
      if (CARRY1(bVar14,bVar10)) {
        pbVar31 = (byte *)((uint)ppbVar11 & 0xd73);
        pbVar23 = pbVar15;
        pbVar12 = pbVar16;
        pbVar18 = pbVar17;
        pbVar21 = pbVar20;
        pbStack_21 = pbVar24;
        ppbVar29 = (byte **)pbVar30;
        goto code_r0x10107870;
      }
      puVar3 = (uint *)(pbVar24 + 0x58);
      iVar22 = ((uint)pbVar24 & 3) - (*puVar3 & 3);
      bVar34 = 0 < iVar22;
      *puVar3 = *puVar3 + (uint)bVar34 * iVar22;
      pbVar23 = pbVar24;
      pbStack_21 = pbVar16;
code_r0x10107809:
      bVar14 = (byte)ppbVar11;
      if (!bVar34) {
        pbVar2 = pbVar23 + 0x69;
        bVar33 = CARRY1(*pbVar2,bVar14);
        bVar32 = SCARRY1(*pbVar2,bVar14);
        *pbVar2 = *pbVar2 + bVar14;
        pbStack_23 = pbVar17;
code_r0x10107812:
        pbVar24 = pbVar23;
        if (!bVar33) {
          puVar3 = (uint *)(pbVar23 + 0x58);
          iVar22 = ((uint)pbVar23 & 3) - (*puVar3 & 3);
          bVar33 = 0 < iVar22;
          *puVar3 = *puVar3 + (uint)bVar33 * iVar22;
          uStack_27 = (byte *)CONCAT22(pbVar17,(byte *)uStack_27);
          ppbVar29 = (byte **)pbVar30;
          goto code_r0x10107818;
        }
        goto code_r0x10107879;
      }
      pbVar17[(int)pbVar23] = pbVar17[(int)pbVar23] + bVar14;
      uStack_27 = (byte *)CONCAT22(ppbVar11,(byte *)uStack_27);
      pbVar15 = pbVar15 + 1;
code_r0x10107881:
      pbStack_23 = (byte *)&pbStack_23;
      ppbVar11 = (byte **)CONCAT11((char)((uint)ppbVar11 >> 8),
                                   (byte)ppbVar11 | pbVar17[(int)pbVar23]);
      (pbVar17 + (int)pbVar23)[0x41] = (pbVar17 + (int)pbVar23)[0x41] + (char)pbVar16;
      pbVar24 = pbVar23;
code_r0x10107887:
      cVar9 = (char)(byte *)((int)ppbVar11 + -1);
      pbVar17[(int)pbVar24] = pbVar17[(int)pbVar24] + cVar9;
      ppbVar11 = (byte **)CONCAT11((char)((uint)((int)ppbVar11 + -1) >> 8),
                                   cVar9 - pbVar17[(int)pbVar24]);
      ppbVar29 = (byte **)pbVar30;
code_r0x1010788e:
      pbVar17[(int)pbVar24] = pbVar17[(int)pbVar24] & (byte)ppbVar11;
      pbVar30 = (byte *)ppbVar29;
      goto code_r0x10107890;
    }
code_r0x10107779:
    pbVar25 = pbVar12;
    pbVar2 = pbVar24;
    pbVar24 = pbVar24 + 2;
    out(*(undefined2 *)pbVar2,pbVar16);
    if (((uint)ppbVar11 & 0x73) == 0) {
      ppbVar11 = (byte **)0x0;
      pbVar17 = pbVar30;
      pbVar30 = (byte *)ppbVar29;
      goto code_r0x101077fb;
    }
    pbVar24 = pbVar30 + 2;
    out(*(undefined2 *)pbVar30,pbStack_1b);
    ppbVar11 = (byte **)pbStack_17;
    pbVar15 = (byte *)uStack_19;
    pbVar16 = pbStack_1b;
    pbVar17 = pbStack_1d;
    ppbVar29 = (byte **)pbVar30;
    pbStack_23 = pbVar30;
    if (pbStack_21 == (byte *)0x1) goto code_r0x101077eb;
    pbVar20 = (byte *)(*(int *)(pbStack_21 + 99) * 0x776f);
    pbStack_1d[(int)pbVar24] = pbStack_1d[(int)pbVar24] + (char)((uint)pbStack_17 >> 8);
    pbVar23 = pbVar30 + 1;
    pbVar2 = pbVar30 + 0x44;
    bVar14 = (byte)pbStack_1d;
    bVar33 = CARRY1(*pbVar2,bVar14);
    bVar32 = SCARRY1(*pbVar2,bVar14);
    *pbVar2 = *pbVar2 + bVar14;
    bVar34 = *pbVar2 == 0;
    pbStack_23 = (byte *)&pbStack_21;
    pbStack_21 = pbVar30;
    if (!bVar34) goto code_r0x10107812;
    if (!bVar33) {
      out(*pbVar23,pbStack_1b);
      if (!bVar34) {
        pbVar20 = (byte *)(*(int *)(pbStack_1d + 0x6e) * 0x465c);
        out(*(undefined2 *)pbVar24,pbStack_1b);
        pbVar23 = pbVar30 + 5;
        out(pbVar30[4],pbStack_1b);
        pbStack_23 = (byte *)&pbStack_21;
        goto code_r0x101077b1;
      }
      goto code_r0x101077fb;
    }
    pbStack_23 = (byte *)&pbStack_21;
    if (!bVar34) goto code_r0x10107809;
code_r0x10107861:
    pbVar20[0x69] = pbVar20[0x69] + (byte)ppbVar11;
    ppbVar29 = (byte **)(pbVar30 + 1);
    bVar14 = in(pbVar16);
    *pbVar30 = bVar14;
    pbVar30[0x65] = pbVar30[0x65] & (byte)ppbVar11;
    pbVar24 = (byte *)(byte *)((long)*(int *)(pbVar23 + 0x3a) * 0x2520);
    bVar33 = (byte *)(long)(int)pbVar24 != (byte *)((long)*(int *)(pbVar23 + 0x3a) * 0x2520);
code_r0x1010786e:
    pbVar31 = (byte *)ppbVar11;
    pbVar23 = pbVar15;
    pbVar12 = pbVar16;
    pbVar18 = pbVar17;
    pbVar21 = pbVar20;
    pbStack_21 = pbVar24;
    if (!bVar33) {
      *(byte *)ppbVar29 = *(byte *)ppbVar29 & (byte)((uint)ppbVar11 >> 8);
      goto code_r0x1010788e;
    }
code_r0x10107870:
    ppbVar11 = (byte **)CONCAT11((char)((uint)pbVar31 >> 8),
                                 (byte)pbVar31 | (pbVar21 + (int)pbStack_21)[0x61]);
    puVar3 = (uint *)(pbVar21 + (int)ppbVar29 + 0x75);
    iVar22 = ((uint)pbVar21 & 3) - (*puVar3 & 3);
    *puVar3 = *puVar3 + (uint)(0 < iVar22) * iVar22;
    bVar32 = SCARRY2((int)pbVar18,1);
    pbVar17 = pbVar18 + 1;
    pbVar15 = pbVar23;
    pbVar16 = pbVar12;
    pbVar20 = pbVar21;
    pbVar24 = pbStack_21;
    pbVar30 = (byte *)ppbVar29;
code_r0x10107879:
    pbVar23 = pbVar24 + 2;
    out(*(undefined2 *)pbVar24,pbVar16);
    if (!bVar32) {
      ppbVar11 = (byte **)((uint)ppbVar11 & 0xd73);
      goto code_r0x10107881;
    }
code_r0x101078f5:
    pbVar17[(int)pbVar23] = pbVar17[(int)pbVar23] + (char)ppbVar11;
    pbStack_23 = pbVar20 + 1;
    pbVar12 = (byte *)ppbVar11;
    pbStack_31 = pbVar16;
    pbVar17 = pbVar17 + -1;
    pbVar16 = pbVar23;
    uStack_27._2_2_ = (byte **)pbVar30;
code_r0x101078fa:
    uStack_27 = (byte *)CONCAT22(uStack_27._2_2_,pbStack_31);
    uVar19 = (uint)(pbVar16 + -1) ^ *(uint *)(pbStack_23 + 1 + (int)(pbVar16 + -1));
    cVar9 = (char)pbVar12;
    pbVar17[uVar19] = pbVar17[uVar19] + cVar9;
    pbVar25 = (byte *)(uVar19 ^ *(uint *)(pbStack_23 + 1 + uVar19));
    pbVar17[(int)pbVar25] = pbVar17[(int)pbVar25] + cVar9;
    pbVar20 = pbStack_23 + 2;
    pbVar31 = pbVar30 + -1;
    unaff_SI = pbVar25 + -1;
    (pbVar17 + (int)unaff_SI)[0x41] = (pbVar17 + (int)unaff_SI)[0x41] + (char)pbStack_31;
    uStack_36 = SUB21(pbVar17,0);
    uStack_35 = (undefined1)((uint)pbVar17 >> 8);
    pbVar23 = pbVar30 + -2;
    uStack_3b._0_1_ = (byte)((uint)pbStack_31 >> 8);
    pbVar17[(int)unaff_SI] = pbVar17[(int)unaff_SI] + cVar9;
    pbVar16 = pbStack_31;
    uStack_37 = uStack_35;
code_r0x1010792a:
    pbVar24 = pbVar23 + -1;
    (pbVar17 + -1)[(int)unaff_SI] = (pbVar17 + -1)[(int)unaff_SI] + (char)pbVar12;
    uStack_27._0_2_ = abStack_3d;
    (pbVar20 + (int)(unaff_SI + -3))[0x65] =
         (pbVar20 + (int)(unaff_SI + -3))[0x65] + (char)((uint)pbVar16 >> 8);
    out(unaff_SI[-3],pbVar16);
    uStack_3b._1_1_ = (byte)pbVar31;
    pbVar20 = (byte *)CONCAT11(uStack_3b._1_1_,(byte)uStack_3b);
    pbVar17 = (byte *)CONCAT11(uStack_36,uStack_37);
    pbVar31 = (byte *)CONCAT11(cStack_34,uStack_35);
    uStack_19 = (byte **)pbStack_31;
code_r0x10107940:
    uVar6 = in(pbVar31);
    *(undefined2 *)(byte *)uStack_27 = uVar6;
    pbVar17[(int)pbVar24] = pbVar17[(int)pbVar24] + (char)uStack_19;
    pbVar30 = (byte *)uStack_27 + 3;
    bVar14 = in(pbVar31);
    ((byte *)uStack_27)[2] = bVar14;
    *pbVar30 = *pbVar30 & (byte)((uint)uStack_19 >> 8);
  }
  *pbVar30 = *pbVar30 + (char)((uint)uStack_19 >> 8);
  pbVar31 = pbVar24 + -1;
  uVar19 = ((uint)uStack_19 | 10) & 0x5f5c;
  cStack_34 = (char)((uint)pbVar17 >> 8);
  uStack_3b._0_1_ = (byte)uVar19;
  bVar14 = (byte)uStack_3b;
  uStack_3b._1_1_ = (byte)(uVar19 >> 8);
  uStack_3b = (char *)(CONCAT11(uStack_3b._1_1_,(char)((uint)uStack_19 | 10)) & 0xff5c);
  pbVar2 = pbVar17 + (int)pbVar31;
  bVar33 = CARRY1(*pbVar2,bVar14);
  *pbVar2 = *pbVar2 + bVar14;
  bVar14 = (byte)pbVar30;
  if (bVar33) {
    pbVar23 = pbVar25;
    if (*pbVar2 != 0) {
      if (!bVar33) {
        bVar33 = false;
        uStack_27._2_2_ = (byte **)pbVar17;
        goto code_r0x10107a27;
      }
      pbVar23 = (byte *)(uint)(byte)((byte)pbVar25 ^ pbVar17[(int)uStack_3b]);
      pbVar20[(int)uStack_3b] = pbVar20[(int)uStack_3b] + cStack_34;
      pbVar20[(int)pbVar31] = pbVar20[(int)pbVar31] + cStack_34;
      *uStack_3b = *uStack_3b + cStack_34;
      *pbVar31 = *pbVar31 + cStack_34;
      pbVar2 = pbVar20 + (int)pbVar31 + 0x75;
      bVar33 = CARRY1(*pbVar2,(byte)pbVar17);
      *pbVar2 = *pbVar2 + (byte)pbVar17;
      puVar3 = (uint *)(pbVar20 + (int)pbVar31 + 0x65);
      iVar22 = ((uint)&uStack_2f & 3) - (*puVar3 & 3);
      *puVar3 = *puVar3 + (uint)(0 < iVar22) * iVar22;
    }
    cVar9 = (char)pbVar23;
    if (!bVar33) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cRam10183700 = cRam10183700 + cStack_34;
    pbVar23 = pbVar31;
    pbVar31 = pbVar25;
  }
  else {
    iVar22 = (int)((long)*(int *)(uStack_3b + 0x65) * 0x6e49);
    out(*(undefined4 *)uStack_3b,pbVar17);
    if ((long)iVar22 == (long)*(int *)(uStack_3b + 0x65) * 0x6e49) {
      pcVar26 = uStack_3b + 5;
      out(uStack_3b[4],pbVar17);
      pbVar25 = pbVar31;
    }
    else {
      pbStack_1d = (byte *)&pbStack_1b;
      pbVar25 = pbVar24 + -2;
      pbVar17 = pbVar17 + -1;
      iVar22 = iVar22 + 2;
      pcVar26 = uStack_3b + 3;
      pbVar24[0x4c] = pbVar24[0x4c] + bVar14;
      pbStack_1f = pbVar31;
    }
    uStack_27._2_2_ = &pbStack_23;
    pcVar27 = pcVar26 + -1;
    bVar14 = bVar14 + 1;
    pbVar20 = (byte *)(iVar22 + 3);
    pcVar26[0x30] = pcVar26[0x30] + cStack_34;
    pbVar2 = pbVar17 + (int)pcVar27;
    bVar10 = (byte)&uStack_27;
    *pbVar2 = *pbVar2 + bVar10;
    if (*pbVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbVar17[(int)pcVar27] = pbVar17[(int)pcVar27] + bVar10;
    if ((CONCAT11((char)((uint)&uStack_27 >> 8),bVar10 ^ pbVar17[(int)pcVar27]) ^
        *(uint *)(pbVar17 + (int)pcVar27)) != 0x5300) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar3 = (uint *)(pbVar25 + 0x74);
    iVar22 = ((uint)&uStack_2f & 3) - (*puVar3 & 3);
    *puVar3 = *puVar3 + (uint)(0 < iVar22) * iVar22;
    *pbVar17 = *pbVar17 + cStack_34;
    cVar9 = '\0';
    pbVar23 = pbVar25 + 1;
    pbVar31 = &bStack_2d;
  }
  pbVar20[0x61] = pbVar20[0x61] + cVar9;
  pbVar2 = pbVar17 + (int)pbVar23 + 0x6e;
  bVar10 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar14;
  bVar33 = *pbVar2 == 0;
  if (!CARRY1(bVar10,bVar14)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x10107a27:
  bVar14 = in(uStack_27._2_2_);
  *pbVar31 = bVar14;
  bVar14 = in(uStack_27._2_2_);
  pbVar31[1] = bVar14;
  if (bVar33) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*(undefined2 *)pbStack_1d,pbStack_15);
  out(pbStack_1d[2],pbStack_15);
  pbStack_1d[0x68] = pbStack_1d[0x68] & (byte)((uint)pbStack_15 >> 8);
  pbVar2 = pbStack_17 + (int)pbStack_1f + 0x62;
  *pbVar2 = *pbVar2 & bStack_10;
  bVar14 = *pbVar2;
  out(pbStack_1d[3],pbStack_15);
  out(*(undefined2 *)(pbStack_1d + 4),pbStack_15);
  uVar5 = in(CONCAT11(auStack_4[0],uStack_5));
  *puStack_f = uVar5;
  uVar5 = in(CONCAT11(auStack_4[0],uStack_5));
  puStack_f[1] = uVar5;
  if ((char)bVar14 < '\0') {
    pbStack_d[CONCAT11(uStack_6,uStack_7)] =
         pbStack_d[CONCAT11(uStack_6,uStack_7)] + (char)(unaff_DI >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_1010_76f4 @ 1010:76f4 ==== 
 * signature: undefined FUN_1010_76f4(void)
 * body: 1010:76f4-1010:76ff
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10107a36) overlaps instruction at (ram,0x10107a33)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10107aad) */
/* WARNING: Removing unreachable block (ram,0x10107956) */
/* WARNING: Removing unreachable block (ram,0x10107898) */
/* WARNING: Removing unreachable block (ram,0x101079c1) */
/* WARNING: Removing unreachable block (ram,0x10107aa0) */
/* WARNING: Removing unreachable block (ram,0x101078b1) */
/* WARNING: Removing unreachable block (ram,0x10107824) */
/* WARNING: Removing unreachable block (ram,0x10107860) */
/* WARNING: Removing unreachable block (ram,0x101078d6) */
/* WARNING: Removing unreachable block (ram,0x101078e1) */
/* WARNING: Removing unreachable block (ram,0x10107983) */
/* WARNING: Removing unreachable block (ram,0x10107986) */
/* WARNING: Removing unreachable block (ram,0x1010798c) */
/* WARNING: Removing unreachable block (ram,0x1010799b) */
/* WARNING: Removing unreachable block (ram,0x101079bd) */
/* WARNING: Removing unreachable block (ram,0x1010799d) */
/* WARNING: Removing unreachable block (ram,0x101079c2) */
/* WARNING: Removing unreachable block (ram,0x101077d7) */
/* WARNING: Removing unreachable block (ram,0x101077e9) */
/* WARNING: Removing unreachable block (ram,0x1010782d) */
/* WARNING: Removing unreachable block (ram,0x1010785c) */
/* WARNING: Removing unreachable block (ram,0x1010794b) */
/* WARNING: Removing unreachable block (ram,0x101078b4) */
/* WARNING: Removing unreachable block (ram,0x101078c4) */
/* WARNING: Removing unreachable block (ram,0x1010791c) */
/* WARNING: Removing unreachable block (ram,0x101078cc) */
/* WARNING: Removing unreachable block (ram,0x1010793d) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1010_76f4(byte *param_1,byte *param_2,byte *param_3,undefined2 param_4,undefined2 param_5,
                  undefined1 *param_6,int param_7,undefined2 param_8,undefined2 param_9,int param_10
                  ,undefined2 param_11,undefined2 param_12,char param_13)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  byte *in_AX;
  byte *pbVar9;
  byte bVar10;
  byte bVar11;
  byte *in_CX;
  byte *pbVar12;
  byte *in_DX;
  byte *pbVar13;
  byte *in_BX;
  byte *pbVar14;
  byte **ppbVar15;
  undefined2 *puVar16;
  byte *unaff_BP;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  byte *unaff_SI;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  byte *pbVar24;
  char *pcVar25;
  char *pcVar26;
  byte *unaff_DI;
  byte *pbVar27;
  byte *pbVar28;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  bool in_ZF;
  bool bVar29;
  bool bVar30;
  bool in_OF;
  bool bVar31;
  byte *in_stack_00000000;
  byte *pbVar32;
  byte abStack_22 [2];
  undefined2 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  char cStack_19;
  byte *pbStack_16;
  byte *pbStack_14;
  byte abStack_12 [2];
  byte bStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  byte *pbStack_c;
  byte bStack_a;
  byte bStack_9;
  byte bStack_8;
  undefined1 uStack_7;
  byte bStack_6;
  undefined1 uStack_5;
  byte *pbStack_4;
  byte *pbVar33;
  undefined2 *puVar17;
  
  bVar8 = bStack_9;
  bVar11 = bStack_a;
  puVar17 = (undefined2 *)CONCAT11(uStack_f,bStack_10);
  pbVar28 = (byte *)(uint)uStack_20._1_1_;
  pbVar24 = (byte *)CONCAT11(uStack_7,bStack_8);
  ppbVar15 = (byte **)CONCAT11(uStack_5,bStack_6);
  bVar6 = (byte)in_AX;
  if (in_OF) {
    in_BX[(int)unaff_SI] = in_BX[(int)unaff_SI] + bVar6;
    pbVar12 = unaff_DI + 1;
    pbVar18 = in_BX;
code_r0x10107756:
    puVar2 = (uint *)(pbVar12 + 0x3a);
    *puVar2 = *puVar2 + (uint)(0 < (int)-(*puVar2 & 3)) * -(*puVar2 & 3);
    pbVar18[(int)unaff_SI] = pbVar18[(int)unaff_SI] & (byte)in_AX;
    pbVar18[0x52] = pbVar18[0x52] + (byte)in_AX;
    unaff_DI = pbVar12 + -1;
    bStack_a = (byte)unaff_BP;
    bStack_9 = (byte)((uint)unaff_BP >> 8);
    pbVar12 = in_CX;
    in_BX = pbVar18;
    pbVar18 = unaff_BP;
    pbVar32 = in_AX;
    puVar16 = puVar17;
s_S_1010_775c_5:
    pbStack_4 = &stack0xfffe;
    cVar7 = (char)in_AX;
    in_BX[(int)unaff_SI] = in_BX[(int)unaff_SI] + cVar7;
    in_BX[(int)(unaff_SI + 1)] = in_BX[(int)(unaff_SI + 1)] + cVar7;
    unaff_DI = unaff_DI + -1;
    in_BX[(int)(unaff_SI + 2)] = in_BX[(int)(unaff_SI + 2)] + cVar7;
    in_AX = (byte *)((uint)in_AX & 0x5c73);
    out(*(undefined2 *)(unaff_SI + 3),in_DX);
    pbVar21 = unaff_SI + 6;
    out(unaff_SI[5],in_DX);
    in_CX = pbVar12;
    pbVar13 = in_DX;
    pbVar22 = &stack0xfffe;
    pbVar33 = in_BX;
    pbVar24 = &bStack_6;
    ppbVar15 = &pbStack_4;
    if (unaff_SI + 3 == (byte *)0x0) {
code_r0x101077eb:
      pbStack_4 = pbVar22;
      pbVar18 = (byte *)(*(int *)(pbVar21 + 0x65) * 0x3d73);
      in_AX = (byte *)((uint)in_AX & 0xa64);
      pbVar1 = pbVar18 + (int)pbVar21 + 0x75;
      bVar11 = *pbVar1;
      *pbVar1 = *pbVar1 + (byte)in_AX;
      bVar29 = true;
      pbVar13 = in_DX;
      pbVar14 = in_BX;
      pbVar12 = pbVar21;
      pbVar22 = unaff_DI;
      if (CARRY1(bVar11,(byte)in_AX)) goto code_r0x1010786e;
code_r0x101077fb:
      in_DX = pbVar13;
      bVar8 = (byte)in_AX | in_BX[(int)pbVar21];
      in_AX = (byte *)CONCAT11((char)((uint)in_AX >> 8),bVar8);
      pbVar1 = pbVar21 + 0x69;
      bVar11 = *pbVar1;
      *pbVar1 = *pbVar1 + bVar8;
      if (CARRY1(bVar11,bVar8)) {
        pbVar28 = (byte *)((uint)in_AX & 0xd73);
        pbVar22 = in_CX;
        pbVar13 = in_DX;
        pbVar19 = pbVar18;
        goto code_r0x10107870;
      }
      puVar2 = (uint *)(pbVar21 + 0x58);
      iVar20 = ((uint)pbVar21 & 3) - (*puVar2 & 3);
      bVar30 = 0 < iVar20;
      *puVar2 = *puVar2 + (uint)bVar30 * iVar20;
      pbVar22 = pbVar21;
      pbVar27 = unaff_DI;
      ppbVar15 = (byte **)in_DX;
code_r0x10107809:
      bVar11 = (byte)in_AX;
      if (!bVar30) {
        pbVar1 = pbVar22 + 0x69;
        bVar29 = CARRY1(*pbVar1,bVar11);
        bVar31 = SCARRY1(*pbVar1,bVar11);
        *pbVar1 = *pbVar1 + bVar11;
        pbVar24 = in_BX;
code_r0x10107812:
        pbVar19 = pbVar18;
        pbVar21 = pbVar22;
        if (!bVar29) {
          puVar2 = (uint *)(pbVar22 + 0x58);
          iVar20 = ((uint)pbVar22 & 3) - (*puVar2 & 3);
          bVar29 = 0 < iVar20;
          *puVar2 = *puVar2 + (uint)bVar29 * iVar20;
          bStack_a = (byte)in_BX;
          bStack_9 = (byte)((uint)in_BX >> 8);
          goto code_r0x10107818;
        }
        goto code_r0x10107879;
      }
      in_BX[(int)pbVar22] = in_BX[(int)pbVar22] + bVar11;
      in_CX = in_CX + 1;
code_r0x10107881:
      pbVar24 = &bStack_8;
      in_AX = (byte *)CONCAT11((char)((uint)in_AX >> 8),(byte)in_AX | in_BX[(int)pbVar22]);
      (in_BX + (int)pbVar22)[0x41] = (in_BX + (int)pbVar22)[0x41] + (char)in_DX;
      pbVar21 = pbVar22;
code_r0x10107887:
      cVar7 = (char)(in_AX + -1);
      in_BX[(int)pbVar21] = in_BX[(int)pbVar21] + cVar7;
      in_AX = (byte *)CONCAT11((char)((uint)(in_AX + -1) >> 8),cVar7 - in_BX[(int)pbVar21]);
      unaff_DI = pbVar27;
code_r0x1010788e:
      in_BX[(int)pbVar21] = in_BX[(int)pbVar21] & (byte)in_AX;
      pbVar27 = unaff_DI;
code_r0x10107890:
      in_AX = (byte *)((uint)in_AX & 0x2563);
      pbVar1 = pbVar27;
      bVar11 = (byte)((uint)in_AX >> 8);
      bVar29 = CARRY1(*pbVar1,bVar11);
      *pbVar1 = *pbVar1 + bVar11;
      pbVar19 = pbVar18;
      pbVar22 = pbVar21;
      pbVar13 = pbVar33;
code_r0x10107897:
      pbVar18 = pbVar24;
      pbVar33 = pbVar13;
      if (!bVar29) goto code_r0x101078f5;
      (pbVar19 + (int)pbVar27)[0x45] = (pbVar19 + (int)pbVar27)[0x45] + (char)in_CX;
      bStack_a = (byte)in_DX;
      bStack_9 = (byte)((uint)in_DX >> 8);
      in_BX[(int)(pbVar22 + -1)] = in_BX[(int)(pbVar22 + -1)] + (char)in_AX;
      out(*(undefined2 *)(pbVar22 + -1),in_DX);
      pbVar14 = pbStack_4;
      if (-1 < (int)&param_1 + 1) {
        (pbVar18 + (int)pbStack_c)[0x45] = (pbVar18 + (int)pbStack_c)[0x45] + (char)pbVar32;
        pbVar9 = param_1;
        goto code_r0x101078fa;
      }
      pbVar12 = in_DX;
      if (&stack0x0000 != (undefined1 *)0xfffd) {
        out(*(undefined2 *)in_DX,pbVar13);
        pbVar19 = (byte *)(*(int *)(pbVar18 + 0x73) * 0x7265);
        pbVar22 = (byte *)((uint)(in_DX + 2) ^ *(uint *)(pbVar19 + (int)(in_DX + 2)));
        in_AX = param_1;
        in_DX = pbVar13;
        in_BX = pbStack_4;
        pbVar27 = pbStack_c;
        goto code_r0x101078f5;
      }
    }
    else {
code_r0x10107779:
      in_CX = (byte *)ppbVar15;
      in_DX = in_BX;
      pbVar1 = pbVar21;
      pbVar21 = pbVar21 + 2;
      out(*(undefined2 *)pbVar1,pbVar13);
      pbVar33 = in_DX;
      if (((uint)in_AX & 0x73) == 0) {
        in_AX = (byte *)0x0;
        in_CX = pbVar12;
        in_BX = in_DX;
        goto code_r0x101077fb;
      }
      in_BX = (byte *)CONCAT11(bStack_9,bStack_a);
      pbVar21 = (byte *)(puVar16 + 1);
      out(*puVar16,in_DX);
      in_AX = pbStack_4;
      unaff_DI = in_DX;
      pbVar22 = pbStack_4;
      pbVar24 = in_DX;
      if (CONCAT11(uStack_d,uStack_e) == 1) goto code_r0x101077eb;
      pbVar18 = (byte *)(*(int *)(CONCAT11(uStack_d,uStack_e) + 99) * 0x776f);
      in_BX[(int)pbVar21] = in_BX[(int)pbVar21] + (char)((uint)pbStack_4 >> 8);
      pbVar22 = (byte *)((int)puVar16 + 1);
      pbVar1 = (byte *)(puVar16 + 0x22);
      bVar29 = CARRY1(*pbVar1,bStack_a);
      bVar31 = SCARRY1(*pbVar1,bStack_a);
      *pbVar1 = *pbVar1 + bStack_a;
      bVar30 = *pbVar1 == 0;
      pbVar27 = in_DX;
      pbVar24 = &bStack_8;
      ppbVar15 = (byte **)in_CX;
      if (!bVar30) goto code_r0x10107812;
      if (!bVar29) {
        out(*pbVar22,in_DX);
        pbVar13 = in_DX;
        if (!bVar30) {
          unaff_BP = (byte *)(*(int *)(in_BX + 0x6e) * 0x465c);
          out(*(undefined2 *)pbVar21,in_DX);
          pbVar24 = (byte *)((int)puVar16 + 5);
          out(*(undefined1 *)(puVar16 + 2),in_DX);
          pbVar14 = in_BX;
          pbVar12 = in_DX;
          unaff_DI = &bStack_8;
          pbVar21 = in_CX;
          goto code_r0x101077b1;
        }
        goto code_r0x101077fb;
      }
      pbVar24 = &bStack_8;
      if (!bVar30) goto code_r0x10107809;
code_r0x10107861:
      pbVar18[0x69] = pbVar18[0x69] + (byte)in_AX;
      bVar11 = in(in_DX);
      *pbVar27 = bVar11;
      pbVar27[0x65] = pbVar27[0x65] & (byte)in_AX;
      pbVar12 = (byte *)(byte *)((long)*(int *)(pbVar22 + 0x3a) * 0x2520);
      bVar29 = (byte *)(long)(int)pbVar12 != (byte *)((long)*(int *)(pbVar22 + 0x3a) * 0x2520);
      pbVar14 = in_BX;
      pbVar22 = pbVar27 + 1;
code_r0x1010786e:
      unaff_DI = pbVar22;
      pbVar21 = pbVar12;
      in_BX = pbVar14;
      pbVar28 = in_AX;
      pbVar22 = in_CX;
      pbVar13 = in_DX;
      pbVar19 = pbVar18;
      if (!bVar29) {
        *unaff_DI = *unaff_DI & (byte)((uint)in_AX >> 8);
        goto code_r0x1010788e;
      }
code_r0x10107870:
      in_AX = (byte *)CONCAT11((char)((uint)pbVar28 >> 8),
                               (byte)pbVar28 | (pbVar19 + (int)pbVar21)[0x61]);
      puVar2 = (uint *)(pbVar19 + (int)unaff_DI + 0x75);
      iVar20 = ((uint)pbVar19 & 3) - (*puVar2 & 3);
      *puVar2 = *puVar2 + (uint)(0 < iVar20) * iVar20;
      bVar31 = SCARRY2((int)in_BX,1);
      in_BX = in_BX + 1;
      in_CX = pbVar22;
      in_DX = pbVar13;
      pbVar27 = unaff_DI;
code_r0x10107879:
      pbVar22 = pbVar21 + 2;
      out(*(undefined2 *)pbVar21,in_DX);
      if (!bVar31) {
        in_AX = (byte *)((uint)in_AX & 0xd73);
        pbVar18 = pbVar19;
        goto code_r0x10107881;
      }
code_r0x101078f5:
      pbVar13 = in_DX;
      bStack_a = (byte)pbVar27;
      bStack_9 = (byte)((uint)pbVar27 >> 8);
      in_BX[(int)pbVar22] = in_BX[(int)pbVar22] + (char)in_AX;
      pbVar18 = pbVar19 + 1;
      pbVar9 = in_AX;
      pbVar14 = in_BX + -1;
      in_DX = pbVar22;
      pbStack_c = pbVar27;
code_r0x101078fa:
      uVar23 = (uint)(in_DX + -1) ^ *(uint *)(pbVar18 + 1 + (int)(in_DX + -1));
      cVar7 = (char)pbVar9;
      pbVar14[uVar23] = pbVar14[uVar23] + cVar7;
      pbStack_14 = (byte *)(uVar23 ^ *(uint *)(pbVar18 + 1 + uVar23));
      pbVar14[(int)pbStack_14] = pbVar14[(int)pbStack_14] + cVar7;
      pbVar18 = pbVar18 + 2;
      pbVar28 = pbStack_c + -1;
      unaff_SI = pbStack_14 + -1;
      (pbVar14 + (int)unaff_SI)[0x41] = (pbVar14 + (int)unaff_SI)[0x41] + (char)pbVar13;
      uStack_1b = SUB21(pbVar14,0);
      uStack_1a = (undefined1)((uint)pbVar14 >> 8);
      pbVar19 = pbStack_c + -2;
      uStack_20._0_1_ = (byte)((uint)pbVar13 >> 8);
      pbVar14[(int)unaff_SI] = pbVar14[(int)unaff_SI] + cVar7;
      in_DX = pbVar13;
      uStack_1c = uStack_1a;
      pbStack_16 = pbVar13;
code_r0x1010792a:
      pbVar12 = pbVar19 + -1;
      (pbVar14 + -1)[(int)unaff_SI] = (pbVar14 + -1)[(int)unaff_SI] + (char)pbVar9;
      pbStack_c = abStack_22;
      (pbVar18 + (int)(unaff_SI + -3))[0x65] =
           (pbVar18 + (int)(unaff_SI + -3))[0x65] + (char)((uint)in_DX >> 8);
      out(unaff_SI[-3],in_DX);
      uStack_20._1_1_ = (byte)pbVar28;
      pbVar18 = (byte *)CONCAT11(uStack_20._1_1_,(byte)uStack_20);
      pbVar14 = (byte *)CONCAT11(uStack_1b,uStack_1c);
      pbVar13 = (byte *)CONCAT11(cStack_19,uStack_1a);
      param_1 = pbStack_16;
    }
    uVar5 = in(pbVar13);
    *(undefined2 *)pbStack_c = uVar5;
    pbVar14[(int)pbVar12] = pbVar14[(int)pbVar12] + (char)param_1;
    pbVar27 = pbStack_c + 3;
    bVar11 = in(pbVar13);
    pbStack_c[2] = bVar11;
    *pbVar27 = *pbVar27 & (byte)((uint)param_1 >> 8);
  }
  else {
    pbVar12 = in_CX;
    pbVar18 = unaff_BP;
    pbVar32 = in_AX;
    puVar16 = puVar17;
    if (in_ZF) goto s_S_1010_775c_5;
    pbVar1 = in_BX + (int)unaff_SI;
    bVar3 = *pbVar1;
    *pbVar1 = *pbVar1 + bVar6;
    pbVar32 = in_stack_00000000;
    if (!CARRY1(bVar3,bVar6)) goto s_S_1010_775c_5;
    bStack_a = (byte)in_BX;
    bStack_9 = (byte)((uint)in_BX >> 8);
    bVar3 = bStack_9;
    if (*pbVar1 != 0) {
      in_BX[(int)unaff_SI] = in_BX[(int)unaff_SI] + bVar6;
      pbStack_4 = &stack0xfffe;
      pbVar18 = unaff_BP + 1;
      ppbVar15 = &pbStack_4;
      (in_BX + (int)unaff_SI)[0x41] = (in_BX + (int)unaff_SI)[0x41] & (byte)in_DX;
      pbVar24 = &bStack_6;
      in_AX = (byte *)(((uint)(in_AX + -1) & 0x4150) - 1 & 0x25);
      (pbVar18 + (int)unaff_DI)[0x4f] = (pbVar18 + (int)unaff_DI)[0x4f] + (char)in_AX;
      unaff_DI = unaff_DI + 1;
      bVar11 = bStack_a;
      bVar8 = bStack_9;
    }
    bStack_9 = bVar8;
    bStack_a = bVar11;
    uStack_5 = (undefined1)((uint)ppbVar15 >> 8);
    bVar8 = (byte)in_AX;
    in_BX[(int)unaff_SI] = in_BX[(int)unaff_SI] + bVar8;
    puVar16 = (undefined2 *)&stack0xfffe;
    puVar17 = (undefined2 *)&stack0xfffe;
    unaff_BP = pbVar18 + 1;
    pbVar21 = unaff_SI + -1;
    pbVar12 = in_BX + -2;
    pbVar1 = in_BX + (int)pbVar21;
    bVar11 = *pbVar1;
    bVar31 = SCARRY1(*pbVar1,bVar8);
    *pbVar1 = *pbVar1 + bVar8;
    bVar29 = *pbVar1 == 0;
    pbVar32 = in_BX;
    pbVar33 = in_BX;
    if (bVar29 || bVar31 != (char)*pbVar1 < '\0') {
      in_CX = pbVar12;
      pbVar13 = in_DX;
      pbVar22 = pbVar21;
      pbVar27 = unaff_DI;
      if (CARRY1(bVar11,bVar8)) goto code_r0x10107779;
code_r0x10107818:
      pbVar21 = pbVar22;
      if (bVar29) goto code_r0x10107890;
      if (bVar31) goto code_r0x10107861;
      pbVar1 = pbVar22 + 0x69;
      bVar11 = *pbVar1;
      *pbVar1 = *pbVar1 + (byte)in_AX;
      if (CARRY1(bVar11,(byte)in_AX)) goto code_r0x10107887;
      puVar2 = (uint *)(pbVar22 + 0x58);
      iVar20 = ((uint)pbVar22 & 3) - (*puVar2 & 3);
      *puVar2 = *puVar2 + (uint)(0 < iVar20) * iVar20;
      bVar29 = (byte)((uint)in_AX >> 8) < in_BX[(int)pbVar22];
      in_BX = in_BX + 1;
      unaff_SI = pbVar22 + 2;
      out(*(undefined2 *)pbVar22,in_DX);
      pbVar14 = in_BX;
      pbVar19 = pbVar18;
      pbVar22 = unaff_SI;
      pbVar13 = pbVar33;
      unaff_DI = pbVar24;
      pbVar21 = (byte *)ppbVar15;
      if (in_BX == (byte *)0x0) goto code_r0x1010782b;
      goto code_r0x10107897;
    }
    in_DX = in_DX + 1;
    uVar23 = *(uint *)(in_BX + (int)pbVar21);
    in_CX = (byte *)CONCAT11((byte)((uint)pbVar12 >> 8) ^ bRam10184d54,(char)pbVar12);
    bStack_8 = (byte)((uint)in_AX >> 8);
    in_BX[(int)pbVar21] = in_BX[(int)pbVar21] + bVar8;
    pbVar12 = (byte *)((uint)unaff_DI ^ uVar23 ^ *(uint *)(in_AX + (int)pbVar21));
    out(*pbVar21,in_DX);
    unaff_DI = (byte *)((char *)s_Windows_1018_005a + 3);
    pbVar1 = unaff_SI + 0x65;
    bVar11 = *pbVar1;
    *pbVar1 = *pbVar1 + bStack_8;
    pbVar14 = in_AX;
    if (!CARRY1(bVar11,bStack_8) && *pbVar1 != 0) {
      puVar2 = (uint *)(pbVar12 + 0x3d);
      *puVar2 = *puVar2 + (uint)(0 < (int)-(*puVar2 & 3)) * -(*puVar2 & 3);
      (in_AX + (int)pbVar12)[100] = (in_AX + (int)pbVar12)[100] + bVar8;
      pbVar1 = unaff_SI + 0x65;
      *pbVar1 = *pbVar1 & bVar8;
      pbVar18 = in_AX;
      pbVar24 = unaff_DI;
      ppbVar15 = (byte **)CONCAT11(uStack_5,bVar3);
      if (*pbVar1 != 0) goto code_r0x10107756;
code_r0x101077bf:
      pbVar18 = unaff_BP + -1;
      bStack_a = (byte)in_AX;
      bStack_9 = (byte)((uint)in_AX >> 8);
      in_AX = (byte *)0x0;
      bVar31 = SBORROW2((int)in_CX,1);
      bVar29 = in_CX + -1 == (byte *)0x0;
      in_CX = in_CX + -1;
      in_BX = pbVar14;
      pbVar22 = (byte *)(((uint)unaff_SI ^ *(uint *)(pbVar18 + (int)unaff_SI)) - 1);
      pbVar27 = &bStack_10;
      pbStack_c = pbVar12;
      goto code_r0x10107818;
    }
    pbVar24 = unaff_SI + 2;
    out(*(undefined2 *)unaff_SI,in_DX);
    bStack_9 = bVar8;
    pbVar21 = (byte *)CONCAT11(uStack_5,bVar3);
code_r0x101077b1:
    pbVar1 = unaff_BP + 0x6f;
    *pbVar1 = *pbVar1 + (char)in_AX;
    unaff_SI = pbVar24 + 1;
    out(*pbVar24,in_DX);
    if (*pbVar1 != 0) {
      (unaff_BP + (int)pbVar12)[0x68] = (unaff_BP + (int)pbVar12)[0x68] + (char)((uint)in_DX >> 8);
      in_AX = (byte *)((uint)in_AX & 0x4554);
      pbVar24 = unaff_DI;
      ppbVar15 = (byte **)pbVar21;
      goto code_r0x101077bf;
    }
    pbVar27 = pbVar12 + 1;
    bVar11 = in(in_DX);
    *pbVar12 = bVar11;
    pbVar18 = unaff_BP;
code_r0x1010782b:
    in_BX = pbVar32;
    pbVar1 = pbVar18 + 0x6f;
    bVar11 = (byte)((uint)in_CX >> 8);
    *pbVar1 = *pbVar1 & bVar11;
    pbVar32 = in_BX;
    pbVar24 = unaff_DI;
    if (*pbVar1 == 0) {
      in_CX = (byte *)CONCAT11(bVar11 - (char)DAT_1018_002a,(char)in_CX);
code_r0x10107855:
      (pbVar18 + (int)pbVar27)[0x3a] = (pbVar18 + (int)pbVar27)[0x3a] + (char)in_AX;
      cRam10182500 = cRam10182500 + (char)((uint)in_CX >> 8);
      pbVar18[(int)pbVar27] = pbVar18[(int)pbVar27] ^ (byte)((uint)in_DX >> 8);
      pbVar14[(int)unaff_SI] = pbVar14[(int)unaff_SI] + (char)in_AX;
      pbVar18 = (byte *)(*(int *)(unaff_SI + 0x66) * 0x4520);
      pbVar12 = (byte *)(byte *)((long)*(int *)(unaff_SI + 0x3b) * 0x2520);
      bVar29 = (byte *)(long)(int)pbVar12 != (byte *)((long)*(int *)(unaff_SI + 0x3b) * 0x2520);
      pbVar22 = pbVar27;
      goto code_r0x1010786e;
    }
    pbVar18 = (byte *)(*(int *)(pbVar18 + 0x73) * 0x6174);
    bVar11 = in(in_DX);
    *pbVar27 = bVar11;
    pbVar19 = pbVar27 + 2;
    bVar11 = in(in_DX);
    pbVar27[1] = bVar11;
    pbVar9 = (byte *)CONCAT11((char)((uint)in_AX >> 8),(byte)in_AX - 0x20);
    if ((byte)in_AX < 0x20) goto code_r0x1010792a;
    pbVar12 = unaff_SI + 2;
    out(*(undefined2 *)unaff_SI,in_DX);
    in_AX = (byte *)((uint)pbVar9 & 0x2e64);
    pbVar1 = pbVar19;
    bVar10 = (byte)((uint)in_AX >> 8);
    bVar29 = CARRY1(*pbVar1,bVar10);
    bVar11 = *pbVar1;
    *pbVar1 = *pbVar1 + bVar10;
    bVar6 = *pbVar1;
    bVar8 = *pbVar1;
    pbVar22 = pbVar27 + 3;
    bVar3 = in(in_DX);
    *pbVar19 = bVar3;
    if (bVar8 != 0 && SCARRY1(bVar11,bVar10) == (char)bVar6 < '\0') goto code_r0x1010786e;
    pbVar27 = pbVar27 + 4;
    bVar3 = in(in_DX);
    *pbVar22 = bVar3;
    pbVar28 = param_3;
    pbVar22 = param_2;
    pbVar13 = param_1;
    pbVar19 = pbStack_4;
    if (bVar8 != 0 && SCARRY1(bVar11,bVar10) == (char)bVar6 < '\0') goto code_r0x10107870;
    if (bVar29) {
      unaff_SI[0x2c] = unaff_SI[0x2c] + (char)pbVar14;
      in_AX = (byte *)CONCAT11(bVar10,(char)in_AX - pbVar14[(int)pbVar12]);
      unaff_SI = pbVar12;
      goto code_r0x10107855;
    }
    puVar2 = (uint *)(pbVar14 + (int)pbVar27 + 100);
    *puVar2 = *puVar2 + (uint)(0 < (int)-(*puVar2 & 3)) * -(*puVar2 & 3);
    param_1 = in_AX;
  }
  *pbVar27 = *pbVar27 + (char)((uint)param_1 >> 8);
  pbVar24 = pbVar12 + -1;
  uVar23 = ((uint)param_1 | 10) & 0x5f5c;
  cStack_19 = (char)((uint)pbVar14 >> 8);
  uStack_20._0_1_ = (byte)uVar23;
  bVar11 = (byte)uStack_20;
  uStack_20._1_1_ = (byte)(uVar23 >> 8);
  uStack_20 = (char *)(CONCAT11(uStack_20._1_1_,(char)((uint)param_1 | 10)) & 0xff5c);
  pbVar1 = pbVar14 + (int)pbVar24;
  bVar29 = CARRY1(*pbVar1,bVar11);
  *pbVar1 = *pbVar1 + bVar11;
  bVar11 = (byte)pbVar27;
  if (bVar29) {
    pbVar28 = pbStack_14;
    if (*pbVar1 != 0) {
      if (!bVar29) {
        bVar29 = false;
        goto code_r0x10107a27;
      }
      pbVar28 = (byte *)(uint)((byte)pbStack_14 ^ pbVar14[(int)uStack_20]);
      pbVar18[(int)uStack_20] = pbVar18[(int)uStack_20] + cStack_19;
      pbVar18[(int)pbVar24] = pbVar18[(int)pbVar24] + cStack_19;
      *uStack_20 = *uStack_20 + cStack_19;
      *pbVar24 = *pbVar24 + cStack_19;
      pbVar1 = pbVar18 + (int)pbVar24 + 0x75;
      bVar29 = CARRY1(*pbVar1,(byte)pbVar14);
      *pbVar1 = *pbVar1 + (byte)pbVar14;
      puVar2 = (uint *)(pbVar18 + (int)pbVar24 + 0x65);
      *puVar2 = *puVar2 + (uint)(0 < (int)-(*puVar2 & 3)) * -(*puVar2 & 3);
    }
    cVar7 = (char)pbVar28;
    if (!bVar29) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cRam10183700 = cRam10183700 + cStack_19;
    pbVar12 = pbVar14;
    pbVar28 = pbVar24;
    pbVar24 = pbStack_14;
    pbVar14 = (byte *)CONCAT11(bStack_9,bStack_a);
  }
  else {
    iVar20 = (int)((long)*(int *)(uStack_20 + 0x65) * 0x6e49);
    out(*(undefined4 *)uStack_20,pbVar14);
    if ((long)iVar20 == (long)*(int *)(uStack_20 + 0x65) * 0x6e49) {
      pcVar25 = uStack_20 + 5;
      out(uStack_20[4],pbVar14);
      pbVar28 = pbVar24;
    }
    else {
      pbVar28 = pbVar12 + -2;
      pbVar14 = pbVar14 + -1;
      iVar20 = iVar20 + 2;
      pcVar25 = uStack_20 + 3;
      pbVar12[0x4c] = pbVar12[0x4c] + bVar11;
      pbStack_4 = pbVar24;
      pbVar33 = (byte *)register0x00000010;
    }
    pcVar26 = pcVar25 + -1;
    bVar11 = bVar11 + 1;
    pbVar18 = (byte *)(iVar20 + 3);
    pcVar25[0x30] = pcVar25[0x30] + cStack_19;
    pbVar1 = pbVar14 + (int)pcVar26;
    bVar8 = (byte)&pbStack_c;
    *pbVar1 = *pbVar1 + bVar8;
    if (*pbVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbVar14[(int)pcVar26] = pbVar14[(int)pcVar26] + bVar8;
    if ((CONCAT11((char)((uint)&pbStack_c >> 8),bVar8 ^ pbVar14[(int)pcVar26]) ^
        *(uint *)(pbVar14 + (int)pcVar26)) != 0x5300) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar2 = (uint *)(pbVar28 + 0x74);
    *puVar2 = *puVar2 + (uint)(0 < (int)-(*puVar2 & 3)) * -(*puVar2 & 3);
    *pbVar14 = *pbVar14 + cStack_19;
    cVar7 = '\0';
    pbVar12 = pbVar14;
    pbVar28 = pbVar28 + 1;
    pbVar24 = abStack_12;
    pbVar14 = &bStack_8;
  }
  pbVar18[0x61] = pbVar18[0x61] + cVar7;
  pbVar1 = pbVar12 + (int)pbVar28 + 0x6e;
  bVar8 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar11;
  bVar29 = *pbVar1 == 0;
  if (!CARRY1(bVar8,bVar11)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x10107a27:
  bVar11 = in(pbVar14);
  *pbVar24 = bVar11;
  bVar11 = in(pbVar14);
  pbVar24[1] = bVar11;
  if (bVar29) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*(undefined2 *)pbVar33,param_3);
  out(pbVar33[2],param_3);
  pbVar33[0x68] = pbVar33[0x68] & (byte)((uint)param_3 >> 8);
  pbVar1 = param_2 + (int)pbStack_4 + 0x62;
  *pbVar1 = *pbVar1 & param_5._1_1_;
  bVar11 = *pbVar1;
  out(pbVar33[3],param_3);
  out(*(undefined2 *)(pbVar33 + 4),param_3);
  uVar4 = in(param_11);
  *param_6 = uVar4;
  uVar4 = in(param_11);
  param_6[1] = uVar4;
  if ((char)bVar11 < '\0') {
    *(char *)(param_10 + param_7) = *(char *)(param_10 + param_7) + param_13;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_1010_7764 @ 1010:7764 ==== 
 * signature: undefined FUN_1010_7764(void)
 * body: 1010:7764-1010:776f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x10107a36) overlaps instruction at (ram,0x10107a33)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10107aad) */
/* WARNING: Removing unreachable block (ram,0x10107956) */
/* WARNING: Removing unreachable block (ram,0x101077d7) */
/* WARNING: Removing unreachable block (ram,0x101077e2) */
/* WARNING: Removing unreachable block (ram,0x101077e9) */
/* WARNING: Removing unreachable block (ram,0x1010782d) */
/* WARNING: Removing unreachable block (ram,0x1010785c) */
/* WARNING: Removing unreachable block (ram,0x10107898) */
/* WARNING: Removing unreachable block (ram,0x101079c1) */
/* WARNING: Removing unreachable block (ram,0x10107aa0) */
/* WARNING: Removing unreachable block (ram,0x101078b1) */
/* WARNING: Removing unreachable block (ram,0x10107824) */
/* WARNING: Removing unreachable block (ram,0x10107860) */
/* WARNING: Removing unreachable block (ram,0x101078d6) */
/* WARNING: Removing unreachable block (ram,0x101078e1) */
/* WARNING: Removing unreachable block (ram,0x10107983) */
/* WARNING: Removing unreachable block (ram,0x10107986) */
/* WARNING: Removing unreachable block (ram,0x1010798c) */
/* WARNING: Removing unreachable block (ram,0x1010799b) */
/* WARNING: Removing unreachable block (ram,0x101079bd) */
/* WARNING: Removing unreachable block (ram,0x1010799d) */
/* WARNING: Removing unreachable block (ram,0x101079c2) */
/* WARNING: Removing unreachable block (ram,0x1010794b) */
/* WARNING: Heritage AFTER dead removal. Example location: s0x0000 : 0x101078b4 */
/* WARNING: Removing unreachable block (ram,0x101078b4) */
/* WARNING: Removing unreachable block (ram,0x101078c4) */
/* WARNING: Removing unreachable block (ram,0x1010791c) */
/* WARNING: Removing unreachable block (ram,0x101078cc) */
/* WARNING: Removing unreachable block (ram,0x1010793d) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1010_7764(byte *param_1,byte *param_2,int param_3,byte *param_4,undefined2 param_5,
                  undefined2 param_6,undefined1 *param_7,int param_8,undefined2 param_9,
                  undefined2 param_10,int param_11,undefined2 param_12,undefined2 param_13,
                  char param_14)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  uint in_AX;
  byte bVar12;
  byte *pbVar11;
  byte bVar13;
  byte bVar14;
  int in_CX;
  byte *in_DX;
  byte **in_BX;
  byte *pbVar15;
  byte *unaff_BP;
  byte *pbVar16;
  int iVar17;
  int unaff_SI;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  char *pcVar22;
  char *pcVar23;
  int unaff_DI;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 in_FS;
  undefined2 in_GS;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  byte *in_stack_00000000;
  byte in_stack_00000042;
  undefined4 in_stack_00000062;
  byte abStack_20 [2];
  undefined2 uStack_1e;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  char cStack_17;
  byte *pbStack_14;
  byte abStack_12 [8];
  byte *apbStack_a [4];
  undefined2 in_stack_0000fffe;
  
  pbVar25 = (byte *)(uint)uStack_1e._1_1_;
  pbVar21 = (byte *)CONCAT11(abStack_12[1],abStack_12[0]);
  apbStack_a[2] = (byte *)(apbStack_a + 3);
  *(byte *)((int)in_BX + unaff_SI + 1) = *(byte *)((int)in_BX + unaff_SI + 1) + (char)in_AX;
  pbVar24 = (byte *)(unaff_DI + -1);
  *(byte *)((int)in_BX + unaff_SI + 2) = *(byte *)((int)in_BX + unaff_SI + 2) + (char)in_AX;
  out(*(undefined2 *)(unaff_SI + 3),in_DX);
  apbStack_a[3] = (byte *)(unaff_SI + 6);
  out(*(undefined1 *)(unaff_SI + 5),in_DX);
  bVar14 = (byte)param_1;
  bVar12 = (byte)((uint)param_4 >> 8);
  pbVar11 = (byte *)(in_AX & 0x5c73);
  pbVar15 = (byte *)in_BX;
  if ((undefined2 *)(unaff_SI + 3) == (undefined2 *)0x0) {
code_r0x101077eb:
    unaff_BP = (byte *)(*(int *)(apbStack_a[3] + 0x65) * 0x3d73);
    pbVar11 = (byte *)((uint)pbVar11 & 0xa64);
    pbVar3 = unaff_BP + (int)apbStack_a[3] + 0x75;
    bVar10 = *pbVar3;
    *pbVar3 = *pbVar3 + (byte)pbVar11;
    bVar27 = true;
    pbVar19 = apbStack_a[3];
    if (CARRY1(bVar10,(byte)pbVar11)) goto code_r0x1010786e;
code_r0x101077fb:
    bVar8 = (byte)pbVar11 | pbVar15[(int)apbStack_a[3]];
    pbVar11 = (byte *)CONCAT11((char)((uint)pbVar11 >> 8),bVar8);
    pbVar3 = apbStack_a[3] + 0x69;
    bVar10 = *pbVar3;
    *pbVar3 = *pbVar3 + bVar8;
    if (CARRY1(bVar10,bVar8)) {
      pbVar25 = (byte *)((uint)pbVar11 & 0xd73);
      iVar17 = in_CX;
      pbVar26 = in_DX;
      param_1 = pbVar15;
      pbVar16 = unaff_BP;
code_r0x10107870:
      pbVar11 = (byte *)CONCAT11((char)((uint)pbVar25 >> 8),
                                 (byte)pbVar25 | (pbVar16 + (int)apbStack_a[3])[0x61]);
      puVar1 = (uint *)(pbVar16 + (int)pbVar24 + 0x75);
      iVar7 = ((uint)pbVar16 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (uint)(0 < iVar7) * iVar7;
      bVar29 = SCARRY2((int)param_1,1);
      pbVar15 = param_1 + 1;
      in_CX = iVar17;
      in_DX = pbVar26;
      unaff_BP = pbVar16;
      pbVar19 = apbStack_a[3];
      in_BX = (byte **)pbVar24;
code_r0x10107879:
      pbVar18 = pbVar19 + 2;
      out(*(undefined2 *)pbVar19,in_DX);
      if (!bVar29) {
        pbVar11 = (byte *)((uint)pbVar11 & 0xd73);
code_r0x10107881:
        apbStack_a[2] = (byte *)(apbStack_a + 2);
        pbVar11 = (byte *)CONCAT11((char)((uint)pbVar11 >> 8),(byte)pbVar11 | pbVar15[(int)pbVar18])
        ;
        (pbVar15 + (int)pbVar18)[0x41] = (pbVar15 + (int)pbVar18)[0x41] + (char)in_DX;
code_r0x10107887:
        apbStack_a[3] = pbVar18;
        cVar9 = (char)(pbVar11 + -1);
        pbVar15[(int)apbStack_a[3]] = pbVar15[(int)apbStack_a[3]] + cVar9;
        pbVar11 = (byte *)CONCAT11((char)((uint)(pbVar11 + -1) >> 8),
                                   cVar9 - pbVar15[(int)apbStack_a[3]]);
        pbVar24 = (byte *)in_BX;
code_r0x1010788e:
        pbVar15[(int)apbStack_a[3]] = pbVar15[(int)apbStack_a[3]] & (byte)pbVar11;
        pbVar18 = apbStack_a[3];
        in_BX = (byte **)pbVar24;
code_r0x10107890:
        pbVar11 = (byte *)((uint)pbVar11 & 0x2563);
        pbVar3 = (byte *)in_BX;
        bVar10 = (byte)((uint)pbVar11 >> 8);
        bVar27 = CARRY1(*pbVar3,bVar10);
        *pbVar3 = *pbVar3 + bVar10;
        goto code_r0x10107897;
      }
code_r0x101078f5:
      pbVar15[(int)pbVar18] = pbVar15[(int)pbVar18] + (char)pbVar11;
      apbStack_a[2] = unaff_BP + 1;
      pbVar24 = pbVar11;
      pbStack_14 = in_DX;
      pbVar15 = pbVar15 + -1;
      in_DX = pbVar18;
      apbStack_a[1] = (byte *)in_BX;
code_r0x101078fa:
      uVar20 = (uint)(in_DX + -1) ^ *(uint *)(apbStack_a[2] + 1 + (int)(in_DX + -1));
      cVar9 = (char)pbVar24;
      pbVar15[uVar20] = pbVar15[uVar20] + cVar9;
      pbVar21 = (byte *)(uVar20 ^ *(uint *)(apbStack_a[2] + 1 + uVar20));
      pbVar15[(int)pbVar21] = pbVar15[(int)pbVar21] + cVar9;
      unaff_BP = apbStack_a[2] + 2;
      pbVar25 = (byte *)((int)in_BX + -1);
      pbVar18 = pbVar21 + -1;
      (pbVar15 + (int)pbVar18)[0x41] = (pbVar15 + (int)pbVar18)[0x41] + (char)pbStack_14;
      uStack_19 = SUB21(pbVar15,0);
      uStack_18 = (undefined1)((uint)pbVar15 >> 8);
      pbVar26 = (byte *)((int)in_BX + -2);
      uStack_1e._0_1_ = (byte)((uint)pbStack_14 >> 8);
      pbVar15[(int)pbVar18] = pbVar15[(int)pbVar18] + cVar9;
      in_DX = pbStack_14;
      uStack_1a = uStack_18;
code_r0x1010792a:
      pbVar19 = pbVar26 + -1;
      (pbVar15 + -1)[(int)pbVar18] = (pbVar15 + -1)[(int)pbVar18] + (char)pbVar24;
      apbStack_a[0] = abStack_20;
      (unaff_BP + (int)(pbVar18 + -3))[0x65] =
           (unaff_BP + (int)(pbVar18 + -3))[0x65] + (char)((uint)in_DX >> 8);
      out(pbVar18[-3],in_DX);
      uStack_1e._1_1_ = (byte)pbVar25;
      unaff_BP = (byte *)CONCAT11(uStack_1e._1_1_,(byte)uStack_1e);
      pbVar15 = (byte *)CONCAT11(uStack_19,uStack_1a);
      pbVar24 = (byte *)CONCAT11(cStack_17,uStack_18);
      param_2 = pbStack_14;
    }
    else {
      puVar1 = (uint *)(apbStack_a[3] + 0x58);
      iVar17 = ((uint)apbStack_a[3] & 3) - (*puVar1 & 3);
      bVar28 = 0 < iVar17;
      *puVar1 = *puVar1 + (uint)bVar28 * iVar17;
      pbVar18 = apbStack_a[3];
      in_BX = (byte **)pbVar24;
      apbStack_a[3] = in_DX;
code_r0x10107809:
      bVar10 = (byte)pbVar11;
      if (bVar28) {
        pbVar15[(int)pbVar18] = pbVar15[(int)pbVar18] + bVar10;
        in_CX = in_CX + 1;
        goto code_r0x10107881;
      }
      pbVar3 = pbVar18 + 0x69;
      bVar27 = CARRY1(*pbVar3,bVar10);
      bVar29 = SCARRY1(*pbVar3,bVar10);
      *pbVar3 = *pbVar3 + bVar10;
      apbStack_a[2] = pbVar15;
code_r0x10107812:
      pbVar19 = pbVar18;
      if (bVar27) goto code_r0x10107879;
      puVar1 = (uint *)(pbVar18 + 0x58);
      iVar17 = ((uint)pbVar18 & 3) - (*puVar1 & 3);
      bVar27 = 0 < iVar17;
      *puVar1 = *puVar1 + (uint)bVar27 * iVar17;
      apbStack_a[1] = pbVar15;
code_r0x10107818:
      if (bVar27) goto code_r0x10107890;
      if (bVar29) goto code_r0x10107861;
      pbVar3 = pbVar18 + 0x69;
      bVar10 = *pbVar3;
      *pbVar3 = *pbVar3 + (byte)pbVar11;
      if (CARRY1(bVar10,(byte)pbVar11)) goto code_r0x10107887;
      puVar1 = (uint *)(pbVar18 + 0x58);
      iVar17 = ((uint)pbVar18 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (uint)(0 < iVar17) * iVar17;
      bVar27 = (byte)((uint)pbVar11 >> 8) < pbVar15[(int)pbVar18];
      pbVar15 = pbVar15 + 1;
      pbVar3 = pbVar18;
      pbVar18 = pbVar18 + 2;
      out(*(undefined2 *)pbVar3,in_DX);
      if (pbVar15 == (byte *)0x0) goto code_r0x1010782b;
code_r0x10107897:
      if (!bVar27) goto code_r0x101078f5;
      (unaff_BP + (int)in_BX)[0x45] = (unaff_BP + (int)in_BX)[0x45] + (char)in_CX;
      pbVar15[(int)(pbVar18 + -1)] = pbVar15[(int)(pbVar18 + -1)] + (char)pbVar11;
      out(*(undefined2 *)(pbVar18 + -1),in_DX);
      apbStack_a[1] = in_DX;
      pbVar15 = (byte *)register0x00000010;
      in_BX = (byte **)apbStack_a[0];
      if (-1 < (int)&param_2 + 1) {
        (apbStack_a[2] + (int)apbStack_a[0])[0x45] =
             (apbStack_a[2] + (int)apbStack_a[0])[0x45] + bVar14;
        pbVar24 = param_2;
        pbStack_14 = in_stack_00000000;
        goto code_r0x101078fa;
      }
      pbVar24 = in_stack_00000000;
      unaff_BP = apbStack_a[2];
      pbVar19 = in_DX;
      if (&stack0x0000 != (undefined1 *)0xfffb) {
        out(*(undefined2 *)in_DX,in_stack_00000000);
        unaff_BP = (byte *)(*(int *)(apbStack_a[2] + 0x73) * 0x7265);
        pbVar18 = (byte *)((uint)(in_DX + 2) ^ *(uint *)(unaff_BP + (int)(in_DX + 2)));
        pbVar11 = param_2;
        in_DX = in_stack_00000000;
        goto code_r0x101078f5;
      }
    }
    uVar6 = in(pbVar24);
    *(undefined2 *)apbStack_a[0] = uVar6;
    pbVar15[(int)pbVar19] = pbVar15[(int)pbVar19] + (char)param_2;
    in_BX = (byte **)(apbStack_a[0] + 3);
    bVar14 = in(pbVar24);
    apbStack_a[0][2] = bVar14;
    *(byte *)in_BX = *(byte *)in_BX & (byte)((uint)param_2 >> 8);
  }
  else {
    pbVar3 = apbStack_a[3];
    apbStack_a[3] = (byte *)(unaff_SI + 8);
    out(*(undefined2 *)pbVar3,in_DX);
    if ((in_AX & 0x73) == 0) {
      pbVar11 = (byte *)0x0;
      goto code_r0x101077fb;
    }
    out(in_stack_0000fffe,param_2);
    pbVar11 = param_4;
    in_CX = param_3;
    in_DX = param_2;
    pbVar15 = param_1;
    apbStack_a[3] = (byte *)register0x00000010;
    pbVar24 = (byte *)in_BX;
    apbStack_a[2] = (byte *)in_BX;
    if (&stack0x0000 == (undefined1 *)0x1) goto code_r0x101077eb;
    unaff_BP = (byte *)(in_stack_00000062._1_2_ * 0x776f);
    param_1[(int)register0x00000010] = param_1[(int)register0x00000010] + bVar12;
    pbVar18 = &stack0xffff;
    bVar27 = CARRY1(in_stack_00000042,bVar14);
    bVar29 = SCARRY1(in_stack_00000042,bVar14);
    bVar28 = (byte)(in_stack_00000042 + bVar14) == '\0';
    apbStack_a[2] = (byte *)(apbStack_a + 2);
    apbStack_a[3] = &stack0xfffe;
    if (!bVar28) goto code_r0x10107812;
    if (bVar27) {
      apbStack_a[2] = (byte *)(apbStack_a + 2);
      apbStack_a[3] = &stack0xfffe;
      if (!bVar28) goto code_r0x10107809;
code_r0x10107861:
      unaff_BP[0x69] = unaff_BP[0x69] + (byte)pbVar11;
      pbVar24 = (byte *)((int)in_BX + 1);
      bVar10 = in(in_DX);
      *(byte *)in_BX = bVar10;
      *(byte *)((int)in_BX + 0x65) = *(byte *)((int)in_BX + 0x65) & (byte)pbVar11;
      pbVar19 = (byte *)(byte *)((long)*(int *)(pbVar18 + 0x3a) * 0x2520);
      bVar27 = (byte *)(long)(int)pbVar19 != (byte *)((long)*(int *)(pbVar18 + 0x3a) * 0x2520);
code_r0x1010786e:
      apbStack_a[3] = pbVar19;
      pbVar25 = pbVar11;
      iVar17 = in_CX;
      pbVar26 = in_DX;
      param_1 = pbVar15;
      pbVar16 = unaff_BP;
      if (bVar27) goto code_r0x10107870;
      *pbVar24 = *pbVar24 & (byte)((uint)pbVar11 >> 8);
      goto code_r0x1010788e;
    }
    out((byte)((uint)in_stack_0000fffe >> 8),param_2);
    apbStack_a[3] = (byte *)register0x00000010;
    if (bVar28) goto code_r0x101077fb;
    unaff_BP = (byte *)(*(int *)(param_1 + 0x6e) * 0x465c);
    out(in_stack_00000000,param_2);
    out(bVar14,param_2);
    pbVar3 = unaff_BP + 0x6f;
    *pbVar3 = *pbVar3 + (char)param_4;
    pbVar18 = (byte *)&param_2;
    out(param_1._1_1_,param_2);
    if (*pbVar3 != 0) {
      (unaff_BP + (int)in_BX)[0x68] = (unaff_BP + (int)in_BX)[0x68] + (char)((uint)param_2 >> 8);
      unaff_BP = unaff_BP + -1;
      apbStack_a[2] = (byte *)((uint)param_4 & 0x554);
      pbVar18 = (byte *)(((uint)pbVar18 ^ *(uint *)(unaff_BP + (int)pbVar18)) - 1);
      pbVar21 = abStack_12 + 2;
      in_BX = apbStack_a + 2;
      pbStack_14 = (byte *)(apbStack_a + 2);
      pbVar11 = (byte *)0x0;
      bVar29 = SBORROW2(param_3,1);
      in_CX = param_3 + -1;
      bVar27 = in_CX == 0;
      apbStack_a[3] = &stack0xfffe;
      goto code_r0x10107818;
    }
    pbVar3 = (byte *)in_BX;
    in_BX = (byte **)((int)in_BX + 1);
    bVar10 = in(param_2);
    *pbVar3 = bVar10;
    apbStack_a[2] = (byte *)(apbStack_a + 2);
    apbStack_a[3] = &stack0xfffe;
code_r0x1010782b:
    pbVar3 = unaff_BP + 0x6f;
    bVar10 = (byte)((uint)in_CX >> 8);
    *pbVar3 = *pbVar3 & bVar10;
    if (*pbVar3 == 0) {
      in_CX = CONCAT11(bVar10 - (char)DAT_1018_002a,(char)in_CX);
code_r0x10107855:
      (unaff_BP + (int)in_BX)[0x3a] = (unaff_BP + (int)in_BX)[0x3a] + (char)pbVar11;
      cRam10182500 = cRam10182500 + (char)((uint)in_CX >> 8);
      unaff_BP[(int)in_BX] = unaff_BP[(int)in_BX] ^ (byte)((uint)in_DX >> 8);
      pbVar15[(int)pbVar18] = pbVar15[(int)pbVar18] + (char)pbVar11;
      unaff_BP = (byte *)(*(int *)(pbVar18 + 0x66) * 0x4520);
      pbVar19 = (byte *)(byte *)((long)*(int *)(pbVar18 + 0x3b) * 0x2520);
      bVar27 = (byte *)(long)(int)pbVar19 != (byte *)((long)*(int *)(pbVar18 + 0x3b) * 0x2520);
      pbVar24 = (byte *)in_BX;
      goto code_r0x1010786e;
    }
    unaff_BP = (byte *)(*(int *)(unaff_BP + 0x73) * 0x6174);
    bVar10 = in(in_DX);
    *(byte *)in_BX = bVar10;
    pbVar26 = (byte *)((int)in_BX + 2);
    bVar10 = in(in_DX);
    *(byte *)((int)in_BX + 1) = bVar10;
    pbVar24 = (byte *)CONCAT11((char)((uint)pbVar11 >> 8),(byte)pbVar11 - 0x20);
    if ((byte)pbVar11 < 0x20) goto code_r0x1010792a;
    pbVar19 = pbVar18 + 2;
    out(*(undefined2 *)pbVar18,in_DX);
    pbVar11 = (byte *)((uint)pbVar24 & 0x2e64);
    pbVar3 = pbVar26;
    bVar13 = (byte)((uint)pbVar11 >> 8);
    bVar27 = CARRY1(*pbVar3,bVar13);
    bVar10 = *pbVar3;
    *pbVar3 = *pbVar3 + bVar13;
    bVar8 = *pbVar3;
    bVar2 = *pbVar3;
    pbVar24 = (byte *)((int)in_BX + 3);
    bVar4 = in(in_DX);
    *pbVar26 = bVar4;
    if (bVar2 != 0 && SCARRY1(bVar10,bVar13) == (char)bVar8 < '\0') goto code_r0x1010786e;
    in_BX = (byte **)((int)in_BX + 4);
    bVar4 = in(in_DX);
    *pbVar24 = bVar4;
    pbVar25 = param_4;
    iVar17 = param_3;
    pbVar26 = param_2;
    pbVar16 = (byte *)register0x00000010;
    pbVar24 = apbStack_a[2];
    if (bVar2 != 0 && SCARRY1(bVar10,bVar13) == (char)bVar8 < '\0') goto code_r0x10107870;
    if (bVar27) {
      pbVar18[0x2c] = pbVar18[0x2c] + (char)pbVar15;
      pbVar11 = (byte *)CONCAT11(bVar13,(char)pbVar11 - pbVar15[(int)pbVar19]);
      pbVar18 = pbVar19;
      goto code_r0x10107855;
    }
    puVar1 = (uint *)(pbVar15 + (int)in_BX + 100);
    *puVar1 = *puVar1 + (uint)(0 < (int)-(*puVar1 & 3)) * -(*puVar1 & 3);
    param_2 = pbVar11;
  }
  *(byte *)in_BX = *(byte *)in_BX + (char)((uint)param_2 >> 8);
  pbVar24 = pbVar19 + -1;
  uVar20 = ((uint)param_2 | 10) & 0x5f5c;
  cStack_17 = (char)((uint)pbVar15 >> 8);
  uStack_1e._0_1_ = (byte)uVar20;
  bVar14 = (byte)uStack_1e;
  uStack_1e._1_1_ = (byte)(uVar20 >> 8);
  uStack_1e = (char *)(CONCAT11(uStack_1e._1_1_,(char)((uint)param_2 | 10)) & 0xff5c);
  pbVar3 = pbVar15 + (int)pbVar24;
  bVar27 = CARRY1(*pbVar3,bVar14);
  *pbVar3 = *pbVar3 + bVar14;
  bVar14 = (byte)in_BX;
  if (bVar27) {
    pbVar25 = pbVar21;
    if (*pbVar3 != 0) {
      if (!bVar27) {
        bVar27 = false;
        apbStack_a[1] = pbVar15;
        goto code_r0x10107a27;
      }
      pbVar25 = (byte *)(uint)(byte)((byte)pbVar21 ^ pbVar15[(int)uStack_1e]);
      unaff_BP[(int)uStack_1e] = unaff_BP[(int)uStack_1e] + cStack_17;
      unaff_BP[(int)pbVar24] = unaff_BP[(int)pbVar24] + cStack_17;
      *uStack_1e = *uStack_1e + cStack_17;
      *pbVar24 = *pbVar24 + cStack_17;
      pbVar3 = unaff_BP + (int)pbVar24 + 0x75;
      bVar27 = CARRY1(*pbVar3,(byte)pbVar15);
      *pbVar3 = *pbVar3 + (byte)pbVar15;
      puVar1 = (uint *)(unaff_BP + (int)pbVar24 + 0x65);
      iVar17 = ((uint)abStack_12 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (uint)(0 < iVar17) * iVar17;
    }
    cVar9 = (char)pbVar25;
    if (!bVar27) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cRam10183700 = cRam10183700 + cStack_17;
    pbVar11 = pbVar24;
    pbVar24 = pbVar21;
  }
  else {
    iVar17 = (int)((long)*(int *)(uStack_1e + 0x65) * 0x6e49);
    out(*(undefined4 *)uStack_1e,pbVar15);
    if ((long)iVar17 == (long)*(int *)(uStack_1e + 0x65) * 0x6e49) {
      pcVar22 = uStack_1e + 5;
      out(uStack_1e[4],pbVar15);
      pbVar21 = pbVar24;
      pbVar24 = (byte *)register0x00000010;
    }
    else {
      in_stack_00000000 = (byte *)&param_1;
      pbVar21 = pbVar19 + -2;
      pbVar15 = pbVar15 + -1;
      iVar17 = iVar17 + 2;
      pcVar22 = uStack_1e + 3;
      pbVar19[0x4c] = pbVar19[0x4c] + bVar14;
    }
    apbStack_a[1] = (byte *)(apbStack_a + 2);
    pcVar23 = pcVar22 + -1;
    bVar14 = bVar14 + 1;
    pbVar25 = abStack_12;
    unaff_BP = (byte *)(iVar17 + 3);
    pcVar22[0x30] = pcVar22[0x30] + cStack_17;
    pbVar3 = pbVar15 + (int)pcVar23;
    bVar10 = (byte)apbStack_a;
    *pbVar3 = *pbVar3 + bVar10;
    if (*pbVar3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbVar15[(int)pcVar23] = pbVar15[(int)pcVar23] + bVar10;
    if ((CONCAT11((char)((uint)apbStack_a >> 8),bVar10 ^ pbVar15[(int)pcVar23]) ^
        *(uint *)(pbVar15 + (int)pcVar23)) != 0x5300) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar1 = (uint *)(pbVar21 + 0x74);
    iVar17 = ((uint)abStack_12 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (uint)(0 < iVar17) * iVar17;
    *pbVar15 = *pbVar15 + cStack_17;
    cVar9 = '\0';
    pbVar11 = pbVar21 + 1;
    register0x00000010 = (BADSPACEBASE *)pbVar24;
    pbVar24 = pbVar25 + 2;
  }
  unaff_BP[0x61] = unaff_BP[0x61] + cVar9;
  pbVar3 = pbVar15 + (int)pbVar11 + 0x6e;
  bVar10 = *pbVar3;
  *pbVar3 = *pbVar3 + bVar14;
  bVar27 = *pbVar3 == 0;
  if (!CARRY1(bVar10,bVar14)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x10107a27:
  bVar14 = in(apbStack_a[1]);
  *pbVar24 = bVar14;
  bVar14 = in(apbStack_a[1]);
  pbVar24[1] = bVar14;
  if (bVar27) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*(undefined2 *)in_stack_00000000,param_4);
  out(in_stack_00000000[2],param_4);
  in_stack_00000000[0x68] = in_stack_00000000[0x68] & bVar12;
  pbVar3 = (byte *)((int)register0x00000010 + param_3 + 0x62);
  *pbVar3 = *pbVar3 & param_6._1_1_;
  bVar12 = *pbVar3;
  out(in_stack_00000000[3],param_4);
  out(*(undefined2 *)(in_stack_00000000 + 4),param_4);
  uVar5 = in(param_12);
  *param_7 = uVar5;
  uVar5 = in(param_12);
  param_7[1] = uVar5;
  if ((char)bVar12 < '\0') {
    *(char *)(param_11 + param_8) = *(char *)(param_11 + param_8) + param_14;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALEXIT @ 1088:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1088:0000-1088:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1088:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1088:0004-1088:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALINIT @ 1088:0008 ==== 
 * signature: undefined LOCALINIT(void)
 * body: 1088:0008-1088:000b
 * thunk to: KERNEL::LOCALINIT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 1088:000c ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 1088:000c-1088:000f
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1088:0010 ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1088:0010-1088:0013
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 1088:0014 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 1088:0014-1088:0017
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 1088:0018 ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 1088:0018-1088:001b
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1088:001c ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1088:001c-1088:001f
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1088:0020 ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1088:0020-1088:0023
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1088:0024 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1088:0024-1088:0027
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::UNLOCKSEGMENT @ 1088:0028 ==== 
 * signature: undefined UNLOCKSEGMENT(void)
 * body: 1088:0028-1088:002b
 * thunk to: KERNEL::UNLOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void UNLOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEHANDLE @ 1088:002c ==== 
 * signature: undefined GETMODULEHANDLE(void)
 * body: 1088:002c-1088:002f
 * thunk to: KERNEL::GETMODULEHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEUSAGE @ 1088:0030 ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 1088:0030-1088:0033
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEFILENAME @ 1088:0034 ==== 
 * signature: undefined GETMODULEFILENAME(void)
 * body: 1088:0034-1088:0037
 * thunk to: KERNEL::GETMODULEFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROCADDRESS @ 1088:0038 ==== 
 * signature: undefined GETPROCADDRESS(void)
 * body: 1088:0038-1088:003b
 * thunk to: KERNEL::GETPROCADDRESS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::MAKEPROCINSTANCE @ 1088:003c ==== 
 * signature: undefined MAKEPROCINSTANCE(void)
 * body: 1088:003c-1088:003f
 * thunk to: KERNEL::MAKEPROCINSTANCE
 */

/* WARNING: Control flow encountered bad instruction data */

void MAKEPROCINSTANCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREEPROCINSTANCE @ 1088:0040 ==== 
 * signature: undefined FREEPROCINSTANCE(void)
 * body: 1088:0040-1088:0043
 * thunk to: KERNEL::FREEPROCINSTANCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FREEPROCINSTANCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROFILESTRING @ 1088:0044 ==== 
 * signature: undefined GETPROFILESTRING(void)
 * body: 1088:0044-1088:0047
 * thunk to: KERNEL::GETPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WRITEPROFILESTRING @ 1088:0048 ==== 
 * signature: undefined WRITEPROFILESTRING(void)
 * body: 1088:0048-1088:004b
 * thunk to: KERNEL::WRITEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void WRITEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCLOSE @ 1088:004c ==== 
 * signature: undefined _LCLOSE(void)
 * body: 1088:004c-1088:004f
 * thunk to: KERNEL::_LCLOSE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCLOSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LREAD @ 1088:0050 ==== 
 * signature: undefined _LREAD(void)
 * body: 1088:0050-1088:0053
 * thunk to: KERNEL::_LREAD
 */

/* WARNING: Control flow encountered bad instruction data */

void _LREAD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCREAT @ 1088:0054 ==== 
 * signature: undefined _LCREAT(void)
 * body: 1088:0054-1088:0057
 * thunk to: KERNEL::_LCREAT
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCREAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LLSEEK @ 1088:0058 ==== 
 * signature: undefined _LLSEEK(void)
 * body: 1088:0058-1088:005b
 * thunk to: KERNEL::_LLSEEK
 */

/* WARNING: Control flow encountered bad instruction data */

void _LLSEEK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LOPEN @ 1088:005c ==== 
 * signature: undefined _LOPEN(void)
 * body: 1088:005c-1088:005f
 * thunk to: KERNEL::_LOPEN
 */

/* WARNING: Control flow encountered bad instruction data */

void _LOPEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LWRITE @ 1088:0060 ==== 
 * signature: undefined _LWRITE(void)
 * body: 1088:0060-1088:0063
 * thunk to: KERNEL::_LWRITE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LWRITE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCPY @ 1088:0064 ==== 
 * signature: undefined LSTRCPY(void)
 * body: 1088:0064-1088:0067
 * thunk to: KERNEL::LSTRCPY
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCPY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCAT @ 1088:0068 ==== 
 * signature: undefined LSTRCAT(void)
 * body: 1088:0068-1088:006b
 * thunk to: KERNEL::LSTRCAT
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRLEN @ 1088:006c ==== 
 * signature: undefined LSTRLEN(void)
 * body: 1088:006c-1088:006f
 * thunk to: KERNEL::LSTRLEN
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRLEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1088:0070 ==== 
 * signature: undefined INITTASK(void)
 * body: 1088:0070-1088:0073
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADLIBRARY @ 1088:0074 ==== 
 * signature: undefined LOADLIBRARY(void)
 * body: 1088:0074-1088:0077
 * thunk to: KERNEL::LOADLIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREELIBRARY @ 1088:0078 ==== 
 * signature: undefined FREELIBRARY(void)
 * body: 1088:0078-1088:007b
 * thunk to: KERNEL::FREELIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETTEMPFILENAME @ 1088:007c ==== 
 * signature: undefined GETTEMPFILENAME(void)
 * body: 1088:007c-1088:007f
 * thunk to: KERNEL::GETTEMPFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEMPFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1088:0080 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1088:0080-1088:0083
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETERRORMODE @ 1088:0084 ==== 
 * signature: undefined SETERRORMODE(void)
 * body: 1088:0084-1088:0087
 * thunk to: KERNEL::SETERRORMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETERRORMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHSHIFT @ 1088:0088 ==== 
 * signature: undefined __AHSHIFT(void)
 * body: 1088:0088-1088:008b
 * thunk to: KERNEL::__AHSHIFT
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHSHIFT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHINCR @ 1088:008c ==== 
 * signature: undefined __AHINCR(void)
 * body: 1088:008c-1088:008f
 * thunk to: KERNEL::__AHINCR
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHINCR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPRIVATEPROFILESTRING @ 1088:0090 ==== 
 * signature: undefined GETPRIVATEPROFILESTRING(void)
 * body: 1088:0090-1088:0093
 * thunk to: KERNEL::GETPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WRITEPRIVATEPROFILESTRING @ 1088:0094 ==== 
 * signature: undefined WRITEPRIVATEPROFILESTRING(void)
 * body: 1088:0094-1088:0097
 * thunk to: KERNEL::WRITEPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void WRITEPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1088:0098 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1088:0098-1088:009b
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINFLAGS @ 1088:009c ==== 
 * signature: undefined GETWINFLAGS(void)
 * body: 1088:009c-1088:009f
 * thunk to: KERNEL::GETWINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINDOWSDIRECTORY @ 1088:00a0 ==== 
 * signature: undefined GETWINDOWSDIRECTORY(void)
 * body: 1088:00a0-1088:00a3
 * thunk to: KERNEL::GETWINDOWSDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWSDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETSYSTEMDIRECTORY @ 1088:00a4 ==== 
 * signature: undefined GETSYSTEMDIRECTORY(void)
 * body: 1088:00a4-1088:00a7
 * thunk to: KERNEL::GETSYSTEMDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDRIVETYPE @ 1088:00a8 ==== 
 * signature: undefined GETDRIVETYPE(void)
 * body: 1088:00a8-1088:00ab
 * thunk to: KERNEL::GETDRIVETYPE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDRIVETYPE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1088:00ac ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1088:00ac-1088:00af
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETFREESPACE @ 1088:00b0 ==== 
 * signature: undefined GETFREESPACE(void)
 * body: 1088:00b0-1088:00b3
 * thunk to: KERNEL::GETFREESPACE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFREESPACE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1088:00b4 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1088:00b4-1088:00b7
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALDOSALLOC @ 1088:00b8 ==== 
 * signature: undefined GLOBALDOSALLOC(void)
 * body: 1088:00b8-1088:00bb
 * thunk to: KERNEL::GLOBALDOSALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALDOSALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALDOSFREE @ 1088:00bc ==== 
 * signature: undefined GLOBALDOSFREE(void)
 * body: 1088:00bc-1088:00bf
 * thunk to: KERNEL::GLOBALDOSFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALDOSFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCPYN @ 1088:00c0 ==== 
 * signature: undefined LSTRCPYN(void)
 * body: 1088:00c0-1088:00c3
 * thunk to: KERNEL::LSTRCPYN
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCPYN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKCOLOR @ 1088:00c4 ==== 
 * signature: undefined SETBKCOLOR(void)
 * body: 1088:00c4-1088:00c7
 * thunk to: GDI::SETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETMAPMODE @ 1088:00c8 ==== 
 * signature: undefined SETMAPMODE(void)
 * body: 1088:00c8-1088:00cb
 * thunk to: GDI::SETMAPMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMAPMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETSTRETCHBLTMODE @ 1088:00cc ==== 
 * signature: undefined SETSTRETCHBLTMODE(void)
 * body: 1088:00cc-1088:00cf
 * thunk to: GDI::SETSTRETCHBLTMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSTRETCHBLTMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETTEXTCOLOR @ 1088:00d0 ==== 
 * signature: undefined SETTEXTCOLOR(void)
 * body: 1088:00d0-1088:00d3
 * thunk to: GDI::SETTEXTCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTEXTCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::LINETO @ 1088:00d4 ==== 
 * signature: undefined LINETO(void)
 * body: 1088:00d4-1088:00d7
 * thunk to: GDI::LINETO
 */

/* WARNING: Control flow encountered bad instruction data */

void LINETO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::MOVETO @ 1088:00d8 ==== 
 * signature: undefined MOVETO(void)
 * body: 1088:00d8-1088:00db
 * thunk to: GDI::MOVETO
 */

/* WARNING: Control flow encountered bad instruction data */

void MOVETO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::BITBLT @ 1088:00dc ==== 
 * signature: undefined BITBLT(void)
 * body: 1088:00dc-1088:00df
 * thunk to: GDI::BITBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void BITBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTOBJECT @ 1088:00e0 ==== 
 * signature: undefined SELECTOBJECT(void)
 * body: 1088:00e0-1088:00e3
 * thunk to: GDI::SELECTOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEBITMAP @ 1088:00e4 ==== 
 * signature: undefined CREATEBITMAP(void)
 * body: 1088:00e4-1088:00e7
 * thunk to: GDI::CREATEBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEBITMAP @ 1088:00e8 ==== 
 * signature: undefined CREATECOMPATIBLEBITMAP(void)
 * body: 1088:00e8-1088:00eb
 * thunk to: GDI::CREATECOMPATIBLEBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEDC @ 1088:00ec ==== 
 * signature: undefined CREATECOMPATIBLEDC(void)
 * body: 1088:00ec-1088:00ef
 * thunk to: GDI::CREATECOMPATIBLEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEFONTINDIRECT @ 1088:00f0 ==== 
 * signature: undefined CREATEFONTINDIRECT(void)
 * body: 1088:00f0-1088:00f3
 * thunk to: GDI::CREATEFONTINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEFONTINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPATTERNBRUSH @ 1088:00f4 ==== 
 * signature: undefined CREATEPATTERNBRUSH(void)
 * body: 1088:00f4-1088:00f7
 * thunk to: GDI::CREATEPATTERNBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPATTERNBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPEN @ 1088:00f8 ==== 
 * signature: undefined CREATEPEN(void)
 * body: 1088:00f8-1088:00fb
 * thunk to: GDI::CREATEPEN
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESOLIDBRUSH @ 1088:00fc ==== 
 * signature: undefined CREATESOLIDBRUSH(void)
 * body: 1088:00fc-1088:00ff
 * thunk to: GDI::CREATESOLIDBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESOLIDBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEDC @ 1088:0100 ==== 
 * signature: undefined DELETEDC(void)
 * body: 1088:0100-1088:0103
 * thunk to: GDI::DELETEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEOBJECT @ 1088:0104 ==== 
 * signature: undefined DELETEOBJECT(void)
 * body: 1088:0104-1088:0107
 * thunk to: GDI::DELETEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETBKCOLOR @ 1088:0108 ==== 
 * signature: undefined GETBKCOLOR(void)
 * body: 1088:0108-1088:010b
 * thunk to: GDI::GETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDEVICECAPS @ 1088:010c ==== 
 * signature: undefined GETDEVICECAPS(void)
 * body: 1088:010c-1088:010f
 * thunk to: GDI::GETDEVICECAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDEVICECAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETOBJECT @ 1088:0110 ==== 
 * signature: undefined GETOBJECT(void)
 * body: 1088:0110-1088:0113
 * thunk to: GDI::GETOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSTOCKOBJECT @ 1088:0114 ==== 
 * signature: undefined GETSTOCKOBJECT(void)
 * body: 1088:0114-1088:0117
 * thunk to: GDI::GETSTOCKOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSTOCKOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTMETRICS @ 1088:0118 ==== 
 * signature: undefined GETTEXTMETRICS(void)
 * body: 1088:0118-1088:011b
 * thunk to: GDI::GETTEXTMETRICS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTMETRICS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::ADDFONTRESOURCE @ 1088:011c ==== 
 * signature: undefined ADDFONTRESOURCE(void)
 * body: 1088:011c-1088:011f
 * thunk to: GDI::ADDFONTRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void ADDFONTRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PLAYMETAFILE @ 1088:0120 ==== 
 * signature: undefined PLAYMETAFILE(void)
 * body: 1088:0120-1088:0123
 * thunk to: GDI::PLAYMETAFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void PLAYMETAFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEMETAFILE @ 1088:0124 ==== 
 * signature: undefined DELETEMETAFILE(void)
 * body: 1088:0124-1088:0127
 * thunk to: GDI::DELETEMETAFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEMETAFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::MULDIV @ 1088:0128 ==== 
 * signature: undefined MULDIV(void)
 * body: 1088:0128-1088:012b
 * thunk to: GDI::MULDIV
 */

/* WARNING: Control flow encountered bad instruction data */

void MULDIV(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETMETAFILEBITS @ 1088:012c ==== 
 * signature: undefined SETMETAFILEBITS(void)
 * body: 1088:012c-1088:012f
 * thunk to: GDI::SETMETAFILEBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETMETAFILEBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESCALABLEFONTRESOURCE @ 1088:0130 ==== 
 * signature: undefined CREATESCALABLEFONTRESOURCE(void)
 * body: 1088:0130-1088:0133
 * thunk to: GDI::CREATESCALABLEFONTRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESCALABLEFONTRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::EXTTEXTOUT @ 1088:0134 ==== 
 * signature: undefined EXTTEXTOUT(void)
 * body: 1088:0134-1088:0137
 * thunk to: GDI::EXTTEXTOUT
 */

/* WARNING: Control flow encountered bad instruction data */

void EXTTEXTOUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPALETTE @ 1088:0138 ==== 
 * signature: undefined CREATEPALETTE(void)
 * body: 1088:0138-1088:013b
 * thunk to: GDI::CREATEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::STRETCHDIBITS @ 1088:013c ==== 
 * signature: undefined STRETCHDIBITS(void)
 * body: 1088:013c-1088:013f
 * thunk to: GDI::STRETCHDIBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void STRETCHDIBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTEXTENTPOINT @ 1088:0140 ==== 
 * signature: undefined GETTEXTEXTENTPOINT(void)
 * body: 1088:0140-1088:0143
 * thunk to: GDI::GETTEXTEXTENTPOINT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTEXTENTPOINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETVIEWPORTEXTEX @ 1088:0144 ==== 
 * signature: undefined GETVIEWPORTEXTEX(void)
 * body: 1088:0144-1088:0147
 * thunk to: GDI::GETVIEWPORTEXTEX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVIEWPORTEXTEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETVIEWPORTEXTEX @ 1088:0148 ==== 
 * signature: undefined SETVIEWPORTEXTEX(void)
 * body: 1088:0148-1088:014b
 * thunk to: GDI::SETVIEWPORTEXTEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SETVIEWPORTEXTEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETVIEWPORTORGEX @ 1088:014c ==== 
 * signature: undefined SETVIEWPORTORGEX(void)
 * body: 1088:014c-1088:014f
 * thunk to: GDI::SETVIEWPORTORGEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SETVIEWPORTORGEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETTIMER @ 1088:0150 ==== 
 * signature: undefined SETTIMER(void)
 * body: 1088:0150-1088:0153
 * thunk to: USER::SETTIMER
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTIMER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::KILLTIMER @ 1088:0154 ==== 
 * signature: undefined KILLTIMER(void)
 * body: 1088:0154-1088:0157
 * thunk to: USER::KILLTIMER
 */

/* WARNING: Control flow encountered bad instruction data */

void KILLTIMER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETFOCUS @ 1088:0158 ==== 
 * signature: undefined SETFOCUS(void)
 * body: 1088:0158-1088:015b
 * thunk to: USER::SETFOCUS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETFOCUS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SCREENTOCLIENT @ 1088:015c ==== 
 * signature: undefined SCREENTOCLIENT(void)
 * body: 1088:015c-1088:015f
 * thunk to: USER::SCREENTOCLIENT
 */

/* WARNING: Control flow encountered bad instruction data */

void SCREENTOCLIENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWRECT @ 1088:0160 ==== 
 * signature: undefined GETWINDOWRECT(void)
 * body: 1088:0160-1088:0163
 * thunk to: USER::GETWINDOWRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIENTRECT @ 1088:0164 ==== 
 * signature: undefined GETCLIENTRECT(void)
 * body: 1088:0164-1088:0167
 * thunk to: USER::GETCLIENTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIENTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENABLEWINDOW @ 1088:0168 ==== 
 * signature: undefined ENABLEWINDOW(void)
 * body: 1088:0168-1088:016b
 * thunk to: USER::ENABLEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void ENABLEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWTEXT @ 1088:016c ==== 
 * signature: undefined GETWINDOWTEXT(void)
 * body: 1088:016c-1088:016f
 * thunk to: USER::GETWINDOWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWTEXT @ 1088:0170 ==== 
 * signature: undefined SETWINDOWTEXT(void)
 * body: 1088:0170-1088:0173
 * thunk to: USER::SETWINDOWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BEGINPAINT @ 1088:0174 ==== 
 * signature: undefined BEGINPAINT(void)
 * body: 1088:0174-1088:0177
 * thunk to: USER::BEGINPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void BEGINPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDPAINT @ 1088:0178 ==== 
 * signature: undefined ENDPAINT(void)
 * body: 1088:0178-1088:017b
 * thunk to: USER::ENDPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWWINDOW @ 1088:017c ==== 
 * signature: undefined SHOWWINDOW(void)
 * body: 1088:017c-1088:017f
 * thunk to: USER::SHOWWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYWINDOW @ 1088:0180 ==== 
 * signature: undefined DESTROYWINDOW(void)
 * body: 1088:0180-1088:0183
 * thunk to: USER::DESTROYWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENUMCHILDWINDOWS @ 1088:0184 ==== 
 * signature: undefined ENUMCHILDWINDOWS(void)
 * body: 1088:0184-1088:0187
 * thunk to: USER::ENUMCHILDWINDOWS
 */

/* WARNING: Control flow encountered bad instruction data */

void ENUMCHILDWINDOWS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MOVEWINDOW @ 1088:0188 ==== 
 * signature: undefined MOVEWINDOW(void)
 * body: 1088:0188-1088:018b
 * thunk to: USER::MOVEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void MOVEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERCLASS @ 1088:018c ==== 
 * signature: undefined REGISTERCLASS(void)
 * body: 1088:018c-1088:018f
 * thunk to: USER::REGISTERCLASS
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERCLASS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSCROLLRANGE @ 1088:0190 ==== 
 * signature: undefined GETSCROLLRANGE(void)
 * body: 1088:0190-1088:0193
 * thunk to: USER::GETSCROLLRANGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSCROLLRANGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDC @ 1088:0194 ==== 
 * signature: undefined GETDC(void)
 * body: 1088:0194-1088:0197
 * thunk to: USER::GETDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASEDC @ 1088:0198 ==== 
 * signature: undefined RELEASEDC(void)
 * body: 1088:0198-1088:019b
 * thunk to: USER::RELEASEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FILLRECT @ 1088:019c ==== 
 * signature: undefined FILLRECT(void)
 * body: 1088:019c-1088:019f
 * thunk to: USER::FILLRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void FILLRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FRAMERECT @ 1088:01a0 ==== 
 * signature: undefined FRAMERECT(void)
 * body: 1088:01a0-1088:01a3
 * thunk to: USER::FRAMERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void FRAMERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DRAWICON @ 1088:01a4 ==== 
 * signature: undefined DRAWICON(void)
 * body: 1088:01a4-1088:01a7
 * thunk to: USER::DRAWICON
 */

/* WARNING: Control flow encountered bad instruction data */

void DRAWICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DRAWTEXT @ 1088:01a8 ==== 
 * signature: undefined DRAWTEXT(void)
 * body: 1088:01a8-1088:01ab
 * thunk to: USER::DRAWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void DRAWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DIALOGBOX @ 1088:01ac ==== 
 * signature: undefined DIALOGBOX(void)
 * body: 1088:01ac-1088:01af
 * thunk to: USER::DIALOGBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void DIALOGBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDDIALOG @ 1088:01b0 ==== 
 * signature: undefined ENDDIALOG(void)
 * body: 1088:01b0-1088:01b3
 * thunk to: USER::ENDDIALOG
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDDIALOG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEDIALOG @ 1088:01b4 ==== 
 * signature: undefined CREATEDIALOG(void)
 * body: 1088:01b4-1088:01b7
 * thunk to: USER::CREATEDIALOG
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIALOG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISDIALOGMESSAGE @ 1088:01b8 ==== 
 * signature: undefined ISDIALOGMESSAGE(void)
 * body: 1088:01b8-1088:01bb
 * thunk to: USER::ISDIALOGMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISDIALOGMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDLGITEM @ 1088:01bc ==== 
 * signature: undefined GETDLGITEM(void)
 * body: 1088:01bc-1088:01bf
 * thunk to: USER::GETDLGITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDLGITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETDLGITEMTEXT @ 1088:01c0 ==== 
 * signature: undefined SETDLGITEMTEXT(void)
 * body: 1088:01c0-1088:01c3
 * thunk to: USER::SETDLGITEMTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETDLGITEMTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDLGITEMTEXT @ 1088:01c4 ==== 
 * signature: undefined GETDLGITEMTEXT(void)
 * body: 1088:01c4-1088:01c7
 * thunk to: USER::GETDLGITEMTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDLGITEMTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CHECKRADIOBUTTON @ 1088:01c8 ==== 
 * signature: undefined CHECKRADIOBUTTON(void)
 * body: 1088:01c8-1088:01cb
 * thunk to: USER::CHECKRADIOBUTTON
 */

/* WARNING: Control flow encountered bad instruction data */

void CHECKRADIOBUTTON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDDLGITEMMESSAGE @ 1088:01cc ==== 
 * signature: undefined SENDDLGITEMMESSAGE(void)
 * body: 1088:01cc-1088:01cf
 * thunk to: USER::SENDDLGITEMMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDDLGITEMMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MESSAGEBEEP @ 1088:01d0 ==== 
 * signature: undefined MESSAGEBEEP(void)
 * body: 1088:01d0-1088:01d3
 * thunk to: USER::MESSAGEBEEP
 */

/* WARNING: Control flow encountered bad instruction data */

void MESSAGEBEEP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFWINDOWPROC @ 1088:01d4 ==== 
 * signature: undefined DEFWINDOWPROC(void)
 * body: 1088:01d4-1088:01d7
 * thunk to: USER::DEFWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMESSAGE @ 1088:01d8 ==== 
 * signature: undefined GETMESSAGE(void)
 * body: 1088:01d8-1088:01db
 * thunk to: USER::GETMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::PEEKMESSAGE @ 1088:01dc ==== 
 * signature: undefined PEEKMESSAGE(void)
 * body: 1088:01dc-1088:01df
 * thunk to: USER::PEEKMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void PEEKMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTMESSAGE @ 1088:01e0 ==== 
 * signature: undefined POSTMESSAGE(void)
 * body: 1088:01e0-1088:01e3
 * thunk to: USER::POSTMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDMESSAGE @ 1088:01e4 ==== 
 * signature: undefined SENDMESSAGE(void)
 * body: 1088:01e4-1088:01e7
 * thunk to: USER::SENDMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TRANSLATEMESSAGE @ 1088:01e8 ==== 
 * signature: undefined TRANSLATEMESSAGE(void)
 * body: 1088:01e8-1088:01eb
 * thunk to: USER::TRANSLATEMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void TRANSLATEMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DISPATCHMESSAGE @ 1088:01ec ==== 
 * signature: undefined DISPATCHMESSAGE(void)
 * body: 1088:01ec-1088:01ef
 * thunk to: USER::DISPATCHMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void DISPATCHMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UPDATEWINDOW @ 1088:01f0 ==== 
 * signature: undefined UPDATEWINDOW(void)
 * body: 1088:01f0-1088:01f3
 * thunk to: USER::UPDATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void UPDATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INVALIDATERECT @ 1088:01f4 ==== 
 * signature: undefined INVALIDATERECT(void)
 * body: 1088:01f4-1088:01f7
 * thunk to: USER::INVALIDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INVALIDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INVALIDATERGN @ 1088:01f8 ==== 
 * signature: undefined INVALIDATERGN(void)
 * body: 1088:01f8-1088:01fb
 * thunk to: USER::INVALIDATERGN
 */

/* WARNING: Control flow encountered bad instruction data */

void INVALIDATERGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENABLEMENUITEM @ 1088:01fc ==== 
 * signature: undefined ENABLEMENUITEM(void)
 * body: 1088:01fc-1088:01ff
 * thunk to: USER::ENABLEMENUITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void ENABLEMENUITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::WINHELP @ 1088:0200 ==== 
 * signature: undefined WINHELP(void)
 * body: 1088:0200-1088:0203
 * thunk to: USER::WINHELP
 */

/* WARNING: Control flow encountered bad instruction data */

void WINHELP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADICON @ 1088:0204 ==== 
 * signature: undefined LOADICON(void)
 * body: 1088:0204-1088:0207
 * thunk to: USER::LOADICON
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADBITMAP @ 1088:0208 ==== 
 * signature: undefined LOADBITMAP(void)
 * body: 1088:0208-1088:020b
 * thunk to: USER::LOADBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADSTRING @ 1088:020c ==== 
 * signature: undefined LOADSTRING(void)
 * body: 1088:020c-1088:020f
 * thunk to: USER::LOADSTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADSTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSTEMMETRICS @ 1088:0210 ==== 
 * signature: undefined GETSYSTEMMETRICS(void)
 * body: 1088:0210-1088:0213
 * thunk to: USER::GETSYSTEMMETRICS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMMETRICS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSCOLOR @ 1088:0214 ==== 
 * signature: undefined GETSYSCOLOR(void)
 * body: 1088:0214-1088:0217
 * thunk to: USER::GETSYSCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DIALOGBOXINDIRECT @ 1088:0218 ==== 
 * signature: undefined DIALOGBOXINDIRECT(void)
 * body: 1088:0218-1088:021b
 * thunk to: USER::DIALOGBOXINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DIALOGBOXINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEDIALOGINDIRECT @ 1088:021c ==== 
 * signature: undefined CREATEDIALOGINDIRECT(void)
 * body: 1088:021c-1088:021f
 * thunk to: USER::CREATEDIALOGINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIALOGINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWPOS @ 1088:0220 ==== 
 * signature: undefined SETWINDOWPOS(void)
 * body: 1088:0220-1088:0223
 * thunk to: USER::SETWINDOWPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDIALOGBASEUNITS @ 1088:0224 ==== 
 * signature: undefined GETDIALOGBASEUNITS(void)
 * body: 1088:0224-1088:0227
 * thunk to: USER::GETDIALOGBASEUNITS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDIALOGBASEUNITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMENUITEMCOUNT @ 1088:0228 ==== 
 * signature: undefined GETMENUITEMCOUNT(void)
 * body: 1088:0228-1088:022b
 * thunk to: USER::GETMENUITEMCOUNT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMENUITEMCOUNT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMENUITEMID @ 1088:022c ==== 
 * signature: undefined GETMENUITEMID(void)
 * body: 1088:022c-1088:022f
 * thunk to: USER::GETMENUITEMID
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMENUITEMID(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SELECTPALETTE @ 1088:0230 ==== 
 * signature: undefined SELECTPALETTE(void)
 * body: 1088:0230-1088:0233
 * thunk to: USER::SELECTPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REALIZEPALETTE @ 1088:0234 ==== 
 * signature: undefined REALIZEPALETTE(void)
 * body: 1088:0234-1088:0237
 * thunk to: USER::REALIZEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void REALIZEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::_WSPRINTF @ 1088:0238 ==== 
 * signature: undefined _WSPRINTF(void)
 * body: 1088:0238-1088:023b
 * thunk to: USER::_WSPRINTF
 */

/* WARNING: Control flow encountered bad instruction data */

void _WSPRINTF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMP @ 1088:023c ==== 
 * signature: undefined LSTRCMP(void)
 * body: 1088:023c-1088:023f
 * thunk to: USER::LSTRCMP
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSIUPPER @ 1088:0240 ==== 
 * signature: undefined ANSIUPPER(void)
 * body: 1088:0240-1088:0243
 * thunk to: USER::ANSIUPPER
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSIUPPER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSILOWER @ 1088:0244 ==== 
 * signature: undefined ANSILOWER(void)
 * body: 1088:0244-1088:0247
 * thunk to: USER::ANSILOWER
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSILOWER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEWINDOWEX @ 1088:0248 ==== 
 * signature: undefined CREATEWINDOWEX(void)
 * body: 1088:0248-1088:024b
 * thunk to: USER::CREATEWINDOWEX
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEWINDOWEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DRAWFOCUSRECT @ 1088:024c ==== 
 * signature: undefined DRAWFOCUSRECT(void)
 * body: 1088:024c-1088:024f
 * thunk to: USER::DRAWFOCUSRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DRAWFOCUSRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMPI @ 1088:0250 ==== 
 * signature: undefined LSTRCMPI(void)
 * body: 1088:0250-1088:0253
 * thunk to: USER::LSTRCMPI
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMPI(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSINEXT @ 1088:0254 ==== 
 * signature: undefined ANSINEXT(void)
 * body: 1088:0254-1088:0257
 * thunk to: USER::ANSINEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSINEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::WNETGETCONNECTION @ 1088:0258 ==== 
 * signature: undefined WNETGETCONNECTION(void)
 * body: 1088:0258-1088:025b
 * thunk to: USER::WNETGETCONNECTION
 */

/* WARNING: Control flow encountered bad instruction data */

void WNETGETCONNECTION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_5 @ 1088:025c ==== 
 * signature: undefined Ordinal_5(void)
 * body: 1088:025c-1088:025f
 * thunk to: KEYBOARD::Ordinal_5
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_5(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_6 @ 1088:0260 ==== 
 * signature: undefined Ordinal_6(void)
 * body: 1088:0260-1088:0263
 * thunk to: KEYBOARD::Ordinal_6
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_6(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== COMMDLG::GETSAVEFILENAME @ 1088:0264 ==== 
 * signature: undefined GETSAVEFILENAME(void)
 * body: 1088:0264-1088:0267
 * thunk to: COMMDLG::GETSAVEFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSAVEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_2 @ 1088:0268 ==== 
 * signature: undefined Ordinal_2(void)
 * body: 1088:0268-1088:026b
 * thunk to: DDEML::Ordinal_2
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_2(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_3 @ 1088:026c ==== 
 * signature: undefined Ordinal_3(void)
 * body: 1088:026c-1088:026f
 * thunk to: DDEML::Ordinal_3
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_3(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_7 @ 1088:0270 ==== 
 * signature: undefined Ordinal_7(void)
 * body: 1088:0270-1088:0273
 * thunk to: DDEML::Ordinal_7
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_7(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_8 @ 1088:0274 ==== 
 * signature: undefined Ordinal_8(void)
 * body: 1088:0274-1088:0277
 * thunk to: DDEML::Ordinal_8
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_11 @ 1088:0278 ==== 
 * signature: undefined Ordinal_11(void)
 * body: 1088:0278-1088:027b
 * thunk to: DDEML::Ordinal_11
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_11(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_14 @ 1088:027c ==== 
 * signature: undefined Ordinal_14(void)
 * body: 1088:027c-1088:027f
 * thunk to: DDEML::Ordinal_14
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_14(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_16 @ 1088:0280 ==== 
 * signature: undefined Ordinal_16(void)
 * body: 1088:0280-1088:0283
 * thunk to: DDEML::Ordinal_16
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_16(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_21 @ 1088:0284 ==== 
 * signature: undefined Ordinal_21(void)
 * body: 1088:0284-1088:0287
 * thunk to: DDEML::Ordinal_21
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_21(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_22 @ 1088:0288 ==== 
 * signature: undefined Ordinal_22(void)
 * body: 1088:0288-1088:028b
 * thunk to: DDEML::Ordinal_22
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_22(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_23 @ 1088:028c ==== 
 * signature: undefined Ordinal_23(void)
 * body: 1088:028c-1088:028f
 * thunk to: DDEML::Ordinal_23
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_23(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_27 @ 1088:0290 ==== 
 * signature: undefined Ordinal_27(void)
 * body: 1088:0290-1088:0293
 * thunk to: DDEML::Ordinal_27
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_27(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== MMSYSTEM::SNDPLAYSOUND @ 1088:0294 ==== 
 * signature: undefined SNDPLAYSOUND(void)
 * body: 1088:0294-1088:0297
 * thunk to: MMSYSTEM::SNDPLAYSOUND
 */

/* WARNING: Control flow encountered bad instruction data */

void SNDPLAYSOUND(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== MMSYSTEM::MIDIOUTGETNUMDEVS @ 1088:0298 ==== 
 * signature: undefined MIDIOUTGETNUMDEVS(void)
 * body: 1088:0298-1088:029b
 * thunk to: MMSYSTEM::MIDIOUTGETNUMDEVS
 */

/* WARNING: Control flow encountered bad instruction data */

void MIDIOUTGETNUMDEVS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== MMSYSTEM::WAVEOUTGETNUMDEVS @ 1088:029c ==== 
 * signature: undefined WAVEOUTGETNUMDEVS(void)
 * body: 1088:029c-1088:029f
 * thunk to: MMSYSTEM::WAVEOUTGETNUMDEVS
 */

/* WARNING: Control flow encountered bad instruction data */

void WAVEOUTGETNUMDEVS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_1 @ 1088:02a0 ==== 
 * signature: undefined Ordinal_1(void)
 * body: 1088:02a0-1088:02a3
 * thunk to: SHELL::Ordinal_1
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_3 @ 1088:02a4 ==== 
 * signature: undefined Ordinal_3(void)
 * body: 1088:02a4-1088:02a7
 * thunk to: SHELL::Ordinal_3
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_3(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_4 @ 1088:02a8 ==== 
 * signature: undefined Ordinal_4(void)
 * body: 1088:02a8-1088:02ab
 * thunk to: SHELL::Ordinal_4
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_5 @ 1088:02ac ==== 
 * signature: undefined Ordinal_5(void)
 * body: 1088:02ac-1088:02af
 * thunk to: SHELL::Ordinal_5
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_5(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_6 @ 1088:02b0 ==== 
 * signature: undefined Ordinal_6(void)
 * body: 1088:02b0-1088:02b3
 * thunk to: SHELL::Ordinal_6
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_6(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_7 @ 1088:02b4 ==== 
 * signature: undefined Ordinal_7(void)
 * body: 1088:02b4-1088:02b7
 * thunk to: SHELL::Ordinal_7
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_7(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_20 @ 1088:02b8 ==== 
 * signature: undefined Ordinal_20(void)
 * body: 1088:02b8-1088:02bb
 * thunk to: SHELL::Ordinal_20
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_20(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== VER::GETFILEVERSIONINFO @ 1088:02bc ==== 
 * signature: undefined GETFILEVERSIONINFO(void)
 * body: 1088:02bc-1088:02bf
 * thunk to: VER::GETFILEVERSIONINFO
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFILEVERSIONINFO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== VER::VERFINDFILE @ 1088:02c0 ==== 
 * signature: undefined VERFINDFILE(void)
 * body: 1088:02c0-1088:02c3
 * thunk to: VER::VERFINDFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void VERFINDFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== VER::VERINSTALLFILE @ 1088:02c4 ==== 
 * signature: undefined VERINSTALLFILE(void)
 * body: 1088:02c4-1088:02c7
 * thunk to: VER::VERINSTALLFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void VERINSTALLFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== VER::VERQUERYVALUE @ 1088:02c8 ==== 
 * signature: undefined VERQUERYVALUE(void)
 * body: 1088:02c8-1088:02cb
 * thunk to: VER::VERQUERYVALUE
 */

/* WARNING: Control flow encountered bad instruction data */

void VERQUERYVALUE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


