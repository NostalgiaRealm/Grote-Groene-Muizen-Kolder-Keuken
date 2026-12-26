
/* ==== FUN_0050a630 @ 0050a630 ==== 
 * signature: undefined __stdcall FUN_0050a630(LPVOID param_1)
 * body: 0050a630-0050a6b5
 */

void FUN_0050a630(LPVOID param_1)

{
  HANDLE hThread;
  MMRESULT MVar1;
  
  if (*(short *)((int)param_1 + 0x14b4) == 3) {
    MVar1 = timeSetEvent((uint)*(ushort *)((int)param_1 + 0x14b6),
                         (uint)*(ushort *)((int)param_1 + 0x14b8),FUN_0050a710,(DWORD_PTR)param_1,1)
    ;
    *(MMRESULT *)((int)param_1 + 0x14fe) = MVar1;
    return;
  }
  *(undefined4 *)((int)param_1 + 0x1592) = 0;
  hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0x800,FUN_0050a5a0,param_1,0,
                         (LPDWORD)((int)param_1 + 0x158e));
  *(HANDLE *)((int)param_1 + 0x158a) = hThread;
  if (hThread != (HANDLE)0x0) {
    SetThreadPriority(hThread,0xf);
    return;
  }
  *(LPDWORD)((int)param_1 + 0x158e) = 0;
  return;
}


