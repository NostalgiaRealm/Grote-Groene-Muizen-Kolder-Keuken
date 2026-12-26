
/* ==== FUN_0046a140 @ 0046a140 ==== 
 * signature: undefined __stdcall FUN_0046a140(int param_1)
 * body: 0046a140-0046a1ab
 */

void FUN_0046a140(int param_1)

{
  CHAR local_180 [128];
  CHAR local_100 [256];
  
  if (param_1 != 0) {
    LoadStringA(DAT_00514350,0x880,local_180,0x80);
    LoadStringA(DAT_00514350,0x10,local_100,0x100);
    MessageBoxA((HWND)0x0,local_100,local_180,0);
  }
  FUN_004f5580();
  return;
}


