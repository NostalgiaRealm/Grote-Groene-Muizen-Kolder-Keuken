
/* ==== FUN_00432f10 @ 00432f10 ==== 
 * signature: undefined __stdcall FUN_00432f10(void)
 * body: 00432f10-00432f95
 */

void FUN_00432f10(void)

{
  undefined *local_4;
  
  if ((((*(char *)(DAT_005125d4 + 0x1701) != '\0') && (DAT_0051a620 == '\0')) &&
      (*(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20) == 8)) &&
     ((DAT_0051a618 != '\0' &&
      (((DAT_0051a624 == '\0' && (DAT_0051a628 == '\0')) || (DAT_0051a62c != '\0')))))) {
    FUN_00401700(&local_4);
    FUN_00401750(DAT_00512ac6);
    FUN_00431d00(1);
    DAT_0051a620 = '\x01';
    FUN_00401750(local_4);
  }
  return;
}


