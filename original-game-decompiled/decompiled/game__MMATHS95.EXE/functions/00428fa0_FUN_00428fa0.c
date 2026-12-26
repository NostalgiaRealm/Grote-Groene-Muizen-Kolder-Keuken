
/* ==== FUN_00428fa0 @ 00428fa0 ==== 
 * signature: undefined __stdcall FUN_00428fa0(byte * param_1, byte * param_2)
 * body: 00428fa0-00429029
 */

void FUN_00428fa0(byte *param_1,byte *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  byte *pbVar4;
  
  if (*param_1 == 0xff) {
    iVar2 = -1;
    pbVar4 = param_1;
    do {
      pbVar4 = pbVar4 + 1;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    } while (*pbVar4 != 0);
    uVar3 = ~(ushort)iVar2 - 1;
  }
  else {
    uVar3 = (ushort)*param_1;
  }
  if (*param_2 == 0xff) {
    iVar2 = -1;
    pbVar4 = param_2;
    do {
      pbVar4 = pbVar4 + 1;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    } while (*pbVar4 != 0);
    uVar1 = ~(ushort)iVar2 - 1;
  }
  else {
    uVar1 = (ushort)*param_2;
  }
  iVar2 = (int)(short)uVar1;
  if (0x104 < (short)uVar3 + iVar2) {
    uVar3 = 0x104 - uVar1;
  }
  FID_conflict__memcpy(param_2 + iVar2 + 1,param_1 + 1,(int)(short)uVar3);
  iVar2 = (short)uVar3 + iVar2;
  param_2[iVar2 + 1] = 0;
  if (0xfe < iVar2) {
    iVar2 = 0xff;
  }
  *param_2 = (byte)iVar2;
  return;
}


