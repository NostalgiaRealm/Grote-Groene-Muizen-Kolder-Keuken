
/* ==== FUN_11f8_1021 @ 11f8:1021 ==== 
 * signature: undefined __stdcall16far FUN_11f8_1021(void)
 * body: 11f8:1021-11f8:12e2
 */

void __stdcall16far FUN_11f8_1021(undefined2 *param_1,int *param_2,int param_3,char param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined4 local_a;
  
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  piVar8 = (int *)param_2;
  if ((*param_2 == 6) && (piVar8[1] == 0)) {
    local_a = (undefined4 *)CONCAT22(piVar8[3],(undefined4 *)piVar8[2]);
    puVar3 = (undefined2 *)((int)*(undefined4 *)*local_a + 0x18);
    cVar6 = (*(code *)*puVar3)();
    if (cVar6 != '\0') {
      return;
    }
  }
  if (param_4 == '\0') {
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
      puVar9 = (undefined2 *)(*piVar4 + *(int *)0x877c);
      *puVar9 = DAT_1608_8780;
      puVar9[1] = DAT_1608_8782;
      puVar9[2] = DAT_1608_8784;
      puVar9[3] = DAT_1608_8786;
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
    *(int *)0x8780 = *param_2;
    *(int *)0x8782 = piVar8[1];
    *(int *)0x8784 = piVar8[2];
    *(int *)0x8786 = piVar8[3];
    FUN_1068_04e0(0x8780,0x1608);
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
      puVar9 = (undefined2 *)(*piVar4 + *(int *)0x877c);
      *puVar9 = DAT_1608_8780;
      puVar9[1] = DAT_1608_8782;
      puVar9[2] = DAT_1608_8784;
      puVar9[3] = DAT_1608_8786;
      uVar10 = DAT_1610_21d2;
      puVar1 = (uint *)0x877c;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 8;
      *(int *)0x877e = *(int *)0x877e + (uint)(0xfff7 < uVar2);
      uVar10 = DAT_1610_21d2;
      *(undefined2 *)0x8780 = 4;
      *(undefined2 *)0x8782 = 0;
    }
    uVar10 = DAT_1610_21d2;
    *(undefined2 *)0x8784 = 1;
    *(undefined2 *)0x8786 = 0x8000;
    uVar10 = FUN_1158_12c8(param_3);
    *(undefined2 *)0x8830 = uVar10;
    puVar3 = (undefined2 *)(*(int *)*(undefined4 *)0x87ac + 0x14 + *(int *)0x8830 * 0xe);
    (*(code *)*puVar3)(0x1158);
    if (*(int *)0x8804 == 0) {
      *param_1 = DAT_1608_8780;
      ((undefined2 *)param_1)[1] = DAT_1608_8782;
      ((undefined2 *)param_1)[2] = DAT_1608_8784;
      ((undefined2 *)param_1)[3] = DAT_1608_8786;
      FUN_1058_0230();
    }
    else if (*(int *)0x8804 == 4) {
      FUN_1500_650a(param_3,param_3 >> 0xf,8,0x37);
    }
  }
  else {
    FUN_1500_650a(param_3,param_3 >> 0xf,8,0x37);
  }
  return;
}


