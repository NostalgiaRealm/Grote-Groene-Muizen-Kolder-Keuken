
/* ==== FUN_10c8_057c @ 10c8:057c ==== 
 * signature: undefined __stdcall16far FUN_10c8_057c(void)
 * body: 10c8:057c-10c8:05ab
 */

undefined2 __stdcall16far FUN_10c8_057c(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    return *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x10);
  }
  return 0;
}


