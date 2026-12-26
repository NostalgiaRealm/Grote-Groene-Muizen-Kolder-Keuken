
/* ==== FUN_0049f200 @ 0049f200 ==== 
 * signature: uint __stdcall FUN_0049f200(int * param_1, byte * param_2)
 * body: 0049f200-0049f31b
 */

uint FUN_0049f200(int *param_1,byte *param_2)

{
  void *_Src;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  SIZE_T SVar4;
  HGLOBAL hMem;
  LPVOID pvVar5;
  uint local_8;
  
  uVar2 = FUN_0049f160(*(int *)(param_2 + 0x20));
  if (uVar2 != 0) {
    return uVar2;
  }
  if ((*param_2 & 1) != 0) {
    return 0;
  }
  _Src = *(void **)(param_2 + 0x20);
  local_8 = 0xffffffff;
  piVar1 = *(int **)(*param_1 + 0x48);
  piVar3 = (int *)FUN_00486780(piVar1);
  if (piVar3 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*(HGLOBAL *)(*param_1 + 0x4c) == (HGLOBAL)0x0) {
    hMem = GlobalAlloc(2,*(SIZE_T *)((int)_Src + 0x14));
  }
  else {
    SVar4 = GlobalSize(*(HGLOBAL *)(*param_1 + 0x4c));
    if (SVar4 == *(SIZE_T *)((int)_Src + 0x14)) {
      hMem = *(HGLOBAL *)(*param_1 + 0x4c);
      goto LAB_0049f29f;
    }
    GlobalUnlock(*(HGLOBAL *)(*param_1 + 0x4c));
    hMem = GlobalReAlloc(*(HGLOBAL *)(*param_1 + 0x4c),*(SIZE_T *)((int)_Src + 0x14),2);
  }
  *(undefined1 *)(*param_1 + 0x5a) = 2;
LAB_0049f29f:
  if (hMem != (HGLOBAL)0x0) {
    *(HGLOBAL *)(*param_1 + 0x4c) = hMem;
    FID_conflict__memcpy((void *)*piVar3,_Src,0x28);
    *(undefined4 *)*piVar3 = 0x28;
    uVar2 = FUN_004aaad0((int)_Src);
    FID_conflict__memcpy((void *)(*piVar3 + 0x28),(void *)((int)_Src + 0x28),uVar2 << 2);
    pvVar5 = GlobalLock(hMem);
    FUN_004867a0(piVar1,piVar3,(int)pvVar5);
    if (*(short *)(*piVar1 + 0x20) < 9) {
      FUN_00486710(*piVar3,*(int **)(*piVar1 + 0x2a));
    }
    local_8 = 0;
  }
  return local_8;
}


