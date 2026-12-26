
/* ==== FUN_1310_00b2 @ 1310:00b2 ==== 
 * signature: undefined __stdcall16far FUN_1310_00b2(void)
 * body: 1310:00b2-1310:0100;1310:0102-1310:010d
 */

uint __stdcall16far FUN_1310_00b2(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined1 local_106 [17];
  byte local_f5;
  byte local_f4;
  byte local_6 [4];
  
  GETKEYBOARDSTATE(unaff_CS,local_106);
  if (((DAT_1610_2d08._1_1_ & 1) != 0) &&
     (local_f5 = local_f5 & 0x7f, (DAT_1610_2d08._1_1_ & 8) != 0)) {
    local_f4 = local_f4 & 0x7f;
  }
  iVar1 = Ordinal_4((uint *)&UINT_1610_1740,0,local_6);
  if (0 < iVar1) {
    return (uint)local_6[0];
  }
  uVar2 = FUN_1310_0000(param_3);
  return uVar2;
}


