
/* ==== FUN_10c0_0122 @ 10c0:0122 ==== 
 * signature: undefined __cdecl16far FUN_10c0_0122(void)
 * body: 10c0:0122-10c0:020c
 */

void __cdecl16far FUN_10c0_0122(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  byte bVar5;
  int *piVar6;
  undefined2 unaff_SS;
  uint local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  uVar4 = DAT_1610_21d2;
  iVar3 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar4 = DAT_1610_21d2;
  piVar6 = (int *)*(undefined4 *)0x87e8;
  bVar5 = *(byte *)(*piVar6 + iVar3);
  local_10 = (uint)bVar5;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar3 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar6 = (int *)*(undefined4 *)0x87e8;
    local_10 = CONCAT11(bVar5,*(undefined1 *)(*piVar6 + iVar3));
  }
  uVar4 = *(undefined2 *)0x8784;
  FUN_1058_0230();
  local_c = DAT_1608_8780;
  uStack_a = DAT_1608_8782;
  uStack_8 = DAT_1608_8784;
  uStack_6 = DAT_1608_8786;
  FUN_1058_0230();
  FUN_1140_02b8(&local_c,unaff_SS,1,uVar4,local_10);
  FUN_1058_0a96(local_c,uStack_a,uStack_8,uStack_6);
  return;
}


