
/* ==== FUN_1490_2130 @ 1490:2130 ==== 
 * signature: undefined __stdcall16far FUN_1490_2130(void)
 * body: 1490:2130-1490:21ef
 */

int __stdcall16far
FUN_1490_2130(undefined2 param_1,long param_2,undefined1 param_3,undefined1 param_4,
             undefined4 param_5,undefined4 param_6)

{
  undefined2 in_AX;
  undefined1 uVar2;
  undefined1 extraout_AH;
  byte extraout_AH_00;
  int iVar1;
  
  uVar2 = (undefined1)((uint)in_AX >> 8);
  if (param_2 == 1) {
    DAT_1610_2d92 = 0x1e;
    FUN_1490_0038(param_6);
    uVar2 = extraout_AH;
    if (DAT_1610_2d6a != 0) {
      return DAT_1610_2d6a;
    }
  }
  DAT_1610_2d92 = 0x23;
  FUN_1490_020e(CONCAT11(uVar2,param_4),param_5,param_6);
  if (DAT_1610_2d6a == 0) {
    DAT_1610_2d92 = 0x28;
    DAT_1610_2d6a = FUN_1388_0d88(param_6);
    if (DAT_1610_2d6a == 0) {
      DAT_1610_2d92 = 0x32;
      FUN_1490_1d3c((undefined1)param_2,param_1,param_3,param_4,param_5,param_6);
      if (DAT_1610_2d6a == 0) {
        DAT_1610_2d92 = 0x3c;
        if (param_2 == 1) {
          iVar1 = CONCAT11(extraout_AH_00,1);
        }
        else {
          iVar1 = (uint)extraout_AH_00 << 8;
        }
        FUN_1490_0b58(iVar1,param_5,param_6);
        if (DAT_1610_2d6a == 0) {
          DAT_1610_2d92 = 0x50;
          DAT_1610_2d6a = FUN_1488_1186(param_6);
        }
      }
    }
  }
  return DAT_1610_2d6a;
}


