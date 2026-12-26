
/* ==== FUN_004d1d70 @ 004d1d70 ==== 
 * signature: undefined4 __stdcall FUN_004d1d70(int * param_1, int * param_2)
 * body: 004d1d70-004d1d98
 */

undefined4 FUN_004d1d70(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004d9b00(param_1,param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_004d1af0(0x800407de,param_1);
    return uVar1;
  }
  return 0;
}


