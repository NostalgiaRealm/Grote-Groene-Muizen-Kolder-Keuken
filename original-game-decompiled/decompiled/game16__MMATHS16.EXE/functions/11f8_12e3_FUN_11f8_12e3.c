
/* ==== FUN_11f8_12e3 @ 11f8:12e3 ==== 
 * signature: undefined __cdecl16far FUN_11f8_12e3(void)
 * body: 11f8:12e3-11f8:14be
 */

undefined2 __cdecl16far FUN_11f8_12e3(void)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  int *piVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  undefined2 uVar9;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  uint local_e;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  uVar6 = DAT_1610_21d2;
  iVar7 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar6 = DAT_1610_21d2;
  piVar4 = (int *)*(undefined4 *)0x87e8;
  bVar3 = *(byte *)(*piVar4 + iVar7);
  local_e = (uint)bVar3;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar7 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar4 = (int *)*(undefined4 *)0x87e8;
    local_e = CONCAT11(bVar3,*(undefined1 *)(*piVar4 + iVar7));
  }
  local_c = DAT_1608_8780;
  uStack_a = DAT_1608_8782;
  uStack_8 = DAT_1608_8784;
  uStack_6 = DAT_1608_8786;
  FUN_1058_0230();
  local_16 = 4;
  local_14 = 0;
  local_12 = 0;
  local_10 = 0;
  uVar9 = 0;
  uVar6 = FUN_10a8_1f52(local_e);
  uVar6 = FUN_11f8_1021(&local_16,unaff_SS,&local_c,unaff_SS,uVar6,uVar9);
  if (*(int *)0x8804 == 0) {
    FUN_1058_0a96(local_c,uStack_a,uStack_8,uStack_6);
    iVar7 = *(int *)0x877e + (uint)(0xfff7 < *(uint *)0x877c);
    if ((*(int *)0x877a < iVar7) ||
       ((*(int *)0x877a <= iVar7 && (*(uint *)0x8778 <= *(uint *)0x877c + 8)))) {
      cVar5 = FUN_12e0_2a8e(8,0);
    }
    else {
      cVar5 = '\x01';
    }
    if (cVar5 != '\0') {
      piVar4 = (int *)*(undefined4 *)0x8774;
      iVar7 = ((int *)piVar4)[1];
      puVar8 = (undefined2 *)(*piVar4 + *(int *)0x877c);
      *puVar8 = DAT_1608_8780;
      puVar8[1] = DAT_1608_8782;
      puVar8[2] = DAT_1608_8784;
      puVar8[3] = DAT_1608_8786;
      uVar6 = DAT_1610_21d2;
      puVar1 = (uint *)0x877c;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 8;
      *(int *)0x877e = *(int *)0x877e + (uint)(0xfff7 < uVar2);
      uVar6 = DAT_1610_21d2;
      *(undefined2 *)0x8780 = 4;
      *(undefined2 *)0x8782 = 0;
    }
    uVar6 = DAT_1610_21d2;
    *(undefined2 *)0x8780 = local_16;
    *(undefined2 *)0x8782 = local_14;
    *(undefined2 *)0x8784 = local_12;
    *(undefined2 *)0x8786 = local_10;
    uVar6 = 0x8780;
  }
  return uVar6;
}


