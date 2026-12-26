
/* ==== FUN_004ff6c2 @ 004ff6c2 ==== 
 * signature: DWORD __cdecl FUN_004ff6c2(uint param_1, LONG param_2, DWORD param_3)
 * body: 004ff6c2-004ff736
 */

DWORD __cdecl FUN_004ff6c2(uint param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  HANDLE hFile;
  uint uVar2;
  PLONG lpDistanceToMoveHigh;
  
  if (param_1 < DAT_0051c980) {
    lpDistanceToMoveHigh = (PLONG)0x0;
    hFile = (HANDLE)FUN_00502949(param_1);
    DVar1 = SetFilePointer(hFile,param_2,lpDistanceToMoveHigh,param_3);
    uVar2 = 0;
    if (DVar1 == 0xffffffff) {
      uVar2 = GetLastError();
    }
    if (uVar2 == 0) {
      *(byte *)((int)&DAT_0051c988 + param_1) = *(byte *)((int)&DAT_0051c988 + param_1) & 0xfd;
    }
    else {
      FUN_005029fb(uVar2);
      DVar1 = 0xffffffff;
    }
  }
  else {
    DAT_0051c478 = 9;
    DAT_0051c47c = 0;
    DVar1 = 0xffffffff;
  }
  return DVar1;
}


