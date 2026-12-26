
/* ==== FUN_0042fe10 @ 0042fe10 ==== 
 * signature: undefined __stdcall FUN_0042fe10(uint * param_1)
 * body: 0042fe10-0042fe85
 */

void FUN_0042fe10(uint *param_1)

{
  if (param_1 != (uint *)0x0) {
    FUN_00401360(param_1);
    FUN_0042fdf0(*param_1);
    FUN_00410cf0((undefined4 *)(*param_1 + 8));
    FUN_00410cf0((undefined4 *)(*param_1 + 0xc));
    FUN_00410cf0((undefined4 *)(*param_1 + 0x12b4));
    FUN_00410cf0((undefined4 *)(*param_1 + 0x148c));
    FUN_00410cf0(&param_1);
  }
  return;
}


