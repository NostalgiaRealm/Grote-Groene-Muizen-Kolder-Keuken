
/* ==== FUN_10a8_0514 @ 10a8:0514 ==== 
 * signature: undefined __stdcall16far FUN_10a8_0514(void)
 * body: 10a8:0514-10a8:0562;10a8:0564-10a8:056c
 */

int __stdcall16far FUN_10a8_0514(int param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)*param_2 + 0x3c);
  if (param_1 < iVar2) {
    if (DAT_1610_13f8 != 0) {
      uVar1 = FUN_11e0_0c86(param_1,param_2,param_3);
      iVar2 = FUN_12e8_0000(uVar1,param_1,param_1 >> 0xf,
                            *(undefined4 *)*(undefined4 *)((int)*param_2 + 0x3e));
      return iVar2;
    }
    iVar2 = param_1 + 1;
  }
  return iVar2;
}


