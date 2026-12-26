
/* ==== FUN_0045c8e0 @ 0045c8e0 ==== 
 * signature: undefined __stdcall FUN_0045c8e0(undefined * param_1)
 * body: 0045c8e0-0045caae
 */

void FUN_0045c8e0(undefined *param_1)

{
  ushort uVar1;
  HWND hWnd;
  short sVar2;
  BOOL BVar3;
  short sVar4;
  short sVar5;
  short local_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  UINT local_38;
  tagRECT local_34;
  RECT local_24;
  undefined4 local_14 [5];
  
  uVar1 = *(ushort *)(**(int **)(param_1 + 0x82) + 0x14);
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  BVar3 = IsIconic(hWnd);
  if (BVar3 == 0) {
    GetClientRect(hWnd,&local_34);
    if ((uVar1 & 0x1000) != 0) {
      FUN_00401700((undefined4 *)&uStack_3c);
      FUN_00401750(param_1);
      FUN_0045dae0(local_14);
      FUN_0041e880();
      sVar5 = ((short)local_34.right - DAT_00518288) + 1;
      sVar4 = ((short)local_34.bottom - DAT_0051828c) + 1;
      local_24.left = (local_34.right - DAT_00518288) + 1;
      local_24.top = (local_34.bottom - DAT_0051828c) + 1;
      local_24.right = local_34.right;
      local_24.bottom = local_34.bottom;
      if (((byte)DAT_005145bc < 4) && (((byte)DAT_005145bc != 3 || (DAT_005145bc._1_1_ < 0x95)))) {
        FillRect(DAT_005193e4,&local_24,DAT_0051967c);
      }
      else {
        local_38 = GetTextAlign(DAT_005193e4);
        SetTextAlign(DAT_005193e4,0);
        DrawFrameControl(DAT_005193e4,&local_24,3,8);
        SetTextAlign(DAT_005193e4,local_38);
      }
      FUN_0045cc10(hWnd,&local_24.left);
      sVar2 = sVar4;
      if ((uVar1 & 0x800) != 0) {
        sVar2 = (short)local_34.top;
      }
      local_3e = sVar5;
      if ((uVar1 & 0x400) != 0) {
        local_3e = (short)local_34.left;
      }
      if (((byte)DAT_005145bc < 4) && (((byte)DAT_005145bc != 3 || (DAT_005145bc._1_1_ < 0x95)))) {
        FUN_004156d0(local_3e,sVar4);
        FUN_0043b340((short)local_34.right,sVar4);
        FUN_004156d0(sVar5,sVar2);
        FUN_0043b340(sVar5,(short)local_34.bottom);
      }
      FUN_0045df10(local_14);
      FUN_00401750((undefined *)CONCAT22(uStack_3a,uStack_3c));
    }
  }
  return;
}


