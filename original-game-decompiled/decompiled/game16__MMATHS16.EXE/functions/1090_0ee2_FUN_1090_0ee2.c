
/* ==== FUN_1090_0ee2 @ 1090:0ee2 ==== 
 * signature: undefined __cdecl16far FUN_1090_0ee2(void)
 * body: 1090:0ee2-1090:109c
 */

void __cdecl16far FUN_1090_0ee2(void)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  int *piVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  undefined2 *puVar8;
  uint local_6;
  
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
  uVar5 = DAT_1610_21d2;
  piVar4 = (int *)*(undefined4 *)0x8774;
  iVar7 = ((int *)piVar4)[1];
  puVar8 = (undefined2 *)(*piVar4 + *(int *)0x87e0 + local_6);
  *(undefined2 *)0x8780 = *puVar8;
  *(undefined2 *)0x8782 = puVar8[1];
  *(undefined2 *)0x8784 = puVar8[2];
  *(undefined2 *)0x8786 = puVar8[3];
  if ((1 << ((byte)*(undefined2 *)0x8780 & 0x1f) & 0x262U) != 0) {
    FUN_1068_04e0(0x8780,0x1608);
  }
  return;
}


