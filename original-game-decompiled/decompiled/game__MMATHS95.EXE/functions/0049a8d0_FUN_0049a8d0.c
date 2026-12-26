
/* ==== FUN_0049a8d0 @ 0049a8d0 ==== 
 * signature: undefined __stdcall FUN_0049a8d0(int param_1)
 * body: 0049a8d0-0049a944
 */

void FUN_0049a8d0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  
  if ((*(char *)(param_1 + 0x16ec) != '\0') && (*(int *)(param_1 + 0x16da) != 0)) {
    cVar1 = FUN_00404fa0();
    if (cVar1 != '\0') {
      iVar3 = FUN_004011d0(*(undefined4 *)(param_1 + 0x16e8));
      if (iVar3 != 0) {
        iVar3 = FUN_004010c0(*(undefined4 *)(param_1 + 0x16e8));
        uVar2 = FUN_0040ec10((short)*(char *)(iVar3 + 0xe));
        if ((char)uVar2 != '\0') {
          FUN_00491820(*(int **)(param_1 + 0x16da));
          return;
        }
      }
      FUN_004334d0(DAT_005125d4,0);
    }
  }
  return;
}


