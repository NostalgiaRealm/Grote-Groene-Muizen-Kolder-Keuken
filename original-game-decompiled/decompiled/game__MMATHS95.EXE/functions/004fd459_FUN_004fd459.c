
/* ==== FUN_004fd459 @ 004fd459 ==== 
 * signature: undefined __cdecl FUN_004fd459(undefined4 * param_1)
 * body: 004fd459-004fd4db
 */

void __cdecl FUN_004fd459(undefined4 *param_1)

{
  undefined4 uVar1;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  undefined4 local_18;
  _SYSTEMTIME local_14;
  
  FUN_00500dd7();
  *(short *)((int)param_1 + 6) = (short)(DAT_0051c5c8 / 0x3c);
  GetLocalTime(&local_14);
  local_24 = local_14.wYear - 0x76c;
  *(WORD *)(param_1 + 1) = local_14.wMilliseconds;
  local_2c = (uint)local_14.wDay;
  local_34 = (uint)local_14.wMinute;
  local_28 = local_14.wMonth - 1;
  local_18 = 0xffffffff;
  local_30 = (uint)local_14.wHour;
  local_38 = (uint)local_14.wSecond;
  uVar1 = FUN_00500baa((int *)&local_38);
  *(short *)(param_1 + 2) = (short)local_18;
  *param_1 = uVar1;
  return;
}


