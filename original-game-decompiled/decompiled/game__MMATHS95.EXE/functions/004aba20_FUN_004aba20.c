
/* ==== FUN_004aba20 @ 004aba20 ==== 
 * signature: undefined __stdcall FUN_004aba20(byte * param_1, byte * param_2, byte * param_3)
 * body: 004aba20-004ababa
 */

void FUN_004aba20(byte *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  size_t sVar5;
  byte *pbVar6;
  
  if (*param_3 == 0xff) {
    uVar2 = 0xffffffff;
    pbVar6 = param_3;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar6 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_3;
  }
  if (*param_2 == 0xff) {
    uVar3 = 0xffffffff;
    pbVar6 = param_2;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar6 != 0);
    uVar3 = ~uVar3 - 1;
  }
  else {
    uVar3 = (uint)*param_2;
  }
  if (*param_1 == 0xff) {
    uVar4 = 0xffffffff;
    pbVar6 = param_1;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    } while (*pbVar6 != 0);
    sVar5 = ~uVar4 - 1;
  }
  else {
    sVar5 = (size_t)*param_1;
  }
  iVar1 = FUN_004f2d30(param_1 + 1,sVar5,(int *)(param_2 + 1),uVar3,(int)(param_3 + 1),uVar2,0x104);
  param_3[iVar1 + 1] = 0;
  if (0xfe < iVar1) {
    iVar1 = 0xff;
  }
  *param_3 = (byte)iVar1;
  return;
}


