
/* ==== FUN_004bd720 @ 004bd720 ==== 
 * signature: undefined4 __stdcall FUN_004bd720(int * param_1, undefined4 * param_2)
 * body: 004bd720-004bd773
 */

/* WARNING: Removing unreachable block (ram,0x004bd752) */

undefined4 FUN_004bd720(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004bd780();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_004bd810);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


