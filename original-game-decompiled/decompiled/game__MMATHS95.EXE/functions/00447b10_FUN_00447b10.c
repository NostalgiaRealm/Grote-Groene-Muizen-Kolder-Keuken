
/* ==== FUN_00447b10 @ 00447b10 ==== 
 * signature: undefined __stdcall FUN_00447b10(HWND param_1)
 * body: 00447b10-00447c08
 */

void FUN_00447b10(HWND param_1)

{
  bool bVar1;
  ushort uVar2;
  undefined3 extraout_var;
  BOOL BVar3;
  int local_24;
  undefined1 local_20 [12];
  undefined2 local_14;
  tagRECT local_10;
  
  bVar1 = FUN_00441f80(param_1,&local_24,(undefined2 *)0x0);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return;
  }
  BVar3 = IsWindowVisible(param_1);
  uVar2 = (ushort)(BVar3 != 0);
  if ((BVar3 == 0) && (BVar3 = IsIconic(DAT_00514408), BVar3 != 0)) {
    uVar2 = (ushort)*(byte *)(local_24 + 0x6e);
  }
  FUN_00444650(local_24,uVar2);
  if (*(char *)(local_24 + 0x6e) == '\0') {
    if (*(int **)(local_24 + 0x18) == (int *)0x0) {
      return;
    }
    uVar2 = FUN_004016d0((ushort *)(**(int **)(local_24 + 0x18) + 2));
    if ((char)uVar2 != '\0') {
      return;
    }
  }
  GetWindowRect(param_1,&local_10);
  FUN_0040e080(*(int **)(local_24 + 0x72),(undefined2)local_10.left,(undefined2)local_10.top,
               (undefined2)local_10.right,(undefined2)local_10.bottom);
  GetClientRect(param_1,(LPRECT)local_20);
  ClientToScreen(param_1,(LPPOINT)local_20);
  ClientToScreen(param_1,(LPPOINT)(local_20 + 8));
  FUN_0040e080(*(int **)(local_24 + 0x76),local_20._0_2_,local_20._4_2_,local_20._8_2_,local_14);
  FUN_00447870(local_24);
  return;
}


