
/* ==== FUN_1260_05b8 @ 1260:05b8 ==== 
 * signature: undefined __stdcall16far FUN_1260_05b8(void)
 * body: 1260:05b8-1260:0600
 */

void __stdcall16far FUN_1260_05b8(undefined2 param_1,int param_2,undefined2 param_3)

{
  if (*(long *)(param_2 + 0x9c) != 0) {
    if (*(long *)(param_2 + 0xa0) != 0) {
      FUN_11d8_00fc(*(undefined4 *)(param_2 + 0xa0));
    }
    FUN_1260_0570(**(int **)*(undefined4 *)(param_2 + 0x9c) + 1,param_1,param_2,param_3);
  }
  return;
}


