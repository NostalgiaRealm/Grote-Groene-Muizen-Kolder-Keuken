
/* ==== FUN_10e8_111e @ 10e8:111e ==== 
 * signature: undefined __cdecl16far FUN_10e8_111e(void)
 * body: 10e8:111e-10e8:1235
 */

void __cdecl16far FUN_10e8_111e(void)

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
  undefined2 uVar11;
  undefined2 *puVar12;
  uint local_12;
  
  uVar11 = DAT_1610_21d2;
  iVar3 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar11 = DAT_1610_21d2;
  piVar9 = (int *)*(undefined4 *)0x87e8;
  bVar8 = *(byte *)(*piVar9 + iVar3);
  local_12 = (uint)bVar8;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar3 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar9 = (int *)*(undefined4 *)0x87e8;
    local_12 = CONCAT11(bVar8,*(undefined1 *)(*piVar9 + iVar3));
  }
  puVar12 = (undefined2 *)FUN_10e8_1382(0,1,local_12);
  uVar11 = (undefined2)((ulong)puVar12 >> 0x10);
  puVar10 = (undefined2 *)puVar12;
  if (puVar12 != (undefined2 *)0x0) {
    uVar4 = *puVar12;
    uVar5 = puVar10[1];
    uVar6 = puVar10[2];
    uVar7 = puVar10[3];
    *puVar12 = DAT_1608_8780;
    puVar10[1] = DAT_1608_8782;
    puVar10[2] = DAT_1608_8784;
    puVar10[3] = DAT_1608_8786;
    FUN_1058_0230();
    if ((1 << ((byte)uVar4 & 0x1f) & 0x262U) != 0) {
      FUN_1058_0a96(uVar4,uVar5,uVar6,uVar7);
    }
  }
  return;
}


