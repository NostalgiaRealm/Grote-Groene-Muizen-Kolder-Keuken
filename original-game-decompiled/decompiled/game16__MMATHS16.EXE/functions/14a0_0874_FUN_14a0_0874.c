
/* ==== FUN_14a0_0874 @ 14a0:0874 ==== 
 * signature: undefined __cdecl16far FUN_14a0_0874(void)
 * body: 14a0:0874-14a0:0886;14a0:0888-14a0:08b9
 */

undefined1 __cdecl16far FUN_14a0_0874(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_1488_0ae4(DAT_1610_29f0);
  if (cVar1 != '\0') {
    return 1;
  }
  iVar2 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8)) {
    do {
      cVar1 = FUN_13e0_06ca();
      if (cVar1 != '\0') {
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8));
  }
  return 0;
}


