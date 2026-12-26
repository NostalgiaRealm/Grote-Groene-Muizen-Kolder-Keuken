
/* ==== FUN_004b4bc0 @ 004b4bc0 ==== 
 * signature: int __stdcall FUN_004b4bc0(undefined4 * param_1, int param_2, int param_3, int * param_4)
 * body: 004b4bc0-004b4d9e
 */

int FUN_004b4bc0(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_10;
  int iStack_c;
  undefined4 local_8;
  uint local_4;
  
  iVar3 = 0;
  iVar1 = FUN_004b4310((undefined4 *)*param_1);
  if (param_2 < 100) {
    if (param_2 == 99) {
      if (param_3 != 0) {
        iVar3 = FUN_004d1da0(param_4,(int *)&local_4);
        if (iVar3 == 0) {
          iVar3 = FUN_004b4b30(iVar1,&local_4);
        }
        goto LAB_004b50be;
      }
      iVar3 = FUN_004b4b00(iVar1,&local_4);
      goto joined_r0x004b50ad;
    }
    if (param_2 == 0x58) {
      if (param_3 == 0) {
        iVar3 = FUN_004b43b0(iVar1,(int *)&local_4);
        if (iVar3 == 0) {
          iVar3 = FUN_0043bd60(local_4,param_4);
        }
      }
      else {
        iVar3 = FUN_0043bd30(param_4,&local_10);
        if (iVar3 == 0) {
          iVar3 = FUN_004b4370(iVar1,local_10);
        }
      }
      goto LAB_004b50be;
    }
  }
  else {
    if (0xdc < param_2) {
      switch(param_2) {
      case 0x256:
        if (param_3 == 0) {
          iVar3 = FUN_004b4430(iVar1,(int *)&local_4);
          if (iVar3 == 0) {
            iVar3 = FUN_0043bd60(local_4,param_4);
          }
        }
        else {
          iVar3 = FUN_0043bd30(param_4,&local_10);
          if (iVar3 == 0) {
            iVar3 = FUN_004b43f0(iVar1,local_10);
          }
        }
        break;
      case 599:
        if (param_3 == 0) {
          iVar3 = FUN_004b44d0(iVar1,(undefined1 *)&local_4);
          if (iVar3 == 0) {
            iVar3 = FUN_0043bd60(local_4 & 0xff,param_4);
          }
        }
        else {
          iVar3 = FUN_0043bd30(param_4,&local_10);
          if (iVar3 == 0) {
            iVar3 = FUN_004b4470(iVar1,local_10);
          }
        }
        break;
      case 600:
        if (param_3 == 0) {
          iVar3 = FUN_004b45c0(iVar1,&local_4);
          if (iVar3 == 0) {
            iVar3 = FUN_0043bd60(local_4,param_4);
          }
        }
        else {
          iVar3 = FUN_0043bd30(param_4,&local_10);
          if (iVar3 == 0) {
            iVar3 = FUN_004b4510(iVar1,local_10);
          }
        }
        break;
      case 0x259:
        if (param_3 == 0) {
          iVar3 = FUN_004b4660(iVar1,(int *)&local_4);
          if (iVar3 == 0) {
            iVar3 = FUN_0043bd60(local_4,param_4);
          }
        }
        else {
          iVar3 = FUN_0043bd30(param_4,&local_10);
          if (iVar3 == 0) {
            iVar3 = FUN_004b4610(iVar1,local_10);
          }
        }
        break;
      case 0x25a:
        if (param_3 == 0) {
          iVar3 = FUN_004b4710(iVar1,&local_4);
          if (iVar3 == 0) {
            FUN_004d1dd0(local_4,param_4);
          }
        }
        else {
          FUN_004d1ba0(param_4,&iStack_c);
          FUN_004b46b0(iVar1,iStack_c);
        }
        break;
      case 0x25b:
        if (param_3 == 0) {
          iVar3 = FUN_004b47b0(iVar1,(undefined1 *)&local_4);
          if (iVar3 == 0) {
            iVar3 = FUN_0043bd60(local_4 & 0xff,param_4);
          }
        }
        else {
          iVar3 = FUN_0043bd30(param_4,&local_10);
          if (iVar3 == 0) {
            iVar3 = FUN_004b4760(iVar1,(uint)(local_10 != 0));
          }
        }
        break;
      case 0x25c:
        if (param_3 == 0) {
          iVar3 = FUN_004b4930(iVar1,(int *)&local_4);
          if (iVar3 == 0) {
            iVar3 = FUN_0043bd60(local_4,param_4);
          }
        }
        else {
          iVar3 = FUN_0043bd30(param_4,&local_10);
          if (iVar3 == 0) {
            iVar3 = FUN_004b48d0(iVar1,local_10);
          }
        }
        break;
      case 0x25d:
        if (param_3 == 0) {
          iVar3 = FUN_004b4880(iVar1,(int *)&local_4);
          if (iVar3 == 0) {
            iVar3 = FUN_0043bd60(local_4,param_4);
          }
        }
        else {
          iVar3 = FUN_0043bd30(param_4,&local_10);
          if (iVar3 == 0) {
            iVar3 = FUN_004b47f0(iVar1,local_10);
          }
        }
        break;
      default:
        goto LAB_004b4bec;
      case 0x296:
        if (param_3 != 0) {
          iVar3 = FUN_004d1da0(param_4,(int *)&local_4);
          if (iVar3 == 0) {
            iVar3 = FUN_004b49b0(iVar1,&local_4);
          }
          break;
        }
        iVar3 = FUN_004b4960(iVar1,&local_4);
        goto joined_r0x004b50ad;
      }
      goto LAB_004b50be;
    }
    if (param_2 == 0xdc) {
      if (param_3 != 0) {
        iVar3 = FUN_004d1da0(param_4,(int *)&local_4);
        if (iVar3 == 0) {
          iVar3 = FUN_004b4b90(iVar1,&local_4);
        }
        goto LAB_004b50be;
      }
      iVar3 = FUN_004b4b60(iVar1,&local_4);
joined_r0x004b50ad:
      if (iVar3 == 0) {
        FUN_004d1f00((short *)&local_4,param_4);
      }
      goto LAB_004b50be;
    }
    if (param_2 == 100) {
      if (param_3 == 0) {
        iVar3 = FUN_004b4960(iVar1,&local_4);
        uVar2 = FUN_004ea390(local_4);
        FUN_0043bd60(uVar2,param_4);
      }
      else {
        iVar3 = FUN_0043bd30(param_4,(int *)&local_4);
        if (iVar3 == 0) {
          local_8 = FUN_004ea360(local_4);
          iVar3 = FUN_004b49b0(iVar1,&local_8);
        }
      }
      goto LAB_004b50be;
    }
  }
LAB_004b4bec:
  iVar3 = FUN_004d1b10(0x800407d5,param_2);
LAB_004b50be:
  FUN_004b4330();
  return iVar3;
}


