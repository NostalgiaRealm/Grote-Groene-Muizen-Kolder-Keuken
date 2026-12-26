
/* ==== FUN_004c9880 @ 004c9880 ==== 
 * signature: undefined __stdcall FUN_004c9880(int param_1)
 * body: 004c9880-004c98ec
 */

void FUN_004c9880(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_004f4df5();
  iVar1 = FUN_004c94b0(param_1);
  if (-1 < iVar1) {
    if (*(HWND *)(&DAT_0050fd90 + iVar1 * 0xc) != (HWND)0x0) {
      DestroyWindow(*(HWND *)(&DAT_0050fd90 + iVar1 * 0xc));
    }
    DAT_0050fedc = DAT_0050fedc + -1;
    if (iVar1 < DAT_0050fedc) {
      iVar2 = DAT_0050fedc - iVar1;
      puVar3 = &DAT_0050fd88 + iVar1 * 3;
      do {
        iVar2 = iVar2 + -1;
        *puVar3 = puVar3[3];
        puVar3[1] = puVar3[4];
        puVar3[2] = puVar3[5];
        puVar3 = puVar3 + 3;
      } while (iVar2 != 0);
    }
  }
  return;
}


