
/* ==== FUN_0048fe90 @ 0048fe90 ==== 
 * signature: undefined __stdcall FUN_0048fe90(undefined4 * param_1, short param_2)
 * body: 0048fe90-0048feed
 */

void FUN_0048fe90(undefined4 *param_1,short param_2)

{
  undefined4 local_8;
  short local_4;
  short local_2;
  
  local_8 = *param_1;
  local_2 = DAT_0050f1fc;
  local_4 = param_2 + -1;
  FUN_0045cc80((undefined1 *)&local_8);
  FUN_00476f70(DAT_0050f24c,(LPCCH)&local_8,8);
  DAT_0050f240 = DAT_0050f240 + 8;
  DAT_0050f1fc = DAT_0050f1fc + param_2 * 0xc;
  return;
}


