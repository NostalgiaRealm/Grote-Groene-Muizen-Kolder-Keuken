
/* ==== FUN_100089f0 @ 100089f0 ==== 
 * signature: int __stdcall FUN_100089f0(int param_1)
 * body: 100089f0-10008a3f
 */

int FUN_100089f0(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_100088f0();
  DVar1 = timeGetTime();
  uVar2 = (uint)(((ulonglong)*(uint *)(param_1 + 0x14) *
                 (ulonglong)(DVar1 - *(int *)(param_1 + 0x7c))) / 1000);
  uVar3 = *(uint *)(param_1 + 0x78);
  if (uVar2 <= *(uint *)(param_1 + 0x78)) {
    uVar3 = uVar2;
  }
  return *(int *)(param_1 + 0x60) + uVar3;
}


