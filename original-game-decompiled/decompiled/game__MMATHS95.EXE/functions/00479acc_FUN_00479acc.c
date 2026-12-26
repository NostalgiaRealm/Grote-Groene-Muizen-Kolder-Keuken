
/* ==== FUN_00479acc @ 00479acc ==== 
 * signature: undefined __stdcall FUN_00479acc(byte * param_1, byte * param_2)
 * body: 00479acc-00479b5c
 */

void FUN_00479acc(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar2 = DAT_005137dc;
  if (DAT_005137b4 < DAT_005137fe) {
    bVar3 = *param_2;
    sVar4 = DAT_005137b4 - 1;
    uVar6 = DAT_005137b8;
    while( true ) {
      do {
        pbVar1 = param_1 + 1;
        *param_1 = bVar3;
        bVar7 = uVar2 <= uVar6;
        uVar6 = uVar6 - uVar2;
        param_1 = pbVar1;
      } while (bVar7 && uVar6 != 0);
      uVar6 = uVar6 + 0x10000;
      if (sVar4 == 0) break;
      param_2 = param_2 + 1;
      bVar3 = *param_2;
      sVar4 = sVar4 + -1;
    }
    return;
  }
  bVar3 = 0;
  uVar6 = DAT_005137b8;
  uVar5 = DAT_005137fe;
  do {
    if (bVar3 < *param_2) {
      bVar3 = *param_2;
    }
    bVar7 = uVar6 < uVar2;
    uVar6 = uVar6 - uVar2;
    if (bVar7 || uVar6 == 0) {
      *param_1 = bVar3;
      uVar5 = uVar5 - 1;
      if (uVar5 == 0) {
        return;
      }
      uVar6 = uVar6 + 0x10000;
      param_1 = param_1 + 1;
      bVar3 = 0;
    }
    param_2 = param_2 + 1;
  } while( true );
}


