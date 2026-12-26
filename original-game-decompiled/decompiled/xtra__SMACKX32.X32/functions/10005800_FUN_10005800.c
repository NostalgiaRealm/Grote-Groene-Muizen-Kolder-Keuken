
/* ==== FUN_10005800 @ 10005800 ==== 
 * signature: undefined4 __cdecl FUN_10005800(int param_1, int param_2)
 * body: 10005800-10005ba2
 */

undefined4 __cdecl FUN_10005800(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  HWND pHVar5;
  BOOL BVar6;
  int iVar7;
  undefined3 extraout_var;
  DWORD DVar8;
  uint uVar9;
  undefined4 local_50;
  DWORD local_4c;
  HWND local_48;
  int local_44;
  int local_40;
  tagRECT local_3c;
  tagRECT local_2c;
  tagMSG local_1c;
  
  local_50 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar1 + 0x48) != 0) && (*(int *)(iVar1 + 0x3c) != 0)) {
    if (DAT_1001722c == 0) {
      DAT_100191e8 = *(undefined4 *)(iVar1 + 0x7c);
    }
    else {
      DAT_100191e8 = *(undefined4 *)(DAT_1001722c + 0x470);
    }
    DAT_10019600 = (HWND)FUN_10004d70(param_1);
    pHVar5 = GetParent(DAT_10019600);
    while (pHVar5 != (HWND)0x0) {
      DAT_10019600 = GetParent(DAT_10019600);
      pHVar5 = GetParent(DAT_10019600);
    }
    DAT_100195f8 = SetWindowLongA(DAT_10019600,-4,0x100055f0);
    local_48 = SetCapture(DAT_10019600);
    *(undefined2 *)(iVar1 + 0x94) = 0;
    uVar9 = *(uint *)(*(int *)(iVar1 + 0x48) + 0xc);
    if (uVar9 < *(uint *)(iVar1 + 0x4c)) {
      *(uint *)(iVar1 + 0x4c) = uVar9;
    }
    uVar9 = *(uint *)(*(int *)(iVar1 + 0x48) + 0xc);
    if (uVar9 < *(uint *)(iVar1 + 0x50)) {
      *(uint *)(iVar1 + 0x50) = uVar9;
    }
    if (*(int *)(*(int *)(iVar1 + 0x48) + 0x374) != *(int *)(iVar1 + 0x4c)) {
      _SmackGoto_8(*(int *)(iVar1 + 0x48),*(int *)(iVar1 + 0x4c));
    }
    if (*(HWND *)(iVar1 + 0x7c) != (HWND)0x0) {
      GetClientRect(*(HWND *)(iVar1 + 0x7c),&local_3c);
      GetWindowRect(*(HWND *)(iVar1 + 0x7c),&local_2c);
      DAT_100195f0 = ((local_3c.left - local_3c.right) - local_2c.left) + local_2c.right;
      DAT_100195f4 = ((local_3c.top - local_3c.bottom) - local_2c.top) + local_2c.bottom;
      FUN_10005bb0(param_1);
      if (*(int *)(iVar1 + 0x84) == 0) {
        iVar7 = *(int *)(iVar1 + 0x3c);
joined_r0x1000597d:
        if (iVar7 != 0) {
          iVar7 = *(int *)(iVar1 + 0x3c);
          if (((*(int *)(iVar7 + 0xc) == 0) && (*(int *)(iVar1 + 0x5c) != -0x80000000)) &&
             (DAT_10017238 == 0)) {
            SetWindowPos(*(HWND *)(iVar1 + 0x7c),(HWND)0x0,*(int *)(iVar1 + 0x58) + local_44,
                         local_40 + *(int *)(iVar1 + 0x5c),
                         (uint)*(ushort *)(iVar7 + 0x10) + DAT_100195f0,
                         (uint)*(ushort *)(iVar7 + 0x14) + DAT_100195f4,0);
          }
          if ((*(int *)(iVar1 + 0x6c) == 0) && (*(int *)(iVar1 + 0x84) != 0)) {
            *(undefined4 *)(iVar1 + 0x6c) = 2;
          }
          if (*(short *)(iVar1 + 0x92) == 0) {
            *(undefined2 *)(iVar1 + 0x92) = 1;
          }
          DAT_10017784 = 0;
          local_4c = timeGetTime();
          do {
            while (BVar6 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1), BVar6 != 0) {
              if (local_1c.message == 0x12) goto LAB_10005aaa;
              TranslateMessage(&local_1c);
              DispatchMessageA(&local_1c);
            }
            if (*(short *)(iVar1 + 0x92) == 2) break;
            if ((*(byte *)(iVar1 + 0x90) & 4) != 0) {
              iVar7 = *(int *)(iVar1 + 0x3c);
              if (*(int *)(iVar7 + 0xc) == 0) {
                pHVar5 = GetForegroundWindow();
                uVar9 = (uint)(pHVar5 == *(HWND *)(iVar7 + 0x464));
              }
              else {
                uVar9 = *(uint *)(iVar7 + 0x460);
              }
              if (uVar9 == 0) break;
            }
            iVar7 = _SmackWait_4(*(int *)(iVar1 + 0x48));
          } while ((iVar7 != 0) ||
                  (bVar4 = FUN_10005c80(param_1), CONCAT31(extraout_var,bVar4) != 0));
        }
      }
      else if ((*(int *)(iVar1 + 0x3c) != 0) && (*(int *)(iVar1 + 0x40) != 0)) {
        iVar7 = *(int *)(iVar1 + 0x44);
        goto joined_r0x1000597d;
      }
LAB_10005aaa:
      DVar8 = timeGetTime();
      *(DWORD *)(iVar1 + 0x98) = DVar8 - local_4c;
      if ((*(int *)(iVar1 + 0x40) == 0) || (*(int *)(iVar1 + 0x44) == 0)) {
        *(undefined4 *)(iVar1 + 0x84) = 0;
      }
      iVar7 = *(int *)(*(int *)(iVar1 + 0x48) + 0x374);
      iVar2 = *(int *)(*(int *)(iVar1 + 0x48) + 0xc);
      *(undefined4 *)(iVar1 + 0x4c) = 1;
      if (iVar2 != iVar7) {
        *(int *)(iVar1 + 0x4c) = iVar7;
      }
      *(undefined4 *)(iVar1 + 0x50) = 0xfffffffe;
      if (*(short *)(iVar1 + 0x92) != 2) {
        *(undefined4 *)(iVar1 + 0x50) = 0xffffffff;
      }
      *(undefined2 *)(iVar1 + 0x92) = 0;
      if (*(int *)(*(int *)(iVar1 + 0x48) + 0x374) == 0) {
        if (*(int *)(iVar1 + 0x50) != -2) {
          piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x24);
          (**(code **)(*piVar3 + 0x58))(piVar3,1,param_2 + 0xc);
          goto LAB_10005b77;
        }
      }
      else if (*(int *)(iVar1 + 0x50) != -2) {
        piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar3 + 0x58))(piVar3,0,param_2 + 0xc);
        goto LAB_10005b77;
      }
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar3 + 0x58))(piVar3,2,param_2 + 0xc);
      goto LAB_10005b77;
    }
  }
  local_50 = 0x8004000a;
LAB_10005b77:
  SetWindowLongA(DAT_10019600,-4,DAT_100195f8);
  SetCapture(local_48);
  return local_50;
}


