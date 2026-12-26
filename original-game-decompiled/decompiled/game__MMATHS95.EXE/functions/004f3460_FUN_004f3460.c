
/* ==== FUN_004f3460 @ 004f3460 ==== 
 * signature: undefined4 __stdcall FUN_004f3460(void)
 * body: 004f3460-004f34b8
 */

undefined4 FUN_004f3460(void)

{
  HMENU uIDNewItem;
  
  if (DAT_0051bbe4 == (HMENU)0x0) {
    DAT_0051bbe4 = CreateMenu();
    if (DAT_0051bbe4 != (HMENU)0x0) {
      uIDNewItem = CreateMenu();
      if (uIDNewItem != (HMENU)0x0) {
        InsertMenuA(DAT_0051bbe4,0,0x410,(UINT_PTR)uIDNewItem,&DAT_00518014);
      }
    }
  }
  DAT_00514588 = 0;
  DAT_00514364 = DAT_0051bbe4;
  return 0;
}


