
/* ==== FUN_1120_01c0 @ 1120:01c0 ==== 
 * signature: undefined __stdcall16far FUN_1120_01c0(void)
 * body: 1120:01c0-1120:0261
 */

int __stdcall16far FUN_1120_01c0(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  int iVar2;
  
  iVar2 = FUN_10a0_0706(param_2,param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_10a0_0706(param_1);
    if (iVar2 == 0) {
      lVar1 = *(long *)((int)*param_2 + 8);
      FUN_1078_0c6e();
      iVar2 = DAT_1610_143e;
      if (DAT_1610_143e == 0) {
        FUN_1010_0446(0,0,param_2,param_3);
        FUN_1010_0446(0,0,param_1);
        FUN_1120_0d42(lVar1 * 8 + 0x22,*param_1,*param_2);
        FUN_1010_0474(0,0,param_2,param_3);
        FUN_1010_0474(0,0,param_1);
      }
    }
  }
  return iVar2;
}


