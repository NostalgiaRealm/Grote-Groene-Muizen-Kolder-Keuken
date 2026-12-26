
/* ==== FUN_004b5d80 @ 004b5d80 ==== 
 * signature: int __stdcall FUN_004b5d80(undefined4 * param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 004b5d80-004b62c9
 */

int FUN_004b5d80(undefined4 *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int local_c;
  uint local_8 [2];
  
  iVar1 = FUN_004b4310((undefined4 *)*param_1);
  if (param_3 < 0x67) {
    if (param_3 == 0x66) {
      if (param_4 == 0) {
        iVar2 = FUN_004b5c20(iVar1,param_2,(byte *)local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_0043bd60(local_8[0] & 0xff,param_5);
        }
      }
      else {
        iVar2 = FUN_0043bd30(param_5,&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_004b5ba0(iVar1,param_2,local_c);
        }
      }
      goto LAB_004b62b7;
    }
    if (param_3 == 0x4d) {
      if (param_4 == 0) {
        iVar2 = FUN_004b59b0(iVar1,param_2,local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_0043bd60(local_8[0],param_5);
        }
      }
      else {
        iVar2 = FUN_0043bd30(param_5,&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_004b5940(iVar1,param_2,(byte)local_c);
        }
      }
      goto LAB_004b62b7;
    }
  }
  else if (param_3 < 0x6e) {
    if (param_3 == 0x6d) {
      if (param_4 == 0) {
        iVar2 = FUN_004b5850(iVar1,param_2,local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_0043bd60(local_8[0],param_5);
        }
      }
      else {
        iVar2 = FUN_0043bd30(param_5,&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_004b5800(iVar1,param_2,(char)local_c);
        }
      }
      goto LAB_004b62b7;
    }
    if (param_3 == 0x67) {
      if (param_4 == 0) {
        iVar2 = FUN_004b5b50(iVar1,param_2,(byte *)local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_0043bd60(local_8[0] & 0xff,param_5);
        }
      }
      else {
        iVar2 = FUN_0043bd30(param_5,&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_004b5ad0(iVar1,param_2,local_c);
        }
      }
      goto LAB_004b62b7;
    }
  }
  else {
    if (0xdc < param_3) {
      switch(param_3) {
      case 0x14c:
        if (param_4 == 0) {
          iVar2 = FUN_004b5a80(iVar1,param_2,(byte *)local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_0043bd60(local_8[0] & 0xff,param_5);
          }
        }
        else {
          iVar2 = FUN_0043bd30(param_5,&local_c);
          if (iVar2 == 0) {
            iVar2 = FUN_004b5a00(iVar1,param_2,local_c);
          }
        }
        break;
      default:
        goto switchD_004b5dfe_caseD_14d;
      case 0x16d:
        if (param_4 == 0) {
          iVar2 = FUN_004b5610(iVar1,param_2,(int *)local_8);
          if (iVar2 == 0) {
            FUN_004d1ec0(local_8,param_5);
          }
        }
        else {
          iVar2 = FUN_004d1d40(param_5,(int *)local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_004b5580(iVar1,param_2,local_8);
          }
        }
        break;
      case 0x186:
        if (param_4 == 0) {
          iVar2 = FUN_004b56e0(iVar1,param_2,(int *)local_8);
          if (iVar2 == 0) {
            FUN_004d1ec0(local_8,param_5);
          }
        }
        else {
          iVar2 = FUN_004d1d40(param_5,(int *)local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_004b5670(iVar1,param_2,local_8);
          }
        }
        break;
      case 0x1d2:
        if (param_4 == 0) {
          iVar2 = FUN_004b5d10(iVar1,param_2,(int *)local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_0043bd60(local_8[0],param_5);
          }
        }
        else {
          iVar2 = FUN_0043bd30(param_5,&local_c);
          if (iVar2 == 0) {
            iVar2 = FUN_004b5c70(iVar1,param_2,local_c);
          }
        }
        break;
      case 0x1d3:
        if (param_4 == 0) {
          iVar2 = FUN_004b57b0(iVar1,param_2,local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_0043bd60(local_8[0],param_5);
          }
        }
        else {
          iVar2 = FUN_0043bd30(param_5,&local_c);
          if (iVar2 == 0) {
            iVar2 = FUN_004b5740(iVar1,param_2,(byte)local_c);
          }
        }
        break;
      case 0x1d4:
        goto switchD_004b5dfe_caseD_1d4;
      case 0x1f5:
        if (param_4 != 0) {
          iVar2 = FUN_004d1da0(param_5,(int *)local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_004b5420(iVar1,param_2,local_8);
          }
          break;
        }
        iVar2 = FUN_004b5490(iVar1,param_2,local_8);
        goto joined_r0x004b62a6;
      }
      goto LAB_004b62b7;
    }
    if (param_3 == 0xdc) {
switchD_004b5dfe_caseD_1d4:
      if (param_4 != 0) {
        iVar2 = FUN_004d1da0(param_5,(int *)local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_004b54e0(iVar1,param_2,local_8);
        }
        goto LAB_004b62b7;
      }
      iVar2 = FUN_004b5530(iVar1,param_2,local_8);
joined_r0x004b62a6:
      if (iVar2 == 0) {
        FUN_004d1f00((short *)local_8,param_5);
      }
      goto LAB_004b62b7;
    }
    if (param_3 == 0x6e) {
      if (param_4 == 0) {
        iVar2 = FUN_004b58f0(iVar1,param_2,local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_0043bd60(local_8[0],param_5);
        }
      }
      else {
        iVar2 = FUN_0043bd30(param_5,&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_004b58a0(iVar1,param_2,(char)local_c);
        }
      }
      goto LAB_004b62b7;
    }
  }
switchD_004b5dfe_caseD_14d:
  iVar2 = FUN_004d1b10(0x800407d5,param_3);
LAB_004b62b7:
  FUN_004b4330();
  return iVar2;
}


