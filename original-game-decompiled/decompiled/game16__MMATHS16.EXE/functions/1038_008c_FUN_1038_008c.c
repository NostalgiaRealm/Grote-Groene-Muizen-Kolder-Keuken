
/* ==== FUN_1038_008c @ 1038:008c ==== 
 * signature: undefined __stdcall16far FUN_1038_008c(void)
 * body: 1038:008c-1038:00b6;1038:00b8-1038:00c3
 */

undefined2 __stdcall16far FUN_1038_008c(undefined2 param_1)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar1 = *(int *)((int)DAT_1610_29f8 + 0x64a);
  if (iVar1 != 0) {
    cVar2 = FUN_1060_0d0e(param_1,*(undefined2 *)((int)DAT_1610_29f8 + 0x648),iVar1);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  uVar3 = FUN_1038_0000(param_1);
  return uVar3;
}


