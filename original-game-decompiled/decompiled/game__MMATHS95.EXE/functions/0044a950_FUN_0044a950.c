
/* ==== FUN_0044a950 @ 0044a950 ==== 
 * signature: undefined __stdcall FUN_0044a950(int param_1, int param_2, int param_3, int param_4)
 * body: 0044a950-0044aa40
 */

void FUN_0044a950(int param_1,int param_2,int param_3,int param_4)

{
  HWND hWnd;
  HWND pHVar1;
  int iVar2;
  uint uVar3;
  BOOL BVar4;
  ushort uVar5;
  
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  FUN_00444650(param_1,(short)param_2);
  pHVar1 = GetParent(hWnd);
  iVar2 = FUN_00447810(param_1,1,pHVar1);
  if (iVar2 == 0) {
    pHVar1 = (HWND)0x0;
LAB_0044a9c0:
    if (param_2 != 0) {
      uVar5 = 0x73;
      BVar4 = IsWindowVisible(hWnd);
      if (BVar4 != 0) {
        uVar5 = 0x33;
      }
      goto LAB_0044a9e0;
    }
  }
  else {
    pHVar1 = *(HWND *)(**(int **)(iVar2 + 0x82) + 0x10);
    if (param_2 != 0) {
      uVar3 = GetWindowLongA(hWnd,-0x10);
      if ((uVar3 & 0x80000000) == 0) {
        uVar3 = GetWindowLongA(pHVar1,-0x10);
        if ((uVar3 & 0x80000000) == 0) goto LAB_0044a9c0;
      }
      pHVar1 = (HWND)0x0;
      FUN_004479a0(param_1);
      goto LAB_0044a9c0;
    }
  }
  uVar5 = 0x93;
LAB_0044a9e0:
  if (param_4 == 0) {
    if (pHVar1 != (HWND)0x0) {
      uVar5 = uVar5 | 4;
    }
  }
  else if (((param_2 != 0) && (param_3 != 0)) && (pHVar1 == (HWND)0x0)) {
    uVar5 = uVar5 & 0xffef;
  }
  SetWindowPos(hWnd,pHVar1,0,0,0,0,(uint)uVar5);
  DAT_005196dc = 0;
  FUN_004447a0(2);
  if (param_2 != 0) {
    FUN_00401c80(param_1);
  }
  return;
}


