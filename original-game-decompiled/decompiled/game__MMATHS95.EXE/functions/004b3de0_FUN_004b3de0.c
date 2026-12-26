
/* ==== FUN_004b3de0 @ 004b3de0 ==== 
 * signature: undefined4 __stdcall FUN_004b3de0(char param_1)
 * body: 004b3de0-004b3e36
 */

undefined4 FUN_004b3de0(char param_1)

{
  uint local_4;
  
  local_4 = *(uint *)(**(int **)(DAT_005125f0 + 0x5e) + 0xc);
  *(char *)(DAT_005125f0 + 0x45) = param_1;
  *(char *)(**(int **)(DAT_005125f0 + 0x66) + 0x16fa) = param_1;
  FUN_004c8600(&local_4,6,param_1);
  *(uint *)(**(int **)(DAT_005125f0 + 0x5e) + 0xc) = local_4;
  return 0;
}


