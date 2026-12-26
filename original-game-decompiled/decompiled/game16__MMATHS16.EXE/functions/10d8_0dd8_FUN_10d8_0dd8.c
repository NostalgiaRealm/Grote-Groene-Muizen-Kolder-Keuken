
/* ==== FUN_10d8_0dd8 @ 10d8:0dd8 ==== 
 * signature: undefined __stdcall16far FUN_10d8_0dd8(void)
 * body: 10d8:0dd8-10d8:0e01
 */

void __stdcall16far FUN_10d8_0dd8(int param_1,int param_2,int param_3)

{
  if (param_3 != 0 || param_2 != 0) {
    *(uint *)(param_2 + 6) = *(uint *)(param_2 + 6) & 0xf03f;
    *(uint *)(param_2 + 6) = *(uint *)(param_2 + 6) | param_1 << 6;
  }
  return;
}


