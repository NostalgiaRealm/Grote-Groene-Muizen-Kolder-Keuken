
/* ==== FUN_0043bd30 @ 0043bd30 ==== 
 * signature: undefined4 __stdcall FUN_0043bd30(int * param_1, int * param_2)
 * body: 0043bd30-0043bd58
 */

undefined4 FUN_0043bd30(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00415570(param_1,param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_004d1af0(0x800407d9,param_1);
    return uVar1;
  }
  return 0;
}


