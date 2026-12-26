
/* ==== FUN_0048ce50 @ 0048ce50 ==== 
 * signature: undefined __stdcall FUN_0048ce50(short param_1, short param_2)
 * body: 0048ce50-0048cf00
 */

void FUN_0048ce50(short param_1,short param_2)

{
  short sVar1;
  
  if (*(short *)(DAT_005193e0 + 0x40) != param_1) {
    *(short *)(DAT_005193e0 + 0x40) = param_1;
    SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
  }
  sVar1 = FUN_004885c0();
  if (sVar1 != 0) {
    if (-1 < param_2) {
      FUN_00411700(param_2,1);
    }
    if ((*(byte *)(DAT_005193e0 + 0x49) & 0x80) == 0) {
      FUN_004101f0();
    }
    FUN_004351f0(DAT_005193e4,DAT_00518dbc,(int)sVar1);
  }
  FUN_0043c5c0();
  return;
}


