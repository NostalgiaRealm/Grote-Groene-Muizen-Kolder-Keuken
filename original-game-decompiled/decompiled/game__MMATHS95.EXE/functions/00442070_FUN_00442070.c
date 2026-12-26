
/* ==== FUN_00442070 @ 00442070 ==== 
 * signature: int __stdcall FUN_00442070(short param_1, LPVOID param_2, uint param_3)
 * body: 00442070-00442122
 */

int FUN_00442070(short param_1,LPVOID param_2,uint param_3)

{
  short *psVar1;
  short sVar2;
  UINT UVar3;
  int iVar4;
  bool bVar5;
  
  psVar1 = &DAT_00513f70 + param_1;
  sVar2 = *psVar1;
  bVar5 = false;
  if (sVar2 == 0) {
    FUN_00476dd0(1,param_1);
    sVar2 = *psVar1;
    bVar5 = sVar2 == 0;
  }
  if (!bVar5 && -1 < sVar2) {
    iVar4 = 0;
    for (; 0x7000 < (int)param_3; param_3 = param_3 - 0x7000) {
      UVar3 = _lread((int)*psVar1,param_2,0x7000);
      if ((short)UVar3 == -1) {
        return -1;
      }
      param_2 = (LPVOID)((int)param_2 + 0x7000);
      iVar4 = iVar4 + (short)UVar3;
    }
    if (param_3 != 0) {
      UVar3 = _lread((int)*psVar1,param_2,param_3 & 0xffff);
      if ((short)UVar3 == -1) {
        return -1;
      }
      iVar4 = iVar4 + (short)UVar3;
    }
    return iVar4;
  }
  return -1;
}


