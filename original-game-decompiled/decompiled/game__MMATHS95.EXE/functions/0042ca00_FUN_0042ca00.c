
/* ==== FUN_0042ca00 @ 0042ca00 ==== 
 * signature: undefined __stdcall FUN_0042ca00(int param_1)
 * body: 0042ca00-0042ca4d
 */

void FUN_0042ca00(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = GetDeviceCaps(*(HDC *)(param_1 + 4),0x26);
  DAT_00512d30 = (uint)((uVar1 & 0x200) != 0);
  DAT_00512f6c = (uint)((uVar1 & 0x80) != 0);
  iVar2 = FUN_004110d0(0,0x15,0);
  DAT_00512f68 = (uint)(iVar2 != 0);
  return;
}


