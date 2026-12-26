
/* ==== FUN_004d1da0 @ 004d1da0 ==== 
 * signature: undefined4 __stdcall FUN_004d1da0(int * param_1, int * param_2)
 * body: 004d1da0-004d1dc8
 */

undefined4 FUN_004d1da0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004e5f40(param_1,param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_004d1af0(0x80040bb8,param_1);
    return uVar1;
  }
  return 0;
}


