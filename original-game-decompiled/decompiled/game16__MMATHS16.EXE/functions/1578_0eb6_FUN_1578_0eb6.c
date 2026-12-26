
/* ==== FUN_1578_0eb6 @ 1578:0eb6 ==== 
 * signature: undefined __stdcall16far FUN_1578_0eb6(void)
 * body: 1578:0eb6-1578:102b
 */

void __stdcall16far FUN_1578_0eb6(int param_1,undefined4 *param_2,undefined2 param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 local_8;
  
  local_8 = 0;
  puVar3 = (undefined2 *)((int)*(undefined4 *)*param_2 + 0x28);
  iVar7 = param_1;
  cVar6 = (*(code *)*puVar3)();
  if (cVar6 == '\0') {
    if (param_1 == 0xf) {
      piVar4 = (int *)*(undefined4 *)0x8774;
      if ((*(int *)0x8784 == *(int *)(*piVar4 + *(int *)0x877c + -4)) &&
         (*(int *)0x8786 == *(int *)(*piVar4 + *(int *)0x877c + -2))) {
        local_8 = 1;
      }
      else {
        local_8 = 0;
      }
    }
    FUN_11c8_0140(iVar7,param_2,param_3);
    FUN_11c8_0140();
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
    *(undefined2 *)0x8784 = local_8;
    *(undefined2 *)0x8786 = 0;
  }
  return;
}


