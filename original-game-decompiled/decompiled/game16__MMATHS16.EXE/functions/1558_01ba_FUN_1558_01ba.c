
/* ==== FUN_1558_01ba @ 1558:01ba ==== 
 * signature: undefined __stdcall16far FUN_1558_01ba(void)
 * body: 1558:01ba-1558:020a
 */

void __stdcall16far FUN_1558_01ba(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar1 = (int)DAT_1610_29f0;
  if (*(int *)(iVar1 + 4) == *param_1) {
    *param_1 = 0;
    return;
  }
  if ((*(char *)(iVar1 + 0x4e) != '\0') && (*(int *)(iVar1 + 0x50) == *param_1)) {
    *param_1 = 0;
    uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    param_1[1] = param_1[1] +
                 (*(int *)((int)DAT_1610_29f0 + 0x52) - *(int *)((int)DAT_1610_29f0 + 0x54));
  }
  return;
}


