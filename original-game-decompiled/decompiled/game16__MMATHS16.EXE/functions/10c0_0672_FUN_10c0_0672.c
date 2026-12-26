
/* ==== FUN_10c0_0672 @ 10c0:0672 ==== 
 * signature: undefined __stdcall16far FUN_10c0_0672(void)
 * body: 10c0:0672-10c0:06c3
 */

void __stdcall16far FUN_10c0_0672(undefined2 param_1,undefined4 *param_2,int param_3)

{
  if ((param_3 != 0 || param_2 != (undefined4 *)0x0) && (param_2[1] != 0)) {
    param_2[0x51] = param_2[0x51] + 1;
    if (param_2[0x51] == 1) {
      FUN_1010_0446(0,param_2[1]);
    }
    *param_2 = CONCAT22((int)((ulong)*(undefined4 *)param_2[1] >> 0x10),
                        (int)*(undefined4 *)param_2[1] + 0x40);
  }
  return;
}


