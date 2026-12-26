
/* ==== FUN_0040e3d0 @ 0040e3d0 ==== 
 * signature: char __stdcall FUN_0040e3d0(void)
 * body: 0040e3d0-0040e442
 */

char FUN_0040e3d0(void)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = FUN_00401340();
  cVar1 = '\0';
  if (DAT_0051a798 <= (int)uVar2) {
    DAT_0051a798 = uVar2 + 8;
    cVar1 = FUN_0040e490();
    if (*(char *)(DAT_005125f0 + 0x39d) == '\0') {
      if (cVar1 == '\0') {
        *(undefined1 *)(DAT_005125f0 + 0x3a0) = 0;
      }
      else if (*(char *)(DAT_005125f0 + 0x39f) == '\0') {
        *(undefined1 *)(DAT_005125f0 + 0x3a0) = 1;
      }
      else if (*(char *)(DAT_005125f0 + 0x3a0) != '\0') {
        cVar1 = '\0';
      }
      if (cVar1 != '\0') {
        DAT_005126c4 = 0;
      }
    }
  }
  return cVar1;
}


