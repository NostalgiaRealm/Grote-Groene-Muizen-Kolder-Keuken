
/* ==== FUN_0042a970 @ 0042a970 ==== 
 * signature: uint __stdcall FUN_0042a970(byte * param_1)
 * body: 0042a970-0042a9ce
 */

uint FUN_0042a970(byte *param_1)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  
  if (*param_1 == 0xff) {
    uVar1 = 0xffffffff;
    pbVar3 = param_1;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar3 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  iVar2 = uVar1 - 3;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  if (*param_1 == 0xff) {
    uVar1 = 0xffffffff;
    pbVar3 = param_1;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar3 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  while( true ) {
    if ((int)uVar1 < iVar2) {
      return uVar1 & 0xffff0000;
    }
    if (param_1[uVar1] == 0x2e) break;
    uVar1 = uVar1 - 1;
  }
  return uVar1;
}


