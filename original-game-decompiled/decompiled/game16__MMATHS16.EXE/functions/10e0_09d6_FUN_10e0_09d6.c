
/* ==== FUN_10e0_09d6 @ 10e0:09d6 ==== 
 * signature: undefined __stdcall16far FUN_10e0_09d6(void)
 * body: 10e0:09d6-10e0:09f4
 */

void __stdcall16far FUN_10e0_09d6(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0x7f;
  }
  return;
}


