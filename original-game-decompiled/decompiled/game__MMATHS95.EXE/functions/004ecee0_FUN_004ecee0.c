
/* ==== FUN_004ecee0 @ 004ecee0 ==== 
 * signature: undefined __stdcall FUN_004ecee0(char param_1)
 * body: 004ecee0-004ecf4e
 */

void FUN_004ecee0(char param_1)

{
  uint local_4;
  
  if ((uint)*(byte *)(DAT_005125f0 + 0x45) != (int)param_1) {
    FUN_0042d2d0(DAT_005125f0);
    *(char *)(DAT_005125f0 + 0x45) = param_1;
    *(char *)(DAT_005125d4 + 0x16fa) = param_1;
    local_4 = *(uint *)(**(int **)(DAT_005125f0 + 0x5e) + 0xc);
    FUN_004c8600(&local_4,6,param_1);
    *(uint *)(**(int **)(DAT_005125f0 + 0x5e) + 0xc) = local_4;
  }
  return;
}


