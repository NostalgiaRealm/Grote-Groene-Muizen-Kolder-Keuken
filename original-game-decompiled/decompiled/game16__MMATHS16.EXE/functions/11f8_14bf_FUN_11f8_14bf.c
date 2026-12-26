
/* ==== FUN_11f8_14bf @ 11f8:14bf ==== 
 * signature: undefined __cdecl16far FUN_11f8_14bf(void)
 * body: 11f8:14bf-11f8:15de
 */

void __cdecl16far FUN_11f8_14bf(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined2 local_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  uint local_e;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  uVar6 = DAT_1610_21d2;
  iVar3 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar6 = DAT_1610_21d2;
  piVar5 = (int *)*(undefined4 *)0x87e8;
  bVar4 = *(byte *)(*piVar5 + iVar3);
  local_e = (uint)bVar4;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar3 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar5 = (int *)*(undefined4 *)0x87e8;
    local_e = CONCAT11(bVar4,*(undefined1 *)(*piVar5 + iVar3));
  }
  local_16 = DAT_1608_8780;
  uStack_14 = DAT_1608_8782;
  uStack_12 = DAT_1608_8784;
  uStack_10 = DAT_1608_8786;
  FUN_1058_0230();
  local_c = DAT_1608_8780;
  uStack_a = DAT_1608_8782;
  uStack_8 = DAT_1608_8784;
  uStack_6 = DAT_1608_8786;
  FUN_1058_0230();
  uVar7 = 1;
  uVar6 = FUN_10a8_1f52(local_e);
  FUN_11f8_1021(&local_16,unaff_SS,&local_c,unaff_SS,uVar6,uVar7);
  if (*(int *)0x8804 == 0) {
    FUN_1058_0a96(local_16,uStack_14,uStack_12,uStack_10);
    FUN_1058_0a96(local_c,uStack_a,uStack_8,uStack_6);
  }
  return;
}


