
/* ==== FUN_1370_04b2 @ 1370:04b2 ==== 
 * signature: undefined __cdecl16far FUN_1370_04b2(void)
 * body: 1370:04b2-1370:05c0
 */

void __cdecl16far FUN_1370_04b2(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  bool bVar5;
  undefined2 local_14;
  int local_12;
  int local_10;
  undefined2 local_c;
  long *local_a;
  undefined2 local_8;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)DAT_1610_083e >> 0x10);
  iVar3 = (int)DAT_1610_083e;
  puVar1 = (undefined4 *)*(int *)(iVar3 + 0x1aa);
  local_4 = *(undefined2 *)(iVar3 + 0x1ac);
  *puVar1 = *(undefined4 *)(iVar3 + 0x198);
  FUN_1148_1804();
  puVar1[1] = *(long *)((int)DAT_1610_083e + 0x198) + DAT_1610_2744;
  local_c = local_4;
  FUN_1148_1804();
  local_a = puVar1 + 2;
  *local_a = DAT_1610_2744;
  local_8 = local_4;
  FUN_1148_1804();
  bVar5 = CARRY2(DAT_1610_274a + DAT_1610_2748,DAT_1610_274c);
  uVar2 = DAT_1610_274a + DAT_1610_2748 + DAT_1610_274c;
  iVar3 = ((int)DAT_1610_274a >> 0xf) + ((int)DAT_1610_2748 >> 0xf) +
          (uint)CARRY2(DAT_1610_274a,DAT_1610_2748) + DAT_1610_274e;
  *(uint *)(puVar1 + 3) = uVar2 + 0x1c;
  *(int *)((int)puVar1 + 0xe) = iVar3 + (uint)bVar5 + (uint)(0xffe3 < uVar2);
  FUN_1148_1804();
  FUN_1600_14a8(0x18,*(undefined4 *)((int)DAT_1610_083e + 0x1aa),DAT_1610_2762);
  local_14 = *(undefined2 *)((int)DAT_1610_083e + 0x1ae);
  FUN_1148_173e();
  local_12 = DAT_1610_274a + DAT_1610_2748 + 0x1c;
  FUN_1148_173e();
  local_10 = DAT_1610_2750 + -1;
  FUN_1148_173e();
  FUN_1600_14a8(6,&local_14,unaff_SS,DAT_1610_2762);
  DAT_1610_2756 = DAT_1610_2756 + 0x1e;
  return;
}


