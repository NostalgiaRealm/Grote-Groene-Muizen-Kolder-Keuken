
/* ==== FUN_15a0_0c2e @ 15a0:0c2e ==== 
 * signature: undefined __stdcall16far FUN_15a0_0c2e(void)
 * body: 15a0:0c2e-15a0:0c78
 */

void __stdcall16far FUN_15a0_0c2e(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = 0;
  iVar1 = FUN_1240_0000(param_1,param_2);
  if (-1 < iVar1 + -1) {
    do {
      lVar3 = FUN_15a0_0ca4(iVar2,param_1,param_2);
      if (lVar3 != 0) {
        FUN_15a0_0d9a(lVar3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar1 + -1);
  }
  FUN_1120_09c8(param_1,param_2);
  return;
}


