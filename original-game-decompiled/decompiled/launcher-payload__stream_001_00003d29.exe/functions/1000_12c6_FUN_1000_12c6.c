
/* ==== FUN_1000_12c6 @ 1000:12c6 ==== 
 * signature: undefined FUN_1000_12c6(void)
 * body: 1000:12c6-1000:1307
 */

void FUN_1000_12c6(void)

{
  char *pcVar1;
  undefined2 in_AX;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  int iVar6;
  undefined2 uVar7;
  
  uVar7 = in_AX;
  FUN_1000_0d12();
  FUN_1000_103b(in_AX);
  pcVar2 = (char *)FUN_1000_1004(uVar7);
  puVar4 = (undefined4 *)0x0;
  if (pcVar2 != (char *)0x0) {
    iVar3 = 9;
    if (*pcVar2 == 'M') {
      iVar3 = 0xf;
    }
    pcVar2 = pcVar2 + iVar3;
    unaff_ES = 0x1018;
    iVar3 = 0x22;
    unaff_DI = pcVar2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar1 = unaff_DI;
      unaff_DI = unaff_DI + 1;
    } while (*pcVar1 != '\r');
    unaff_DI[-1] = '\0';
  }
  uVar7 = 0;
  FATALAPPEXIT(unaff_CS,pcVar2,0x1018);
  FATALEXIT(0x1088,0xff,uVar7);
  iVar3 = (int)((ulong)*puVar4 >> 0x10);
  iVar5 = (int)*puVar4;
  while (iVar3 != 0) {
    iVar6 = *(int *)(iVar5 + 6);
    puVar4 = (undefined4 *)(iVar5 + 0xe);
    iVar5 = iVar6;
    GLOBALUNLOCK(0x1088,iVar6,iVar6,(int)((ulong)*puVar4 >> 0x10),(int)*puVar4,unaff_DI);
    iVar3 = iVar6;
    GLOBALFREE(0x1088);
  }
  return;
}


