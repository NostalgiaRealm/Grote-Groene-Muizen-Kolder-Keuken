
/* ==== FUN_1120_005c @ 1120:005c ==== 
 * signature: undefined __stdcall16far FUN_1120_005c(void)
 * body: 1120:005c-1120:00ac
 */

int __stdcall16far FUN_1120_005c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_10a0_0706(param_2);
  if (iVar1 == 0) {
    lVar2 = FUN_1120_0376(0,param_1,param_1,param_2);
    if (lVar2 < 0) {
      iVar1 = (int)lVar2;
    }
    if ((*(uint *)((int)*param_2 + 0x14) & (uint)(iVar1 == 0)) != 0) {
      FUN_11e0_06c4(param_2);
    }
  }
  return iVar1;
}


