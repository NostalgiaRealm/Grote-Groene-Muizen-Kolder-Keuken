
/* ==== FUN_0049ac60 @ 0049ac60 ==== 
 * signature: undefined __stdcall FUN_0049ac60(int param_1)
 * body: 0049ac60-0049acb8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049ac60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar1 + 0x16ec) != '\0') {
    FUN_004cfe90('\0');
    FUN_00407db0(*(undefined4 *)(iVar1 + 0x16e8),2);
    *(undefined1 *)(iVar1 + 0x16ec) = 0;
    *(undefined2 *)(iVar1 + 0x16e6) = 0;
    uVar2 = _DAT_0051254c;
    *(undefined4 *)(iVar1 + 0x16de) = _DAT_00512548;
    *(undefined4 *)(iVar1 + 0x16e2) = uVar2;
    uVar2 = FUN_00401030(0);
    FUN_004cfbe0(uVar2);
  }
  return;
}


