
/* ==== FUN_004c1460 @ 004c1460 ==== 
 * signature: undefined __stdcall FUN_004c1460(UINT param_1, undefined4 param_2)
 * body: 004c1460-004c14de
 */

void FUN_004c1460(UINT param_1,undefined4 param_2)

{
  CHAR local_35c [80];
  CHAR local_30c [260];
  CHAR local_208 [520];
  
  LoadStringA(DAT_00514350,0x880,local_35c,0x50);
  LoadStringA(DAT_00514350,param_1,local_30c,0x104);
  wsprintfA(local_208,local_30c,param_2);
  MessageBoxA((HWND)0x0,local_208,local_35c,0x2030);
  return;
}


