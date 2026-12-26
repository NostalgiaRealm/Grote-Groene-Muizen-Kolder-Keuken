
/* ==== FUN_1500_2be8 @ 1500:2be8 ==== 
 * signature: undefined __stdcall16far FUN_1500_2be8(void)
 * body: 1500:2be8-1500:2c2e;1500:2c30-1500:2c44;1500:2c46-1500:2c74;1500:2c76-1500:2c86;1500:2c88-1500:2c94;1500:2c96-1500:2ca6;1500:2ca8-1500:2cbc;1500:2cbe-1500:2cc8;1500:2cca-1500:2cd4;1500:2cd6-1500:2ce0;1500:2ce2-1500:2cec
 */

undefined2 __stdcall16far FUN_1500_2be8(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined1 extraout_AH_04;
  undefined1 extraout_AH_05;
  undefined1 extraout_AH_06;
  undefined1 extraout_AH_07;
  undefined1 extraout_AH_08;
  undefined1 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0x180) {
    uVar3 = 0x40000;
    uVar1 = 4;
  }
  else {
    if (param_1 < 0x181) {
      if (0x174 < param_1) {
        if (param_1 == 0x178) {
          FUN_1500_2a3c(0x120c,0x1610,4,param_2);
          uVar2 = extraout_AH_01;
        }
        else if (param_1 == 0x179) {
          FUN_1500_2b8e(0x120c,0x1610,4);
          uVar2 = extraout_AH_02;
        }
        else {
          if (param_1 != 0x17f) goto LAB_1500_2c10;
          FUN_1500_2ac2(0x120c,0x1610,4,param_2);
          uVar2 = extraout_AH_03;
        }
        goto LAB_1500_2ce7;
      }
      if (param_1 < 0x171) {
        if (param_1 == 0xf2) {
          FUN_1500_258e(param_2);
          uVar2 = extraout_AH;
          goto LAB_1500_2ce7;
        }
        if ((param_1 + -0xf2 < 0x7c) || (1 < param_1 + -0x16e)) goto LAB_1500_2c10;
      }
    }
    else {
      if (param_1 == 0x18a) {
        FUN_1500_265e(param_2);
        uVar2 = extraout_AH_05;
        goto LAB_1500_2ce7;
      }
      if (0x18a < param_1) {
        if (param_1 == 0x18b) {
          FUN_1500_271c(param_2);
          uVar2 = extraout_AH_06;
        }
        else if (param_1 == 0x18d) {
          FUN_1500_27da(param_2);
          uVar2 = extraout_AH_07;
        }
        else {
          if (param_1 != 0x1e4) goto LAB_1500_2c10;
          FUN_1500_28e8();
          uVar2 = extraout_AH_08;
        }
        goto LAB_1500_2ce7;
      }
      if (param_1 != 0x183) {
        if (param_1 != 0x189) {
LAB_1500_2c10:
          uVar1 = FUN_10f8_0482(0,param_1,param_2);
          return uVar1;
        }
        FUN_1500_25f6(param_2);
        uVar2 = extraout_AH_04;
        goto LAB_1500_2ce7;
      }
    }
    uVar3 = 0x20000;
    uVar1 = 0;
  }
  FUN_1078_0258(uVar1,uVar3);
  uVar2 = extraout_AH_00;
LAB_1500_2ce7:
  return CONCAT11(uVar2,1);
}


