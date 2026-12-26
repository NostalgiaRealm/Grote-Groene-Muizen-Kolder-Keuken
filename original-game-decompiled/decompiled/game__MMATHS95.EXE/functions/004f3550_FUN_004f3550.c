
/* ==== FUN_004f3550 @ 004f3550 ==== 
 * signature: short __stdcall FUN_004f3550(HMENU param_1)
 * body: 004f3550-004f35bd
 */

short FUN_004f3550(HMENU param_1)

{
  HMENU hMenu;
  int iVar1;
  UINT UVar2;
  HMENU pHVar3;
  int nPos;
  
  hMenu = GetMenu(DAT_00514408);
  if ((hMenu != (HMENU)0x0) && (param_1 != (HMENU)0x0)) {
    nPos = 0;
    iVar1 = GetMenuItemCount(hMenu);
    if (0 < iVar1) {
      do {
        UVar2 = GetMenuItemID(hMenu,nPos);
        if ((UVar2 == 0xffffffff) && (pHVar3 = GetSubMenu(hMenu,nPos), param_1 == pHVar3)) {
          return (short)nPos + 1;
        }
        nPos = nPos + 1;
      } while (nPos < iVar1);
    }
  }
  return -1;
}


