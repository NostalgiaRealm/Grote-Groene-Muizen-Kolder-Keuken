
/* ==== FUN_004069b0 @ 004069b0 ==== 
 * signature: undefined __stdcall FUN_004069b0(void)
 * body: 004069b0-00406a16
 */

void FUN_004069b0(void)

{
  char cVar1;
  undefined *local_4;
  
  if (DAT_00512d18 != (undefined *)0x0) {
    FUN_00401700(&local_4);
    FUN_00401750(DAT_00512d18);
    cVar1 = FUN_00406790((short *)&DAT_00512570,(int)DAT_00512d18,DAT_00512606);
    if (cVar1 == '\0') {
      FUN_00404f10((short *)((int)&DAT_00512578 + 2));
      if (DAT_00512d18 == DAT_00512ac6) {
        FUN_00407ab0();
      }
    }
    FUN_00401750(local_4);
  }
  return;
}


