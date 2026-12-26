
/* ==== FUN_004f3780 @ 004f3780 ==== 
 * signature: undefined __stdcall FUN_004f3780(byte * param_1, short param_2, short param_3)
 * body: 004f3780-004f3800
 */

void FUN_004f3780(byte *param_1,short param_2,short param_3)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  byte *pbVar4;
  int iVar5;
  
  if (*param_1 == 0xff) {
    iVar1 = -1;
    pbVar4 = param_1;
    do {
      pbVar4 = pbVar4 + 1;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    } while (*pbVar4 != 0);
    uVar2 = ~(ushort)iVar1 - 1;
  }
  else {
    uVar2 = (ushort)*param_1;
  }
  if ((param_2 <= (short)uVar2) && (0 < param_2)) {
    iVar5 = (int)param_2;
    iVar1 = iVar5 + param_3;
    if ((short)uVar2 < iVar1) {
      sVar3 = param_2 + -1;
    }
    else {
      FID_conflict__memcpy
                (param_1 + iVar5,param_1 + iVar1,(((int)(short)uVar2 - (int)param_3) - iVar5) + 1);
      sVar3 = uVar2 - param_3;
    }
    param_1[sVar3 + 1] = 0;
    if (0xfe < sVar3) {
      sVar3 = 0xff;
    }
    *param_1 = (byte)sVar3;
  }
  return;
}


