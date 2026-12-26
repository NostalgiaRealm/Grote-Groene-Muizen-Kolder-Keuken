
/* ==== FUN_004b3560 @ 004b3560 ==== 
 * signature: int __stdcall FUN_004b3560(int param_1, int param_2, int * param_3, short * param_4)
 * body: 004b3560-004b3a1e
 */

int FUN_004b3560(int param_1,int param_2,int *param_3,short *param_4)

{
  int iVar1;
  uint uVar2;
  byte *local_50;
  uint *local_4c;
  int local_48 [4];
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_4,(int)local_38);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_1 < 0x59) {
    if (param_1 == 0x58) {
      if (param_2 != 0) {
        iVar1 = FUN_0043bd30(param_3,(int *)&local_50);
        if (iVar1 == 0) {
          if (((int)local_50 < 1) || (0x78 < (int)local_50)) {
            iVar1 = FUN_004d1af0(0x800407d8,param_3);
          }
          else {
            iVar1 = FUN_004b3c80((short)local_50);
          }
        }
        goto LAB_004b39f7;
      }
      iVar1 = FUN_004b3ca0((int *)&local_50);
    }
    else {
      if (param_1 != 0x3a) goto switchD_004b35e9_caseD_207;
      if (param_2 != 0) {
        iVar1 = FUN_0043bd30(param_3,(int *)&local_50);
        if (iVar1 == 0) {
          iVar1 = FUN_004b3e90(local_50);
        }
        goto LAB_004b39f7;
      }
      iVar1 = FUN_004b3eb0((int *)&local_50);
    }
    goto joined_r0x004b39e4;
  }
  if (param_1 < 0xcd) {
    if (param_1 != 0xcc) {
      if (param_1 == 0xa5) {
        if (param_2 == 0) {
          iVar1 = FUN_004b3a60(&local_4c);
          if (iVar1 == 0) {
            iVar1 = FUN_004d1e30((int)local_4c,param_3);
          }
        }
        else {
          iVar1 = FUN_004d1c00(param_3,(int *)&local_4c);
          if (iVar1 == 0) {
            iVar1 = FUN_004b3a50();
          }
        }
        goto LAB_004b39f7;
      }
      goto switchD_004b35e9_caseD_207;
    }
    if (param_2 != 0) {
      iVar1 = FUN_0043bd30(param_3,(int *)&local_50);
      if (iVar1 == 0) {
        iVar1 = FUN_004b3ed0((ushort)local_50);
      }
      goto LAB_004b39f7;
    }
    iVar1 = FUN_004b3f00((int *)&local_50);
    goto joined_r0x004b39e4;
  }
  if (param_1 < 0x196) {
    if (param_1 != 0x195) {
      if (param_1 == 0x109) {
        if (param_2 == 0) {
          iVar1 = FUN_004b3ac0(&local_4c);
          if (iVar1 == 0) {
            iVar1 = FUN_004d1e30((int)local_4c,param_3);
          }
        }
        else {
          iVar1 = FUN_004d1b10(0x800407d6,0x109);
        }
        goto LAB_004b39f7;
      }
      goto switchD_004b35e9_caseD_207;
    }
    if (param_2 != 0) {
      iVar1 = FUN_004d1b10(0x800407d6,0x195);
      goto LAB_004b39f7;
    }
    uVar2 = FUN_004c7060();
    local_50 = (byte *)(uVar2 & 0xff);
    goto LAB_004b39f0;
  }
  switch(param_1) {
  case 0x201:
    if (param_2 == 0) {
      iVar1 = FUN_004b3b90(&local_4c);
      if (iVar1 == 0) {
        iVar1 = FUN_004d1e30((int)local_4c,param_3);
      }
    }
    else {
      iVar1 = FUN_004d1c00(param_3,(int *)&local_4c);
      if (iVar1 == 0) {
        iVar1 = FUN_004b3b20(local_4c);
      }
    }
    break;
  case 0x202:
    if (param_2 == 0) {
      iVar1 = FUN_004b3c40(&local_4c);
      if (iVar1 == 0) {
        iVar1 = FUN_004d1e30((int)local_4c,param_3);
      }
    }
    else {
      iVar1 = FUN_004d1c00(param_3,(int *)&local_4c);
      if (iVar1 == 0) {
        iVar1 = FUN_004b3bd0(local_4c);
      }
    }
    break;
  case 0x203:
    if (param_2 != 0) {
      iVar1 = FUN_0043bd30(param_3,(int *)&local_50);
      if (iVar1 == 0) {
        iVar1 = FUN_004b3db0();
      }
      break;
    }
    iVar1 = FUN_004b3dc0((uint *)&local_50);
    goto joined_r0x004b39e4;
  case 0x204:
    if (param_2 != 0) {
      iVar1 = FUN_0043bd30(param_3,(int *)&local_50);
      if (iVar1 == 0) {
        if (((int)local_50 < 0) || (0x20 < (int)local_50)) {
          iVar1 = FUN_004d1af0(0x800407d8,param_3);
        }
        else {
          iVar1 = FUN_004b3cc0();
        }
      }
      break;
    }
    iVar1 = FUN_004b3cd0((int *)&local_50);
    goto joined_r0x004b39e4;
  case 0x205:
    if (param_2 == 0) {
      iVar1 = FUN_004b3d00(local_48);
      FUN_004d1ee0(local_48,param_3);
    }
    else {
      iVar1 = FUN_004d1d70(param_3,local_48);
      if (iVar1 == 0) {
        iVar1 = FUN_004b3cf0();
      }
    }
    break;
  case 0x206:
    if (param_2 == 0) {
      iVar1 = FUN_004b3d80(local_48);
      FUN_004d1f00((short *)local_48,param_3);
    }
    else {
      iVar1 = FUN_004d1da0(param_3,local_48);
      if (iVar1 == 0) {
        iVar1 = FUN_004b3d20((short *)local_48);
      }
    }
    break;
  default:
switchD_004b35e9_caseD_207:
    iVar1 = FUN_004d1b10(0x800407d5,param_1);
    break;
  case 0x208:
    if (param_2 != 0) {
      iVar1 = FUN_0043bd30(param_3,(int *)&local_50);
      if (iVar1 == 0) {
        iVar1 = FUN_004b3de0((char)local_50);
      }
      break;
    }
    iVar1 = FUN_004b3e40((uint *)&local_50);
    goto joined_r0x004b39e4;
  case 0x209:
    if (param_2 != 0) {
      iVar1 = FUN_0043bd30(param_3,(int *)&local_50);
      if (iVar1 == 0) {
        iVar1 = FUN_004b3e60();
      }
      break;
    }
    iVar1 = FUN_004b3e70((int *)&local_50);
joined_r0x004b39e4:
    if (iVar1 == 0) {
LAB_004b39f0:
      iVar1 = FUN_0043bd60(local_50,param_3);
    }
  }
LAB_004b39f7:
  if ((param_2 != 0) && (iVar1 == 0)) {
    FUN_0042d2d0(DAT_005125f0);
  }
  FUN_004b83d0((int)local_38);
  return iVar1;
}


