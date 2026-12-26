
/* ==== FUN_00429570 @ 00429570 ==== 
 * signature: undefined __stdcall FUN_00429570(int * param_1, byte * param_2)
 * body: 00429570-004295f6
 */

void FUN_00429570(int *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  
  if (*param_1 != 0x50415448) {
    FUN_00427cc0(param_1,(byte *)0x0,2);
  }
  if (*param_2 == 0xff) {
    uVar1 = 0xffffffff;
    pbVar3 = param_2;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar3 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_2;
  }
  param_2[uVar1 + 1] = 0;
  if (*param_2 == 0xff) {
    uVar1 = 0xffffffff;
    pbVar3 = param_2;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar3 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_2;
  }
  if ((int)uVar1 < 0x100) {
    if (*param_2 == 0xff) {
      iVar2 = -1;
      pbVar3 = param_2;
      do {
        pbVar3 = pbVar3 + 1;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
      } while (*pbVar3 != 0);
      *param_2 = ~(byte)iVar2 - 1;
    }
  }
  else {
    *param_2 = 0xff;
  }
  FUN_00429600(param_1,(char *)(param_2 + 1));
  return;
}


