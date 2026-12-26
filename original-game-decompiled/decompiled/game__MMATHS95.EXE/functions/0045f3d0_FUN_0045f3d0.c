
/* ==== FUN_0045f3d0 @ 0045f3d0 ==== 
 * signature: undefined __stdcall FUN_0045f3d0(HWND param_1, int param_2, short param_3, short param_4)
 * body: 0045f3d0-0045f466
 */

void FUN_0045f3d0(HWND param_1,int param_2,short param_3,short param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  HWND pHVar2;
  uint uVar3;
  DWORD DVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined2 local_1e;
  int local_1c;
  int local_18;
  int local_14;
  tagRECT local_10;
  
  bVar1 = FUN_00441f80(param_1,&local_14,&local_1e);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    pHVar2 = GetParent(param_1);
    GetClientRect(param_1,&local_10);
    uVar3 = FUN_00444540(param_1);
    piVar6 = &local_18;
    piVar7 = &local_1c;
    DVar4 = GetWindowLongA(param_1,-0x14);
    uVar5 = GetWindowLongA(param_1,-0x10);
    FUN_0044cdf0((uint)(pHVar2 == DAT_0051439c),&local_10,uVar3,uVar5,DVar4,param_3,param_4,piVar6,
                 piVar7);
    *(int *)(param_2 + 0x18) = local_18;
    *(int *)(param_2 + 0x1c) = local_1c;
  }
  return;
}


