
/* ==== FUN_10001160 @ 10001160 ==== 
 * signature: LRESULT __stdcall FUN_10001160(HWND param_1, UINT param_2, ushort param_3, LPARAM param_4)
 * body: 10001160-10001265
 */

LRESULT FUN_10001160(HWND param_1,UINT param_2,ushort param_3,LPARAM param_4)

{
  LRESULT LVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (param_2 == 6) {
    SendMessageA(*(HWND *)(DAT_10019820 + 0x464),0x5a78,(uint)param_3,param_4);
    if (param_3 != 0) {
      *(undefined4 *)(DAT_10019820 + 0x460) = 1;
      LVar1 = CallWindowProcA(*(WNDPROC *)(DAT_10019820 + 0x46c),param_1,6,(uint)param_3,param_4);
      if (*(int *)(DAT_10019820 + 8) == 3) {
        puVar3 = *(undefined1 **)(DAT_10019820 + 0x44c);
        puVar4 = *(undefined1 **)(DAT_10019820 + 0x448);
        for (iVar2 = 64000; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        return LVar1;
      }
      FUN_10001270(DAT_10019820);
      return LVar1;
    }
    *(undefined4 *)(DAT_10019820 + 0x460) = 0;
    if (*(int *)(DAT_10019820 + 8) == 3) {
      puVar3 = *(undefined1 **)(DAT_10019820 + 0x448);
      puVar4 = *(undefined1 **)(DAT_10019820 + 0x44c);
      for (iVar2 = 64000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  LVar1 = CallWindowProcA(*(WNDPROC *)(DAT_10019820 + 0x46c),param_1,param_2,(uint)param_3,param_4);
  return LVar1;
}


