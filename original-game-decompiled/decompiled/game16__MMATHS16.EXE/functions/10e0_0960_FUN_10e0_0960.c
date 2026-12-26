
/* ==== FUN_10e0_0960 @ 10e0:0960 ==== 
 * signature: undefined __stdcall16far FUN_10e0_0960(void)
 * body: 10e0:0960-10e0:09ae;10e0:09b0-10e0:09d5
 */

uint __stdcall16far FUN_10e0_0960(int param_1)

{
  uint uVar1;
  uint *unaff_CS;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (DAT_1610_008c == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = GETPROP(unaff_CS,DAT_1610_008c,0);
    unaff_CS = (uint *)&UINT_1610_1740;
  }
  if (((uVar1 & 1) == 0) && ((DAT_1610_0930 == 0 || (DAT_1610_0932 != param_1)))) {
    uVar1 = 0;
    if (DAT_1610_0928 != 0) {
      uVar1 = DAT_1610_092e;
    }
  }
  else {
    uVar2 = GETWINDOWLONG(unaff_CS,0x1e);
    uVar2 = *(undefined4 *)*(undefined4 *)((int)uVar2 + 0x82);
    uVar1 = (*(uint *)((int)uVar2 + 0x14) & 0x10) >> 4;
  }
  return uVar1;
}


