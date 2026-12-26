
/* ==== FUN_00466990 @ 00466990 ==== 
 * signature: undefined4 __stdcall FUN_00466990(int * param_1, undefined4 * param_2)
 * body: 00466990-004669e3
 */

/* WARNING: Removing unreachable block (ram,0x004669c2) */

undefined4 FUN_00466990(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004669f0();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_00466a50);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


