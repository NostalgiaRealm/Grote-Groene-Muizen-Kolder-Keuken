
/* ==== FUN_00471ea0 @ 00471ea0 ==== 
 * signature: int * __stdcall FUN_00471ea0(int * param_1, undefined * param_2, short * param_3, byte * param_4, char param_5, undefined2 param_6, short param_7, short param_8, ushort param_9, undefined4 param_10, HWND param_11)
 * body: 00471ea0-00472471
 */

int * FUN_00471ea0(int *param_1,undefined *param_2,short *param_3,byte *param_4,char param_5,
                  undefined2 param_6,short param_7,short param_8,ushort param_9,undefined4 param_10,
                  HWND param_11)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *extraout_EAX;
  int *unaff_EBX;
  DWORD dwStyle;
  code *pcVar5;
  undefined4 local_232;
  short local_22e;
  short local_22c;
  short local_22a;
  int *local_228;
  code *local_224;
  tagRECT local_220;
  undefined *local_210 [4];
  byte local_200 [256];
  byte local_100;
  byte local_ff [255];
  
  if (param_2 == (undefined *)0x0) {
    return (int *)0x0;
  }
  local_220.bottom = *(undefined4 *)(**(int **)(param_2 + 0x82) + 0x10);
  uVar3 = FUN_00471d60(param_4,(char *)&local_100);
  local_210[0] = (undefined *)CONCAT22(local_210[0]._2_2_,param_9);
  if (((param_9 & 8) == 0) && ((uVar3 & 4) == 0)) {
    local_220.right = DAT_00518068;
  }
  else {
    param_9 = param_9 & 0xfff7;
    local_220.right = DAT_00518078;
  }
  if (param_1 == (int *)0x0) {
    local_228 = FUN_0040ac10(0x128);
    if (local_228 == (int *)0x0) {
      return (int *)0x0;
    }
    *(undefined4 *)*local_228 = *(undefined4 *)(param_2 + 0x8c);
    *(int **)(param_2 + 0x8c) = local_228;
    *(undefined **)(*local_228 + 4) = param_2;
  }
  else {
    local_228 = param_1;
  }
  uVar4 = *(undefined4 *)(param_3 + 2);
  iVar1 = *local_228;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)param_3;
  *(undefined4 *)(iVar1 + 0xc) = uVar4;
  *(char *)(*local_228 + 0x10) = (param_5 == '\0') + -1;
  *(undefined1 *)(*local_228 + 0x11) = 0;
  *(undefined2 *)(*local_228 + 0x12) = param_6;
  *(short *)(*local_228 + 0x14) = param_7;
  *(short *)(*local_228 + 0x16) = param_8;
  *(undefined4 *)(*local_228 + 0x18) = 0;
  *(undefined4 *)(*local_228 + 0x1c) = 0;
  *(undefined4 *)(*local_228 + 0x20) = 0;
  *(undefined4 *)(*local_228 + 0x24) = param_10;
  FUN_0044be90(&local_100,(byte *)(*local_228 + 0x28));
  *(undefined4 *)(*local_228 + 0x124) = 0;
  dwStyle = 0x40000000;
  *(undefined1 *)(*local_228 + 0x122) = 0;
  FUN_004731e0(local_228);
  uVar2 = local_232._2_2_;
  if (param_5 != '\0') {
    dwStyle = 0x50000000;
  }
  local_22c = param_3[3] - param_3[1];
  local_22a = param_3[2] - *param_3;
  local_232 = CONCAT22(local_232._2_2_,(short)param_10) & 0xffff00ff;
  if (param_9 == 0) {
LAB_00472215:
    *(undefined4 *)(*local_228 + 0x18) = 0;
  }
  else if (param_9 == 1) {
    dwStyle = dwStyle | 2;
    *(undefined4 *)(*local_228 + 0x18) = 1;
  }
  else {
    if (param_9 != 2) {
      if (param_9 == 0x10) {
        *(undefined4 *)(*local_228 + 0x18) = 0x10;
        if (local_22a < local_22c) {
          *(byte *)(**(int **)(param_2 + 0x82) + 0x15) =
               *(byte *)(**(int **)(param_2 + 0x82) + 0x15) | 4;
        }
        else {
          dwStyle = dwStyle | 1;
          *(byte *)(**(int **)(param_2 + 0x82) + 0x15) =
               *(byte *)(**(int **)(param_2 + 0x82) + 0x15) | 8;
        }
        local_220.left = (LONG)s_scrollbar_0051829c;
        local_224 = FUN_00474d70;
        local_220.top = (LONG)&DAT_00514268;
        goto LAB_0047223a;
      }
      if (((param_9 & 0xfff0) == 0x30) && (DAT_0051825c != 0)) {
        *(undefined4 *)(*local_228 + 0x18) = 3;
        if (((byte)param_9 & 0xf) == 2) {
          dwStyle = dwStyle | 0x2200212;
        }
        else {
          dwStyle = dwStyle | 0x200013;
        }
        local_220.left = (LONG)s_combobox_00518290;
        local_224 = FUN_00474f80;
        local_220.top = (LONG)&DAT_00514258;
        param_9 = 3;
        local_232 = CONCAT22(uVar2,DAT_00518260);
        goto LAB_0047223a;
      }
      pcVar5 = (code *)FUN_004567a0(3,0x43444546,(short)local_210[0] >> 4,0);
      if (pcVar5 != (code *)0x0) {
        *(code **)(*local_228 + 0x18) = pcVar5;
        local_220.left = (LONG)s_button_005182a8;
        dwStyle = dwStyle | 0xb;
        local_224 = FUN_00474db0;
        *(byte *)(*local_228 + 0x123) = (byte)local_210[0] & 0xf;
        local_220.top = (LONG)&DAT_0051426c;
        local_232 = local_232 | 0xfd00;
        *(undefined1 *)(*local_228 + 0x122) = 1;
        (*pcVar5)(*(undefined1 *)(*local_228 + 0x123),local_228,3,0);
        goto LAB_0047223a;
      }
      goto LAB_00472215;
    }
    dwStyle = dwStyle | 4;
    *(undefined4 *)(*local_228 + 0x18) = 2;
  }
  local_220.left = (LONG)s_button_005182a8;
  local_224 = FUN_0044f1c0;
  local_220.top = (LONG)&DAT_0051426c;
