
/* ==== FUN_004cd020 @ 004cd020 ==== 
 * signature: undefined __stdcall FUN_004cd020(undefined2 * param_1, byte * param_2)
 * body: 004cd020-004cd057
 */

void FUN_004cd020(undefined2 *param_1,byte *param_2)

{
  if (DAT_0050ffa8 != 0) {
    *param_1 = 0xffff;
    FUN_00451970(param_2,DAT_0050ffa8,DAT_0050ffe0);
    return;
  }
  *param_1 = 0;
  return;
}


