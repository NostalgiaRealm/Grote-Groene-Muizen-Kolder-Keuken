
/* ==== FUN_00423d80 @ 00423d80 ==== 
 * signature: undefined4 __stdcall FUN_00423d80(undefined4 param_1, char param_2)
 * body: 00423d80-00423de9
 */

undefined4 FUN_00423d80(undefined4 param_1,char param_2)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_004010c0(param_1);
  if (iVar3 == 0) {
    return 0;
  }
  uVar2 = FUN_0040ec10((short)*(char *)(iVar3 + 0xe));
  if ((char)uVar2 == '\0') {
    return 0;
  }
  if ((param_2 != '\0') && ((*(byte *)(iVar3 + 0xc) & 4) == 0)) {
    return 0;
  }
  bVar1 = FUN_0041ebe0(param_1);
  if (!bVar1) {
    return 0;
  }
  if (*(int **)(iVar3 + 0x10) == (int *)0x0) {
    return 0;
  }
  uVar4 = FUN_00415cc0(*(int **)(iVar3 + 0x10));
  return uVar4;
}


