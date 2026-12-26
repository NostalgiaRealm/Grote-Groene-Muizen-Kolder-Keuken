
/* ==== FUN_004746a0 @ 004746a0 ==== 
 * signature: undefined __stdcall FUN_004746a0(undefined4 param_1)
 * body: 004746a0-00474755
 */

void FUN_004746a0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uStack_6c;
  char acStack_68 [40];
  undefined4 auStack_40 [4];
  char acStack_24 [36];
  
  if (DAT_0051a9bc == 0) {
    DAT_0051a9c0 = FUN_004d1850();
    DAT_0051a9bc = 1;
  }
  if ((DAT_0051a9c0 != 0) && (iVar2 = (*DAT_0051a9ac)(param_1), iVar2 != 0)) {
    FUN_0045ba30(2,(undefined4 *)acStack_68,&uStack_6c,(undefined4 *)&stack0xffffff90);
    FUN_0045ad00(auStack_40);
    auStack_40[0] = uStack_6c;
    uVar3 = 0xffffffff;
    pcVar5 = acStack_68;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar6 + -uVar3;
    pcVar6 = acStack_24;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    (*DAT_0051a9b8)(iVar2,auStack_40);
    (*DAT_0051a9b4)(param_1,iVar2);
  }
  return;
}


