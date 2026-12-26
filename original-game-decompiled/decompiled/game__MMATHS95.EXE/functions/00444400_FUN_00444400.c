
/* ==== FUN_00444400 @ 00444400 ==== 
 * signature: undefined4 __stdcall FUN_00444400(uint param_1, short * param_2, undefined4 param_3, uint * param_4)
 * body: 00444400-00444445
 */

undefined4 FUN_00444400(uint param_1,short *param_2,undefined4 param_3,uint *param_4)

{
  if (param_2 != (short *)0x0) {
    FUN_004da650(param_1,param_2);
    FUN_00443ff0(param_4,*(uint **)(*param_4 + 4));
    FUN_004da760(param_2);
    return 0;
  }
  FUN_00443ff0(param_4,*(uint **)(*param_4 + 4));
  return 0;
}


