
/* ==== FUN_00470450 @ 00470450 ==== 
 * signature: undefined __stdcall FUN_00470450(undefined4 param_1, undefined4 param_2, short param_3, short param_4)
 * body: 00470450-0047052a
 */

void FUN_00470450(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  tagRECT local_10;
  
  iVar5 = (int)param_3;
  iVar1 = GetSystemMetrics(0);
  if (iVar5 < iVar1) {
    iVar4 = (int)param_4;
    iVar1 = GetSystemMetrics(1);
    if (iVar4 < iVar1) {
      DAT_00510118 = 0;
      DVar2 = GetWindowLongA(DAT_00514408,-0x10);
      iVar1 = GetSystemMetrics(0);
      iVar3 = GetSystemMetrics(1);
      FUN_00470a40(DVar2,0,(int)(short)((iVar1 - iVar5) / 2),(int)(short)((iVar3 - iVar4) / 2),iVar5
                   ,iVar4,&local_10);
      SetWindowPos(DAT_00514408,(HWND)0x0,local_10.left,local_10.top,local_10.right - local_10.left,
                   local_10.bottom - local_10.top,0x14);
      return;
    }
  }
  DAT_00510118 = 1;
  return;
}


