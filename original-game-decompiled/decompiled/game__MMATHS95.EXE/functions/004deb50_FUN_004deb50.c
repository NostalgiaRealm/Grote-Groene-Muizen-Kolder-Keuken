
/* ==== FUN_004deb50 @ 004deb50 ==== 
 * signature: undefined4 __stdcall FUN_004deb50(int * param_1, undefined4 * param_2)
 * body: 004deb50-004deba3
 */

/* WARNING: Removing unreachable block (ram,0x004deb82) */

undefined4 FUN_004deb50(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004debb0();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_004dedb0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


