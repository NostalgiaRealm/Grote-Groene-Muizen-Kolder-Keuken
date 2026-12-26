
/* ==== FUN_004defd0 @ 004defd0 ==== 
 * signature: undefined4 __stdcall FUN_004defd0(int * param_1, undefined4 * param_2)
 * body: 004defd0-004df023
 */

/* WARNING: Removing unreachable block (ram,0x004df002) */

undefined4 FUN_004defd0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004df030();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_004df0d0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


