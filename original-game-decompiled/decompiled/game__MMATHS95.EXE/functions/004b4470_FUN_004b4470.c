
/* ==== FUN_004b4470 @ 004b4470 ==== 
 * signature: undefined4 __stdcall FUN_004b4470(int param_1, int param_2)
 * body: 004b4470-004b44c6
 */

undefined4 FUN_004b4470(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x16fb) != '\0') {
      *(undefined1 *)(param_1 + 0x65d) = 0;
      return 0;
    }
    *(undefined1 *)(param_1 + 0x2d) = 0;
    return 0;
  }
  if (*(char *)(param_1 + 0x16fb) != '\0') {
    *(undefined1 *)(param_1 + 0x65d) = 0x80;
    return 0;
  }
  *(undefined1 *)(param_1 + 0x2d) = 0x80;
  return 0;
}


