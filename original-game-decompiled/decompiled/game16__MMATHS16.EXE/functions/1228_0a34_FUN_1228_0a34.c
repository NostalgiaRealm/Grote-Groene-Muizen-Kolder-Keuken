
/* ==== FUN_1228_0a34 @ 1228:0a34 ==== 
 * signature: undefined __stdcall16far FUN_1228_0a34(void)
 * body: 1228:0a34-1228:0a74;1228:0a76-1228:0a98;1228:0ae2-1228:0b10;1228:0b12-1228:0b3e;1228:0b40-1228:0b5e;1228:0b60-1228:0bb4;1228:0bb6-1228:0cc2;1228:0cc4-1228:0d04;1228:0d06-1228:0db0;1228:0db2-1228:0dd6;1228:0dd8-1228:0e16;1228:0e18-1228:0e2a;1228:0e2c-1228:0e32;1228:0e34-1228:0e76;1228:0e78-1228:0e8a;1228:0e8c-1228:0eb4;1228:0eb6-1228:0f0e;1228:0f10-1228:0f47
 */

int __stdcall16far
FUN_1228_0a34(int param_1,undefined2 param_2,undefined2 param_3,uint param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *unaff_CS;
  uint *puVar5;
  undefined2 unaff_SS;
  bool bVar6;
  long lVar7;
  undefined2 uVar8;
  undefined2 local_2e [16];
  undefined1 local_e [4];
  undefined2 local_a;
  undefined2 uStack_8;
  uint local_6;
  uint uStack_4;
  
  if ((DAT_1610_0930 != 0) && (param_5._2_2_ == DAT_1610_0932)) {
    if (param_1 != 0) {
      iVar2 = DEFDLGPROC(unaff_CS,param_2,param_3,param_4,(uint)param_5);
      return iVar2;
    }
LAB_1228_0a66:
    iVar2 = DEFWINDOWPROC(unaff_CS,param_2,param_3,param_4,(uint)param_5);
    return iVar2;
  }
  uVar4 = 0;
  if (0x2c < (uint)param_5) {
    if ((uint)param_5 == 0x111) {
      unaff_CS = (uint *)0x1310;
      FUN_1310_075c(param_2,param_3,param_4,0x111,param_5._2_2_);
    }
    else if ((uint)param_5 < 0x112) {
      if ((uint)param_5 < 0x87) {
        if (0x84 < (uint)param_5) {
LAB_1228_0d94:
          iVar2 = FUN_1220_0aa8(param_2,param_3,param_4,(uint)param_5,param_5._2_2_);
          return iVar2;
        }
        if ((uint)param_5 == 0x84) goto LAB_1228_0f36;
        if ((uint)param_5 < 0x85) {
          if ((char)param_5 == '7') {
            iVar3 = 0;
            puVar5 = (uint *)0x10f8;
            iVar2 = FUN_10f8_069a(&uStack_8,unaff_SS,param_5._2_2_);
            if (iVar2 != 0) {
              puVar5 = (uint *)0x1380;
              uStack_4 = FUN_1380_0bcc(uStack_8,local_6);
              if (uStack_4 != 0) {
                puVar5 = (uint *)&UINT_1610_1740;
                iVar3 = LOADICON(0x1380,uStack_4,0);
              }
            }
            if (iVar3 != 0) {
              return iVar3;
            }
            iVar2 = LOADICON(puVar5,0xde4,0x1610);
            return iVar2;
          }
          if ((char)param_5 == -0x7d) goto LAB_1228_0d94;
        }
      }
      else if ((uint)param_5 < 0x104) {
        if (0xff < (uint)param_5) {
LAB_1228_0dc8:
          uStack_4 = 0;
          unaff_CS = (uint *)0x1310;
          FUN_1310_010e(param_2,param_3,param_4,(uint)param_5,param_5._2_2_);
          uVar4 = uStack_4;
          goto LAB_1228_0eed;
        }
        bVar6 = (uint)param_5 < 0xa1;
        uVar4 = (uint)param_5 - 0xa1;
LAB_1228_0b21:
        if ((!bVar6) && (uVar4 < 2)) goto LAB_1228_0db2;
      }
      else if (0x103 < (uint)param_5) {
        cVar1 = (char)param_4;
        if ((uint)param_5 == 0x104 || (uint)param_5 == 0x105) {
          uStack_4 = 0;
          if (param_4 != 0x20) {
            if (param_4 < 0x21) {
              if (param_4 != 0x1b) {
                if (param_4 < 0x1c) {
                  if (cVar1 != '\t') {
                    cVar1 = cVar1 + -0x12;
LAB_1228_0dfa:
                    if (cVar1 != '\0') goto LAB_1228_0dfe;
                  }
                }
                else {
LAB_1228_0dfe:
                  if (((param_4 < 0x41) || (0x5a < param_4)) &&
                     ((param_4 < 0x60 || (0x69 < param_4)))) goto LAB_1228_0dc8;
                }
              }
            }
            else if (param_4 != 0xbd) {
              if (0xbd < param_4) goto LAB_1228_0dfe;
              if (cVar1 != '-') {
                cVar1 = cVar1 + -0x73;
                goto LAB_1228_0dfa;
              }
            }
          }
        }
        else if (((uint)param_5 == 0x106) && (uStack_4 = 0, param_4 != 0x20)) {
          if (param_4 < 0x21) {
            if (param_4 != 0x1b) {
              if (param_4 < 0x1c) {
                if (cVar1 != '\t') {
                  cVar1 = cVar1 + -0x12;
LAB_1228_0e56:
                  if (cVar1 != '\0') goto LAB_1228_0e5a;
                }
              }
              else {
LAB_1228_0e5a:
                if ((*(byte *)(param_4 + 0x1529) & 7) == 0) goto LAB_1228_0dc8;
              }
            }
          }
          else if (param_4 != 0xbd) {
            if (0xbd < param_4) goto LAB_1228_0e5a;
            if (cVar1 != '-') {
              cVar1 = cVar1 + -0x73;
              goto LAB_1228_0e56;
            }
          }
        }
      }
    }
    else if ((uint)param_5 < 0x203) {
      if ((uint)param_5 < 0x201) {
        if ((uint)param_5 < 0x116) {
          if (0x113 < (uint)param_5) goto switchD_1228_0a94_caseD_3;
          if ((uint)param_5 == 0x112) {
            uStack_4 = 0;
            if ((param_4 & 0xfff0) == 0xf100) {
              param_5._0_2_ = 0x112;
              goto LAB_1228_0a66;
            }
            unaff_CS = (uint *)0x1380;
            iVar2 = FUN_1380_0000(param_4 & 0xfff0,param_5._2_2_,0);
            goto LAB_1228_0d2f;
          }
        }
        else {
          if ((uint)param_5 == 0x120) {
            POSTMESSAGE(unaff_CS,param_4,0,0xf100,0x112);
            return 0;
          }
          if ((uint)param_5 == 0x200) goto switchD_1228_0a94_caseD_20;
        }
      }
      else {
LAB_1228_0db2:
        if (DAT_1610_0518 < 1) goto switchD_1228_0a94_caseD_20;
      }
    }
    else {
      if ((uint)param_5 == 0x222) goto switchD_1228_0a94_caseD_6;
      if ((uint)param_5 < 0x223) {
        bVar6 = (uint)param_5 < 0x204;
        uVar4 = (uint)param_5 - 0x204;
        goto LAB_1228_0b21;
      }
      if ((uint)param_5 == 0x233) {
        unaff_CS = (uint *)&DAT_1610_14e8;
        FUN_14e8_08d2(1,param_4,param_5._2_2_);
        goto LAB_1228_0eed;
      }
      if ((uint)param_5 == 0x280) goto LAB_1228_0dc8;
    }
    goto switchD_1228_0a94_caseD_4;
  }
  if (0x2a < (uint)param_5) {
    iVar2 = FUN_1248_0324(param_2,param_3,param_4,(uint)param_5,param_5._2_2_);
    return iVar2;
  }
  unaff_CS = (uint *)0x1228;
  switch((uint)param_5) {
  case 1:
    uVar8 = 1;
    goto LAB_1228_0b91;
  case 2:
    uVar8 = 0;
LAB_1228_0b91:
    unaff_CS = (uint *)&UINT_1610_1740;
    Ordinal_9(0x1228,uVar8,param_5._2_2_);
    break;
  case 3:
  case 5:
switchD_1228_0a94_caseD_3:
LAB_1228_0ba6:
    iVar2 = FUN_10f8_1b5a(param_2,param_3,param_4,(uint)param_5,param_5._2_2_);
    return iVar2;
  case 6:
  case 0x22:
switchD_1228_0a94_caseD_6:
    unaff_CS = (uint *)0x1278;
    FUN_1278_136e(param_2,param_3,param_4,(uint)param_5,param_5._2_2_);
    break;
  case 0xf:
    iVar2 = ISICONIC(0x1228,param_5._2_2_);
    if ((iVar2 == 0) || (iVar2 = FUN_1088_03ce(), iVar2 != 0)) {
      iVar2 = FUN_1250_0752(param_5._2_2_);
      uVar4 = (uint)(iVar2 == 0);
      if (DAT_1610_0dce == 0) {
        unaff_CS = (uint *)0x1070;
        lVar7 = FUN_1070_0000(0,0,0x1b,0);
        if (lVar7 == 0) goto LAB_1228_0eed;
      }
      unaff_CS = (uint *)0x10f8;
      iVar2 = FUN_10f8_069a(local_e,unaff_SS,param_5._2_2_);
      if ((iVar2 != 0) && (DAT_1610_0dd0 == 0)) {
        DAT_1610_0dd0 = 1;
        unaff_CS = (uint *)&DAT_1610_14e8;
        FUN_14e8_0990(local_e._0_2_,local_e._2_2_);
        DAT_1610_0dd0 = 0;
      }
      goto LAB_1228_0eed;
    }
    unaff_CS = (uint *)0x10f8;
    iVar2 = FUN_10f8_069a(&local_a,unaff_SS,param_5._2_2_);
    if (iVar2 != 0) {
      uStack_4 = FUN_1380_0bcc(local_a,uStack_8);
      BEGINPAINT(0x1380,local_2e,unaff_SS,param_5._2_2_);
      SENDMESSAGE((uint *)&UINT_1610_1740,0,0,local_2e[0],0x27);
      if (uStack_4 != 0) {
        uVar4 = LOADICON((uint *)&UINT_1610_1740,uStack_4,0);
      }
      local_6 = uVar4;
      if (uVar4 == 0) {
        local_6 = LOADICON((uint *)&UINT_1610_1740,0xdec,0x1610);
      }
      DRAWICON((uint *)&UINT_1610_1740,local_6,0,0);
      unaff_CS = (uint *)&UINT_1610_1740;
      ENDPAINT((uint *)&UINT_1610_1740,local_2e,unaff_SS);
      uVar4 = 0;
      goto LAB_1228_0eed;
    }
    break;
  case 0x11:
    iVar2 = FUN_14e8_086e(param_5._2_2_);
    return iVar2;
  case 0x14:
    if (param_5._2_2_ == DAT_1610_1430) goto LAB_1228_0eed;
    iVar2 = FUN_10f8_069a(local_e,unaff_SS,param_5._2_2_);
    if (iVar2 != 0) {
      unaff_CS = (uint *)0x1250;
      iVar2 = FUN_1250_0c62(local_e._0_2_,local_e._2_2_);
      if (iVar2 != 0) goto LAB_1228_0eed;
    }
    goto LAB_1228_0ba6;
  case 0x20:
switchD_1228_0a94_caseD_20:
LAB_1228_0f36:
    iVar2 = FUN_10f8_06d4(param_2,param_3,param_4,(uint)param_5,param_5._2_2_);
    return iVar2;
  case 0x21:
    iVar2 = FUN_1278_136e(param_2,param_3,param_4,(uint)param_5,param_5._2_2_);
    return iVar2;
  case 0x24:
    if (param_5._2_2_ == 0) goto LAB_1228_0eed;
    unaff_CS = (uint *)0x12b0;
    iVar2 = FUN_12b0_1400(param_2,param_3,param_5._2_2_);
LAB_1228_0d2f:
    if (iVar2 != 0) goto LAB_1228_0eed;
  }
switchD_1228_0a94_caseD_4:
  uVar4 = 1;
LAB_1228_0eed:
  if (uVar4 == 0) {
    iVar2 = 0;
  }
  else if (param_1 == 0) {
    iVar2 = DEFWINDOWPROC(unaff_CS,param_2,param_3,param_4,(uint)param_5);
  }
  else {
    iVar2 = DEFDLGPROC(unaff_CS,param_2,param_3,param_4,(uint)param_5);
  }
  return iVar2;
}


