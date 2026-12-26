
/* ==== FUN_0043ac60 @ 0043ac60 ==== 
 * signature: undefined4 __stdcall FUN_0043ac60(void)
 * body: 0043ac60-0043acc7
 */

undefined4 FUN_0043ac60(void)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  char *pcVar4;
  bool bVar5;
  
  if (DAT_005189a0 == 0) {
    return 0;
  }
  bVar5 = *(short *)(DAT_00512fec + 6) == 0;
  if (*(short *)(DAT_00512fec + 6) < 0) {
    if (*(short *)**(undefined4 **)(DAT_00512fec + 0x3a) == 2) {
      return 0;
    }
    psVar1 = (short *)**(undefined4 **)(DAT_00512fec + 0x3a) + 10;
    bVar5 = false;
  }
  else {
    psVar1 = (short *)(DAT_00512fec + 0x3a);
  }
  iVar2 = 8;
  psVar3 = psVar1;
  pcVar4 = DAT_00514578;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = (char)*psVar3 == *pcVar4;
    psVar3 = (short *)((int)psVar3 + 1);
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (!bVar5) {
    iVar2 = 8;
    pcVar4 = DAT_005145cc;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = (char)*psVar1 == *pcVar4;
      psVar1 = (short *)((int)psVar1 + 1);
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (!bVar5) {
      return 1;
    }
  }
  return 0;
}


