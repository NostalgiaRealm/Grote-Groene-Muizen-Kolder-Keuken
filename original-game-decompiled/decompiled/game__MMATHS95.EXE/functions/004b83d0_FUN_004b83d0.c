
/* ==== FUN_004b83d0 @ 004b83d0 ==== 
 * signature: undefined4 __stdcall FUN_004b83d0(int param_1)
 * body: 004b83d0-004b845b
 */

undefined4 FUN_004b83d0(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x37);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      DAT_005125f0 = *(undefined4 *)(param_1 + 0x2a);
      DAT_00512ac6 = *(int *)(param_1 + 0x2e);
      if (DAT_00512ac6 != 0) {
        DAT_00512ab2 = *(undefined4 *)(DAT_00512ac6 + 0x10);
        DAT_00512ab6 = *(undefined4 *)(DAT_00512ac6 + 0x14);
      }
      DAT_005125b4 = *(undefined4 **)(param_1 + 0x32);
      if (DAT_005125b4 != (undefined4 *)0x0) {
        DAT_005125d4 = *DAT_005125b4;
        return 0;
      }
      DAT_005125d4 = 0;
      return 0;
    }
    if (cVar1 != '\x02') {
      return 0x80040014;
    }
    FUN_004997e0(param_1,*(int **)(DAT_005125f0 + 0x6a));
  }
  return 0;
}


