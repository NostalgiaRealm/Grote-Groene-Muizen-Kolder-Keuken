
/* ==== FUN_1500_3542 @ 1500:3542 ==== 
 * signature: undefined __stdcall16far FUN_1500_3542(void)
 * body: 1500:3542-1500:3562;1500:3588-1500:35b0;1500:35b2-1500:35c0;1500:35c2-1500:35d2;1500:35d4-1500:35e0;1500:35e2-1500:35f2;1500:35f4-1500:3608;1500:360a-1500:3614;1500:3616-1500:3620;1500:3622-1500:362c
 */

undefined2 __stdcall16far FUN_1500_3542(int param_1,undefined4 param_2)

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
  undefined1 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0x180) {
    uVar3 = 0x40000;
    uVar1 = 2;
  }
  else {
    if (param_1 < 0x181) {
      switch(param_1) {
      case 0x16e:
      case 0x16f:
      case 0x171:
      case 0x172:
      case 0x173:
      case 0x174:
        goto switchD_1500_355e_caseD_16e;
      default:
switchD_1500_355e_caseD_170:
        uVar1 = FUN_10f8_0482(0,param_1,param_2);
        return uVar1;
      case 0x178:
        FUN_1500_2a3c(0x1214,0x1610,2,param_2);
        uVar2 = extraout_AH_00;
        break;
      case 0x179:
        FUN_1500_2b8e(0x1214,0x1610,2);
        uVar2 = extraout_AH_01;
        break;
      case 0x17f:
        FUN_1500_2ac2(0x1214,0x1610,2,param_2);
        uVar2 = extraout_AH_02;
      }
      goto LAB_1500_3627;
    }
    if (param_1 != 0x183) {
      if (param_1 == 0x187) {
        FUN_1500_3318(param_2);
        uVar2 = extraout_AH_03;
      }
      else if (param_1 == 0x18c) {
        FUN_1500_325e(param_2);
        uVar2 = extraout_AH_04;
      }
      else if (param_1 == 0x18d) {
        FUN_1500_33d6(param_2);
        uVar2 = extraout_AH_05;
      }
      else {
        if (param_1 != 0x1e4) goto switchD_1500_355e_caseD_170;
        FUN_1500_34e4();
        uVar2 = extraout_AH_06;
      }
      goto LAB_1500_3627;
    }
switchD_1500_355e_caseD_16e:
    uVar3 = 0x20000;
    uVar1 = 0;
  }
  FUN_1078_0258(uVar1,uVar3);
  uVar2 = extraout_AH;
LAB_1500_3627:
  return CONCAT11(uVar2,1);
}


