
/* ==== FUN_004de5a0 @ 004de5a0 ==== 
 * signature: undefined __stdcall FUN_004de5a0(uint * param_1, byte * param_2)
 * body: 004de5a0-004de5d2
 */

void FUN_004de5a0(uint *param_1,byte *param_2)

{
  uint uVar1;
  size_t sVar2;
  byte *pbVar3;
  
  if (*param_2 == 0xff) {
    uVar1 = 0xffffffff;
    pbVar3 = param_2;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar3 != 0);
    sVar2 = ~uVar1 - 1;
  }
  else {
    sVar2 = (size_t)*param_2;
  }
  FUN_004f45d0(param_1,param_2 + 1,sVar2);
  return;
}


