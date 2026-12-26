
/* ==== FUN_1078_00bc @ 1078:00bc ==== 
 * signature: undefined __cdecl16far FUN_1078_00bc(void)
 * body: 1078:00bc-1078:0257
 */

void __cdecl16far FUN_1078_00bc(void)

{
  uint *puVar1;
  byte bVar2;
  int *piVar3;
  undefined2 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  
  iVar7 = *(int *)0x877e + (uint)(0xfff7 < *(uint *)0x877c);
  if ((*(int *)0x877a < iVar7) ||
     ((*(int *)0x877a <= iVar7 && (*(uint *)0x8778 <= *(uint *)0x877c + 8)))) {
    cVar5 = FUN_12e0_2a8e(8,0);
  }
  else {
    cVar5 = '\x01';
  }
  if (cVar5 != '\0') {
    piVar3 = (int *)*(undefined4 *)0x8774;
    iVar7 = ((int *)piVar3)[1];
    puVar9 = (undefined2 *)(*piVar3 + *(int *)0x877c);
    *puVar9 = DAT_1608_8780;
    puVar9[1] = DAT_1608_8782;
    puVar9[2] = DAT_1608_8784;
    puVar9[3] = DAT_1608_8786;
    uVar8 = DAT_1610_21d2;
    puVar1 = (uint *)0x877c;
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 8;
    *(int *)0x877e = *(int *)0x877e + (uint)(0xfff7 < uVar6);
    uVar8 = DAT_1610_21d2;
    *(undefined2 *)0x8780 = 4;
    *(undefined2 *)0x8782 = 0;
  }
  uVar8 = DAT_1610_21d2;
  iVar7 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar6 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar6);
  uVar8 = DAT_1610_21d2;
  piVar3 = (int *)*(undefined4 *)0x87e8;
  *(uint *)0x8784 = (uint)*(byte *)(*piVar3 + iVar7);
  *(undefined2 *)0x8786 = 0;
  uVar8 = DAT_1610_21d2;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar7 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar6);
    piVar3 = (int *)*(undefined4 *)0x87e8;
    bVar2 = *(byte *)(*piVar3 + iVar7);
    uVar8 = *(undefined2 *)0x8786;
    uVar6 = FUN_1008_1962();
    uVar4 = DAT_1610_21d2;
    *(uint *)0x8784 = uVar6 | bVar2;
    *(undefined2 *)0x8786 = uVar8;
  }
  uVar8 = DAT_1610_21d2;
  *(undefined2 *)0x8784 = *(undefined2 *)0x8784;
  *(uint *)0x8786 = *(uint *)0x8786 | 0x8000;
  return;
}


