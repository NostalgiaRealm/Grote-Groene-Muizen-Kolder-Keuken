
/* ==== FUN_1100_0746 @ 1100:0746 ==== 
 * signature: undefined __stdcall16far FUN_1100_0746(void)
 * body: 1100:0746-1100:0754;1100:0756-1100:0781
 */

void __stdcall16far FUN_1100_0746(undefined2 param_1,undefined2 param_2,long param_3)

{
  bool bVar1;
  
  bVar1 = param_3 == -1;
  if ((param_3 == 0) || (param_3 == -4)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_1100_0360();
  }
  DAT_1610_2d6a = 0;
  return;
}


