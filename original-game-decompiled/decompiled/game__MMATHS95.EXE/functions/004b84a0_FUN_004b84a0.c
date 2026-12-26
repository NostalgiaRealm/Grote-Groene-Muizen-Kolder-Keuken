
/* ==== FUN_004b84a0 @ 004b84a0 ==== 
 * signature: undefined4 __stdcall FUN_004b84a0(byte * param_1, byte * param_2, int param_3)
 * body: 004b84a0-004b84f9
 */

undefined4 FUN_004b84a0(byte *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  
  if (*param_1 == 0xff) {
    uVar1 = 0xffffffff;
    pbVar2 = param_1;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if ((int)(param_3 - 1U) < (int)uVar1) {
    uVar1 = param_3 - 1U;
  }
  iVar3 = 0;
  if (0 < (int)uVar1) {
    while( true ) {
      param_1 = param_1 + 1;
      if (*param_1 == 0) break;
      *param_2 = *param_1;
      param_2 = param_2 + 1;
      iVar3 = iVar3 + 1;
      if ((int)uVar1 <= iVar3) {
        *param_2 = 0;
        return 0;
      }
    }
  }
  *param_2 = 0;
  return 0;
}


