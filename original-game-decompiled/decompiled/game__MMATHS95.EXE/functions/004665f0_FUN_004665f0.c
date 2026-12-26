
/* ==== FUN_004665f0 @ 004665f0 ==== 
 * signature: undefined4 __stdcall FUN_004665f0(int * param_1, undefined4 * param_2)
 * body: 004665f0-00466643
 */

/* WARNING: Removing unreachable block (ram,0x00466622) */

undefined4 FUN_004665f0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00466650();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_004666c0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


