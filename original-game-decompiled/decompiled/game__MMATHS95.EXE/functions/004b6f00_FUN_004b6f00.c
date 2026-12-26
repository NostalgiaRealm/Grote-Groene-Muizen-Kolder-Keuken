
/* ==== FUN_004b6f00 @ 004b6f00 ==== 
 * signature: int __stdcall FUN_004b6f00(int param_1, int param_2, int * param_3, short * param_4)
 * body: 004b6f00-004b7160
 */

int FUN_004b6f00(int param_1,int param_2,int *param_3,short *param_4)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int local_40;
  uint *local_3c;
  undefined1 local_38 [56];
  
  uVar1 = *(undefined4 *)(param_4 + 2);
  iVar2 = FUN_004b82d0(param_4,(int)local_38);
  if (iVar2 != 0) {
    return iVar2;
  }
  sVar3 = (short)uVar1;
  if (param_1 < 0x10a) {
    if (param_1 == 0x109) {
      if (param_2 == 0) {
        iVar2 = FUN_004b7240(sVar3,&local_3c);
        if (iVar2 == 0) {
          iVar2 = FUN_004d1e30((int)local_3c,param_3);
        }
      }
      else {
        iVar2 = FUN_004d1c00(param_3,(int *)&local_3c);
        if (iVar2 == 0) {
          iVar2 = FUN_004b7200(sVar3,local_3c);
        }
      }
      goto LAB_004b713d;
    }
    if (param_1 == 0xa5) {
      if (param_2 == 0) {
        iVar2 = FUN_004b71d0(sVar3,&local_3c);
        if (iVar2 == 0) {
          iVar2 = FUN_004d1e30((int)local_3c,param_3);
        }
      }
      else {
        iVar2 = FUN_004d1c00(param_3,(int *)&local_3c);
        if (iVar2 == 0) {
          iVar2 = FUN_004b7190(sVar3,local_3c);
        }
      }
      goto LAB_004b713d;
    }
switchD_004b6f66_caseD_20d:
    iVar2 = FUN_004d1b10(0x800407d5,param_1);
  }
  else {
    switch(param_1) {
    case 0x20a:
      if (param_2 != 0) {
        iVar2 = FUN_0043bd30(param_3,&local_40);
        if (iVar2 == 0) {
          iVar2 = FUN_004b72e0();
        }
        goto LAB_004b713d;
      }
      iVar2 = FUN_004b72f0(sVar3,&local_40);
      break;
    case 0x20b:
      if (param_2 != 0) {
        iVar2 = FUN_0043bd30(param_3,&local_40);
        if (iVar2 == 0) {
          iVar2 = FUN_004b7340();
        }
        goto LAB_004b713d;
      }
      iVar2 = FUN_004b7350(sVar3,&local_40);
      break;
    case 0x20c:
      if (param_2 != 0) {
        iVar2 = FUN_0043bd30(param_3,&local_40);
        if (iVar2 == 0) {
          iVar2 = FUN_004b73a0();
        }
        goto LAB_004b713d;
      }
      iVar2 = FUN_004b73b0(sVar3,&local_40);
      break;
    default:
      goto switchD_004b6f66_caseD_20d;
    case 0x215:
      if (param_2 != 0) {
        iVar2 = FUN_0043bd30(param_3,&local_40);
        if (iVar2 == 0) {
          if ((local_40 < 0) || (3 < local_40)) {
            iVar2 = FUN_004d1af0(0x800407d8,param_3);
          }
          else {
            iVar2 = FUN_004b72a0(sVar3,(short)local_40);
          }
        }
        goto LAB_004b713d;
      }
      iVar2 = FUN_004b72c0(sVar3,&local_40);
    }
    if (iVar2 == 0) {
      iVar2 = FUN_0043bd60(local_40,param_3);
    }
  }
LAB_004b713d:
  if ((param_2 != 0) && (iVar2 == 0)) {
    FUN_00426920(sVar3);
  }
  FUN_004b83d0((int)local_38);
  return iVar2;
}


