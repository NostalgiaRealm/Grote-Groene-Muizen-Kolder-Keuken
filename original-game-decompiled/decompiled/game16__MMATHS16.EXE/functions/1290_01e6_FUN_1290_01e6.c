
/* ==== FUN_1290_01e6 @ 1290:01e6 ==== 
 * signature: undefined __stdcall16far FUN_1290_01e6(void)
 * body: 1290:01e6-1290:0237
 */

void __stdcall16far
FUN_1290_01e6(undefined2 param_1,undefined2 param_2,long param_3,undefined4 param_4)

{
  char cVar1;
  
  if (param_3 != 0) {
    cVar1 = FUN_1180_0822();
    if (cVar1 != '\0') {
      FUN_1170_105c(param_2,param_3,param_4);
      return;
    }
  }
  FUN_10c8_01b4();
  if (param_3 != 0) {
    FUN_1180_06c6(param_3,param_4);
  }
  return;
}


