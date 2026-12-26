
/* ==== FUN_1120_0190 @ 1120:0190 ==== 
 * signature: undefined __stdcall16far FUN_1120_0190(void)
 * body: 1120:0190-1120:01be
 */

undefined2 __stdcall16far FUN_1120_0190(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 1;
  iVar1 = FUN_10a0_0706(param_1,param_2);
  if ((iVar1 == 0) && (*(long *)*param_1 != 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


