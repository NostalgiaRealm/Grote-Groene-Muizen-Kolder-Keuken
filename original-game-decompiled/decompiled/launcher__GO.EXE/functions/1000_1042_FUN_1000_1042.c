
/* ==== FUN_1000_1042 @ 1000:1042 ==== 
 * signature: undefined __cdecl16near FUN_1000_1042(void)
 * body: 1000:1042-1000:1138
 */

undefined2 __cdecl16near FUN_1000_1042(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SI;
  undefined2 unaff_CS;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((DAT_1008_03bc & 8) == 0) {
    uVar2 = 0x8004;
  }
  else {
    uVar2 = 0xcd;
  }
  DAT_1008_0374 =
       CREATEWINDOW(unaff_CS,0,0,param_1,0,0,0,0x8000,0,0x8000,0,uVar2,0x29ac,0x1000,DAT_1008_0014,
                    DAT_1008_0016,unaff_SI);
  if (DAT_1008_0374 == 0) {
    return 0;
  }
  iVar1 = GETDC(0x1020,DAT_1008_0374);
  DAT_1008_03b4 = GETDEVICECAPS(0x1020,8);
  iVar5 = iVar1;
  DAT_1008_03b6 = GETDEVICECAPS(0x1020,10);
  iVar3 = 0x1020;
  uVar2 = 0x10af;
  iVar4 = DAT_1008_0374;
  RELEASEDC(0x1020,iVar1);
  if (DAT_1008_03ba == 0) {
    if ((DAT_1008_03bc & 3) == 0) {
      iVar3 = 3;
      iVar1 = DAT_1008_0374;
    }
    else {
      if ((DAT_1008_03bc & 3) != 1) goto LAB_1000_10fe;
      DAT_1008_03b6 = (int)(DAT_1008_03b6 * 3 + (DAT_1008_03b6 * 3 >> 0xf & 3U)) >> 2;
      iVar1 = DAT_1008_0374;
      SETWINDOWPOS(0x1020,4,DAT_1008_03b6,DAT_1008_03b4,0,0,0);
      uVar2 = 5;
      iVar3 = DAT_1008_0374;
    }
    SHOWWINDOW(0x1020,uVar2);
  }
LAB_1000_10fe:
  if ((DAT_1008_03ba != 0) || ((DAT_1008_03bc & 3) == 2)) {
    SETWINDOWPOS(0x1020,4,DAT_1008_03b6,DAT_1008_03b4,0,0,0);
  }
  FUN_1000_113a(iVar3,iVar1,iVar4,iVar5);
  UPDATEWINDOW(0x1020,DAT_1008_0374);
  return 1;
}


