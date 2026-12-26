
/* ==== FUN_0046f630 @ 0046f630 ==== 
 * signature: undefined __stdcall FUN_0046f630(void)
 * body: 0046f630-0046f701
 */

void FUN_0046f630(void)

{
  undefined1 uVar1;
  undefined *local_4;
  
  uVar1 = *(undefined1 *)(DAT_005125d4 + 0x1702);
  *(undefined1 *)(DAT_005125d4 + 0x1702) = 1;
  FUN_00401700(&local_4);
  FUN_0046f580();
  FUN_00401750(DAT_00512ac6);
  FUN_00405260(0);
  do {
    FUN_00406710((short *)&DAT_00512570);
    FUN_00406a20(&DAT_00512570);
    if (DAT_0051a6a8 != 0) break;
  } while (*(char *)(DAT_005125f0 + 0x397) == '\0');
  if ((DAT_0051a6a8 != 0) || (*(char *)(DAT_005125f0 + 0x397) != '\0')) {
    DAT_00512d0c = 0;
    FUN_004684c0();
    FUN_004333f0();
    if (DAT_00512600 != (int *)0x0) {
      FUN_004f3420(DAT_00512600);
      FUN_004f3450();
      FUN_0042b010((int *)&DAT_00512600);
    }
  }
  FUN_00401750(local_4);
  FUN_0046f600();
  *(undefined1 *)(DAT_005125d4 + 0x1702) = uVar1;
  return;
}


