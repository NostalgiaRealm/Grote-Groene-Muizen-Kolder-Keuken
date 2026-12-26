
/* ==== FUN_0045e2f0 @ 0045e2f0 ==== 
 * signature: undefined __stdcall FUN_0045e2f0(undefined4 * param_1, undefined4 * param_2)
 * body: 0045e2f0-0045e31d
 */

void FUN_0045e2f0(undefined4 *param_1,undefined4 *param_2)

{
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalUnlock((HGLOBAL)*param_1);
    FUN_0041f1b0((HGLOBAL)*param_1);
    *param_1 = 0;
    *param_2 = 0;
  }
  return;
}


