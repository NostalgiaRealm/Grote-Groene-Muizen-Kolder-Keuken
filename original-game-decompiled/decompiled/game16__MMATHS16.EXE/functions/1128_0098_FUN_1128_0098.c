
/* ==== FUN_1128_0098 @ 1128:0098 ==== 
 * signature: undefined __stdcall16far FUN_1128_0098(void)
 * body: 1128:0098-1128:0102
 */

undefined2 __stdcall16far FUN_1128_0098(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  if (*(int *)(iVar1 + 10) == *(int *)&DAT_1610_080e) {
    iVar1 = FUN_15b0_089c(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_1010_0692(param_1);
    FUN_1010_0d48(0,0,CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 2));
  }
  else if ((*(int *)(iVar1 + 2) < *(int *)(iVar1 + 6)) &&
          (*(int *)(iVar1 + 4) < *(int *)(iVar1 + 8))) {
    return 0;
  }
  return 1;
}


