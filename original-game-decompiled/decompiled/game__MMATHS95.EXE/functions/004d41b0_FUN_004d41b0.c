
/* ==== FUN_004d41b0 @ 004d41b0 ==== 
 * signature: undefined __stdcall FUN_004d41b0(uint * param_1, int param_2)
 * body: 004d41b0-004d4239
 */

void FUN_004d41b0(uint *param_1,int param_2)

{
  void *_Src;
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  pbVar1 = (byte *)(*param_1 + DAT_0050fffc);
  uVar2 = (uint)*pbVar1;
  bVar4 = (*pbVar1 & 0x80) != 0;
  if (bVar4) {
    uVar2 = (uVar2 & 0xffffff7f) << 8 | (uint)pbVar1[1];
  }
  iVar3 = uVar2 + param_2;
  if (0x7f < iVar3) {
    if (!bVar4) {
      FUN_00435be0(param_1);
      _Src = (void *)(DAT_0050fffc + *param_1);
      FID_conflict__memcpy((void *)((int)_Src + 1),_Src,(*(int *)(*param_1 + 8) - DAT_0050fffc) - 1)
      ;
    }
    *(byte *)(*param_1 + DAT_0050fffc) = (byte)((uint)iVar3 >> 8) | 0x80;
    *(byte *)(*param_1 + 1 + DAT_0050fffc) = (byte)iVar3;
    return;
  }
  *pbVar1 = (byte)iVar3;
  return;
}


