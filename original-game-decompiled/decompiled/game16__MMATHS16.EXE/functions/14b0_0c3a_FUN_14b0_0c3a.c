
/* ==== FUN_14b0_0c3a @ 14b0:0c3a ==== 
 * signature: undefined __stdcall16far FUN_14b0_0c3a(void)
 * body: 14b0:0c3a-14b0:0cbc
 */

void __stdcall16far FUN_14b0_0c3a(long param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  
  if (param_1 == 0x80) {
    iVar1 = 8;
    do {
      FUN_1180_01f0(param_2 + 4,param_3);
      FUN_10c8_055e(param_2 + 8,param_3);
      param_2 = param_2 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    return;
  }
  if (param_1 == 0x70) {
    iVar1 = 8;
    do {
      FUN_1148_173e(param_2 + 4,param_3);
      FUN_10c8_055e(param_2 + 6,param_3);
      param_2 = param_2 + 0xe;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


