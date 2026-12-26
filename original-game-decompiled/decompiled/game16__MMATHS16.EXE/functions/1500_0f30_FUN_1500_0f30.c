
/* ==== FUN_1500_0f30 @ 1500:0f30 ==== 
 * signature: undefined __stdcall16far FUN_1500_0f30(void)
 * body: 1500:0f30-1500:0f4e;1500:0f50-1500:0fbd
 */

void __stdcall16far FUN_1500_0f30(char param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  if (*(int *)0x8784 != 2) {
    FUN_1500_64f4();
    return;
  }
  if (param_1 != '\0') {
    puVar1 = (undefined2 *)*param_2;
    *puVar1 = 0x56b0;
    ((undefined2 *)puVar1)[1] = 0x1608;
  }
  piVar2 = (int *)*(undefined4 *)0x8774;
  iVar3 = *(int *)0x877c - (*(int *)0x8784 * 8 - *piVar2);
  local_a = *(undefined4 *)(iVar3 + 8);
  uStack_6 = *(undefined4 *)(iVar3 + 0xc);
  FUN_1068_04e0(&local_a,unaff_SS);
  FUN_1170_06f4(&local_a,unaff_SS,param_2);
  FUN_1180_08f6();
  return;
}


