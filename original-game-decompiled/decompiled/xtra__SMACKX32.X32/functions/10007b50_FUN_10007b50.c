
/* ==== FUN_10007b50 @ 10007b50 ==== 
 * signature: undefined4 __cdecl FUN_10007b50(int param_1, int param_2)
 * body: 10007b50-10007bfa
 */

undefined4 __cdecl FUN_10007b50(int param_1,int param_2)

{
  LPCSTR lpString;
  int iVar1;
  uint uVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  lpString = (LPCSTR)(iVar1 + 0xfe);
  local_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  (**(code **)(**(int **)(iVar1 + 0x24) + 0x44))(*(int **)(iVar1 + 0x24),&local_8,lpString,0x7f);
  if (*(HWND *)(iVar1 + 0x7c) != (HWND)0x0) {
    SetWindowTextA(*(HWND *)(iVar1 + 0x7c),lpString);
  }
  uVar2 = *(uint *)(iVar1 + 0x54);
  if (*lpString == '\0') {
    if (uVar2 == 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0x80800000;
      return 0;
    }
    if ((uVar2 & 1) != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0x80400000;
    }
  }
  else if (uVar2 != 0x80000000) {
    if ((uVar2 & 0x800000) != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
      return 0;
    }
    if ((uVar2 & 0x400000) != 0) {
      *(undefined4 *)(iVar1 + 0x54) = 1;
      return 0;
    }
  }
  return 0;
}


