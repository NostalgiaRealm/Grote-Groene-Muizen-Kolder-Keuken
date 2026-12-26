
/* ==== FUN_10e8_1690 @ 10e8:1690 ==== 
 * signature: undefined __stdcall16far FUN_10e8_1690(void)
 * body: 10e8:1690-10e8:16c8;10e8:16ca-10e8:16d9
 */

void __stdcall16far FUN_10e8_1690(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  
  lVar1 = FUN_10e8_1654(param_2,param_3);
  if (lVar1 != 0) {
    *param_1 = 9;
    *(int *)((undefined4 *)param_1 + 1) = (int)lVar1;
    *(undefined2 *)((int)(undefined4 *)param_1 + 6) = (int)((ulong)lVar1 >> 0x10);
    return;
  }
  *param_1 = 4;
  return;
}


