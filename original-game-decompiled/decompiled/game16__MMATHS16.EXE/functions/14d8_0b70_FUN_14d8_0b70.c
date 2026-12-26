
/* ==== FUN_14d8_0b70 @ 14d8:0b70 ==== 
 * signature: undefined __stdcall16far FUN_14d8_0b70(void)
 * body: 14d8:0b70-14d8:0bc6
 */

void __stdcall16far FUN_14d8_0b70(int param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  
  if (param_1 == -1) {
    param_1 = 0;
  }
  else {
    *(int *)(param_2 + 0x16f0) = param_1;
  }
  if (*(int *)(param_2 + 0x16ee) != param_1) {
    FUN_14d8_0c3a(param_2,param_3);
  }
  if ((param_1 != 0) && (cVar1 = FUN_1030_0000(*(undefined4 *)0x9152), cVar1 == '\0')) {
    return;
  }
  FUN_11b8_2a7c(param_1,param_2,param_3);
  return;
}


