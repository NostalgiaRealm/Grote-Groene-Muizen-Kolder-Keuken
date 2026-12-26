
/* ==== FUN_0040a780 @ 0040a780 ==== 
 * signature: undefined __stdcall FUN_0040a780(short * param_1)
 * body: 0040a780-0040a800
 */

void FUN_0040a780(short *param_1)

{
  ushort uVar1;
  bool bVar2;
  byte *pbVar3;
  
  if (DAT_005125f4 == (code *)0x0) {
    pbVar3 = &DAT_00510f0a;
    uVar1 = *(ushort *)(DAT_005125f0 + 0x3a4);
    if (uVar1 != 0xff) {
      pbVar3 = &DAT_00510f12;
    }
    if ((uVar1 == 0) || (bVar2 = true, DAT_00511586 <= (short)uVar1)) {
      bVar2 = false;
    }
    if (bVar2) {
      FUN_00402490(uVar1);
    }
    FUN_0040a740(param_1,pbVar3);
    if (bVar2) {
      FUN_00402490(0);
      return;
    }
  }
  else {
    if (DAT_00512b84 != 0) {
      FUN_004f2170(param_1);
      return;
    }
    (*DAT_005125f4)();
  }
  return;
}


