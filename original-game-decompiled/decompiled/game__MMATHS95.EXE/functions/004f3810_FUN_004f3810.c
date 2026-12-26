
/* ==== FUN_004f3810 @ 004f3810 ==== 
 * signature: undefined __stdcall FUN_004f3810(byte * param_1, short param_2, ushort param_3, undefined1 * param_4)
 * body: 004f3810-004f3874
 */

void FUN_004f3810(byte *param_1,short param_2,ushort param_3,undefined1 *param_4)

{
  uint uVar1;
  short sVar2;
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
  if ((short)param_3 < (short)uVar1) {
    uVar1 = (uint)param_3;
  }
  sVar2 = (short)uVar1;
  FID_conflict__memcpy(param_4 + 1,param_1 + param_2,(int)sVar2);
  param_4[(int)sVar2 + 1] = 0;
  if (0xfe < sVar2) {
    uVar1 = 0xff;
  }
  *param_4 = (char)uVar1;
  return;
}


