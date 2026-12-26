
/* ==== FUN_1578_1630 @ 1578:1630 ==== 
 * signature: undefined __cdecl16far FUN_1578_1630(void)
 * body: 1578:1630-1578:1803
 */

undefined2 __cdecl16far FUN_1578_1630(void)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  int *piVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  undefined2 local_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  uint local_6;
  
  uVar5 = DAT_1610_21d2;
  iVar7 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar5 = DAT_1610_21d2;
  piVar4 = (int *)*(undefined4 *)0x87e8;
  bVar3 = *(byte *)(*piVar4 + iVar7);
  local_6 = (uint)bVar3;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar7 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar4 = (int *)*(undefined4 *)0x87e8;
    local_6 = CONCAT11(bVar3,*(undefined1 *)(*piVar4 + iVar7));
  }
  if (local_6 == 0) {
    local_e = DAT_1608_8780;
    uStack_c = DAT_1608_8782;
    uStack_a = DAT_1608_8784;
    uStack_8 = DAT_1608_8786;
  }
  else {
    piVar4 = (int *)*(undefined4 *)0x8774;
    iVar7 = ((int *)piVar4)[1];
    puVar8 = (undefined2 *)(*piVar4 + *(int *)0x877c + local_6 * -8);
    local_e = *puVar8;
    uStack_c = puVar8[1];
    uStack_a = puVar8[2];
    uStack_8 = puVar8[3];
  }
  FUN_1068_04e0(&local_e,unaff_SS);
  iVar7 = *(int *)0x877e + (uint)(0xfff7 < *(uint *)0x877c);
  if ((*(int *)0x877a < iVar7) ||
     ((*(int *)0x877a <= iVar7 && (*(uint *)0x8778 <= *(uint *)0x877c + 8)))) {
    cVar6 = FUN_12e0_2a8e(8,0);
  }
  else {
    cVar6 = '\x01';
  }
  if (cVar6 != '\0') {
    piVar4 = (int *)*(undefined4 *)0x8774;
    iVar7 = ((int *)piVar4)[1];
    puVar8 = (undefined2 *)(*piVar4 + *(int *)0x877c);
    *puVar8 = DAT_1608_8780;
    puVar8[1] = DAT_1608_8782;
    puVar8[2] = DAT_1608_8784;
    puVar8[3] = DAT_1608_8786;
    uVar5 = DAT_1610_21d2;
    puVar1 = (uint *)0x877c;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 8;
    *(int *)0x877e = *(int *)0x877e + (uint)(0xfff7 < uVar2);
    uVar5 = DAT_1610_21d2;
    *(undefined2 *)0x8780 = 4;
    *(undefined2 *)0x8782 = 0;
  }
  uVar5 = DAT_1610_21d2;
  *(undefined2 *)0x8780 = local_e;
  *(undefined2 *)0x8782 = uStack_c;
  *(undefined2 *)0x8784 = uStack_a;
  *(undefined2 *)0x8786 = uStack_8;
  return 0x8780;
}


