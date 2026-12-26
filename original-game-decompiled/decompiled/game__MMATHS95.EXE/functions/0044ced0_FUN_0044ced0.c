
/* ==== FUN_0044ced0 @ 0044ced0 ==== 
 * signature: undefined1 * __stdcall FUN_0044ced0(LPCSTR param_1, undefined1 * param_2)
 * body: 0044ced0-0044cefd
 */

undefined1 * FUN_0044ced0(LPCSTR param_1,undefined1 *param_2)

{
  uint uVar1;
  
  uVar1 = lstrlenA(param_1);
  FID_conflict__memcpy(param_2 + 1,param_1,uVar1 & 0xffff);
  *param_2 = (char)uVar1;
  return param_2;
}


