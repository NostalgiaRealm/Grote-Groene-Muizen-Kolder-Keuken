
/* ==== FUN_1288_09f0 @ 1288:09f0 ==== 
 * signature: undefined __stdcall16far FUN_1288_09f0(void)
 * body: 1288:09f0-1288:0a70;1288:0a72-1288:0a80
 */

void __stdcall16far FUN_1288_09f0(int param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  int in_DX;
  int extraout_DX;
  undefined4 uVar2;
  undefined4 local_8;
  undefined1 local_3;
  
  local_3 = '\0';
  local_8 = 0;
  param_1 = 0x1e - param_1;
  do {
    uVar1 = FUN_1010_0410();
    if ((local_8._2_2_ <= in_DX) && ((local_8._2_2_ < in_DX || ((uint)local_8 < uVar1)))) {
      local_8 = CONCAT22(in_DX,uVar1);
      local_3 = FUN_1258_08a6(param_2,param_3);
      DAT_1610_27f2 = DAT_1610_27f2 + 1;
      FUN_1018_03f2(DAT_1610_27f2);
      in_DX = extraout_DX;
    }
    if (local_3 == '\0') {
      if (0 < param_1) {
        FUN_1238_066c(0,param_1,param_1 >> 0xf);
      }
      uVar2 = FUN_1180_005e();
      in_DX = (int)((ulong)uVar2 >> 0x10);
      if ((int)uVar2 != 0) {
        FUN_10f0_1a76(param_2,param_3);
        return;
      }
    }
    if (local_3 != '\0') {
      return;
    }
  } while( true );
}


