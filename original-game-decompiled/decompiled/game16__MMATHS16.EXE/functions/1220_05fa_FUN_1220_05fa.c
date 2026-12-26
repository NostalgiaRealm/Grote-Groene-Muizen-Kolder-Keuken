
/* ==== FUN_1220_05fa @ 1220:05fa ==== 
 * signature: undefined __stdcall16far FUN_1220_05fa(void)
 * body: 1220:05fa-1220:06ac;1220:06ae-1220:06b2;1220:06b4-1220:06bb
 */

undefined2 __stdcall16far FUN_1220_05fa(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 uVar3;
  uint *unaff_CS;
  long lVar4;
  
  if ((param_3 == 0) || (DAT_1610_008c == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = GETPROP(unaff_CS,DAT_1610_008c,0);
    unaff_CS = (uint *)&UINT_1610_1740;
  }
  if (((uVar2 & 1) == 0) && ((DAT_1610_0930 == 0 || (DAT_1610_0932 != param_3)))) {
    uVar3 = 0;
    lVar4 = 0;
    if (DAT_1610_0928 != 0) {
      uVar3 = DAT_1610_2d66;
      lVar4 = CONCAT22(DAT_1610_092c,DAT_1610_092a);
    }
  }
  else {
    lVar4 = GETWINDOWLONG(unaff_CS,0x1e);
    if (lVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar1 = *(undefined4 *)*(undefined4 *)((int)lVar4 + 0x82);
      uVar3 = *(undefined2 *)((int)uVar1 + 0x12);
    }
  }
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = (int)lVar4;
    ((undefined2 *)param_2)[1] = (int)((ulong)lVar4 >> 0x10);
  }
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = uVar3;
  }
  if (lVar4 != 0) {
    return 1;
  }
  return 0;
}


