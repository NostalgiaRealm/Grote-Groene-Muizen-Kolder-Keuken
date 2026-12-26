
/* ==== FUN_004dee50 @ 004dee50 ==== 
 * signature: undefined4 __stdcall FUN_004dee50(int * param_1, undefined4 * param_2)
 * body: 004dee50-004deea3
 */

/* WARNING: Removing unreachable block (ram,0x004dee82) */

undefined4 FUN_004dee50(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004deeb0();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_004def30);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


