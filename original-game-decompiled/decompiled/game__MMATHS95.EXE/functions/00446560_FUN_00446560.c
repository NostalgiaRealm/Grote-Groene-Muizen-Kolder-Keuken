
/* ==== FUN_00446560 @ 00446560 ==== 
 * signature: undefined __stdcall FUN_00446560(uint * param_1, int * param_2)
 * body: 00446560-004465a9
 */

void FUN_00446560(uint *param_1,int *param_2)

{
  if (param_1 != (uint *)0x0) {
    FUN_00446750((int)param_1);
    if (*(int *)(*param_1 + 8) == DAT_005108ea) {
      DAT_005108ea = 0;
    }
    FUN_0040ee90(*(uint **)(*param_2 + 4));
    FUN_004431b0(*(uint **)(*param_1 + 8));
    FUN_0040eb00(param_1);
  }
  return;
}


