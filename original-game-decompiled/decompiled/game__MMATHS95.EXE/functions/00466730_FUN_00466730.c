
/* ==== FUN_00466730 @ 00466730 ==== 
 * signature: undefined4 __stdcall FUN_00466730(int * param_1, undefined4 * param_2)
 * body: 00466730-00466783
 */

/* WARNING: Removing unreachable block (ram,0x00466762) */

undefined4 FUN_00466730(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00466790();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_004667f0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


