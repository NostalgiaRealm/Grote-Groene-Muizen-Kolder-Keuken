
/* ==== FUN_004bbb50 @ 004bbb50 ==== 
 * signature: undefined __stdcall FUN_004bbb50(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int * param_5, int * param_6, undefined1 * param_7)
 * body: 004bbb50-004bbb91
 */

void FUN_004bbb50(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int *param_5,
                 int *param_6,undefined1 *param_7)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  local_4 = param_2;
  FUN_004b8220((short *)&local_8,param_3,param_4,param_5,param_6,param_7);
  return;
}


