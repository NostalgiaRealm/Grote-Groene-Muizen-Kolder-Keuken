
/* ==== FUN_004ef5c0 @ 004ef5c0 ==== 
 * signature: uint __stdcall FUN_004ef5c0(byte * param_1, int * param_2, undefined2 * param_3)
 * body: 004ef5c0-004ef643
 */

uint FUN_004ef5c0(byte *param_1,int *param_2,undefined2 *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined3 extraout_var;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  
  iVar5 = 1;
  iVar7 = 1;
  bVar1 = *param_1;
  if (1 < bVar1) {
    do {
      bVar2 = param_1[iVar7];
      if (((bVar2 == 0x5c) || (bVar2 == 0x2f)) || (bVar2 == 0x3a)) {
        iVar5 = iVar7 + 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)bVar1);
  }
  for (; iVar5 <= (int)(uint)bVar1; iVar5 = iVar5 + 1) {
    if (param_1[iVar5] == 0x2e) goto LAB_004ef610;
  }
  if (param_1[iVar5] != 0x2e) {
    return 0;
  }
LAB_004ef610:
  pbVar6 = param_1 + 1;
  iVar5 = lstrcmpiA((LPCSTR)(pbVar6 + iVar5),(LPCSTR)&DAT_0051a894);
  if (iVar5 != 0) {
    cVar3 = FUN_004efe30(pbVar6,param_2,param_3);
    return CONCAT31(extraout_var,cVar3);
  }
  uVar4 = FUN_004efef0((LPCSTR)pbVar6,param_2,param_3);
  return uVar4;
}


