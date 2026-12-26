
/* ==== FUN_11c0_0942 @ 11c0:0942 ==== 
 * signature: undefined __stdcall16far FUN_11c0_0942(void)
 * body: 11c0:0942-11c0:0982;11c0:0984-11c0:0a28;11c0:0a2a-11c0:0a69
 */

void __stdcall16far FUN_11c0_0942(byte *param_1,undefined2 param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  
  if (*param_3 != 0x50415448) {
    FUN_1170_105c(2,0,(long *)param_3,param_3._2_2_);
  }
  if ((int)((long *)param_3)[2] == 0) {
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  FUN_1170_10a6(param_1,param_2,(long *)param_3 + 4,param_3._2_2_);
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar4 = param_1;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar4 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if (0 < (int)uVar1) {
    if (*param_1 == 0xff) {
      uVar1 = 0xffff;
      pbVar4 = param_1;
      do {
        pbVar4 = pbVar4 + 1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
      } while (*pbVar4 != 0);
      uVar1 = ~uVar1 - 1;
    }
    else {
      uVar1 = (uint)*param_1;
    }
    param_1[uVar1 + 2] = 0;
    if (*param_1 == 0xff) {
      uVar1 = 0xffff;
      pbVar4 = param_1;
      do {
        pbVar4 = pbVar4 + 1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
      } while (*pbVar4 != 0);
      uVar1 = ~uVar1 - 1;
    }
    else {
      uVar1 = (uint)*param_1;
    }
    if ((int)(uVar1 + 1) < 0x100) {
      if (*param_1 == 0xff) {
        iVar2 = -1;
        pbVar4 = param_1;
        do {
          pbVar4 = pbVar4 + 1;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
        } while (*pbVar4 != 0);
        bVar3 = ~(byte)iVar2 - 1;
      }
      else {
        bVar3 = *param_1;
      }
      *param_1 = bVar3 + 1;
    }
    else {
      *param_1 = 0xff;
    }
    if (*param_1 == 0xff) {
      uVar1 = 0xffff;
      pbVar4 = param_1;
      do {
        pbVar4 = pbVar4 + 1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
      } while (*pbVar4 != 0);
      uVar1 = ~uVar1 - 1;
    }
    else {
      uVar1 = (uint)*param_1;
    }
    param_1[uVar1] = *(byte *)((int)(long *)param_3 + 6);
  }
  return;
}


