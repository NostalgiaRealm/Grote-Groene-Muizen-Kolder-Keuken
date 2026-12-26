
/* ==== FUN_10006680 @ 10006680 ==== 
 * signature: undefined4 __cdecl FUN_10006680(int param_1, int param_2)
 * body: 10006680-10006729
 */

undefined4 __cdecl FUN_10006680(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  tagPOINT local_2c;
  int local_24;
  undefined4 local_20;
  tagMSG local_1c;
  
  iVar2 = 0;
  local_2c.x = 0;
  local_2c.y = 0;
  local_24 = 0;
  local_20 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x7c) != 0) {
    iVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
    while (iVar2 != 0) {
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
      iVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
    }
    GetCursorPos(&local_2c);
    FUN_10005bb0(param_1);
    iVar2 = local_2c.x - local_24;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,iVar2,param_2 + 0xc);
  return 0;
}


