
/* ==== FUN_00480c60 @ 00480c60 ==== 
 * signature: undefined __stdcall FUN_00480c60(int * param_1, int * param_2)
 * body: 00480c60-00480d8c
 */

void FUN_00480c60(int *param_1,int *param_2)

{
  HBITMAP hbit;
  bool bVar1;
  int iVar2;
  LONG LVar3;
  uint cb;
  HGLOBAL hMem;
  HBITMAP local_20;
  LPVOID local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  hMem = (HGLOBAL)0x0;
  bVar1 = false;
  local_20 = (HBITMAP)0x0;
  local_1c = (LPVOID)0x0;
  hbit = *(HBITMAP *)(*param_1 + 0x3c);
  iVar2 = GetObjectA(hbit,0x18,local_18);
  if (iVar2 == 0) {
    *(undefined4 *)(*param_2 + 0x34) = 0;
    DeleteObject(hbit);
    *(undefined4 *)(*param_2 + 0x3c) = 0;
    *(undefined4 *)(*param_2 + 0x40) = 0;
  }
  else {
    cb = (local_8 & 0xffff) * local_10 * local_c;
    hMem = FUN_00412910(2,cb);
    if (hMem != (HGLOBAL)0x0) {
      local_1c = GlobalLock(hMem);
      if (local_1c != (LPVOID)0x0) {
        LVar3 = GetBitmapBits(hbit,cb,local_1c);
        if (LVar3 != 0) {
          local_20 = CreateBitmap(local_14,local_10,local_8 & 0xffff,local_8 >> 0x10,local_1c);
          if (local_20 != (HBITMAP)0x0) {
            *(undefined4 *)(*param_2 + 0x34) = *(undefined4 *)(*param_1 + 0x34);
            *(HBITMAP *)(*param_2 + 0x3c) = local_20;
            bVar1 = true;
            FUN_00454c70(*(HDC *)(*param_1 + 0x38),DAT_00518908,0);
          }
        }
      }
    }
  }
  if (local_1c != (LPVOID)0x0) {
    GlobalUnlock(hMem);
  }
  if (hMem != (HGLOBAL)0x0) {
    FUN_0041f1b0(hMem);
  }
  if ((!bVar1) && (local_20 != (HBITMAP)0x0)) {
    DeleteObject(local_20);
  }
  return;
}


