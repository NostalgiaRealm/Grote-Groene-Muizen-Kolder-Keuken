
/* ==== FUN_00426440 @ 00426440 ==== 
 * signature: undefined __stdcall FUN_00426440(ushort param_1, ushort param_2)
 * body: 00426440-0042676f
 */

void FUN_00426440(ushort param_1,ushort param_2)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  tagMSG local_1c;
  
  piVar1 = *(int **)(DAT_005145c4 + 2);
  while (piVar1 != (int *)0x0) {
    if ((param_2 & *(ushort *)(&DAT_00516ae8 + (uint)*(ushort *)((int)piVar1 + 6) * 4)) != 0) {
      return;
    }
    if ((*(ushort *)(&DAT_00516ae8 + (uint)*(ushort *)((int)piVar1 + 6) * 4) & param_1) == 0) {
      piVar1 = (int *)*piVar1;
    }
    else {
      FUN_0044e4c0(piVar1);
      piVar1 = *(int **)(DAT_005145c4 + 2);
    }
  }
  if (((param_1 & 2) == 0) || ((param_1 & 4) == 0)) {
    if ((param_1 & 2) == 0) {
      if ((param_1 & 4) != 0) {
        do {
          BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x202,0x202,1);
        } while (BVar3 != 0);
        do {
          BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x205,0x205,1);
        } while (BVar3 != 0);
        iVar2 = PeekMessageA(&local_1c,(HWND)0x0,0x208,0x208,1);
        while (iVar2 != 0) {
          iVar2 = PeekMessageA(&local_1c,(HWND)0x0,0x208,0x208,1);
        }
      }
    }
    else {
      do {
        BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x201,0x201,1);
      } while (BVar3 != 0);
      do {
        BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x204,0x204,1);
      } while (BVar3 != 0);
      do {
        BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x207,0x207,1);
      } while (BVar3 != 0);
    }
  }
  else {
    iVar2 = PeekMessageA(&local_1c,(HWND)0x0,0x201,0x209,1);
    while (iVar2 != 0) {
      iVar2 = PeekMessageA(&local_1c,(HWND)0x0,0x201,0x209,1);
    }
  }
  if (((param_1 & 8) == 0) || ((param_1 & 0x10) == 0)) {
    if ((param_1 & 8) == 0) {
      if ((param_1 & 0x10) != 0) {
        do {
          BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x101,0x101,1);
        } while (BVar3 != 0);
        do {
          BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x102,0x102,1);
        } while (BVar3 != 0);
        do {
          BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x103,0x103,1);
        } while (BVar3 != 0);
        do {
          BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x105,0x105,1);
        } while (BVar3 != 0);
        do {
          BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x106,0x106,1);
        } while (BVar3 != 0);
        BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x107,0x107,1);
        if (BVar3 != 0) {
          do {
            BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x107,0x107,1);
          } while (BVar3 != 0);
          return;
        }
      }
    }
    else {
      do {
        BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x100,0x100,1);
      } while (BVar3 != 0);
      do {
        BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x102,0x102,1);
      } while (BVar3 != 0);
      do {
        BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x103,0x103,1);
      } while (BVar3 != 0);
      do {
        BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x104,0x104,1);
      } while (BVar3 != 0);
      do {
        BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x106,0x106,1);
      } while (BVar3 != 0);
      do {
        BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x107,0x107,1);
      } while (BVar3 != 0);
    }
  }
  else {
    BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x100,0x108,1);
    if (BVar3 != 0) {
      do {
        BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0x100,0x108,1);
      } while (BVar3 != 0);
      return;
    }
  }
  return;
}


