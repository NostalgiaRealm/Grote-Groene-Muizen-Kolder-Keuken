
/* ==== FUN_004d1ba0 @ 004d1ba0 ==== 
 * signature: undefined4 __stdcall FUN_004d1ba0(int * param_1, int * param_2)
 * body: 004d1ba0-004d1bc5
 */

undefined4 FUN_004d1ba0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 != 8) {
    uVar1 = FUN_004d1af0(0x800407da,param_1);
    return uVar1;
  }
  *param_2 = (int)(short)param_1[1];
  return 0;
}


