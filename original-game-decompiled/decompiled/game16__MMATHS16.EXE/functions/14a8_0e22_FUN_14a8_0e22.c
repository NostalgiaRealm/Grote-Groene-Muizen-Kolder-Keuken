
/* ==== FUN_14a8_0e22 @ 14a8:0e22 ==== 
 * signature: undefined __stdcall16far FUN_14a8_0e22(void)
 * body: 14a8:0e22-14a8:0e4c;14a8:0e4e-14a8:0e51
 */

void __stdcall16far FUN_14a8_0e22(long param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  while (puVar1 = param_2, 0 < param_1) {
    if ((undefined4 *)0xfffb < (undefined4 *)param_2) {
      param_2._2_2_ = param_2._2_2_ + 0xd0;
    }
    param_2 = (undefined4 *)CONCAT22(param_2._2_2_,(undefined4 *)param_2 + 1);
    *puVar1 = 0xffffff;
    param_1 = param_1 + -1;
  }
  return;
}


