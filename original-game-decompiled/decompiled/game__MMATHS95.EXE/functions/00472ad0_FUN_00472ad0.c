
/* ==== FUN_00472ad0 @ 00472ad0 ==== 
 * signature: undefined __stdcall FUN_00472ad0(int * param_1, short param_2, int param_3)
 * body: 00472ad0-00472bd6
 */

void FUN_00472ad0(int *param_1,short param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  HWND hWnd;
  short sVar4;
  short sVar5;
  short sVar6;
  
  iVar3 = *param_1;
  sVar1 = *(short *)(iVar3 + 0x14);
  sVar2 = *(short *)(iVar3 + 0x16);
  sVar4 = sVar1;
  sVar5 = param_2;
  sVar6 = sVar2;
  if (param_3 != 0) {
    sVar4 = param_2;
    sVar5 = sVar2;
    sVar6 = sVar1;
  }
  if (param_2 != sVar6) {
    hWnd = *(HWND *)(iVar3 + 0x124);
    *(short *)(iVar3 + 0x14) = sVar4;
    *(short *)(*param_1 + 0x16) = sVar5;
    iVar3 = *param_1;
    if (*(int *)(iVar3 + 0x18) == 0x10) {
      sVar6 = *(short *)(iVar3 + 0x12);
      if (*(short *)(iVar3 + 0x12) < *(short *)(iVar3 + 0x14)) {
        sVar6 = *(short *)(iVar3 + 0x14);
      }
      if (*(short *)(iVar3 + 0x16) < sVar6) {
        sVar6 = *(short *)(iVar3 + 0x16);
      }
      *(short *)(iVar3 + 0x12) = sVar6;
      if (sVar4 < sVar5) {
        if (sVar2 <= sVar1) {
          EnableWindow(hWnd,1);
          UpdateWindow(hWnd);
        }
        SetScrollRange(hWnd,2,(int)sVar4,(int)sVar5,1);
        return;
      }
      SetScrollRange(hWnd,2,0,0,0);
      if (sVar1 < sVar2) {
        EnableWindow(hWnd,0);
        UpdateWindow(hWnd);
        return;
      }
    }
    else if (*(int *)(iVar3 + 0x18) != 3) {
      FUN_00472730(param_1,0);
    }
  }
  return;
}


