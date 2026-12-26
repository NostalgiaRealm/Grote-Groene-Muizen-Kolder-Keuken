
/* ==== FUN_0045de50 @ 0045de50 ==== 
 * signature: undefined __stdcall FUN_0045de50(void)
 * body: 0045de50-0045df0c
 */

void FUN_0045de50(void)

{
  DWORD DVar1;
  ushort uVar2;
  uint uVar3;
  
  DAT_005183b8 = (FARPROC)0x0;
  if (DAT_00518030 != (HMODULE)0x0) {
    DAT_005183b8 = GetProcAddress(DAT_00518030,s_TIMERCOUNT_00518400);
  }
  DVar1 = GetTickCount();
  *DAT_0051435c = DVar1 >> 4;
  *DAT_005145c4 = 0;
  *(undefined4 *)(DAT_005145c4 + 1) = 0;
  *(undefined4 *)(DAT_005145c4 + 3) = 0;
  uVar3 = 0;
  do {
    uVar2 = (short)uVar3 + 1;
    (&DAT_0050e3bc)[uVar3 * 0xb] = 0xffff;
    uVar3 = (uint)uVar2;
  } while (uVar2 < 0x20);
  DAT_00514014 = 0x80;
  DAT_0051400a = 0xffff;
  DAT_0050e3b0 = 0;
  DAT_0051401e = 0;
  DAT_00514010._0_2_ = 0;
  DAT_00514010._2_2_ = 0;
  DAT_00514004 = 0;
  DAT_0051401c = 0;
  *DAT_005145c8 = 0xffef;
  return;
}


