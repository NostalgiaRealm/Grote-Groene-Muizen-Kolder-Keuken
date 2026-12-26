
/* ==== FUN_004d1c00 @ 004d1c00 ==== 
 * signature: undefined4 __stdcall FUN_004d1c00(int * param_1, int * param_2)
 * body: 004d1c00-004d1c24
 */

undefined4 FUN_004d1c00(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 != 1) {
    uVar1 = FUN_004d1af0(0x800407dc,param_1);
    return uVar1;
  }
  *param_2 = param_1[1];
  return 0;
}


