
/* ==== FUN_1260_08d4 @ 1260:08d4 ==== 
 * signature: undefined __stdcall16far FUN_1260_08d4(void)
 * body: 1260:08d4-1260:0915
 */

void __stdcall16far FUN_1260_08d4(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    FUN_1260_08aa(param_1,param_2);
    if (*(long *)(param_1 + 0x9c) != 0) {
      FUN_1130_0c7c(*(undefined4 *)(param_1 + 0x9c));
    }
    FUN_1138_005a(param_1,param_2);
  }
  return;
}


