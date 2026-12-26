
/* ==== MAINWNDPROC @ 1168:010e ==== 
 * signature: undefined __stdcall16far MAINWNDPROC(void)
 * body: 1168:010e-1168:013b;1168:0184-1168:01b8;1168:01ba-1168:01c8;1168:01ca-1168:01d9;1168:0200-1168:0220;1168:0222-1168:023e;1168:0240-1168:036c;1168:036e-1168:03a4;1168:03a6-1168:03e2;1168:03e4-1168:0434;1168:0436-1168:044a;1168:044c-1168:045e;1168:0460-1168:047e;1168:0480-1168:04ce;1168:04d0-1168:04fc;1168:04fe-1168:0510;1168:0512-1168:0572;1168:0586-1168:05a4;1168:05a6-1168:05be;1168:05c0-1168:062c;1168:062e-1168:0682;1168:0684-1168:06a2;1168:06a4-1168:06b6;1168:06b8-1168:06ca;1168:06cc-1168:0708;1168:070a-1168:0756
 */

undefined2 __stdcall16far
MAINWNDPROC(undefined2 param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint *unaff_CS;
  uint *puVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined1 local_2a [4];
  undefined1 local_26 [28];
  int local_a;
  int local_8;
  undefined4 local_6;
  
  local_a = 0;
  if (param_4 < 0x2d) {
    if (0x2a < param_4) {
      uVar2 = FUN_1320_22be(param_1,param_2,param_3,param_4,param_5);
      return uVar2;
    }
    unaff_CS = (uint *)0x1168;
    switch(param_4) {
    case 1:
      Ordinal_9(0x1168,1,param_5);
      unaff_CS = (uint *)&UINT_1610_1740;
      break;
    case 2:
      Ordinal_9(0x1168,0,param_5);
      unaff_CS = (uint *)&UINT_1610_1740;
      if (DAT_1610_2d14 == param_5) {
        do {
          iVar3 = SHOWCURSOR((uint *)&UINT_1610_1740,1);
        } while (iVar3 < 0);
        WINHELP((uint *)&UINT_1610_1740,0,0,2,0x97da,0x1608);
        POSTQUITMESSAGE((uint *)&UINT_1610_1740,0,param_5);
        FUN_12d8_2c18();
        DAT_1610_2d14 = 0;
        unaff_CS = (uint *)0x12d8;
      }
      break;
    case 3:
      local_a = 1;
      FUN_1250_068a(param_1,param_2,param_3,param_4,param_5);
      unaff_CS = (uint *)0x1250;
      if (DAT_1610_2d14 == param_5) {
        FUN_15a8_0002();
        unaff_CS = (uint *)0x15a8;
      }
      break;
    default:
      goto switchD_1168_0137_caseD_4;
    case 5:
      unaff_CS = (uint *)0x1168;
      if (param_5 != DAT_1610_2d14) goto switchD_1168_0137_caseD_4;
      uVar2 = DAT_1610_2d16;
      SETWINDOWPOS(0x1168,0x16,param_2,param_1,0,0,0);
      iVar3 = ISICONIC((uint *)&UINT_1610_1740,DAT_1610_2d14,uVar2);
      if ((iVar3 == 0) && (DAT_1610_0d78 != 0)) {
        FUN_1138_047e(param_2,param_1,0,0,(int)DAT_1610_0d78,(int)((ulong)DAT_1610_0d78 >> 0x10));
      }
      FUN_15a8_0000();
      unaff_CS = (uint *)0x15a8;
      break;
    case 6:
    case 0x21:
      uVar2 = FUN_1278_136e(param_1,param_2,param_3,param_4,param_5);
      return uVar2;
    case 0xf:
      unaff_CS = (uint *)&UINT_1610_1740;
      iVar3 = BEGINPAINT(0x1168,local_2a,unaff_SS,param_5);
      if (iVar3 != 0) {
        if (DAT_1610_0d0c == '\0') {
          unaff_CS = (uint *)0x11b8;
          FUN_11b8_0864(local_26,unaff_SS,iVar3,param_5);
        }
        ENDPAINT(unaff_CS,local_2a,unaff_SS);
        unaff_CS = (uint *)&UINT_1610_1740;
      }
      break;
    case 0x10:
      POSTMESSAGE(0x1168,0,0,0x1b,0x100);
      unaff_CS = (uint *)&UINT_1610_1740;
      break;
    case 0x11:
      FUN_1300_16e8(1);
      uVar4 = FUN_14e8_0886();
      local_6 = (ulong)uVar4;
      FUN_1300_16e8(0);
      FUN_1320_1090();
      return (undefined2)local_6;
    case 0x14:
      goto switchD_1168_0137_caseD_14;
    case 0x15:
      INVALIDATERECT(0x1168,1,0,0,DAT_1610_2d16);
      FUN_1298_0ec2();
      unaff_CS = (uint *)0x1298;
      break;
    case 0x1a:
      FUN_1338_0bde(param_1,param_2);
      unaff_CS = (uint *)0x1338;
      break;
    case 0x1c:
      FUN_1268_1600(param_3 != 0);
      FUN_1288_0aaa(param_3 != 0);
      unaff_CS = (uint *)0x1288;
      break;
    case 0x20:
      goto switchD_1168_0137_caseD_20;
    case 0x24:
      if (DAT_1610_2d14 != 0) {
        FUN_12e8_040e(param_1,param_2);
        unaff_CS = (uint *)0x12e8;
      }
    }
    goto LAB_1168_0278;
  }
  if (param_4 == 0x117) {
    if (DAT_1610_2e1b != '\0') {
      FUN_1320_0c90(param_3);
    }
    return 1;
  }
  if (0x117 < param_4) {
    if (param_4 == 0x233) {
      FUN_14e8_08d2(0,param_3,param_5);
      unaff_CS = (uint *)&DAT_1610_14e8;
    }
    else {
      if (param_4 < 0x234) {
        if (param_4 == 0x200) goto switchD_1168_0137_caseD_20;
        if (param_4 < 0x201) {
          if (param_4 == 0x11f) {
            uVar2 = FUN_1320_1cbc(param_1,param_2,param_3,0x11f,param_5);
            return uVar2;
          }
          if (param_4 == 0x121) {
            FUN_1320_1eb2(param_1,param_2,param_3,0x121,param_5);
            goto switchD_1168_0137_caseD_14;
          }
        }
        else if ((0x200 < param_4) &&
                ((param_4 == 0x201 || param_4 == 0x202 ||
                 ((1 < param_4 - 0x202 && (param_4 == 0x204 || param_4 == 0x205))))))
        goto LAB_1168_0460;
        goto switchD_1168_0137_caseD_4;
      }
      if (param_4 == 0x30f) {
        uVar2 = FUN_12a8_09c8(param_5);
        return uVar2;
      }
      if (param_4 < 0x310) {
        if (param_4 == 0x280) goto LAB_1168_0473;
        if (param_4 != 0x308) goto switchD_1168_0137_caseD_4;
        if (DAT_1610_2dba != 0) {
          SENDMESSAGE(unaff_CS,param_1,param_2,param_3,0x308);
        }
        FUN_12c0_09f8();
        unaff_CS = (uint *)0x12c0;
      }
      else if (param_4 == 0x311) {
        FUN_1170_0132(param_3,param_5);
        unaff_CS = (uint *)0x1170;
      }
      else if (param_4 == 0x401) {
        THROW(unaff_CS,0xffff);
        unaff_CS = (uint *)&UINT_1610_1740;
      }
      else if (param_4 != 0x402) goto switchD_1168_0137_caseD_4;
    }
    goto LAB_1168_0278;
  }
  if (param_4 < 0x104) {
    if (param_4 < 0x100) {
      if (param_4 < 0x87) {
        if ((0x84 < param_4) || (param_4 == 0x83)) {
          uVar2 = FUN_1220_0aa8(param_1,param_2,param_3,param_4,param_5);
          return uVar2;
        }
        if (param_4 == 0x84) goto switchD_1168_0137_caseD_20;
      }
      else if ((0xa0 < param_4) && (param_4 == 0xa1 || param_4 == 0xa2)) {
LAB_1168_0460:
        if (DAT_1610_0518 < 1) {
switchD_1168_0137_caseD_20:
          uVar2 = FUN_10f8_06d4(param_1,param_2,param_3,param_4,param_5);
          return uVar2;
        }
      }
      goto switchD_1168_0137_caseD_4;
    }
LAB_1168_0473:
    FUN_1310_010e(param_1,param_2,param_3,param_4,param_5);
    unaff_CS = (uint *)0x1310;
    goto LAB_1168_0278;
  }
  puVar5 = (uint *)0x1168;
  cVar1 = (char)param_3;
  unaff_CS = (uint *)0x1168;
  switch(param_4) {
  case 0x104:
  case 0x105:
    unaff_CS = puVar5;
    if (param_3 != 0x20) {
      if (param_3 < 0x21) {
        if (param_3 != 0x1b) {
          if (param_3 < 0x1c) {
            if (cVar1 != '\t') {
              cVar1 = cVar1 + -0x12;
LAB_1168_049f:
              if (cVar1 != '\0') goto LAB_1168_04a3;
            }
          }
          else {
LAB_1168_04a3:
            if (((param_3 < 0x41) || (0x5a < param_3)) && ((param_3 < 0x60 || (0x69 < param_3))))
            goto LAB_1168_0473;
          }
        }
      }
      else if (param_3 != 0xbd) {
        if (0xbd < param_3) goto LAB_1168_04a3;
        if (cVar1 != '-') {
          cVar1 = cVar1 + -0x73;
          goto LAB_1168_049f;
        }
      }
    }
    break;
  case 0x106:
    unaff_CS = puVar5;
    if (param_3 != 0x20) {
      if (param_3 < 0x21) {
        if (param_3 != 0x1b) {
          if (param_3 < 0x1c) {
            if (cVar1 != '\t') {
              cVar1 = cVar1 + -0x12;
LAB_1168_04ef:
              if (cVar1 != '\0') goto LAB_1168_04f3;
            }
          }
          else {
LAB_1168_04f3:
            if ((*(byte *)(param_3 + 0x1529) & 7) == 0) goto LAB_1168_0473;
          }
        }
      }
      else if (param_3 != 0xbd) {
        if (0xbd < param_3) goto LAB_1168_04f3;
        if (cVar1 != '-') {
          cVar1 = cVar1 + -0x73;
          goto LAB_1168_04ef;
        }
      }
    }
    break;
  case 0x111:
    local_8 = param_2;
    local_6 = 0x10000;
    if (((byte)(param_3 >> 8) & 0xf0) == 0xf0) break;
    if ((0 < DAT_1610_0518) &&
       (((param_3 & 0xff00) != 0 || (lVar6 = FUN_1070_0000(0,0,0xd,0), lVar6 == 0)))) {
      FUN_1320_0d60(param_3);
      unaff_CS = (uint *)0x1320;
      goto LAB_1168_0278;
    }
    local_6 = CONCAT22(1,(undefined2)local_6);
    puVar5 = (uint *)0x1168;
    switch(param_3) {
    case 0x80:
      puVar5 = (uint *)0x1320;
      FUN_1320_0d60(0);
    default:
      if ((local_8 == 0) || (local_8 == 1)) {
        puVar5 = (uint *)&DAT_1610_14e8;
        FUN_14e8_09d6();
        if (DAT_1610_2e1b != '\0') {
          puVar5 = (uint *)0x1110;
          FUN_1110_052a(param_3 & 0xff,param_3 & 0xff00);
        }
      }
      else {
        local_a = 1;
      }
      goto LAB_1168_0649;
    case 0x81:
      uVar2 = 3;
      goto LAB_1168_05b1;
    case 0x82:
      uVar2 = 0x101;
      uVar8 = 0x1610;
      uVar7 = 0xdd4;
      break;
    case 0x83:
      uVar2 = 0x101;
      uVar8 = 0x1608;
      uVar7 = 0x5190;
      break;
    case 0x84:
      uVar8 = 0;
      uVar2 = 1;
      uVar7 = 0x431;
      break;
    case 0x85:
      uVar2 = 0x101;
      uVar8 = 0x1608;
      uVar7 = 0x5199;
      break;
    case 0x86:
      uVar2 = 0x101;
      uVar8 = 0x1610;
      uVar7 = 0xddc;
      break;
    case 0x88:
      uVar2 = 4;
LAB_1168_05b1:
      uVar7 = 0;
      uVar8 = 0;
    }
    puVar5 = (uint *)&UINT_1610_1740;
    uVar2 = WINHELP(0x1168,uVar7,uVar8,uVar2,0x97da,0x1608);
    local_6 = CONCAT22(uVar2,(undefined2)local_6);
LAB_1168_0649:
    unaff_CS = puVar5;
    if (local_6._2_2_ == 0) {
      unaff_CS = (uint *)&UINT_1610_1740;
      MESSAGEBOX(puVar5,0x2030,0x51a4,0x1608,0x51ad,0x1608);
    }
    goto LAB_1168_0278;
  case 0x112:
    iVar3 = FUN_1380_0000(param_3 & 0xfff0,param_5,1);
    unaff_CS = (uint *)0x1380;
    if (iVar3 != 0) goto LAB_1168_0278;
    break;
  case 0x116:
    GETMENU(0x1168,param_5,0x1610);
    return 1;
  }
switchD_1168_0137_caseD_4:
  local_a = 1;
LAB_1168_0278:
  if (local_a == 0) {
switchD_1168_0137_caseD_14:
    uVar2 = 0;
  }
  else if ((DAT_1610_0dc8 & 1) == 0) {
    uVar2 = DEFWINDOWPROC(unaff_CS,param_1,param_2,param_3,param_4);
  }
  else {
    uVar2 = DEFFRAMEPROC(unaff_CS,param_1,param_2,param_3,param_4,DAT_1610_2d16);
  }
  return uVar2;
}


