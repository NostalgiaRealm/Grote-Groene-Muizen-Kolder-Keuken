
/* ==== FUN_004bee90 @ 004bee90 ==== 
 * signature: undefined4 __stdcall FUN_004bee90(int * param_1, undefined4 * param_2)
 * body: 004bee90-004beee3
 */

/* WARNING: Removing unreachable block (ram,0x004beec2) */

undefined4 FUN_004bee90(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004beef0();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_004bef50);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


