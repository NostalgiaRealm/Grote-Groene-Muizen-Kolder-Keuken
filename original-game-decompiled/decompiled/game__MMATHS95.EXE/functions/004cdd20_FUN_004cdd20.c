
/* ==== FUN_004cdd20 @ 004cdd20 ==== 
 * signature: undefined __stdcall FUN_004cdd20(void)
 * body: 004cdd20-004cdd61
 */

void FUN_004cdd20(void)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(DAT_005125f0 + 0x3bd);
  if (*pcVar2 == '\0') {
    cVar1 = FUN_004cd640(DAT_0051a774);
    *pcVar2 = cVar1;
  }
  if ((*(char *)(DAT_005125f0 + 0x3bd) == '\0') && (*(char *)(DAT_005125f0 + 0x47) == '\0')) {
    FUN_00406030(DAT_0051a774);
  }
  return;
}


