
/* ==== _WindowProc@16 @ 10003e40 ==== 
 * signature: uint __stdcall _WindowProc@16(HWND param_1, uint param_2, ushort param_3, int param_4)
 * body: 10003e40-10004197
 */

uint _WindowProc_16(HWND param_1,uint param_2,ushort param_3,int param_4)

{
  int iVar1;
  HDC pHVar2;
  BOOL BVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  tagRECT local_10;
  
                    /* 0x3e40  44  _WindowProc@16 */
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      FUN_100041f0(param_1);
      iVar1 = FUN_10003d40((int)param_1);
      if (iVar1 != 0) {
        GetClientRect(*(HWND *)(*(int *)(iVar1 + 4) + 0x7c),&local_10);
        iVar4 = *(int *)(*(int *)(iVar1 + 4) + 0x48);
        if ((*(uint *)(iVar4 + 8) < (local_10.bottom & 0xffffU)) ||
           (*(uint *)(iVar4 + 4) < (local_10.right & 0xffffU))) {
          pHVar2 = GetDC(*(HWND *)(*(int *)(iVar1 + 4) + 0x7c));
          iVar4 = *(int *)(*(int *)(iVar1 + 4) + 0x48);
          PatBlt(pHVar2,0,*(int *)(iVar4 + 8),*(int *)(iVar4 + 4),local_10.bottom,0x42);
          PatBlt(pHVar2,*(int *)(*(int *)(*(int *)(iVar1 + 4) + 0x48) + 4),0,local_10.right,
                 local_10.bottom,0x42);
          ReleaseDC(*(HWND *)(*(int *)(iVar1 + 4) + 0x7c),pHVar2);
        }
      }
      return 0;
    }
    if (param_2 == 2) {
      PostQuitMessage(0);
      return 0;
    }
  }
  else if (param_2 < 0x47) {
    if (param_2 == 0x46) {
      if ((*(uint *)(param_4 + 0x18) & 2) == 0) {
        *(uint *)(param_4 + 8) =
             (uint)(ushort)(((short)*(undefined4 *)(param_4 + 8) + DAT_10017218 + 1U & 0xfffc) -
                           DAT_10017218);
      }
    }
    else if (param_2 == 0x14) {
      return 1;
    }
  }
  else if (param_2 < 0x103) {
    if (param_2 == 0x102) {
      iVar1 = FUN_10003d40((int)param_1);
      if (((iVar1 != 0) && (iVar4 = FUN_100041a0(param_3,*(int *)(iVar1 + 4)), iVar4 != 0)) &&
         (psVar5 = (short *)(*(int *)(iVar1 + 4) + 0x92), *psVar5 == 1)) {
        *psVar5 = 2;
        *(ushort *)(*(int *)(iVar1 + 4) + 0x94) = param_3;
      }
      return 0;
    }
    if (param_2 == 0x47) {
      if (((*(uint *)(param_4 + 0x18) & 1) == 0) && (iVar1 = FUN_10003d40((int)param_1), iVar1 != 0)
         ) {
        GetClientRect(*(HWND *)(*(int *)(iVar1 + 4) + 0x7c),&local_10);
        iVar4 = *(int *)(*(int *)(iVar1 + 4) + 0x48);
        if ((*(uint *)(iVar4 + 8) < (local_10.bottom & 0xffffU)) ||
           (*(uint *)(iVar4 + 4) < (local_10.right & 0xffffU))) {
          pHVar2 = GetDC(*(HWND *)(*(int *)(iVar1 + 4) + 0x7c));
          iVar4 = *(int *)(*(int *)(iVar1 + 4) + 0x48);
          PatBlt(pHVar2,0,*(int *)(iVar4 + 8),*(int *)(iVar4 + 4),local_10.bottom,0x42);
          PatBlt(pHVar2,*(int *)(*(int *)(*(int *)(iVar1 + 4) + 0x48) + 4),0,local_10.right,
                 local_10.bottom,0x42);
          ReleaseDC(*(HWND *)(*(int *)(iVar1 + 4) + 0x7c),pHVar2);
        }
      }
      BVar3 = IsIconic(param_1);
      if (BVar3 != 0) {
        MoveWindow(param_1,16000,16000,0,0,0);
      }
    }
  }
  else {
    if (param_2 != 0x30f) {
      if (param_2 != 0x311) {
        if ((param_2 == 0x5a78) && (DAT_1001722c != 0)) {
          DAT_10017784 = 1;
        }
        goto LAB_10004171;
      }
      if ((HWND)(uint)param_3 == param_1) {
        return 0;
      }
    }
    iVar1 = FUN_10003d40((int)param_1);
    if (iVar1 != 0) {
      iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x3c);
      if (iVar1 == 0) {
        return 0;
      }
      uVar6 = _SmackBufferSetPalette_4(iVar1);
      return uVar6 & 0xffff;
    }
  }
LAB_10004171:
  uVar6 = DefWindowProcA(param_1,param_2 & 0xffff,(uint)param_3,param_4);
  return uVar6;
}


