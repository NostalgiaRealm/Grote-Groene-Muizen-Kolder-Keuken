
/* ==== FUN_0044cf00 @ 0044cf00 ==== 
 * signature: undefined __stdcall FUN_0044cf00(int param_1)
 * body: 0044cf00-0044cf78
 */

void FUN_0044cf00(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x6e) == '\0') {
    iVar1 = FUN_00404b50();
    FUN_0044a950(param_1,1,1,*(ushort *)(**(int **)(param_1 + 0x82) + 0x14) & 0x4000);
    iVar2 = FUN_00404b50();
    if (iVar2 == param_1) {
      FUN_0044aac0(iVar1,param_1,~DAT_00518034 & 1);
    }
    if (*(char *)(param_1 + 0x6e) == '\0') {
      return;
    }
  }
  iVar1 = FUN_00404b50();
  if ((iVar1 == param_1) && ((*(byte *)(**(int **)(param_1 + 0x82) + 0x15) & 0x80) == 0)) {
    SetFocus(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10));
  }
  return;
}


