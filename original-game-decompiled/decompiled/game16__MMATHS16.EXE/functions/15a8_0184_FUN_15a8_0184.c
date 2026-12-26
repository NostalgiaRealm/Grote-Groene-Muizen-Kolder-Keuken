
/* ==== FUN_15a8_0184 @ 15a8:0184 ==== 
 * signature: undefined __stdcall16far FUN_15a8_0184(void)
 * body: 15a8:0184-15a8:01c8
 */

void __stdcall16far FUN_15a8_0184(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  
  if (0 < (int)param_1[4]) {
    *(undefined1 *)((int)param_1 + param_1[4] + 0xb) = 0;
    iVar1 = param_1[4];
    if (0xff < iVar1) {
      iVar1 = 0xff;
    }
    *(char *)(param_1 + 5) = (char)iVar1;
    (*(code *)*param_1)();
  }
  param_1[4] = 0;
  return;
}


