
/* ==== FUN_10d8_0d60 @ 10d8:0d60 ==== 
 * signature: undefined __stdcall16far FUN_10d8_0d60(void)
 * body: 10d8:0d60-10d8:0d7e
 */

void __stdcall16far FUN_10d8_0d60(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 0x80;
  }
  return;
}


