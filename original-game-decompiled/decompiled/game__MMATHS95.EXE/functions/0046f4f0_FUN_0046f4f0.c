
/* ==== FUN_0046f4f0 @ 0046f4f0 ==== 
 * signature: bool __stdcall FUN_0046f4f0(void)
 * body: 0046f4f0-0046f521
 */

bool FUN_0046f4f0(void)

{
  undefined1 uVar1;
  
  if (DAT_0051048a != '\0') {
    if (*(char *)(DAT_005125f0 + 0x397) == '\0') {
      FUN_0046f710();
    }
    return *(char *)(DAT_005125f0 + 0x397) == '\0';
  }
  uVar1 = FUN_004aea30();
  return (bool)uVar1;
}


