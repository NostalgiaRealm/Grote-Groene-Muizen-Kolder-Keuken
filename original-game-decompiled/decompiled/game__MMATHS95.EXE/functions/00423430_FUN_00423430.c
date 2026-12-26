
/* ==== FUN_00423430 @ 00423430 ==== 
 * signature: undefined __stdcall FUN_00423430(short * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00423430-00423798
 */

void FUN_00423430(short *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  HRGN pHVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  undefined4 local_14;
  RECT local_10;
  
  uVar1 = DAT_00519364;
  DAT_00519364 = 0;
  if (*(int *)(DAT_00512fec + 0x60) == 0) {
    if (*(int *)(DAT_00512fec + 100) != 0) {
      FUN_004156d0(param_1[1],*param_1);
      FUN_0043b340(param_1[3],*param_1);
      FUN_0043b340(param_1[3],param_1[2]);
      FUN_0043b340(param_1[1],param_1[2]);
      FUN_0043b340(param_1[1],*param_1);
    }
  }
  else {
    FUN_004018d0(param_1,&local_10.left);
    pHVar2 = CreateRectRgnIndirect(&local_10);
    FUN_0048cdf0(pHVar2);
  }
  if ((((-1 < *(short *)(DAT_00512fec + 0x42)) && (*(int *)(DAT_005193e0 + 0x126) != 0)) &&
      (*(int *)(DAT_005193e0 + 0x102) == 0)) && (*(int *)(DAT_005193e0 + 0x106) == 0)) {
    sVar5 = 0xd;
    if (DAT_00518c58 == 0) {
      sVar5 = *(short *)(DAT_005193e0 + 0x3e);
    }
    psVar4 = (short *)(DAT_005193e0 + 0x40);
    if (*psVar4 != sVar5) {
      if (DAT_00518c58 == 0) {
        *psVar4 = *(short *)(DAT_005193e0 + 0x3e);
      }
      else {
        *psVar4 = 0xd;
      }
      SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
    }
    if (*(short *)(DAT_005193e0 + 0x46) != *(short *)(DAT_005193e0 + 0x42)) {
      *(short *)(DAT_005193e0 + 0x46) = *(short *)(DAT_005193e0 + 0x42);
      SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
    }
    psVar4 = (short *)(DAT_005193e0 + 0x3a);
    if (((*psVar4 == 1) && (*(short *)(DAT_005193e0 + 0x3c) == 1)) &&
       (((*(short *)(DAT_005193e0 + 0x3e) == 10 && ((*(byte *)(DAT_005193e0 + 0xfe) & 1) != 0)) ||
        (DAT_005193e4 == DAT_00518878)))) {
      if ((DAT_005192e8 == 0) || (DAT_005193e4 == DAT_00518878)) {
        if (*(short *)(DAT_005193e0 + 0x48) != 0) {
          FUN_0043c800();
        }
        param_4 = param_4 + -1;
        param_5 = param_5 + -1;
        MoveToEx(DAT_005193e4,param_2,param_3,(LPPOINT)0x0);
        LineTo(DAT_005193e4,param_4,param_3);
        LineTo(DAT_005193e4,param_4,param_5);
        LineTo(DAT_005193e4,param_2,param_5);
        LineTo(DAT_005193e4,param_2,param_3);
      }
      else {
        sVar5 = 0;
        FUN_00411700(0,1);
        FUN_00423340(&param_2);
        do {
          iVar3 = (int)sVar5;
          if ((&DAT_0050f028)[iVar3] != 0) {
            PatBlt(DAT_005193e4,(&DAT_0050efe8)[iVar3 * 4],(&DAT_0050efec)[iVar3 * 4],
                   (&DAT_0050eff0)[iVar3 * 4] - (&DAT_0050efe8)[iVar3 * 4],
                   (&DAT_0050eff4)[iVar3 * 4] - (&DAT_0050efec)[iVar3 * 4],0xa50065);
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 4);
      }
    }
    else {
      if (*(char *)(DAT_005193e0 + 0x12f) != '\0') {
        local_14 = *(undefined4 *)psVar4;
        *psVar4 = 1;
        *(undefined2 *)(DAT_005193e0 + 0x3c) = *(undefined2 *)(DAT_005193e0 + 0x3a);
      }
      FUN_00411700(0,1);
      if ((*(byte *)(DAT_005193e0 + 0x49) & 0x80) == 0) {
        FUN_004101f0();
      }
      FUN_00423340(&param_2);
      if ((*DAT_00514584 & 0x80) != 0) {
        sVar5 = 0;
        do {
          iVar3 = (int)sVar5;
          if ((&DAT_0050f028)[iVar3] != 0) {
            FUN_00414740(*(short *)(DAT_005193e0 + 0x3e),-1,(&DAT_0050efe8)[iVar3 * 4],
                         (&DAT_0050efec)[iVar3 * 4],(&DAT_0050eff0)[iVar3 * 4],
                         (&DAT_0050eff4)[iVar3 * 4]);
          }
          sVar5 = sVar5 + 1;
        } while (sVar5 < 4);
      }
      if (*(char *)(DAT_005193e0 + 0x12f) != '\0') {
        *(undefined4 *)(DAT_005193e0 + 0x3a) = local_14;
      }
    }
  }
  DAT_00519364 = uVar1;
  return;
}


