
/* ==== FUN_0045b490 @ 0045b490 ==== 
 * signature: int __stdcall FUN_0045b490(int * param_1)
 * body: 0045b490-0045b4c9
 */

int FUN_0045b490(int *param_1)

{
  if (*param_1 == 0) {
    *param_1 = (int)(&DAT_00514520 + (uint)DAT_0051810c * 4);
    DAT_0051810c = DAT_0051810c + 1;
    if (0xf < DAT_0051810c) {
      DAT_0051810c = 0x10;
    }
  }
  return *param_1;
}


