
/* ==== FUN_100083f0 @ 100083f0 ==== 
 * signature: undefined4 __stdcall FUN_100083f0(int * param_1, undefined4 * param_2)
 * body: 100083f0-10008447
 */

/* WARNING: Removing unreachable block (ram,0x10008426) */

undefined4 FUN_100083f0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_10008450();
  puVar1 = FUN_10002f80(param_1,0xc,(undefined4 *)FUN_10008490);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


