
/* ==== FUN_1100_03c4 @ 1100:03c4 ==== 
 * signature: undefined __stdcall16far FUN_1100_03c4(void)
 * body: 1100:03c4-1100:03d8;1100:03da-1100:047a
 */

void __stdcall16far FUN_1100_03c4(ulong param_1)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  
  if (DAT_1610_2b74 != 0) {
    while( true ) {
      uVar2 = FUN_12d8_02c0(DAT_1610_2b74);
      iVar1 = (int)((ulong)uVar2 >> 0x10);
      if ((iVar1 < DAT_1610_2bf0._2_2_) ||
         ((iVar1 <= DAT_1610_2bf0._2_2_ && ((uint)uVar2 <= (uint)DAT_1610_2bf0)))) break;
      lVar3 = FUN_1200_1010(DAT_1610_2bf0,DAT_1610_2b74);
      if (lVar3 == 0) {
        if ((param_1 & 0x8000) == 0) {
          param_1 = param_1 | 2;
        }
        lVar3 = FUN_1200_1034(0,0,DAT_1610_2bf0,DAT_1610_2b74);
        DAT_1610_2bf0 = DAT_1610_2bf0 + 1;
        DAT_1610_2e1e = (param_1 & 0x10000) != 0;
        DAT_1610_2e17 = '\x01' - ((param_1 & 0x4000) == 0);
        if (lVar3 != 0) {
          FUN_1100_07b0((int)param_1,(uint)(param_1 >> 0x10) | 4,lVar3,0,0x9598,0x1608);
        }
        return;
      }
      DAT_1610_2bf0 = DAT_1610_2bf0 + 1;
    }
  }
  return;
}


