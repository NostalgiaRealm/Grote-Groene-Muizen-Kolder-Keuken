
/* ==== FUN_13a8_1360 @ 13a8:1360 ==== 
 * signature: undefined __stdcall16far FUN_13a8_1360(void)
 * body: 13a8:1360-13a8:1399
 */

undefined2 __stdcall16far FUN_13a8_1360(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (*(int *)*param_1 == 0) {
    uVar2 = FUN_1440_16a0(param_1,param_2);
    return uVar2;
  }
  iVar1 = *(int *)*param_1 + -1;
  if (iVar1 != 0) {
    return CONCAT11((char)((uint)iVar1 >> 8),1);
  }
  uVar2 = FUN_13c0_0d6c(param_1,param_2);
  return uVar2;
}


