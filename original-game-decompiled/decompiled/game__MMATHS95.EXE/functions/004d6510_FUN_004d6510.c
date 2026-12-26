
/* ==== FUN_004d6510 @ 004d6510 ==== 
 * signature: undefined __stdcall FUN_004d6510(int * param_1, byte * param_2)
 * body: 004d6510-004d656b
 */

void FUN_004d6510(int *param_1,byte *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  byte *pbVar5;
  
  if (*param_2 == 0xff) {
    iVar2 = -1;
    pbVar5 = param_2;
    do {
      pbVar5 = pbVar5 + 1;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    } while (*pbVar5 != 0);
  }
  sVar1 = FUN_004d6460(param_1);
  if (sVar1 == 0) {
    if (*param_2 == 0xff) {
      uVar3 = 0xffffffff;
      pbVar5 = param_2;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar5 != 0);
      sVar4 = ~uVar3 - 1;
    }
    else {
      sVar4 = (size_t)*param_2;
    }
    FUN_004d65c0(param_1,sVar4,(char *)(param_2 + 1));
  }
  return;
}


