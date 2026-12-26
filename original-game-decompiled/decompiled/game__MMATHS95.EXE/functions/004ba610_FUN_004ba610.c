
/* ==== FUN_004ba610 @ 004ba610 ==== 
 * signature: undefined4 __stdcall FUN_004ba610(int * param_1, undefined4 * param_2)
 * body: 004ba610-004ba663
 */

/* WARNING: Removing unreachable block (ram,0x004ba642) */

undefined4 FUN_004ba610(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004ba670();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_004ba6d0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


