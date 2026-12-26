
/* ==== FUN_1320_05a2 @ 1320:05a2 ==== 
 * signature: undefined __stdcall16far FUN_1320_05a2(void)
 * body: 1320:05a2-1320:05f6
 */

undefined4 __stdcall16far FUN_1320_05a2(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < DAT_1610_0538) {
    piVar3 = (int *)((int)DAT_1610_053a + 4);
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 3;
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_1610_0538);
  }
  if (DAT_1610_0538 == iVar4) {
    return 0;
  }
  puVar1 = (undefined2 *)(iVar4 * 6 + (int)DAT_1610_053a);
  puVar2 = (undefined2 *)(iVar4 * 6 + (int)DAT_1610_053a + 2);
  return CONCAT22(*puVar2,*puVar1);
}


