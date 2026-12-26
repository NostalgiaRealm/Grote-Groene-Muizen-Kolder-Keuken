
/* ==== FUN_10c8_0a0c @ 10c8:0a0c ==== 
 * signature: undefined __stdcall16far FUN_10c8_0a0c(void)
 * body: 10c8:0a0c-10c8:0a52
 */

void __stdcall16far FUN_10c8_0a0c(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  FUN_1058_0a5e(*(undefined4 *)(param_2 + 0x12));
  *(undefined4 *)(param_2 + 0x12) = param_1;
  if (0 < *(int *)(param_2 + 0x1e)) {
    uVar1 = FUN_1010_0446(0,*(undefined4 *)(param_2 + 0x12));
    *(undefined2 *)(param_2 + 0x16) = (int)uVar1;
    *(undefined2 *)(param_2 + 0x18) = (int)((ulong)uVar1 >> 0x10);
  }
  return;
}


