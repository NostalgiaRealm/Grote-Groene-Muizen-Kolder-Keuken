
/* ==== FUN_004b4370 @ 004b4370 ==== 
 * signature: undefined4 __stdcall FUN_004b4370(int param_1, int param_2)
 * body: 004b4370-004b43ac
 */

undefined4 FUN_004b4370(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < 0x79)) {
    if (*(char *)(param_1 + 0x16fb) != '\0') {
      *(char *)(param_1 + 0x65d) = (char)param_2;
      return 0;
    }
    *(char *)(param_1 + 0x2d) = (char)param_2;
    return 0;
  }
  return 0x80040001;
}


