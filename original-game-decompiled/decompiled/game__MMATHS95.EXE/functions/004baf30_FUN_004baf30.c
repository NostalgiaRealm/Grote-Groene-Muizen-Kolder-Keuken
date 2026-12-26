
/* ==== FUN_004baf30 @ 004baf30 ==== 
 * signature: undefined4 __stdcall FUN_004baf30(int * param_1, undefined4 * param_2)
 * body: 004baf30-004baf83
 */

/* WARNING: Removing unreachable block (ram,0x004baf62) */

undefined4 FUN_004baf30(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004baf90();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_004bafe0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


