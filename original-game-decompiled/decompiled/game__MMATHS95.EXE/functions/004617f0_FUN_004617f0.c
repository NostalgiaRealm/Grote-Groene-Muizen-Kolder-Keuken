
/* ==== FUN_004617f0 @ 004617f0 ==== 
 * signature: undefined4 __stdcall FUN_004617f0(char param_1)
 * body: 004617f0-0046181c
 */

undefined4 FUN_004617f0(char param_1)

{
  do {
    if (*DAT_0050ef70 == param_1) {
      return 1;
    }
    DAT_0050ef70 = DAT_0050ef70 + 1;
  } while (DAT_0050ef70 < DAT_0050ef6c);
  return 0;
}


