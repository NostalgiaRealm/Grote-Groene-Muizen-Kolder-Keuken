
/* ==== FUN_1578_1162 @ 1578:1162 ==== 
 * signature: undefined __cdecl16far FUN_1578_1162(void)
 * body: 1578:1162-1578:12ab
 */

void __cdecl16far FUN_1578_1162(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  byte bVar8;
  int *piVar9;
  undefined2 *puVar10;
  undefined4 local_c;
  uint local_8;
  
  uVar4 = DAT_1610_21d2;
  iVar3 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar4 = DAT_1610_21d2;
  piVar9 = (int *)*(undefined4 *)0x87e8;
  local_8 = (uint)*(byte *)(*piVar9 + iVar3);
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar3 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar9 = (int *)*(undefined4 *)0x87e8;
    bVar8 = *(byte *)(*piVar9 + iVar3);
    local_8 = FUN_1008_1962();
    local_8 = local_8 | bVar8;
  }
  piVar9 = (int *)*(undefined4 *)0x8774;
  iVar3 = ((int *)piVar9)[1];
  puVar10 = (undefined2 *)(*piVar9 + *(int *)0x87dc + local_8);
  local_c = (undefined2 *)CONCAT22(iVar3,puVar10);
  uVar4 = *puVar10;
  uVar5 = puVar10[1];
  uVar6 = puVar10[2];
  uVar7 = puVar10[3];
  *local_c = DAT_1608_8780;
  puVar10[1] = DAT_1608_8782;
  puVar10[2] = DAT_1608_8784;
  puVar10[3] = DAT_1608_8786;
  FUN_1058_0230();
  if ((1 << ((byte)uVar4 & 0x1f) & 0x262U) != 0) {
    FUN_1058_0a96(uVar4,uVar5,uVar6,uVar7);
  }
  return;
}


