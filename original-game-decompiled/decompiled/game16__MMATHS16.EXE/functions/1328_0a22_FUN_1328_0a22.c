
/* ==== FUN_1328_0a22 @ 1328:0a22 ==== 
 * signature: undefined __stdcall16far FUN_1328_0a22(void)
 * body: 1328:0a22-1328:0a63
 */

void __stdcall16far FUN_1328_0a22(undefined4 *param_1,undefined2 param_2)

{
  FUN_1328_09e8(CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 0x34));
  *(undefined2 *)((int)*param_1 + 0x34) = DAT_1610_057a;
  *(undefined2 *)((int)DAT_1610_07f2 + 8) = DAT_1610_057c;
  FUN_1010_0478();
  DAT_1610_057a = 0;
  DAT_1610_057c = 0;
  return;
}


