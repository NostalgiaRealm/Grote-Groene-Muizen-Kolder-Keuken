
/* ==== FUN_00453240 @ 00453240 ==== 
 * signature: undefined __stdcall FUN_00453240(int param_1)
 * body: 00453240-0045328e
 */

void FUN_00453240(int param_1)

{
  uint uVar1;
  
  if (0x100 < param_1) {
    uVar1 = param_1 - 1U >> 8;
    param_1 = param_1 + uVar1 * -0x100;
    do {
      (*DAT_00514160)(DAT_005141c4,0x100);
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if (0 < param_1) {
    (*DAT_00514160)(DAT_005141c4,(int)(short)param_1);
  }
  return;
}


