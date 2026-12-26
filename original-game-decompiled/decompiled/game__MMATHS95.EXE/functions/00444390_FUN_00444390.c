
/* ==== FUN_00444390 @ 00444390 ==== 
 * signature: undefined4 __stdcall FUN_00444390(uint param_1, short * param_2, undefined4 param_3, uint * param_4)
 * body: 00444390-004443c9
 */

undefined4 FUN_00444390(uint param_1,short *param_2,undefined4 param_3,uint *param_4)

{
  if (param_2 != (short *)0x0) {
    FUN_004da650(param_1,param_2);
    FUN_00444210(param_4);
    FUN_004da760(param_2);
    return 0;
  }
  FUN_00444210(param_4);
  return 0;
}


