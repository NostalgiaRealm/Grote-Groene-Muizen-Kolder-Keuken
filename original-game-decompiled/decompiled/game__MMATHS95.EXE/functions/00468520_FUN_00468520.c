
/* ==== FUN_00468520 @ 00468520 ==== 
 * signature: undefined __stdcall FUN_00468520(void)
 * body: 00468520-004685ae
 */

void FUN_00468520(void)

{
  char cVar1;
  int iVar2;
  
  if ((*(char *)(DAT_005125d4 + 0x1701) == '\0') && (DAT_005125dc == '\0')) {
    FUN_0042f550(DAT_005125d4);
    FUN_00468ea0('\0');
    return;
  }
  iVar2 = FUN_00470240(*(int **)(DAT_005125f0 + 0x8a));
  if (iVar2 != -1) {
    FUN_00470150(*(uint **)(DAT_005125f0 + 0x8a));
    FUN_00450900(&DAT_00512ab2);
  }
  cVar1 = DAT_00512aba;
  FUN_004333f0();
  DAT_005125dc = 0;
  if ((cVar1 == '\0') || (*(int *)(DAT_005125f0 + 0x9a) == 0)) {
    FUN_004651d0();
  }
  FUN_004684c0();
  FUN_00468ea0('\0');
  return;
}


