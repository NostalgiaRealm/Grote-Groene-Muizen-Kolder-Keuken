
/* ==== FUN_00466470 @ 00466470 ==== 
 * signature: undefined4 __stdcall FUN_00466470(int * param_1, undefined4 * param_2)
 * body: 00466470-004664c3
 */

/* WARNING: Removing unreachable block (ram,0x004664a2) */

undefined4 FUN_00466470(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004664d0();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_00466560);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


