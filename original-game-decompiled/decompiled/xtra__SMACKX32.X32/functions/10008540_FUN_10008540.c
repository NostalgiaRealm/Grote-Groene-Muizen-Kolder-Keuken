
/* ==== FUN_10008540 @ 10008540 ==== 
 * signature: undefined4 __stdcall FUN_10008540(int * param_1, undefined4 * param_2)
 * body: 10008540-10008597
 */

/* WARNING: Removing unreachable block (ram,0x10008576) */

undefined4 FUN_10008540(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_100085a0();
  puVar1 = FUN_10002f80(param_1,0xc,(undefined4 *)FUN_100085e0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = 0x80040002;
  }
  *param_2 = puVar1;
  return local_4;
}


