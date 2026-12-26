
/* ==== FUN_004335e0 @ 004335e0 ==== 
 * signature: undefined __stdcall FUN_004335e0(short * param_1)
 * body: 004335e0-0043361b
 */

void FUN_004335e0(short *param_1)

{
  BOOL BVar1;
  HMENU pHVar2;
  int iVar3;
  
  if (DAT_0051bc0c != 2) {
    BVar1 = IsZoomed(DAT_00514408);
    if (BVar1 != 0) {
      pHVar2 = GetMenu(DAT_00514408);
      if (pHVar2 != (HMENU)0x0) {
        iVar3 = GetSystemMetrics(0xf);
        *param_1 = *param_1 + (short)iVar3;
      }
    }
  }
  return;
}


