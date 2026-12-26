
/* ==== FUN_1180_06c6 @ 1180:06c6 ==== 
 * signature: undefined __stdcall16far FUN_1180_06c6(void)
 * body: 1180:06c6-1180:0718;1180:071a-1180:073a;1180:073c-1180:0740;1180:0742-1180:0746;1180:0748-1180:0774;1180:0776-1180:0798;1180:079a-1180:07f2;1180:07f4-1180:0821
 */

void __stdcall16far FUN_1180_06c6(byte *param_1,undefined2 param_2,long *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  undefined2 unaff_SS;
  int local_c;
  undefined2 local_a;
  
  if (*param_3 != 0x50415448) {
    FUN_1170_105c(2,0,0,(long *)param_3,param_3._2_2_);
  }
  cVar2 = FUN_1180_0822((int)((long *)param_3)[1],param_1,param_2);
  if (cVar2 != '\0') {
    FUN_1170_105c((int)((long *)param_3)[1],param_1,param_2,(long *)param_3,param_3._2_2_);
    return;
  }
  iVar3 = (int)((long *)param_3)[1];
  if (iVar3 == 0) {
    local_a = 0xcee;
  }
  else if (iVar3 == 1) {
    local_a = 0xcf2;
  }
  else if (iVar3 == 2) {
    local_a = 0xcf4;
  }
  else if (iVar3 == 3) {
    local_a = 0xcf6;
  }
  else {
    local_a = 0xcf8;
  }
  if (param_1[1] == 0x40) {
    local_a = 0xcfa;
    local_c = 2;
  }
  else if (((int)((long *)param_3)[1] == 1) && (param_1[1] == 0x3a)) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  do {
    if (*param_1 == 0xff) {
      uVar4 = 0xffff;
      pbVar5 = param_1;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar5 != 0);
      uVar4 = ~uVar4 - 1;
    }
    else {
      uVar4 = (uint)*param_1;
    }
    if ((int)uVar4 < local_c) {
      return;
    }
    iVar6 = local_c + 1;
    iVar3 = FUN_1178_12ce(local_a,unaff_SS,iVar6,param_1,param_2);
    bVar1 = param_1[iVar3];
    param_1[iVar3] = 0;
    if ((((iVar3 - iVar6 == 2) && (param_1[iVar6] == 0x2e)) && (param_1[local_c + 2] == 0x2e)) ||
       (iVar3 == iVar6)) {
      FUN_1180_03c6(param_3);
    }
    else {
      FUN_1180_0516(param_1 + iVar6,param_2,param_3);
    }
    param_1[iVar3] = bVar1;
    local_c = iVar3;
  } while( true );
}


