
/* ==== FUN_14a8_0e52 @ 14a8:0e52 ==== 
 * signature: undefined __stdcall16far FUN_14a8_0e52(void)
 * body: 14a8:0e52-14a8:0e7d
 */

void __stdcall16far FUN_14a8_0e52(long param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  
  while (puVar1 = param_2, 0 < param_1) {
    if ((undefined2 *)0xfffd < (undefined2 *)param_2) {
      param_2._2_2_ = param_2._2_2_ + 0xd0;
    }
    param_2 = (undefined2 *)CONCAT22(param_2._2_2_,(undefined2 *)param_2 + 1);
    *puVar1 = 0x7fff;
    param_1 = param_1 + -1;
  }
  return;
}


