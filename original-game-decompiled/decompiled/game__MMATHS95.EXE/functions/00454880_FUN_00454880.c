
/* ==== FUN_00454880 @ 00454880 ==== 
 * signature: undefined __stdcall FUN_00454880(int param_1)
 * body: 00454880-00454975
 */

void FUN_00454880(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  DAT_00518360 = param_1;
  if (DAT_005145dc != 0) {
    if (DAT_00519438 != 0) {
      FUN_0045f500();
    }
    uVar3 = 0x1000000;
    if (param_1 == 0) {
      FUN_0045e940();
      DAT_00514018 = GetFocus();
      uVar2 = 3;
    }
    else {
      FUN_00455a40();
      if (DAT_0051400c != 0) {
        DAT_0051400c = 0;
      }
      uVar3 = 0x1000001;
      SetFocus(DAT_00514018);
      if ((DAT_005183cc != -1) && (*(short *)(DAT_005145dc + 8) != DAT_005183cc)) {
        uVar3 = 0x1000003;
      }
      uVar2 = 4;
      DAT_005183cc = *(short *)(DAT_005145dc + 8);
    }
    if ((DAT_005193e4 != 0) && (DAT_005183d0 == 0)) {
      iVar1 = (*DAT_005180e0)(uVar2,(uVar3 & 2) >> 1,DAT_005193e4,0,0,0,0);
      if (iVar1 != 0) {
        FUN_0045ce00(0xf,uVar3);
      }
    }
    FUN_0044e4a0();
    DAT_005183d0 = 0;
  }
  return;
}


