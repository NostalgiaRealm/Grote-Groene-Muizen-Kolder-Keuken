
/* ==== FUN_10f8_1f6c @ 10f8:1f6c ==== 
 * signature: undefined __stdcall16far FUN_10f8_1f6c(void)
 * body: 10f8:1f6c-10f8:1fe8
 */

undefined2 __stdcall16far FUN_10f8_1f6c(uint param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if (*(uint *)((int)DAT_1610_2a68 + 4) <= param_1) {
    return 0;
  }
  iVar1 = param_1 * 0xee + (int)DAT_1610_2a68;
  if (*(int *)(iVar1 + 10) == 0) {
    if (*(int *)(iVar1 + 0x20) != 0) {
      if (*(int *)(iVar1 + 8) != 1) {
        return 1;
      }
      (*DAT_1610_2b10)();
      return 1;
    }
  }
  else if (*(int *)(iVar1 + 0x2e) != 0) {
    if (*(int *)(iVar1 + 8) != 1) {
      return 1;
    }
    *(undefined2 *)(iVar1 + 0x2e) = 0;
    return 1;
  }
  FUN_11c8_0760();
  return 1;
}


