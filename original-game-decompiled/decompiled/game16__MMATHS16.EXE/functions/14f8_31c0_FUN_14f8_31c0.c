
/* ==== FUN_14f8_31c0 @ 14f8:31c0 ==== 
 * signature: undefined __stdcall16far FUN_14f8_31c0(void)
 * body: 14f8:31c0-14f8:31f3
 */

void __stdcall16far FUN_14f8_31c0(int param_1)

{
  int iVar1;
  
  if (param_1 < 3) {
    param_1 = 3;
  }
  iVar1 = 1;
  if (0 < param_1) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 <= param_1);
  }
  FUN_1150_15a6(iVar1 + -1 + (param_1 >> 1),iVar1 + -1);
  return;
}


