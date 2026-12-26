
/* ==== FUN_004c9bb0 @ 004c9bb0 ==== 
 * signature: undefined __stdcall FUN_004c9bb0(int param_1, byte param_2)
 * body: 004c9bb0-004c9bdb
 */

void FUN_004c9bb0(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = FUN_004c94b0(param_1);
  if ((-1 < iVar1) && (*(HWND *)(&DAT_0050fd90 + iVar1 * 0xc) != (HWND)0x0)) {
    FUN_0049ec90(*(HWND *)(&DAT_0050fd90 + iVar1 * 0xc),(uint)param_2);
  }
  return;
}


