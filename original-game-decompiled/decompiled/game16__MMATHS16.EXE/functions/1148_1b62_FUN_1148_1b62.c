
/* ==== FUN_1148_1b62 @ 1148:1b62 ==== 
 * signature: undefined __stdcall16far FUN_1148_1b62(void)
 * body: 1148:1b62-1148:1b80
 */

void __stdcall16far FUN_1148_1b62(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xbf;
  }
  return;
}


