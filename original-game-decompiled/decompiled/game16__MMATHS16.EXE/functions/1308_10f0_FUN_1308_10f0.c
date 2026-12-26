
/* ==== FUN_1308_10f0 @ 1308:10f0 ==== 
 * signature: undefined __stdcall16far FUN_1308_10f0(void)
 * body: 1308:10f0-1308:1145
 */

void __stdcall16far FUN_1308_10f0(undefined4 *param_1)

{
  if (*(int *)*param_1 == 2) {
    FUN_1308_0da0();
    FUN_1308_0ef2(*param_1,2);
    FUN_1308_0eba(CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 0x14),8);
    FUN_1308_0ef2(CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 0x1e),6);
    FUN_1308_0e36();
  }
  return;
}


