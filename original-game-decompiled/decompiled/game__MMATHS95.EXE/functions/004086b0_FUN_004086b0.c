
/* ==== FUN_004086b0 @ 004086b0 ==== 
 * signature: undefined4 __stdcall FUN_004086b0(int param_1, short param_2)
 * body: 004086b0-00408740
 */

undefined4 FUN_004086b0(int param_1,short param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  if (DAT_005193a4 == 0) {
    return 0;
  }
  if (*(short *)(param_1 + 0x20) < 2) {
    return 0;
  }
  if (param_2 < 0x10) {
    bVar4 = false;
    if (*(int *)(&DAT_00516bc8 + param_2 * 4) != 0) goto LAB_004086fc;
    if (param_2 < 0x10) {
      return 0;
    }
  }
  if (DAT_00518c58 == 0) {
    return 0;
  }
  bVar4 = DAT_00518c54 == 0;
  if ((!bVar4) && (bVar4 = param_2 == 0x24, !bVar4)) {
    return 0;
  }
LAB_004086fc:
  iVar1 = 6;
  pcVar2 = (char *)(DAT_005193e0 + 0xf2);
  pcVar3 = &DAT_00518798;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    iVar1 = 6;
    bVar4 = true;
    pcVar2 = (char *)(DAT_005193e0 + 0xf8);
    pcVar3 = &DAT_005187a0;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      return 0;
    }
  }
  return 1;
}


