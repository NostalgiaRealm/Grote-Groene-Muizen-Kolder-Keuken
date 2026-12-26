
/* ==== FUN_00493b60 @ 00493b60 ==== 
 * signature: int __stdcall FUN_00493b60(int param_1)
 * body: 00493b60-00493b88
 */

int FUN_00493b60(int param_1)

{
  if ((short)param_1 == 0) {
    return param_1 >> 0x10;
  }
  if (param_1 < 0) {
    return param_1 + -0x8000 >> 0x10;
  }
  return param_1 + 0x8000 >> 0x10;
}


