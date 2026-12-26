
/* ==== FUN_1000_071a @ 1000:071a ==== 
 * signature: undefined __cdecl16near FUN_1000_071a(void)
 * body: 1000:071a-1000:0751
 */

void __cdecl16near FUN_1000_071a(void)

{
  uint uVar1;
  uint in_CX;
  int unaff_BP;
  undefined2 unaff_SS;
  bool bVar2;
  
  bVar2 = false;
  if (in_CX == 0) {
    in_CX = 0x8000;
    uVar1 = (*DAT_1610_09b8)();
    if (bVar2) {
      return;
    }
    bVar2 = uVar1 < in_CX;
    if (uVar1 != in_CX) goto LAB_1000_0733;
  }
  uVar1 = (*DAT_1610_09b8)();
  if (bVar2) {
    return;
  }
  if (uVar1 == in_CX) {
    return;
  }
LAB_1000_0733:
  if (-(uVar1 - in_CX) <= *(uint *)(unaff_BP + -0x14)) {
    return;
  }
  return;
}


