
/* ==== FUN_0049e9d0 @ 0049e9d0 ==== 
 * signature: undefined4 __stdcall FUN_0049e9d0(short param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0049e9d0-0049ea23
 */

undefined4 FUN_0049e9d0(short param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = param_2;
  local_c = 0;
  uVar1 = FUN_0049ea30(param_1,0x814,0x102,(DWORD_PTR)&local_18);
  if (uVar1 == 0) {
    *param_3 = local_14;
    return 1;
  }
  return 0;
}


