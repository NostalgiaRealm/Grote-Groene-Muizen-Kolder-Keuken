
/* ==== FUN_1218_00d0 @ 1218:00d0 ==== 
 * signature: undefined __stdcall16far FUN_1218_00d0(void)
 * body: 1218:00d0-1218:013e;1218:0140-1218:014d
 */

void __stdcall16far FUN_1218_00d0(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  int extraout_DX;
  int iVar2;
  int extraout_DX_00;
  undefined4 uVar3;
  undefined4 local_8;
  undefined1 local_3;
  
  local_3 = '\0';
  local_8 = 0;
  FUN_1218_0096(param_1,param_2,param_3);
  iVar2 = extraout_DX;
  do {
    uVar1 = FUN_1010_0410();
    if ((local_8._2_2_ <= iVar2) && ((local_8._2_2_ < iVar2 || ((uint)local_8 < uVar1)))) {
      local_8 = CONCAT22(iVar2,uVar1);
      local_3 = FUN_11f8_0ba6(param_2,param_3);
      DAT_1610_27f2 = DAT_1610_27f2 + 1;
      FUN_1018_03f2(DAT_1610_27f2);
      iVar2 = extraout_DX_00;
    }
    if (local_3 == '\0') {
      uVar3 = FUN_1180_005e();
      iVar2 = (int)((ulong)uVar3 >> 0x10);
      if ((int)uVar3 != 0) {
        FUN_10f0_1a76(param_2,param_3);
        return;
      }
    }
  } while (local_3 == '\0');
  return;
}


