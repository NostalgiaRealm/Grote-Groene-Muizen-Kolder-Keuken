
/* ==== FUN_1578_156a @ 1578:156a ==== 
 * signature: undefined __cdecl16far FUN_1578_156a(void)
 * body: 1578:156a-1578:162f
 */

void __cdecl16far FUN_1578_156a(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined2 local_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  uint local_6;
  
  uVar6 = DAT_1610_21d2;
  iVar3 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar6 = DAT_1610_21d2;
  piVar5 = (int *)*(undefined4 *)0x87e8;
  bVar4 = *(byte *)(*piVar5 + iVar3);
  local_6 = (uint)bVar4;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar3 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar5 = (int *)*(undefined4 *)0x87e8;
    local_6 = CONCAT11(bVar4,*(undefined1 *)(*piVar5 + iVar3));
  }
  local_e = DAT_1608_8780;
  uStack_c = DAT_1608_8782;
  uStack_a = DAT_1608_8784;
  uStack_8 = DAT_1608_8786;
  FUN_1058_0230();
  uVar7 = 1;
  uVar6 = FUN_10a8_1f52(local_6);
  FUN_12e0_38ce(&local_e,unaff_SS,uVar6,uVar7);
  return;
}


