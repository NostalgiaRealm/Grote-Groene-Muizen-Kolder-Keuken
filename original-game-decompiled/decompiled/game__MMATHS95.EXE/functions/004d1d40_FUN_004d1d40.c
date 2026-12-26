
/* ==== FUN_004d1d40 @ 004d1d40 ==== 
 * signature: undefined4 __stdcall FUN_004d1d40(int * param_1, int * param_2)
 * body: 004d1d40-004d1d68
 */

undefined4 FUN_004d1d40(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004da230(param_1,param_2);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_004d1af0(0x800407dd,param_1);
    return uVar1;
  }
  return 0;
}


