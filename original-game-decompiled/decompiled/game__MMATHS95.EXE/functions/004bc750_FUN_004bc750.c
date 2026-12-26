
/* ==== FUN_004bc750 @ 004bc750 ==== 
 * signature: undefined4 __stdcall FUN_004bc750(int * param_1, undefined4 * param_2)
 * body: 004bc750-004bc7a3
 */

/* WARNING: Removing unreachable block (ram,0x004bc782) */

undefined4 FUN_004bc750(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004bc7b0();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_004bc8b0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


