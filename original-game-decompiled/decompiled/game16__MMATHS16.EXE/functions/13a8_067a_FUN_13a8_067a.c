
/* ==== FUN_13a8_067a @ 13a8:067a ==== 
 * signature: undefined __stdcall16far FUN_13a8_067a(void)
 * body: 13a8:067a-13a8:06fc;13a8:06fe-13a8:0704
 */

undefined2 __stdcall16far FUN_13a8_067a(int param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  param_2 = param_1 * 0x18 + param_2;
  if ((*(char *)(param_2 + 0x5e8) == '\x10') && (0 < *(int *)(param_2 + 0x5ea))) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (*(int *)(param_2 + 0x5ea) <= *(int *)(iVar1 + 8)) {
      if ((0 < *(int *)(param_2 + 0x5ec)) &&
         (*(int *)(param_2 + 0x5ec) <=
          *(int *)((int)*DAT_1610_0cc8 +
                   *(int *)(iVar1 + *(int *)(param_2 + 0x5ea) * 0x18 + 8) * 0x166 + 0xe))) {
        iVar1 = FUN_1040_0964(10,*(undefined4 *)(param_2 + 0x5ea));
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}


