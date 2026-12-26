
/* ==== FUN_1008_c34a @ 1008:c34a ==== 
 * signature: undefined __cdecl16far FUN_1008_c34a(void)
 * body: 1008:c34a-1008:c397
 */

void __cdecl16far FUN_1008_c34a(void)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  DAT_1018_04b8 = 0;
  if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == (code *)0x0) {
    if (DAT_1018_10b2 == 0) {
      DAT_1018_04b8 = 0;
      return;
    }
    uVar1 = DAT_1018_044c;
    ENABLEWINDOW(unaff_CS,1);
    DESTROYWINDOW(0x1088,DAT_1018_10b2,uVar1);
    DAT_1018_10b2 = 0;
  }
  else {
    (*DAT_1018_09e6)();
  }
  UPDATESCREEN(0);
  return;
}


