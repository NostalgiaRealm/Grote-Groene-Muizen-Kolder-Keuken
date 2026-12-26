
/* ==== FUN_1248_0cb0 @ 1248:0cb0 ==== 
 * signature: undefined __stdcall16far FUN_1248_0cb0(void)
 * body: 1248:0cb0-1248:0d4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1248_0cb0(long param_1)

{
  int iVar1;
  byte bVar2;
  
  if ((DAT_1610_019a != 0) && (DAT_1610_2a58 < param_1)) {
    GLOBALUNLOCK();
    FUN_10c0_079a(DAT_1610_019a);
    DAT_1610_019a = 0;
    _DAT_1610_0196 = 0;
    DAT_1610_2a58 = 0;
  }
  if (_DAT_1610_0196 == 0) {
    bVar2 = (byte)((ulong)param_1 >> 8);
    iVar1 = CONCAT11(bVar2 + 0x20,(char)param_1);
    param_1._2_2_ = param_1._2_2_ + (uint)(0xdf < bVar2);
    DAT_1610_2a58 = CONCAT22(param_1._2_2_,iVar1);
    if ((0 < param_1._2_2_) && ((1 < param_1._2_2_ || (iVar1 != 0)))) {
      DAT_1610_2a58 = 0x10000;
    }
    DAT_1610_019a = FUN_1078_0e9c(DAT_1610_2a58,2);
    if (DAT_1610_019a == 0) {
      FUN_1008_0fb2(0x905e,0x1608,1);
    }
    _DAT_1610_0196 = GLOBALLOCK();
  }
  return;
}


