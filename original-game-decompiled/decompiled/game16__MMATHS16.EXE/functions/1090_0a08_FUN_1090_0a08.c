
/* ==== FUN_1090_0a08 @ 1090:0a08 ==== 
 * signature: undefined __stdcall16far FUN_1090_0a08(void)
 * body: 1090:0a08-1090:0a38
 */

void __stdcall16far FUN_1090_0a08(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_1080_0886(*(undefined2 *)(param_1 + 0x1c));
    *(undefined2 *)(param_1 + 0x1c) = 0;
  }
  return;
}


