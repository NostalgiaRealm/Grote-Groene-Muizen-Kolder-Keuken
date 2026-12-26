
/* ==== FUN_004eb2e0 @ 004eb2e0 ==== 
 * signature: undefined __stdcall FUN_004eb2e0(undefined4 * param_1, char param_2)
 * body: 004eb2e0-004eb328
 */

void FUN_004eb2e0(undefined4 *param_1,char param_2)

{
  int iVar1;
  uint local_4;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    local_4 = (uint)*(char *)(iVar1 + 0x31);
    FUN_004c8600(&local_4,1,param_2);
    *(undefined1 *)(iVar1 + 0x31) = (undefined1)local_4;
    FUN_004e8f40(*param_1,8);
  }
  return;
}


