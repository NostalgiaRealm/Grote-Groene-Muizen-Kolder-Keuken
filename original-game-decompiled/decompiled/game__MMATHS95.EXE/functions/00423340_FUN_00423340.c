
/* ==== FUN_00423340 @ 00423340 ==== 
 * signature: undefined __stdcall FUN_00423340(int * param_1)
 * body: 00423340-00423414
 */

void FUN_00423340(int *param_1)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  
  sVar2 = *(short *)(DAT_005193e0 + 0x3c);
  sVar3 = *(short *)(DAT_005193e0 + 0x3a);
  sVar7 = 0;
  do {
    iVar6 = (int)sVar7;
    piVar1 = &DAT_0050efe8 + iVar6 * 4;
    *piVar1 = *param_1;
    (&DAT_0050efec)[iVar6 * 4] = param_1[1];
    (&DAT_0050eff0)[iVar6 * 4] = param_1[2];
    (&DAT_0050eff4)[iVar6 * 4] = param_1[3];
    switch(iVar6) {
    case 0:
      (&DAT_0050eff4)[iVar6 * 4] = (&DAT_0050efec)[iVar6 * 4] + (int)sVar3;
      break;
    case 1:
      (&DAT_0050efec)[iVar6 * 4] = (&DAT_0050efec)[iVar6 * 4] + (int)sVar3;
      (&DAT_0050eff4)[iVar6 * 4] = (&DAT_0050eff4)[iVar6 * 4] - (int)sVar3;
      (&DAT_0050eff0)[iVar6 * 4] = (int)sVar2 + *piVar1;
      break;
    case 2:
      (&DAT_0050efec)[iVar6 * 4] = (&DAT_0050eff4)[iVar6 * 4] - (int)sVar3;
      break;
    case 3:
      (&DAT_0050efec)[iVar6 * 4] = (&DAT_0050efec)[iVar6 * 4] + (int)sVar3;
      (&DAT_0050eff4)[iVar6 * 4] = (&DAT_0050eff4)[iVar6 * 4] - (int)sVar3;
      *piVar1 = (&DAT_0050eff0)[iVar6 * 4] - (int)sVar2;
    }
    if (((int)(&DAT_0050eff4)[iVar6 * 4] <= (int)(&DAT_0050efec)[iVar6 * 4]) ||
       (iVar4 = *piVar1, iVar5 = (&DAT_0050eff0)[iVar6 * 4], (&DAT_0050f028)[iVar6] = 1,
       iVar5 <= iVar4)) {
      (&DAT_0050f028)[iVar6] = 0;
    }
    sVar7 = sVar7 + 1;
  } while (sVar7 < 4);
  return;
}


