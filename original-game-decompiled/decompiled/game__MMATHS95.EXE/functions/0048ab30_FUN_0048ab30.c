
/* ==== FUN_0048ab30 @ 0048ab30 ==== 
 * signature: undefined __stdcall FUN_0048ab30(undefined4 param_1)
 * body: 0048ab30-0048ab70
 */

void FUN_0048ab30(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0050efb8;
  if ((DAT_0051936c != 0) && (DAT_0051936c + 4 <= (uint)DAT_0050efbc)) {
    *DAT_0050efb8 = param_1;
    FUN_00421910((undefined1 *)puVar1);
    DAT_0050efb8 = DAT_0050efb8 + 1;
    DAT_0051936c = DAT_0051936c + 4;
  }
  return;
}


