/* Ghidra 12.1.4 generated C-like pseudocode for SMACKX16.X16.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 1000:0000 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0000-1000:0059;1000:006b-1000:0071
 * note: Title:  smackx16.dll Format: New Executable (NE) Windows CRC:    00000000  Program Entry Point (CS:IP):   0001:0000 Initial Stack Pointer (SS:SP): 0000:0000 Auto Data Segment Index:       0004 Initial Heap Size:             8000 Initial Stack Size:            2000 Minimum Code Swap Size:        0000  Linker Version:  5.1 Target OS:       Windows Windows Version: 3.10  Program Flags:     01         Single Data Application Flags: 82         Windows P.M. API Compatible         Library Module Other Flags:       00 
 */

/* Title:  smackx16.dll
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0001:0000
   Initial Stack Pointer (SS:SP): 0000:0000
   Auto Data Segment Index:       0004
   Initial Heap Size:             8000
   Initial Stack Size:            2000
   Minimum Code Swap Size:        0000
   
   Linker Version:  5.1
   Target OS:       Windows
   Windows Version: 3.10
   
   Program Flags:     01
           Single Data
   Application Flags: 82
           Windows P.M. API Compatible
           Library Module
   Other Flags:       00
    */

void __cdecl16far entry(void)

{
  int iVar1;
  int in_CX;
  char *unaff_CS;
  char *pcVar2;
  
                    /* Segment:    1
                       Offset:     000009da
                       Length:     c2ae
                       Min Alloc:  c2ae
                       Flags:      0d70
                           Code
                           Moveable
                           Preload
                           Pure (Shareable)
                        */
  pcVar2 = unaff_CS;
  if (in_CX != 0) {
    pcVar2 = (char *)s__SmackClose_4_1018_1018 + 8;
    iVar1 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar1 == 0) {
      return;
    }
  }
  DAT_1018_0d90 = DAT_1018_0d90 | 0x2000;
  DAT_1018_0d94 = DAT_1018_0d94 | 0x2000;
  DAT_1018_0019 = 0x34;
  DAT_1018_0018 = 1;
  DAT_1018_0028 = 0x72;
  DAT_1018_002a = pcVar2;
  FUN_1000_0275();
  FUN_1000_0b30();
  return;
}



/* ==== FUN_1000_0073 @ 1000:0073 ==== 
 * signature: undefined __cdecl16near FUN_1000_0073(void)
 * body: 1000:0073-1000:0073
 */

void __cdecl16near FUN_1000_0073(void)

{
  return;
}



/* ==== FUN_1000_00d0 @ 1000:00d0 ==== 
 * signature: undefined __cdecl16far FUN_1000_00d0(ulong param_1, long param_2, ulong param_3, long param_4, ulong param_5, long param_6, long param_7, long param_8)
 * body: 1000:00d0-1000:013e
 */

void __cdecl16far
FUN_1000_00d0(ulong param_1,long param_2,ulong param_3,long param_4,ulong param_5,long param_6,
             long param_7,long param_8)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((param_1 & 0xffff) + param_7);
  puVar2 = (undefined4 *)((param_3 & 0xffff) + param_8);
  do {
    uVar1 = param_5 >> 2;
    if ((int)uVar1 != 0) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    for (uVar1 = param_5 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
      puVar2 = (undefined4 *)((long)puVar2 + 1);
      puVar3 = (undefined4 *)((long)puVar3 + 1);
    }
    puVar3 = (undefined4 *)((long)puVar3 + param_2);
    puVar2 = (undefined4 *)((long)puVar2 + param_4);
    param_6 = param_6 + -1;
  } while (param_6 != 0);
  return;
}



/* ==== FUN_1000_013f @ 1000:013f ==== 
 * signature: undefined2 __cdecl16far FUN_1000_013f(ulong param_1, long param_2, ulong param_3, long param_4, long param_5, long param_6, long param_7, long param_8, char param_9)
 * body: 1000:013f-1000:01ab
 */

undefined2 __cdecl16far
FUN_1000_013f(ulong param_1,long param_2,ulong param_3,long param_4,long param_5,long param_6,
             long param_7,long param_8,char param_9)

{
  char cVar1;
  undefined2 in_AX;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = (char *)((param_1 & 0xffff) + param_7);
  pcVar3 = (char *)((param_3 & 0xffff) + param_8);
  lVar2 = param_5;
  do {
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if (cVar1 != param_9) {
        *pcVar4 = cVar1;
      }
      pcVar4 = pcVar4 + 1;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    pcVar4 = pcVar4 + param_2;
    pcVar3 = pcVar3 + param_4;
    param_6 = param_6 + -1;
    lVar2 = param_5;
  } while (param_6 != 0);
  return in_AX;
}



/* ==== FUN_1000_01ac @ 1000:01ac ==== 
 * signature: undefined __cdecl16far FUN_1000_01ac(ulong param_1, long param_2, undefined4 param_3)
 * body: 1000:01ac-1000:01e6
 */

void __cdecl16far FUN_1000_01ac(ulong param_1,long param_2,undefined4 param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 & 0xffff);
  do {
    *pbVar1 = *(byte *)((uint)*pbVar1 + (int)param_3);
    pbVar1 = pbVar1 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



/* ==== FUN_1000_01e8 @ 1000:01e8 ==== 
 * signature: uint __cdecl16near FUN_1000_01e8(void)
 * body: 1000:01e8-1000:023a
 */

uint __cdecl16near FUN_1000_01e8(void)

{
  uint uVar1;
  undefined1 uVar3;
  undefined2 uVar2;
  code *in_CX;
  byte *pbVar4;
  byte *unaff_SI;
  byte *pbVar5;
  byte *unaff_DI;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  
  uVar8 = FUN_1000_0073();
  while( true ) {
    uVar1 = CONCAT11((char)((ulong)uVar8 >> 8),(char)((ulong)uVar8 >> 0x10));
    pbVar4 = unaff_DI;
    for (pbVar5 = unaff_SI; pbVar5 < unaff_DI; pbVar5 = pbVar5 + 6) {
      bVar6 = *pbVar5 < 2;
      bVar7 = *pbVar5 == 2;
      if ((!bVar7) && (uVar1 = (*in_CX)(), bVar6 || bVar7)) {
        uVar3 = (undefined1)(uVar1 >> 8);
        uVar1 = CONCAT11(uVar3,uVar3);
        pbVar4 = pbVar5;
      }
    }
    bVar6 = pbVar4 < unaff_DI;
    bVar7 = pbVar4 == unaff_DI;
    if (bVar7) break;
    uVar8 = (*in_CX)();
    uVar2 = (undefined2)uVar8;
    if (bVar6 || bVar7) {
      if (*pbVar4 == 1) {
        uVar2 = 0;
        if (*(int *)(pbVar4 + 2) != 0 || *(int *)(pbVar4 + 4) != 0) {
          uVar2 = (**(code **)(pbVar4 + 2))(0x1000);
        }
      }
      else {
        uVar2 = 0;
        if (*(int *)(pbVar4 + 2) != 0) {
          uVar2 = (**(code **)(pbVar4 + 2))();
        }
      }
    }
    uVar8 = CONCAT22((int)((ulong)uVar8 >> 0x10),uVar2);
    *pbVar4 = 2;
  }
  return uVar1;
}



/* ==== FUN_1000_023b @ 1000:023b ==== 
 * signature: undefined FUN_1000_023b(void)
 * body: 1000:023b-1000:023d
 */

void FUN_1000_023b(void)

{
  return;
}



/* ==== FUN_1000_023e @ 1000:023e ==== 
 * signature: undefined __cdecl16far FUN_1000_023e(void)
 * body: 1000:023e-1000:0258
 */

void __cdecl16far FUN_1000_023e(void)

{
  FUN_1000_01e8();
  return;
}



/* ==== FUN_1000_0259 @ 1000:0259 ==== 
 * signature: undefined FUN_1000_0259(void)
 * body: 1000:0259-1000:025b
 */

void FUN_1000_0259(void)

{
  return;
}



/* ==== FUN_1000_025c @ 1000:025c ==== 
 * signature: undefined __cdecl16far FUN_1000_025c(void)
 * body: 1000:025c-1000:0274
 */

void __cdecl16far FUN_1000_025c(void)

{
  FUN_1000_01e8();
  return;
}



/* ==== FUN_1000_0275 @ 1000:0275 ==== 
 * signature: undefined __cdecl16far FUN_1000_0275(void)
 * body: 1000:0275-1000:027a
 */

void __cdecl16far FUN_1000_0275(void)

{
  FUN_1000_023e();
  return;
}



/* ==== FUN_1000_027b @ 1000:027b ==== 
 * signature: undefined __cdecl16far FUN_1000_027b(void)
 * body: 1000:027b-1000:0280
 */

void __cdecl16far FUN_1000_027b(void)

{
  FUN_1000_025c();
  return;
}



/* ==== FUN_1000_0290 @ 1000:0290 ==== 
 * signature: int __cdecl16far FUN_1000_0290(void)
 * body: 1000:0290-1000:02a7
 */

int __cdecl16far FUN_1000_0290(void)

{
  int in_AX;
  int in_BX;
  
  return in_BX * in_AX;
}



/* ==== FUN_1000_02b0 @ 1000:02b0 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_02b0(void)
 * body: 1000:02b0-1000:02b6
 */

undefined4 FUN_1000_02b0(void)

{
  uint in_AX;
  int in_CX;
  int in_DX;
  int in_BX;
  
  return CONCAT22(in_DX + ((-(uint)(in_BX != 0) - in_CX) + (uint)CARRY2(in_AX,-in_BX) <<
                          (DAT_1018_0019 & 0x1f)),in_AX + -in_BX);
}



/* ==== FUN_1000_02b7 @ 1000:02b7 ==== 
 * signature: int __cdecl16far FUN_1000_02b7(void)
 * body: 1000:02b7-1000:02c6
 */

int __cdecl16far FUN_1000_02b7(void)

{
  int in_AX;
  int in_BX;
  
  return in_AX + in_BX;
}



/* ==== FUN_1000_02d0 @ 1000:02d0 ==== 
 * signature: uint __cdecl16far FUN_1000_02d0(void)
 * body: 1000:02d0-1000:0324
 */

uint __cdecl16far FUN_1000_02d0(void)

{
  uint uVar1;
  int in_CX;
  int in_DX;
  
  if (in_DX < 0) {
    if (in_CX < 0) {
      uVar1 = FUN_1000_0325();
      return uVar1;
    }
    uVar1 = FUN_1000_0325();
    return -uVar1;
  }
  if (-1 < in_CX) {
    uVar1 = FUN_1000_0325();
    return uVar1;
  }
  uVar1 = FUN_1000_0325();
  return -uVar1;
}



/* ==== FUN_1000_0325 @ 1000:0325 ==== 
 * signature: uint __cdecl16far FUN_1000_0325(void)
 * body: 1000:0325-1000:03b2
 */

uint __cdecl16far FUN_1000_0325(void)

{
  uint uVar1;
  uint in_AX;
  uint in_CX;
  uint uVar2;
  uint in_DX;
  uint in_BX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  
  if (in_CX == 0) {
    if (in_BX != 1) {
      if (in_BX == 0) {
        return 0;
      }
      if (in_BX <= in_DX) {
        in_DX = in_DX % in_BX;
      }
      in_AX = (uint)(CONCAT22(in_DX,in_AX) / (ulong)in_BX);
    }
    return in_AX;
  }
  if (in_CX < in_DX) {
    uVar4 = 0;
    uVar5 = 0;
    iVar3 = 0;
    do {
      bVar6 = CARRY2(in_BX,in_BX);
      in_BX = in_BX * 2;
      bVar7 = CARRY2(in_CX,in_CX);
      uVar1 = in_CX * 2;
      in_CX = uVar1 + bVar6;
      bVar8 = true;
      uVar2 = in_CX;
      if (bVar7 || CARRY2(uVar1,(uint)bVar6)) goto LAB_1000_0385;
      iVar3 = iVar3 + 1;
    } while ((in_CX < in_DX) || ((in_CX <= in_DX && (in_BX <= in_AX))));
    bVar8 = false;
    do {
      do {
        bVar6 = CARRY2(uVar4,uVar4);
        uVar1 = uVar4 * 2;
        uVar4 = uVar1 + bVar8;
        uVar1 = (uint)(bVar6 || CARRY2(uVar1,(uint)bVar8));
        bVar8 = CARRY2(uVar5,uVar5) || CARRY2(uVar5 * 2,uVar1);
        uVar5 = uVar5 * 2 + uVar1;
        iVar3 = iVar3 + -1;
        uVar2 = in_CX;
        if (iVar3 < 0) {
          return uVar4;
        }
LAB_1000_0385:
        in_CX = (uint)(CONCAT12(bVar8,uVar2) >> 1);
        in_BX = (uint)(CONCAT12((uVar2 & 1) != 0,in_BX) >> 1);
        bVar6 = in_AX < in_BX;
        in_AX = in_AX - in_BX;
        bVar7 = in_CX <= in_DX;
        uVar1 = in_DX - in_CX;
        in_DX = uVar1 - bVar6;
        bVar8 = true;
      } while (bVar7 && bVar6 <= uVar1);
      do {
        bVar8 = CARRY2(uVar4,uVar4);
        uVar4 = uVar4 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar8;
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          return uVar4;
        }
        uVar1 = in_CX & 1;
        in_CX = in_CX >> 1;
        in_BX = (uint)(CONCAT12(uVar1 != 0,in_BX) >> 1);
        bVar8 = CARRY2(in_AX,in_BX);
        in_AX = in_AX + in_BX;
        uVar1 = (uint)bVar8;
        bVar6 = CARRY2(in_DX,in_CX);
        uVar2 = in_DX + in_CX;
        bVar8 = bVar6 || CARRY2(uVar2,uVar1);
        in_DX = uVar2 + uVar1;
      } while (!bVar6 && !CARRY2(uVar2,uVar1));
    } while( true );
  }
  if ((in_CX == in_DX) && (in_BX <= in_AX)) {
    return 1;
  }
  return 0;
}



/* ==== DLLGETCLASSINFO @ 1000:03c0 ==== 
 * signature: undefined4 __stdcall16far DLLGETCLASSINFO(undefined2 * param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1000:03c0-1000:04a8
 */

undefined4 __stdcall16far
DLLGETCLASSINFO(undefined2 *param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  int local_a;
  
  local_12 = 0;
  local_10 = 0;
  local_e = 0;
  FUN_1000_07e0((char *)s_xtra_Smacker_____________________1018_009c + 0x414,0x1000,&local_12,
                unaff_SS);
  local_a = *param_3;
  FUN_1000_0290();
  uVar8 = (*(code *)*(undefined2 *)(local_a + 0xc))();
  *param_1 = (int)uVar8;
  param_1[1] = (int)((ulong)uVar8 >> 0x10);
  local_e._0_2_ = (undefined2 *)*param_1;
  if ((param_1[1] == 0) && ((undefined2 *)local_e == (undefined2 *)0x0)) {
    uVar3 = 2;
    uVar5 = 0x8004;
  }
  else {
    local_e._2_2_ = param_1[1];
    FUN_1000_07e0((char *)s_xtra_Smacker_____________________1018_009c + 0x414,0x1000,&local_12,
                  unaff_SS);
    puVar6 = (undefined2 *)0x10;
    uVar5 = 0;
    puVar7 = (undefined2 *)local_e;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    local_e._0_2_ = (undefined2 *)local_e + 10;
    puVar6 = (undefined2 *)0x10;
    uVar3 = 0;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = (undefined2 *)local_e;
      local_e._0_2_ = (undefined2 *)local_e + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
  }
  return CONCAT22(uVar5,uVar3);
}



/* ==== _DLL_XTRAGCIINFO @ 1000:04b0 ==== 
 * signature: undefined2 __cdecl16far _DLL_XTRAGCIINFO(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, uint * param_11, undefined2 param_12)
 * body: 1000:04b0-1000:054d
 */

undefined2 __cdecl16far
_DLL_XTRAGCIINFO(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 *param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                undefined2 param_9,undefined2 param_10,uint *param_11,undefined2 param_12)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  
  uVar3 = *param_11;
  uVar4 = param_11[1];
  puVar8 = (undefined2 *)param_11[2];
  *param_11 = uVar3 + 1;
  uVar5 = param_11[3];
  param_11[1] = uVar4 + (0xfffe < uVar3);
  if ((uVar5 != 0) || (puVar8 != (undefined2 *)0x0)) {
    uVar3 = param_11[3];
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = param_1;
      param_1 = param_1 + 1;
      *puVar2 = *puVar1;
    }
    uVar9 = (undefined2)((ulong)*(undefined4 *)(param_11 + 2) >> 0x10);
    iVar7 = (int)*(undefined4 *)(param_11 + 2);
    *(undefined2 *)(iVar7 + 0x10) = param_3;
    *(undefined2 *)(iVar7 + 0x12) = param_4;
    uVar6 = *(undefined4 *)(param_11 + 2);
    puVar8 = (undefined2 *)((int)uVar6 + 0x14);
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = param_5;
      param_5 = param_5 + 1;
      *puVar2 = *puVar1;
    }
    uVar9 = (undefined2)((ulong)*(undefined4 *)(param_11 + 2) >> 0x10);
    iVar7 = (int)*(undefined4 *)(param_11 + 2);
    *(undefined2 *)(iVar7 + 0x24) = param_7;
    *(undefined2 *)(iVar7 + 0x26) = param_8;
    param_11[2] = param_11[2] + 0x28;
  }
  return 0;
}



/* ==== _DLL_XTRAGCFINFO @ 1000:0550 ==== 
 * signature: undefined2 __cdecl16far _DLL_XTRAGCFINFO(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:0550-1000:05eb
 */

undefined2 __cdecl16far
_DLL_XTRAGCFINFO(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  uint *in_stack_00000018;
  undefined2 in_stack_0000001a;
  
  uVar3 = *in_stack_00000018;
  uVar4 = in_stack_00000018[1];
  *in_stack_00000018 = uVar3 + 1;
  in_stack_00000018[1] = uVar4 + (0xfffe < uVar3);
  uVar3 = in_stack_00000018[3];
  puVar8 = (undefined2 *)in_stack_00000018[2];
  if ((uVar3 != 0) || (puVar8 != (undefined2 *)0x0)) {
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = param_1;
      param_1 = param_1 + 1;
      *puVar2 = *puVar1;
    }
    uVar9 = (undefined2)((ulong)*(undefined4 *)(in_stack_00000018 + 2) >> 0x10);
    iVar6 = (int)*(undefined4 *)(in_stack_00000018 + 2);
    *(undefined2 *)(iVar6 + 0x10) = param_3;
    *(undefined2 *)(iVar6 + 0x12) = param_4;
    uVar5 = *(undefined4 *)(in_stack_00000018 + 2);
    puVar8 = (undefined2 *)((int)uVar5 + 0x14);
    puVar7 = (undefined2 *)&DAT_1018_0040;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar2 = *puVar1;
    }
    uVar9 = (undefined2)((ulong)*(undefined4 *)(in_stack_00000018 + 2) >> 0x10);
    iVar6 = (int)*(undefined4 *)(in_stack_00000018 + 2);
    *(undefined2 *)(iVar6 + 0x24) = 1;
    *(undefined2 *)(iVar6 + 0x26) = 0;
    in_stack_00000018[2] = in_stack_00000018[2] + 0x28;
  }
  return 0;
}



/* ==== DLLGETINTERFACE @ 1000:05f0 ==== 
 * signature: undefined2 __stdcall16far DLLGETINTERFACE(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:05f0-1000:0663
 */

undefined2 __stdcall16far
DLLGETINTERFACE(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined2 local_10;
  undefined2 local_e;
  code *local_c;
  code *local_a;
  
  local_10 = param_3;
  local_c = (code *)0x0;
  local_a = (code *)0x0;
  local_e = param_4;
  FUN_1000_07e0((undefined *)0x670,0x1000,&local_10,unaff_SS);
  if ((local_a == (code *)0x0) && (local_c == (code *)0x0)) {
    uVar1 = 4;
  }
  else {
    uVar1 = (*local_c)();
  }
  return uVar1;
}



/* ==== _DLL_XTRAGETCLASSINTERFACE @ 1000:0670 ==== 
 * signature: bool __cdecl16far _DLL_XTRAGETCLASSINTERFACE(void)
 * body: 1000:0670-1000:06bc
 */

bool __cdecl16far _DLL_XTRAGETCLASSINTERFACE(void)

{
  long lVar1;
  undefined2 in_stack_00000014;
  undefined2 in_stack_00000016;
  int in_stack_00000018;
  undefined2 in_stack_0000001a;
  
  lVar1 = MOAEQUALID();
  if (lVar1 != 0) {
    *(undefined2 *)(in_stack_00000018 + 4) = in_stack_00000014;
    *(undefined2 *)(in_stack_00000018 + 6) = in_stack_00000016;
  }
  return lVar1 != 0;
}



/* ==== DLLGETCLASSFORM @ 1000:06c0 ==== 
 * signature: undefined4 __stdcall16far DLLGETCLASSFORM(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1000:06c0-1000:072a
 */

undefined4 __stdcall16far
DLLGETCLASSFORM(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  char local_8;
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (char *)s__SmackClose_4_1018_1018;
  local_14 = param_5;
  local_12 = param_6;
  local_10 = param_3;
  local_e = param_4;
  local_c = param_1;
  local_a = param_2;
  local_8 = '\0';
  FUN_1000_07e0((undefined *)0x0,0,&local_14,unaff_SS);
  if (local_8 == '\0') {
    uVar1 = 5;
    uVar2 = 0x8004;
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  return CONCAT22(uVar2,uVar1);
}



/* ==== _DLL_XTRAGETCLASSFORM @ 1000:0730 ==== 
 * signature: undefined2 __cdecl16far _DLL_XTRAGETCLASSFORM(void)
 * body: 1000:0730-1000:0789
 */

undefined2 __cdecl16far _DLL_XTRAGETCLASSFORM(void)

{
  undefined2 *puVar1;
  undefined2 in_stack_0000000c;
  undefined2 in_stack_0000000e;
  undefined2 in_stack_00000010;
  undefined2 in_stack_00000012;
  undefined2 in_stack_00000014;
  undefined2 in_stack_00000016;
  undefined4 *in_stack_00000018;
  undefined2 in_stack_0000001a;
  
  puVar1 = (undefined2 *)*in_stack_00000018;
  *puVar1 = in_stack_0000000c;
  ((undefined2 *)puVar1)[1] = in_stack_0000000e;
  puVar1 = (undefined2 *)in_stack_00000018[1];
  *puVar1 = in_stack_00000010;
  ((undefined2 *)puVar1)[1] = in_stack_00000012;
  puVar1 = (undefined2 *)in_stack_00000018[2];
  *puVar1 = in_stack_00000014;
  ((undefined2 *)puVar1)[1] = in_stack_00000016;
  *(undefined1 *)(in_stack_00000018 + 3) = 1;
  return 1;
}



/* ==== DLLCANUNLOADNOW @ 1000:0790 ==== 
 * signature: undefined2 __cdecl16far DLLCANUNLOADNOW(void)
 * body: 1000:0790-1000:07b0
 */

undefined2 __cdecl16far DLLCANUNLOADNOW(void)

{
  undefined2 uVar1;
  
  if (DAT_1018_0066 == 0 && DAT_1018_0064 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== DLLGETCLASSOBJECT @ 1000:07c0 ==== 
 * signature: undefined4 __stdcall16far DLLGETCLASSOBJECT(void)
 * body: 1000:07c0-1000:07d5
 */

undefined4 __stdcall16far DLLGETCLASSOBJECT(void)

{
  return 0x80040005;
}



/* ==== FUN_1000_07e0 @ 1000:07e0 ==== 
 * signature: long __stdcall16far FUN_1000_07e0(undefined * param_1, int param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:07e0-1000:09b4
 */

long __stdcall16far
FUN_1000_07e0(undefined *param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  int in_AX;
  int in_CX;
  int in_DX;
  code *in_BX;
  long lVar1;
  long lVar2;
  int local_1c [7];
  char *local_e;
  char *local_c;
  int local_a;
  int local_8;
  
  local_1c[0] = in_CX;
  local_a = in_AX;
  local_8 = in_DX;
  if (((in_DX == 0) && (in_AX == 0)) || (lVar1 = MOAEQUALID(), lVar1 != 0)) {
    local_1c[4] = 0x2e0;
    local_c = (char *)s__SmackNextFrame_4_1018_1006 + 2;
    local_1c[2] = 1;
    local_1c[3] = 0;
    if ((local_1c[0] == 0) && (in_BX == (code *)0x0)) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*in_BX)();
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (((param_2 != 0) || (param_1 != (undefined *)0x0)) &&
       (lVar1 = (*(code *)param_1)(), lVar1 != 0)) {
      return lVar1;
    }
  }
  lVar1 = 0;
  if (((local_8 == 0) && (local_a == 0)) || (lVar2 = MOAEQUALID(), lVar2 != 0)) {
    local_1c[6] = 0x2f0;
    local_e = (char *)s__SmackNextFrame_4_1018_1006 + 2;
    local_1c[1] = 1;
    local_1c[5] = 0;
    if ((local_1c[0] == 0) && (in_BX == (code *)0x0)) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*in_BX)();
    }
    if ((lVar1 == 0) && ((param_2 != 0 || (param_1 != (undefined *)0x0)))) {
      lVar1 = (*(code *)param_1)();
    }
  }
  return lVar1;
}



/* ==== FUN_1000_09c0 @ 1000:09c0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_09c0(undefined * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5)
 * body: 1000:09c0-1000:0a95
 */

undefined2 * __stdcall16far
FUN_1000_09c0(undefined *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5)

{
  undefined2 *puVar1;
  int *in_AX;
  undefined2 *puVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  bool bVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  
  puVar5 = (undefined2 *)(*(code *)*(undefined2 *)(*(int *)in_AX[6] + 0xc))();
  uVar3 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar2 = (undefined2 *)puVar5;
  if (puVar5 == (undefined2 *)0x0) {
    *param_5 = 2;
    ((undefined2 *)param_5)[1] = 0x8004;
  }
  else {
    puVar2[4] = 1;
    puVar2[5] = 0;
    *puVar5 = param_3;
    puVar2[1] = param_4;
    puVar2[2] = in_AX;
    puVar2[3] = in_DX;
    puVar1 = (undefined2 *)((int)*(undefined4 *)in_AX + 4);
    (*(code *)*puVar1)();
    (*(code *)*(undefined2 *)(*in_AX + 4))();
    bVar4 = 0xfffe < DAT_1018_0064;
    DAT_1018_0064 = DAT_1018_0064 + 1;
    DAT_1018_0066 = DAT_1018_0066 + (uint)bVar4;
    uVar6 = (*(code *)param_1)();
    *param_5 = (int)uVar6;
    ((undefined2 *)param_5)[1] = (int)((ulong)uVar6 >> 0x10);
  }
  return puVar5;
}



/* ==== MOAEQUALID @ 1000:0aa0 ==== 
 * signature: undefined __stdcall16far MOAEQUALID(void)
 * body: 1000:0aa0-1000:0b29
 */

void __stdcall16far MOAEQUALID(void)

{
  return;
}



/* ==== FUN_1000_0b30 @ 1000:0b30 ==== 
 * signature: undefined __stdcall16far FUN_1000_0b30(void)
 * body: 1000:0b30-1000:0b5d
 */

void __stdcall16far FUN_1000_0b30(void)

{
  undefined2 in_stack_0000000c;
  
  DAT_1018_0060 = in_stack_0000000c;
  FUN_1000_1760();
  return;
}



/* ==== WEP @ 1000:0b60 ==== 
 * signature: undefined2 __stdcall16far WEP(void)
 * body: 1000:0b60-1000:0bc6
 */

undefined2 __stdcall16far WEP(void)

{
  char *unaff_CS;
  
  if (0x1f < DAT_1018_0054) {
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    FREELIBRARY();
  }
  if (DAT_1018_005e != 0 || DAT_1018_005c != 0) {
    (*DAT_1018_1984)(unaff_CS,DAT_1018_005c,DAT_1018_005e);
  }
  if (DAT_1018_0058 != 0) {
    (*DAT_1018_1984)(unaff_CS,DAT_1018_0058,0);
  }
  if (0x1f < DAT_1018_0040) {
    FREELIBRARY(unaff_CS,DAT_1018_0040);
    DAT_1018_0040 = 0;
  }
  return 1;
}



/* ==== SMACKSETSYSTEMRES @ 1000:0bd0 ==== 
 * signature: undefined2 __stdcall16far SMACKSETSYSTEMRES(void)
 * body: 1000:0bd0-1000:0c10
 */

undefined2 __stdcall16far SMACKSETSYSTEMRES(void)

{
  undefined2 uVar1;
  
  if (DAT_1018_0058 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_1018_1978)();
  }
  return uVar1;
}



/* ==== SMACKSOUNDUSEDW @ 1000:0c20 ==== 
 * signature: undefined __stdcall16far SMACKSOUNDUSEDW(void)
 * body: 1000:0c20-1000:0c7e
 */

void __stdcall16far SMACKSOUNDUSEDW(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKSOUNDUSEDIRECTSOUND @ 1000:0c80 ==== 
 * signature: undefined2 __stdcall16far SMACKSOUNDUSEDIRECTSOUND(void)
 * body: 1000:0c80-1000:0cbf
 */

undefined2 __stdcall16far SMACKSOUNDUSEDIRECTSOUND(void)

{
  undefined2 uVar1;
  
  if (DAT_1018_0058 == 0) {
    uVar1 = 0x1000;
  }
  else {
    uVar1 = (*DAT_1018_1978)();
  }
  return uVar1;
}



/* ==== SMACKSOUNDUSEMSS @ 1000:0cc0 ==== 
 * signature: undefined __stdcall16far SMACKSOUNDUSEMSS(void)
 * body: 1000:0cc0-1000:0d03
 */

void __stdcall16far SMACKSOUNDUSEMSS(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKBUFFERGET @ 1000:0d10 ==== 
 * signature: undefined __stdcall16far SMACKBUFFERGET(uint param_1, undefined2 param_2, uint param_3, undefined2 param_4)
 * body: 1000:0d10-1000:0d5e
 */

void __stdcall16far SMACKBUFFERGET(uint param_1,undefined2 param_2,uint param_3,undefined2 param_4)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 *puVar6;
  
  puVar4 = (undefined4 *)(ulong)param_3;
  puVar6 = (undefined4 *)(ulong)param_1;
  for (lVar2 = 0x11e; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    puVar5 = (undefined4 *)puVar6;
    puVar6 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar5 + 1));
    puVar3 = (undefined4 *)puVar4;
    puVar4 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar3 + 1));
    *(undefined1 *)puVar5 = *(undefined1 *)puVar3;
  }
  return;
}



/* ==== SMACKSIMULATE @ 1000:0d60 ==== 
 * signature: undefined __stdcall16far SMACKSIMULATE(void)
 * body: 1000:0d60-1000:0da3
 */

void __stdcall16far SMACKSIMULATE(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKSUMMARY @ 1000:0db0 ==== 
 * signature: undefined __stdcall16far SMACKSUMMARY(uint param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:0db0-1000:0e2d
 */

void __stdcall16far SMACKSUMMARY(uint param_1,undefined2 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (DAT_1018_0058 == 0) {
    uVar5 = *(undefined2 *)((int)param_3 + 0x3ae);
    uVar2 = *(undefined2 *)((int)param_3 + 0x3ac);
    uVar3 = GETSELECTORBASE();
    uVar1 = param_1 + (uint)uVar3;
    uVar4 = GETSELECTORBASE((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1a16,param_2,uVar2,uVar5)
    ;
    (*DAT_1018_19ec)((char *)s__SmackClose_4_1018_1018 + 8,0x18,uVar1 - (uint)uVar4,
                     (((int)((ulong)uVar3 >> 0x10) + (uint)CARRY2(param_1,(uint)uVar3)) -
                     (int)((ulong)uVar4 >> 0x10)) - (uint)(uVar1 < (uint)uVar4));
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKSOUNDCHECK @ 1000:0e30 ==== 
 * signature: undefined __cdecl16far SMACKSOUNDCHECK(void)
 * body: 1000:0e30-1000:0e65
 */

void __cdecl16far SMACKSOUNDCHECK(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKSOUNDONOFF @ 1000:0e70 ==== 
 * signature: undefined __stdcall16far SMACKSOUNDONOFF(void)
 * body: 1000:0e70-1000:0ed0
 */

void __stdcall16far SMACKSOUNDONOFF(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKVOLUMEPAN @ 1000:0ee0 ==== 
 * signature: undefined __stdcall16far SMACKVOLUMEPAN(void)
 * body: 1000:0ee0-1000:0f5c
 */

void __stdcall16far SMACKVOLUMEPAN(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKFRAMERATE @ 1000:0f60 ==== 
 * signature: undefined __stdcall16far SMACKFRAMERATE(void)
 * body: 1000:0f60-1000:0fa3
 */

void __stdcall16far SMACKFRAMERATE(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKSOUNDINTRACK @ 1000:0fb0 ==== 
 * signature: undefined __stdcall16far SMACKSOUNDINTRACK(void)
 * body: 1000:0fb0-1000:1010
 */

void __stdcall16far SMACKSOUNDINTRACK(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKGET @ 1000:1020 ==== 
 * signature: undefined __stdcall16far SMACKGET(uint param_1, undefined2 param_2, uint param_3, undefined2 param_4)
 * body: 1000:1020-1000:106e
 */

void __stdcall16far SMACKGET(uint param_1,undefined2 param_2,uint param_3,undefined2 param_4)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 *puVar6;
  
  puVar4 = (undefined4 *)(ulong)param_3;
  puVar6 = (undefined4 *)(ulong)param_1;
  for (lVar2 = 0xec; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    puVar5 = (undefined4 *)puVar6;
    puVar6 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar5 + 1));
    puVar3 = (undefined4 *)puVar4;
    puVar4 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar3 + 1));
    *(undefined1 *)puVar5 = *(undefined1 *)puVar3;
  }
  return;
}



/* ==== SMACKCOLORREMAP @ 1000:1070 ==== 
 * signature: undefined __stdcall16far SMACKCOLORREMAP(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, undefined2 param_6, undefined4 param_7)
 * body: 1000:1070-1000:110b
 */

void __stdcall16far
SMACKCOLORREMAP(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               uint param_5,undefined2 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar2 = (undefined2)((ulong)param_7 >> 0x10);
  if (DAT_1018_0058 == 0) {
    uVar5 = *(undefined2 *)((int)param_7 + 0x3ae);
    uVar2 = *(undefined2 *)((int)param_7 + 0x3ac);
    uVar3 = GETSELECTORBASE();
    uVar1 = param_5 + (uint)uVar3;
    uVar4 = GETSELECTORBASE((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1a16,param_6,uVar2,uVar5)
    ;
    (*DAT_1018_19ec)((char *)s__SmackClose_4_1018_1018 + 8,0xc,param_1,param_2,param_3,param_4,
                     uVar1 - (uint)uVar4,
                     (((int)((ulong)uVar3 >> 0x10) + (uint)CARRY2(param_5,(uint)uVar3)) -
                     (int)((ulong)uVar4 >> 0x10)) - (uint)(uVar1 < (uint)uVar4));
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKCOLORTRANS @ 1000:1110 ==== 
 * signature: undefined __stdcall16far SMACKCOLORTRANS(uint param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:1110-1000:118d
 */

void __stdcall16far SMACKCOLORTRANS(uint param_1,undefined2 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (DAT_1018_0058 == 0) {
    uVar5 = *(undefined2 *)((int)param_3 + 0x3ae);
    uVar2 = *(undefined2 *)((int)param_3 + 0x3ac);
    uVar3 = GETSELECTORBASE();
    uVar1 = param_1 + (uint)uVar3;
    uVar4 = GETSELECTORBASE((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1a16,param_2,uVar2,uVar5)
    ;
    (*DAT_1018_19ec)((char *)s__SmackClose_4_1018_1018 + 8,0xb,uVar1 - (uint)uVar4,
                     (((int)((ulong)uVar3 >> 0x10) + (uint)CARRY2(param_1,(uint)uVar3)) -
                     (int)((ulong)uVar4 >> 0x10)) - (uint)(uVar1 < (uint)uVar4));
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKTOBUFFERRECT @ 1000:1190 ==== 
 * signature: undefined __stdcall16far SMACKTOBUFFERRECT(void)
 * body: 1000:1190-1000:11f0
 */

void __stdcall16far SMACKTOBUFFERRECT(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKGOTO @ 1000:1200 ==== 
 * signature: undefined __stdcall16far SMACKGOTO(void)
 * body: 1000:1200-1000:1260
 */

void __stdcall16far SMACKGOTO(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKGETTRACKDATA @ 1000:1270 ==== 
 * signature: undefined __stdcall16far SMACKGETTRACKDATA(undefined2 param_1, undefined2 param_2, uint param_3, undefined2 param_4, undefined4 param_5)
 * body: 1000:1270-1000:12f9
 */

void __stdcall16far
SMACKGETTRACKDATA(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar2 = (undefined2)((ulong)param_5 >> 0x10);
  if (DAT_1018_0058 == 0) {
    uVar5 = *(undefined2 *)((int)param_5 + 0x3ae);
    uVar2 = *(undefined2 *)((int)param_5 + 0x3ac);
    uVar3 = GETSELECTORBASE();
    uVar1 = param_3 + (uint)uVar3;
    uVar4 = GETSELECTORBASE((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1a16,param_4,uVar2,uVar5)
    ;
    (*DAT_1018_19ec)((char *)s__SmackClose_4_1018_1018 + 8,8,param_1,param_2,uVar1 - (uint)uVar4,
                     (((int)((ulong)uVar3 >> 0x10) + (uint)CARRY2(param_3,(uint)uVar3)) -
                     (int)((ulong)uVar4 >> 0x10)) - (uint)(uVar1 < (uint)uVar4));
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKCLOSE @ 1000:1300 ==== 
 * signature: undefined __stdcall16far SMACKCLOSE(int param_1, undefined2 param_2)
 * body: 1000:1300-1000:1375
 */

void __stdcall16far SMACKCLOSE(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  uVar1 = *(undefined2 *)(param_1 + -4);
  uVar2 = uVar1;
  GLOBALUNFIX();
  GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1,uVar2);
  GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
  return;
}



/* ==== SMACKNEXTFRAME @ 1000:1380 ==== 
 * signature: undefined __stdcall16far SMACKNEXTFRAME(void)
 * body: 1000:1380-1000:13d6
 */

void __stdcall16far SMACKNEXTFRAME(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKDOFRAME @ 1000:13e0 ==== 
 * signature: undefined __stdcall16far SMACKDOFRAME(void)
 * body: 1000:13e0-1000:1436
 */

void __stdcall16far SMACKDOFRAME(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKWAIT @ 1000:1440 ==== 
 * signature: undefined __stdcall16far SMACKWAIT(void)
 * body: 1000:1440-1000:1496
 */

void __stdcall16far SMACKWAIT(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKTOBUFFER @ 1000:14a0 ==== 
 * signature: undefined __stdcall16far SMACKTOBUFFER(undefined2 param_1, undefined2 param_2, uint param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 param_12, undefined4 param_13)
 * body: 1000:14a0-1000:155c
 */

void __stdcall16far
SMACKTOBUFFER(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12,
             undefined4 param_13)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  uVar2 = (undefined2)((ulong)param_13 >> 0x10);
  if (DAT_1018_0058 == 0) {
    uVar5 = *(undefined2 *)((int)param_13 + 0x3ae);
    uVar2 = *(undefined2 *)((int)param_13 + 0x3ac);
    uVar3 = GETSELECTORBASE();
    uVar1 = param_3 + (uint)uVar3;
    uVar4 = GETSELECTORBASE((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1a16,param_4,param_5,
                            param_6,param_7,param_8,param_9,param_10,param_11,param_12,uVar2,uVar5);
    (*DAT_1018_19ec)((char *)s__SmackClose_4_1018_1018 + 8,3,param_1,param_2,uVar1 - (uint)uVar4,
                     (((int)((ulong)uVar3 >> 0x10) + (uint)CARRY2(param_3,(uint)uVar3)) -
                     (int)((ulong)uVar4 >> 0x10)) - (uint)(uVar1 < (uint)uVar4));
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKTOSCREEN @ 1000:1560 ==== 
 * signature: undefined __stdcall16far SMACKTOSCREEN(void)
 * body: 1000:1560-1000:1605
 */

void __stdcall16far SMACKTOSCREEN(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}



/* ==== SMACKOPEN @ 1000:1610 ==== 
 * signature: int * __stdcall16far SMACKOPEN(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4, int * param_5, int param_6)
 * body: 1000:1610-1000:175c
 */

int * __stdcall16far
SMACKOPEN(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4,int *param_5,int param_6)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  char *unaff_CS;
  long lVar9;
  long lVar10;
  int *local_e;
  int iStack_c;
  
  uVar5 = ZEXT24(param_5);
  if ((param_4 & 0x200) == 0) {
    iStack_c = 0;
    local_e = FUN_1000_1e80();
    if ((iStack_c == 0) && (local_e == (int *)0x0)) {
      local_e = (int *)0x0;
      iStack_c = 0;
      goto LAB_1000_1752;
    }
    bVar3 = true;
    if ((param_3 & 0x1000) == 0) {
      pcVar6 = (char *)(uVar5 & 0xffff);
      piVar7 = local_e;
      do {
        pcVar4 = (char *)pcVar6;
        pcVar6 = (char *)ZEXT24(pcVar4 + 1);
        cVar1 = *pcVar4;
        piVar2 = piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        *(char *)piVar2 = cVar1;
      } while (cVar1 != '\0');
    }
    else {
      *local_e = (int)uVar5;
      local_e[1] = param_6;
    }
    param_4 = param_4 | 0x200;
  }
  else {
    local_e = param_5;
    iStack_c = param_6;
    bVar3 = false;
  }
  if (DAT_1018_0058 == 0) {
    piVar7 = local_e;
    iVar8 = iStack_c;
    lVar9 = GETSELECTORBASE();
    lVar9 = lVar9 + ZEXT24(piVar7);
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    lVar10 = GETSELECTORBASE((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1a16,iVar8);
    lVar9 = (*DAT_1018_19ec)((char *)s__SmackClose_4_1018_1018 + 8,1,param_1,param_2,param_3,param_4
                             ,lVar9 - lVar10);
  }
  else {
    lVar9 = (*DAT_1018_1978)();
  }
  if (lVar9 == 0) {
    if (bVar3) {
      iVar8 = local_e[-2];
      GLOBALUNFIX(unaff_CS,iVar8);
      GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,iVar8);
      GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,iVar8);
    }
    return (int *)0x0;
  }
  local_e[0x1d6] = (int)lVar9;
  local_e[0x1d7] = (int)((ulong)lVar9 >> 0x10);
LAB_1000_1752:
  return (int *)CONCAT22(iStack_c,local_e);
}



/* ==== FUN_1000_1760 @ 1000:1760 ==== 
 * signature: undefined __stdcall16near FUN_1000_1760(void)
 * body: 1000:1760-1000:1773
 */

void FUN_1000_1760(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_1e80 @ 1000:1e80 ==== 
 * signature: int * __cdecl16far FUN_1000_1e80(void)
 * body: 1000:1e80-1000:1ec2
 */

int * __cdecl16far FUN_1000_1e80(void)

{
  uint in_AX;
  int iVar1;
  int *piVar2;
  int in_DX;
  undefined2 unaff_CS;
  int *piVar3;
  undefined2 uVar4;
  
  uVar4 = 0x2000;
  iVar1 = GLOBALALLOC(unaff_CS,in_AX + 4,in_DX + (uint)(0xfffb < in_AX));
  piVar2 = (int *)0x0;
  if (iVar1 != 0) {
    GLOBALFIX((char *)s__SmackClose_4_1018_1018 + 8,iVar1,uVar4);
    piVar3 = (int *)GLOBALLOCK((char *)s__SmackClose_4_1018_1018 + 8,iVar1);
    ((int *)piVar3)[1] = 0;
    piVar2 = (int *)piVar3 + 2;
    *piVar3 = iVar1;
  }
  return piVar2;
}



/* ==== SMACKBUFFERCOPYPALETTE @ 1000:1ed0 ==== 
 * signature: undefined __stdcall16far SMACKBUFFERCOPYPALETTE(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000:1ed0-1000:206b
 */

void __stdcall16far SMACKBUFFERCOPYPALETTE(int param_1,long param_2,long param_3)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar8;
  ulong uVar9;
  int local_10;
  undefined1 *local_e;
  int local_c;
  undefined4 *puVar7;
  undefined4 *puVar10;
  
  if (param_3 != 0) {
    if (param_2 != 0) {
      if (param_1 != 0) {
        local_c = *(int *)((int)param_3 + 0x448);
        uVar6 = (ulong)*(uint *)((int)param_3 + 0x44a);
        if (*(int *)((int)param_2 + 0x45a) == 0 && *(int *)((int)param_2 + 0x458) == 0) {
          FUN_1000_3de0();
        }
        local_10 = 0;
        local_e = (undefined1 *)((int)param_3 + 0x3c);
        do {
          uVar1 = GETNEARESTPALETTEINDEX();
          local_10 = local_10 + 1;
          *local_e = uVar1;
          local_e = local_e + 1;
        } while (local_10 < 0x100);
        uVar9 = 0;
        if (0 < *(int *)((int)param_3 + 0x14)) {
          do {
            iVar2 = (int)uVar9;
            uVar4 = (uint)uVar6;
            FUN_1000_01ac(CONCAT22(uVar4,local_c),
                          CONCAT22(*(undefined2 *)((int)param_3 + 0x12),
                                   *(undefined2 *)((int)param_3 + 0x10)),
                          (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)((int)param_3 + 0x3c)))
            ;
            uVar9 = (ulong)(iVar2 + 1);
            local_c = FUN_1000_02b7();
            uVar6 = (ulong)uVar4;
          } while ((int)uVar9 < *(int *)((int)param_3 + 0x14));
        }
      }
      puVar7 = (undefined4 *)(ulong)((int)param_2 + 0x3c);
      puVar10 = (undefined4 *)(ulong)((int)param_3 + 0x3c);
      for (lVar3 = 0x100; lVar3 != 0; lVar3 = lVar3 + -1) {
        *puVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = puVar10 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        puVar8 = (undefined4 *)puVar10;
        puVar10 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar8 + 1));
        puVar5 = (undefined4 *)puVar7;
        puVar7 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar5 + 1));
        *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
      }
      if (*(int *)((int)param_3 + 0x45a) != 0 || *(int *)((int)param_3 + 0x458) != 0) {
        DELETEOBJECT();
        *(undefined2 *)((int)param_3 + 0x458) = 0;
        *(undefined2 *)((int)param_3 + 0x45a) = 0;
      }
    }
  }
  return;
}



/* ==== SMACKBUFFERFROMSCREEN @ 1000:2070 ==== 
 * signature: undefined __stdcall16far SMACKBUFFERFROMSCREEN(undefined2 param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1000:2070-1000:22bc
 */

void __stdcall16far
SMACKBUFFERFROMSCREEN(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int iVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 local_41c;
  undefined2 local_41a;
  undefined1 local_418 [3];
  undefined1 local_415 [1021];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 *puVar6;
  undefined4 *puVar10;
  
  if ((param_5 != 0) || (param_4 != 0)) {
    if (param_3 != 0) {
      iVar1 = ISWINDOW();
      if (iVar1 != 0) {
        local_18 = param_2;
        local_16 = param_1;
        CLIENTTOSCREEN((char *)s__SmackClose_4_1018_1018 + 8,&local_18,unaff_SS);
        param_2 = local_18;
        param_1 = local_16;
      }
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      param_3 = 0;
    }
    local_14 = GETDC(unaff_CS,param_3);
    local_41c = 0x300;
    local_41a = *(undefined2 *)(param_4 + 0x2c);
    GETSYSTEMPALETTEENTRIES((char *)s__SmackClose_4_1018_1018 + 8,local_418,unaff_SS,local_41a,0);
    iVar1 = 0;
    if (0 < *(int *)(param_4 + 0x2c)) {
      iVar7 = 0;
      do {
        if ((iVar1 < *(int *)(param_4 + 0x34)) || (*(int *)(param_4 + 0x38) <= iVar1)) {
          uVar4 = 0;
        }
        else {
          uVar4 = 4;
        }
        local_415[iVar7] = uVar4;
        iVar1 = iVar1 + 1;
        iVar7 = iVar7 + 4;
      } while (iVar1 < *(int *)(param_4 + 0x2c));
    }
    local_c = CREATEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,&local_41c);
    uVar8 = local_14;
    uVar11 = local_14;
    local_e = SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,local_c);
    REALIZEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,uVar8,uVar11);
    uVar2 = CREATECOMPATIBLEDC((char *)s__SmackClose_4_1018_1018 + 8,uVar8);
    uVar8 = uVar2;
    local_10 = SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,local_c);
    REALIZEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,uVar2,uVar8);
    local_a = CREATECOMPATIBLEBITMAP
                        ((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)(param_4 + 0x14),
                         *(undefined2 *)(param_4 + 0x10));
    local_12 = SELECTOBJECT((char *)s__SmackClose_4_1018_1018 + 8,local_a);
    uVar13 = uVar2;
    BITBLT((char *)s__SmackClose_4_1018_1018 + 8,0x20,0xcc,param_1,param_2,local_14,
           *(undefined2 *)(param_4 + 0x14),*(undefined2 *)(param_4 + 0x10),0,0);
    EXT_1018_1550 = 0x28;
    DAT_1018_1552 = 0;
    DAT_1018_1560 = 0;
    DAT_1018_1562 = 0;
    DAT_1018_155c = 1;
    DAT_1018_155e = 8;
    DAT_1018_1554 = *(undefined2 *)(param_4 + 0x18);
    DAT_1018_1556 = *(undefined2 *)(param_4 + 0x1a);
    DAT_1018_155a = *(undefined2 *)(param_4 + 0x16);
    DAT_1018_1558 = *(undefined2 *)(param_4 + 0x14);
    uVar12 = uVar2;
    GETDIBITS((char *)s__SmackClose_4_1018_1018 + 8,0,(undefined2 *)&EXT_1018_1550,
              (char *)s__SmackClose_4_1018_1018,*(undefined2 *)(param_4 + 0x448),
              *(undefined2 *)(param_4 + 0x44a),DAT_1018_1558,0,local_a);
    uVar11 = uVar2;
    SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,local_10);
    uVar8 = local_14;
    SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,local_e);
    DELETEOBJECT((char *)s__SmackClose_4_1018_1018 + 8,local_c,uVar8,uVar11,uVar12,uVar13);
    uVar8 = uVar2;
    SELECTOBJECT((char *)s__SmackClose_4_1018_1018 + 8,local_12);
    DELETEDC((char *)s__SmackClose_4_1018_1018 + 8,uVar2,uVar8);
    DELETEOBJECT((char *)s__SmackClose_4_1018_1018 + 8,local_a);
    RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,local_14);
    puVar6 = (undefined4 *)0x1578;
    puVar10 = (undefined4 *)(ulong)(param_4 + 0x3c);
    for (lVar3 = 0x100; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar10 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      puVar9 = (undefined4 *)puVar10;
      puVar10 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar9 + 1));
      puVar5 = (undefined4 *)puVar6;
      puVar6 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar5 + 1));
      *(undefined1 *)puVar9 = *(undefined1 *)puVar5;
    }
    iVar1 = 0;
    iVar7 = 0;
    do {
      *(int *)((int)(undefined2 *)&DAT_1018_1578 + iVar7) = iVar1;
      iVar1 = iVar1 + 1;
      iVar7 = iVar7 + 2;
    } while (iVar1 < 0x100);
  }
  return;
}



/* ==== SMACKBUFFERTOBUFFERTRANS @ 1000:22c0 ==== 
 * signature: undefined2 __stdcall16far SMACKBUFFERTOBUFFERTRANS(char param_1, uint param_2, uint param_3, undefined2 param_4, uint param_5, int * param_6, int param_7, undefined2 param_8, uint param_9, int * param_10, int param_11)
 * body: 1000:22c0-1000:244b
 */

undefined2 __stdcall16far
SMACKBUFFERTOBUFFERTRANS
          (char param_1,uint param_2,uint param_3,undefined2 param_4,uint param_5,int *param_6,
          int param_7,undefined2 param_8,uint param_9,int *param_10,int param_11)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  long lVar4;
  int local_c;
  int local_a;
  
  if ((param_11 == 0) && (param_10 == (int *)0x0)) {
    return (char *)s__SmackClose_4_1018_1018;
  }
  if ((param_7 == 0) && (param_6 == (int *)0x0)) {
    return (char *)s__SmackClose_4_1018_1018;
  }
  if (param_10[1] == 0 && *param_10 == 0) {
    if (param_6[1] != 0 || *param_6 != 0) {
      iVar1 = param_6[0xc] + param_3;
      local_c = -iVar1;
      local_a = -(uint)(iVar1 != 0) - (param_6[0xd] + (uint)CARRY2(param_6[0xc],param_3));
      goto LAB_1000_23b3;
    }
    uVar2 = param_6[0xc];
  }
  else {
    if (param_6[1] == 0 && *param_6 == 0) {
      iVar1 = param_6[0xc] + param_3;
      local_c = -iVar1;
      local_a = -(uint)(iVar1 != 0) - (param_6[0xd] + (uint)CARRY2(param_6[0xc],param_3));
      goto LAB_1000_23b3;
    }
    uVar2 = param_6[0xc];
  }
  local_c = uVar2 - param_3;
  local_a = param_6[0xd] - (uint)(uVar2 < param_3);
LAB_1000_23b3:
  iVar1 = param_6[0xd];
  uVar2 = FUN_1000_0290();
  lVar4 = CONCAT22(iVar1 + (uint)CARRY2(uVar2,param_5),uVar2 + param_5);
  iVar1 = param_10[9];
  uVar2 = FUN_1000_0290();
  uVar3 = FUN_1000_013f(CONCAT22(param_10[0x225],param_10[0x224]),
                        CONCAT22(param_10[0xd] - (uint)((uint)param_10[0xc] < param_3),
                                 param_10[0xc] - param_3),CONCAT22(param_6[0x225],param_6[0x224]),
                        CONCAT22(local_a,local_c),(ulong)param_3,(ulong)param_2,
                        CONCAT22(iVar1 + (uint)CARRY2(uVar2,param_9),uVar2 + param_9),lVar4,param_1)
  ;
  return uVar3;
}



/* ==== SMACKBUFFERTOBUFFER @ 1000:2450 ==== 
 * signature: undefined2 __stdcall16far SMACKBUFFERTOBUFFER(uint param_1, uint param_2, undefined2 param_3, uint param_4, int * param_5, int param_6, undefined2 param_7, uint param_8, int * param_9, int param_10)
 * body: 1000:2450-1000:25d5
 */

undefined2 __stdcall16far
SMACKBUFFERTOBUFFER(uint param_1,uint param_2,undefined2 param_3,uint param_4,int *param_5,
                   int param_6,undefined2 param_7,uint param_8,int *param_9,int param_10)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  int local_c;
  int local_a;
  
  if ((param_10 == 0) && (param_9 == (int *)0x0)) {
    return (char *)s__SmackClose_4_1018_1018;
  }
  if ((param_6 == 0) && (param_5 == (int *)0x0)) {
    return (char *)s__SmackClose_4_1018_1018;
  }
  if (param_9[1] == 0 && *param_9 == 0) {
    if (param_5[1] != 0 || *param_5 != 0) {
      iVar3 = param_5[0xc] + param_2;
      local_c = -iVar3;
      local_a = -(uint)(iVar3 != 0) - (param_5[0xd] + (uint)CARRY2(param_5[0xc],param_2));
      goto LAB_1000_2543;
    }
    uVar1 = param_5[0xc];
  }
  else {
    if (param_5[1] == 0 && *param_5 == 0) {
      iVar3 = param_5[0xc] + param_2;
      local_c = -iVar3;
      local_a = -(uint)(iVar3 != 0) - (param_5[0xd] + (uint)CARRY2(param_5[0xc],param_2));
      goto LAB_1000_2543;
    }
    uVar1 = param_5[0xc];
  }
  local_c = uVar1 - param_2;
  local_a = param_5[0xd] - (uint)(uVar1 < param_2);
LAB_1000_2543:
  iVar3 = param_5[0xd];
  uVar1 = FUN_1000_0290();
  lVar4 = CONCAT22(iVar3 + (uint)CARRY2(uVar1,param_4),uVar1 + param_4);
  iVar3 = param_9[0xd];
  uVar1 = FUN_1000_0290();
  uVar2 = FUN_1000_00d0(CONCAT22(param_9[0x225],param_9[0x224]),
                        CONCAT22(param_9[0xd] - (uint)((uint)param_9[0xc] < param_2),
                                 param_9[0xc] - param_2),CONCAT22(param_5[0x225],param_5[0x224]),
                        CONCAT22(local_a,local_c),(ulong)param_2,(ulong)param_1,
                        CONCAT22(iVar3 + (uint)CARRY2(uVar1,param_8),uVar1 + param_8),lVar4);
  return uVar2;
}



/* ==== SMACKBUFFERCLEAR @ 1000:25e0 ==== 
 * signature: int __stdcall16far SMACKBUFFERCLEAR(undefined1 param_1, undefined4 param_2)
 * body: 1000:25e0-1000:268f
 */

int __stdcall16far SMACKBUFFERCLEAR(undefined1 param_1,long param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  char *local_a;
  undefined4 *puVar7;
  
  pcVar2 = (char *)s__SmackClose_4_1018_1018;
  if (param_2 != 0) {
    local_a = (char *)0x0;
    uVar1 = *(uint *)((int)param_2 + 0x448);
    uVar5 = *(undefined2 *)((int)param_2 + 0x44a);
    if (0 < *(int *)((int)param_2 + 0x14)) {
      do {
        uVar3 = *(uint *)((int)param_2 + 0x10);
        puVar7 = (undefined4 *)(ulong)uVar1;
        for (uVar4 = CONCAT22(*(undefined2 *)((int)param_2 + 0x12),uVar3) >> 2; uVar4 != 0;
            uVar4 = uVar4 - 1) {
          *puVar7 = CONCAT22(CONCAT11(param_1,param_1),CONCAT11(param_1,param_1));
          puVar7 = puVar7 + 1;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          puVar6 = (undefined4 *)puVar7;
          puVar7 = (undefined4 *)(ulong)((int)puVar6 + 1);
          *(undefined1 *)puVar6 = param_1;
        }
        uVar1 = FUN_1000_02b7();
        pcVar2 = local_a + 1;
        local_a = pcVar2;
      } while ((int)pcVar2 < *(int *)((int)param_2 + 0x14));
    }
  }
  return (int)pcVar2;
}



/* ==== SMACKBUFFERSETPALETTE @ 1000:2690 ==== 
 * signature: undefined2 __stdcall16far SMACKBUFFERSETPALETTE(int param_1, int param_2)
 * body: 1000:2690-1000:2759
 */

undefined2 __stdcall16far SMACKBUFFERSETPALETTE(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  if (((param_2 != 0) || (param_1 != 0)) &&
     (*(int *)(param_1 + 0xe) == 0 && *(int *)(param_1 + 0xc) == 0)) {
    if (*(int *)(param_1 + 0x45a) == 0 && *(int *)(param_1 + 0x458) == 0) {
      FUN_1000_3de0();
    }
    uVar3 = *(undefined2 *)(param_1 + 0x464);
    uVar1 = GETDC();
    uVar4 = uVar1;
    uVar2 = SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,*(undefined2 *)(param_1 + 0x458));
    uVar3 = REALIZEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,uVar1,uVar4,uVar3,uVar2);
    if (*(int *)(param_1 + 0x446) != 0 || *(int *)(param_1 + 0x444) != 0) {
      INVALIDATERECT((char *)s__SmackClose_4_1018_1018 + 8,0,0,0,*(undefined2 *)(param_1 + 0x464));
    }
    SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,uVar2);
    RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    return uVar3;
  }
  return 0;
}



/* ==== FUN_1000_276a @ 1000:276a ==== 
 * signature: undefined FUN_1000_276a(void)
 * body: 1000:276a-1000:276b
 */

char * FUN_1000_276a(undefined2 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  char *pcVar2;
  char *unaff_CS;
  
  if ((param_3 == 0) && (param_2 == 0)) {
    return (char *)s__SmackClose_4_1018_1018;
  }
  if (*(uint *)(param_2 + 10) != (uint)(*(int *)(param_2 + 8) == 0)) goto switchD_1000_27a7_default;
  switch(*(int *)(param_2 + 8)) {
  case 1:
  case 2:
    uVar1 = GLOBALHANDLE(0x1000,*(undefined2 *)(param_2 + 0x44a));
    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    uVar1 = *(undefined2 *)(param_2 + 0x44a);
    goto LAB_1000_2805;
  case 3:
    uVar1 = GLOBALHANDLE(0x1000,*(undefined2 *)(param_2 + 0x44e));
    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    uVar1 = *(undefined2 *)(param_2 + 0x44e);
LAB_1000_2805:
    uVar1 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    if (*(int *)(param_2 + 0x472) != 0 || *(int *)(param_2 + 0x470) != 0) {
      SHOWWINDOW((char *)s__SmackClose_4_1018_1018 + 8,0);
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      SENDMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,0,0,0,0x402);
    }
    break;
  case 4:
    uVar1 = GLOBALHANDLE(0x1000,*(undefined2 *)(param_2 + 0x44a));
    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    uVar1 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)(param_2 + 0x44a));
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    break;
  case 5:
    unaff_CS = (char *)0x1000;
    if (*(int *)(param_2 + 0x452) != 0 || *(int *)(param_2 + 0x450) != 0) {
      uVar1 = *(undefined2 *)(param_2 + 0x45c);
      SELECTOBJECT(0x1000,*(undefined2 *)(param_2 + 0x454));
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      DELETEOBJECT((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)(param_2 + 0x450),uVar1);
      if (*(int *)(param_2 + 0x45e) != 0 || *(int *)(param_2 + 0x45c) != 0) {
        unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
        DELETEDC((char *)s__SmackClose_4_1018_1018 + 8,*(int *)(param_2 + 0x45c));
      }
    }
  }
switchD_1000_27a7_default:
  pcVar2 = unaff_CS;
  if (*(int *)(param_2 + 0x45a) != 0 || *(int *)(param_2 + 0x458) != 0) {
    pcVar2 = (char *)s__SmackClose_4_1018_1018 + 8;
    DELETEOBJECT(unaff_CS,*(int *)(param_2 + 0x458));
  }
  uVar1 = GLOBALHANDLE(pcVar2,param_3);
  GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
  uVar1 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,param_3);
  pcVar2 = (char *)GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
  return pcVar2;
}



/* ==== SMACKBUFFERCLOSE @ 1000:276c ==== 
 * signature: undefined2 __stdcall16far SMACKBUFFERCLOSE(int param_1, int param_2)
 * body: 1000:276c-1000:28b6
 */

undefined2 __stdcall16far SMACKBUFFERCLOSE(int param_1,int param_2)

{
  undefined2 uVar1;
  char *unaff_CS;
  char *pcVar2;
  
  if ((param_2 == 0) && (param_1 == 0)) {
    return (char *)s__SmackClose_4_1018_1018;
  }
  if (*(uint *)(param_1 + 10) != (uint)(*(int *)(param_1 + 8) == 0)) goto switchD_1000_27a7_default;
  switch(*(int *)(param_1 + 8)) {
  case 1:
  case 2:
    uVar1 = GLOBALHANDLE(0x1000,*(undefined2 *)(param_1 + 0x44a));
    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    uVar1 = *(undefined2 *)(param_1 + 0x44a);
    goto LAB_1000_2805;
  case 3:
    uVar1 = GLOBALHANDLE(0x1000,*(undefined2 *)(param_1 + 0x44e));
    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    uVar1 = *(undefined2 *)(param_1 + 0x44e);
LAB_1000_2805:
    uVar1 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    if (*(int *)(param_1 + 0x472) != 0 || *(int *)(param_1 + 0x470) != 0) {
      SHOWWINDOW((char *)s__SmackClose_4_1018_1018 + 8,0);
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      SENDMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,0,0,0,0x402);
    }
    break;
  case 4:
    uVar1 = GLOBALHANDLE(0x1000,*(undefined2 *)(param_1 + 0x44a));
    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    uVar1 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)(param_1 + 0x44a));
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
    break;
  case 5:
    unaff_CS = (char *)0x1000;
    if (*(int *)(param_1 + 0x452) != 0 || *(int *)(param_1 + 0x450) != 0) {
      uVar1 = *(undefined2 *)(param_1 + 0x45c);
      SELECTOBJECT(0x1000,*(undefined2 *)(param_1 + 0x454));
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      DELETEOBJECT((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)(param_1 + 0x450),uVar1);
      if (*(int *)(param_1 + 0x45e) != 0 || *(int *)(param_1 + 0x45c) != 0) {
        unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
        DELETEDC((char *)s__SmackClose_4_1018_1018 + 8,*(int *)(param_1 + 0x45c));
      }
    }
  }
switchD_1000_27a7_default:
  pcVar2 = unaff_CS;
  if (*(int *)(param_1 + 0x45a) != 0 || *(int *)(param_1 + 0x458) != 0) {
    pcVar2 = (char *)s__SmackClose_4_1018_1018 + 8;
    DELETEOBJECT(unaff_CS,*(int *)(param_1 + 0x458));
  }
  uVar1 = GLOBALHANDLE(pcVar2,param_2);
  GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
  uVar1 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,param_2);
  uVar1 = GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
  return uVar1;
}



/* ==== SMACKBUFFERNEWPALETTE @ 1000:28c0 ==== 
 * signature: undefined __stdcall16far SMACKBUFFERNEWPALETTE(uint param_1, int param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1000:28c0-1000:2b7f
 */

void __stdcall16far
SMACKBUFFERNEWPALETTE(uint param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_428;
  undefined2 local_426;
  byte abStack_424 [1024];
  int local_24;
  undefined2 local_22;
  int local_20;
  undefined2 local_1e;
  int local_1c;
  undefined2 local_1a;
  int local_18;
  undefined2 local_16;
  int local_14;
  int local_12;
  uint local_10;
  int local_e;
  undefined2 local_c;
  byte local_a;
  
  if ((param_5 != 0) || (param_4 != 0)) {
    *(undefined2 *)(param_4 + 0x444) = 1;
    *(undefined2 *)(param_4 + 0x446) = 0;
    if ((*(int *)(param_4 + 0x2e) != 0) || (0xff < *(uint *)(param_4 + 0x2c))) {
      if (*(int *)(param_4 + 0x36) != 0 || *(int *)(param_4 + 0x34) != 0) {
        uVar3 = 0;
        do {
          if ((*(int *)(param_4 + 0x36) == 0) && (uVar3 == *(uint *)(param_4 + 0x34))) {
            uVar3 = *(uint *)(param_4 + 0x38);
          }
          iVar6 = uVar3 * 4;
          iVar5 = param_4 + iVar6;
          abStack_424[iVar6] = *(byte *)(iVar5 + 0x3e);
          abStack_424[iVar6 + 1] = *(byte *)(iVar5 + 0x3d);
          abStack_424[iVar6 + 2] = *(byte *)(iVar5 + 0x3c);
          uVar3 = uVar3 + 1;
          abStack_424[iVar6 + 3] = 0;
        } while (uVar3 < 0x100);
      }
      local_1c = 0;
      local_24 = 1;
      local_18 = 2;
      local_20 = 3;
      if (((param_1 & 4) != 0) && (local_20 = 4, (param_1 & 8) != 0)) {
        local_1c = 1;
        local_24 = 2;
        local_18 = 3;
      }
      iVar5 = local_1c;
      if ((param_1 & 2) != 0) {
        local_1c = local_18;
        local_18 = iVar5;
      }
      if ((param_1 & 1) != 0) {
        local_1c = local_1c << 1;
        local_24 = local_24 << 1;
        local_18 = local_18 << 1;
        local_20 = local_20 << 1;
      }
      local_16 = 0;
      local_1a = 0;
      local_1e = 0;
      local_22 = 0;
      local_c = param_3;
      local_14 = param_2 + local_20 * *(int *)(param_4 + 0x34);
      local_10 = *(uint *)(param_4 + 0x34);
      local_e = param_5;
      local_12 = local_10 * 4 + param_4;
      for (; (*(int *)(param_4 + 0x3a) != 0 || (local_10 < *(uint *)(param_4 + 0x38)));
          local_10 = local_10 + 1) {
        bVar2 = *(byte *)(local_14 + local_1c);
        bVar1 = *(byte *)(local_14 + local_24);
        local_a = *(byte *)(local_14 + local_18);
        local_14 = local_14 + local_20;
        uVar3 = *(uint *)(param_4 + 0x38);
        if (uVar3 < 0x100) {
          iVar5 = uVar3 * 4 + param_4;
          do {
            if (((bVar2 == *(byte *)(iVar5 + 0x3e)) && (bVar1 == *(byte *)(iVar5 + 0x3d))) &&
               (local_a == *(byte *)(iVar5 + 0x3c))) {
              if ((bVar2 & 3) == 3) {
                bVar2 = bVar2 - 1;
              }
              else {
                bVar2 = bVar2 + 1;
              }
            }
            uVar3 = uVar3 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar3 < 0x100);
        }
        iVar6 = local_10 * 4;
        abStack_424[iVar6] = bVar2;
        iVar5 = local_e;
        *(byte *)(local_12 + 0x3e) = bVar2;
        abStack_424[iVar6 + 1] = bVar1;
        bVar2 = local_a;
        *(byte *)(local_12 + 0x3d) = bVar1;
        abStack_424[iVar6 + 2] = local_a;
        *(byte *)(local_12 + 0x3c) = bVar2;
        abStack_424[iVar6 + 3] = 4;
        local_12 = local_12 + 4;
      }
      if (*(int *)(param_4 + 0xe) == 0 && *(int *)(param_4 + 0xc) == 0) {
        if (*(int *)(param_4 + 0x45a) != 0 || *(int *)(param_4 + 0x458) != 0) {
          unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
          DELETEOBJECT();
        }
        local_428 = 0x300;
        local_426 = *(undefined2 *)(param_4 + 0x2c);
        uVar4 = CREATEPALETTE(unaff_CS,&local_428);
        *(undefined2 *)(param_4 + 0x45a) = 0;
        *(undefined2 *)(param_4 + 0x458) = uVar4;
        if ((*(int *)(param_4 + 10) == 0) && (*(int *)(param_4 + 8) == 5)) {
          (*DAT_1018_1a04)((char *)s__SmackClose_4_1018_1018 + 8,param_4 + 0x3c,param_5,
                           *(undefined2 *)(param_4 + 0x2c),0,*(undefined2 *)(param_4 + 0x45c));
        }
      }
      else {
        FUN_1000_3eb0();
      }
      if ((*(int *)(param_4 + 0x2a) != 0) || (0x100 < *(uint *)(param_4 + 0x28))) {
        *(undefined2 *)(param_4 + 0x440) = 1;
        *(undefined2 *)(param_4 + 0x442) = 0;
      }
    }
  }
  return;
}



/* ==== SMACKBUFFERFOCUSED @ 1000:2b80 ==== 
 * signature: undefined2 __stdcall16far SMACKBUFFERFOCUSED(int param_1, int param_2)
 * body: 1000:2b80-1000:2bd6
 */

undefined2 __stdcall16far SMACKBUFFERFOCUSED(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 == 0) && (param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0xe) == 0 && *(int *)(param_1 + 0xc) == 0) {
      iVar2 = GETFOCUS();
      uVar3 = (uint)(iVar2 == *(int *)(param_1 + 0x464));
      iVar2 = 0;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x460);
      iVar2 = *(int *)(param_1 + 0x462);
    }
    uVar1 = 0;
    if (uVar3 != 0 || iVar2 != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ==== SMACKBUFFERBLIT @ 1000:2be0 ==== 
 * signature: undefined2 __stdcall16far SMACKBUFFERBLIT(uint param_1, uint param_2, uint param_3, uint param_4, int param_5, int param_6, int param_7, undefined4 param_8)
 * body: 1000:2be0-1000:3154
 */

undefined2 __stdcall16far
SMACKBUFFERBLIT(uint param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
               int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  char *unaff_CS;
  bool bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 local_e;
  undefined2 local_c;
  
  local_e = 0;
  if (param_8 == 0) {
    local_e = 0;
  }
  else {
    *(undefined2 *)((int)param_8 + 0x444) = 1;
    iVar2 = *(int *)((int)param_8 + 0xe);
    iVar8 = *(int *)((int)param_8 + 0xc);
    *(undefined2 *)((int)param_8 + 0x446) = 0;
    if (iVar2 == 0 && iVar8 == 0) {
      bVar4 = param_7 == 0;
      if (bVar4) {
        unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
        param_7 = GETDC();
      }
      if (*(int *)((int)param_8 + 0x45a) == 0 && *(int *)((int)param_8 + 0x458) == 0) {
        FUN_1000_3de0();
      }
      iVar2 = param_7;
      iVar8 = param_7;
      local_c = SELECTPALETTE(unaff_CS,0,*(undefined2 *)((int)param_8 + 0x458));
      REALIZEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,iVar2,iVar8);
      if (*(int *)((int)param_8 + 0x442) != 0 || *(int *)((int)param_8 + 0x440) != 0) {
        local_e = 0x100;
        if (!bVar4) {
          SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,local_c);
          param_7 = GETDC((char *)s__SmackClose_4_1018_1018 + 8,
                          *(undefined2 *)((int)param_8 + 0x464),iVar2);
          iVar2 = param_7;
          local_c = SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,
                                  *(undefined2 *)((int)param_8 + 0x458));
          REALIZEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,param_7,iVar2);
        }
        bVar4 = true;
        param_4 = 0;
        param_3 = 0;
        param_2 = *(uint *)((int)param_8 + 0x10);
        *(undefined2 *)((int)param_8 + 0x440) = 0;
        param_1 = *(uint *)((int)param_8 + 0x14);
        *(undefined2 *)((int)param_8 + 0x442) = 0;
      }
      if (param_2 != 0 || param_1 != 0) {
        iVar2 = *(int *)((int)param_8 + 10);
        uVar1 = *(uint *)((int)param_8 + 8);
        if ((iVar2 != 0) || (3 < uVar1)) {
          if ((iVar2 == 0) && (uVar1 < 5)) {
            EXT_1018_1550 = 0x28;
            DAT_1018_1552 = 0;
            DAT_1018_155c = 1;
            DAT_1018_1560 = 0;
            DAT_1018_1562 = 0;
            DAT_1018_155e = 8;
            DAT_1018_1554 = *(undefined2 *)((int)param_8 + 0x18);
            DAT_1018_1556 = *(undefined2 *)((int)param_8 + 0x1a);
            DAT_1018_1558 = *(undefined2 *)((int)param_8 + 0x14);
            DAT_1018_155a = *(undefined2 *)((int)param_8 + 0x16);
            SETSTRETCHBLTMODE((char *)s__SmackClose_4_1018_1018 + 8,3);
            STRETCHDIBITS((char *)s__SmackClose_4_1018_1018 + 8,0x20,0xcc,1,
                          (undefined2 *)&EXT_1018_1550,(char *)s__SmackClose_4_1018_1018,
                          *(undefined2 *)((int)param_8 + 0x448),
                          *(undefined2 *)((int)param_8 + 0x44a),param_1,param_2,
                          *(int *)((int)param_8 + 0x14) - (param_3 + param_1),param_4,
                          (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x26),
                                                 *(undefined2 *)((int)param_8 + 0x24)) *
                                (qword)param_1) /
                               (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x16),
                                               *(undefined2 *)((int)param_8 + 0x14))),
                          (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x22),
                                                 *(undefined2 *)((int)param_8 + 0x20)) *
                                (qword)param_2) /
                               (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x12),
                                               *(undefined2 *)((int)param_8 + 0x10))),
                          (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x26),
                                                 *(undefined2 *)((int)param_8 + 0x24)) *
                                (qword)param_3) /
                               (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x16),
                                               *(undefined2 *)((int)param_8 + 0x14))) + param_5,
                          (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x22),
                                                 *(undefined2 *)((int)param_8 + 0x20)) *
                                (qword)param_4) /
                               (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x12),
                                               *(undefined2 *)((int)param_8 + 0x10))) + param_6);
          }
          else if ((iVar2 == 0) && (uVar1 == 5)) {
            if (*(int *)((int)param_8 + 0x1e) == 0 && *(int *)((int)param_8 + 0x1c) == 0) {
              (*DAT_1018_1a00)((char *)s__SmackClose_4_1018_1018 + 8,param_3,param_4,
                               *(undefined2 *)((int)param_8 + 0x45c),param_1,param_2,
                               param_3 + param_5,param_4 + param_6,param_7);
            }
            else {
              (*DAT_1018_19fc)((char *)s__SmackClose_4_1018_1018 + 8,param_1,param_2,param_3,param_4
                               ,*(undefined2 *)((int)param_8 + 0x45c),
                               (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x26),
                                                      *(undefined2 *)((int)param_8 + 0x24)) *
                                     (qword)param_1) /
                                    (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x16),
                                                    *(undefined2 *)((int)param_8 + 0x14))),
                               (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x22),
                                                      *(undefined2 *)((int)param_8 + 0x20)) *
                                     (qword)param_2) /
                                    (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x12),
                                                    *(undefined2 *)((int)param_8 + 0x10))),
                               (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x26),
                                                      *(undefined2 *)((int)param_8 + 0x24)) *
                                     (qword)param_3) /
                                    (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x16),
                                                    *(undefined2 *)((int)param_8 + 0x14))) + param_5
                               ,(int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x22),
                                                       *(undefined2 *)((int)param_8 + 0x20)) *
                                      (qword)param_4) /
                                     (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x12),
                                                     *(undefined2 *)((int)param_8 + 0x10))) +
                                param_6,param_7);
            }
          }
        }
      }
      SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,local_c);
      if (bVar4) {
        RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,param_7);
      }
    }
    else if ((*(int *)((int)param_8 + 10) != 0) || (*(int *)((int)param_8 + 8) != 3)) {
      DAT_1018_1552 = 0;
      EXT_1018_1550 = 0x28;
      DAT_1018_1560 = 0;
      DAT_1018_1562 = 0;
      DAT_1018_155e = 8;
      DAT_1018_155c = 1;
      DAT_1018_1554 = *(undefined2 *)((int)param_8 + 0x18);
      DAT_1018_1556 = *(undefined2 *)((int)param_8 + 0x1a);
      DAT_1018_1558 = *(undefined2 *)((int)param_8 + 0x14);
      DAT_1018_155a = *(undefined2 *)((int)param_8 + 0x16);
      uVar7 = 0;
      uVar3 = *(undefined2 *)((int)param_8 + 0x12);
      uVar6 = 0xa50;
      uVar5 = 0x401;
      iVar2 = FUN_1000_0290();
      COPYDATA(*(undefined2 *)((int)param_8 + 0x448),*(undefined2 *)((int)param_8 + 0x44a),iVar2,
               uVar3,uVar5,uVar6,uVar7);
    }
  }
  return local_e;
}



/* ==== SMACKBUFFEROPEN @ 1000:3174 ==== 
 * signature: uint * __stdcall16far SMACKBUFFEROPEN(uint param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6)
 * body: 1000:3174-1000:3b59
 */

uint * __stdcall16far
SMACKBUFFEROPEN(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  undefined1 uVar1;
  uint uVar2;
  ulong uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint *puVar10;
  long lVar11;
  uint *puVar12;
  undefined4 *puVar13;
  char *unaff_CS;
  undefined2 unaff_SS;
  bool bVar15;
  bool bVar16;
  uint *puVar17;
  undefined4 uVar18;
  char *pcVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined2 uVar25;
  char *pcVar26;
  undefined4 uVar27;
  undefined2 *puVar28;
  undefined2 uVar29;
  char *pcVar30;
  undefined2 local_424;
  undefined2 local_422;
  undefined1 local_420 [1024];
  undefined2 local_20;
  uint local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 *local_18;
  char *local_16;
  undefined2 local_14;
  uint local_12;
  undefined2 local_10;
  undefined2 local_e;
  char local_c;
  byte local_a;
  undefined4 *puVar14;
  
  if (DAT_1018_0046 == 0 && DAT_1018_0044 == 0) {
    pcVar30 = (char *)s__SmackClose_4_1018_1018;
    uVar4 = GETMODULEHANDLE(unaff_CS,0xe94);
    DAT_1018_19f6 =
         GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe9c,
                        (char *)s__SmackClose_4_1018_1018);
    DAT_1018_19f4 = 0;
    local_14 = GETDC((char *)s__SmackClose_4_1018_1018 + 8,0,uVar4,pcVar30);
    iVar5 = GETDEVICECAPS((char *)s__SmackClose_4_1018_1018 + 8,0xc);
    iVar6 = GETDEVICECAPS((char *)s__SmackClose_4_1018_1018 + 8,0xe);
    DAT_1018_0044 = iVar6 * iVar5;
    if (((int)DAT_1018_0044 < 0) || (0x18 < DAT_1018_0044)) {
      DAT_1018_0044 = 0x18;
    }
    uVar7 = 1;
    DAT_1018_0046 = 0;
    for (; DAT_1018_0044 != 0; DAT_1018_0044 = DAT_1018_0044 - 1) {
      bVar15 = (int)uVar7 < 0;
      uVar7 = uVar7 << 1;
      DAT_1018_0046 = DAT_1018_0046 << 1 | (uint)bVar15;
    }
    if ((DAT_1018_0046 != 0) || (DAT_1018_1a1c = uVar7, 0xff < uVar7)) {
      DAT_1018_1a1c = 0x100;
    }
    DAT_1018_0044 = uVar7;
    if ((DAT_1018_0046 == 0) && (uVar7 == 0x100)) {
      iVar5 = GETDEVICECAPS((char *)s__SmackClose_4_1018_1018 + 8,0x18);
      DAT_1018_1a20 = iVar5 / 2;
    }
    else {
      DAT_1018_1a20 = 0;
    }
    puVar14 = (undefined4 *)0x1550;
    for (lVar11 = 0x10a; lVar11 != 0; lVar11 = lVar11 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar13 = (undefined4 *)puVar14;
      puVar14 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar13 + 1));
      *(undefined1 *)puVar13 = 0;
    }
    uVar7 = 0;
    iVar5 = 0;
    do {
      *(uint *)((int)(undefined2 *)&DAT_1018_1578 + iVar5) = uVar7;
      uVar7 = uVar7 + 1;
      iVar5 = iVar5 + 2;
    } while (uVar7 < 0x100);
    local_422 = 0x100;
    local_424 = 0x300;
    puVar14 = (undefined4 *)ZEXT24(local_420);
    for (lVar11 = 0x100; lVar11 != 0; lVar11 = lVar11 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar13 = (undefined4 *)puVar14;
      puVar14 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar13 + 1));
      *(undefined1 *)puVar13 = 0;
    }
    iVar5 = 0;
    do {
      iVar6 = iVar5 + 4;
      local_420[iVar5 + 3] = 4;
      iVar5 = iVar6;
    } while (iVar6 != 0x400);
    uVar4 = CREATEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,&local_424);
    uVar8 = SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,1,uVar4);
    REALIZEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,local_14);
    uVar4 = local_14;
    uVar8 = SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,1,uVar8);
    DELETEOBJECT((char *)s__SmackClose_4_1018_1018 + 8,uVar8,uVar4);
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,local_14);
  }
  uVar4 = GETDC(unaff_CS,0);
  iVar5 = GETSYSTEMPALETTEUSE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
  DAT_1018_1a1e = DAT_1018_1a20;
  if (iVar5 == 2) {
    DAT_1018_1a1e = 1;
  }
  uVar8 = 0;
  RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
  if (param_2 == 0) {
    param_2 = param_4;
  }
  if (param_1 == 0) {
    param_1 = param_3;
  }
  if ((param_2 == param_4) && (param_1 == param_3)) {
    local_a = (byte)param_1 ^ (byte)param_3;
  }
  else {
    local_a = 1;
  }
  uVar3 = (ulong)(param_2 << 2) % (ulong)param_4;
  if (((int)uVar3 == 0) && ((int)((uVar3 << 0x10 | (ulong)(param_1 << 2)) % (ulong)param_3) == 0)) {
    local_c = '\0';
  }
  else {
    local_c = '\x01';
  }
  if (param_5 == 0) {
    local_12 = 6;
  }
  else {
    local_12 = param_5 + 1;
  }
  uVar18 = 0;
  uVar7 = 0;
  do {
    uVar9 = local_12 - 1;
    switch(local_12) {
    case 2:
      if (param_4 < 0x141) {
        bVar15 = param_3 < 0xf0;
        bVar16 = param_3 == 0xf0;
LAB_1000_33f3:
        if (((bVar15 || bVar16) && ((byte)uVar7 == local_a)) &&
           (local_12 = uVar9, bVar15 = FUN_1000_3f70(), uVar9 = local_12, bVar15))
        goto switchD_1000_33c9_caseD_5;
      }
      break;
    case 3:
    case 4:
      if (param_4 < 0x141) {
        bVar15 = param_3 < 200;
        bVar16 = param_3 == 200;
        goto LAB_1000_33f3;
      }
      break;
    case 5:
switchD_1000_33c9_caseD_5:
      local_12 = uVar9;
      uVar29 = 0x2002;
      uVar4 = GLOBALALLOC(0x1000,0x478,0);
      pcVar30 = (char *)s__SmackClose_4_1018_1018 + 8;
      uVar7 = 0x3430;
      puVar17 = (uint *)GLOBALLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar4,uVar29,uVar8);
      local_10 = (undefined2)((ulong)puVar17 >> 0x10);
      puVar10 = (uint *)puVar17;
      if (puVar17 == (uint *)0x0) {
        return (uint *)0x0;
      }
      puVar14 = (undefined4 *)((ulong)puVar17 & 0xffff);
      for (lVar11 = 0x11e; lVar11 != 0; lVar11 = lVar11 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar13 = (undefined4 *)puVar14;
        puVar14 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar13 + 1));
        *(undefined1 *)puVar13 = 0;
      }
      puVar10[5] = 0;
      puVar10[9] = 0;
      puVar10[0xb] = 0;
      puVar10[0x11] = 0;
      puVar10[0x13] = 0;
      puVar10[0xf] = 0;
      puVar10[0x21e] = 6;
      puVar10[4] = local_12;
      puVar10[8] = param_4;
      puVar10[10] = param_3;
      uVar9 = puVar10[8];
      puVar10[0x21f] = 0;
      uVar2 = puVar10[9];
      puVar10[0xc] = uVar9 + 3 & 0xfffc;
      puVar10[0x14] = DAT_1018_0044;
      puVar10[0x10] = param_2;
      puVar10[0x12] = param_1;
      puVar10[0xd] = uVar2 + (0xfffc < uVar9);
      puVar10[0xe] = (uint)local_a;
      puVar10[0x15] = DAT_1018_0046;
      local_e = local_10;
      switch(local_12) {
      case 1:
        puVar10[0x16] = 0x100;
        puVar10[0x17] = 0;
        puVar10[0x1a] = 0;
        puVar10[0x1b] = 0;
        puVar10[0x1c] = 0x100;
        puVar10[0x1d] = 0;
        puVar10[2] = 1;
        puVar10[3] = 0;
        puVar10[6] = 1;
        puVar10[7] = 0;
        if (param_3 < 0xc9) {
          puVar10[10] = 0xcc;
          puVar10[0xb] = 0;
        }
        goto LAB_1000_3555;
      case 2:
        puVar10[0x16] = 0x100;
        puVar10[0x17] = 0;
        puVar10[0x1a] = 0;
        puVar10[0x1b] = 0;
        puVar10[0x1c] = 0x100;
        puVar10[0x1d] = 0;
        puVar10[2] = 1;
        puVar10[3] = 0;
        puVar10[6] = 1;
        puVar10[7] = 0;
        goto LAB_1000_3555;
      case 3:
        puVar10[0x16] = 0x100;
        puVar10[0x17] = 0;
        puVar10[0x1a] = 0;
        puVar10[0x1b] = 0;
        puVar10[0x1c] = 0x100;
        puVar10[0x1d] = 0;
        puVar10[2] = 2;
        puVar10[3] = 0;
        puVar10[6] = 1;
        puVar10[7] = 0;
        puVar10[8] = 0x140;
        pcVar30 = (char *)0x2002;
        puVar10[9] = 0;
        uVar7 = DAT_1018_19f4;
        puVar10[10] = 200;
        uVar9 = DAT_1018_19f6;
        puVar10[0xb] = 0;
        puVar10[0x224] = uVar7;
        puVar10[0x225] = uVar9;
        uVar7 = GLOBALALLOC(0x1000,64000,0);
        uVar18 = GLOBALLOCK();
        uVar9 = (uint)((ulong)uVar18 >> 0x10);
        puVar10[0x226] = (uint)uVar18;
        puVar10[0x227] = uVar9;
        puVar14 = (undefined4 *)(ulong)puVar10[0x226];
        for (lVar11 = 16000; lVar11 != 0; lVar11 = lVar11 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar13 = (undefined4 *)puVar14;
          puVar14 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar13 + 1));
          *(undefined1 *)puVar13 = 0;
        }
        break;
      case 4:
        puVar10[0x17] = 0;
        puVar10[0x1b] = 0;
        puVar10[0x1d] = 0;
        puVar10[2] = 1;
        uVar7 = DAT_1018_1a1c;
        puVar10[3] = 0;
        uVar9 = DAT_1018_1a1e;
        puVar10[0x16] = uVar7;
        puVar10[0x1a] = uVar9;
        puVar10[0x1c] = uVar7 - uVar9;
LAB_1000_3555:
        pcVar30 = (char *)0x2002;
        *puVar17 = 1;
        uVar7 = puVar10[0xd];
        puVar10[1] = 0;
        iVar5 = FUN_1000_0290();
        uVar7 = GLOBALALLOC(0x1000,iVar5,uVar7);
        uVar18 = GLOBALLOCK();
        puVar10[0x224] = (uint)uVar18;
        puVar10[0x225] = (uint)((ulong)uVar18 >> 0x10);
        if ((puVar10[0x225] == 0) && (puVar10[0x224] == 0)) {
          uVar8 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,local_e);
          uVar4 = local_e;
          GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar8);
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          return (uint *)0x0;
        }
        break;
      case 5:
        puVar10[0x17] = 0;
        puVar10[0x1b] = 0;
        uVar7 = DAT_1018_1a1c;
        puVar10[0x1d] = 0;
        uVar9 = DAT_1018_1a1e;
        puVar10[0x16] = uVar7;
        puVar10[0x1a] = uVar9;
        puVar10[0x1c] = uVar7 - uVar9;
        pcVar30 = (char *)s__SmackClose_4_1018_1018;
        puVar10[3] = 0;
        puVar28 = (undefined2 *)&EXT_1018_1550;
        puVar10[2] = (uint)(local_c != '\0');
        (*DAT_1018_1a0c)();
        *puVar10 = (uint)(-1 < (int)DAT_1018_155a);
        puVar10[1] = 0;
        DAT_1018_1554 = puVar10[0xc];
        DAT_1018_1556 = puVar10[0xd];
        DAT_1018_1558 = FUN_1000_0290();
        uVar7 = (*DAT_1018_1a08)();
        puVar10[0x22f] = 0;
        puVar10[0x22e] = uVar7;
        if (puVar10[0x22f] == 0 && puVar10[0x22e] == 0) {
          uVar4 = GLOBALHANDLE(0x1000,local_e);
          GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,local_e);
          GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          return (uint *)0x0;
        }
        uVar4 = local_e;
        uVar7 = (*DAT_1018_1a10)(0x1000,puVar10 + 0x224,local_e,(undefined2 *)&EXT_1018_1550,
                                 (char *)s__SmackClose_4_1018_1018,puVar10[0x22e],puVar28,pcVar30);
        puVar10[0x229] = 0;
        puVar10[0x228] = uVar7;
        if ((puVar10[0x229] == 0 && puVar10[0x228] == 0) ||
           ((puVar10[0x225] == 0 && (puVar10[0x224] == 0)))) {
          uVar7 = puVar10[0x22e];
          DELETEDC();
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,local_e,uVar7);
          GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,local_e);
          GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          return (uint *)0x0;
        }
        uVar7 = puVar10[0x22e];
        uVar9 = SELECTOBJECT(0x1000,puVar10[0x228]);
        puVar10[0x22b] = 0;
        puVar10[0x22a] = uVar9;
      }
      puVar10[0x19] = 0;
      uVar9 = puVar10[3];
      uVar2 = puVar10[2];
      puVar10[0x18] = puVar10[0x1c] - puVar10[0x1a];
      if ((uVar9 != 0) || (uVar2 != 2)) {
        SMACKBUFFERCLEAR(0,(uint *)CONCAT22(local_e,puVar10));
      }
      if ((puVar10[0x15] == 0) && (puVar10[0x14] < 0x101)) {
        uVar4 = GETDC((char *)s__SmackClose_4_1018_1018 + 8,0,uVar7,pcVar30);
        GETSYSTEMPALETTEENTRIES
                  ((char *)s__SmackClose_4_1018_1018 + 8,local_420,unaff_SS,puVar10[0x16],0);
        RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
        puVar12 = puVar10;
        for (uVar7 = 0; (puVar10[0x17] != 0 || (uVar7 < puVar10[0x16])); uVar7 = uVar7 + 1) {
          iVar5 = uVar7 * 4;
          *(undefined1 *)(puVar12 + 0x1f) = local_420[iVar5];
          *(undefined1 *)((int)puVar12 + 0x3d) = local_420[iVar5 + 1];
          uVar1 = local_420[iVar5 + 2];
          *(undefined1 *)((int)puVar12 + 0x3f) = 0;
          *(undefined1 *)(puVar12 + 0x1e) = uVar1;
          puVar12 = puVar12 + 2;
        }
      }
      puVar10[0x232] = param_6;
      uVar7 = puVar10[6];
      uVar9 = puVar10[7];
      puVar10[0x233] = 0;
      if (uVar9 != 0 || uVar7 != 0) {
        pcVar26 = s_DisplayDibWindow_1018_0e82;
        pcVar30 = (char *)s__SmackClose_4_1018_1018;
        uVar25 = 0xea4;
        uVar24 = 0x8000;
        uVar23 = 0;
        uVar22 = 0;
        uVar21 = 0;
        uVar20 = 0x20;
        uVar29 = 0x20;
        uVar8 = 0;
        uVar7 = param_6;
        uVar4 = GETWINDOWWORD((char *)s__SmackClose_4_1018_1018 + 8,0xfffa);
        uVar7 = CREATEWINDOW((char *)s__SmackClose_4_1018_1018 + 8,0,0,uVar4,param_6,uVar8,uVar7,
                             uVar29,uVar20,uVar21,uVar22,uVar23,uVar24,uVar25,pcVar30,pcVar26);
        puVar10[0x239] = 0;
        puVar10[0x238] = uVar7;
        uVar7 = puVar10[0x238];
        if (puVar10[0x239] == 0 && uVar7 == 0) {
          if ((puVar10[3] == 0) && (puVar10[2] == 1)) {
            uVar7 = puVar10[0x225];
          }
          else {
            uVar7 = puVar10[0x227];
          }
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,uVar7);
          GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          if ((puVar10[3] == 0) && (puVar10[2] == 1)) {
            uVar7 = puVar10[0x225];
          }
          else {
            uVar7 = puVar10[0x227];
          }
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,uVar7);
          GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,local_e);
          GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          uVar4 = GLOBALHANDLE((char *)s__SmackClose_4_1018_1018 + 8,local_e);
          GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar4);
          return (uint *)0x0;
        }
        EXT_1018_19f0._0_2_ = local_e;
        uVar18 = SETWINDOWLONG((char *)s__SmackClose_4_1018_1018 + 8,0x3b60,0x1000,0xfffc);
        puVar10[0x237] = (uint)((ulong)uVar18 >> 0x10);
        uVar27 = CONCAT22(uVar7,puVar10[0x232]);
        puVar10[0x236] = (uint)uVar18;
        uVar18 = SETWINDOWLONG((char *)s__SmackClose_4_1018_1018 + 8,0x3d20,0x1000,0xfffc);
        puVar10[0x234] = (uint)uVar18;
        puVar10[0x235] = (uint)((ulong)uVar18 >> 0x10);
        EXT_1018_1550 = puVar10[0xd];
        DAT_1018_1558 = puVar10[10];
        DAT_1018_155a = puVar10[0xb];
        uVar7 = puVar10[0x238];
        if ((puVar10[5] == 0) && (puVar10[4] == 1)) {
          local_1e = 5;
        }
        else {
          local_1e = 1;
        }
        local_1e = local_1e | 0x8ad0;
        local_16 = (char *)s__SmackClose_4_1018_1018;
        local_20 = 0x400;
        uVar4 = 0;
        local_1c = 0x428;
        local_1a = 0;
        local_18 = (undefined2 *)&EXT_1018_1550;
        SENDMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,&local_20,unaff_SS,0,0x4a);
        uVar9 = puVar10[0x232];
        SHOWWINDOW((char *)s__SmackClose_4_1018_1018 + 8,6);
        pcVar19 = (char *)s__SmackClose_4_1018_1018 + 8;
        uVar4 = GETSYSTEMMETRICS((char *)s__SmackClose_4_1018_1018 + 8,uVar4,uVar4,uVar4,0xffff,
                                 puVar10[0x238],uVar9,uVar7,uVar27);
        uVar29 = 1;
        pcVar30 = (char *)s__SmackClose_4_1018_1018 + 8;
        uVar8 = GETSYSTEMMETRICS((char *)s__SmackClose_4_1018_1018 + 8,1,uVar4);
        SETWINDOWPOS((char *)s__SmackClose_4_1018_1018 + 8,0x40,uVar8,pcVar30,uVar29,uVar4,pcVar19);
      }
      goto LAB_1000_3b4f;
    case 6:
      local_12 = uVar9;
      if (uVar7 == DAT_1018_0040) {
        FUN_1000_3fd0();
      }
      uVar9 = local_12;
      if (((int)uVar18 == 0) && (0x1f < DAT_1018_0040)) goto switchD_1000_33c9_caseD_5;
    }
    local_12 = uVar9;
  } while (uVar7 == param_5);
  puVar10 = (uint *)0x0;
  local_e = 0;
LAB_1000_3b4f:
  return (uint *)CONCAT22(local_e,puVar10);
}



/* ==== DISPDIBPROC @ 1000:3b60 ==== 
 * signature: undefined4 __stdcall16far DISPDIBPROC(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5)
 * body: 1000:3b60-1000:3d15
 */

undefined4 __stdcall16far
DISPDIBPROC(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined2 uVar10;
  char *unaff_CS;
  char *pcVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined4 *puVar7;
  undefined4 *puVar9;
  
  pcVar11 = unaff_CS;
  if (param_4 == 6) {
    pcVar11 = (char *)s__SmackClose_4_1018_1018 + 8;
    SENDMESSAGE(unaff_CS,param_1,param_2,param_3,0x5a78);
    iVar3 = (int)EXT_1018_19f0;
    uVar10 = (undefined2)((ulong)EXT_1018_19f0 >> 0x10);
    if (param_3 != 0) {
      uVar5 = *(undefined2 *)(iVar3 + 0x46c);
      *(undefined2 *)(iVar3 + 0x460) = 1;
      *(undefined2 *)(iVar3 + 0x462) = 0;
      uVar12 = CALLWINDOWPROC((char *)s__SmackClose_4_1018_1018 + 8,param_1,param_2,param_3,6,
                              param_5,uVar5);
      uVar10 = EXT_1018_19f0._2_2_;
      if ((*(int *)((int)EXT_1018_19f0 + 10) == 0) && (*(int *)((int)EXT_1018_19f0 + 8) == 3)) {
        uVar5 = *(undefined2 *)((int)EXT_1018_19f0 + 0x44e);
        uVar10 = *(undefined2 *)((int)EXT_1018_19f0 + 0x44a);
        puVar7 = (undefined4 *)(ulong)*(uint *)((int)EXT_1018_19f0 + 0x44c);
        puVar9 = (undefined4 *)(ulong)*(uint *)((int)EXT_1018_19f0 + 0x448);
        for (lVar4 = 16000; lVar4 != 0; lVar4 = lVar4 + -1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar8 = (undefined4 *)puVar9;
          puVar9 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar8 + 1));
          puVar6 = (undefined4 *)puVar7;
          puVar7 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar6 + 1));
          *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        }
      }
      else {
        uVar15 = 0;
        uVar5 = *(undefined2 *)((int)EXT_1018_19f0 + 0x12);
        uVar14 = 0xa50;
        uVar13 = 0x401;
        iVar3 = (int)EXT_1018_19f0;
        iVar2 = FUN_1000_0290();
        COPYDATA(*(undefined2 *)(iVar3 + 0x448),*(undefined2 *)(iVar3 + 0x44a),iVar2,uVar5,uVar13,
                 uVar14,uVar15);
      }
      return uVar12;
    }
    *(undefined2 *)(iVar3 + 0x460) = 0;
    iVar2 = *(int *)(iVar3 + 10);
    iVar1 = *(int *)(iVar3 + 8);
    *(undefined2 *)(iVar3 + 0x462) = 0;
    if ((iVar2 == 0) && (iVar1 == 3)) {
      uVar13 = *(undefined2 *)(iVar3 + 0x44a);
      uVar5 = *(undefined2 *)(iVar3 + 0x44e);
      puVar7 = (undefined4 *)(ulong)*(uint *)(iVar3 + 0x448);
      puVar9 = (undefined4 *)(ulong)*(uint *)(iVar3 + 0x44c);
      for (lVar4 = 16000; lVar4 != 0; lVar4 = lVar4 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        puVar8 = (undefined4 *)puVar9;
        puVar9 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar8 + 1));
        puVar6 = (undefined4 *)puVar7;
        puVar7 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar6 + 1));
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
      }
    }
  }
  uVar12 = CALLWINDOWPROC(pcVar11,param_1,param_2,param_3,param_4,param_5,
                          *(undefined2 *)((int)EXT_1018_19f0 + 0x46c));
  return uVar12;
}



/* ==== PARENTPROC @ 1000:3d20 ==== 
 * signature: undefined2 __stdcall16far PARENTPROC(undefined2 param_1, undefined2 param_2, uint param_3, int param_4, undefined2 param_5)
 * body: 1000:3d20-1000:3d81
 */

undefined2 __stdcall16far
PARENTPROC(undefined2 param_1,undefined2 param_2,uint param_3,int param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if ((param_4 == 0x112) && ((param_3 & 0xfff0) == 0xf120)) {
    SETFOCUS();
    uVar1 = 0;
  }
  else {
    uVar1 = CALLWINDOWPROC(unaff_CS,param_1,param_2,param_3,param_4,param_5,
                           *(undefined2 *)((int)EXT_1018_19f0 + 0x468));
  }
  return uVar1;
}



/* ==== SMACKBUFFERSTRING @ 1000:3d90 ==== 
 * signature: char * __stdcall16far SMACKBUFFERSTRING(uint param_1, char * param_2, undefined2 param_3)
 * body: 1000:3d90-1000:3ddc
 */

char * __stdcall16far SMACKBUFFERSTRING(uint param_1,char *param_2,undefined2 param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (5 < param_1) {
    param_1 = 5;
  }
  pcVar3 = (char *)*(undefined2 *)(param_1 * 2 + 0x48);
  do {
    pcVar4 = param_2;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar1;
    *pcVar4 = cVar2;
    param_2 = pcVar4 + 1;
  } while (cVar2 != '\0');
  return (char *)CONCAT22(param_3,pcVar4);
}



/* ==== FUN_1000_3de0 @ 1000:3de0 ==== 
 * signature: undefined __cdecl16far FUN_1000_3de0(void)
 * body: 1000:3de0-1000:3ea3
 */

void __cdecl16far FUN_1000_3de0(void)

{
  int in_AX;
  int iVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined2 in_DX;
  int iVar4;
  int iVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_410;
  undefined2 local_40e;
  undefined1 local_40c [1024];
  undefined2 local_c;
  
  local_410 = 0x300;
  local_40e = *(undefined2 *)(in_AX + 0x2c);
  iVar1 = 0;
  local_c = in_DX;
  if (0 < *(int *)(in_AX + 0x2c)) {
    iVar5 = 0;
    iVar4 = in_AX;
    do {
      local_40c[iVar5] = *(undefined1 *)(iVar4 + 0x3e);
      local_40c[iVar5 + 2] = *(undefined1 *)(iVar4 + 0x3c);
      local_40c[iVar5 + 1] = *(undefined1 *)(iVar4 + 0x3d);
      if ((iVar1 < *(int *)(in_AX + 0x34)) || (*(int *)(in_AX + 0x38) <= iVar1)) {
        uVar3 = 0;
      }
      else {
        uVar3 = 4;
      }
      iVar4 = iVar4 + 4;
      local_40c[iVar5 + 3] = uVar3;
      iVar1 = iVar1 + 1;
      iVar5 = iVar5 + 4;
    } while (iVar1 < *(int *)(in_AX + 0x2c));
  }
  uVar2 = CREATEPALETTE(unaff_CS,&local_410);
  *(undefined2 *)(in_AX + 0x45a) = 0;
  iVar1 = *(int *)(in_AX + 10);
  iVar4 = *(int *)(in_AX + 8);
  *(undefined2 *)(in_AX + 0x458) = uVar2;
  if ((iVar1 == 0) && (iVar4 == 5)) {
    (*DAT_1018_1a04)((char *)s__SmackClose_4_1018_1018 + 8,in_AX + 0x3c,local_c,
                     *(undefined2 *)(in_AX + 0x2c),0,*(undefined2 *)(in_AX + 0x45c));
  }
  return;
}



/* ==== FUN_1000_3eb0 @ 1000:3eb0 ==== 
 * signature: undefined __cdecl16far FUN_1000_3eb0(void)
 * body: 1000:3eb0-1000:3f6c
 */

void __cdecl16far FUN_1000_3eb0(void)

{
  int in_AX;
  int iVar1;
  long lVar2;
  undefined2 in_DX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_1a;
  uint local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 *local_12;
  char *local_10;
  undefined4 *puVar5;
  undefined4 *puVar7;
  
  puVar5 = (undefined4 *)(ulong)(in_AX + 0x3c);
  puVar7 = (undefined4 *)0x1578;
  for (lVar2 = 0x100; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    puVar6 = (undefined4 *)puVar7;
    puVar7 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar6 + 1));
    puVar4 = (undefined4 *)puVar5;
    puVar5 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar4 + 1));
    *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
  }
  if ((*(int *)(in_AX + 10) == 0) && (*(int *)(in_AX + 8) == 1)) {
    local_18 = 5;
  }
  else {
    local_18 = 1;
  }
  local_18 = local_18 | 0x8ac0;
  local_10 = (char *)s__SmackClose_4_1018_1018;
  local_1a = 0x400;
  local_14 = 0;
  local_12 = (undefined2 *)&EXT_1018_1550;
  local_16 = 0x428;
  SENDMESSAGE(unaff_CS,&local_1a,unaff_SS,0,0x4a);
  iVar1 = 0;
  iVar3 = 0;
  do {
    *(int *)((int)(undefined2 *)&DAT_1018_1578 + iVar3) = iVar1;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 2;
  } while (iVar1 < 0x100);
  return;
}



/* ==== FUN_1000_3f70 @ 1000:3f70 ==== 
 * signature: bool __cdecl16far FUN_1000_3f70(void)
 * body: 1000:3f70-1000:3fc2
 */

bool __cdecl16far FUN_1000_3f70(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  bool bVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined1 local_26 [26];
  
  uVar6 = 0x8000;
  uVar1 = SETERRORMODE();
  pcVar5 = (char *)s__SmackClose_4_1018_1018;
  uVar2 = LOADLIBRARY((char *)s__SmackClose_4_1018_1018 + 8,0xe76);
  SETERRORMODE((char *)s__SmackClose_4_1018_1018 + 8,uVar1,pcVar5,uVar6);
  if (uVar2 < 0x20) {
    bVar4 = false;
  }
  else {
    iVar3 = GETCLASSINFO((char *)s__SmackClose_4_1018_1018 + 8,local_26,unaff_SS,0xe82,
                         (char *)s__SmackClose_4_1018_1018);
    bVar4 = iVar3 != 0;
  }
  return bVar4;
}



/* ==== FUN_1000_3fd0 @ 1000:3fd0 ==== 
 * signature: undefined __cdecl16far FUN_1000_3fd0(void)
 * body: 1000:3fd0-1000:408a
 */

void __cdecl16far FUN_1000_3fd0(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined2 uVar4;
  
  uVar4 = 0x8000;
  uVar1 = SETERRORMODE();
  pcVar3 = (char *)s__SmackClose_4_1018_1018;
  DAT_1018_0040 = LOADLIBRARY((char *)s__SmackClose_4_1018_1018 + 8,0xe02);
  SETERRORMODE((char *)s__SmackClose_4_1018_1018 + 8,uVar1,pcVar3,uVar4);
  uVar2 = CONCAT22(DAT_1018_1a06,DAT_1018_1a04);
  if (DAT_1018_0040 < 0x20) {
    DAT_1018_0040 = 1;
  }
  else {
    uVar2 = GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe0c,
                           (char *)s__SmackClose_4_1018_1018);
    DAT_1018_1a0a = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1018_1a08 = (undefined2)uVar2;
    uVar2 = GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe1a,
                           (char *)s__SmackClose_4_1018_1018);
    DAT_1018_1a12 = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1018_1a10 = (undefined2)uVar2;
    uVar2 = GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe2c,
                           (char *)s__SmackClose_4_1018_1018);
    DAT_1018_1a02 = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1018_1a00 = (undefined2)uVar2;
    uVar2 = GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe38,
                           (char *)s__SmackClose_4_1018_1018);
    DAT_1018_19fe = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1018_19fc = (undefined2)uVar2;
    uVar2 = GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe48,
                           (char *)s__SmackClose_4_1018_1018);
    DAT_1018_1a0e = (undefined2)((ulong)uVar2 >> 0x10);
    DAT_1018_1a0c = (undefined2)uVar2;
    uVar2 = GETPROCADDRESS((char *)s__SmackClose_4_1018_1018 + 8,0xe60,
                           (char *)s__SmackClose_4_1018_1018);
  }
  DAT_1018_1a06 = (undefined2)((ulong)uVar2 >> 0x10);
  DAT_1018_1a04 = (undefined2)uVar2;
  return;
}



/* ==== COPYDATA @ 1000:4090 ==== 
 * signature: undefined __stdcall16far COPYDATA(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7)
 * body: 1000:4090-1000:40dd
 */

void __stdcall16far
COPYDATA(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
        undefined2 param_5,undefined2 param_6,undefined2 param_7)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (char *)s__SmackClose_4_1018_1018;
  local_10 = param_5;
  local_e = param_6;
  local_c = param_3;
  local_a = param_4;
  local_8 = param_1;
  local_6 = param_2;
  SENDMESSAGE(unaff_CS,&local_10,unaff_SS,param_7,0x4a);
  return;
}



/* ==== FUN_1000_4116 @ 1000:4116 ==== 
 * signature: undefined FUN_1000_4116(void)
 * body: 1000:4116-1000:4117
 */

undefined4 FUN_1000_4116(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int in_AX;
  undefined2 in_DX;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  
  uVar1 = *(uint *)((int)*(undefined4 *)(in_AX + 4) + 0x84);
  if (uVar1 < 6) {
switchD_1000_4145_caseD_7:
    uStack_c = (undefined1)uVar1;
    uStack_b = 0;
    uVar5 = unaff_CS;
  }
  else {
    unaff_CS = 0x1000;
    uVar5 = 0x1000;
    switch(uVar1) {
    case 6:
      uStack_c = 0x5c;
      uStack_a = 0;
      uStack_b = 0x6d;
      break;
    default:
      goto switchD_1000_4145_caseD_7;
    case 8:
      uStack_b = 0x62;
      uStack_c = 0x5c;
      uStack_a = 0;
      break;
    case 0xd:
      uStack_c = 0x5c;
      uStack_a = 0;
      uStack_b = 99;
      break;
    case 0x15:
      uStack_b = 0x72;
      uStack_c = 0x5c;
      uStack_a = 0;
      break;
    case 0x1b:
      uStack_c = 0x5c;
      uStack_a = 0;
      uStack_b = 0x65;
      uVar5 = unaff_CS;
      break;
    case 0x20:
      uStack_b = 0x73;
      uStack_c = 0x5c;
      uStack_a = 0;
      uVar5 = unaff_CS;
    }
  }
  uVar2 = *(undefined2 *)(*(int *)(in_AX + 4) + 0x26);
  puVar3 = (undefined4 *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24);
  puVar4 = (undefined2 *)((int)*puVar3 + 100);
  (*(code *)*puVar4)(uVar5,puVar3,uVar2,&uStack_c);
  return 0;
}



/* ==== FUN_1000_4118 @ 1000:4118 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4118(void)
 * body: 1000:4118-1000:41ee
 */

undefined2 __cdecl16far FUN_1000_4118(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int in_AX;
  undefined2 in_DX;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  
  uVar1 = *(uint *)((int)*(undefined4 *)(in_AX + 4) + 0x84);
  if (uVar1 < 6) {
switchD_1000_4145_caseD_7:
    local_c = (undefined1)uVar1;
    local_b = 0;
    uVar5 = unaff_CS;
  }
  else {
    unaff_CS = 0x1000;
    uVar5 = 0x1000;
    switch(uVar1) {
    case 6:
      local_c = 0x5c;
      local_a = 0;
      local_b = 0x6d;
      break;
    default:
      goto switchD_1000_4145_caseD_7;
    case 8:
      local_b = 0x62;
      local_c = 0x5c;
      local_a = 0;
      break;
    case 0xd:
      local_c = 0x5c;
      local_a = 0;
      local_b = 99;
      break;
    case 0x15:
      local_b = 0x72;
      local_c = 0x5c;
      local_a = 0;
      break;
    case 0x1b:
      local_c = 0x5c;
      local_a = 0;
      local_b = 0x65;
      uVar5 = unaff_CS;
      break;
    case 0x20:
      local_b = 0x73;
      local_c = 0x5c;
      local_a = 0;
      uVar5 = unaff_CS;
    }
  }
  uVar2 = *(undefined2 *)(*(int *)(in_AX + 4) + 0x26);
  puVar3 = (undefined4 *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24);
  puVar4 = (undefined2 *)((int)*puVar3 + 100);
  (*(code *)*puVar4)(uVar5,puVar3,uVar2,&local_c);
  return 0;
}



/* ==== FUN_1000_41f0 @ 1000:41f0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_41f0(void)
 * body: 1000:41f0-1000:45f0
 */

undefined2 __cdecl16far FUN_1000_41f0(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int in_AX;
  undefined2 in_CX;
  int iVar4;
  undefined2 in_DX;
  int in_BX;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar10;
  undefined2 local_146 [63];
  undefined1 local_c7;
  undefined2 local_c6 [63];
  undefined1 local_47;
  undefined2 local_3e;
  undefined2 local_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  int *local_26;
  int *local_22;
  int *local_1e;
  undefined2 local_1c;
  int *local_1a;
  int local_12;
  undefined2 uStack_10;
  undefined2 local_e;
  undefined2 uStack_c;
  int local_a;
  undefined2 uStack_8;
  
  _local_a = CONCAT22(in_DX,in_AX);
  _local_12 = CONCAT22(in_CX,in_BX);
  puVar7 = local_c6;
  _local_e = CONCAT22(*(undefined2 *)(in_AX + 6),*(undefined2 *)(in_AX + 4));
  local_1a = (int *)0x0;
  local_1e = (int *)0x0;
  local_1c = 0;
  puVar6 = (undefined2 *)&DAT_1018_0c90;
  local_22 = (int *)0x0;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  puVar7 = local_146;
  puVar6 = (undefined2 *)&DAT_1018_0d10;
  local_26 = (int *)0x0;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  iVar4 = *(int *)(in_BX + 0x18);
  uVar8 = *(undefined2 *)(in_BX + 0x1a);
  local_2e = *(undefined2 *)(iVar4 + 8);
  uStack_2c = *(undefined2 *)(iVar4 + 10);
  uStack_2a = *(undefined2 *)(iVar4 + 0xc);
  uStack_28 = *(undefined2 *)(iVar4 + 0xe);
  uVar8 = (undefined2)((ulong)_local_a >> 0x10);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x24) + 0x44);
  (*(code *)*puVar1)();
  uVar8 = (undefined2)((ulong)_local_12 >> 0x10);
  iVar4 = *(int *)((int)_local_12 + 0x18);
  uVar8 = *(undefined2 *)((int)_local_12 + 0x1a);
  iVar3 = local_a;
  local_2e = *(undefined2 *)(iVar4 + 0x10);
  uStack_2c = *(undefined2 *)(iVar4 + 0x12);
  uStack_2a = *(undefined2 *)(iVar4 + 0x14);
  uStack_28 = *(undefined2 *)(iVar4 + 0x16);
  uVar8 = (undefined2)((ulong)_local_a >> 0x10);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x24) + 0x44);
  (*(code *)*puVar1)();
  uVar9 = (undefined2)((ulong)_local_a >> 0x10);
  local_47 = 0;
  local_c7 = 0;
  uVar8 = *(undefined2 *)((int)_local_a + 6);
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)*(undefined2 *)(*(int *)(iVar3 + 4) + 8);
  lVar10 = (*(code *)*puVar1)();
  uVar8 = (undefined2)lVar10;
  if (lVar10 == 0) {
    lVar10 = (*(code *)*(undefined2 *)(*local_1a + 0x18))();
    uVar8 = (undefined2)lVar10;
    if (lVar10 == 0) {
      lVar10 = (*(code *)*(undefined2 *)(*local_1e + 0x2c))();
      uVar8 = (undefined2)lVar10;
      if (lVar10 == 0) {
        lVar10 = (*(code *)*(undefined2 *)(*local_22 + 0x30))();
        uVar8 = (undefined2)lVar10;
        if (lVar10 == 0) {
          lVar10 = (*(code *)*(undefined2 *)(*local_22 + 0x34))();
          uVar8 = (undefined2)lVar10;
          if (lVar10 == 0) {
            uVar8 = (undefined2)((ulong)_local_a >> 0x10);
            iVar4 = *(int *)((int)_local_a + 4);
            uVar8 = *(undefined2 *)((int)_local_a + 6);
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar4 + 0x24) + 0x20);
            lVar10 = (*(code *)*puVar1)();
            if (lVar10 == 0) {
              uVar8 = (undefined2)((ulong)_local_a >> 0x10);
              iVar4 = *(int *)((int)_local_a + 4);
              uVar8 = *(undefined2 *)((int)_local_a + 6);
              puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar4 + 0x24) + 0x20);
              lVar10 = (*(code *)*puVar1)();
            }
            uVar8 = (undefined2)lVar10;
            if (lVar10 == 0) {
              puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x30) + 0x14);
              lVar10 = (*(code *)*puVar1)();
              uVar8 = (undefined2)lVar10;
              if (lVar10 == 0) {
                lVar10 = (*(code *)*(undefined2 *)(*local_26 + 0x14))();
                uVar8 = (undefined2)lVar10;
                if (lVar10 == 0) {
                  local_146[0] = local_3e;
                  iVar4 = GETPALETTEENTRIES(unaff_CS,0x1ab0,(char *)s__SmackClose_4_1018_1018,0x100,
                                            0);
                  if (iVar4 != 0) {
                    uVar9 = (undefined2)((ulong)_local_e >> 0x10);
                    iVar5 = (int)_local_e;
                    iVar4 = *(int *)(iVar5 + 0x3e);
                    iVar3 = *(int *)(iVar5 + 0x3c);
                    *(undefined2 *)(iVar5 + 100) = 5;
                    *(undefined2 *)(iVar5 + 0x66) = 0;
                    SMACKBUFFERNEWPALETTE(4,0x1ab0,(char *)s__SmackClose_4_1018_1018,iVar3,iVar4);
                    uVar9 = (undefined2)((ulong)_local_e >> 0x10);
                    iVar4 = (int)_local_e;
                    if (*(int *)(iVar4 + 0x78) != 0) {
                      if ((*(int *)(iVar4 + 0x46) != 0) || (*(int *)(iVar4 + 0x44) != 0)) {
                        SMACKBUFFERCOPYPALETTE
                                  (1,CONCAT22(*(undefined2 *)(iVar4 + 0x3e),
                                              *(undefined2 *)(iVar4 + 0x3c)),
                                   CONCAT22(*(int *)(iVar4 + 0x46),*(int *)(iVar4 + 0x44)));
                      }
                    }
                    *(undefined2 *)((int)_local_e + 0x7c) = 1;
                  }
                }
              }
            }
            puVar1 = (undefined2 *)((int)*(undefined4 *)local_26 + 8);
            (*(code *)*puVar1)();
          }
        }
        (*(code *)*(undefined2 *)(*local_22 + 8))();
      }
      (*(code *)*(undefined2 *)(*local_1e + 8))();
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)local_1a + 8);
    (*(code *)*puVar1)();
  }
  return uVar8;
}



/* ==== FUN_1000_4600 @ 1000:4600 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4600(void)
 * body: 1000:4600-1000:46f1
 */

undefined2 __cdecl16far FUN_1000_4600(void)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  int in_AX;
  undefined2 uVar6;
  undefined2 in_DX;
  uint local_16;
  int local_14;
  
  iVar1 = *(int *)(in_AX + 4);
  uVar2 = *(undefined2 *)(in_AX + 6);
  if ((*(int *)(iVar1 + 0x4a) == 0) && (*(int *)(iVar1 + 0x48) == 0)) {
    uVar6 = 10;
  }
  else {
    puVar5 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
    (*(code *)*puVar5)();
    if (local_14 < 0) {
      return 0x7d8;
    }
    uVar3 = *(uint *)(iVar1 + 0x4c);
    iVar4 = *(int *)(iVar1 + 0x4e);
    *(int *)(iVar1 + 0x50) = uVar3 + local_16;
    *(int *)(iVar1 + 0x52) = iVar4 + local_14 + (uint)CARRY2(uVar3,local_16);
    uVar6 = FUN_1000_7000();
    *(undefined2 *)(iVar1 + 0x5a) = 0x8000;
  }
  return uVar6;
}



/* ==== FUN_1000_4700 @ 1000:4700 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4700(void)
 * body: 1000:4700-1000:4874
 */

undefined2 __cdecl16far FUN_1000_4700(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int in_AX;
  undefined2 uVar4;
  undefined2 in_DX;
  uint local_16;
  int local_14;
  
  iVar1 = *(int *)(in_AX + 4);
  uVar4 = *(undefined2 *)(in_AX + 6);
  if ((*(int *)(iVar1 + 0x4a) == 0) && (*(int *)(iVar1 + 0x48) == 0)) {
    uVar4 = 10;
  }
  else {
    puVar3 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
    (*(code *)*puVar3)();
    if (local_14 < 0) {
      return 0x7d8;
    }
    *(uint *)(iVar1 + 0x4c) = local_16;
    *(int *)(iVar1 + 0x4e) = local_14;
    puVar3 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
    (*(code *)*puVar3)();
    if (local_14 < 0) {
      return 0x7d8;
    }
    if ((*(int *)(iVar1 + 0x4e) == 0) && (*(uint *)(iVar1 + 0x4c) <= local_16)) {
      *(uint *)(iVar1 + 0x50) = local_16;
      *(int *)(iVar1 + 0x52) = local_14;
    }
    else {
      uVar2 = *(undefined2 *)(iVar1 + 0x4c);
      *(int *)(iVar1 + 0x52) = *(int *)(iVar1 + 0x4e);
      *(undefined2 *)(iVar1 + 0x50) = uVar2;
    }
    uVar4 = FUN_1000_7000();
  }
  return uVar4;
}



/* ==== FUN_1000_4880 @ 1000:4880 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4880(void)
 * body: 1000:4880-1000:4a7b
 */

undefined2 __cdecl16far FUN_1000_4880(void)

{
  undefined2 *puVar1;
  int in_AX;
  undefined2 uVar2;
  undefined2 in_DX;
  bool bVar3;
  long lVar4;
  int local_1e;
  int local_1c;
  
  if ((*(int *)(*(int *)(in_AX + 4) + 0x4a) == 0) && (*(int *)(*(int *)(in_AX + 4) + 0x48) == 0)) {
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
    lVar4 = (*(code *)*puVar1)();
    if (local_1c < 0) {
      return 0x7d8;
    }
    if (local_1c == 0 && local_1e == 0) {
      while (uVar2 = (undefined2)lVar4, lVar4 == 0) {
        FUN_1000_7000();
        puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
        lVar4 = (*(code *)*puVar1)();
      }
    }
    else {
      while( true ) {
        uVar2 = (undefined2)lVar4;
        if (((local_1c < 1) && ((local_1c != 0 || (local_1e == 0)))) || (lVar4 != 0)) break;
        FUN_1000_7000();
        puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
        lVar4 = (*(code *)*puVar1)();
        bVar3 = local_1e == 0;
        local_1e = local_1e + -1;
        local_1c = local_1c - (uint)bVar3;
        SMACKGOTO();
      }
    }
  }
  return uVar2;
}



/* ==== FUN_1000_4a8c @ 1000:4a8c ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4a8c(void)
 * body: 1000:4a8c-1000:4bde
 */

undefined2 __cdecl16far FUN_1000_4a8c(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int in_AX;
  undefined2 uVar4;
  int iVar5;
  undefined2 in_DX;
  undefined2 local_10;
  int local_e;
  
  iVar1 = *(int *)(in_AX + 4);
  uVar2 = *(undefined2 *)(in_AX + 6);
  puVar3 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
  uVar4 = (*(code *)*puVar3)();
  iVar5 = FUN_1000_ab50();
  if ((iVar5 != 0) && (local_e == 0)) {
    switch(local_10) {
    case 0:
      DAT_1018_0094 = 0;
      DAT_1018_0096 = 0;
      DAT_1018_0098 = 0;
      DAT_1018_009a = 0;
      return uVar4;
    case 1:
      DAT_1018_0094 = 2;
      DAT_1018_0096 = 0;
      DAT_1018_0098 = 0;
      DAT_1018_009a = 0;
      _WSPRINTF(0x1000,iVar1 + 0xee,uVar2,(char *)s_Full_screen_animation_1018_1524,
                (char *)s__SmackClose_4_1018_1018);
      return uVar4;
    case 2:
      DAT_1018_0094 = 1;
      DAT_1018_0096 = 0;
      DAT_1018_0098 = 0;
      DAT_1018_009a = 0;
      _WSPRINTF(0x1000,iVar1 + 0xee,uVar2,(char *)s_Full_screen_animation_1018_1524,
                (char *)s__SmackClose_4_1018_1018);
      return uVar4;
    case 3:
      DAT_1018_0098 = 1;
      break;
    case 4:
      DAT_1018_0098 = 2;
      break;
    case 5:
      DAT_1018_0098 = 3;
      break;
    default:
      goto switchD_1000_4b21_default;
    }
    DAT_1018_0094 = 0;
    DAT_1018_0096 = 0;
    DAT_1018_009a = 0;
  }
switchD_1000_4b21_default:
  return uVar4;
}



/* ==== FUN_1000_4be0 @ 1000:4be0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4be0(void)
 * body: 1000:4be0-1000:4ce9
 */

undefined2 __cdecl16far FUN_1000_4be0(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int in_AX;
  undefined2 in_DX;
  
  iVar1 = *(int *)(in_AX + 4);
  uVar2 = *(undefined2 *)(in_AX + 6);
  puVar3 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x44);
  (*(code *)*puVar3)();
  if (*(int *)(iVar1 + 0x74) != 0) {
    SETWINDOWTEXT();
  }
  if (*(char *)(iVar1 + 0xee) == '\0') {
    if (*(int *)(iVar1 + 0x56) == 0 && *(int *)(iVar1 + 0x54) == 0) {
      *(undefined2 *)(iVar1 + 0x56) = 0x8080;
      *(undefined2 *)(iVar1 + 0x54) = 0;
    }
    else if ((*(byte *)(iVar1 + 0x54) & 1) != 0) {
      *(undefined2 *)(iVar1 + 0x54) = 0;
      *(undefined2 *)(iVar1 + 0x56) = 0x8040;
    }
  }
  else if ((*(int *)(iVar1 + 0x56) != -0x8000) || (*(int *)(iVar1 + 0x54) != 0)) {
    if ((*(byte *)(iVar1 + 0x56) & 0x80) == 0) {
      if ((*(byte *)(iVar1 + 0x56) & 0x40) != 0) {
        *(undefined2 *)(iVar1 + 0x54) = 1;
        *(undefined2 *)(iVar1 + 0x56) = 0;
      }
    }
    else {
      *(undefined2 *)(iVar1 + 0x54) = 0;
      *(undefined2 *)(iVar1 + 0x56) = 0;
    }
  }
  return 0;
}



/* ==== FUN_1000_4cf0 @ 1000:4cf0 ==== 
 * signature: int __cdecl16far FUN_1000_4cf0(void)
 * body: 1000:4cf0-1000:4e5c
 */

int __cdecl16far FUN_1000_4cf0(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int in_AX;
  int iVar4;
  int in_DX;
  int iVar5;
  undefined2 unaff_CS;
  int local_1a;
  int local_18;
  uint local_16;
  uint local_14;
  
  iVar1 = *(int *)(in_AX + 4);
  uVar2 = *(undefined2 *)(in_AX + 6);
  iVar5 = in_DX;
  iVar4 = FUN_1000_a230();
  if ((iVar5 == 0) && (iVar4 == 0)) {
    if (*(int *)(iVar1 + 0x74) != 0) {
      puVar3 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
      (*(code *)*puVar3)();
      *(uint *)(iVar1 + 0x58) = local_16;
      puVar3 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
      (*(code *)*puVar3)();
      if ((local_14 < 0x8000) || ((local_14 == 0xffff && (0x8000 < local_16)))) {
        *(uint *)(iVar1 + 0x5a) = local_16;
      }
      else {
        *(undefined2 *)(iVar1 + 0x5a) = 0x8001;
      }
      if (DAT_1018_0096 == 0 && DAT_1018_0094 == 0) {
        SETWINDOWPOS(unaff_CS,1,0,0,*(int *)(iVar1 + 0x5a) + local_18,
                     *(int *)(iVar1 + 0x58) + local_1a,0);
      }
      return 0;
    }
    iVar4 = 2;
  }
  return iVar4;
}



/* ==== FUN_1000_4e60 @ 1000:4e60 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4e60(void)
 * body: 1000:4e60-1000:4f74
 */

undefined2 __cdecl16far FUN_1000_4e60(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  int in_AX;
  undefined2 uVar4;
  undefined2 in_CX;
  int iVar5;
  undefined2 in_DX;
  int in_BX;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int unaff_SS;
  undefined2 local_96 [64];
  undefined2 local_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  int local_e;
  undefined2 uStack_c;
  int local_a;
  undefined2 local_8;
  
  local_a = *(int *)(in_AX + 4);
  local_8 = *(undefined2 *)(in_AX + 6);
  puVar7 = local_96;
  puVar6 = (undefined2 *)&DAT_1018_0c10;
  local_e = in_AX;
  uStack_c = in_DX;
  for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  iVar5 = *(int *)(in_BX + 0x18);
  uVar4 = *(undefined2 *)(in_BX + 0x1a);
  local_16 = *(undefined2 *)(iVar5 + 8);
  uStack_14 = *(undefined2 *)(iVar5 + 10);
  uStack_12 = *(undefined2 *)(iVar5 + 0xc);
  uStack_10 = *(undefined2 *)(iVar5 + 0xe);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x44);
  (*(code *)*puVar1)();
  uVar4 = FUN_1000_ab90();
  *(undefined2 *)(local_a + 0x54) = uVar4;
  cVar3 = *(char *)(local_a + 0xee);
  *(int *)(local_a + 0x56) = unaff_SS;
  if (cVar3 == '\0') {
    if (unaff_SS == 0 && *(int *)(local_a + 0x54) == 0) {
      *(undefined2 *)(local_a + 0x56) = 0x8080;
      *(undefined2 *)(local_a + 0x54) = 0;
    }
    else if ((*(byte *)(local_a + 0x54) & 1) != 0) {
      *(undefined2 *)(local_a + 0x54) = 0;
      *(undefined2 *)(local_a + 0x56) = 0x8040;
    }
  }
  else if ((unaff_SS != -0x8000) || (*(int *)(local_a + 0x54) != 0)) {
    if ((*(byte *)(local_a + 0x56) & 0x80) == 0) {
      if ((*(byte *)(local_a + 0x56) & 0x40) != 0) {
        *(undefined2 *)(local_a + 0x54) = 1;
        *(undefined2 *)(local_a + 0x56) = 0;
      }
    }
    else {
      *(undefined2 *)(local_a + 0x54) = 0;
      *(undefined2 *)(local_a + 0x56) = 0;
    }
  }
  return 0;
}



/* ==== FUN_1000_4f80 @ 1000:4f80 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4f80(void)
 * body: 1000:4f80-1000:539f
 */

undefined2 __cdecl16far FUN_1000_4f80(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int in_AX;
  int iVar5;
  undefined2 in_CX;
  int iVar6;
  undefined2 in_DX;
  int in_BX;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  char *unaff_CS;
  undefined2 unaff_SS;
  long lVar12;
  undefined2 local_ca [63];
  undefined1 local_4b;
  undefined2 local_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined4 local_2a;
  undefined4 local_26;
  int *local_22;
  undefined2 local_20;
  undefined4 local_1e;
  undefined2 local_1a;
  undefined2 local_18;
  int local_12;
  undefined2 uStack_10;
  undefined2 local_e;
  undefined2 uStack_c;
  int local_a;
  undefined2 uStack_8;
  
  _local_a = CONCAT22(in_DX,in_AX);
  _local_12 = CONCAT22(in_CX,in_BX);
  puVar9 = (undefined2 *)&stack0xfeb6;
  _local_e = CONCAT22(*(undefined2 *)(in_AX + 6),*(undefined2 *)(in_AX + 4));
  local_1a = 0;
  local_18 = 0;
  local_1e = (int *)0x0;
  local_22 = (int *)0x0;
  local_20 = 0;
  puVar8 = (undefined2 *)&DAT_1018_0b10;
  local_26 = (int *)0x0;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  puVar9 = local_ca;
  puVar8 = (undefined2 *)&DAT_1018_0b90;
  local_2a = (int *)0x0;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  iVar6 = *(int *)(in_BX + 0x18);
  uVar10 = *(undefined2 *)(in_BX + 0x1a);
  local_32 = *(undefined2 *)(iVar6 + 8);
  uStack_30 = *(undefined2 *)(iVar6 + 10);
  uStack_2e = *(undefined2 *)(iVar6 + 0xc);
  uStack_2c = *(undefined2 *)(iVar6 + 0xe);
  uVar10 = (undefined2)((ulong)_local_a >> 0x10);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x24) + 0x44);
  (*(code *)*puVar1)();
  uVar10 = (undefined2)((ulong)_local_12 >> 0x10);
  iVar6 = *(int *)((int)_local_12 + 0x18);
  uVar10 = *(undefined2 *)((int)_local_12 + 0x1a);
  local_32 = *(undefined2 *)(iVar6 + 0x10);
  uStack_30 = *(undefined2 *)(iVar6 + 0x12);
  uStack_2e = *(undefined2 *)(iVar6 + 0x14);
  uStack_2c = *(undefined2 *)(iVar6 + 0x16);
  uVar10 = (undefined2)((ulong)_local_a >> 0x10);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x24) + 0x44);
  (*(code *)*puVar1)();
  uVar10 = (undefined2)((ulong)_local_a >> 0x10);
  local_4b = 0;
  iVar6 = *(int *)((int)_local_a + 4);
  uVar10 = *(undefined2 *)((int)_local_a + 6);
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)*(undefined2 *)(iVar6 + 8);
  lVar12 = (*(code *)*puVar1)();
  uVar10 = (undefined2)lVar12;
  if (lVar12 == 0) {
    lVar12 = (*(code *)*(undefined2 *)(*local_1e + 0x18))();
    uVar10 = (undefined2)lVar12;
    if (lVar12 == 0) {
      lVar12 = (*(code *)*(undefined2 *)(*local_22 + 0x2c))();
      uVar10 = (undefined2)lVar12;
      if (lVar12 == 0) {
        lVar12 = (*(code *)*(undefined2 *)(*local_26 + 0x30))();
        uVar10 = (undefined2)lVar12;
        if (lVar12 == 0) {
          lVar12 = (*(code *)*(undefined2 *)(*local_26 + 0x34))();
          uVar10 = (undefined2)lVar12;
          if (lVar12 == 0) {
            uVar10 = (undefined2)((ulong)_local_a >> 0x10);
            iVar6 = *(int *)((int)_local_a + 4);
            uVar10 = *(undefined2 *)((int)_local_a + 6);
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar6 + 0x24) + 0x20);
            lVar12 = (*(code *)*puVar1)();
            if (lVar12 == 0) {
              uVar10 = (undefined2)((ulong)_local_a >> 0x10);
              iVar6 = *(int *)((int)_local_a + 4);
              uVar10 = *(undefined2 *)((int)_local_a + 6);
              puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar6 + 0x24) + 0x20);
              lVar12 = (*(code *)*puVar1)();
            }
            uVar10 = (undefined2)lVar12;
            if (lVar12 == 0) {
              puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x30) + 0x14);
              lVar12 = (*(code *)*puVar1)();
              uVar10 = (undefined2)lVar12;
              if (lVar12 == 0) {
                lVar12 = (*(code *)*(undefined2 *)(*local_2a + 0x14))();
                uVar10 = (undefined2)lVar12;
                if (lVar12 == 0) {
                  unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
                  lVar12 = GLOBALLOCK();
                  iVar6 = (int)((ulong)lVar12 >> 0x10);
                  if (lVar12 != 0) {
                    iVar5 = FUN_1000_a9d0();
                    if ((iVar6 != 0) || (iVar5 != 0)) {
                      uVar11 = (undefined2)((ulong)_local_e >> 0x10);
                      iVar7 = (int)_local_e;
                      iVar3 = *(int *)(iVar7 + 0x3e);
                      iVar4 = *(int *)(iVar7 + 0x3c);
                      *(undefined2 *)(iVar7 + 100) = 4;
                      *(undefined2 *)(iVar7 + 0x66) = 0;
                      SMACKBUFFERNEWPALETTE(6,iVar5,iVar6,iVar4,iVar3);
                      uVar11 = (undefined2)((ulong)_local_e >> 0x10);
                      iVar6 = (int)_local_e;
                      if (*(int *)(iVar6 + 0x78) != 0) {
                        if ((*(int *)(iVar6 + 0x46) != 0) || (*(int *)(iVar6 + 0x44) != 0)) {
                          SMACKBUFFERCOPYPALETTE
                                    (1,CONCAT22(*(undefined2 *)(iVar6 + 0x3e),
                                                *(undefined2 *)(iVar6 + 0x3c)),
                                     CONCAT22(*(int *)(iVar6 + 0x46),*(int *)(iVar6 + 0x44)));
                        }
                      }
                      *(undefined2 *)((int)_local_e + 0x7c) = 1;
                    }
                    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
                    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8);
                  }
                }
              }
            }
            (*(code *)*(undefined2 *)(*local_2a + 8))(unaff_CS,(int *)local_2a,local_2a._2_2_);
          }
        }
        puVar1 = (undefined2 *)((int)*(undefined4 *)local_26 + 8);
        (*(code *)*puVar1)(unaff_CS,(int *)local_26,local_26._2_2_);
      }
      (*(code *)*(undefined2 *)(*local_22 + 8))(unaff_CS,local_22,local_20);
    }
    (*(code *)*(undefined2 *)(*local_1e + 8))(unaff_CS,(int *)local_1e,local_1e._2_2_);
  }
  return uVar10;
}



/* ==== FUN_1000_53a0 @ 1000:53a0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_53a0(void)
 * body: 1000:53a0-1000:5475
 */

undefined2 __cdecl16far FUN_1000_53a0(void)

{
  int iVar1;
  int iVar2;
  int in_AX;
  int iVar3;
  undefined2 in_DX;
  
  iVar1 = *(int *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  if ((((iVar1 != 0) || (iVar2 != 0)) && (*(int *)(iVar2 + 0x74) != 0)) &&
     ((*(int *)(*(int *)(iVar2 + 0x3c) + 0x2a) == 0 &&
      (*(uint *)(*(int *)(iVar2 + 0x3c) + 0x28) < 0x101)))) {
    iVar3 = GETDC();
    if (iVar3 != 0) {
      GETSYSTEMPALETTEENTRIES
                ((char *)s__SmackClose_4_1018_1018 + 8,0x1ab0,(char *)s__SmackClose_4_1018_1018,
                 0x100,0);
      RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,iVar3);
      SMACKBUFFERNEWPALETTE
                (4,0x1ab0,(char *)s__SmackClose_4_1018_1018,*(int *)(iVar2 + 0x3c),
                 *(int *)(iVar2 + 0x3e));
      if (*(int *)(iVar2 + 0x78) != 0) {
        if ((*(int *)(iVar2 + 0x46) != 0) || (*(int *)(iVar2 + 0x44) != 0)) {
          SMACKBUFFERCOPYPALETTE
                    (1,CONCAT22(*(undefined2 *)(iVar2 + 0x3e),*(undefined2 *)(iVar2 + 0x3c)),
                     CONCAT22(*(int *)(iVar2 + 0x46),*(int *)(iVar2 + 0x44)));
        }
      }
      *(undefined2 *)(iVar2 + 0x7c) = 1;
      *(undefined2 *)(iVar2 + 100) = 3;
      *(undefined2 *)(iVar2 + 0x66) = 0;
    }
  }
  return 0;
}



/* ==== FUN_1000_5480 @ 1000:5480 ==== 
 * signature: uint __cdecl16far FUN_1000_5480(void)
 * body: 1000:5480-1000:5d24
 */

uint __cdecl16far FUN_1000_5480(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int in_AX;
  uint uVar6;
  int iVar7;
  undefined2 in_CX;
  int iVar8;
  undefined2 in_DX;
  undefined2 in_BX;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  char *unaff_CS;
  char *pcVar13;
  undefined2 unaff_SS;
  long lVar14;
  ulong uVar15;
  undefined4 uVar16;
  undefined2 local_164 [64];
  undefined2 local_e4 [63];
  undefined1 local_65;
  undefined1 local_64 [24];
  undefined2 local_4c;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined1 local_44 [8];
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  undefined2 local_14;
  undefined2 uStack_12;
  int local_10;
  undefined2 uStack_e;
  uint local_c;
  int local_a;
  undefined2 uStack_8;
  
  _local_a = CONCAT22(in_DX,in_AX);
  _local_14 = CONCAT22(in_CX,in_BX);
  iVar7 = *(int *)(in_AX + 4);
  puVar10 = local_e4;
  _local_10 = CONCAT22(*(undefined2 *)(in_AX + 6),iVar7);
  local_20 = (int *)0x0;
  puVar9 = (undefined2 *)&DAT_1018_0990;
  local_24 = (int *)0x0;
  for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar2 = *puVar1;
  }
  local_24 = (int *)((ulong)local_24 & 0xffff);
  puVar10 = (undefined2 *)&stack0xfe1c;
  puVar9 = (undefined2 *)&DAT_1018_0a10;
  local_28 = (int *)0x0;
  for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar2 = *puVar1;
  }
  local_28 = (int *)((ulong)local_28 & 0xffff);
  puVar10 = local_164;
  puVar9 = (undefined2 *)&DAT_1018_0a90;
  local_2c = (int *)0x0;
  for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar2 = *puVar1;
  }
  local_2c = (int *)((ulong)local_2c & 0xffff);
  if ((*(int *)(iVar7 + 0x3e) == 0) && (*(int *)(iVar7 + 0x3c) == 0)) {
    local_c = 10;
  }
  else {
    uVar11 = (undefined2)((ulong)_local_14 >> 0x10);
    iVar7 = *(int *)((int)_local_14 + 0x18);
    uVar11 = *(undefined2 *)((int)_local_14 + 0x1a);
    local_4c = *(undefined2 *)(iVar7 + 8);
    uStack_4a = *(undefined2 *)(iVar7 + 10);
    uStack_48 = *(undefined2 *)(iVar7 + 0xc);
    uStack_46 = *(undefined2 *)(iVar7 + 0xe);
    uVar11 = (undefined2)((ulong)_local_a >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x24) + 0x44);
    (*(code *)*puVar1)();
    uVar11 = (undefined2)((ulong)_local_14 >> 0x10);
    iVar7 = *(int *)((int)_local_14 + 0x18);
    uVar11 = *(undefined2 *)((int)_local_14 + 0x1a);
    local_4c = *(undefined2 *)(iVar7 + 0x10);
    uStack_4a = *(undefined2 *)(iVar7 + 0x12);
    uStack_48 = *(undefined2 *)(iVar7 + 0x14);
    uStack_46 = *(undefined2 *)(iVar7 + 0x16);
    uVar11 = (undefined2)((ulong)_local_a >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x24) + 0x44);
    (*(code *)*puVar1)();
    uVar11 = (undefined2)((ulong)_local_a >> 0x10);
    local_65 = 0;
    iVar7 = *(int *)((int)_local_a + 4);
    uVar11 = *(undefined2 *)((int)_local_a + 6);
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)*(undefined2 *)(iVar7 + 8);
    lVar14 = (*(code *)*puVar1)();
    local_c = (uint)lVar14;
    if (lVar14 == 0) {
      lVar14 = (*(code *)*(undefined2 *)(*local_20 + 0x18))();
      local_c = (uint)lVar14;
      if (lVar14 == 0) {
        lVar14 = (*(code *)*(undefined2 *)(*local_24 + 0x2c))();
        local_c = (uint)lVar14;
        if (lVar14 == 0) {
          (*(code *)*(undefined2 *)(*local_28 + 0x30))();
          uVar11 = (undefined2)((ulong)_local_a >> 0x10);
          iVar7 = *(int *)((int)_local_a + 4);
          uVar11 = *(undefined2 *)((int)_local_a + 6);
          puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(iVar7 + 0x24) + 0x20);
          uVar15 = (*(code *)*puVar1)();
          local_c = (uint)uVar15;
          if (uVar15 == 0) {
            uVar11 = (undefined2)((ulong)_local_a >> 0x10);
            iVar7 = *(int *)((int)_local_a + 4);
            uVar11 = *(undefined2 *)((int)_local_a + 6);
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar7 + 0x24) + 0x20);
            uVar15 = (*(code *)*puVar1)();
          }
          local_c = (uint)uVar15;
          pcVar13 = unaff_CS;
          if (uVar15 == 0) {
            if (local_1a == 0 && local_1c == 0) {
              puVar1 = (undefined2 *)((int)*(undefined4 *)local_28 + 0x24);
              uVar15 = (*(code *)*puVar1)();
              local_c = (uint)uVar15;
              if (uVar15 == 0) {
                uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                iVar7 = *(int *)((int)_local_a + 4);
                uVar11 = *(undefined2 *)((int)_local_a + 6);
                puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar7 + 0x24) + 0x20);
                uVar15 = (*(code *)*puVar1)();
                local_c = (uint)uVar15;
                if (uVar15 == 0) {
                  uVar15 = (*(code *)*(undefined2 *)(*local_28 + 0x38))();
                  local_c = (uint)uVar15;
                  if (uVar15 == 0) {
                    uVar15 = (*(code *)*(undefined2 *)(*local_28 + 0x34))();
                  }
                }
              }
            }
            else {
              uVar15 = (*(code *)*(undefined2 *)(*local_28 + 0x34))();
              local_c = (uint)uVar15;
              if (uVar15 == 0) {
                puVar1 = (undefined2 *)
                         (*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x30) + 0x14);
                uVar15 = (*(code *)*puVar1)();
                local_c = (uint)uVar15;
                if (uVar15 == 0) {
                  uVar15 = (*(code *)*(undefined2 *)(*local_2c + 0x14))();
                  local_c = (uint)uVar15;
                  if (uVar15 == 0) {
                    uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                    iVar7 = *(int *)((int)_local_a + 4);
                    uVar11 = *(undefined2 *)((int)_local_a + 6);
                    puVar1 = (undefined2 *)
                             ((int)*(undefined4 *)*(undefined2 *)(iVar7 + 0x30) + 0x18);
                    uVar15 = (*(code *)*puVar1)();
                  }
                }
              }
            }
            local_c = (uint)uVar15;
            if (uVar15 == 0) {
              uVar12 = (undefined2)((ulong)_local_10 >> 0x10);
              uVar11 = *(undefined2 *)((int)_local_10 + 0x3e);
              iVar7 = *(int *)((int)_local_10 + 0x3c);
              iVar8 = *(int *)(iVar7 + 0x1a);
              uVar6 = FUN_1000_0290();
              uVar3 = *(uint *)(iVar7 + 0x2c);
              local_18 = uVar6 + 0x38 + uVar3 * 4;
              pcVar13 = (char *)s__SmackClose_4_1018_1018 + 8;
              iVar7 = GLOBALALLOC(unaff_CS,local_18,
                                  iVar8 + (uint)(0xffc7 < uVar6) +
                                  (*(int *)(iVar7 + 0x2e) * 2 + (uint)CARRY2(uVar3,uVar3)) * 2 +
                                  (uint)CARRY2(uVar3 * 2,uVar3 * 2) +
                                  (uint)CARRY2(uVar6 + 0x38,uVar3 * 4));
              uVar15 = (ulong)local_c;
              if (iVar7 != 0) {
                uVar15 = (ulong)local_c;
                if (local_c == 0) {
                  uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                  iVar8 = *(int *)((int)_local_a + 4);
                  uVar11 = *(undefined2 *)((int)_local_a + 6);
                  uVar12 = *(undefined2 *)(iVar8 + 0x26);
                  puVar4 = (undefined4 *)*(undefined2 *)(iVar8 + 0x24);
                  puVar1 = (undefined2 *)((int)*puVar4 + 0x20);
                  uVar15 = (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,puVar4,uVar12,
                                              0x14fe,(char *)s__SmackClose_4_1018_1018,&local_34);
                }
                local_c = (uint)uVar15;
                if (uVar15 == 0) {
                  uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                  iVar8 = *(int *)((int)_local_a + 4);
                  uVar11 = *(undefined2 *)((int)_local_a + 6);
                  uVar12 = *(undefined2 *)(iVar8 + 0x26);
                  puVar4 = (undefined4 *)*(undefined2 *)(iVar8 + 0x24);
                  puVar1 = (undefined2 *)((int)*puVar4 + 100);
                  uVar15 = (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,puVar4,uVar12,
                                              &stack0xfe1c);
                }
                local_c = (uint)uVar15;
                if (uVar15 == 0) {
                  (*(code *)*(undefined2 *)(*local_2c + 0x10))
                            ((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_2c,local_2c._2_2_,
                             local_34,local_32,local_44);
                  uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                  iVar8 = *(int *)((int)_local_a + 4);
                  uVar11 = *(undefined2 *)((int)_local_a + 6);
                  uVar12 = *(undefined2 *)(iVar8 + 0x26);
                  puVar4 = (undefined4 *)*(undefined2 *)(iVar8 + 0x24);
                  puVar1 = (undefined2 *)((int)*puVar4 + 0x30);
                  (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,puVar4,uVar12,local_44);
                }
                _WSPRINTF((char *)s__SmackClose_4_1018_1018 + 8,local_164);
                (*(code *)*(undefined2 *)(*local_28 + 0x30))
                          ((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_28,local_28._2_2_,
                           local_164);
                if (local_1a != 0 || local_1c != 0) {
                  puVar1 = (undefined2 *)((int)*(undefined4 *)local_28 + 0x3c);
                  (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_28,
                                     local_28._2_2_,local_1c,local_1a);
                }
                FUN_1000_a6b0();
                piVar5 = (int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x30);
                uVar11 = *(undefined2 *)(*(int *)(local_a + 4) + 0x32);
                puVar1 = (undefined2 *)(*piVar5 + 0x14);
                (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,piVar5,uVar11,local_38,
                                   local_36,local_3c,local_3a,iVar7,
                                   (char *)s__SmackClose_4_1018_1018,1,0,0,0,local_64);
                uVar16 = (*(code *)*(undefined2 *)(*local_2c + 0x18))
                                   ((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_2c,
                                    local_2c._2_2_,local_64);
                local_c = (uint)uVar16;
                pcVar13 = (char *)s__SmackClose_4_1018_1018 + 8;
                GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8);
                uVar15 = CONCAT22((int)((ulong)uVar16 >> 0x10),local_c);
              }
            }
            local_c = (uint)uVar15;
            if ((local_2c._2_2_ != 0) || ((int *)local_2c != (int *)0x0)) {
              puVar1 = (undefined2 *)((int)*(undefined4 *)local_2c + 8);
              (*(code *)*puVar1)(pcVar13,(int *)local_2c,local_2c._2_2_);
              uVar15 = CONCAT22((int)(uVar15 >> 0x10),local_c);
            }
          }
          local_c = (uint)uVar15;
          unaff_CS = pcVar13;
          if (uVar15 == 0) {
            (*(code *)*(undefined2 *)(*local_28 + 0x30))
                      (pcVar13,(int *)local_28,local_28._2_2_,&stack0xfe1c);
            unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
            _WSPRINTF(pcVar13,local_164);
            (*(code *)*(undefined2 *)(*local_28 + 0x30))
                      ((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_28,local_28._2_2_,
                       local_164);
            if (local_1a != 0 || local_1c != 0) {
              uVar16 = (*(code *)*(undefined2 *)(*local_28 + 0x34))
                                 ((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_28,
                                  local_28._2_2_,local_1c,local_1a,&local_2c);
              iVar7 = (int)((ulong)uVar16 >> 0x10);
              local_16 = (int)uVar16;
              unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
              local_c = local_16;
              _WSPRINTF((char *)s__SmackClose_4_1018_1018 + 8,local_164);
              lVar14 = CONCAT22(iVar7,local_c);
              if ((iVar7 == 0) && (lVar14 = CONCAT22(iVar7,local_c), local_16 == 0)) {
                uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                iVar7 = *(int *)((int)_local_a + 4);
                uVar11 = *(undefined2 *)((int)_local_a + 6);
                uVar12 = *(undefined2 *)(iVar7 + 0x26);
                puVar4 = (undefined4 *)*(undefined2 *)(iVar7 + 0x24);
                puVar1 = (undefined2 *)((int)*puVar4 + 0x20);
                lVar14 = (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,puVar4,uVar12,
                                            0x14fe,(char *)s__SmackClose_4_1018_1018,&local_34);
              }
              local_c = (uint)lVar14;
              if (lVar14 == 0) {
                uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                iVar7 = *(int *)((int)_local_a + 4);
                uVar11 = *(undefined2 *)((int)_local_a + 6);
                uVar12 = *(undefined2 *)(iVar7 + 0x26);
                puVar4 = (undefined4 *)*(undefined2 *)(iVar7 + 0x24);
                puVar1 = (undefined2 *)((int)*puVar4 + 100);
                lVar14 = (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,puVar4,uVar12,
                                            local_164);
              }
              local_c = (uint)lVar14;
              if (lVar14 == 0) {
                (*(code *)*(undefined2 *)(*local_2c + 0x10))
                          ((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_2c,local_2c._2_2_,
                           local_34,local_32,local_44);
                uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                iVar7 = *(int *)((int)_local_a + 4);
                uVar11 = *(undefined2 *)((int)_local_a + 6);
                uVar12 = *(undefined2 *)(iVar7 + 0x26);
                puVar4 = (undefined4 *)*(undefined2 *)(iVar7 + 0x24);
                puVar1 = (undefined2 *)((int)*puVar4 + 0x30);
                local_c = (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,puVar4,uVar12,
                                             local_44);
              }
            }
          }
          if ((local_2c._2_2_ != 0) || ((int *)local_2c != (int *)0x0)) {
            (*(code *)*(undefined2 *)(*local_2c + 8))(unaff_CS,(int *)local_2c,local_2c._2_2_);
          }
          puVar1 = (undefined2 *)((int)*(undefined4 *)local_28 + 8);
          (*(code *)*puVar1)(unaff_CS,(int *)local_28,local_28._2_2_);
        }
        (*(code *)*(undefined2 *)(*local_24 + 8))(unaff_CS,(int *)local_24,local_24._2_2_);
      }
      (*(code *)*(undefined2 *)(*local_20 + 8))(unaff_CS,(int *)local_20,local_20._2_2_);
    }
  }
  return local_c;
}



/* ==== FUN_1000_5d30 @ 1000:5d30 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_5d30(void)
 * body: 1000:5d30-1000:628e
 */

undefined2 __cdecl16far FUN_1000_5d30(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int in_AX;
  undefined2 uVar4;
  undefined2 in_CX;
  int iVar5;
  undefined2 in_DX;
  undefined2 in_BX;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  char *unaff_CS;
  undefined2 unaff_SS;
  long lVar11;
  long lVar12;
  undefined2 local_c8 [63];
  undefined1 local_49;
  undefined2 local_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 uStack_10;
  int local_e;
  undefined2 uStack_c;
  int local_a;
  undefined2 uStack_8;
  
  _local_e = CONCAT22(in_DX,in_AX);
  _local_12 = CONCAT22(in_CX,in_BX);
  iVar7 = *(int *)(in_AX + 4);
  puVar9 = local_c8;
  _local_a = CONCAT22(*(undefined2 *)(in_AX + 6),iVar7);
  local_20 = (int *)0x0;
  local_24 = (int *)0x0;
  puVar8 = (undefined2 *)&DAT_1018_0890;
  local_28 = (int *)0x0;
  for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  local_28 = (int *)((ulong)local_28 & 0xffff);
  puVar9 = (undefined2 *)&stack0xfeb8;
  puVar8 = (undefined2 *)&DAT_1018_0910;
  local_18 = (int *)0x0;
  for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  local_16 = 0;
  if ((((*(int *)(iVar7 + 0x46) == 0) && (*(int *)(iVar7 + 0x44) == 0)) ||
      ((*(int *)(iVar7 + 0x3e) == 0 && (*(int *)(iVar7 + 0x3c) == 0)))) ||
     ((*(int *)(iVar7 + 0x4a) == 0 && (*(int *)(iVar7 + 0x48) == 0)))) {
    uVar4 = 10;
  }
  else {
    uVar4 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar4 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_30 = *(undefined2 *)(iVar7 + 8);
    uStack_2e = *(undefined2 *)(iVar7 + 10);
    uStack_2c = *(undefined2 *)(iVar7 + 0xc);
    uStack_2a = *(undefined2 *)(iVar7 + 0xe);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x44);
    (*(code *)*puVar1)();
    uVar4 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar4 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_30 = *(undefined2 *)(iVar7 + 0x10);
    uStack_2e = *(undefined2 *)(iVar7 + 0x12);
    uStack_2c = *(undefined2 *)(iVar7 + 0x14);
    uStack_2a = *(undefined2 *)(iVar7 + 0x16);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x44);
    (*(code *)*puVar1)();
    uVar4 = (undefined2)((ulong)_local_12 >> 0x10);
    local_49 = 0;
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar4 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_30 = *(undefined2 *)(iVar7 + 0x18);
    uStack_2e = *(undefined2 *)(iVar7 + 0x1a);
    uStack_2c = *(undefined2 *)(iVar7 + 0x1c);
    uStack_2a = *(undefined2 *)(iVar7 + 0x1e);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    uVar4 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar4 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_30 = *(undefined2 *)(iVar7 + 0x20);
    uStack_2e = *(undefined2 *)(iVar7 + 0x22);
    uStack_2c = *(undefined2 *)(iVar7 + 0x24);
    uStack_2a = *(undefined2 *)(iVar7 + 0x26);
    uVar4 = (undefined2)((ulong)_local_e >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    uVar4 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar4 = *(undefined2 *)((int)_local_12 + 0x1a);
    iVar5 = local_e;
    local_30 = *(undefined2 *)(iVar7 + 0x28);
    uStack_2e = *(undefined2 *)(iVar7 + 0x2a);
    uStack_2c = *(undefined2 *)(iVar7 + 0x2c);
    uStack_2a = *(undefined2 *)(iVar7 + 0x2e);
    uVar4 = (undefined2)((ulong)_local_e >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    uVar10 = (undefined2)((ulong)_local_e >> 0x10);
    uVar4 = *(undefined2 *)((int)_local_e + 6);
    puVar1 = (undefined2 *)*(undefined2 *)*(undefined2 *)(*(int *)(iVar5 + 4) + 8);
    lVar11 = (*(code *)*puVar1)();
    if (lVar11 == 0) {
      lVar11 = (*(code *)*(undefined2 *)(*local_20 + 0x18))();
      if (lVar11 == 0) {
        lVar11 = (*(code *)*(undefined2 *)(*local_24 + 0x2c))();
        if (lVar11 == 0) {
          lVar11 = (*(code *)*(undefined2 *)(*local_28 + 0x30))();
          if ((lVar11 == 0) &&
             (lVar11 = (*(code *)*(undefined2 *)(*local_28 + 0x34))(), lVar11 == 0)) {
            uVar4 = (undefined2)((ulong)_local_e >> 0x10);
            iVar7 = *(int *)((int)_local_e + 4);
            uVar4 = *(undefined2 *)((int)_local_e + 6);
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar7 + 0x24) + 0x20);
            lVar11 = (*(code *)*puVar1)();
            if (lVar11 == 0) {
              uVar4 = (undefined2)((ulong)_local_e >> 0x10);
              iVar7 = *(int *)((int)_local_e + 4);
              uVar4 = *(undefined2 *)((int)_local_e + 6);
              puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar7 + 0x24) + 0x20);
              lVar11 = (*(code *)*puVar1)();
            }
            if (lVar11 == 0) {
              puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x30) + 0x14);
              lVar11 = (*(code *)*puVar1)();
              if ((lVar11 == 0) &&
                 (puVar1 = (undefined2 *)((int)*(undefined4 *)local_18 + 0x14),
                 lVar11 = (*(code *)*puVar1)(), lVar11 == 0)) {
                unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
                lVar12 = GLOBALLOCK();
                if (lVar12 != 0) {
                  local_14 = *(undefined2 *)((int)_local_a + 0x44);
                  FUN_1000_a4d0();
                  uVar10 = (undefined2)((ulong)_local_a >> 0x10);
                  iVar6 = (int)_local_a;
                  iVar7 = *(int *)(iVar6 + 0x3e);
                  iVar5 = *(int *)(iVar6 + 0x3c);
                  uVar4 = *(undefined2 *)(iVar6 + 0x46);
                  iVar3 = *(int *)(iVar6 + 0x44);
                  *(undefined2 *)(iVar6 + 100) = 1;
                  *(undefined2 *)(iVar6 + 0x66) = 0;
                  SMACKBUFFERNEWPALETTE(6,iVar3 + 0x3c,uVar4,iVar5,iVar7);
                  *(undefined2 *)((int)_local_a + 0x7c) = 1;
                  unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
                  GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8);
                }
              }
            }
            (*(code *)*(undefined2 *)(*local_18 + 8))(unaff_CS,local_18,local_16);
          }
          (*(code *)*(undefined2 *)(*local_28 + 8))(unaff_CS,(int *)local_28,local_28._2_2_);
        }
        puVar1 = (undefined2 *)((int)*(undefined4 *)local_24 + 8);
        (*(code *)*puVar1)(unaff_CS,(int *)local_24,local_24._2_2_);
      }
      (*(code *)*(undefined2 *)(*local_20 + 8))(unaff_CS,(int *)local_20,local_20._2_2_);
    }
    uVar4 = (undefined2)lVar11;
    if (lVar11 == 0) {
      uVar10 = (undefined2)((ulong)_local_a >> 0x10);
      iVar7 = (int)_local_a;
      if ((*(int *)(iVar7 + 0x46) != 0) || (*(int *)(iVar7 + 0x44) != 0)) {
        *(undefined2 *)(iVar7 + 0x7a) = 1;
      }
    }
  }
  return uVar4;
}



/* ==== FUN_1000_6290 @ 1000:6290 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6290(void)
 * body: 1000:6290-1000:65c8
 */

undefined2 __cdecl16far FUN_1000_6290(void)

{
  int *piVar1;
  undefined2 *puVar2;
  int in_AX;
  undefined2 uVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined1 local_476 [1024];
  undefined1 local_76 [4];
  int local_72;
  int local_70;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_a;
  undefined2 local_8;
  
  local_8 = *(undefined2 *)(in_AX + 6);
  iVar4 = *(int *)(in_AX + 4);
  if ((*(int *)(iVar4 + 0x4a) == 0) && (*(int *)(iVar4 + 0x48) == 0)) {
    uVar3 = 0;
  }
  else {
    local_a = in_DX;
    SMACKSUMMARY((uint)local_76,unaff_SS,CONCAT22(*(int *)(iVar4 + 0x4a),*(int *)(iVar4 + 0x48)));
    if (local_70 == 0 && local_72 == 0) {
      _WSPRINTF();
    }
    else {
      FUN_1000_65d0();
      FUN_1000_6610();
      _WSPRINTF();
    }
    FUN_1000_65d0();
    FUN_1000_6610();
    FUN_1000_65d0();
    FUN_1000_6610();
    FUN_1000_0290();
    FUN_1000_65d0();
    FUN_1000_0290();
    FUN_1000_6610();
    FUN_1000_0290();
    FUN_1000_65d0();
    FUN_1000_0290();
    FUN_1000_6610();
    FUN_1000_0290();
    FUN_1000_65d0();
    FUN_1000_0290();
    FUN_1000_6610();
    FUN_1000_0290();
    FUN_1000_65d0();
    FUN_1000_0290();
    FUN_1000_6610();
    FUN_1000_65d0();
    FUN_1000_6610();
    FUN_1000_6610();
    local_12 = *(undefined2 *)(iVar4 + 0x88);
    local_10 = *(undefined2 *)(iVar4 + 0x8a);
    FUN_1000_0290();
    FUN_1000_65d0();
    local_10 = *(undefined2 *)(iVar4 + 0x88);
    FUN_1000_0290();
    FUN_1000_6610();
    iVar4 = _WSPRINTF((char *)s__SmackClose_4_1018_1018 + 8,local_476);
    if (0x400 < iVar4) {
      return 2;
    }
    piVar1 = (int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24);
    uVar3 = *(undefined2 *)(*(int *)(in_AX + 4) + 0x26);
    puVar2 = (undefined2 *)(*piVar1 + 100);
    uVar3 = (*(code *)*puVar2)((char *)s__SmackClose_4_1018_1018 + 8,piVar1,uVar3,local_476);
  }
  return uVar3;
}



/* ==== FUN_1000_65d0 @ 1000:65d0 ==== 
 * signature: undefined __cdecl16far FUN_1000_65d0(void)
 * body: 1000:65d0-1000:6603
 */

void __cdecl16far FUN_1000_65d0(void)

{
  FUN_1000_0325();
  FUN_1000_0290();
  FUN_1000_0325();
  return;
}



/* ==== FUN_1000_6610 @ 1000:6610 ==== 
 * signature: undefined __cdecl16far FUN_1000_6610(void)
 * body: 1000:6610-1000:6622
 */

void __cdecl16far FUN_1000_6610(void)

{
  FUN_1000_0325();
  return;
}



/* ==== FUN_1000_6630 @ 1000:6630 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6630(void)
 * body: 1000:6630-1000:671a
 */

undefined2 __cdecl16far FUN_1000_6630(void)

{
  int in_AX;
  int iVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  int in_BX;
  undefined2 uVar4;
  char *unaff_CS;
  undefined2 unaff_SS;
  int *piVar5;
  undefined2 uVar6;
  undefined1 local_26 [18];
  undefined2 local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  
  uStack_a = *(undefined2 *)(in_AX + 6);
  local_c = *(int *)(in_AX + 4);
  local_14 = DAT_1018_088c;
  local_12 = DAT_1018_088e;
  local_e = in_BX;
  local_8 = in_DX;
  if (*(int *)(local_c + 0x74) == 0) {
    iVar3 = 0;
    piVar5 = (int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24);
    uVar6 = *(undefined2 *)(*(int *)(in_AX + 4) + 0x26);
    iVar2 = 0;
    iVar1 = *piVar5;
  }
  else {
    while( true ) {
      iVar1 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_26,unaff_SS);
      if (iVar1 == 0) break;
      TRANSLATEMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_26);
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      DISPATCHMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_26);
    }
    FUN_1000_a230();
    iVar2 = *(int *)(local_c + 0x5e) - local_12;
    uVar4 = (undefined2)((ulong)*(undefined4 *)(in_AX + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(in_AX + 4);
    uVar6 = *(undefined2 *)(iVar1 + 0x26);
    piVar5 = (int *)*(undefined2 *)(iVar1 + 0x24);
    iVar1 = *piVar5;
    iVar3 = iVar2 >> 0xf;
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    local_10 = iVar1;
  }
  (*(code *)*(undefined2 *)(iVar1 + 0x58))(unaff_CS,piVar5,uVar6,iVar2,iVar3,local_e + 0xc);
  return 0;
}



/* ==== FUN_1000_6720 @ 1000:6720 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6720(void)
 * body: 1000:6720-1000:680a
 */

undefined2 __cdecl16far FUN_1000_6720(void)

{
  int in_AX;
  int iVar1;
  int iVar2;
  undefined2 in_DX;
  int iVar3;
  int in_BX;
  undefined2 uVar4;
  char *unaff_CS;
  undefined2 unaff_SS;
  int *piVar5;
  undefined2 uVar6;
  undefined1 local_26 [18];
  int local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  
  uStack_a = *(undefined2 *)(in_AX + 6);
  local_c = *(int *)(in_AX + 4);
  local_14 = DAT_1018_0888;
  local_12 = DAT_1018_088a;
  local_e = in_BX;
  local_8 = in_DX;
  if (*(int *)(local_c + 0x74) == 0) {
    iVar3 = 0;
    piVar5 = (int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24);
    uVar6 = *(undefined2 *)(*(int *)(in_AX + 4) + 0x26);
    iVar2 = 0;
    iVar1 = *piVar5;
  }
  else {
    while( true ) {
      iVar1 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_26,unaff_SS);
      if (iVar1 == 0) break;
      TRANSLATEMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_26);
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      DISPATCHMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_26);
    }
    FUN_1000_a230();
    iVar2 = *(int *)(local_c + 0x5c) - local_14;
    uVar4 = (undefined2)((ulong)*(undefined4 *)(in_AX + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(in_AX + 4);
    uVar6 = *(undefined2 *)(iVar1 + 0x26);
    piVar5 = (int *)*(undefined2 *)(iVar1 + 0x24);
    iVar1 = *piVar5;
    iVar3 = iVar2 >> 0xf;
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    local_10 = iVar1;
  }
  (*(code *)*(undefined2 *)(iVar1 + 0x58))(unaff_CS,piVar5,uVar6,iVar2,iVar3,local_e + 0xc);
  return 0;
}



/* ==== FUN_1000_6810 @ 1000:6810 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6810(void)
 * body: 1000:6810-1000:68d8
 */

undefined2 __cdecl16far FUN_1000_6810(void)

{
  int *piVar1;
  undefined2 *puVar2;
  int in_AX;
  int iVar3;
  undefined2 in_DX;
  int iVar4;
  int in_BX;
  int iVar5;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar6;
  char *local_26 [9];
  undefined2 local_14;
  int local_12;
  undefined2 local_10;
  int local_e;
  undefined2 local_c;
  int local_a;
  undefined2 local_8;
  
  local_14 = DAT_1018_0880;
  local_12 = DAT_1018_0882;
  local_10 = DAT_1018_0884;
  local_e = DAT_1018_0886;
  iVar3 = 0;
  iVar4 = 0;
  local_a = in_BX;
  local_8 = in_DX;
  if (*(int *)((int)*(undefined4 *)(in_AX + 4) + 0x74) != 0) {
    while( true ) {
      uVar6 = 0;
      iVar3 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_26,unaff_SS);
      if (iVar3 == 0) break;
      TRANSLATEMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_26);
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      DISPATCHMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_26);
    }
    local_26[0] = (char *)s__SmackClose_4_1018_1018 + 8;
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    GETCURSORPOS(uVar6,&local_14);
    FUN_1000_a230();
    iVar3 = local_12 - local_e;
    iVar4 = iVar3 >> 0xf;
  }
  uVar6 = (undefined2)((ulong)*(undefined4 *)(in_AX + 4) >> 0x10);
  iVar5 = (int)*(undefined4 *)(in_AX + 4);
  local_c = *(undefined2 *)(iVar5 + 0x26);
  piVar1 = (int *)*(undefined2 *)(iVar5 + 0x24);
  puVar2 = (undefined2 *)(*piVar1 + 0x58);
  (*(code *)*puVar2)(unaff_CS,piVar1,local_c,iVar3,iVar4,local_a + 0xc);
  return 0;
}



/* ==== FUN_1000_68e0 @ 1000:68e0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_68e0(void)
 * body: 1000:68e0-1000:69a8
 */

undefined2 __cdecl16far FUN_1000_68e0(void)

{
  int *piVar1;
  undefined2 *puVar2;
  int in_AX;
  int iVar3;
  undefined2 in_DX;
  int iVar4;
  int in_BX;
  int iVar5;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar6;
  char *local_26 [9];
  int local_14;
  undefined2 local_12;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  undefined2 local_8;
  
  local_14 = DAT_1018_0878;
  local_12 = DAT_1018_087a;
  local_10 = DAT_1018_087c;
  local_e = DAT_1018_087e;
  iVar3 = 0;
  iVar4 = 0;
  local_a = in_BX;
  local_8 = in_DX;
  if (*(int *)((int)*(undefined4 *)(in_AX + 4) + 0x74) != 0) {
    while( true ) {
      uVar6 = 0;
      iVar3 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_26,unaff_SS);
      if (iVar3 == 0) break;
      TRANSLATEMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_26);
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      DISPATCHMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_26);
    }
    local_26[0] = (char *)s__SmackClose_4_1018_1018 + 8;
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    GETCURSORPOS(uVar6,&local_14);
    FUN_1000_a230();
    iVar3 = local_14 - local_10;
    iVar4 = iVar3 >> 0xf;
  }
  uVar6 = (undefined2)((ulong)*(undefined4 *)(in_AX + 4) >> 0x10);
  iVar5 = (int)*(undefined4 *)(in_AX + 4);
  local_c = *(undefined2 *)(iVar5 + 0x26);
  piVar1 = (int *)*(undefined2 *)(iVar5 + 0x24);
  puVar2 = (undefined2 *)(*piVar1 + 0x58);
  (*(code *)*puVar2)(unaff_CS,piVar1,local_c,iVar3,iVar4,local_a + 0xc);
  return 0;
}



/* ==== FUN_1000_69b0 @ 1000:69b0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_69b0(void)
 * body: 1000:69b0-1000:6a33
 */

undefined2 __cdecl16far FUN_1000_69b0(void)

{
  undefined2 uVar1;
  int in_AX;
  undefined2 in_DX;
  int iVar2;
  
  uVar1 = *(undefined2 *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  if ((*(int *)(iVar2 + 0x4a) == 0) && (*(int *)(iVar2 + 0x48) == 0)) {
    iVar2 = *(int *)*(undefined2 *)(iVar2 + 0x24);
  }
  else {
    iVar2 = *(int *)*(undefined2 *)(iVar2 + 0x24);
  }
  (*(code *)*(undefined2 *)(iVar2 + 0x58))();
  return 0;
}



/* ==== FUN_1000_6a40 @ 1000:6a40 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6a40(void)
 * body: 1000:6a40-1000:6ac3
 */

undefined2 __cdecl16far FUN_1000_6a40(void)

{
  undefined2 uVar1;
  int in_AX;
  undefined2 in_DX;
  int iVar2;
  
  uVar1 = *(undefined2 *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  if ((*(int *)(iVar2 + 0x4a) == 0) && (*(int *)(iVar2 + 0x48) == 0)) {
    iVar2 = *(int *)*(undefined2 *)(iVar2 + 0x24);
  }
  else {
    iVar2 = *(int *)*(undefined2 *)(iVar2 + 0x24);
  }
  (*(code *)*(undefined2 *)(iVar2 + 0x58))();
  return 0;
}



/* ==== FUN_1000_6ad0 @ 1000:6ad0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6ad0(void)
 * body: 1000:6ad0-1000:6b53
 */

undefined2 __cdecl16far FUN_1000_6ad0(void)

{
  undefined2 uVar1;
  int in_AX;
  undefined2 in_DX;
  int iVar2;
  
  uVar1 = *(undefined2 *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  if ((*(int *)(iVar2 + 0x4a) == 0) && (*(int *)(iVar2 + 0x48) == 0)) {
    iVar2 = *(int *)*(undefined2 *)(iVar2 + 0x24);
  }
  else {
    iVar2 = *(int *)*(undefined2 *)(iVar2 + 0x24);
  }
  (*(code *)*(undefined2 *)(iVar2 + 0x58))();
  return 0;
}



/* ==== FUN_1000_6b60 @ 1000:6b60 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6b60(void)
 * body: 1000:6b60-1000:6beb
 */

undefined2 __cdecl16far FUN_1000_6b60(void)

{
  undefined2 uVar1;
  int in_AX;
  undefined2 in_DX;
  int iVar2;
  
  uVar1 = *(undefined2 *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  if ((*(int *)(iVar2 + 0x4a) == 0) && (*(int *)(iVar2 + 0x48) == 0)) {
    iVar2 = *(int *)*(undefined2 *)(iVar2 + 0x24);
  }
  else {
    iVar2 = *(int *)*(undefined2 *)(iVar2 + 0x24);
  }
  (*(code *)*(undefined2 *)(iVar2 + 0x58))();
  return 0;
}



/* ==== FUN_1000_6bf0 @ 1000:6bf0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6bf0(void)
 * body: 1000:6bf0-1000:6cd8
 */

undefined2 __cdecl16far FUN_1000_6bf0(void)

{
  int iVar1;
  undefined2 *puVar2;
  int in_AX;
  uint uVar3;
  undefined2 in_DX;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = *(undefined2 *)(in_AX + 6);
  iVar5 = *(int *)(in_AX + 4);
  iVar1 = *(int *)(iVar5 + 0x48);
  if ((*(int *)(iVar5 + 0x4a) == 0) && (iVar1 == 0)) {
    puVar2 = (undefined2 *)(*(int *)*(undefined2 *)(iVar5 + 0x24) + 0x58);
    (*(code *)*puVar2)();
  }
  else {
    uVar3 = *(uint *)(iVar1 + 0x12);
    if (uVar3 < 0x8000) {
      iVar4 = FUN_1000_0290();
    }
    else {
      iVar4 = ~*(uint *)(iVar1 + 0x10) + 1;
      uVar3 = ~uVar3 + (uint)(0xfffe < ~*(uint *)(iVar1 + 0x10));
    }
    if (uVar3 != 0 || iVar4 != 0) {
      FUN_1000_0325();
    }
    uVar6 = (undefined2)((ulong)*(undefined4 *)(in_AX + 4) >> 0x10);
    iVar5 = (int)*(undefined4 *)(in_AX + 4);
    puVar2 = (undefined2 *)(*(int *)*(undefined2 *)(iVar5 + 0x24) + 0x58);
    (*(code *)*puVar2)();
  }
  return 0;
}



/* ==== FUN_1000_6ce0 @ 1000:6ce0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6ce0(void)
 * body: 1000:6ce0-1000:6df1
 */

undefined2 __cdecl16far FUN_1000_6ce0(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int in_AX;
  undefined2 uVar6;
  undefined2 in_DX;
  uint local_18;
  int local_16;
  uint local_10;
  
  iVar1 = *(int *)(in_AX + 4);
  uVar2 = *(undefined2 *)(in_AX + 6);
  if ((*(int *)(iVar1 + 0x4a) == 0) && (*(int *)(iVar1 + 0x48) == 0)) {
    uVar6 = 10;
  }
  else {
    puVar5 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
    uVar6 = (*(code *)*puVar5)();
    if ((local_16 < 1) && (local_16 != 0)) {
      return 0x7d8;
    }
    uVar3 = *(undefined2 *)(iVar1 + 0x4a);
    iVar4 = *(int *)(iVar1 + 0x48);
    local_10 = local_18;
    if ((*(int *)(iVar4 + 0xe) == 0) && (*(uint *)(iVar4 + 0xc) < local_18)) {
      local_10 = *(uint *)(iVar4 + 0xc);
    }
    SMACKGOTO();
    *(uint *)(iVar1 + 0x4c) = local_10;
    *(undefined2 *)(iVar1 + 0x4e) = 0;
  }
  return uVar6;
}



/* ==== FUN_1000_6e00 @ 1000:6e00 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_6e00(void)
 * body: 1000:6e00-1000:6ff0
 */

undefined2 __cdecl16far FUN_1000_6e00(void)

{
  int iVar1;
  int iVar2;
  int in_AX;
  int iVar3;
  int in_DX;
  undefined2 unaff_SS;
  undefined1 local_20 [2];
  int local_1e;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  undefined2 local_8;
  
  local_e = 0;
  local_8 = *(undefined2 *)(in_AX + 6);
  iVar1 = *(int *)(in_AX + 4);
  local_c = 0;
  local_a = in_DX;
  if ((*(int *)(iVar1 + 0x74) != 0) && ((DAT_1018_0092 == 0 || (DAT_1018_0090 == 1)))) {
    iVar3 = FUN_1000_a0e0();
    SETFOCUS();
    DESTROYWINDOW((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)(iVar1 + 0x74),iVar3);
    while( true ) {
      do {
        iVar3 = PEEKMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,1,0,0,0,local_20,unaff_SS);
      } while (iVar3 == 0);
      if (local_1e == 0x12) break;
      TRANSLATEMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_20);
      DISPATCHMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_20);
    }
  }
  if ((((*(int *)(iVar1 + 0x3e) != 0) || (*(int *)(iVar1 + 0x3c) != 0)) && (DAT_1018_008e == 0)) &&
     (DAT_1018_008c == 0)) {
    SMACKBUFFERCLOSE(*(int *)(iVar1 + 0x3c),*(int *)(iVar1 + 0x3e));
  }
  if ((*(int *)(iVar1 + 0x42) != 0) || (*(int *)(iVar1 + 0x40) != 0)) {
    SMACKBUFFERCLOSE(*(int *)(iVar1 + 0x40),*(int *)(iVar1 + 0x42));
  }
  if ((*(int *)(iVar1 + 0x46) != 0) || (*(int *)(iVar1 + 0x44) != 0)) {
    SMACKBUFFERCLOSE(*(int *)(iVar1 + 0x44),*(int *)(iVar1 + 0x46));
  }
  if ((*(int *)(iVar1 + 0x4a) != 0) || (*(int *)(iVar1 + 0x48) != 0)) {
    SMACKCLOSE(*(int *)(iVar1 + 0x48),*(int *)(iVar1 + 0x4a));
  }
  iVar3 = 0;
  do {
    if ((*(int *)((int)(undefined2 *)&DAT_1018_1a32 + iVar3) == local_a) &&
       (*(int *)((int)(undefined2 *)&DAT_1018_1a30 + iVar3) == in_AX)) {
      *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a30 + iVar3) = 0;
      *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a34 + iVar3) = 0;
      *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a32 + iVar3) = 0;
    }
    iVar3 = iVar3 + 8;
  } while (iVar3 != 0x80);
  *(undefined2 *)(iVar1 + 0x3c) = 0;
  *(undefined2 *)(iVar1 + 0x3e) = 0;
  *(undefined2 *)(iVar1 + 0x40) = 0;
  *(undefined2 *)(iVar1 + 0x42) = 0;
  *(undefined2 *)(iVar1 + 0x44) = 0;
  *(undefined2 *)(iVar1 + 0x46) = 0;
  *(undefined2 *)(iVar1 + 0x48) = 0;
  *(undefined2 *)(iVar1 + 0x4a) = 0;
  *(undefined2 *)(iVar1 + 0x74) = 0;
  iVar2 = DAT_1018_009a;
  *(undefined2 *)(iVar1 + 100) = 0;
  iVar3 = DAT_1018_0098;
  *(undefined2 *)(iVar1 + 0x66) = 0;
  if (iVar2 == 0 && iVar3 == 0) {
    if ((DAT_1018_0096 != 0 || DAT_1018_0094 != 0) &&
       (((DAT_1018_008e != 0 || (DAT_1018_008c != 0)) && (DAT_1018_0090 == 1)))) {
      SMACKBUFFERCLOSE(DAT_1018_008c,DAT_1018_008e);
      DAT_1018_0090 = DAT_1018_0090 + -1;
    }
  }
  else {
    SMACKSETSYSTEMRES();
    DAT_1018_0098 = 0;
    DAT_1018_009a = 0;
  }
  if (DAT_1018_0090 == 0) {
    DAT_1018_008c = DAT_1018_0090;
    DAT_1018_008e = DAT_1018_0090;
    DAT_1018_0092 = DAT_1018_0090;
  }
  DAT_1018_0094 = 0;
  DAT_1018_0096 = 0;
  return local_e;
}



/* ==== FUN_1000_7000 @ 1000:7000 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_7000(void)
 * body: 1000:7000-1000:753a
 */

undefined2 __cdecl16far FUN_1000_7000(void)

{
  int in_AX;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 in_CX;
  undefined2 in_DX;
  int in_BX;
  int *piVar4;
  undefined2 uVar5;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar6;
  long lVar7;
  undefined2 uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  undefined1 local_42 [2];
  int local_40;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  undefined4 local_1c;
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  undefined2 uStack_c;
  undefined2 local_a;
  undefined2 local_8;
  
  _local_e = CONCAT22(in_DX,in_AX);
  local_14 = 0;
  local_12 = 0;
  local_8 = *(undefined2 *)(in_AX + 6);
  iVar11 = *(int *)(in_AX + 4);
  if (((*(int *)(iVar11 + 0x4a) == 0) && (*(int *)(iVar11 + 0x48) == 0)) ||
     ((*(int *)(iVar11 + 0x3e) == 0 && (*(int *)(iVar11 + 0x3c) == 0)))) {
    local_14 = 10;
    local_12 = 0x8004;
  }
  else {
    if ((DAT_1018_008e == 0) && (DAT_1018_008c == 0)) {
      DAT_1018_1eba = *(undefined2 *)(iVar11 + 0x74);
    }
    else {
      DAT_1018_1eba = *(undefined2 *)(DAT_1018_008c + 0x470);
    }
    local_16 = in_BX;
    local_10 = in_CX;
    DAT_1018_1eb8 = FUN_1000_a0e0();
    while (iVar1 = GETPARENT(unaff_CS,DAT_1018_1eb8), iVar1 != 0) {
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      DAT_1018_1eb8 = GETPARENT((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1eb8);
    }
    iVar1 = DAT_1018_1eb8;
    uVar6 = SETWINDOWLONG((char *)s__SmackClose_4_1018_1018 + 8,0x7540,0x1000,0xfffc);
    DAT_1018_1eb2 = (undefined2)((ulong)uVar6 >> 0x10);
    DAT_1018_1eb0 = (undefined2)uVar6;
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    local_18 = SETCAPTURE((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1eb8,iVar1);
    *(undefined2 *)(iVar11 + 0x84) = 0;
    iVar1 = *(int *)(iVar11 + 0x48);
    uVar5 = *(undefined2 *)(iVar11 + 0x4a);
    uVar3 = *(uint *)(iVar1 + 0xe);
    if ((uVar3 < *(uint *)(iVar11 + 0x4e)) ||
       ((*(uint *)(iVar11 + 0x4e) == uVar3 && (*(uint *)(iVar1 + 0xc) < *(uint *)(iVar11 + 0x4c)))))
    {
      *(undefined2 *)(iVar11 + 0x4c) = *(undefined2 *)(iVar1 + 0xc);
      *(uint *)(iVar11 + 0x4e) = uVar3;
    }
    iVar1 = *(int *)(iVar11 + 0x48);
    uVar5 = *(undefined2 *)(iVar11 + 0x4a);
    uVar3 = *(uint *)(iVar1 + 0xe);
    if ((uVar3 < *(uint *)(iVar11 + 0x52)) ||
       ((*(uint *)(iVar11 + 0x52) == uVar3 && (*(uint *)(iVar1 + 0xc) < *(uint *)(iVar11 + 0x50)))))
    {
      *(undefined2 *)(iVar11 + 0x50) = *(undefined2 *)(iVar1 + 0xc);
      *(uint *)(iVar11 + 0x52) = uVar3;
    }
    if ((*(int *)(iVar11 + 0x4e) != *(int *)(*(int *)(iVar11 + 0x48) + 0x376)) ||
       (*(int *)(iVar11 + 0x4c) != *(int *)(*(int *)(iVar11 + 0x48) + 0x374))) {
      SMACKGOTO();
    }
    iVar1 = *(int *)(iVar11 + 0x74);
    if (iVar1 == 0) {
      local_14 = 10;
      local_12 = 0x8004;
    }
    else {
      GETCLIENTRECT((char *)s__SmackClose_4_1018_1018 + 8,&local_28,unaff_SS);
      pcVar10 = (char *)*(undefined2 *)(iVar11 + 0x74);
      GETWINDOWRECT((char *)s__SmackClose_4_1018_1018 + 8,&local_30,unaff_SS);
      DAT_1018_1eb4 = (local_28 - local_30) + (local_2c - local_24);
      DAT_1018_1eb6 = (local_26 - local_2e) + (local_2a - local_22);
      pcVar9 = (char *)s__SmackClose_4_1018_1018 + 8;
      FUN_1000_a230();
      if (((*(int *)(iVar11 + 0x78) == 0) &&
          ((*(int *)(iVar11 + 0x3e) != 0 || (*(int *)(iVar11 + 0x3c) != 0)))) ||
         ((local_1c = CONCAT22(local_1c._2_2_,(undefined2)local_1c), *(int *)(iVar11 + 0x78) != 0 &&
          ((((*(int *)(iVar11 + 0x3e) != 0 ||
             (local_1c = CONCAT22(local_1c._2_2_,(undefined2)local_1c), *(int *)(iVar11 + 0x3c) != 0
             )) && ((*(int *)(iVar11 + 0x42) != 0 ||
                    (local_1c = CONCAT22(local_1c._2_2_,(undefined2)local_1c),
                    *(int *)(iVar11 + 0x40) != 0)))) &&
           ((*(int *)(iVar11 + 0x46) != 0 ||
            (local_1c = CONCAT22(local_1c._2_2_,(undefined2)local_1c), *(int *)(iVar11 + 0x44) != 0)
            ))))))) {
        uVar5 = *(undefined2 *)(iVar11 + 0x3e);
        iVar2 = *(int *)(iVar11 + 0x3c);
        if ((*(int *)(iVar2 + 0xe) == 0 && *(int *)(iVar2 + 0xc) == 0) &&
           ((*(int *)(iVar11 + 0x5a) != -0x8000 && (DAT_1018_0096 == 0 && DAT_1018_0094 == 0)))) {
          pcVar9 = (char *)*(undefined2 *)(iVar11 + 0x74);
          SETWINDOWPOS((char *)s__SmackClose_4_1018_1018 + 8,0,
                       *(int *)(iVar2 + 0x14) + DAT_1018_1eb6,*(int *)(iVar2 + 0x10) + DAT_1018_1eb4
                       ,*(int *)(iVar11 + 0x5a) + local_1e,*(int *)(iVar11 + 0x58) + local_20,0);
        }
        if ((*(int *)(iVar11 + 0x66) == 0 && *(int *)(iVar11 + 100) == 0) &&
           (*(int *)(iVar11 + 0x78) != 0)) {
          *(undefined2 *)(iVar11 + 100) = 2;
          *(undefined2 *)(iVar11 + 0x66) = 0;
        }
        if (*(int *)(iVar11 + 0x82) == 0) {
          *(undefined2 *)(iVar11 + 0x82) = 1;
        }
        DAT_1018_05f4 = 0;
        DAT_1018_05f6 = 0;
        local_1c = TIMEGETTIME((char *)s__SmackClose_4_1018_1018 + 8,pcVar9,pcVar10,iVar1);
        do {
          do {
            while( true ) {
              iVar1 = PEEKMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,1,0,0,0,local_42,unaff_SS);
              if (iVar1 == 0) break;
              if (local_40 == 0x12) goto LAB_1000_73a6;
              TRANSLATEMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_42);
              DISPATCHMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_42);
            }
            if (*(int *)(iVar11 + 0x82) == 2) goto LAB_1000_73a6;
            if ((*(byte *)(iVar11 + 0x80) & 4) != 0) {
              local_a = *(undefined2 *)(iVar11 + 0x3e);
              iVar1 = *(int *)(iVar11 + 0x3c);
              if ((*(int *)(iVar1 + 0xe) == 0) && (*(int *)(iVar1 + 0xc) == 0)) {
                pcVar10 = (char *)s__SmackClose_4_1018_1018 + 8;
                iVar2 = GETFOCUS();
                uVar3 = (uint)(iVar2 == *(int *)(iVar1 + 0x464));
                iVar1 = 0;
              }
              else {
                uVar3 = *(uint *)(iVar1 + 0x460);
                iVar1 = *(int *)(iVar1 + 0x462);
              }
              if ((iVar1 == 0) && (uVar3 == 0)) goto LAB_1000_73a6;
            }
            lVar7 = SMACKWAIT();
          } while (lVar7 != 0);
          iVar1 = FUN_1000_9350();
        } while (iVar1 != 0);
      }
LAB_1000_73a6:
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      lVar7 = TIMEGETTIME((char *)s__SmackClose_4_1018_1018 + 8,pcVar10);
      *(undefined2 *)(iVar11 + 0x88) = (int)(lVar7 - local_1c);
      *(undefined2 *)(iVar11 + 0x8a) = (int)((ulong)(lVar7 - local_1c) >> 0x10);
      if (((*(int *)(iVar11 + 0x42) == 0) && (*(int *)(iVar11 + 0x40) == 0)) ||
         ((*(int *)(iVar11 + 0x46) == 0 && (*(int *)(iVar11 + 0x44) == 0)))) {
        *(undefined2 *)(iVar11 + 0x78) = 0;
      }
      uVar5 = *(undefined2 *)(iVar11 + 0x4a);
      iVar1 = *(int *)(iVar11 + 0x48);
      if ((*(int *)(iVar1 + 0x376) == *(int *)(iVar1 + 0xe)) &&
         (*(int *)(iVar1 + 0x374) == *(int *)(iVar1 + 0xc))) {
        *(undefined2 *)(iVar11 + 0x4c) = 1;
        *(undefined2 *)(iVar11 + 0x4e) = 0;
      }
      else {
        uVar8 = *(undefined2 *)(iVar1 + 0x376);
        *(int *)(iVar11 + 0x4c) = *(int *)(iVar1 + 0x374);
        *(undefined2 *)(iVar11 + 0x4e) = uVar8;
      }
      uVar3 = (uint)(*(int *)(iVar11 + 0x82) != 2);
      *(undefined2 *)(iVar11 + 0x82) = 0;
      *(int *)(iVar11 + 0x50) = uVar3 - 2;
      *(int *)(iVar11 + 0x52) = (1 < uVar3) - 1;
      uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar11 + 0x48) >> 0x10);
      iVar1 = (int)*(undefined4 *)(iVar11 + 0x48);
      uVar8 = (undefined2)((ulong)_local_e >> 0x10);
      if ((*(int *)(iVar1 + 0x376) == 0 && *(int *)(iVar1 + 0x374) == 0) &&
         ((*(int *)(iVar11 + 0x52) != -1 || (*(int *)(iVar11 + 0x50) != -2)))) {
        piVar4 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
        uVar5 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
        uVar8 = 1;
      }
      else if ((*(int *)(iVar11 + 0x52) == -1) && (*(int *)(iVar11 + 0x50) == -2)) {
        piVar4 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
        uVar5 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
        uVar8 = 2;
      }
      else {
        piVar4 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
        uVar5 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
        uVar8 = 0;
      }
      (*(code *)*(undefined2 *)(*piVar4 + 0x58))
                ((char *)s__SmackClose_4_1018_1018 + 8,piVar4,uVar5,uVar8,0,local_16 + 0xc,local_10)
      ;
    }
  }
  iVar11 = DAT_1018_1eb8;
  SETWINDOWLONG(unaff_CS,DAT_1018_1eb0,DAT_1018_1eb2,0xfffc);
  SETCAPTURE((char *)s__SmackClose_4_1018_1018 + 8,local_18,iVar11);
  return local_14;
}



/* ==== CAPPROC @ 1000:7540 ==== 
 * signature: undefined2 __stdcall16far CAPPROC(undefined2 param_1, undefined2 param_2, int param_3, uint param_4, undefined2 param_5)
 * body: 1000:7540-1000:7736
 */

undefined2 __stdcall16far
CAPPROC(undefined2 param_1,undefined2 param_2,int param_3,uint param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  
  if (param_4 < 0x202) {
    if (param_4 < 0x1c) {
      if (param_4 == 7) goto LAB_1000_76f0;
    }
    else if (param_4 < 0x1d) {
      if (param_3 != 0) {
        SETCAPTURE();
        unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
        POSTMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,0,0,0,0x8c88);
      }
      if ((DAT_1018_008e != 0) || (DAT_1018_008c != 0)) {
        DAT_1018_05f4 = 1;
        DAT_1018_05f6 = 0;
      }
    }
    else if (param_4 == 0x201) goto LAB_1000_76f0;
  }
  else {
    if (0x202 < param_4) {
      if (param_4 < 0x205) {
        if (param_4 == 0x204) goto LAB_1000_76f0;
        goto LAB_1000_770a;
      }
      if (0x205 < param_4) {
        if (param_4 == 0x8c88) goto LAB_1000_76f0;
        goto LAB_1000_770a;
      }
    }
    if ((DAT_1018_05f6 != 0 || DAT_1018_05f4 != 0) ||
       ((iVar2 = DAT_1018_008e, iVar1 = FUN_1000_a470(), local_a = iVar2, iVar2 == 0 && (iVar1 == 0)
        ))) {
LAB_1000_76f0:
      SETCAPTURE(unaff_CS,DAT_1018_1eb8);
      SETFOCUS((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1eba);
      return 0;
    }
    local_e = param_1;
    local_c = param_2;
    uVar5 = param_5;
    CLIENTTOSCREEN(unaff_CS,&local_e,unaff_SS);
    uVar4 = local_c;
    iVar2 = WINDOWFROMPOINT((char *)s__SmackClose_4_1018_1018 + 8,local_e);
    do {
      do {
        if ((((DAT_1018_008e != 0) || (DAT_1018_008c != 0)) || (iVar2 == DAT_1018_1eb8)) ||
           (iVar3 = ISCHILD((char *)s__SmackClose_4_1018_1018 + 8,iVar2,DAT_1018_1eb8,uVar4,uVar5),
           iVar3 != 0)) {
          unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
          if (param_4 == 0x202) {
            if ((*(byte *)(*(int *)(iVar1 + 4) + 0x80) & 1) != 0) {
              *(undefined2 *)(*(int *)(iVar1 + 4) + 0x82) = 2;
              *(undefined2 *)((int)*(undefined4 *)(iVar1 + 4) + 0x84) = 6;
            }
          }
          else if ((*(byte *)(*(int *)(iVar1 + 4) + 0x80) & 2) != 0) {
            *(undefined2 *)(*(int *)(iVar1 + 4) + 0x82) = 2;
            *(undefined2 *)((int)*(undefined4 *)(iVar1 + 4) + 0x84) = 0x15;
          }
          *(undefined2 *)((int)*(undefined4 *)(iVar1 + 4) + 0x5c) = local_e;
          *(undefined2 *)((int)*(undefined4 *)(iVar1 + 4) + 0x5e) = local_c;
          goto LAB_1000_76f0;
        }
        iVar2 = GETPARENT((char *)s__SmackClose_4_1018_1018 + 8,iVar2);
      } while (iVar2 != 0);
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      iVar2 = GETWINDOW((char *)s__SmackClose_4_1018_1018 + 8,4);
    } while (iVar2 != 0);
  }
LAB_1000_770a:
  uVar4 = CALLWINDOWPROC(unaff_CS,param_1,param_2,param_3,param_4,param_5,DAT_1018_1eb0);
  return uVar4;
}



/* ==== FUN_1000_7740 @ 1000:7740 ==== 
 * signature: int __cdecl16far FUN_1000_7740(void)
 * body: 1000:7740-1000:8342
 */

/* WARNING: Type propagation algorithm not settling */

int __cdecl16far FUN_1000_7740(void)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int in_AX;
  int iVar5;
  undefined2 in_CX;
  int iVar6;
  undefined2 in_DX;
  int iVar7;
  uint uVar8;
  undefined2 in_BX;
  byte *pbVar9;
  int *piVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  int *piVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  char *unaff_CS;
  int unaff_SS;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  int local_12c [64];
  undefined2 local_ac [64];
  undefined2 local_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  undefined2 uStack_10;
  int local_e;
  int iStack_c;
  int local_a;
  undefined2 uStack_8;
  
  _local_e = CONCAT22(in_DX,in_AX);
  _local_12 = CONCAT22(in_CX,in_BX);
  piVar13 = local_12c;
  piVar10 = (int *)&DAT_1018_0778;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    piVar2 = piVar13;
    piVar13 = piVar13 + 1;
    piVar16 = piVar10;
    piVar10 = piVar10 + 1;
    *piVar2 = *piVar16;
  }
  puVar12 = local_ac;
  puVar11 = (undefined2 *)&DAT_1018_07f8;
  local_16 = 0;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar3 = puVar12;
    puVar12 = puVar12 + 1;
    puVar1 = puVar11;
    puVar11 = puVar11 + 1;
    *puVar3 = *puVar1;
  }
  local_14 = 0;
  local_a = *(int *)(in_AX + 4);
  local_1e = 0;
  local_1c = 0;
  uStack_8 = *(undefined2 *)(local_e + 6);
  FUN_1000_a3a0();
  local_1a = local_a + 0x68;
  *(undefined2 *)(local_a + 0x7a) = 0;
  *(undefined2 *)(local_a + 0x4c) = 0;
  *(undefined2 *)(local_a + 0x4e) = 0;
  *(undefined2 *)(local_a + 0x50) = 0xffff;
  *(undefined2 *)(local_a + 0x52) = 0xffff;
  *(undefined2 *)(local_a + 0x60) = 0xe000;
  *(undefined2 *)(local_a + 0x62) = 0xf;
  *(undefined2 *)(local_a + 0x82) = 0;
  *(undefined2 *)(local_a + 100) = 0;
  iVar6 = DAT_1018_0080;
  *(undefined2 *)(local_a + 0x66) = 0;
  local_22 = uStack_8;
  local_18 = local_a + 0x60;
  local_20 = uStack_8;
  uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
  uVar15 = (undefined2)((ulong)_local_e >> 0x10);
  if (iVar6 == 0) {
    iVar6 = *(int *)(local_12 + 0x18);
    uVar14 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar6 + 8);
    uStack_2a = *(undefined2 *)(iVar6 + 10);
    uStack_28 = *(undefined2 *)(iVar6 + 0xc);
    uStack_26 = *(undefined2 *)(iVar6 + 0xe);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x44);
    (*(code *)*puVar1)();
    uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar6 = *(int *)((int)_local_12 + 0x18);
    uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar6 + 0x10);
    uStack_2a = *(undefined2 *)(iVar6 + 0x12);
    uStack_28 = *(undefined2 *)(iVar6 + 0x14);
    uStack_26 = *(undefined2 *)(iVar6 + 0x16);
    uVar14 = (undefined2)((ulong)_local_e >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    iVar6 = 0xd;
    do {
      piVar16 = (int *)(local_a + 0x60);
      iVar7 = *piVar16;
      *piVar16 = *piVar16 << 1;
      *(uint *)(local_a + 0x62) = *(uint *)(local_a + 0x62) << 1 | (uint)(iVar7 < 0);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar6 = *(int *)(local_12 + 0x18);
    uVar14 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar6 + 0x18);
    uStack_2a = *(undefined2 *)(iVar6 + 0x1a);
    uStack_28 = *(undefined2 *)(iVar6 + 0x1c);
    uStack_26 = *(undefined2 *)(iVar6 + 0x1e);
    uVar14 = (undefined2)((ulong)_local_e >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    if (*(int *)(local_a + 0x6a) != 0 || *(int *)(local_a + 0x68) != 0) {
      *(byte *)(local_a + 0x61) = *(byte *)(local_a + 0x61) | 2;
    }
    uVar8 = *(uint *)(local_a + 0x62);
    *(uint *)(local_a + 0x60) = *(uint *)(local_a + 0x60) & 0xe200;
    iVar6 = *(int *)(local_a + 0x78);
    *(uint *)(local_a + 0x62) = uVar8 & 0xf;
    if (iVar6 != 0) {
      uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
      iVar6 = *(int *)((int)_local_12 + 0x18);
      uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar6 + 0x20);
      uStack_2a = *(undefined2 *)(iVar6 + 0x22);
      uStack_28 = *(undefined2 *)(iVar6 + 0x24);
      uStack_26 = *(undefined2 *)(iVar6 + 0x26);
      uVar14 = (undefined2)((ulong)_local_e >> 0x10);
      puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
      (*(code *)*puVar1)();
      uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
      iVar6 = *(int *)((int)_local_12 + 0x18);
      uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar6 + 0x28);
      uStack_2a = *(undefined2 *)(iVar6 + 0x2a);
      uStack_28 = *(undefined2 *)(iVar6 + 0x2c);
      uStack_26 = *(undefined2 *)(iVar6 + 0x2e);
      uVar14 = (undefined2)((ulong)_local_e >> 0x10);
      puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
      (*(code *)*puVar1)();
      uVar15 = (undefined2)((ulong)_local_12 >> 0x10);
      uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
      puVar12 = (undefined2 *)(*(int *)((int)_local_12 + 0x18) + 0x30);
      goto LAB_1000_7cab;
    }
  }
  else {
    puVar12 = (undefined2 *)*(undefined2 *)(local_12 + 0x18);
    uVar14 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *puVar12;
    uStack_2a = puVar12[1];
    uStack_28 = puVar12[2];
    uStack_26 = puVar12[3];
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x44);
    (*(code *)*puVar1)();
    uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar6 = *(int *)((int)_local_12 + 0x18);
    uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar6 + 8);
    uStack_2a = *(undefined2 *)(iVar6 + 10);
    uStack_28 = *(undefined2 *)(iVar6 + 0xc);
    uStack_26 = *(undefined2 *)(iVar6 + 0xe);
    uVar14 = (undefined2)((ulong)_local_e >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    iVar6 = 0xd;
    do {
      piVar16 = (int *)(local_a + 0x60);
      iVar7 = *piVar16;
      *piVar16 = *piVar16 << 1;
      *(uint *)(local_a + 0x62) = *(uint *)(local_a + 0x62) << 1 | (uint)(iVar7 < 0);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar6 = *(int *)(local_12 + 0x18);
    uVar14 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar6 + 0x10);
    uStack_2a = *(undefined2 *)(iVar6 + 0x12);
    uStack_28 = *(undefined2 *)(iVar6 + 0x14);
    uStack_26 = *(undefined2 *)(iVar6 + 0x16);
    uVar14 = (undefined2)((ulong)_local_e >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    if (*(int *)(local_a + 0x6a) != 0 || *(int *)(local_a + 0x68) != 0) {
      *(byte *)(local_a + 0x61) = *(byte *)(local_a + 0x61) | 2;
    }
    uVar8 = *(uint *)(local_a + 0x62);
    *(uint *)(local_a + 0x60) = *(uint *)(local_a + 0x60) & 0xe200;
    iVar6 = *(int *)(local_a + 0x78);
    *(uint *)(local_a + 0x62) = uVar8 & 0xf;
    uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
    uVar15 = (undefined2)((ulong)_local_e >> 0x10);
    if (iVar6 == 0) {
      iVar6 = *(int *)(local_12 + 0x18);
      uVar14 = *(undefined2 *)(local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar6 + 0x18);
      uStack_2a = *(undefined2 *)(iVar6 + 0x1a);
      uStack_28 = *(undefined2 *)(iVar6 + 0x1c);
      uStack_26 = *(undefined2 *)(iVar6 + 0x1e);
      puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x44);
      (*(code *)*puVar1)();
      iVar6 = unaff_SS;
      iVar7 = local_a;
      uVar14 = FUN_1000_ab90();
      *(undefined2 *)(iVar7 + 0x54) = uVar14;
      *(int *)(iVar7 + 0x56) = iVar6;
    }
    else {
      iVar6 = *(int *)(local_12 + 0x18);
      uVar14 = *(undefined2 *)(local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar6 + 0x18);
      uStack_2a = *(undefined2 *)(iVar6 + 0x1a);
      uStack_28 = *(undefined2 *)(iVar6 + 0x1c);
      uStack_26 = *(undefined2 *)(iVar6 + 0x1e);
      puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
      (*(code *)*puVar1)();
      uVar14 = (undefined2)((ulong)_local_12 >> 0x10);
      iVar6 = *(int *)((int)_local_12 + 0x18);
      uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar6 + 0x20);
      uStack_2a = *(undefined2 *)(iVar6 + 0x22);
      uStack_28 = *(undefined2 *)(iVar6 + 0x24);
      uStack_26 = *(undefined2 *)(iVar6 + 0x26);
      uVar14 = (undefined2)((ulong)_local_e >> 0x10);
      puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
      (*(code *)*puVar1)();
      uVar15 = (undefined2)((ulong)_local_12 >> 0x10);
      uVar14 = *(undefined2 *)((int)_local_12 + 0x1a);
      puVar12 = (undefined2 *)(*(int *)((int)_local_12 + 0x18) + 0x28);
LAB_1000_7cab:
      local_2c = *puVar12;
      uStack_2a = puVar12[1];
      uStack_28 = puVar12[2];
      uStack_26 = puVar12[3];
      uVar14 = (undefined2)((ulong)_local_e >> 0x10);
      iVar6 = *(int *)((int)_local_e + 4);
      puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(iVar6 + 0x24) + 0x34);
      (*(code *)*puVar1)();
    }
  }
  piVar16 = SMACKOPEN(0xffff,0xffff,*(uint *)(local_a + 0x60),*(uint *)(local_a + 0x62),local_12c,
                      unaff_SS);
  *(undefined2 *)(local_a + 0x48) = (int *)piVar16;
  *(undefined2 *)(local_a + 0x4a) = (int)((ulong)piVar16 >> 0x10);
  if ((*(int *)(local_a + 0x4a) == 0) && (*(int *)(local_a + 0x48) == 0)) {
    uVar14 = (undefined2)((ulong)_local_e >> 0x10);
    iVar6 = *(int *)((int)_local_e + 4);
    uVar14 = *(undefined2 *)((int)_local_e + 6);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(iVar6 + 0x24) + 0x58);
    (*(code *)*puVar1)();
    return local_16;
  }
  iVar7 = local_a;
  iVar5 = FUN_1000_a0e0();
  iVar6 = local_a;
  *(int *)(iVar7 + 0x76) = iVar5;
  if (*(int *)(local_a + 0x74) == 0) {
    if (DAT_1018_0096 == 0 && DAT_1018_0094 == 0) {
      uVar14 = CREATEWINDOWEX(unaff_CS,0,0,EXT_1018_1ebc,0,iVar5,0x50,0x50,0,0,
                              *(uint *)(local_a + 0x54) & 0xffc0,*(undefined2 *)(local_a + 0x56),
                              local_a + 0xee,uStack_8,(char *)s_SmackWin_1018_11c6,
                              (char *)s__SmackClose_4_1018_1018,*(uint *)(local_a + 0x54) & 0x3f);
      iVar6 = local_a;
    }
    else {
      if ((DAT_1018_0096 == 0 && DAT_1018_0094 == 0) || (DAT_1018_0092 != 0)) goto LAB_1000_7e05;
      uVar14 = CREATEWINDOWEX(unaff_CS,0,0,EXT_1018_1ebc,0,iVar5,0x50,0x50,0,0,
                              *(uint *)(local_a + 0x54) & 0xffc0,*(uint *)(local_a + 0x56) | 8,
                              local_a + 0xee,uStack_8,(char *)s_SmackWin_1018_11c6,
                              (char *)s__SmackClose_4_1018_1018,*(uint *)(local_a + 0x54) & 0x3f);
    }
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    *(undefined2 *)(iVar6 + 0x74) = uVar14;
  }
LAB_1000_7e05:
  iVar6 = local_a;
  if (DAT_1018_0096 != 0 || DAT_1018_0094 != 0) {
    if (DAT_1018_0092 == 0) {
      DAT_1018_0092 = *(int *)(local_a + 0x74);
    }
    else {
      *(int *)(local_a + 0x74) = DAT_1018_0092;
    }
  }
  iVar7 = local_e;
  if (*(int *)(local_a + 0x74) == 0) {
    SMACKCLOSE(*(int *)(local_a + 0x48),*(undefined2 *)(local_a + 0x4a));
    *(undefined2 *)(local_a + 0x48) = 0;
    *(undefined2 *)(local_a + 0x4a) = 0;
    uVar14 = *(undefined2 *)(*(int *)(iVar7 + 4) + 0x26);
    puVar4 = (undefined4 *)*(undefined2 *)(*(int *)(iVar7 + 4) + 0x24);
    puVar1 = (undefined2 *)((int)*puVar4 + 0x58);
    (*(code *)*puVar1)(unaff_CS,puVar4,uVar14,2,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
    return local_16;
  }
  if ((DAT_1018_0096 == 0) && (DAT_1018_0094 == 2)) {
    uVar14 = *(undefined2 *)(local_a + 0x4a);
    iVar5 = *(int *)(local_a + 0x48);
    if (((*(int *)(iVar5 + 10) != 0) || (200 < *(uint *)(iVar5 + 8))) ||
       ((*(int *)(iVar5 + 6) != 0 || (0x140 < *(uint *)(iVar5 + 4))))) {
      local_24 = FUN_1000_6e00();
      uVar15 = (undefined2)((ulong)_local_e >> 0x10);
      uVar14 = *(undefined2 *)((int)_local_e + 6);
      piVar13 = (int *)*(undefined2 *)(*(int *)(iVar7 + 4) + 0x24);
      uVar14 = *(undefined2 *)(*(int *)(iVar7 + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar13 + 0x58);
      (*(code *)*puVar1)(unaff_CS,piVar13,uVar14,4,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10))
      ;
      return local_24;
    }
  }
  else if ((DAT_1018_0096 == 0) && (DAT_1018_0094 == 1)) {
    uVar14 = *(undefined2 *)(local_a + 0x4a);
    iVar5 = *(int *)(local_a + 0x48);
    if ((((*(int *)(iVar5 + 10) != 0) || (0xf0 < *(uint *)(iVar5 + 8))) ||
        (*(int *)(iVar5 + 6) != 0)) || (0x140 < *(uint *)(iVar5 + 4))) {
      iVar6 = iStack_c;
      iVar5 = FUN_1000_6e00();
      uVar15 = (undefined2)((ulong)_local_e >> 0x10);
      uVar14 = *(undefined2 *)((int)_local_e + 6);
      piVar13 = (int *)*(undefined2 *)(*(int *)(iVar7 + 4) + 0x24);
      uVar14 = *(undefined2 *)(*(int *)(iVar7 + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar13 + 0x58);
      local_24 = iVar6;
      (*(code *)*puVar1)(unaff_CS,piVar13,uVar14,4,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10))
      ;
      return iVar5;
    }
  }
  if ((DAT_1018_008e == 0) && (DAT_1018_008c == 0)) {
    puVar17 = SMACKBUFFEROPEN(0,0,*(uint *)(*(int *)(local_a + 0x48) + 8),
                              *(uint *)(*(int *)(local_a + 0x48) + 4),0,*(uint *)(local_a + 0x74));
    *(undefined2 *)(iVar6 + 0x3c) = (uint *)puVar17;
    *(undefined2 *)(iVar6 + 0x3e) = (int)((ulong)puVar17 >> 0x10);
  }
  iVar7 = local_a;
  iVar6 = DAT_1018_008e;
  if (DAT_1018_0096 != 0 || DAT_1018_0094 != 0) {
    if ((DAT_1018_008e == 0) && (DAT_1018_008c == 0)) {
      DAT_1018_008c = *(int *)(local_a + 0x3c);
      DAT_1018_008e = *(int *)(local_a + 0x3e);
    }
    else {
      *(int *)(local_a + 0x3c) = DAT_1018_008c;
      *(int *)(local_a + 0x3e) = iVar6;
    }
  }
  if (*(int *)(local_a + 0x78) != 0) {
    if ((((DAT_1018_008e == 0) && (DAT_1018_008c == 0)) || (DAT_1018_0096 != 0)) ||
       (DAT_1018_0094 != 1)) {
LAB_1000_80d5:
      puVar17 = SMACKBUFFEROPEN(0,0,*(uint *)(*(int *)(local_a + 0x48) + 8),
                                *(uint *)(*(int *)(local_a + 0x48) + 4),4,0);
      *(undefined2 *)(iVar7 + 0x40) = (uint *)puVar17;
      *(undefined2 *)(iVar7 + 0x42) = (int)((ulong)puVar17 >> 0x10);
      uVar8 = *(uint *)(*(int *)(iVar7 + 0x48) + 4);
      uVar18 = *(uint *)(*(int *)(iVar7 + 0x48) + 8);
    }
    else {
      uVar14 = *(undefined2 *)(local_a + 0x4a);
      iVar6 = *(int *)(local_a + 0x48);
      if ((*(int *)(iVar6 + 10) != 0) || (200 < *(uint *)(iVar6 + 8))) goto LAB_1000_80d5;
      puVar17 = SMACKBUFFEROPEN(0,0,0xcc,*(uint *)(iVar6 + 4),4,0);
      *(undefined2 *)(local_a + 0x40) = (uint *)puVar17;
      *(undefined2 *)(local_a + 0x42) = (int)((ulong)puVar17 >> 0x10);
      uVar8 = *(uint *)(*(int *)(local_a + 0x48) + 4);
      uVar18 = 0xcc;
      iVar7 = local_a;
    }
    puVar17 = SMACKBUFFEROPEN(0,0,uVar18,uVar8,4,0);
    *(undefined2 *)(iVar7 + 0x44) = (uint *)puVar17;
    *(undefined2 *)(iVar7 + 0x46) = (int)((ulong)puVar17 >> 0x10);
  }
  if (((*(int *)(local_a + 0x3e) == 0) && (*(int *)(local_a + 0x3c) == 0)) ||
     ((*(int *)(local_a + 0x78) != 0 &&
      (((*(int *)(local_a + 0x42) == 0 && (*(int *)(local_a + 0x40) == 0)) ||
       ((*(int *)(local_a + 0x46) == 0 && (*(int *)(local_a + 0x44) == 0)))))))) {
    iVar6 = local_e;
    iVar7 = iStack_c;
    iVar5 = FUN_1000_6e00();
    uVar15 = (undefined2)((ulong)_local_e >> 0x10);
    uVar14 = *(undefined2 *)((int)_local_e + 6);
    piVar13 = (int *)*(undefined2 *)(*(int *)(iVar6 + 4) + 0x24);
    uVar14 = *(undefined2 *)(*(int *)(iVar6 + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar13 + 0x58);
    local_24 = iVar7;
    (*(code *)*puVar1)(unaff_CS,piVar13,uVar14,3,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
    return iVar5;
  }
  if ((*(int *)(local_a + 0x78) == 0) ||
     ((pbVar9 = (byte *)*(undefined2 *)(local_a + 0x40), *(int *)(local_a + 0x42) == 0 &&
      (pbVar9 == (byte *)0x0)))) {
    if ((*(int *)(local_a + 0x78) != 0) ||
       ((pbVar9 = (byte *)*(undefined2 *)(local_a + 0x3c), *(int *)(local_a + 0x3e) == 0 &&
        (pbVar9 == (byte *)0x0)))) goto LAB_1000_82a7;
    uVar19 = CONCAT22(*(undefined2 *)(local_a + 0x4a),*(undefined2 *)(local_a + 0x48));
    uVar14 = *(undefined2 *)(local_a + 0x3e);
    iVar6 = *(int *)(local_a + 0x48);
    local_24 = *(undefined2 *)(local_a + 0x4a);
  }
  else {
    uVar19 = CONCAT22(*(undefined2 *)(local_a + 0x4a),*(undefined2 *)(local_a + 0x48));
    local_24 = *(undefined2 *)(local_a + 0x4a);
    uVar14 = *(undefined2 *)(local_a + 0x42);
    iVar6 = *(int *)(local_a + 0x48);
  }
  uVar8 = (*(int *)(pbVar9 + 0x12) - *(int *)(iVar6 + 6)) -
          (uint)(*(uint *)(pbVar9 + 0x10) < *(uint *)(iVar6 + 4));
  uVar18 = (*(int *)(pbVar9 + 0x16) - *(int *)(iVar6 + 10)) -
           (uint)(*(uint *)(pbVar9 + 0x14) < *(uint *)(iVar6 + 8));
  SMACKTOBUFFER((uint)*pbVar9,0,*(uint *)(pbVar9 + 0x448),*(undefined2 *)(pbVar9 + 0x44a),
                *(undefined2 *)(pbVar9 + 0x14),*(undefined2 *)(pbVar9 + 0x16),
                *(undefined2 *)(pbVar9 + 0x18),*(undefined2 *)(pbVar9 + 0x1a),
                (int)(CONCAT12((uVar18 & 1) != 0,*(uint *)(pbVar9 + 0x14) - *(uint *)(iVar6 + 8)) >>
                     1),uVar18 >> 1,
                (int)(CONCAT12((uVar8 & 1) != 0,*(uint *)(pbVar9 + 0x10) - *(uint *)(iVar6 + 4)) >>
                     1),uVar8 >> 1,uVar19);
LAB_1000_82a7:
  iVar5 = 0;
  iVar7 = DAT_1018_1a30;
  iVar6 = DAT_1018_1a32;
  while ((iVar6 != iStack_c || (iVar7 != local_e))) {
    if (0x7f < iVar5 + 8) goto LAB_1000_82ec;
    iVar6 = *(int *)((int)(undefined2 *)&DAT_1018_1a3a + iVar5);
    iVar7 = *(int *)((int)(undefined2 *)&DAT_1018_1a38 + iVar5);
    iVar5 = iVar5 + 8;
  }
  *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a34 + iVar5) = *(undefined2 *)(local_a + 0x74);
LAB_1000_82ec:
  if ((local_14 == 0) && (local_16 == 0)) {
    piVar13 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar14 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar13 + 0x58);
    (*(code *)*puVar1)(unaff_CS,piVar13,uVar14,local_1e,local_1c,local_12 + 0xc,
                       (int)((ulong)_local_12 >> 0x10));
  }
  return local_16;
}



/* ==== FUN_1000_8350 @ 1000:8350 ==== 
 * signature: int __cdecl16far FUN_1000_8350(void)
 * body: 1000:8350-1000:902b
 */

int __cdecl16far FUN_1000_8350(void)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int in_AX;
  int iVar6;
  undefined2 in_CX;
  int iVar7;
  undefined2 in_DX;
  int iVar8;
  uint uVar9;
  undefined2 in_BX;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  int *piVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  char *unaff_CS;
  char *pcVar19;
  int unaff_SS;
  int *piVar20;
  uint *puVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined2 local_12c [64];
  int local_ac [64];
  undefined2 local_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  int local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;
  undefined2 local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  undefined2 uStack_10;
  int local_e;
  undefined2 uStack_c;
  int local_a;
  undefined2 uStack_8;
  
  _local_e = CONCAT22(in_DX,in_AX);
  _local_12 = CONCAT22(in_CX,in_BX);
  piVar15 = local_ac;
  piVar12 = (int *)&DAT_1018_0678;
  for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
    piVar2 = piVar15;
    piVar15 = piVar15 + 1;
    piVar20 = piVar12;
    piVar12 = piVar12 + 1;
    *piVar2 = *piVar20;
  }
  puVar14 = local_12c;
  puVar13 = (undefined2 *)&DAT_1018_06f8;
  local_16 = 0;
  for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar3 = puVar14;
    puVar14 = puVar14 + 1;
    puVar1 = puVar13;
    puVar13 = puVar13 + 1;
    *puVar3 = *puVar1;
  }
  local_14 = 0;
  local_20 = 0;
  local_1e = 0;
  _local_a = CONCAT22(*(undefined2 *)(local_e + 6),*(undefined2 *)(in_AX + 4));
  iVar7 = FUN_1000_b340();
  pcVar19 = unaff_CS;
  if (iVar7 == 0) {
    pcVar19 = (char *)s__SmackClose_4_1018_1018 + 8;
    MESSAGEBOX(unaff_CS,0,(char *)s_Smacker_Xtra_Warning_1018_11fc,(char *)s__SmackClose_4_1018_1018
               ,(char *)s_This_machine_isn_t_setup_for_dev_1018_11d0,
               (char *)s__SmackClose_4_1018_1018);
  }
  local_22 = (undefined2)((ulong)_local_a >> 0x10);
  local_18 = (int)_local_a;
  if ((*(int *)(local_18 + 0x4a) != 0) || (*(int *)(local_18 + 0x48) != 0)) {
    local_16 = FUN_1000_7740();
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
    goto LAB_1000_9024;
  }
  local_1c = local_18 + 0x68;
  *(undefined2 *)(local_18 + 0x7a) = 0;
  *(undefined2 *)(local_18 + 0x3c) = 0;
  *(undefined2 *)(local_18 + 0x3e) = 0;
  *(undefined2 *)(local_18 + 0x40) = 0;
  *(undefined2 *)(local_18 + 0x42) = 0;
  *(undefined2 *)(local_18 + 0x44) = 0;
  *(undefined2 *)(local_18 + 0x46) = 0;
  *(undefined2 *)(local_18 + 0x4c) = 0;
  *(undefined2 *)(local_18 + 0x4e) = 0;
  *(undefined2 *)(local_18 + 0x50) = 0xffff;
  *(undefined2 *)(local_18 + 0x52) = 0xffff;
  *(undefined2 *)(local_18 + 0x60) = 0xe000;
  *(undefined2 *)(local_18 + 0x62) = 0xf;
  *(undefined2 *)(local_18 + 0x82) = 0;
  *(undefined2 *)(local_18 + 0x5a) = 0;
  *(undefined2 *)(local_18 + 0x58) = 0;
  *(undefined2 *)(local_18 + 100) = 0;
  iVar7 = DAT_1018_0080;
  *(undefined2 *)(local_18 + 0x66) = 0;
  local_18 = local_18 + 0x60;
  uVar17 = (undefined2)((ulong)_local_12 >> 0x10);
  uVar16 = (undefined2)((ulong)_local_e >> 0x10);
  local_1a = local_22;
  if (iVar7 == 0) {
    iVar7 = *(int *)(local_12 + 0x18);
    uVar17 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar7 + 8);
    uStack_2a = *(undefined2 *)(iVar7 + 10);
    uStack_28 = *(undefined2 *)(iVar7 + 0xc);
    uStack_26 = *(undefined2 *)(iVar7 + 0xe);
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x44);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar7 + 0x10);
    uStack_2a = *(undefined2 *)(iVar7 + 0x12);
    uStack_28 = *(undefined2 *)(iVar7 + 0x14);
    uStack_26 = *(undefined2 *)(iVar7 + 0x16);
    uVar16 = (undefined2)((ulong)_local_e >> 0x10);
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x34);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    iVar7 = 0xd;
    do {
      piVar20 = (int *)((int)_local_a + 0x60);
      iVar10 = *piVar20;
      *piVar20 = *piVar20 << 1;
      puVar21 = (uint *)((int)_local_a + 0x62);
      *puVar21 = *puVar21 << 1 | (uint)(iVar10 < 0);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)(local_12 + 0x18);
    uVar16 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar7 + 0x18);
    uStack_2a = *(undefined2 *)(iVar7 + 0x1a);
    uStack_28 = *(undefined2 *)(iVar7 + 0x1c);
    uStack_26 = *(undefined2 *)(iVar7 + 0x1e);
    uVar16 = (undefined2)((ulong)_local_e >> 0x10);
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x34);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    iVar7 = (int)_local_a;
    if (*(int *)(iVar7 + 0x6a) != 0 || *(int *)(iVar7 + 0x68) != 0) {
      *(byte *)(iVar7 + 0x61) = *(byte *)(iVar7 + 0x61) | 2;
    }
    uVar9 = *(uint *)(iVar7 + 0x62);
    *(uint *)(iVar7 + 0x60) = *(uint *)(iVar7 + 0x60) & 0xe200;
    iVar10 = *(int *)(iVar7 + 0x78);
    *(uint *)(iVar7 + 0x62) = uVar9 & 0xf;
    if (iVar10 != 0) {
      uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
      iVar7 = *(int *)((int)_local_12 + 0x18);
      uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar7 + 0x20);
      uStack_2a = *(undefined2 *)(iVar7 + 0x22);
      uStack_28 = *(undefined2 *)(iVar7 + 0x24);
      uStack_26 = *(undefined2 *)(iVar7 + 0x26);
      uVar16 = (undefined2)((ulong)_local_e >> 0x10);
      piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x34);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
      uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
      iVar7 = *(int *)((int)_local_12 + 0x18);
      uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar7 + 0x28);
      uStack_2a = *(undefined2 *)(iVar7 + 0x2a);
      uStack_28 = *(undefined2 *)(iVar7 + 0x2c);
      uStack_26 = *(undefined2 *)(iVar7 + 0x2e);
      uVar16 = (undefined2)((ulong)_local_e >> 0x10);
      piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x34);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
      uVar17 = (undefined2)((ulong)_local_12 >> 0x10);
      uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
      puVar14 = (undefined2 *)(*(int *)((int)_local_12 + 0x18) + 0x30);
      goto LAB_1000_8922;
    }
  }
  else {
    puVar14 = (undefined2 *)*(undefined2 *)(local_12 + 0x18);
    uVar17 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *puVar14;
    uStack_2a = puVar14[1];
    uStack_28 = puVar14[2];
    uStack_26 = puVar14[3];
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x44);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar7 + 8);
    uStack_2a = *(undefined2 *)(iVar7 + 10);
    uStack_28 = *(undefined2 *)(iVar7 + 0xc);
    uStack_26 = *(undefined2 *)(iVar7 + 0xe);
    uVar16 = (undefined2)((ulong)_local_e >> 0x10);
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x34);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    iVar7 = 0xd;
    do {
      piVar20 = (int *)((int)_local_a + 0x60);
      iVar10 = *piVar20;
      *piVar20 = *piVar20 << 1;
      puVar21 = (uint *)((int)_local_a + 0x62);
      *puVar21 = *puVar21 << 1 | (uint)(iVar10 < 0);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)(local_12 + 0x18);
    uVar16 = *(undefined2 *)(local_12 + 0x1a);
    local_2c = *(undefined2 *)(iVar7 + 0x10);
    uStack_2a = *(undefined2 *)(iVar7 + 0x12);
    uStack_28 = *(undefined2 *)(iVar7 + 0x14);
    uStack_26 = *(undefined2 *)(iVar7 + 0x16);
    uVar16 = (undefined2)((ulong)_local_e >> 0x10);
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x34);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    iVar7 = (int)_local_a;
    if (*(int *)(iVar7 + 0x6a) != 0 || *(int *)(iVar7 + 0x68) != 0) {
      *(byte *)(iVar7 + 0x61) = *(byte *)(iVar7 + 0x61) | 2;
    }
    uVar9 = *(uint *)(iVar7 + 0x62);
    *(uint *)(iVar7 + 0x60) = *(uint *)(iVar7 + 0x60) & 0xe200;
    iVar10 = *(int *)(iVar7 + 0x78);
    *(uint *)(iVar7 + 0x62) = uVar9 & 0xf;
    uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
    uVar17 = (undefined2)((ulong)_local_e >> 0x10);
    if (iVar10 == 0) {
      iVar7 = *(int *)(local_12 + 0x18);
      uVar16 = *(undefined2 *)(local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar7 + 0x18);
      uStack_2a = *(undefined2 *)(iVar7 + 0x1a);
      uStack_28 = *(undefined2 *)(iVar7 + 0x1c);
      uStack_26 = *(undefined2 *)(iVar7 + 0x1e);
      piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x44);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
      iVar7 = unaff_SS;
      iVar10 = local_a;
      uVar16 = FUN_1000_ab90();
      *(undefined2 *)(iVar10 + 0x54) = uVar16;
      *(int *)(iVar10 + 0x56) = iVar7;
    }
    else {
      iVar7 = *(int *)(local_12 + 0x18);
      uVar16 = *(undefined2 *)(local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar7 + 0x18);
      uStack_2a = *(undefined2 *)(iVar7 + 0x1a);
      uStack_28 = *(undefined2 *)(iVar7 + 0x1c);
      uStack_26 = *(undefined2 *)(iVar7 + 0x1e);
      piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x34);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
      uVar16 = (undefined2)((ulong)_local_12 >> 0x10);
      iVar7 = *(int *)((int)_local_12 + 0x18);
      uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
      local_2c = *(undefined2 *)(iVar7 + 0x20);
      uStack_2a = *(undefined2 *)(iVar7 + 0x22);
      uStack_28 = *(undefined2 *)(iVar7 + 0x24);
      uStack_26 = *(undefined2 *)(iVar7 + 0x26);
      uVar16 = (undefined2)((ulong)_local_e >> 0x10);
      piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x34);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
      uVar17 = (undefined2)((ulong)_local_12 >> 0x10);
      uVar16 = *(undefined2 *)((int)_local_12 + 0x1a);
      puVar14 = (undefined2 *)(*(int *)((int)_local_12 + 0x18) + 0x28);
LAB_1000_8922:
      local_2c = *puVar14;
      uStack_2a = puVar14[1];
      uStack_28 = puVar14[2];
      uStack_26 = puVar14[3];
      uVar16 = (undefined2)((ulong)_local_e >> 0x10);
      iVar7 = *(int *)((int)_local_e + 4);
      piVar15 = (int *)*(undefined2 *)(iVar7 + 0x24);
      uVar16 = *(undefined2 *)(iVar7 + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x34);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,&local_2c);
    }
  }
  EXT_1018_1ebc = DAT_1018_0060;
  if (DAT_1018_008a != 0) {
    iVar7 = 0;
    FUN_1000_9b00();
    DAT_1018_008a = iVar7;
  }
  piVar20 = SMACKOPEN(0xffff,0xffff,*(uint *)(local_a + 0x60),*(uint *)(local_a + 0x62),local_ac,
                      unaff_SS);
  iVar7 = (int)((ulong)piVar20 >> 0x10);
  uVar16 = (undefined2)((ulong)_local_a >> 0x10);
  iVar10 = (int)_local_a;
  *(undefined2 *)(iVar10 + 0x48) = (int *)piVar20;
  *(int *)(iVar10 + 0x4a) = iVar7;
  if ((iVar7 == 0) && (*(int *)(iVar10 + 0x48) == 0)) {
    uVar16 = (undefined2)((ulong)_local_e >> 0x10);
    iVar7 = *(int *)((int)_local_e + 4);
    uVar16 = *(undefined2 *)((int)_local_e + 6);
    piVar15 = (int *)*(undefined2 *)(iVar7 + 0x24);
    uVar16 = *(undefined2 *)(iVar7 + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x58);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,1,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
    return local_16;
  }
  iVar6 = FUN_1000_a0e0();
  iVar7 = DAT_1018_0094;
  uVar16 = (undefined2)((ulong)_local_a >> 0x10);
  iVar8 = (int)_local_a;
  *(int *)(iVar10 + 0x76) = iVar6;
  if (DAT_1018_0096 == 0 && iVar7 == 0) {
    uVar16 = CREATEWINDOWEX(pcVar19,0,0,EXT_1018_1ebc,0,iVar6,0x50,0x50,0,0,
                            *(uint *)(iVar8 + 0x54) & 0xffc0,*(undefined2 *)(iVar8 + 0x56),
                            iVar8 + 0xee,uVar16,(char *)s_SmackWin_1018_11c6,
                            (char *)s__SmackClose_4_1018_1018,*(uint *)(iVar8 + 0x54) & 0x3f);
LAB_1000_8a99:
    pcVar19 = (char *)s__SmackClose_4_1018_1018 + 8;
    *(undefined2 *)(iVar8 + 0x74) = uVar16;
  }
  else if ((DAT_1018_0096 != 0 || iVar7 != 0) && (DAT_1018_0092 == 0)) {
    uVar16 = CREATEWINDOWEX(pcVar19,0,0,EXT_1018_1ebc,0,iVar6,0x50,0x50,0,0,
                            *(uint *)(iVar8 + 0x54) & 0xffc0,*(uint *)(iVar8 + 0x56) | 8,
                            iVar8 + 0xee,uVar16,(char *)s_SmackWin_1018_11c6,
                            (char *)s__SmackClose_4_1018_1018,*(uint *)(iVar8 + 0x54) & 0x3f);
    goto LAB_1000_8a99;
  }
  iVar7 = (int)_local_a;
  uVar16 = (undefined2)((ulong)_local_a >> 0x10);
  if (DAT_1018_0096 != 0 || DAT_1018_0094 != 0) {
    if (DAT_1018_0092 == 0) {
      DAT_1018_0092 = *(uint *)(iVar7 + 0x74);
    }
    else {
      *(uint *)(iVar7 + 0x74) = DAT_1018_0092;
    }
  }
  iVar10 = local_e;
  if (*(int *)(iVar7 + 0x74) == 0) {
    SMACKCLOSE(*(int *)(iVar7 + 0x48),*(undefined2 *)(iVar7 + 0x4a));
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    *(undefined2 *)((int)_local_a + 0x48) = 0;
    *(undefined2 *)((int)_local_a + 0x4a) = 0;
    uVar16 = *(undefined2 *)(*(int *)(iVar10 + 4) + 0x26);
    puVar4 = (undefined4 *)*(undefined2 *)(*(int *)(iVar10 + 4) + 0x24);
    puVar1 = (undefined2 *)((int)*puVar4 + 0x58);
    (*(code *)*puVar1)(pcVar19,puVar4,uVar16,2,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
    return local_16;
  }
  iVar6 = DAT_1018_0090 + 1;
  if ((DAT_1018_0096 == 0) && (DAT_1018_0094 == 2)) {
    uVar17 = *(undefined2 *)(iVar7 + 0x4a);
    iVar7 = *(int *)(iVar7 + 0x48);
    if (((*(int *)(iVar7 + 10) != 0) || (200 < *(uint *)(iVar7 + 8))) ||
       ((*(int *)(iVar7 + 6) != 0 || (0x140 < *(uint *)(iVar7 + 4))))) {
      local_24 = FUN_1000_6e00();
      uVar17 = (undefined2)((ulong)_local_e >> 0x10);
      uVar16 = *(undefined2 *)((int)_local_e + 6);
      piVar15 = (int *)*(undefined2 *)(*(int *)(iVar10 + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(iVar10 + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x58);
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,4,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
      return local_24;
    }
    DAT_1018_0090 = iVar6;
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
    if ((DAT_1018_008e == 0) &&
       (puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c), DAT_1018_008c == (uint *)0x0)) {
      puVar21 = SMACKBUFFEROPEN(0,0,*(uint *)(iVar7 + 8),*(uint *)(iVar7 + 4),2,DAT_1018_0092);
      puVar5 = puVar21;
      if (puVar21 != (uint *)0x0) goto LAB_1000_8d2c;
      puVar21 = (uint *)0x0;
    }
  }
  else if ((DAT_1018_0096 == 0) && (DAT_1018_0094 == 1)) {
    uVar17 = *(undefined2 *)(iVar7 + 0x4a);
    iVar7 = *(int *)(iVar7 + 0x48);
    if ((((*(int *)(iVar7 + 10) != 0) || (0xf0 < *(uint *)(iVar7 + 8))) ||
        (*(int *)(iVar7 + 6) != 0)) || (0x140 < *(uint *)(iVar7 + 4))) {
      uVar17 = uStack_c;
      iVar7 = FUN_1000_6e00();
      uVar18 = (undefined2)((ulong)_local_e >> 0x10);
      uVar16 = *(undefined2 *)((int)_local_e + 6);
      piVar15 = (int *)*(undefined2 *)(*(int *)(iVar10 + 4) + 0x24);
      uVar16 = *(undefined2 *)(*(int *)(iVar10 + 4) + 0x26);
      puVar1 = (undefined2 *)(*piVar15 + 0x58);
      local_24 = uVar17;
      (*(code *)*puVar1)(pcVar19,piVar15,uVar16,4,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
      return iVar7;
    }
    DAT_1018_0090 = iVar6;
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
    if ((DAT_1018_008e == 0) &&
       (puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c), DAT_1018_008c == (uint *)0x0)) {
      puVar21 = SMACKBUFFEROPEN(0,0,*(uint *)(iVar7 + 8),*(uint *)(iVar7 + 4),1,DAT_1018_0092);
      puVar5 = puVar21;
      if (puVar21 != (uint *)0x0) goto LAB_1000_8d2c;
      puVar21 = (uint *)0x0;
    }
  }
  else {
    SMACKSETSYSTEMRES();
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    iVar7 = (int)_local_a;
    puVar21 = SMACKBUFFEROPEN(0,0,*(uint *)(*(int *)(iVar7 + 0x48) + 8),
                              *(uint *)(*(int *)(iVar7 + 0x48) + 4),0,*(uint *)(iVar7 + 0x74));
    puVar5 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
LAB_1000_8d2c:
    DAT_1018_008e = (int)((ulong)puVar5 >> 0x10);
    DAT_1018_008c = (uint *)puVar5;
    uVar16 = (undefined2)((ulong)_local_a >> 0x10);
    *(undefined2 *)((int)_local_a + 0x3c) = (uint *)puVar21;
    *(undefined2 *)((int)_local_a + 0x3e) = (int)((ulong)puVar21 >> 0x10);
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
  }
  DAT_1018_008e = (int)((ulong)puVar21 >> 0x10);
  DAT_1018_008c = (uint *)puVar21;
  uVar16 = (undefined2)((ulong)_local_a >> 0x10);
  iVar7 = (int)_local_a;
  if (*(int *)(iVar7 + 0x78) != 0) {
    if (((puVar21 == (uint *)0x0) || (DAT_1018_0096 != 0)) || (DAT_1018_0094 != 1)) {
LAB_1000_8dbb:
      puVar21 = SMACKBUFFEROPEN(0,0,*(uint *)(*(int *)(iVar7 + 0x48) + 8),
                                *(uint *)(*(int *)(iVar7 + 0x48) + 4),4,0);
      uVar16 = (undefined2)((ulong)_local_a >> 0x10);
      iVar7 = (int)_local_a;
      *(undefined2 *)(iVar7 + 0x40) = (uint *)puVar21;
      *(undefined2 *)(iVar7 + 0x42) = (int)((ulong)puVar21 >> 0x10);
      uVar9 = *(uint *)(*(int *)(iVar7 + 0x48) + 4);
      uVar22 = *(uint *)(*(int *)(iVar7 + 0x48) + 8);
    }
    else {
      uVar17 = *(undefined2 *)(iVar7 + 0x4a);
      iVar10 = *(int *)(iVar7 + 0x48);
      if ((*(int *)(iVar10 + 10) != 0) || (200 < *(uint *)(iVar10 + 8))) goto LAB_1000_8dbb;
      puVar21 = SMACKBUFFEROPEN(0,0,0xcc,*(uint *)(iVar10 + 4),4,0);
      uVar16 = (undefined2)((ulong)_local_a >> 0x10);
      iVar7 = (int)_local_a;
      *(undefined2 *)(iVar7 + 0x40) = (uint *)puVar21;
      *(undefined2 *)(iVar7 + 0x42) = (int)((ulong)puVar21 >> 0x10);
      uVar9 = *(uint *)(*(int *)(iVar7 + 0x48) + 4);
      uVar22 = 0xcc;
    }
    puVar21 = SMACKBUFFEROPEN(0,0,uVar22,uVar9,4,0);
    *(undefined2 *)(iVar7 + 0x44) = (uint *)puVar21;
    *(undefined2 *)(iVar7 + 0x46) = (int)((ulong)puVar21 >> 0x10);
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
  }
  DAT_1018_008e = (int)((ulong)puVar21 >> 0x10);
  DAT_1018_008c = (uint *)puVar21;
  uVar16 = (undefined2)((ulong)_local_a >> 0x10);
  iVar7 = (int)_local_a;
  if (((*(int *)(iVar7 + 0x3e) == 0) && (*(int *)(iVar7 + 0x3c) == 0)) ||
     ((*(int *)(iVar7 + 0x78) != 0 &&
      (((*(int *)(iVar7 + 0x42) == 0 && (*(int *)(iVar7 + 0x40) == 0)) ||
       ((*(int *)(iVar7 + 0x46) == 0 && (*(int *)(iVar7 + 0x44) == 0)))))))) {
    iVar7 = local_e;
    uVar17 = uStack_c;
    iVar10 = FUN_1000_6e00();
    uVar18 = (undefined2)((ulong)_local_e >> 0x10);
    uVar16 = *(undefined2 *)((int)_local_e + 6);
    piVar15 = (int *)*(undefined2 *)(*(int *)(iVar7 + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(iVar7 + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x58);
    local_24 = uVar17;
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,3,0,local_12 + 0xc,(int)((ulong)_local_12 >> 0x10));
    return iVar10;
  }
  if ((*(int *)(iVar7 + 0x78) == 0) ||
     ((pbVar11 = (byte *)*(undefined2 *)(iVar7 + 0x40), *(int *)(iVar7 + 0x42) == 0 &&
      (pbVar11 == (byte *)0x0)))) {
    if ((*(int *)(iVar7 + 0x78) == 0) &&
       ((pbVar11 = (byte *)*(undefined2 *)(iVar7 + 0x3c), *(int *)(iVar7 + 0x3e) != 0 ||
        (pbVar11 != (byte *)0x0)))) {
      uVar23 = CONCAT22(*(undefined2 *)(iVar7 + 0x4a),*(undefined2 *)(iVar7 + 0x48));
      uVar17 = *(undefined2 *)(iVar7 + 0x3e);
      iVar10 = *(int *)(iVar7 + 0x48);
      local_24 = *(undefined2 *)(iVar7 + 0x4a);
      goto LAB_1000_8f26;
    }
  }
  else {
    uVar23 = CONCAT22(*(undefined2 *)(iVar7 + 0x4a),*(undefined2 *)(iVar7 + 0x48));
    local_24 = *(undefined2 *)(iVar7 + 0x4a);
    uVar17 = *(undefined2 *)(iVar7 + 0x42);
    iVar10 = *(int *)(iVar7 + 0x48);
LAB_1000_8f26:
    uVar9 = (*(int *)(pbVar11 + 0x12) - *(int *)(iVar10 + 6)) -
            (uint)(*(uint *)(pbVar11 + 0x10) < *(uint *)(iVar10 + 4));
    uVar22 = (*(int *)(pbVar11 + 0x16) - *(int *)(iVar10 + 10)) -
             (uint)(*(uint *)(pbVar11 + 0x14) < *(uint *)(iVar10 + 8));
    SMACKTOBUFFER((uint)*pbVar11,0,*(uint *)(pbVar11 + 0x448),*(undefined2 *)(pbVar11 + 0x44a),
                  *(undefined2 *)(pbVar11 + 0x14),*(undefined2 *)(pbVar11 + 0x16),
                  *(undefined2 *)(pbVar11 + 0x18),*(undefined2 *)(pbVar11 + 0x1a),
                  (int)(CONCAT12((uVar22 & 1) != 0,*(uint *)(pbVar11 + 0x14) - *(uint *)(iVar10 + 8)
                                ) >> 1),uVar22 >> 1,
                  (int)(CONCAT12((uVar9 & 1) != 0,*(uint *)(pbVar11 + 0x10) - *(uint *)(iVar10 + 4))
                       >> 1),uVar9 >> 1,uVar23);
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
  }
  DAT_1018_008e = (int)((ulong)puVar21 >> 0x10);
  DAT_1018_008c = (uint *)puVar21;
  iVar6 = 0;
  iVar10 = DAT_1018_1a30;
  iVar7 = DAT_1018_1a32;
  while ((iVar7 != 0 || (iVar10 != 0))) {
    if (0x7f < iVar6 + 8) goto LAB_1000_8fd5;
    iVar7 = *(int *)((int)(undefined2 *)&DAT_1018_1a3a + iVar6);
    iVar10 = *(int *)((int)(undefined2 *)&DAT_1018_1a38 + iVar6);
    iVar6 = iVar6 + 8;
  }
  *(int *)((int)(undefined2 *)&DAT_1018_1a30 + iVar6) = local_e;
  *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a32 + iVar6) = uStack_c;
  *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a34 + iVar6) = *(undefined2 *)((int)_local_a + 0x74)
  ;
  puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
LAB_1000_8fd5:
  DAT_1018_008e = (int)((ulong)puVar21 >> 0x10);
  DAT_1018_008c = (uint *)puVar21;
  if ((local_14 == 0) && (local_16 == 0)) {
    piVar15 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
    uVar16 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
    puVar1 = (undefined2 *)(*piVar15 + 0x58);
    (*(code *)*puVar1)(pcVar19,piVar15,uVar16,local_20,local_1e,local_12 + 0xc,
                       (int)((ulong)_local_12 >> 0x10));
    puVar21 = (uint *)CONCAT22(DAT_1018_008e,DAT_1018_008c);
  }
LAB_1000_9024:
  DAT_1018_008e = (int)((ulong)puVar21 >> 0x10);
  DAT_1018_008c = (uint *)puVar21;
  return local_16;
}



/* ==== FUN_1000_9030 @ 1000:9030 ==== 
 * signature: int __cdecl16far FUN_1000_9030(void)
 * body: 1000:9030-1000:9128
 */

int __cdecl16far FUN_1000_9030(void)

{
  undefined2 *puVar1;
  int in_AX;
  int in_DX;
  int iVar2;
  undefined2 uVar3;
  int local_e;
  
  DAT_1018_0080 = 1;
  FUN_1000_8350();
  uVar3 = (undefined2)((ulong)*(undefined4 *)(in_AX + 4) >> 0x10);
  iVar2 = (int)*(undefined4 *)(in_AX + 4);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(iVar2 + 0x24) + 0x34);
  (*(code *)*puVar1)();
  iVar2 = in_DX;
  local_e = FUN_1000_7000();
  if ((iVar2 == 0) && (local_e == 0)) {
    local_e = FUN_1000_6e00();
  }
  else {
    FUN_1000_6e00();
  }
  DAT_1018_0080 = 0;
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x58);
  (*(code *)*puVar1)();
  return local_e;
}



/* ==== FUN_1000_9130 @ 1000:9130 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_9130(void)
 * body: 1000:9130-1000:9341
 */

undefined2 __cdecl16far FUN_1000_9130(void)

{
  undefined2 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 uVar4;
  byte bVar5;
  int in_AX;
  undefined2 in_CX;
  int iVar6;
  undefined2 in_DX;
  uint uVar7;
  int in_BX;
  undefined2 *puVar8;
  byte *pbVar9;
  undefined2 unaff_SS;
  byte local_9a [128];
  undefined2 local_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  int local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  
  pbVar9 = local_9a;
  local_a = 0;
  local_10 = 0;
  puVar8 = (undefined2 *)&DAT_1018_05f8;
  local_e = in_DX;
  local_8 = in_AX;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    pbVar2 = pbVar9;
    pbVar9 = pbVar9 + 2;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *(undefined2 *)pbVar2 = *puVar1;
  }
  iVar6 = *(int *)(local_8 + 4);
  local_c = *(undefined2 *)(local_8 + 6);
  iVar3 = *(int *)(in_BX + 0x18);
  uVar4 = *(undefined2 *)(in_BX + 0x1a);
  local_1a = *(undefined2 *)(iVar3 + 8);
  uStack_18 = *(undefined2 *)(iVar3 + 10);
  uStack_16 = *(undefined2 *)(iVar3 + 0xc);
  uStack_14 = *(undefined2 *)(iVar3 + 0xe);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_8 + 4) + 0x24) + 0x44);
  local_12 = iVar6;
  (*(code *)*puVar1)();
  puVar8 = (undefined2 *)(iVar6 + 0x8c);
  for (iVar6 = 0x31; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar1 = 0;
  }
  *(undefined2 *)(local_12 + 0x80) = 0;
  iVar6 = 0;
  do {
    if ((local_9a[0] == 0) || (0x61 < iVar6)) {
      return local_a;
    }
    if (((0x1f < local_9a[iVar6]) && (local_9a[iVar6] < 0x7f)) ||
       (((bVar5 = local_9a[iVar6], bVar5 == 0x1b || (bVar5 == 0xd)) || (bVar5 == 8)))) {
      bVar5 = local_9a[iVar6];
      uVar7 = (uint)bVar5;
      if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x65)) {
        iVar6 = iVar6 + 1;
        *(undefined1 *)(local_12 + 0x8c) = 0x1b;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 99)) {
        iVar6 = iVar6 + 1;
        *(undefined1 *)(local_12 + 0x8d) = 0xd;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x62)) {
        iVar6 = iVar6 + 1;
        *(undefined1 *)(local_12 + 0x8e) = 8;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x73)) {
        iVar6 = iVar6 + 1;
        *(undefined1 *)(local_12 + 0x8f) = 0x20;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x5c)) {
        bVar5 = local_9a[iVar6];
        iVar6 = iVar6 + 1;
LAB_1000_9325:
        *(byte *)(local_12 + uVar7 + 0x6f) = bVar5;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x66)) {
        iVar6 = iVar6 + 1;
        *(byte *)(local_12 + 0x80) = *(byte *)(local_12 + 0x80) | 4;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x6d)) {
        iVar6 = iVar6 + 1;
        *(byte *)(local_12 + 0x80) = *(byte *)(local_12 + 0x80) | 1;
      }
      else if ((uVar7 == 0x5c) && (local_9a[iVar6 + 1] == 0x72)) {
        iVar6 = iVar6 + 1;
        *(byte *)(local_12 + 0x80) = *(byte *)(local_12 + 0x80) | 2;
      }
      else if ((0x20 < bVar5) && (bVar5 < 0x7f)) {
        bVar5 = local_9a[iVar6];
        goto LAB_1000_9325;
      }
    }
    local_9a[0] = local_9a[iVar6 + 1];
    iVar6 = iVar6 + 1;
  } while( true );
}



/* ==== FUN_1000_9350 @ 1000:9350 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_9350(void)
 * body: 1000:9350-1000:97b2
 */

undefined2 __cdecl16far FUN_1000_9350(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int in_AX;
  int iVar7;
  int iVar8;
  uint uVar9;
  int in_DX;
  int iVar10;
  int iVar11;
  char *unaff_CS;
  long lVar12;
  int *piVar13;
  int *piVar14;
  
  bVar6 = true;
  uVar1 = *(undefined2 *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  uVar3 = *(undefined2 *)(iVar2 + 0x74);
  iVar10 = *(int *)(iVar2 + 0x3e);
  piVar4 = (int *)*(undefined2 *)(iVar2 + 0x3c);
  if ((DAT_1018_008e != 0) || (DAT_1018_008c != 0)) {
    if (piVar4[7] == 0 && piVar4[6] == 0) {
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      iVar11 = GETFOCUS();
      uVar9 = (uint)(iVar11 == piVar4[0x232]);
      iVar11 = 0;
    }
    else {
      uVar9 = piVar4[0x230];
      iVar11 = piVar4[0x231];
    }
    if (uVar9 == 0 && iVar11 == 0) {
      bVar6 = false;
    }
  }
  if (!bVar6) {
    return 1;
  }
  iVar11 = *(int *)(iVar2 + 0x7a);
  iVar7 = GETDC(unaff_CS,uVar3);
  if (iVar7 == 0) {
    return 1;
  }
  iVar8 = *(int *)(iVar2 + 0x7a);
  if ((iVar8 != 0) ||
     (iVar5 = *(int *)(iVar2 + 0x78), *(undefined2 *)(iVar2 + 0x7a) = 1, iVar5 == 0))
  goto LAB_1000_94e3;
  DAT_1018_1eb4 = iVar8;
  DAT_1018_1eb6 = iVar8;
  if (DAT_1018_0096 == 0 && DAT_1018_0094 == 0) {
    CLIENTTOSCREEN();
  }
  SMACKBUFFERFROMSCREEN(DAT_1018_1eb6,DAT_1018_1eb4,0,*(int *)(iVar2 + 0x44),*(int *)(iVar2 + 0x46))
  ;
  iVar8 = FUN_1000_9a90();
  if (iVar8 == 0) {
    iVar8 = *(int *)(iVar2 + 0x66);
    if ((iVar8 == 0) && (*(int *)(iVar2 + 100) == 2)) {
      piVar14 = (int *)CONCAT22(iVar10,piVar4);
      piVar13 = (int *)CONCAT22(*(undefined2 *)(iVar2 + 0x46),(int *)*(undefined2 *)(iVar2 + 0x44));
    }
    else {
      if (((iVar8 != 0) || (*(int *)(iVar2 + 100) != 5)) &&
         ((iVar8 != 0 || (*(int *)(iVar2 + 100) != 4)))) goto LAB_1000_94da;
      piVar14 = (int *)CONCAT22(*(undefined2 *)(iVar2 + 0x46),(int *)*(undefined2 *)(iVar2 + 0x44));
      piVar13 = (int *)CONCAT22(iVar10,piVar4);
    }
    SMACKBUFFERCOPYPALETTE(1,piVar13,piVar14);
  }
  else {
    SMACKBUFFERNEWPALETTE
              (*(uint *)(*(int *)(iVar2 + 0x48) + 0x370),*(int *)(iVar2 + 0x48) + 0x6c,
               *(undefined2 *)(iVar2 + 0x4a),(int)piVar4,iVar10);
  }
LAB_1000_94da:
  *(undefined2 *)(iVar2 + 0x7c) = 1;
LAB_1000_94e3:
  uVar3 = *(undefined2 *)(iVar2 + 0x4a);
  iVar8 = *(int *)(iVar2 + 0x48);
  if (*(int *)(iVar8 + 0x6a) != 0 || *(int *)(iVar8 + 0x68) != 0) {
    if ((*(int *)(iVar2 + 0x78) == 0) && (*(int *)(iVar2 + 0x66) == 0 && *(int *)(iVar2 + 100) == 0)
       ) {
      SMACKBUFFERNEWPALETTE(*(uint *)(iVar8 + 0x370),iVar8 + 0x6c,uVar3,(int)piVar4,iVar10);
    }
    *(undefined2 *)(iVar2 + 0x7c) = 1;
  }
  if (*(int *)(iVar2 + 0x7c) != 0) {
    *(undefined2 *)(iVar2 + 0x7c) = 0;
    if (*(int *)(iVar2 + 0x78) == 0) {
      SMACKCOLORREMAP(piVar4[0x21e],piVar4[0x21f],piVar4[0x16],piVar4[0x17],(uint)(piVar4 + 0x1e),
                      iVar10,CONCAT22(*(undefined2 *)(iVar2 + 0x4a),*(undefined2 *)(iVar2 + 0x48)));
    }
    else {
      uVar9 = FUN_1000_aa50(*(int *)(iVar2 + 0x6c),*(undefined2 *)(iVar2 + 0x6e),
                            *(int *)(iVar2 + 0x70));
      *(uint *)(iVar2 + 0x7e) = uVar9;
      FUN_1000_97c0(piVar4[0x16],piVar4[0x17],piVar4[0x21e],piVar4[0x21f],uVar9,0);
    }
    SMACKBUFFERSETPALETTE((int)piVar4,iVar10);
  }
  SMACKDOFRAME();
  if (iVar11 == 0) {
    SHOWWINDOW();
  }
  while (lVar12 = SMACKTOBUFFERRECT(), lVar12 != 0) {
    if (*(int *)(iVar2 + 0x78) != 0) {
      iVar11 = *(int *)(iVar2 + 0x48);
      uVar3 = *(undefined2 *)(iVar2 + 0x4a);
      SMACKBUFFERTOBUFFER(*(uint *)(iVar11 + 0x38c),*(uint *)(iVar11 + 0x388),
                          *(undefined2 *)(iVar11 + 900),*(uint *)(iVar11 + 0x380),
                          (int *)*(undefined2 *)(iVar2 + 0x44),*(int *)(iVar2 + 0x46),
                          *(undefined2 *)(iVar11 + 900),*(uint *)(iVar11 + 0x380),piVar4,iVar10);
      uVar3 = *(undefined2 *)(iVar2 + 0x4a);
      iVar11 = *(int *)(iVar2 + 0x48);
      SMACKBUFFERTOBUFFERTRANS
                ((char)*(undefined2 *)(iVar2 + 0x7e),*(uint *)(iVar11 + 0x38c),
                 *(uint *)(iVar11 + 0x388),*(undefined2 *)(iVar11 + 900),*(uint *)(iVar11 + 0x380),
                 (int *)*(undefined2 *)(iVar2 + 0x40),*(int *)(iVar2 + 0x42),
                 *(undefined2 *)(iVar11 + 900),*(uint *)(iVar11 + 0x380),piVar4,iVar10);
    }
    iVar11 = *(int *)(iVar2 + 0x48);
    uVar3 = *(undefined2 *)(iVar2 + 0x4a);
    SMACKBUFFERBLIT(*(uint *)(iVar11 + 0x38c),*(uint *)(iVar11 + 0x388),*(uint *)(iVar11 + 900),
                    *(uint *)(iVar11 + 0x380),0,0,iVar7,(int *)CONCAT22(iVar10,piVar4));
  }
  iVar11 = 0;
  RELEASEDC();
  iVar10 = 0;
  DAT_1018_0086 = -1;
  do {
    if (0xf < iVar10) break;
    if ((*(int *)((int)(undefined2 *)&DAT_1018_1a32 + iVar11) == in_DX) &&
       (*(int *)((int)(undefined2 *)&DAT_1018_1a30 + iVar11) == in_AX)) {
      DAT_1018_0086 = iVar10;
    }
    iVar11 = iVar11 + 8;
    iVar10 = iVar10 + 1;
  } while (DAT_1018_0086 == -1);
  DAT_1018_05f4 = 0;
  DAT_1018_05f6 = 0;
  SMACKNEXTFRAME();
  uVar3 = *(undefined2 *)(iVar2 + 0x4a);
  iVar10 = *(int *)(iVar2 + 0x48);
  if (*(int *)(iVar10 + 0x376) == 0 && *(int *)(iVar10 + 0x374) == 0) {
    return 0;
  }
  if ((*(int *)(iVar10 + 0x376) == *(int *)(iVar2 + 0x52)) &&
     (*(int *)(iVar10 + 0x374) == *(int *)(iVar2 + 0x50))) {
    return 0;
  }
  return 1;
}



/* ==== FUN_1000_97c0 @ 1000:97c0 ==== 
 * signature: undefined __stdcall16far FUN_1000_97c0(uint param_1, uint param_2, uint param_3, undefined2 param_4, uint param_5, int param_6)
 * body: 1000:97c0-1000:9a89
 */

/* WARNING: Removing unreachable block (ram,0x100099e8) */

void __stdcall16far
FUN_1000_97c0(uint param_1,uint param_2,uint param_3,undefined2 param_4,uint param_5,int param_6)

{
  byte *pbVar1;
  sqword sVar2;
  sqword sVar3;
  int in_AX;
  uint uVar4;
  uint uVar5;
  undefined2 in_CX;
  undefined2 in_DX;
  ulong uVar6;
  long lVar7;
  uint in_BX;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 unaff_SS;
  bool bVar11;
  undefined1 local_142 [256];
  int local_42;
  undefined2 local_40;
  int local_3e;
  undefined2 local_3c;
  int local_3a;
  undefined2 local_38;
  int local_36;
  undefined2 local_34;
  int local_32;
  uint local_30;
  int local_2e;
  uint local_2c;
  int local_2a;
  undefined2 local_28;
  byte *local_26;
  uint local_24;
  int local_22;
  undefined2 local_20;
  uint local_1e;
  int local_1c;
  uint local_1a;
  int local_18;
  uint local_16;
  uint local_14;
  int local_12;
  undefined2 local_10;
  int local_e;
  uint local_c;
  undefined2 local_a;
  undefined1 local_8;
  
  if ((param_2 != 0) || (0x100 < param_1)) {
    param_1 = 0x100;
    param_2 = 0;
  }
  local_36 = 0;
  local_42 = 1;
  local_3a = 2;
  local_3e = 3;
  if (((param_3 & 4) != 0) && (local_3e = 4, (param_3 & 8) != 0)) {
    local_36 = 1;
    local_42 = 2;
    local_3a = 3;
  }
  iVar8 = local_36;
  if ((param_3 & 2) != 0) {
    local_36 = local_3a;
    local_3a = iVar8;
  }
  if ((param_3 & 1) != 0) {
    local_36 = local_36 << 1;
    local_42 = local_42 << 1;
    local_3a = local_3a << 1;
    local_3e = local_3e << 1;
  }
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_26 = (byte *)(in_AX + 0x6c);
  local_24 = 0;
  local_1e = in_BX + param_1 * local_3e;
  local_30 = in_BX;
  local_2a = in_AX;
  local_28 = in_DX;
  local_20 = in_DX;
  local_10 = in_CX;
  do {
    local_22 = 0;
    local_12 = 0;
    local_1a = (uint)*local_26;
    local_18 = 0;
    pbVar1 = local_26 + 2;
    local_14 = (uint)local_26[1];
    local_26 = local_26 + 3;
    local_16 = (uint)*pbVar1;
    local_32 = 0;
    if ((param_6 == 0) && (param_5 == local_24)) {
      local_8 = (undefined1)local_24;
    }
    else {
      local_e = -1;
      iVar8 = -1;
      local_a = local_10;
      local_c = 0;
      local_2c = 0;
      uVar9 = local_3e * local_24 + local_30;
      if ((param_2 != 0) || (param_1 != 0)) {
        do {
          if (local_1e <= uVar9) {
            local_a = local_10;
            uVar9 = local_30;
          }
          uVar6 = CONCAT22(local_18 - (uint)(local_1a < *(byte *)(local_36 + uVar9)),
                           local_1a - *(byte *)(local_36 + uVar9));
          sVar2 = (qword)uVar6 * (qword)uVar6;
          uVar5 = (uint)sVar2;
          uVar6 = CONCAT22(local_12 - (uint)(local_14 < *(byte *)(local_42 + uVar9)),
                           local_14 - *(byte *)(local_42 + uVar9));
          sVar3 = (qword)uVar6 * (qword)uVar6;
          uVar4 = (uint)sVar3;
          local_1c = uVar5 + uVar4;
          lVar7 = CONCAT22(local_32 - (uint)(local_16 < *(byte *)(local_3a + uVar9)),
                           local_16 - *(byte *)(local_3a + uVar9));
          uVar6 = lVar7 * lVar7 +
                  CONCAT22((int)((qword)sVar2 >> 0x10) + (int)((qword)sVar3 >> 0x10) +
                           (uint)CARRY2(uVar5,uVar4),local_1c);
          local_2e = (int)uVar6;
          iVar10 = (int)(uVar6 >> 0x10);
          if (uVar6 < CONCAT22(iVar8,local_e)) {
            uVar5 = FUN_1000_02d0();
            local_8 = (undefined1)uVar5;
            if ((iVar10 == 0) && (local_2e == 0)) break;
            local_e = local_2e;
            iVar8 = iVar10;
          }
          uVar9 = uVar9 + local_3e;
          bVar11 = 0xfffe < local_c;
          local_c = local_c + 1;
          local_2c = local_2c + bVar11;
          if ((param_2 <= local_2c) && ((local_2c != param_2 || (param_1 <= local_c)))) break;
        } while( true );
      }
    }
    local_142[local_24] = local_8;
    bVar11 = 0xfffe < local_24;
    local_24 = local_24 + 1;
    local_22 = local_22 + (uint)bVar11;
    if ((local_22 != 0) || (0xff < local_24)) {
      SMACKCOLORTRANS((uint)local_142,unaff_SS,CONCAT22(local_28,local_2a));
      return;
    }
  } while( true );
}



/* ==== FUN_1000_9a90 @ 1000:9a90 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_9a90(void)
 * body: 1000:9a90-1000:9afe
 */

undefined2 __cdecl16far FUN_1000_9a90(void)

{
  int in_AX;
  uint uVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  uint uVar3;
  bool bVar4;
  undefined2 local_e;
  undefined2 local_c;
  
  uVar3 = 0;
  local_e = 0;
  local_c = 0;
  do {
    uVar1 = (uint)*(byte *)(in_AX + 0x3c) +
            (uint)*(byte *)(in_AX + 0x3e) + (uint)*(byte *)(in_AX + 0x3d);
    bVar4 = CARRY2(local_e,uVar1);
    local_e = local_e + uVar1;
    local_c = local_c + (uint)bVar4;
    in_AX = in_AX + 4;
    bVar4 = 0xfffe < uVar3;
    uVar3 = uVar3 + 1;
    if (bVar4) break;
  } while (uVar3 < 0x100);
  if ((local_c == 0) && (local_e < 800)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_1000_9b00 @ 1000:9b00 ==== 
 * signature: undefined __cdecl16far FUN_1000_9b00(void)
 * body: 1000:9b00-1000:9b58
 */

void __cdecl16far FUN_1000_9b00(void)

{
  undefined2 unaff_CS;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  char *local_10;
  char *local_e;
  
  local_e = (char *)s__SmackClose_4_1018_1018;
  local_26 = 0x200;
  local_24 = 0x9b60;
  local_22 = 0x1000;
  local_20 = 0;
  local_1e = 0;
  local_1c = EXT_1018_1ebc;
  local_1a = 0;
  local_18 = 0;
  local_16 = 0;
  local_14 = 0;
  local_12 = 0;
  local_10 = (char *)s_msgTable_1018_1190;
  REGISTERCLASS(unaff_CS,&local_26);
  return;
}



/* ==== WINDOWPROC @ 1000:9b60 ==== 
 * signature: ulong __stdcall16far WINDOWPROC(undefined4 param_1, int param_2, uint param_3, int param_4)
 * body: 1000:9b60-1000:9ef5
 */

ulong __stdcall16far WINDOWPROC(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_DX;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  char *unaff_CS;
  char *pcVar8;
  undefined2 unaff_SS;
  ulong uVar9;
  undefined1 local_1e [4];
  uint local_1a;
  uint local_18;
  undefined2 local_16;
  int local_14;
  int local_12;
  int iStack_10;
  int local_e;
  int local_c;
  int iStack_a;
  
  iVar3 = (int)param_1;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 < 0x47) {
    if (param_3 < 0xf) {
      if (param_3 == 2) {
        POSTQUITMESSAGE();
        return 0;
      }
    }
    else {
      if (param_3 < 0x10) {
        FUN_1000_9f00();
        iVar3 = FUN_1000_a470();
        if ((in_DX != 0) || (iVar3 != 0)) {
          uVar7 = *(undefined2 *)((int)*(undefined4 *)(iVar3 + 4) + 0x74);
          local_14 = in_DX;
          local_e = in_DX;
          GETCLIENTRECT(unaff_CS,local_1e,unaff_SS);
          uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 4) >> 0x10);
          iVar2 = (int)*(undefined4 *)(iVar3 + 4);
          uVar5 = *(undefined2 *)(iVar2 + 0x4a);
          iVar2 = *(int *)(iVar2 + 0x48);
          if (((*(int *)(iVar2 + 10) == 0) && (*(uint *)(iVar2 + 8) < local_18)) ||
             ((*(int *)(iVar2 + 6) == 0 && (*(uint *)(iVar2 + 4) < local_1a)))) {
            uVar7 = GETDC((char *)s__SmackClose_4_1018_1018 + 8,
                          *(undefined2 *)((int)*(undefined4 *)(iVar3 + 4) + 0x74),uVar7);
            uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 4) + 0x48);
            uVar5 = (undefined2)((ulong)uVar1 >> 0x10);
            iVar2 = (int)uVar1;
            PATBLT((char *)s__SmackClose_4_1018_1018 + 8,0x42,0,local_18,*(undefined2 *)(iVar2 + 4),
                   *(undefined2 *)(iVar2 + 8),0);
            uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar3 + 4) + 0x48);
            PATBLT((char *)s__SmackClose_4_1018_1018 + 8,0x42,0,local_18,local_1a,0,
                   *(undefined2 *)((int)uVar1 + 4));
            RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,uVar7);
          }
        }
        return 0;
      }
      if (0x13 < param_3) {
        if (param_3 < 0x15) {
          return 1;
        }
        if ((param_3 == 0x46) && ((*(byte *)(iVar3 + 0xc) & 2) == 0)) {
          *(int *)(iVar3 + 4) = (*(int *)(iVar3 + 4) + DAT_1018_0082 + 1U & 0xfffc) - DAT_1018_0082;
        }
      }
    }
  }
  else if (param_3 < 0x48) {
    pcVar8 = unaff_CS;
    if ((*(byte *)(iVar3 + 0xc) & 1) == 0) {
      iVar3 = FUN_1000_a470();
      _local_12 = CONCAT22(in_DX,iVar3);
      _local_c = CONCAT22(in_DX,iVar3);
      if ((in_DX != 0) || (iVar3 != 0)) {
        uVar7 = *(undefined2 *)((int)*(undefined4 *)(iVar3 + 4) + 0x74);
        pcVar8 = (char *)s__SmackClose_4_1018_1018 + 8;
        GETCLIENTRECT(unaff_CS,local_1e,unaff_SS);
        uVar1 = *(undefined4 *)((int)_local_12 + 4);
        uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
        iVar3 = (int)uVar1;
        uVar5 = *(undefined2 *)(iVar3 + 0x4a);
        iVar3 = *(int *)(iVar3 + 0x48);
        if (((*(int *)(iVar3 + 10) == 0) && (*(uint *)(iVar3 + 8) < local_18)) ||
           ((*(int *)(iVar3 + 6) == 0 && (*(uint *)(iVar3 + 4) < local_1a)))) {
          uVar1 = *(undefined4 *)((int)_local_c + 4);
          local_16 = GETDC((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)((int)uVar1 + 0x74),
                           uVar7);
          uVar1 = *(undefined4 *)((int)_local_c + 4);
          uVar1 = *(undefined4 *)((int)uVar1 + 0x48);
          uVar7 = (undefined2)((ulong)uVar1 >> 0x10);
          iVar3 = (int)uVar1;
          PATBLT((char *)s__SmackClose_4_1018_1018 + 8,0x42,0,local_18,*(undefined2 *)(iVar3 + 4),
                 *(undefined2 *)(iVar3 + 8),0);
          uVar1 = *(undefined4 *)((int)*(undefined4 *)(local_c + 4) + 0x48);
          PATBLT((char *)s__SmackClose_4_1018_1018 + 8,0x42,0,local_18,local_1a,0,
                 *(undefined2 *)((int)uVar1 + 4));
          pcVar8 = (char *)s__SmackClose_4_1018_1018 + 8;
          RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,local_16);
        }
      }
    }
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    iVar3 = ISICONIC(pcVar8,param_4);
    if (iVar3 != 0) {
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      MOVEWINDOW((char *)s__SmackClose_4_1018_1018 + 8,0,0,0,16000,16000);
    }
  }
  else if (param_3 < 0x30f) {
    if (param_3 == 0x102) {
      iVar3 = FUN_1000_a470();
      if (((in_DX != 0) || (iVar3 != 0)) && (iVar2 = FUN_1000_ab10(), iVar2 != 0)) {
        if (*(int *)(*(int *)(iVar3 + 4) + 0x82) == 1) {
          *(undefined2 *)(*(int *)(iVar3 + 4) + 0x82) = 2;
          *(int *)((int)*(undefined4 *)(iVar3 + 4) + 0x84) = param_2;
        }
      }
      return 0;
    }
  }
  else {
    if (0x30f < param_3) {
      if (param_3 < 0x311) goto LAB_1000_9da0;
      if (0x311 < param_3) {
        if ((param_3 == 0x5a78) && ((DAT_1018_008e != 0 || (DAT_1018_008c != 0)))) {
          DAT_1018_05f4 = 1;
          DAT_1018_05f6 = 0;
        }
        goto LAB_1000_9da0;
      }
      if (param_4 == param_2) {
        return 0;
      }
    }
    iVar3 = FUN_1000_a470();
    if ((in_DX != 0) || (iVar3 != 0)) {
      iVar2 = *(int *)(*(int *)(iVar3 + 4) + 0x3e);
      iVar3 = *(int *)(*(int *)(iVar3 + 4) + 0x3c);
      if ((iVar2 == 0) && (iVar3 == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = SMACKBUFFERSETPALETTE(iVar3,iVar2);
      }
      return (ulong)uVar4;
    }
  }
LAB_1000_9da0:
  uVar9 = DEFWINDOWPROC(unaff_CS,param_1,param_2,param_3);
  return uVar9;
}



/* ==== FUN_1000_9f00 @ 1000:9f00 ==== 
 * signature: undefined __cdecl16far FUN_1000_9f00(void)
 * body: 1000:9f00-1000:9f96
 */

void __cdecl16far FUN_1000_9f00(void)

{
  undefined2 uVar1;
  undefined2 in_AX;
  int iVar2;
  int iVar3;
  int in_DX;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_2e [32];
  int local_e;
  
  iVar2 = FUN_1000_a470();
  if ((in_DX != 0) || (iVar2 != 0)) {
    local_e = in_DX;
    iVar3 = GETUPDATERECT(unaff_CS,0,0,0);
    if (iVar3 != 0) {
      iVar3 = BEGINPAINT((char *)s__SmackClose_4_1018_1018 + 8,local_2e,unaff_SS,in_AX);
      uVar1 = *(undefined2 *)(iVar2 + 6);
      iVar2 = *(int *)(iVar2 + 4);
      if (*(int *)(iVar2 + 0x7a) != 0) {
        if ((*(int *)(iVar2 + 0x3e) != 0) || (*(int *)(iVar2 + 0x3c) != 0)) {
          SMACKBUFFERBLIT(*(uint *)(*(int *)(iVar2 + 0x48) + 8),
                          *(uint *)(*(int *)(iVar2 + 0x48) + 4),0,0,0,0,iVar3,
                          CONCAT22(*(int *)(iVar2 + 0x3e),*(int *)(iVar2 + 0x3c)));
        }
      }
      ENDPAINT((char *)s__SmackClose_4_1018_1018 + 8,local_2e,unaff_SS);
    }
  }
  return;
}



/* ==== FUN_1000_9fa0 @ 1000:9fa0 ==== 
 * signature: int __cdecl16far FUN_1000_9fa0(void)
 * body: 1000:9fa0-1000:a0dd
 */

int __cdecl16far FUN_1000_9fa0(void)

{
  int in_AX;
  int iVar1;
  undefined2 in_DX;
  int iVar2;
  long lVar3;
  int local_2a;
  int local_28;
  int local_22;
  
  iVar2 = 0;
  iVar1 = *(int *)(in_AX + 0x76);
  if ((*(int *)(in_AX + 0x76) == 0) &&
     (lVar3 = (*(code *)*(undefined2 *)*(undefined2 *)*(undefined2 *)(in_AX + 8))(), iVar1 = iVar2,
     lVar3 == 0)) {
    lVar3 = (*(code *)*(undefined2 *)(iRam00000000 + 0x18))();
    if (lVar3 == 0) {
      lVar3 = (*(code *)*(undefined2 *)(iRam00000000 + 0x4c))();
      if (lVar3 == 0) {
        lVar3 = (*(code *)*(undefined2 *)(iRam00000000 + 0x14))();
        if (((lVar3 == 0) && (local_28 == 0)) && (local_2a == 1)) {
          iVar2 = local_22;
        }
        (*(code *)*(undefined2 *)(iRam00000000 + 8))();
      }
      (*(code *)*(undefined2 *)(iRam00000000 + 8))();
      iVar1 = iVar2;
    }
    (*(code *)*(undefined2 *)(iRam00000000 + 8))();
  }
  return iVar1;
}



/* ==== FUN_1000_a0e0 @ 1000:a0e0 ==== 
 * signature: int __cdecl16far FUN_1000_a0e0(void)
 * body: 1000:a0e0-1000:a220
 */

int __cdecl16far FUN_1000_a0e0(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int in_AX;
  int iVar4;
  undefined2 in_DX;
  int iVar5;
  long lVar6;
  int local_2a;
  int local_28;
  int local_22;
  
  uVar1 = *(undefined2 *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  iVar4 = *(int *)(iVar2 + 0x76);
  iVar5 = 0;
  if ((iVar4 == 0) &&
     (lVar6 = (*(code *)*(undefined2 *)*(undefined2 *)*(undefined2 *)(iVar2 + 8))(), iVar4 = iVar5,
     lVar6 == 0)) {
    lVar6 = (*(code *)*(undefined2 *)((int)uRam00000000 + 0x18))();
    if (lVar6 == 0) {
      lVar6 = (*(code *)*(undefined2 *)((int)uRam00000000 + 0x4c))();
      if (lVar6 == 0) {
        lVar6 = (*(code *)*(undefined2 *)((int)uRam00000000 + 0x14))();
        if (((lVar6 == 0) && (local_28 == 0)) && (local_2a == 1)) {
          iVar5 = local_22;
        }
        (*(code *)*(undefined2 *)((int)uRam00000000 + 8))();
      }
      puVar3 = (undefined2 *)((int)uRam00000000 + 8);
      (*(code *)*puVar3)();
      iVar4 = iVar5;
    }
    (*(code *)*(undefined2 *)((int)uRam00000000 + 8))();
  }
  return iVar4;
}



/* ==== FUN_1000_a230 @ 1000:a230 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_a230(void)
 * body: 1000:a230-1000:a399
 */

undefined2 __cdecl16far FUN_1000_a230(void)

{
  undefined2 *puVar1;
  int in_AX;
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 *in_BX;
  undefined2 uVar2;
  char *unaff_CS;
  long lVar3;
  int local_2a;
  int local_28;
  undefined4 local_a;
  
  local_a = (undefined2 *)CONCAT22(in_CX,in_BX);
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)*(undefined2 *)(*(int *)(in_AX + 4) + 8);
  lVar3 = (*(code *)*puVar1)();
  uVar2 = (undefined2)lVar3;
  if (lVar3 == 0) {
    puVar1 = (undefined2 *)((int)uRam00000000 + 0x18);
    lVar3 = (*(code *)*puVar1)();
    uVar2 = (undefined2)lVar3;
    if (lVar3 == 0) {
      lVar3 = (*(code *)*(undefined2 *)((int)uRam00000000 + 0x4c))();
      uVar2 = (undefined2)lVar3;
      if (lVar3 == 0) {
        lVar3 = (*(code *)*(undefined2 *)((int)uRam00000000 + 0x14))();
        uVar2 = (undefined2)lVar3;
        if (lVar3 == 0) {
          if ((local_28 == 0) && (local_2a == 1)) {
            *local_a = 0;
            in_BX[1] = 0;
            CLIENTTOSCREEN(unaff_CS,in_BX,in_CX);
            unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
          }
          else {
            uVar2 = 2;
          }
        }
        (*(code *)*(undefined2 *)((int)uRam00000000 + 8))(unaff_CS,0,0);
      }
      (*(code *)*(undefined2 *)((int)uRam00000000 + 8))(unaff_CS,0,0);
    }
    puVar1 = (undefined2 *)((int)uRam00000000 + 8);
    (*(code *)*puVar1)(unaff_CS,0,0);
  }
  return uVar2;
}



/* ==== FUN_1000_a3a0 @ 1000:a3a0 ==== 
 * signature: undefined __cdecl16far FUN_1000_a3a0(void)
 * body: 1000:a3a0-1000:a467
 */

void __cdecl16far FUN_1000_a3a0(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_AX;
  undefined2 in_DX;
  
  uVar1 = *(undefined2 *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  if ((((*(int *)(iVar2 + 0x3e) != 0) || (*(int *)(iVar2 + 0x3c) != 0)) && (DAT_1018_008e == 0)) &&
     (DAT_1018_008c == 0)) {
    SMACKBUFFERCLOSE(*(int *)(iVar2 + 0x3c),*(int *)(iVar2 + 0x3e));
  }
  if ((*(int *)(iVar2 + 0x42) != 0) || (*(int *)(iVar2 + 0x40) != 0)) {
    SMACKBUFFERCLOSE(*(int *)(iVar2 + 0x40),*(int *)(iVar2 + 0x42));
  }
  if ((*(int *)(iVar2 + 0x46) != 0) || (*(int *)(iVar2 + 0x44) != 0)) {
    SMACKBUFFERCLOSE(*(int *)(iVar2 + 0x44),*(int *)(iVar2 + 0x46));
  }
  if ((*(int *)(iVar2 + 0x4a) != 0) || (*(int *)(iVar2 + 0x48) != 0)) {
    SMACKCLOSE(*(int *)(iVar2 + 0x48),*(int *)(iVar2 + 0x4a));
  }
  *(undefined2 *)(iVar2 + 0x3c) = 0;
  *(undefined2 *)(iVar2 + 0x3e) = 0;
  *(undefined2 *)(iVar2 + 0x40) = 0;
  *(undefined2 *)(iVar2 + 0x42) = 0;
  *(undefined2 *)(iVar2 + 0x44) = 0;
  *(undefined2 *)(iVar2 + 0x46) = 0;
  *(undefined2 *)(iVar2 + 0x48) = 0;
  *(undefined2 *)(iVar2 + 0x4a) = 0;
  return;
}



/* ==== FUN_1000_a470 @ 1000:a470 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_a470(void)
 * body: 1000:a470-1000:a4cd
 */

undefined2 __cdecl16far FUN_1000_a470(void)

{
  int in_AX;
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (in_AX != 0) {
    iVar1 = 0;
    iVar3 = 0;
    do {
      if ((*(int *)((int)(undefined2 *)&DAT_1018_1a34 + iVar3) == in_AX) &&
         ((((DAT_1018_0096 == 0 && (DAT_1018_0094 == 0)) || (DAT_1018_0086 == -1)) ||
          (DAT_1018_0086 == iVar1)))) {
        uVar2 = *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a30 + iVar3);
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 8;
    } while (iVar1 < 0x10);
  }
  return uVar2;
}



/* ==== FUN_1000_a4d0 @ 1000:a4d0 ==== 
 * signature: undefined __cdecl16far FUN_1000_a4d0(void)
 * body: 1000:a4d0-1000:a6a3
 */

void __cdecl16far FUN_1000_a4d0(void)

{
  int in_AX;
  int iVar1;
  int iVar2;
  int in_CX;
  uint uVar3;
  ulong uVar4;
  undefined2 in_DX;
  int *in_BX;
  undefined4 *puVar5;
  undefined4 *puVar7;
  undefined2 uVar9;
  uint local_18;
  uint local_16;
  uint local_12;
  undefined4 local_10;
  undefined2 local_c;
  uint local_a;
  uint local_8;
  undefined4 *puVar6;
  undefined4 *puVar8;
  
  if (*(int *)(in_AX + 0xe) == 8) {
    SMACKBUFFERNEWPALETTE(6,in_AX + 0x28,in_DX,(int)in_BX,in_CX);
    local_18 = *(uint *)(in_AX + 4);
    local_16 = *(uint *)(in_AX + 6);
    local_c = in_DX;
    local_12 = FUN_1000_02b7();
    uVar3 = in_BX[9];
    if ((uVar3 < local_16) || ((local_16 == uVar3 && ((uint)in_BX[8] < local_18)))) {
      local_18 = in_BX[8];
      local_16 = uVar3;
    }
    local_a = *(uint *)(in_AX + 8);
    local_8 = *(uint *)(in_AX + 10);
    uVar3 = in_BX[0xb];
    if ((uVar3 < local_8) || ((local_8 == uVar3 && ((uint)in_BX[10] < local_a)))) {
      local_a = in_BX[10];
      local_8 = uVar3;
    }
    iVar2 = in_BX[0x225];
    local_10 = CONCAT22(iVar2,in_BX[0x224]);
    if (in_BX[1] == 0 && *in_BX == 0) {
      FUN_1000_0290();
      iVar1 = FUN_1000_02b7();
      local_10 = CONCAT22(iVar2,iVar1);
    }
    for (; (local_8 != 0 || (local_a != 0)); local_a = local_a - 1) {
      uVar9 = (undefined2)(local_10 >> 0x10);
      puVar6 = (undefined4 *)(ulong)local_12;
      puVar8 = (undefined4 *)(local_10 & 0xffff);
      for (uVar4 = CONCAT22(local_16,local_18) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      uVar3 = local_18 & 3;
      while( true ) {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        puVar7 = (undefined4 *)puVar8;
        puVar8 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar7 + 1));
        puVar5 = (undefined4 *)puVar6;
        puVar6 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar5 + 1));
        *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      }
      iVar2 = FUN_1000_02b7();
      local_10 = CONCAT22(uVar9,iVar2);
      local_12 = FUN_1000_02b7();
      local_8 = local_8 - (local_a == 0);
    }
  }
  return;
}



/* ==== FUN_1000_a6b0 @ 1000:a6b0 ==== 
 * signature: undefined __cdecl16far FUN_1000_a6b0(void)
 * body: 1000:a6b0-1000:a9cd
 */

void __cdecl16far FUN_1000_a6b0(void)

{
  int iVar1;
  int iVar2;
  int *in_AX;
  undefined2 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 in_DX;
  uint uVar8;
  undefined2 in_BX;
  bool bVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  uint local_26;
  undefined2 local_24;
  uint local_22;
  uint local_20;
  undefined2 local_1e;
  undefined1 *local_1c;
  undefined2 local_1a;
  uint local_18;
  uint local_16;
  uint local_14;
  undefined2 local_12;
  int local_10;
  undefined4 local_e;
  uint local_a;
  
  local_e = (int *)CONCAT22(in_DX,in_AX);
  puVar10 = (undefined2 *)GLOBALLOCK();
  local_1a = (undefined2)((ulong)puVar10 >> 0x10);
  puVar3 = (undefined2 *)puVar10;
  if (puVar10 != (undefined2 *)0x0) {
    uVar8 = in_AX[0xd];
    uVar4 = FUN_1000_0290();
    *puVar10 = 0x28;
    puVar3[1] = 0;
    iVar1 = in_AX[9];
    puVar3[2] = in_AX[8];
    puVar3[3] = iVar1;
    iVar1 = in_AX[10];
    iVar2 = in_AX[0xb];
    puVar3[6] = 1;
    puVar3[7] = 8;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0x100;
    puVar3[0x11] = 0;
    puVar3[0x12] = 0;
    puVar3[4] = iVar1;
    puVar3[5] = iVar2;
    puVar3[0x13] = 0;
    local_1c = (undefined1 *)FUN_1000_02b7();
    piVar5 = in_AX + 0x1e;
    local_20 = 0;
    local_24 = in_DX;
    do {
      *local_1c = (char)*piVar5;
      local_1c = (undefined1 *)FUN_1000_02b7();
      piVar5 = (int *)FUN_1000_02b7();
      bVar9 = 0xfffe < local_20;
      local_20 = local_20 + 1;
      if (bVar9) break;
    } while (local_20 < 0x400);
    local_10 = in_AX[0x225];
    puVar6 = (undefined1 *)in_AX[0x224];
    if (in_AX[1] == 0 && *local_e == 0) {
      FUN_1000_02b7();
      puVar11 = (undefined1 *)FUN_1000_02b0();
      local_22 = 0;
      local_18 = 0;
      if (in_AX[0xb] != 0 || in_AX[10] != 0) {
        do {
          local_14 = 0;
          local_a = 0;
          if ((in_AX[0xd] != 0) || (in_AX[0xc] != 0)) {
            do {
              local_12 = (undefined2)((ulong)puVar11 >> 0x10);
              *puVar11 = *puVar6;
              puVar7 = (undefined1 *)FUN_1000_02b7();
              puVar6 = (undefined1 *)FUN_1000_02b7();
              bVar9 = 0xfffe < local_14;
              local_14 = local_14 + 1;
              local_a = local_a + bVar9;
              if ((uint)in_AX[0xd] < local_a) break;
              puVar11 = (undefined1 *)CONCAT22(local_12,puVar7);
            } while ((local_a != in_AX[0xd]) ||
                    (puVar11 = (undefined1 *)CONCAT22(local_12,puVar7), local_14 < (uint)in_AX[0xc])
                    );
          }
          puVar11 = (undefined1 *)FUN_1000_02b0();
          bVar9 = 0xfffe < local_22;
          local_22 = local_22 + 1;
          local_18 = local_18 + bVar9;
        } while ((local_18 <= (uint)in_AX[0xb]) &&
                ((local_18 != in_AX[0xb] || (local_22 < (uint)in_AX[10]))));
      }
    }
    else {
      local_26 = 0;
      local_16 = 0;
      local_1e = local_1a;
      if (uVar8 != 0 || uVar4 != 0) {
        do {
          *local_1c = *puVar6;
          local_1c = (undefined1 *)FUN_1000_02b7();
          puVar6 = (undefined1 *)FUN_1000_02b7();
          bVar9 = 0xfffe < local_26;
          local_26 = local_26 + 1;
          local_16 = local_16 + bVar9;
          if (uVar8 < local_16) break;
        } while ((local_16 != uVar8) || (local_26 < uVar4));
      }
    }
    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,in_BX);
  }
  return;
}



/* ==== FUN_1000_a9d0 @ 1000:a9d0 ==== 
 * signature: int __cdecl16far FUN_1000_a9d0(void)
 * body: 1000:a9d0-1000:aa4a
 */

int __cdecl16far FUN_1000_a9d0(void)

{
  int *in_AX;
  int iVar1;
  undefined2 in_CX;
  undefined2 in_DX;
  int *in_BX;
  int iVar2;
  
  if (in_AX[0x11] == 0 && in_AX[0x10] == 0) {
    if ((uint)in_AX[7] < 9) {
      iVar2 = *in_AX;
      iVar1 = 1 << (*(byte *)(in_AX + 7) & 0x1f);
      *in_BX = iVar1;
      in_BX[1] = iVar1 >> 0xf;
      return iVar2 + (int)in_AX;
    }
    iVar2 = 0;
    *in_BX = 0;
    in_BX[1] = 0;
  }
  else {
    iVar2 = *in_AX;
    iVar1 = in_AX[0x11];
    *in_BX = in_AX[0x10];
    iVar2 = iVar2 + (int)in_AX;
    in_BX[1] = iVar1;
  }
  return iVar2;
}



/* ==== FUN_1000_aa50 @ 1000:aa50 ==== 
 * signature: uint __stdcall16far FUN_1000_aa50(int param_1, undefined2 param_2, int param_3)
 * body: 1000:aa50-1000:ab04
 */

uint __stdcall16far FUN_1000_aa50(int param_1,undefined2 param_2,int param_3)

{
  int in_AX;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_CX;
  uint uVar5;
  undefined2 in_DX;
  uint uVar6;
  uint in_BX;
  byte *pbVar7;
  uint uVar8;
  uint local_c;
  uint local_a;
  uint local_8;
  
  if ((in_CX == 0) && (in_BX < 1000)) {
    uVar8 = 0xffff;
    uVar5 = 0;
    local_c = 0;
    local_8 = 0xffff;
    pbVar7 = (byte *)(in_AX + 0x6c);
    do {
      iVar1 = *pbVar7 - in_BX;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      iVar2 = (uint)pbVar7[1] - param_1;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      iVar3 = (uint)pbVar7[2] - param_3;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      uVar4 = iVar3 + iVar1 + iVar2;
      uVar6 = (int)uVar4 >> 0xf;
      if ((((uVar6 < uVar8) || ((uVar6 == uVar8 && (uVar4 < local_8)))) &&
          (uVar8 = uVar6, local_c = uVar5, local_8 = uVar4, -1 < (int)uVar4)) && (uVar4 == 0)) {
        return uVar5;
      }
      uVar5 = uVar5 + 1;
      pbVar7 = pbVar7 + 3;
    } while ((int)uVar5 < 0x100);
  }
  else {
    local_c = in_BX - 1000;
    if ((in_CX + -1 + (uint)(999 < in_BX) != 0) || (0xff < local_c)) {
      local_a = 0xff;
      local_c = local_a;
    }
  }
  return local_c;
}



/* ==== FUN_1000_ab10 @ 1000:ab10 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_ab10(void)
 * body: 1000:ab10-1000:ab4d
 */

undefined2 __cdecl16far FUN_1000_ab10(void)

{
  uint in_AX;
  int iVar1;
  undefined2 in_CX;
  int in_BX;
  
  if ((((0x1f < in_AX) && (in_AX < 0x7f)) || (in_AX == 0x1b)) || ((in_AX == 0xd || (in_AX == 8)))) {
    iVar1 = 0;
    do {
      if (in_AX == *(byte *)(in_BX + 0x8c)) {
        return 1;
      }
      iVar1 = iVar1 + 1;
      in_BX = in_BX + 1;
    } while (iVar1 < 0x62);
  }
  return 0;
}



/* ==== FUN_1000_ab50 @ 1000:ab50 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_ab50(void)
 * body: 1000:ab50-1000:ab8e
 */

undefined2 __cdecl16far FUN_1000_ab50(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar3 = 0;
  while( true ) {
    iVar4 = *(int *)((int)(undefined2 *)&DAT_1018_1a32 + iVar3);
    iVar1 = *(int *)((int)(undefined2 *)&DAT_1018_1a30 + iVar3);
    if (((iVar4 != 0) || (iVar1 != 0)) &&
       ((uVar2 = *(undefined4 *)(iVar1 + 4), uVar5 = (undefined2)((ulong)uVar2 >> 0x10),
        iVar4 = (int)uVar2, *(int *)(iVar4 + 0x4a) != 0 || (*(int *)(iVar4 + 0x48) != 0)))) break;
    iVar3 = iVar3 + 8;
    if (0x7f < iVar3) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1000_ab90 @ 1000:ab90 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_ab90(void)
 * body: 1000:ab90-1000:ad35
 */

undefined2 __cdecl16far FUN_1000_ab90(void)

{
  byte bVar1;
  char cVar2;
  char *in_AX;
  byte bVar3;
  undefined2 in_DX;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  undefined2 unaff_SS;
  bool bVar7;
  bool bVar8;
  char local_2c [16];
  undefined1 local_1c [6];
  undefined1 local_16 [6];
  undefined1 local_10 [6];
  
  for (; ((iVar5 = 0, *in_AX == ' ' || (*in_AX == '\t')) && (*in_AX != '\0')); in_AX = in_AX + 1) {
  }
  while( true ) {
    cVar2 = *in_AX;
    if ((cVar2 == '\0') || (0xf < iVar5)) goto LAB_1000_abfc;
    if ((cVar2 == ' ') || (cVar2 == '\t')) break;
    in_AX = in_AX + 1;
    local_2c[iVar5] = cVar2;
    iVar5 = iVar5 + 1;
  }
  local_2c[iVar5] = '\0';
LAB_1000_abfc:
  if (iVar5 < 0x10) {
    local_2c[iVar5] = '\0';
  }
  pbVar4 = (byte *)ZEXT24(local_2c);
  pbVar6 = (byte *)ZEXT24(local_10);
  while( true ) {
    bVar1 = *pbVar4;
    bVar3 = *pbVar6;
    if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
      bVar1 = bVar1 - 0x20;
    }
    if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
      bVar3 = bVar3 - 0x20;
    }
    bVar7 = bVar1 < bVar3;
    bVar8 = bVar1 == bVar3;
    if (!bVar8) break;
    bVar7 = false;
    bVar8 = true;
    if (bVar1 == 0) break;
    pbVar4 = pbVar4 + 1;
    pbVar6 = pbVar6 + 1;
  }
  cVar2 = !bVar8;
  if (!bVar7 && !bVar8) {
    cVar2 = -cVar2;
  }
  if (cVar2 != '\0') {
    pbVar4 = (byte *)ZEXT24(local_2c);
    pbVar6 = (byte *)ZEXT24(local_16);
    while( true ) {
      bVar1 = *pbVar4;
      bVar3 = *pbVar6;
      if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
        bVar1 = bVar1 - 0x20;
      }
      if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
        bVar3 = bVar3 - 0x20;
      }
      bVar7 = bVar1 < bVar3;
      bVar8 = bVar1 == bVar3;
      if (!bVar8) break;
      bVar7 = false;
      bVar8 = true;
      if (bVar1 == 0) break;
      pbVar4 = pbVar4 + 1;
      pbVar6 = pbVar6 + 1;
    }
    cVar2 = !bVar8;
    if (!bVar7 && !bVar8) {
      cVar2 = -cVar2;
    }
    if (cVar2 == '\0') {
      return 0;
    }
    pbVar4 = (byte *)ZEXT24(local_2c);
    pbVar6 = (byte *)ZEXT24(local_1c);
    while( true ) {
      bVar1 = *pbVar4;
      bVar3 = *pbVar6;
      if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
        bVar1 = bVar1 - 0x20;
      }
      if ((0x60 < bVar3) && (bVar3 < 0x7b)) {
        bVar3 = bVar3 - 0x20;
      }
      bVar7 = bVar1 < bVar3;
      bVar8 = bVar1 == bVar3;
      if (!bVar8) break;
      bVar7 = false;
      bVar8 = true;
      if (bVar1 == 0) break;
      pbVar4 = pbVar4 + 1;
      pbVar6 = pbVar6 + 1;
    }
    cVar2 = !bVar8;
    if (!bVar7 && !bVar8) {
      cVar2 = -cVar2;
    }
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1000_ad82 @ 1000:ad82 ==== 
 * signature: undefined FUN_1000_ad82(void)
 * body: 1000:ad82-1000:ad83
 */

undefined4
FUN_1000_ad82(undefined2 param_1,int param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  long lVar5;
  uint uStack_c;
  undefined2 uStack_a;
  
  uStack_c = 0;
  uVar3 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_2 + 4);
  uStack_a = 0;
  puVar1 = (undefined2 *)*(undefined2 *)*(undefined2 *)(iVar2 + 8);
  lVar5 = (*(code *)*puVar1)();
  if (lVar5 != 0) goto LAB_1000_b32d;
  if (*(int *)(param_4 + 10) == 0) {
    uVar3 = 0x1000;
    switch(*(undefined2 *)(param_4 + 8)) {
    case 0:
      *(undefined1 *)((int)*(undefined4 *)(param_2 + 4) + 0x8c) = 0x1b;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x4a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x76) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x3c) = 0;
      *(undefined2 *)(iVar2 + 0x3e) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x44) = 0;
      *(undefined2 *)(iVar2 + 0x46) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x40) = 0;
      *(undefined2 *)(iVar2 + 0x42) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x56) = 0x8000;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x58) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x5a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x7e) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x7c) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 100) = 0;
      *(undefined2 *)(iVar2 + 0x66) = 0;
      *(undefined1 *)((int)*(undefined4 *)(param_2 + 4) + 0xee) = 0;
      break;
    case 1:
      *(undefined1 *)((int)*(undefined4 *)(param_2 + 4) + 0x8c) = 0x1b;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x4a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x76) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x56) = 0x8000;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x58) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x5a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x7c) = 0;
      *(undefined1 *)((int)*(undefined4 *)(param_2 + 4) + 0xee) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 100) = 0;
      *(undefined2 *)(iVar2 + 0x66) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x78) = 0;
      uStack_c = FUN_1000_9030();
      uStack_a = param_3;
      break;
    case 2:
      *(undefined1 *)((int)*(undefined4 *)(param_2 + 4) + 0x8c) = 0x1b;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x4a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x76) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x44) = 0;
      *(undefined2 *)(iVar2 + 0x46) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x56) = 0x8000;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x58) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x5a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x7c) = 0;
      *(undefined1 *)((int)*(undefined4 *)(param_2 + 4) + 0xee) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_2 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_2 + 4);
      *(undefined2 *)(iVar2 + 100) = 2;
      *(undefined2 *)(iVar2 + 0x66) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x78) = 1;
      uStack_c = FUN_1000_9030();
      uStack_a = param_3;
      break;
    case 3:
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x78) = 0;
      uStack_c = FUN_1000_8350();
      uStack_a = param_3;
      break;
    case 4:
      *(undefined2 *)((int)*(undefined4 *)(param_2 + 4) + 0x78) = 1;
      uStack_c = FUN_1000_8350();
      uStack_a = param_3;
      break;
    case 5:
      uStack_c = FUN_1000_6e00();
      uStack_a = param_3;
      break;
    case 6:
      uStack_c = FUN_1000_7000();
      uStack_a = param_3;
      break;
    case 7:
      uStack_c = FUN_1000_4700();
      uStack_a = param_3;
      break;
    case 8:
      uStack_c = FUN_1000_4880();
      uStack_a = param_3;
      break;
    case 9:
      uStack_c = FUN_1000_4600();
      uStack_a = param_3;
      break;
    case 10:
      uStack_c = FUN_1000_6ce0();
      uStack_a = param_3;
      break;
    case 0xb:
      uStack_c = FUN_1000_53a0();
      uStack_a = param_3;
      break;
    case 0xc:
      uStack_c = FUN_1000_41f0();
      uStack_a = param_3;
      break;
    case 0xd:
      uStack_c = FUN_1000_4f80();
      uStack_a = param_3;
      break;
    case 0xe:
      uStack_c = FUN_1000_4a8c();
      uStack_a = param_3;
      break;
    case 0xf:
      uStack_c = FUN_1000_4be0();
      uStack_a = param_3;
      break;
    case 0x10:
      uStack_c = FUN_1000_4e60();
      uStack_a = param_3;
      break;
    case 0x11:
      uStack_c = FUN_1000_4cf0();
      uStack_a = param_3;
      break;
    case 0x12:
      uStack_c = FUN_1000_5480();
      uStack_a = param_3;
      break;
    case 0x13:
      uStack_c = FUN_1000_5d30();
      uStack_a = param_3;
      break;
    case 0x14:
      uStack_c = FUN_1000_69b0();
      uStack_a = param_3;
      break;
    case 0x15:
      uStack_c = FUN_1000_6a40();
      uStack_a = param_3;
      break;
    case 0x16:
      uStack_c = FUN_1000_6ad0();
      uStack_a = param_3;
      break;
    case 0x17:
      uStack_c = FUN_1000_6b60();
      uStack_a = param_3;
      break;
    case 0x18:
      uStack_c = FUN_1000_6bf0();
      uStack_a = param_3;
      break;
    case 0x19:
      uStack_c = FUN_1000_9130();
      uStack_a = param_3;
      break;
    case 0x1a:
      uStack_c = FUN_1000_4118();
      uStack_a = param_3;
      break;
    case 0x1b:
      uStack_c = FUN_1000_68e0();
      uStack_a = param_3;
      break;
    case 0x1c:
      uStack_c = FUN_1000_6810();
      uStack_a = param_3;
      break;
    case 0x1d:
      uStack_c = FUN_1000_6720();
      uStack_a = param_3;
      break;
    case 0x1e:
      uStack_c = FUN_1000_6630();
      uStack_a = param_3;
      break;
    case 0x1f:
      uStack_c = FUN_1000_6290();
      uVar3 = 0x1000;
      uStack_a = param_3;
      break;
    case 0x20:
      uStack_c = 10;
      uStack_a = 0x8004;
      uVar3 = 0x1000;
      break;
    default:
      goto switchD_1000_ae08_default;
    }
  }
  else {
switchD_1000_ae08_default:
    uStack_c = 0xbc9;
    uStack_a = 0x8004;
    uVar3 = unaff_CS;
  }
  (*(code *)*(undefined2 *)(iRam00000000 + 8))(uVar3,0,0);
LAB_1000_b32d:
  return CONCAT22(uStack_a,uStack_c);
}



/* ==== _CSMACKLINGO_IMOADRXLINGO_CALL @ 1000:ad84 ==== 
 * signature: uint __cdecl16far _CSMACKLINGO_IMOADRXLINGO_CALL(int param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1000:ad84-1000:b33b
 */

uint __cdecl16far
_CSMACKLINGO_IMOADRXLINGO_CALL(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  long lVar5;
  uint local_c;
  
  local_c = 0;
  uVar3 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 4);
  puVar1 = (undefined2 *)*(undefined2 *)*(undefined2 *)(iVar2 + 8);
  lVar5 = (*(code *)*puVar1)();
  if (lVar5 != 0) {
    return 0;
  }
  if (*(int *)(param_3 + 10) == 0) {
    uVar3 = 0x1000;
    switch(*(undefined2 *)(param_3 + 8)) {
    case 0:
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 4) + 0x8c) = 0x1b;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x4a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x76) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x3c) = 0;
      *(undefined2 *)(iVar2 + 0x3e) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x44) = 0;
      *(undefined2 *)(iVar2 + 0x46) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x40) = 0;
      *(undefined2 *)(iVar2 + 0x42) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x56) = 0x8000;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x58) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x5a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x7e) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x7c) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 100) = 0;
      *(undefined2 *)(iVar2 + 0x66) = 0;
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 4) + 0xee) = 0;
      break;
    case 1:
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 4) + 0x8c) = 0x1b;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x4a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x76) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x56) = 0x8000;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x58) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x5a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x7c) = 0;
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 4) + 0xee) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 100) = 0;
      *(undefined2 *)(iVar2 + 0x66) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x78) = 0;
      local_c = FUN_1000_9030();
      break;
    case 2:
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 4) + 0x8c) = 0x1b;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x4a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x76) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x44) = 0;
      *(undefined2 *)(iVar2 + 0x46) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x56) = 0x8000;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x58) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x5a) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x7c) = 0;
      *(undefined1 *)((int)*(undefined4 *)(param_1 + 4) + 0xee) = 0;
      uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      iVar2 = (int)*(undefined4 *)(param_1 + 4);
      *(undefined2 *)(iVar2 + 100) = 2;
      *(undefined2 *)(iVar2 + 0x66) = 0;
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x78) = 1;
      local_c = FUN_1000_9030();
      break;
    case 3:
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x78) = 0;
      local_c = FUN_1000_8350();
      break;
    case 4:
      *(undefined2 *)((int)*(undefined4 *)(param_1 + 4) + 0x78) = 1;
      local_c = FUN_1000_8350();
      break;
    case 5:
      local_c = FUN_1000_6e00();
      break;
    case 6:
      local_c = FUN_1000_7000();
      break;
    case 7:
      local_c = FUN_1000_4700();
      break;
    case 8:
      local_c = FUN_1000_4880();
      break;
    case 9:
      local_c = FUN_1000_4600();
      break;
    case 10:
      local_c = FUN_1000_6ce0();
      break;
    case 0xb:
      local_c = FUN_1000_53a0();
      break;
    case 0xc:
      local_c = FUN_1000_41f0();
      break;
    case 0xd:
      local_c = FUN_1000_4f80();
      break;
    case 0xe:
      local_c = FUN_1000_4a8c();
      break;
    case 0xf:
      local_c = FUN_1000_4be0();
      break;
    case 0x10:
      local_c = FUN_1000_4e60();
      break;
    case 0x11:
      local_c = FUN_1000_4cf0();
      break;
    case 0x12:
      local_c = FUN_1000_5480();
      break;
    case 0x13:
      local_c = FUN_1000_5d30();
      break;
    case 0x14:
      local_c = FUN_1000_69b0();
      break;
    case 0x15:
      local_c = FUN_1000_6a40();
      break;
    case 0x16:
      local_c = FUN_1000_6ad0();
      break;
    case 0x17:
      local_c = FUN_1000_6b60();
      break;
    case 0x18:
      local_c = FUN_1000_6bf0();
      break;
    case 0x19:
      local_c = FUN_1000_9130();
      break;
    case 0x1a:
      local_c = FUN_1000_4118();
      break;
    case 0x1b:
      local_c = FUN_1000_68e0();
      break;
    case 0x1c:
      local_c = FUN_1000_6810();
      break;
    case 0x1d:
      local_c = FUN_1000_6720();
      break;
    case 0x1e:
      local_c = FUN_1000_6630();
      break;
    case 0x1f:
      local_c = FUN_1000_6290();
      uVar3 = 0x1000;
      break;
    case 0x20:
      local_c = 10;
      uVar3 = 0x1000;
      break;
    default:
      goto switchD_1000_ae08_default;
    }
  }
  else {
switchD_1000_ae08_default:
    local_c = 0xbc9;
    uVar3 = unaff_CS;
  }
  (*(code *)*(undefined2 *)(iRam00000000 + 8))(uVar3,0,0);
  return local_c;
}



/* ==== FUN_1000_b340 @ 1000:b340 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_b340(void)
 * body: 1000:b340-1000:b517
 */

undefined2 __cdecl16far FUN_1000_b340(void)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int in_AX;
  int iVar3;
  long lVar4;
  undefined2 in_DX;
  int **ppiVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte local_48;
  byte abStack_47 [33];
  int *local_26 [2];
  int local_1e;
  int local_1c;
  undefined4 local_1a;
  int *local_16;
  int local_12;
  int local_10;
  int **local_e;
  undefined2 local_c;
  
  ppiVar5 = &local_16;
  puVar2 = (undefined2 *)*(undefined2 *)*(undefined2 *)(*(int *)(in_AX + 4) + 8);
  local_c = in_DX;
  iVar3 = (*(code *)*puVar2)();
  local_e = ppiVar5;
  if ((ppiVar5 == (int **)0x0) && (iVar3 == 0)) {
    ppiVar5 = (int **)&local_1a;
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x20);
    iVar3 = (*(code *)*puVar2)();
    local_e = ppiVar5;
    if ((ppiVar5 == (int **)0x0) &&
       (((iVar3 == 0 &&
         (iVar3 = (*(code *)*(undefined2 *)(*local_16 + 0xc))(), local_e = local_1a._2_2_,
         local_1a._2_2_ == (int **)0x0)) && (iVar3 == 0)))) {
      ppiVar5 = local_26;
      puVar2 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x34);
      iVar3 = (*(code *)*puVar2)();
      uVar9 = (undefined2)((ulong)*(undefined4 *)(in_AX + 4) >> 0x10);
      iVar6 = (int)*(undefined4 *)(in_AX + 4);
      puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar6 + 0x24) + 0x30);
      local_e = ppiVar5;
      (*(code *)*puVar2)();
    }
    (*(code *)*(undefined2 *)(*local_16 + 8))();
  }
  if (((local_e == (int **)0x0) && (iVar3 == 0)) && (local_1c != 0 || local_1e != 0)) {
    local_12 = DAT_1018_05df;
    local_10 = DAT_1018_05e1;
    GETPROFILESTRING(unaff_CS,0x20,&local_48,unaff_SS,0x11c4,(char *)s__SmackClose_4_1018_1018,
                     (char *)s_LicensedVersion_1018_11b4,(char *)s__SmackClose_4_1018_1018,
                     (char *)s_Smacker_Xtra_1018_11a6);
    lVar4 = 0;
    bVar8 = false;
    pbVar7 = abStack_47;
    if (local_48 != 0x2d) goto LAB_1000_b4d6;
    bVar8 = true;
    while( true ) {
      pbVar1 = pbVar7;
      pbVar7 = pbVar7 + 1;
      local_48 = *pbVar1;
LAB_1000_b4d6:
      if ((0x39 < local_48) || (local_48 < 0x30)) break;
      lVar4 = lVar4 * 10 + (ulong)(byte)(local_48 - 0x30);
    }
    if (bVar8) {
      lVar4 = -lVar4;
    }
    if (((int)((ulong)lVar4 >> 0x10) != local_10) || ((int)lVar4 != local_12)) {
      return 0;
    }
  }
  return 1;
}



/* ==== _MOADESTROY_CSMACKLINGO @ 1000:b520 ==== 
 * signature: undefined __cdecl16far _MOADESTROY_CSMACKLINGO(int param_1, int param_2)
 * body: 1000:b520-1000:b7d5
 */

void __cdecl16far _MOADESTROY_CSMACKLINGO(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_1a [2];
  int local_18;
  
  if (DAT_1018_0088 != 0) {
    DAT_1018_0088 = DAT_1018_0088 + -1;
  }
  if ((((((*(int *)(param_1 + 0x4a) != 0) || (*(int *)(param_1 + 0x48) != 0)) ||
        (*(int *)(param_1 + 0x74) != 0)) ||
       ((*(int *)(param_1 + 0x3e) != 0 || (*(int *)(param_1 + 0x3c) != 0)))) ||
      (*(int *)(param_1 + 0x42) != 0)) ||
     (((*(int *)(param_1 + 0x40) != 0 || (*(int *)(param_1 + 0x46) != 0)) ||
      (*(int *)(param_1 + 0x44) != 0)))) {
    if ((*(int *)(param_1 + 0x74) != 0) && ((DAT_1018_0092 == 0 || (DAT_1018_0090 == 1)))) {
      iVar4 = FUN_1000_9fa0();
      SETFOCUS();
      DESTROYWINDOW((char *)s__SmackClose_4_1018_1018 + 8,*(undefined2 *)(param_1 + 0x74),iVar4);
      while( true ) {
        do {
          unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
          iVar4 = PEEKMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,1,0,0,0,local_1a,unaff_SS);
        } while (iVar4 == 0);
        if (local_18 == 0x12) break;
        TRANSLATEMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_1a);
        DISPATCHMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_1a);
      }
    }
    if ((((*(int *)(param_1 + 0x3e) != 0) || (*(int *)(param_1 + 0x3c) != 0)) &&
        (DAT_1018_008e == 0)) && (DAT_1018_008c == 0)) {
      SMACKBUFFERCLOSE(*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x3e));
    }
    if ((*(int *)(param_1 + 0x42) != 0) || (*(int *)(param_1 + 0x40) != 0)) {
      SMACKBUFFERCLOSE(*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x42));
    }
    if ((*(int *)(param_1 + 0x46) != 0) || (*(int *)(param_1 + 0x44) != 0)) {
      SMACKBUFFERCLOSE(*(int *)(param_1 + 0x44),*(int *)(param_1 + 0x46));
    }
    if ((*(int *)(param_1 + 0x4a) != 0) || (*(int *)(param_1 + 0x48) != 0)) {
      SMACKCLOSE(*(int *)(param_1 + 0x48),*(int *)(param_1 + 0x4a));
    }
    iVar4 = 0;
    do {
      iVar1 = *(int *)((int)(undefined2 *)&DAT_1018_1a32 + iVar4);
      iVar2 = *(int *)((int)(undefined2 *)&DAT_1018_1a30 + iVar4);
      if ((((iVar1 != 0) || (iVar2 != 0)) && (*(int *)(iVar2 + 6) == param_2)) &&
         (*(int *)(iVar2 + 4) == param_1)) {
        *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a30 + iVar4) = 0;
        *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a34 + iVar4) = 0;
        *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a32 + iVar4) = 0;
      }
      iVar4 = iVar4 + 8;
    } while (iVar4 != 0x80);
    *(undefined2 *)(param_1 + 0x3c) = 0;
    *(undefined2 *)(param_1 + 0x3e) = 0;
    *(undefined2 *)(param_1 + 0x40) = 0;
    *(undefined2 *)(param_1 + 0x42) = 0;
    *(undefined2 *)(param_1 + 0x44) = 0;
    *(undefined2 *)(param_1 + 0x46) = 0;
    *(undefined2 *)(param_1 + 0x48) = 0;
    *(undefined2 *)(param_1 + 0x4a) = 0;
    *(undefined2 *)(param_1 + 0x74) = 0;
    iVar1 = DAT_1018_009a;
    *(undefined2 *)(param_1 + 100) = 0;
    iVar4 = DAT_1018_0098;
    *(undefined2 *)(param_1 + 0x66) = 0;
    if (iVar1 == 0 && iVar4 == 0) {
      if (((DAT_1018_0096 != 0 || DAT_1018_0094 != 0) &&
          ((DAT_1018_008e != 0 || (DAT_1018_008c != 0)))) && (DAT_1018_0090 == 1)) {
        SMACKBUFFERCLOSE(DAT_1018_008c,DAT_1018_008e);
        DAT_1018_0090 = DAT_1018_0090 + -1;
      }
    }
    else {
      SMACKSETSYSTEMRES();
      DAT_1018_0098 = 0;
      DAT_1018_009a = 0;
    }
    if (DAT_1018_0090 == 0) {
      DAT_1018_008c = 0;
      DAT_1018_008e = 0;
      DAT_1018_0092 = 0;
    }
    DAT_1018_0094 = 0;
    DAT_1018_0096 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x26);
  piVar3 = (int *)*(int *)(param_1 + 0x24);
  if ((iVar4 != 0) || (piVar3 != (int *)0x0)) {
    (*(code *)*(undefined2 *)(*piVar3 + 0x30))(unaff_CS,piVar3,iVar4,param_1 + 0x34,param_2);
  }
  FUN_1000_bbf0();
  FUN_1000_bab0();
  FUN_1000_b970();
  return;
}



/* ==== _MOACREATE_CSMACKLINGO @ 1000:b7e0 ==== 
 * signature: undefined2 __cdecl16far _MOACREATE_CSMACKLINGO(int param_1, undefined2 param_2)
 * body: 1000:b7e0-1000:b8b9
 */

undefined2 __cdecl16far _MOACREATE_CSMACKLINGO(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 local_a;
  int iVar3;
  
  local_a = 0;
  if (DAT_1018_0088 == 0) {
    iVar3 = 0;
    do {
      iVar2 = iVar3 + 8;
      *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a30 + iVar3) = 0;
      *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a34 + iVar3) = 0;
      *(undefined2 *)((int)(undefined2 *)&DAT_1018_1a32 + iVar3) = 0;
      iVar3 = iVar2;
    } while (iVar2 != 0x80);
  }
  if (DAT_1018_0088 < 0x10) {
    DAT_1018_0088 = DAT_1018_0088 + 1;
    FUN_1000_bca0();
    FUN_1000_bb40();
    FUN_1000_ba00();
    if ((*(int *)(param_1 + 0x26) != 0) || ((int *)*(int *)(param_1 + 0x24) != (int *)0x0)) {
      puVar1 = (undefined2 *)(*(int *)*(int *)(param_1 + 0x24) + 0x58);
      (*(code *)*puVar1)();
    }
  }
  else {
    local_a = 2;
  }
  return local_a;
}



/* ==== _CSMACKLINGOREGISTER_IMOAREGISTER_REGISTER @ 1000:b8c0 ==== 
 * signature: undefined __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_REGISTER(undefined2 param_1, undefined2 param_2, int * param_3)
 * body: 1000:b8c0-1000:b936
 */

void __cdecl16far
_CSMACKLINGOREGISTER_IMOAREGISTER_REGISTER(undefined2 param_1,undefined2 param_2,int *param_3)

{
  long lVar1;
  int *local_c;
  undefined2 local_a;
  
  lVar1 = (*(code *)*(undefined2 *)(*param_3 + 0x1c))();
  if (lVar1 == 0) {
    (*(code *)*(undefined2 *)(*local_c + 0x18))();
  }
  return;
}



/* ==== _MOADESTROY_CSMACKLINGOREGISTER @ 1000:b940 ==== 
 * signature: undefined2 __cdecl16far _MOADESTROY_CSMACKLINGOREGISTER(void)
 * body: 1000:b940-1000:b94d
 */

char * __cdecl16far _MOADESTROY_CSMACKLINGOREGISTER(void)

{
  return (char *)s__SmackClose_4_1018_1018;
}



/* ==== _MOACREATE_CSMACKLINGOREGISTER @ 1000:b950 ==== 
 * signature: undefined2 __cdecl16far _MOACREATE_CSMACKLINGOREGISTER(void)
 * body: 1000:b950-1000:b961
 */

undefined2 __cdecl16far _MOACREATE_CSMACKLINGOREGISTER(void)

{
  return 0;
}



/* ==== FUN_1000_b970 @ 1000:b970 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_b970(void)
 * body: 1000:b970-1000:b9f2
 */

undefined2 __cdecl16far FUN_1000_b970(void)

{
  undefined2 *puVar1;
  undefined2 in_CX;
  int *in_BX;
  
  if ((in_BX[1] != 0) || ((undefined4 *)*in_BX != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*in_BX + 8);
    (*(code *)*puVar1)();
    *in_BX = 0;
    in_BX[1] = 0;
  }
  if ((in_BX[3] != 0) || ((undefined4 *)in_BX[2] != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)in_BX[2] + 8);
    (*(code *)*puVar1)();
    in_BX[2] = 0;
    in_BX[3] = 0;
  }
  return 0;
}



/* ==== FUN_1000_ba00 @ 1000:ba00 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_ba00(void)
 * body: 1000:ba00-1000:baa1
 */

undefined2 __cdecl16far FUN_1000_ba00(void)

{
  undefined2 *in_AX;
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 *in_BX;
  long lVar1;
  undefined2 local_e;
  
  local_e = 0;
  lVar1 = (*(code *)*(undefined2 *)*in_AX)();
  if (lVar1 != 0) {
    *in_BX = 0;
    in_BX[1] = 0;
    local_e = (int)lVar1;
  }
  lVar1 = (*(code *)*(undefined2 *)*in_AX)();
  if (lVar1 != 0) {
    in_BX[2] = 0;
    in_BX[3] = 0;
    local_e = (int)lVar1;
  }
  return local_e;
}



/* ==== FUN_1000_bab0 @ 1000:bab0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_bab0(void)
 * body: 1000:bab0-1000:bb32
 */

undefined2 __cdecl16far FUN_1000_bab0(void)

{
  undefined2 *puVar1;
  undefined2 in_CX;
  int *in_BX;
  
  if ((in_BX[1] != 0) || ((undefined4 *)*in_BX != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*in_BX + 8);
    (*(code *)*puVar1)();
    *in_BX = 0;
    in_BX[1] = 0;
  }
  if ((in_BX[3] != 0) || ((undefined4 *)in_BX[2] != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)in_BX[2] + 8);
    (*(code *)*puVar1)();
    in_BX[2] = 0;
    in_BX[3] = 0;
  }
  return 0;
}



/* ==== FUN_1000_bb40 @ 1000:bb40 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_bb40(void)
 * body: 1000:bb40-1000:bbe1
 */

undefined2 __cdecl16far FUN_1000_bb40(void)

{
  undefined2 *in_AX;
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 *in_BX;
  long lVar1;
  undefined2 local_e;
  
  local_e = 0;
  lVar1 = (*(code *)*(undefined2 *)*in_AX)();
  if (lVar1 != 0) {
    *in_BX = 0;
    in_BX[1] = 0;
    local_e = (int)lVar1;
  }
  lVar1 = (*(code *)*(undefined2 *)*in_AX)();
  if (lVar1 != 0) {
    in_BX[2] = 0;
    in_BX[3] = 0;
    local_e = (int)lVar1;
  }
  return local_e;
}



/* ==== FUN_1000_bbf0 @ 1000:bbf0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_bbf0(void)
 * body: 1000:bbf0-1000:bc96
 */

undefined2 __cdecl16far FUN_1000_bbf0(void)

{
  undefined2 *puVar1;
  undefined2 in_CX;
  int *in_BX;
  
  if ((in_BX[1] != 0) || ((undefined4 *)*in_BX != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*in_BX + 8);
    (*(code *)*puVar1)();
    *in_BX = 0;
    in_BX[1] = 0;
  }
  if ((in_BX[3] != 0) || ((undefined4 *)in_BX[2] != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)in_BX[2] + 8);
    (*(code *)*puVar1)();
    in_BX[2] = 0;
    in_BX[3] = 0;
  }
  if ((in_BX[5] != 0) || ((undefined4 *)in_BX[4] != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)in_BX[4] + 8);
    (*(code *)*puVar1)();
    in_BX[4] = 0;
    in_BX[5] = 0;
  }
  return 0;
}



/* ==== FUN_1000_bca0 @ 1000:bca0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_bca0(void)
 * body: 1000:bca0-1000:bd81
 */

undefined2 __cdecl16far FUN_1000_bca0(void)

{
  undefined2 *in_AX;
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 *in_BX;
  long lVar1;
  undefined2 local_e;
  
  local_e = 0;
  lVar1 = (*(code *)*(undefined2 *)*in_AX)();
  if (lVar1 != 0) {
    *in_BX = 0;
    in_BX[1] = 0;
    local_e = (int)lVar1;
  }
  lVar1 = (*(code *)*(undefined2 *)*in_AX)();
  if (lVar1 != 0) {
    in_BX[2] = 0;
    in_BX[3] = 0;
    local_e = (int)lVar1;
  }
  lVar1 = (*(code *)*(undefined2 *)*in_AX)();
  if (lVar1 != 0) {
    in_BX[4] = 0;
    in_BX[5] = 0;
    local_e = (int)lVar1;
  }
  return local_e;
}



/* ==== _MOADESTROY_CSMACKLINGOREGISTER_IMOAREGISTER @ 1000:bd90 ==== 
 * signature: undefined2 __cdecl16far _MOADESTROY_CSMACKLINGOREGISTER_IMOAREGISTER(void)
 * body: 1000:bd90-1000:bd9d
 */

char * __cdecl16far _MOADESTROY_CSMACKLINGOREGISTER_IMOAREGISTER(void)

{
  return (char *)s__SmackClose_4_1018_1018;
}



/* ==== _MOACREATE_CSMACKLINGOREGISTER_IMOAREGISTER @ 1000:bda0 ==== 
 * signature: undefined2 __cdecl16far _MOACREATE_CSMACKLINGOREGISTER_IMOAREGISTER(void)
 * body: 1000:bda0-1000:bdb1
 */

undefined2 __cdecl16far _MOACREATE_CSMACKLINGOREGISTER_IMOAREGISTER(void)

{
  return 0;
}



/* ==== FUN_1000_bdc0 @ 1000:bdc0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_bdc0(void)
 * body: 1000:bdc0-1000:be21
 */

undefined2 __cdecl16far FUN_1000_bdc0(void)

{
  if (s__c_Rad1SmackerClassRad2SmackerCl_1008_02dd[0x23] == '\0') {
    s__c_Rad1SmackerClassRad2SmackerCl_1008_02dd[0x23] = '\x01';
    EXT_1008_0000 = 0xbed0;
  }
  return 0;
}



/* ==== _BUILD_CSMACKLINGOREGISTER_IMOAREGISTER @ 1000:be30 ==== 
 * signature: int __cdecl16far _BUILD_CSMACKLINGOREGISTER_IMOAREGISTER(undefined2 param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1000:be30-1000:bec1
 */

int __cdecl16far
_BUILD_CSMACKLINGOREGISTER_IMOAREGISTER(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  int *piVar5;
  int local_c;
  int local_a;
  
  local_c = 0;
  local_a = 0;
  piVar3 = &local_c;
  piVar5 = (int *)CONCAT22(unaff_SS,piVar3);
  uVar2 = FUN_1000_bdc0();
  puVar4 = (undefined4 *)FUN_1000_09c0((undefined *)0xbda0,0x1000,uVar2,piVar3,piVar5);
  if (puVar4 == (undefined4 *)0x0) {
    local_c = 2;
  }
  else if ((local_a != 0) || (local_c != 0)) {
    puVar1 = (undefined2 *)((int)*puVar4 + 8);
    (*(code *)*puVar1)();
    puVar4 = (undefined4 *)0x0;
  }
  *param_3 = (undefined4 *)puVar4;
  ((undefined2 *)param_3)[1] = (int)((ulong)puVar4 >> 0x10);
  return local_c;
}



/* ==== _CSMACKLINGOREGISTER_IMOAREGISTER_RELEASE @ 1000:bed0 ==== 
 * signature: int __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_RELEASE(int param_1, undefined2 param_2)
 * body: 1000:bed0-1000:bf8a
 */

int __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_RELEASE(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = *(int *)(param_1 + 10) + -1 + (uint)(*(int *)(param_1 + 8) != 0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = *(undefined2 *)(param_1 + 6);
  *(int *)(param_1 + 10) = iVar4;
  piVar3 = (int *)*(int *)(param_1 + 4);
  if (iVar4 == 0 && iVar1 == 0) {
    (*(code *)*(undefined2 *)(*(int *)piVar3[6] + 0x10))();
    bVar5 = DAT_1018_0064 == 0;
    DAT_1018_0064 = DAT_1018_0064 + -1;
    DAT_1018_0066 = DAT_1018_0066 - (uint)bVar5;
    (*(code *)*(undefined2 *)(*piVar3 + 8))();
  }
  (*(code *)*(undefined2 *)(*piVar3 + 8))();
  return iVar1;
}



/* ==== _CSMACKLINGOREGISTER_IMOAREGISTER_ADDREF @ 1000:bf90 ==== 
 * signature: undefined2 __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_ADDREF(int param_1, undefined2 param_2)
 * body: 1000:bf90-1000:bfdc
 */

undefined2 __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_ADDREF(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  
  puVar4 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(param_1 + 4) + 4);
  (*(code *)*puVar4)();
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 10);
  *(int *)(param_1 + 8) = uVar1 + 1;
  uVar3 = *(undefined2 *)(param_1 + 8);
  *(int *)(param_1 + 10) = iVar2 + (uint)(0xfffe < uVar1);
  return uVar3;
}



/* ==== _CSMACKLINGOREGISTER_IMOAREGISTER_QUERYINTERFACE @ 1000:bfe0 ==== 
 * signature: undefined __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_QUERYINTERFACE(undefined4 param_1)
 * body: 1000:bfe0-1000:c01d
 */

void __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_QUERYINTERFACE(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)*(undefined2 *)*(undefined2 *)((int)param_1 + 4);
  (*(code *)*puVar1)();
  return;
}



/* ==== _MOADESTROY_CSMACKLINGO_IMOADRXLINGO @ 1000:c020 ==== 
 * signature: undefined2 __cdecl16far _MOADESTROY_CSMACKLINGO_IMOADRXLINGO(void)
 * body: 1000:c020-1000:c02d
 */

char * __cdecl16far _MOADESTROY_CSMACKLINGO_IMOADRXLINGO(void)

{
  return (char *)s__SmackClose_4_1018_1018;
}



/* ==== _MOACREATE_CSMACKLINGO_IMOADRXLINGO @ 1000:c030 ==== 
 * signature: undefined2 __cdecl16far _MOACREATE_CSMACKLINGO_IMOADRXLINGO(void)
 * body: 1000:c030-1000:c041
 */

undefined2 __cdecl16far _MOACREATE_CSMACKLINGO_IMOADRXLINGO(void)

{
  return 0;
}



/* ==== FUN_1000_c050 @ 1000:c050 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_c050(void)
 * body: 1000:c050-1000:c0b1
 */

undefined2 __cdecl16far FUN_1000_c050(void)

{
  if (EXT_1010_0010 == '\0') {
    EXT_1010_0010 = '\x01';
    DAT_1010_000a = 0x1000;
    DAT_1010_000c = 0xad84;
    EXT_1010_0000 = 0xc160;
  }
  return 0;
}



/* ==== _BUILD_CSMACKLINGO_IMOADRXLINGO @ 1000:c0c0 ==== 
 * signature: int __cdecl16far _BUILD_CSMACKLINGO_IMOADRXLINGO(undefined2 param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1000:c0c0-1000:c151
 */

int __cdecl16far
_BUILD_CSMACKLINGO_IMOADRXLINGO(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  int *piVar5;
  int local_c;
  int local_a;
  
  local_c = 0;
  local_a = 0;
  piVar3 = &local_c;
  piVar5 = (int *)CONCAT22(unaff_SS,piVar3);
  uVar2 = FUN_1000_c050();
  puVar4 = (undefined4 *)FUN_1000_09c0((undefined *)0xc030,0x1000,uVar2,piVar3,piVar5);
  if (puVar4 == (undefined4 *)0x0) {
    local_c = 2;
  }
  else if ((local_a != 0) || (local_c != 0)) {
    puVar1 = (undefined2 *)((int)*puVar4 + 8);
    (*(code *)*puVar1)();
    puVar4 = (undefined4 *)0x0;
  }
  *param_3 = (undefined4 *)puVar4;
  ((undefined2 *)param_3)[1] = (int)((ulong)puVar4 >> 0x10);
  return local_c;
}



/* ==== _CSMACKLINGO_IMOADRXLINGO_RELEASE @ 1000:c160 ==== 
 * signature: int __cdecl16far _CSMACKLINGO_IMOADRXLINGO_RELEASE(int param_1, undefined2 param_2)
 * body: 1000:c160-1000:c21a
 */

int __cdecl16far _CSMACKLINGO_IMOADRXLINGO_RELEASE(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = *(int *)(param_1 + 10) + -1 + (uint)(*(int *)(param_1 + 8) != 0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = *(undefined2 *)(param_1 + 6);
  *(int *)(param_1 + 10) = iVar4;
  piVar3 = (int *)*(int *)(param_1 + 4);
  if (iVar4 == 0 && iVar1 == 0) {
    (*(code *)*(undefined2 *)(*(int *)piVar3[6] + 0x10))();
    bVar5 = DAT_1018_0064 == 0;
    DAT_1018_0064 = DAT_1018_0064 + -1;
    DAT_1018_0066 = DAT_1018_0066 - (uint)bVar5;
    (*(code *)*(undefined2 *)(*piVar3 + 8))();
  }
  (*(code *)*(undefined2 *)(*piVar3 + 8))();
  return iVar1;
}



/* ==== _CSMACKLINGO_IMOADRXLINGO_ADDREF @ 1000:c220 ==== 
 * signature: undefined2 __cdecl16far _CSMACKLINGO_IMOADRXLINGO_ADDREF(int param_1, undefined2 param_2)
 * body: 1000:c220-1000:c26c
 */

undefined2 __cdecl16far _CSMACKLINGO_IMOADRXLINGO_ADDREF(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  
  puVar4 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(param_1 + 4) + 4);
  (*(code *)*puVar4)();
  uVar1 = *(uint *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 10);
  *(int *)(param_1 + 8) = uVar1 + 1;
  uVar3 = *(undefined2 *)(param_1 + 8);
  *(int *)(param_1 + 10) = iVar2 + (uint)(0xfffe < uVar1);
  return uVar3;
}



/* ==== _CSMACKLINGO_IMOADRXLINGO_QUERYINTERFACE @ 1000:c270 ==== 
 * signature: undefined __cdecl16far _CSMACKLINGO_IMOADRXLINGO_QUERYINTERFACE(undefined4 param_1)
 * body: 1000:c270-1000:c2ad
 */

void __cdecl16far _CSMACKLINGO_IMOADRXLINGO_QUERYINTERFACE(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)*(undefined2 *)*(undefined2 *)((int)param_1 + 4);
  (*(code *)*puVar1)();
  return;
}



/* ==== KERNEL::LOCALINIT @ 1020:0000 ==== 
 * signature: undefined LOCALINIT(void)
 * body: 1020:0000-1020:0003
 * thunk to: KERNEL::LOCALINIT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 1020:0004 ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 1020:0004-1020:0007
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 1020:0008 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 1020:0008-1020:000b
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 1020:000c ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 1020:000c-1020:000f
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1020:0010 ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1020:0010-1020:0013
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALHANDLE @ 1020:0014 ==== 
 * signature: undefined GLOBALHANDLE(void)
 * body: 1020:0014-1020:0017
 * thunk to: KERNEL::GLOBALHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEHANDLE @ 1020:0018 ==== 
 * signature: undefined GETMODULEHANDLE(void)
 * body: 1020:0018-1020:001b
 * thunk to: KERNEL::GETMODULEHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEFILENAME @ 1020:001c ==== 
 * signature: undefined GETMODULEFILENAME(void)
 * body: 1020:001c-1020:001f
 * thunk to: KERNEL::GETMODULEFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROCADDRESS @ 1020:0020 ==== 
 * signature: undefined GETPROCADDRESS(void)
 * body: 1020:0020-1020:0023
 * thunk to: KERNEL::GETPROCADDRESS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROFILESTRING @ 1020:0024 ==== 
 * signature: undefined GETPROFILESTRING(void)
 * body: 1020:0024-1020:0027
 * thunk to: KERNEL::GETPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADLIBRARY @ 1020:0028 ==== 
 * signature: undefined LOADLIBRARY(void)
 * body: 1020:0028-1020:002b
 * thunk to: KERNEL::LOADLIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREELIBRARY @ 1020:002c ==== 
 * signature: undefined FREELIBRARY(void)
 * body: 1020:002c-1020:002f
 * thunk to: KERNEL::FREELIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETERRORMODE @ 1020:0030 ==== 
 * signature: undefined SETERRORMODE(void)
 * body: 1020:0030-1020:0033
 * thunk to: KERNEL::SETERRORMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETERRORMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHSHIFT @ 1020:0034 ==== 
 * signature: undefined __AHSHIFT(void)
 * body: 1020:0034-1020:0037
 * thunk to: KERNEL::__AHSHIFT
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHSHIFT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINFLAGS @ 1020:0038 ==== 
 * signature: undefined GETWINFLAGS(void)
 * body: 1020:0038-1020:003b
 * thunk to: KERNEL::GETWINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINDOWSDIRECTORY @ 1020:003c ==== 
 * signature: undefined GETWINDOWSDIRECTORY(void)
 * body: 1020:003c-1020:003f
 * thunk to: KERNEL::GETWINDOWSDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWSDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETSYSTEMDIRECTORY @ 1020:0040 ==== 
 * signature: undefined GETSYSTEMDIRECTORY(void)
 * body: 1020:0040-1020:0043
 * thunk to: KERNEL::GETSYSTEMDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETSELECTORBASE @ 1020:0044 ==== 
 * signature: undefined GETSELECTORBASE(void)
 * body: 1020:0044-1020:0047
 * thunk to: KERNEL::GETSELECTORBASE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSELECTORBASE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFIX @ 1020:0048 ==== 
 * signature: undefined GLOBALFIX(void)
 * body: 1020:0048-1020:004b
 * thunk to: KERNEL::GLOBALFIX
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFIX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNFIX @ 1020:004c ==== 
 * signature: undefined GLOBALUNFIX(void)
 * body: 1020:004c-1020:004f
 * thunk to: KERNEL::GLOBALUNFIX
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNFIX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MESSAGEBOX @ 1020:0050 ==== 
 * signature: undefined MESSAGEBOX(void)
 * body: 1020:0050-1020:0053
 * thunk to: USER::MESSAGEBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void MESSAGEBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTQUITMESSAGE @ 1020:0054 ==== 
 * signature: undefined POSTQUITMESSAGE(void)
 * body: 1020:0054-1020:0057
 * thunk to: USER::POSTQUITMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTQUITMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCURSORPOS @ 1020:0058 ==== 
 * signature: undefined GETCURSORPOS(void)
 * body: 1020:0058-1020:005b
 * thunk to: USER::GETCURSORPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURSORPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCAPTURE @ 1020:005c ==== 
 * signature: undefined SETCAPTURE(void)
 * body: 1020:005c-1020:005f
 * thunk to: USER::SETCAPTURE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCAPTURE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETFOCUS @ 1020:0060 ==== 
 * signature: undefined SETFOCUS(void)
 * body: 1020:0060-1020:0063
 * thunk to: USER::SETFOCUS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETFOCUS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETFOCUS @ 1020:0064 ==== 
 * signature: undefined GETFOCUS(void)
 * body: 1020:0064-1020:0067
 * thunk to: USER::GETFOCUS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFOCUS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CLIENTTOSCREEN @ 1020:0068 ==== 
 * signature: undefined CLIENTTOSCREEN(void)
 * body: 1020:0068-1020:006b
 * thunk to: USER::CLIENTTOSCREEN
 */

/* WARNING: Control flow encountered bad instruction data */

void CLIENTTOSCREEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::WINDOWFROMPOINT @ 1020:006c ==== 
 * signature: undefined WINDOWFROMPOINT(void)
 * body: 1020:006c-1020:006f
 * thunk to: USER::WINDOWFROMPOINT
 */

/* WARNING: Control flow encountered bad instruction data */

void WINDOWFROMPOINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISICONIC @ 1020:0070 ==== 
 * signature: undefined ISICONIC(void)
 * body: 1020:0070-1020:0073
 * thunk to: USER::ISICONIC
 */

/* WARNING: Control flow encountered bad instruction data */

void ISICONIC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWRECT @ 1020:0074 ==== 
 * signature: undefined GETWINDOWRECT(void)
 * body: 1020:0074-1020:0077
 * thunk to: USER::GETWINDOWRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIENTRECT @ 1020:0078 ==== 
 * signature: undefined GETCLIENTRECT(void)
 * body: 1020:0078-1020:007b
 * thunk to: USER::GETCLIENTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIENTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWTEXT @ 1020:007c ==== 
 * signature: undefined SETWINDOWTEXT(void)
 * body: 1020:007c-1020:007f
 * thunk to: USER::SETWINDOWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BEGINPAINT @ 1020:0080 ==== 
 * signature: undefined BEGINPAINT(void)
 * body: 1020:0080-1020:0083
 * thunk to: USER::BEGINPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void BEGINPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDPAINT @ 1020:0084 ==== 
 * signature: undefined ENDPAINT(void)
 * body: 1020:0084-1020:0087
 * thunk to: USER::ENDPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEWINDOW @ 1020:0088 ==== 
 * signature: undefined CREATEWINDOW(void)
 * body: 1020:0088-1020:008b
 * thunk to: USER::CREATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWWINDOW @ 1020:008c ==== 
 * signature: undefined SHOWWINDOW(void)
 * body: 1020:008c-1020:008f
 * thunk to: USER::SHOWWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETPARENT @ 1020:0090 ==== 
 * signature: undefined GETPARENT(void)
 * body: 1020:0090-1020:0093
 * thunk to: USER::GETPARENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPARENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISWINDOW @ 1020:0094 ==== 
 * signature: undefined ISWINDOW(void)
 * body: 1020:0094-1020:0097
 * thunk to: USER::ISWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void ISWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISCHILD @ 1020:0098 ==== 
 * signature: undefined ISCHILD(void)
 * body: 1020:0098-1020:009b
 * thunk to: USER::ISCHILD
 */

/* WARNING: Control flow encountered bad instruction data */

void ISCHILD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYWINDOW @ 1020:009c ==== 
 * signature: undefined DESTROYWINDOW(void)
 * body: 1020:009c-1020:009f
 * thunk to: USER::DESTROYWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MOVEWINDOW @ 1020:00a0 ==== 
 * signature: undefined MOVEWINDOW(void)
 * body: 1020:00a0-1020:00a3
 * thunk to: USER::MOVEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void MOVEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERCLASS @ 1020:00a4 ==== 
 * signature: undefined REGISTERCLASS(void)
 * body: 1020:00a4-1020:00a7
 * thunk to: USER::REGISTERCLASS
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERCLASS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDC @ 1020:00a8 ==== 
 * signature: undefined GETDC(void)
 * body: 1020:00a8-1020:00ab
 * thunk to: USER::GETDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASEDC @ 1020:00ac ==== 
 * signature: undefined RELEASEDC(void)
 * body: 1020:00ac-1020:00af
 * thunk to: USER::RELEASEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFWINDOWPROC @ 1020:00b0 ==== 
 * signature: undefined DEFWINDOWPROC(void)
 * body: 1020:00b0-1020:00b3
 * thunk to: USER::DEFWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::PEEKMESSAGE @ 1020:00b4 ==== 
 * signature: undefined PEEKMESSAGE(void)
 * body: 1020:00b4-1020:00b7
 * thunk to: USER::PEEKMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void PEEKMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTMESSAGE @ 1020:00b8 ==== 
 * signature: undefined POSTMESSAGE(void)
 * body: 1020:00b8-1020:00bb
 * thunk to: USER::POSTMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDMESSAGE @ 1020:00bc ==== 
 * signature: undefined SENDMESSAGE(void)
 * body: 1020:00bc-1020:00bf
 * thunk to: USER::SENDMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TRANSLATEMESSAGE @ 1020:00c0 ==== 
 * signature: undefined TRANSLATEMESSAGE(void)
 * body: 1020:00c0-1020:00c3
 * thunk to: USER::TRANSLATEMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void TRANSLATEMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DISPATCHMESSAGE @ 1020:00c4 ==== 
 * signature: undefined DISPATCHMESSAGE(void)
 * body: 1020:00c4-1020:00c7
 * thunk to: USER::DISPATCHMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void DISPATCHMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CALLWINDOWPROC @ 1020:00c8 ==== 
 * signature: undefined CALLWINDOWPROC(void)
 * body: 1020:00c8-1020:00cb
 * thunk to: USER::CALLWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void CALLWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INVALIDATERECT @ 1020:00cc ==== 
 * signature: undefined INVALIDATERECT(void)
 * body: 1020:00cc-1020:00cf
 * thunk to: USER::INVALIDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INVALIDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWWORD @ 1020:00d0 ==== 
 * signature: undefined GETWINDOWWORD(void)
 * body: 1020:00d0-1020:00d3
 * thunk to: USER::GETWINDOWWORD
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWWORD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWLONG @ 1020:00d4 ==== 
 * signature: undefined SETWINDOWLONG(void)
 * body: 1020:00d4-1020:00d7
 * thunk to: USER::SETWINDOWLONG
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWLONG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSTEMMETRICS @ 1020:00d8 ==== 
 * signature: undefined GETSYSTEMMETRICS(void)
 * body: 1020:00d8-1020:00db
 * thunk to: USER::GETSYSTEMMETRICS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMMETRICS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETUPDATERECT @ 1020:00dc ==== 
 * signature: undefined GETUPDATERECT(void)
 * body: 1020:00dc-1020:00df
 * thunk to: USER::GETUPDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETUPDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWPOS @ 1020:00e0 ==== 
 * signature: undefined SETWINDOWPOS(void)
 * body: 1020:00e0-1020:00e3
 * thunk to: USER::SETWINDOWPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOW @ 1020:00e4 ==== 
 * signature: undefined GETWINDOW(void)
 * body: 1020:00e4-1020:00e7
 * thunk to: USER::GETWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SELECTPALETTE @ 1020:00e8 ==== 
 * signature: undefined SELECTPALETTE(void)
 * body: 1020:00e8-1020:00eb
 * thunk to: USER::SELECTPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REALIZEPALETTE @ 1020:00ec ==== 
 * signature: undefined REALIZEPALETTE(void)
 * body: 1020:00ec-1020:00ef
 * thunk to: USER::REALIZEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void REALIZEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLASSINFO @ 1020:00f0 ==== 
 * signature: undefined GETCLASSINFO(void)
 * body: 1020:00f0-1020:00f3
 * thunk to: USER::GETCLASSINFO
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLASSINFO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::_WSPRINTF @ 1020:00f4 ==== 
 * signature: undefined _WSPRINTF(void)
 * body: 1020:00f4-1020:00f7
 * thunk to: USER::_WSPRINTF
 */

/* WARNING: Control flow encountered bad instruction data */

void _WSPRINTF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEWINDOWEX @ 1020:00f8 ==== 
 * signature: undefined CREATEWINDOWEX(void)
 * body: 1020:00f8-1020:00fb
 * thunk to: USER::CREATEWINDOWEX
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEWINDOWEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETSTRETCHBLTMODE @ 1020:00fc ==== 
 * signature: undefined SETSTRETCHBLTMODE(void)
 * body: 1020:00fc-1020:00ff
 * thunk to: GDI::SETSTRETCHBLTMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETSTRETCHBLTMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PATBLT @ 1020:0100 ==== 
 * signature: undefined PATBLT(void)
 * body: 1020:0100-1020:0103
 * thunk to: GDI::PATBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void PATBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::BITBLT @ 1020:0104 ==== 
 * signature: undefined BITBLT(void)
 * body: 1020:0104-1020:0107
 * thunk to: GDI::BITBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void BITBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTOBJECT @ 1020:0108 ==== 
 * signature: undefined SELECTOBJECT(void)
 * body: 1020:0108-1020:010b
 * thunk to: GDI::SELECTOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEBITMAP @ 1020:010c ==== 
 * signature: undefined CREATECOMPATIBLEBITMAP(void)
 * body: 1020:010c-1020:010f
 * thunk to: GDI::CREATECOMPATIBLEBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEDC @ 1020:0110 ==== 
 * signature: undefined CREATECOMPATIBLEDC(void)
 * body: 1020:0110-1020:0113
 * thunk to: GDI::CREATECOMPATIBLEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEDC @ 1020:0114 ==== 
 * signature: undefined DELETEDC(void)
 * body: 1020:0114-1020:0117
 * thunk to: GDI::DELETEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEOBJECT @ 1020:0118 ==== 
 * signature: undefined DELETEOBJECT(void)
 * body: 1020:0118-1020:011b
 * thunk to: GDI::DELETEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDEVICECAPS @ 1020:011c ==== 
 * signature: undefined GETDEVICECAPS(void)
 * body: 1020:011c-1020:011f
 * thunk to: GDI::GETDEVICECAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDEVICECAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPALETTE @ 1020:0120 ==== 
 * signature: undefined CREATEPALETTE(void)
 * body: 1020:0120-1020:0123
 * thunk to: GDI::CREATEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETPALETTEENTRIES @ 1020:0124 ==== 
 * signature: undefined GETPALETTEENTRIES(void)
 * body: 1020:0124-1020:0127
 * thunk to: GDI::GETPALETTEENTRIES
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPALETTEENTRIES(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETNEARESTPALETTEINDEX @ 1020:0128 ==== 
 * signature: undefined GETNEARESTPALETTEINDEX(void)
 * body: 1020:0128-1020:012b
 * thunk to: GDI::GETNEARESTPALETTEINDEX
 */

/* WARNING: Control flow encountered bad instruction data */

void GETNEARESTPALETTEINDEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSYSTEMPALETTEUSE @ 1020:012c ==== 
 * signature: undefined GETSYSTEMPALETTEUSE(void)
 * body: 1020:012c-1020:012f
 * thunk to: GDI::GETSYSTEMPALETTEUSE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMPALETTEUSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSYSTEMPALETTEENTRIES @ 1020:0130 ==== 
 * signature: undefined GETSYSTEMPALETTEENTRIES(void)
 * body: 1020:0130-1020:0133
 * thunk to: GDI::GETSYSTEMPALETTEENTRIES
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMPALETTEENTRIES(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::STRETCHDIBITS @ 1020:0134 ==== 
 * signature: undefined STRETCHDIBITS(void)
 * body: 1020:0134-1020:0137
 * thunk to: GDI::STRETCHDIBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void STRETCHDIBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDIBITS @ 1020:0138 ==== 
 * signature: undefined GETDIBITS(void)
 * body: 1020:0138-1020:013b
 * thunk to: GDI::GETDIBITS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDIBITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== MMSYSTEM::TIMEGETTIME @ 1020:013c ==== 
 * signature: undefined TIMEGETTIME(void)
 * body: 1020:013c-1020:013f
 * thunk to: MMSYSTEM::TIMEGETTIME
 */

/* WARNING: Control flow encountered bad instruction data */

void TIMEGETTIME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


