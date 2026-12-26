
/* ==== FUN_0049dd00 @ 0049dd00 ==== 
 * signature: undefined4 * __stdcall FUN_0049dd00(int * param_1, int param_2, short * param_3, short * param_4)
 * body: 0049dd00-0049dfa6
 */

undefined4 * FUN_0049dd00(int *param_1,int param_2,short *param_3,short *param_4)

{
  int iVar1;
  undefined4 uVar2;
  BOOL BVar3;
  undefined4 *puVar4;
  uint uVar5;
  HWND pHVar6;
  RECT local_64;
  RECT local_54;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  RECT local_34;
  RECT local_24;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_64.left = (LONG)param_3[1];
  local_64.right = (LONG)param_3[3];
  local_64.top = (LONG)*param_3;
  local_64.bottom = (LONG)param_3[2];
  local_54.left = (LONG)param_4[1];
  local_54.right = (LONG)param_4[3];
  local_54.top = (LONG)*param_4;
  local_54.bottom = (LONG)param_4[2];
  iVar1 = *param_1;
  if ((*(int *)(**(int **)(param_2 + 0x82) + 0x10) != *(int *)(iVar1 + 0x36)) ||
     (*(int *)(iVar1 + 0x3a) == 0)) {
    FUN_0049da70(param_1);
    *(undefined4 *)(*param_1 + 0x36) = *(undefined4 *)(**(int **)(param_2 + 0x82) + 0x10);
    iVar1 = *param_1;
    pHVar6 = FUN_0049dbf0(*(short *)(iVar1 + 0x3e),*(HWND *)(iVar1 + 0x36),&local_54.left);
    *(HWND *)(iVar1 + 0x3a) = pHVar6;
    if (*(int *)(*param_1 + 0x3a) != 0) {
      local_14 = 0;
      local_10 = local_64.left - local_54.left;
      local_8 = local_64.right - local_64.left;
      local_c = local_64.top - local_54.top;
      local_4 = local_64.bottom - local_64.top;
      uVar5 = FUN_0049ea30(*(short *)(*param_1 + 0x3e),0x842,0x50002,(DWORD_PTR)&local_14);
      if (uVar5 == 0) {
        SetWindowWord(*(HWND *)(*param_1 + 0x3a),2,*(WORD *)(*param_1 + 0x3e));
      }
    }
    uVar2 = *(undefined4 *)(param_3 + 2);
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x26) = *(undefined4 *)param_3;
    *(undefined4 *)(iVar1 + 0x2a) = uVar2;
    uVar2 = *(undefined4 *)(param_4 + 2);
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x2e) = *(undefined4 *)param_4;
    *(undefined4 *)(iVar1 + 0x32) = uVar2;
    return (undefined4 *)(iVar1 + 0x2e);
  }
  local_24.left = (LONG)*(short *)(iVar1 + 0x28);
  local_24.right = (LONG)*(short *)(iVar1 + 0x2c);
  local_24.top = (LONG)*(short *)(iVar1 + 0x26);
  local_24.bottom = (LONG)*(short *)(iVar1 + 0x2a);
  local_34.left = (LONG)*(short *)(iVar1 + 0x30);
  local_34.right = (LONG)*(short *)(iVar1 + 0x34);
  local_34.top = (LONG)*(short *)(iVar1 + 0x2e);
  local_34.bottom = (LONG)*(short *)(iVar1 + 0x32);
  BVar3 = EqualRect(&local_24,&local_64);
  if ((BVar3 != 0) &&
     (puVar4 = (undefined4 *)EqualRect(&local_34,&local_54), puVar4 != (undefined4 *)0x0)) {
    return puVar4;
  }
  MoveWindow(*(HWND *)(*param_1 + 0x3a),local_54.left,local_54.top,local_54.right - local_54.left,
             local_54.bottom - local_54.top,0);
  local_44 = 0;
  local_3c = 0;
  local_38 = 0;
  local_40 = *(undefined4 *)(*param_1 + 0x3a);
  uVar5 = FUN_0049ea30(*(short *)(*param_1 + 0x3e),0x841,0x10002,(DWORD_PTR)&local_44);
  if (uVar5 == 0) {
    local_14 = 0;
    local_10 = local_64.left - local_54.left;
    local_8 = local_64.right - local_64.left;
    local_c = local_64.top - local_54.top;
    local_4 = local_64.bottom - local_64.top;
    FUN_0049ea30(*(short *)(*param_1 + 0x3e),0x842,0x50002,(DWORD_PTR)&local_14);
    uVar2 = *(undefined4 *)(param_3 + 2);
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x26) = *(undefined4 *)param_3;
    *(undefined4 *)(iVar1 + 0x2a) = uVar2;
    uVar2 = *(undefined4 *)(param_4 + 2);
    iVar1 = *param_1;
    puVar4 = (undefined4 *)(iVar1 + 0x2e);
    *puVar4 = *(undefined4 *)param_4;
    *(undefined4 *)(iVar1 + 0x32) = uVar2;
    return puVar4;
  }
  puVar4 = (undefined4 *)DestroyWindow(*(HWND *)(*param_1 + 0x3a));
  *(undefined4 *)(*param_1 + 0x3a) = 0;
  return puVar4;
}


