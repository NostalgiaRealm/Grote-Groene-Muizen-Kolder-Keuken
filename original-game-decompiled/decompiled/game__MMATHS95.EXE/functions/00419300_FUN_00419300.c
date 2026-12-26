
/* ==== FUN_00419300 @ 00419300 ==== 
 * signature: undefined __stdcall FUN_00419300(int * param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00419300-00419324
 */

void FUN_00419300(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_3 = *(undefined4 *)(*param_1 + 0x1c + param_2 * 8);
  *param_4 = *(undefined4 *)(*param_1 + 0x20 + param_2 * 8);
  return;
}


