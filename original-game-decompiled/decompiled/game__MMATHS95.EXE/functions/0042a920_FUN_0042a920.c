
/* ==== FUN_0042a920 @ 0042a920 ==== 
 * signature: int __stdcall FUN_0042a920(int param_1, int * param_2)
 * body: 0042a920-0042a96c
 */

int FUN_0042a920(int param_1,int *param_2)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  pbVar2 = (byte *)FUN_0042a0b0(param_2);
  uVar3 = FUN_0042a970(pbVar2);
  bVar1 = FUN_0042af50(param_2);
  iVar4 = (int)bVar1;
  if ((iVar4 == 0) && ((short)uVar3 < 1)) {
    iVar4 = FUN_00437660(param_1,param_2);
  }
  return iVar4;
}