LAB_0047223a:
  if ((char *)local_220.left != (char *)0x0) {
    local_22e = *param_3;
    local_232 = CONCAT22(param_3[1],(undefined2)local_232);
    FUN_00401700(local_210);
    FUN_00401750(param_2);
    FUN_0048e2d0((short *)((int)&local_232 + 2),&local_22e);
    FUN_00401750(local_210[0]);
    if (local_224 == FUN_00474db0) {
      FUN_00471dd0(1,0,(int)&local_228,(int)local_200);
    }
    else {
      uVar3 = FUN_00414b90(local_ff,local_200,(ushort)local_100);
      local_200[uVar3 & 0xffff] = 0;
    }
    if (param_11 == (HWND)0x0) {
      param_11 = CreateWindowExA(0,(LPCSTR)local_220.left,(LPCSTR)local_200,dwStyle,
                                 (int)local_232._2_2_,(int)local_22e,(int)local_22c,(int)local_22a,
                                 (HWND)local_220.bottom,(HMENU)(local_232 & 0xffff),DAT_00514350,
                                 (LPVOID)0x0);
      pcVar5 = SetWindowLongA_exref;
    }
    else {
      SetWindowTextA(param_11,(LPCSTR)local_200);
      pcVar5 = SetWindowLongA_exref;
      SetWindowLongA(param_11,-0xc,local_232 & 0xffff);
    }
    uVar4 = (*pcVar5)(param_11,0xfffffffc,local_224);
    *(undefined4 *)local_220.top = uVar4;
    *(HWND *)(*local_228 + 0x124) = param_11;
  }
  if (param_11 != (HWND)0x0) {
    if (param_9 == 0x10) {
      SetScrollRange(param_11,2,(int)param_7,(int)param_8,0);
    }
    else if (param_9 == 3) {
      SendMessageA(param_11,0x30,local_220.right,0);
      pcVar5 = (code *)FUN_0041b880(0x4d454e55,*(short *)(*local_228 + 0x14));
      if (extraout_EAX != (int *)0x0) {
        FUN_00473fb0((int)param_2,(short)local_232,extraout_EAX,1);
        *(int **)(*local_228 + 0x24) = extraout_EAX;
      }
      *(undefined2 *)(*local_228 + 0x12) = 1;
      *(undefined2 *)(*local_228 + 0x14) = 1;
      uVar2 = (*pcVar5)(param_11,0x146,0,0);
      *(undefined2 *)(*unaff_EBX + 0x16) = uVar2;
      GetClientRect(param_11,&local_220);
      param_3[2] = *param_3 + (short)local_220.bottom;
      param_3[3] = param_3[1] + (short)local_220.right;
      (*pcVar5)(param_11,0x155,1,0);
    }
    else {
      SendMessageA(param_11,0x30,local_220.right,0);
    }
  }
  return local_228;
}


