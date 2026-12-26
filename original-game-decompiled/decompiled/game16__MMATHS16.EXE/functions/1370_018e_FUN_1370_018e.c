
/* ==== FUN_1370_018e @ 1370:018e ==== 
 * signature: undefined __cdecl16far FUN_1370_018e(void)
 * body: 1370:018e-1370:0283
 */

void __cdecl16far FUN_1370_018e(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  bool bVar5;
  
  FUN_1220_0812();
  uVar4 = (undefined2)((ulong)DAT_1610_083e >> 0x10);
  FUN_1220_06fe(0x100,(int)DAT_1610_083e + 0x8c,uVar4,*(undefined2 *)((int)DAT_1610_083e + 0x8a));
  iVar2 = (int)DAT_1610_083e;
  uVar4 = DAT_1610_083e._2_2_;
  *(undefined4 *)((int)DAT_1610_083e + 0x8c) = *(undefined4 *)((int)DAT_1610_083e + 0x198);
  FUN_1148_1804();
  *(long *)(iVar2 + 0x90) = *(long *)((int)DAT_1610_083e + 0x198) + DAT_1610_2744;
  FUN_1148_1804();
  *(long *)(iVar2 + 0x94) = DAT_1610_2744;
  FUN_1148_1804();
  bVar5 = CARRY2(DAT_1610_274a + DAT_1610_2748,DAT_1610_274c);
  uVar3 = DAT_1610_274a + DAT_1610_2748 + DAT_1610_274c;
  iVar1 = ((int)DAT_1610_274a >> 0xf) + ((int)DAT_1610_2748 >> 0xf) +
          (uint)CARRY2(DAT_1610_274a,DAT_1610_2748) + DAT_1610_274e;
  *(int *)(iVar2 + 0x98) = uVar3 + 0x1c;
  *(int *)(iVar2 + 0x9a) = iVar1 + (uint)bVar5 + (uint)(0xffe3 < uVar3);
  FUN_1148_1804();
  FUN_1220_0812();
  FUN_1600_14a8(0x100,(int)DAT_1610_083e + 0x8c,DAT_1610_2762);
  return;
}


