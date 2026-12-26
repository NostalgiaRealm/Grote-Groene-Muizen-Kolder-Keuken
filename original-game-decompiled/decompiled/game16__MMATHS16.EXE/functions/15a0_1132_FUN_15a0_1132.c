
/* ==== FUN_15a0_1132 @ 15a0:1132 ==== 
 * signature: undefined __stdcall16far FUN_15a0_1132(void)
 * body: 15a0:1132-15a0:1172;15a0:1174-15a0:11b8
 */

void __stdcall16far FUN_15a0_1132(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  pbVar3 = (byte *)param_3;
  if (*param_3 == 0xff) {
    uVar2 = 0xffff;
    pbVar5 = pbVar3;
    do {
      pbVar5 = pbVar5 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar5 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_3;
  }
  if ((param_2 <= (int)uVar2) && (0 < param_2)) {
    if ((int)uVar2 < param_1 + param_2) {
      iVar4 = param_2 + -1;
    }
    else {
      iVar4 = uVar2 - param_1;
      iVar1 = (iVar4 - param_2) + 1;
      FUN_1120_0d42(iVar1,iVar1 >> 0xf,pbVar3 + param_2,uVar6,pbVar3 + param_2 + param_1,uVar6);
    }
    pbVar3[iVar4 + 1] = 0;
    if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    *param_3 = (byte)iVar4;
  }
  return;
}


