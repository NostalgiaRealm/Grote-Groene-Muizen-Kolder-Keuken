
/* ==== FUN_100068a0 @ 100068a0 ==== 
 * signature: undefined4 __cdecl FUN_100068a0(int param_1, int param_2)
 * body: 100068a0-10006953
 */

undefined4 __cdecl FUN_100068a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  tagMSG local_1c;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x7c) == 0) {
    (**(code **)(**(int **)(iVar1 + 0x24) + 0x58))(*(int **)(iVar1 + 0x24),0,param_2 + 0xc);
    return 0;
  }
  iVar3 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  while (iVar3 != 0) {
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar3 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  }
  FUN_10005bb0(param_1);
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar2 + 0x58))(piVar2,*(undefined4 *)(iVar1 + 100),param_2 + 0xc);
  return 0;
}


