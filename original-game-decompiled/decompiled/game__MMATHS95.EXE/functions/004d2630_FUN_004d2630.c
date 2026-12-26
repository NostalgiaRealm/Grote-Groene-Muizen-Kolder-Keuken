
/* ==== FUN_004d2630 @ 004d2630 ==== 
 * signature: undefined4 __stdcall FUN_004d2630(int * param_1, int * param_2)
 * body: 004d2630-004d2654
 */

undefined4 FUN_004d2630(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 != 5) {
    uVar1 = FUN_004d1af0(0x80040bba,param_1);
    return uVar1;
  }
  *param_2 = param_1[1];
  return 0;
}


