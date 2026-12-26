
/* ==== FUN_00437850 @ 00437850 ==== 
 * signature: undefined __stdcall FUN_00437850(byte * param_1, short param_2, byte * param_3)
 * body: 00437850-00437915
 */

void FUN_00437850(byte *param_1,short param_2,byte *param_3)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  size_t _Size;
  byte *pbVar4;
  int iVar5;
  ushort local_2;
  
  if (*param_3 == 0xff) {
    iVar1 = -1;
    pbVar4 = param_3;
    do {
      pbVar4 = pbVar4 + 1;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    } while (*pbVar4 != 0);
    uVar2 = ~(ushort)iVar1 - 1;
  }
  else {
    uVar2 = (ushort)*param_3;
  }
  if (*param_1 == 0xff) {
    iVar1 = -1;
    pbVar4 = param_1;
    do {
      pbVar4 = pbVar4 + 1;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    } while (*pbVar4 != 0);
    local_2 = ~(ushort)iVar1 - 1;
  }
  else {
    local_2 = (ushort)*param_1;
  }
  iVar1 = (int)(short)uVar2;
  _Size = (size_t)(short)local_2;
  if ((((int)(iVar1 + _Size) < 0x105) && (iVar5 = (int)param_2, iVar5 <= iVar1 + 1)) &&
     (0 < param_2)) {
    FID_conflict__memcpy(param_3 + iVar5 + _Size,param_3 + iVar5,(iVar1 - iVar5) + 1);
    FID_conflict__memcpy(param_3 + iVar5,param_1 + 1,_Size);
    sVar3 = uVar2 + local_2;
    param_3[sVar3 + 1] = 0;
    if (0xfe < sVar3) {
      sVar3 = 0xff;
    }
    *param_3 = (byte)sVar3;
  }
  return;
}


