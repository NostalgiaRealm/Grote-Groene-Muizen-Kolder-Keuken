
/* ==== FUN_00508290 @ 00508290 ==== 
 * signature: undefined __stdcall FUN_00508290(int * param_1)
 * body: 00508290-00508388
 */

void FUN_00508290(int *param_1)

{
  short sVar1;
  HGLOBAL pvVar2;
  uint uVar3;
  ushort uVar4;
  
  FUN_00508000((int)param_1);
  if (((short)param_1[0x52d] == 0) || ((short)param_1[0x52d] == 3)) {
    FUN_0050a6c0((int)param_1);
    Sleep(0x3c);
  }
  sVar1 = (short)param_1[0x52d];
  if (((sVar1 == 0) || (sVar1 == 3)) || (sVar1 == 2)) {
    FUN_00508ca0((int)param_1);
  }
  FUN_005083a0(param_1,1);
  FUN_005083a0(param_1,0);
  uVar3 = 0;
  do {
    uVar4 = (short)uVar3 + 1;
    FUN_00508b30(param_1,(int *)((int)param_1 + uVar3 * 0x38 + 0xcce));
    uVar3 = (uint)uVar4;
  } while (uVar4 < 0x24);
  if (param_1[0x543] != 0) {
    FUN_00509960((int)param_1);
  }
  uVar4 = 0;
  if ((short)param_1[0xb] != 0) {
    do {
      uVar3 = (uint)uVar4;
      uVar4 = uVar4 + 1;
      FUN_00509870(*(undefined4 *)((int)param_1 + 0x16),(int)(param_1 + uVar3 * 0x1d + 0xc));
    } while (uVar4 < *(ushort *)(param_1 + 0xb));
  }
  if (*(int *)((int)param_1 + 0xe) != 0) {
    FUN_00508c60((int)param_1,*(DWORD *)((int)param_1 + 10));
  }
  DestroyWindow(*(HWND *)((int)param_1 + 0x1502));
  pvVar2 = GlobalHandle(param_1);
  GlobalUnlock(pvVar2);
  pvVar2 = GlobalHandle(param_1);
  GlobalFree(pvVar2);
  return;
}


