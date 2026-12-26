
/* ==== FUN_00445470 @ 00445470 ==== 
 * signature: undefined __stdcall FUN_00445470(byte * param_1, undefined2 param_2)
 * body: 00445470-004454f2
 */

void FUN_00445470(byte *param_1,undefined2 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  
  if (*param_1 == 0xff) {
    iVar2 = -1;
    pbVar5 = param_1;
    do {
      pbVar5 = pbVar5 + 1;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    } while (*pbVar5 != 0);
    uVar1 = ~(ushort)iVar2 - 1;
  }
  else {
    uVar1 = (ushort)*param_1;
  }
  bVar4 = (byte)((ushort)param_2 >> 8);
  if (bVar4 == 0) {
    if ((short)uVar1 < 0x104) {
      iVar2 = (int)(short)uVar1;
      param_1[iVar2 + 1] = (byte)param_2;
      iVar3 = iVar2 + 1;
      param_1[iVar2 + 2] = 0;
      if (0xfe < iVar3) {
        iVar3 = 0xff;
      }
      *param_1 = (byte)iVar3;
    }
  }
  else if ((short)uVar1 < 0x103) {
    iVar2 = (int)(short)uVar1;
    param_1[iVar2 + 1] = bVar4;
    iVar3 = iVar2 + 2;
    param_1[iVar2 + 2] = (byte)param_2;
    param_1[iVar2 + 3] = 0;
    if (0xfe < iVar3) {
      iVar3 = 0xff;
    }
    *param_1 = (byte)iVar3;
    return;
  }
  return;
}


