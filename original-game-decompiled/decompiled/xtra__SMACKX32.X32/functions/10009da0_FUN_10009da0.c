
/* ==== FUN_10009da0 @ 10009da0 ==== 
 * signature: int __stdcall FUN_10009da0(int param_1)
 * body: 10009da0-10009dff
 */

int FUN_10009da0(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  
  (*DAT_10019770)();
  iVar3 = *(int *)(param_1 + 0x6c);
  if (iVar3 == 0) {
    return 0;
  }
  DVar1 = timeGetTime();
  uVar2 = DVar1 - iVar3;
  if (uVar2 < *(uint *)(param_1 + 0x70)) {
    iVar3 = (int)(((ulonglong)*(uint *)(param_1 + 0x74) * (ulonglong)uVar2) /
                 (ulonglong)*(uint *)(param_1 + 0x70));
  }
  else {
    iVar3 = *(int *)(param_1 + 0x74);
  }
  return iVar3 + *(int *)(param_1 + 0x60);
}


