
/* ==== FUN_004d6060 @ 004d6060 ==== 
 * signature: short __stdcall FUN_004d6060(int * param_1, uint * param_2)
 * body: 004d6060-004d625c
 */

short FUN_004d6060(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  undefined1 local_9 [4];
  undefined1 uStack_5;
  undefined4 local_4;
  
  sVar2 = FUN_004d5e10(param_1,local_9);
  if (sVar2 != 0) {
    return sVar2;
  }
  switch((uint)local_9 & 0xff) {
  case 1:
    sVar2 = FUN_004d5f20(param_1,param_2 + 1);
    break;
  case 2:
    param_2[1] = 0;
    sVar2 = 0;
    break;
  default:
    return -1;
  case 4:
    sVar2 = FUN_004d5e60(param_1,(char *)(param_2 + 1));
    break;
  case 5:
    sVar2 = FUN_004d5f20(param_1,param_2 + 1);
    break;
  case 6:
    sVar2 = FUN_004d5fc0(param_1,param_2 + 1);
    if (param_2[1] == 0) {
      local_9 = (undefined1  [4])0x2;
    }
    break;
  case 8:
    sVar2 = FUN_004d5e30(param_1,local_9 + 1);
    sVar3 = FUN_0041af70(local_9._1_2_);
    piVar4 = (int *)(int)sVar3;
    goto LAB_004d6186;
  case 9:
    sVar2 = FUN_004d5ee0(param_1,(double *)(local_9 + 1));
    if (sVar2 != 0) {
      return sVar2;
    }
    piVar4 = (int *)FUN_00410fa0(8,1);
    if (DAT_0051bc2c != 0) {
      return DAT_0051bc2c;
    }
    puVar1 = (undefined4 *)*piVar4;
    puVar1[1] = local_4;
    *puVar1 = CONCAT13(uStack_5,local_9._1_3_);
    sVar2 = 0;
LAB_004d6186:
    param_2[1] = (uint)piVar4;
    break;
  case 0x65:
    sVar2 = FUN_004dd990(param_1,param_2);
    return sVar2;
  case 0x66:
    sVar2 = FUN_004ddc80(param_1,param_2);
    return sVar2;
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
    sVar2 = FUN_004d8ef0(param_1,param_2,local_9[0]);
    return sVar2;
  case 0x6b:
  case 0x6c:
    sVar2 = FUN_004dc790(param_1,param_2,local_9[0]);
    return sVar2;
  case 0x6d:
    sVar2 = FUN_004e6ca0();
    return sVar2;
  case 0x6e:
    sVar2 = FUN_004e5f10();
    return sVar2;
  case 0x6f:
    sVar2 = FUN_004e3360();
    return sVar2;
  }
  if (sVar2 == 0) {
    *param_2 = (uint)local_9 & 0xff;
  }
  return sVar2;
}


