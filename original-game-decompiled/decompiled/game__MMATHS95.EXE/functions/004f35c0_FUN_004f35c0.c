
/* ==== FUN_004f35c0 @ 004f35c0 ==== 
 * signature: undefined4 __stdcall FUN_004f35c0(HMENU param_1, undefined1 * param_2)
 * body: 004f35c0-004f35eb
 */

undefined4 FUN_004f35c0(HMENU param_1,undefined1 *param_2)

{
  short sVar1;
  HMENU pHVar2;
  
  sVar1 = FUN_004f3550(param_1);
  if (-1 < sVar1) {
    pHVar2 = GetMenu(DAT_00514408);
    FUN_004f35f0(pHVar2,sVar1,param_2);
  }
  return 0;
}


