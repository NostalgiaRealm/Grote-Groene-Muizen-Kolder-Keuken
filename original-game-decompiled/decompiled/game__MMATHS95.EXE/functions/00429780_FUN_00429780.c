
/* ==== FUN_00429780 @ 00429780 ==== 
 * signature: undefined __stdcall FUN_00429780(int * param_1, byte * param_2)
 * body: 00429780-004298d6
 */

void FUN_00429780(int *param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  short local_8;
  byte *local_4;
  
  if (*param_1 != 0x50415448) {
    FUN_00427cc0(param_1,(byte *)0x0,2);
  }
  bVar2 = FUN_004298f0(param_2,(short)param_1[1]);
  sVar3 = (short)param_1[1];
  if (bVar2) {
    FUN_00427cc0(param_1,param_2,sVar3);
    return;
  }
  switch(sVar3) {
  case 0:
    local_4 = &DAT_0051a68c;
    break;
  case 1:
    local_4 = &DAT_0051963c;
    break;
  case 2:
    local_4 = &DAT_00518188;
    break;
  case 3:
    local_4 = &DAT_0051a688;
    break;
  default:
    local_4 = &DAT_00518188;
  }
  if (param_2[1] == 0x40) {
    local_4 = &DAT_0051a68c;
    local_8 = 2;
  }
  else if ((sVar3 != 1) || (local_8 = 1, param_2[1] != 0x3a)) {
    local_8 = 0;
  }
  do {
    if (*param_2 == 0xff) {
      uVar4 = 0xffffffff;
      pbVar6 = param_2;
      do {
        pbVar6 = pbVar6 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar6 != 0);
      uVar4 = ~uVar4 - 1;
    }
    else {
      uVar4 = (uint)*param_2;
    }
    if ((int)uVar4 < (int)local_8) {
      return;
    }
    sVar3 = local_8 + 1;
    uVar7 = (uint)sVar3;
    uVar4 = FUN_00428dc0(param_2,uVar7,local_4);
    local_8 = (short)uVar4;
    iVar5 = (int)local_8;
    bVar1 = param_2[iVar5];
    param_2[iVar5] = 0;
    if (((iVar5 - uVar7 == 2) && (param_2[uVar7] == 0x2e)) && ((param_2 + uVar7)[1] == 0x2e)) {
      FUN_004294d0(param_1);
    }
    else if (sVar3 == local_8) {
      FUN_004294d0(param_1);
    }
    else {
      FUN_00429600(param_1,(char *)(param_2 + uVar7));
    }
    param_2[iVar5] = bVar1;
  } while( true );
}


