
/* ==== FUN_0042ffc0 @ 0042ffc0 ==== 
 * signature: undefined __stdcall FUN_0042ffc0(void)
 * body: 0042ffc0-0043012a
 */

void FUN_0042ffc0(void)

{
  uint uVar1;
  
  if (*(int **)(DAT_005125f0 + 0x5e) == (int *)0x0) {
    *(undefined1 *)(DAT_005125f0 + 0x45) = 0;
    *(undefined1 *)(DAT_005125f0 + 0x46) = 1;
    *(undefined1 *)(DAT_005125f0 + 0x48) = 0;
    *(undefined1 *)(DAT_005125f0 + 0x49) = 0;
    *(undefined1 *)(DAT_005125f0 + 0x4e) = 0;
    *(undefined1 *)(DAT_005125f0 + 0x4d) = 0;
  }
  else {
    uVar1 = *(uint *)(**(int **)(DAT_005125f0 + 0x5e) + 0xc);
    *(undefined1 *)(DAT_005125f0 + 0x46) = 0;
    *(char *)(DAT_005125f0 + 0x45) = (char)((uVar1 & 0x40) >> 6);
    *(char *)(DAT_005125f0 + 0x47) = '\x01' - ((uVar1 & 0x100) == 0);
    *(char *)(DAT_005125f0 + 0x48) = '\x01' - ((uVar1 & 0x200) == 0);
    *(char *)(DAT_005125f0 + 0x49) = '\x01' - ((uVar1 & 0x400) == 0);
    *(char *)(DAT_005125f0 + 0x4d) = '\x01' - ((uVar1 & 0x2000) == 0);
    *(char *)(DAT_005125f0 + 0x4e) = '\x01' - ((uVar1 & 0x1000) == 0);
    if (*(char *)(DAT_005125f0 + 0x4e) != '\0') {
      FUN_0042f080(*(int **)(DAT_005125f0 + 0x5e),5,(void *)(DAT_005125f0 + 0x50),2);
      FUN_0042f080(*(int **)(DAT_005125f0 + 0x5e),6,(void *)(DAT_005125f0 + 0x52),2);
      FUN_0042f080(*(int **)(DAT_005125f0 + 0x5e),7,(void *)(DAT_005125f0 + 0x54),2);
      FUN_00421870((undefined1 *)(DAT_005125f0 + 0x50));
      FUN_00421870((undefined1 *)(DAT_005125f0 + 0x52));
      FUN_00421870((undefined1 *)(DAT_005125f0 + 0x54));
    }
  }
  *(undefined1 *)(DAT_005125d4 + 0x16fa) = *(undefined1 *)(DAT_005125f0 + 0x45);
  return;
}


