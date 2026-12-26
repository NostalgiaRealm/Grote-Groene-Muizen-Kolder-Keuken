
/* ==== FUN_0041d430 @ 0041d430 ==== 
 * signature: undefined __stdcall FUN_0041d430(int param_1)
 * body: 0041d430-0041d5d8
 */

void FUN_0041d430(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  bool bVar6;
  ushort local_2;
  
  if (DAT_00511078 == '\0') {
    FUN_004d50b0(param_1,(byte *)(param_1 + 0x1a),(short *)(param_1 + 0x14));
    return;
  }
  sVar3 = 0;
  local_2 = 0;
  sVar4 = *(short *)(param_1 + 0x10);
  pbVar2 = (byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8));
  if (sVar4 < 1) {
    uVar5 = 0;
  }
  else {
    do {
      uVar5 = (&DAT_005105e4)[*pbVar2];
      if ((uVar5 & 0x2000) == 0) break;
      if ((int)DAT_00510ba4 == (uint)*pbVar2) {
        sVar4 = sVar4 + -1;
        pbVar2 = pbVar2 + 1;
        *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
        if (sVar4 < 1) break;
      }
      sVar4 = sVar4 + -1;
      pbVar2 = pbVar2 + 1;
    } while (0 < sVar4);
  }
  if ((((uVar5 & 0x1000) == 0) && (0 < sVar4)) &&
     ((bVar1 = *pbVar2, bVar1 != 0x2d || ((sVar4 < 2 || (pbVar2[1] != 0x2d)))))) {
    bVar6 = (uVar5 & 0x4000) != 0;
    local_2 = (ushort)bVar6;
    sVar3 = 1;
    pbVar2 = pbVar2 + 1;
    sVar4 = sVar4 + -1;
    *(byte *)(param_1 + 0x1b) = bVar1;
    if ((uVar5 & 0x8000) == 0) {
      for (; 0 < sVar4; sVar4 = sVar4 + -1) {
        uVar5 = (&DAT_005105e4)[*pbVar2];
        if ((uVar5 & 0xb000) == 0) {
LAB_0041d56d:
          if ((uVar5 & 0x4000) != 0) {
            local_2 = local_2 + 1;
          }
          sVar3 = sVar3 + 1;
          if (sVar3 < 0x105) {
            *(byte *)(sVar3 + 0x1a + param_1) = *pbVar2;
          }
        }
        else {
          if ((int)DAT_00510ba4 != (uint)*pbVar2) {
LAB_0041d53d:
            if (((*pbVar2 == 0x2d || *pbVar2 == 0x2b) && (bVar6)) &&
               ((pbVar2[-1] == 0x65 || (pbVar2[-1] == 0x45)))) goto LAB_0041d56d;
            break;
          }
          sVar4 = sVar4 + -1;
          pbVar2 = pbVar2 + 1;
          *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
          if (sVar4 < 1) goto LAB_0041d53d;
        }
        pbVar2 = pbVar2 + 1;
      }
    }
  }
  if (0x103 < sVar3) {
    sVar3 = 0x104;
  }
  *(undefined1 *)(sVar3 + 0x1b + param_1) = 0;
  if (0xfe < sVar3) {
    sVar3 = 0xff;
  }
  *(char *)(param_1 + 0x1a) = (char)sVar3;
  *(ushort *)(param_1 + 0x14) = local_2;
  *(int *)(param_1 + 8) = (int)pbVar2 - **(int **)(param_1 + 4);
  *(int *)(param_1 + 0x10) = (int)sVar4;
  return;
}


