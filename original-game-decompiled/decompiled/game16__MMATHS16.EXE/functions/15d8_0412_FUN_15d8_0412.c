
/* ==== FUN_15d8_0412 @ 15d8:0412 ==== 
 * signature: undefined __stdcall16near FUN_15d8_0412(void)
 * body: 15d8:0412-15d8:043c
 */

void FUN_15d8_0412(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  bool bVar2;
  
  for (; puVar1 = param_3, param_2 != 0 || param_1 != 0; param_2 = param_2 - (uint)bVar2) {
    param_3 = (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)param_3 + 1);
    *puVar1 = 0;
    bVar2 = param_1 == 0;
    param_1 = param_1 + -1;
  }
  return;
}


