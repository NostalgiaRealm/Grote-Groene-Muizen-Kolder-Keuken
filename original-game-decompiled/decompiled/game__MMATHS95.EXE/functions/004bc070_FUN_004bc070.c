
/* ==== FUN_004bc070 @ 004bc070 ==== 
 * signature: undefined4 __stdcall FUN_004bc070(int * param_1, undefined4 * param_2)
 * body: 004bc070-004bc0c3
 */

/* WARNING: Removing unreachable block (ram,0x004bc0a2) */

undefined4 FUN_004bc070(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004bc0d0();
  puVar1 = FUN_00466aa0(param_1,0xc,(undefined4 *)FUN_004bc120);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


