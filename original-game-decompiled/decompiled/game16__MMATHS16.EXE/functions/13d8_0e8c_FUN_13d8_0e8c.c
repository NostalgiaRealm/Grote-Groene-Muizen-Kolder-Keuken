
/* ==== FUN_13d8_0e8c @ 13d8:0e8c ==== 
 * signature: undefined __stdcall16far FUN_13d8_0e8c(void)
 * body: 13d8:0e8c-13d8:0ee4;13d8:0ee6-13d8:0ef0;13d8:0ef2-13d8:0f05
 */

void __stdcall16far FUN_13d8_0e8c(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_1 * 0x18 + 8) * 0x166 + *DAT_1610_0cc8
  ;
  iVar1 = *(int *)(iVar4 + 0xe);
  piVar2 = (int *)*(undefined4 *)(iVar4 + -0x14a);
  iVar4 = iVar1;
  for (piVar3 = (int *)(iVar1 * 2 + *piVar2 + 0x1c); (0 < iVar4 && (*piVar3 == 0));
      piVar3 = piVar3 + -1) {
    iVar4 = iVar4 + -1;
  }
  if (iVar4 < iVar1) {
    FUN_11a8_0c88(iVar4,param_1);
  }
  return;
}


