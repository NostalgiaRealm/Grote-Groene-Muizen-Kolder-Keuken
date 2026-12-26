
/* ==== FUN_0043c310 @ 0043c310 ==== 
 * signature: undefined __stdcall FUN_0043c310(short param_1, short param_2, undefined4 * param_3, ushort param_4, short param_5)
 * body: 0043c310-0043c3b0
 */

void FUN_0043c310(short param_1,short param_2,undefined4 *param_3,ushort param_4,short param_5)

{
  short sVar1;
  
  if (*(short *)(DAT_005193e0 + 0x40) != param_1) {
    *(short *)(DAT_005193e0 + 0x40) = param_1;
    SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
  }
  sVar1 = FUN_0043c600(*param_3,param_3[1],param_4,param_5,(uint)(param_5 != 0x168));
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


