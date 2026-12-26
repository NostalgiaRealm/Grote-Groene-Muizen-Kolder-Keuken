
/* ==== FUN_00508070 @ 00508070 ==== 
 * signature: undefined4 * __stdcall FUN_00508070(void)
 * body: 00508070-00508286
 */

undefined4 * FUN_00508070(void)

{
  int *piVar1;
  short sVar2;
  ushort uVar3;
  UINT UVar4;
  HGLOBAL hMem;
  undefined4 *puVar5;
  HMODULE hInstance;
  BOOL BVar6;
  HWND pHVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  tagWNDCLASSA local_28;
  
  UVar4 = waveOutGetNumDevs();
  if (UVar4 == 0) {
    return (undefined4 *)0x0;
  }
  hMem = GlobalAlloc(0x2042,0x15aa);
  puVar5 = GlobalLock(hMem);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0050a8c0((undefined1 *)puVar5,0x15aa);
    puVar9 = &DAT_0051bb10;
    puVar10 = puVar5 + 0x547;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
    puVar9 = &DAT_0051bb58;
    puVar10 = (undefined4 *)((int)puVar5 + 0x155e);
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    FUN_00508fb0((int)puVar5);
    FUN_00509280((int)puVar5);
    FUN_00509480((int)puVar5);
    uVar3 = *(ushort *)((int)puVar5 + 0x772);
    *(undefined4 *)((int)puVar5 + 0x14ae) =
         *(undefined4 *)((int)puVar5 + (uint)uVar3 * 0x12 + 0x14c0);
    *(undefined4 *)((int)puVar5 + 0x14b2) =
         *(undefined4 *)((int)puVar5 + (uint)uVar3 * 0x12 + 0x14c4);
    *(undefined4 *)((int)puVar5 + 0x14b6) =
         *(undefined4 *)((int)puVar5 + (uint)uVar3 * 0x12 + 0x14c8);
    *(undefined4 *)((int)puVar5 + 0x14ba) =
         *(undefined4 *)((int)puVar5 + (uint)uVar3 * 0x12 + 0x14cc);
    *(undefined2 *)((int)puVar5 + 0x14be) =
         *(undefined2 *)((int)puVar5 + (uint)uVar3 * 0x12 + 0x14d0);
    sVar2 = *(short *)(puVar5 + 0x52d);
    if (((sVar2 == 0) || (sVar2 == 3)) || (sVar2 == 2)) {
      hInstance = GetModuleHandleA((LPCSTR)0x0);
      BVar6 = GetClassInfoA(hInstance,&DAT_0051b9ec,&local_28);
      if (BVar6 == 0) {
        local_28.style = 0;
        local_28.cbClsExtra = 0;
        local_28.cbWndExtra = 0;
        local_28.lpfnWndProc = FUN_00509420;
        local_28.hIcon = (HICON)0x0;
        local_28.hInstance = hInstance;
        local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
        local_28.hbrBackground = (HBRUSH)0x0;
        local_28.lpszMenuName = (LPCSTR)0x0;
        local_28.lpszClassName = &DAT_0051b9ec;
        RegisterClassA(&local_28);
      }
      pHVar7 = CreateWindowExA(0,&DAT_0051ba28,s_WorldCupFever_0051ba2c,0x8000000,-1000,-1000,1,1,
                               (HWND)0x0,(HMENU)0x0,hInstance,(LPVOID)0x0);
      *(HWND *)((int)puVar5 + 0x1502) = pHVar7;
    }
    sVar2 = FUN_00508c80((int)puVar5,(LPDWORD)((int)puVar5 + 10));
    piVar1 = (int *)((int)puVar5 + 0xe);
    if (sVar2 == 0) {
      *piVar1 = 1;
    }
    else {
      *piVar1 = 0;
    }
    if (*piVar1 == 0) {
      *(undefined4 *)((int)puVar5 + 0x12) = 0xffffffff;
    }
    else {
      *(DWORD *)((int)puVar5 + 0x12) = *(LPDWORD)((int)puVar5 + 10);
    }
    uVar3 = 0;
    if (*(short *)((int)puVar5 + 0x77a) != 0) {
      do {
        uVar11 = (uint)uVar3;
        uVar3 = uVar3 + 1;
        *(undefined4 *)(uVar11 * 0xaa + 0x822 + (int)puVar5) = 0xffffffff;
      } while (uVar3 < *(ushort *)((int)puVar5 + 0x77a));
    }
    *(undefined2 *)(puVar5 + 0x333) = 0;
    *puVar5 = 1;
    GetModuleHandleA((LPCSTR)0x0);
    *(code **)((int)puVar5 + 0x1586) = FUN_0050a780;
    FUN_00509980((int)puVar5);
    return puVar5;
  }
  return (undefined4 *)0x0;
}


