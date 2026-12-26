
/* ==== FUN_0040ade0 @ 0040ade0 ==== 
 * signature: int __stdcall FUN_0040ade0(int * param_1)
 * body: 0040ade0-0040aea6
 */

int FUN_0040ade0(int *param_1)

{
  HGLOBAL hMem;
  int iVar1;
  SIZE_T SVar2;
  LPCVOID local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  
  iVar1 = *param_1;
  if (*(short *)(iVar1 + 0xe) == 0xc000) {
    if ((*(int *)(iVar1 + 0x48) != 0) && ((*(byte *)(iVar1 + 0x32) & 0x20) != 0)) {
      SVar2 = 0;
      if (*(int *)(iVar1 + 0x34) == DAT_00518d10) {
        FUN_00401dc0(iVar1,&local_1c,&local_20);
        hMem = GlobalHandle(local_20);
        SVar2 = GlobalSize(hMem);
      }
      iVar1 = FUN_004010e0(*(int *)(iVar1 + 0x48));
      return iVar1 + SVar2;
    }
    if (*(HANDLE *)(iVar1 + 0x3c) != (HANDLE)0x0) {
      iVar1 = GetObjectA(*(HANDLE *)(iVar1 + 0x3c),0x18,local_18);
      if (iVar1 != 0) {
        return local_10 * local_c;
      }
    }
  }
  iVar1 = *param_1;
  if (*(short *)(iVar1 + 6) < *(short *)(iVar1 + 10)) {
    return ((int)*(short *)(iVar1 + 10) - (int)*(short *)(iVar1 + 6)) *
           (*(ushort *)(iVar1 + 4) & 0x3fff);
  }
  return 0;
}


