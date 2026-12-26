
/* ==== FUN_004223a0 @ 004223a0 ==== 
 * signature: undefined __stdcall FUN_004223a0(int param_1, char param_2, short param_3)
 * body: 004223a0-0042244b
 */

void FUN_004223a0(int param_1,char param_2,short param_3)

{
  if (((DAT_00512bc8 == '\0') || (param_3 != 1)) && ((DAT_00512bc9 == '\0' || (param_3 != 2)))) {
    if (param_3 == 1) {
      if ((*(byte *)(DAT_005125d4 + 0x1444) & 0x10) == 0) {
        if (*(short *)(param_1 + 0x64e) != 0) {
          FUN_0041ebe0(*(undefined4 *)(param_1 + 0x64c));
        }
        FUN_00422590(*(undefined4 *)(param_1 + 0x64c),1,param_2);
        return;
      }
    }
    else if (((param_3 == 2) && (DAT_00512d27 != '\0')) &&
            ((*(byte *)(DAT_005125d4 + 0x1444) & 8) == 0)) {
      if (*(short *)(param_1 + 0x652) != 0) {
        FUN_0041ebe0(*(undefined4 *)(param_1 + 0x650));
      }
      FUN_00422590(*(undefined4 *)(param_1 + 0x650),2,param_2);
    }
  }
  return;
}


