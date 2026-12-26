
/* ==== FUN_0045ae00 @ 0045ae00 ==== 
 * signature: undefined __stdcall FUN_0045ae00(void)
 * body: 0045ae00-0045aea3
 */

void FUN_0045ae00(void)

{
  uint uVar1;
  int iVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  BOOL BVar4;
  uint uVar5;
  ushort uVar6;
  undefined1 local_3c [23];
  byte local_25;
  
  FUN_0045ad00(local_3c);
  DAT_0051027c = (ushort)local_25;
  uVar1 = FUN_0045ac00(DAT_0051027c);
  DAT_0051bbdc = (undefined2)uVar1;
  iVar2 = FUN_00451960(DAT_0051027c);
  DAT_0051bbd8 = (undefined2)iVar2;
  uVar1 = FUN_004518b0(DAT_0051027c);
  if ((short)uVar1 != 0) {
    hMem = GlobalAlloc(0x40,0x400);
    *(HGLOBAL *)(&DAT_00510280 + (uVar1 & 0xffff) * 4) = hMem;
    if (hMem != (HGLOBAL)0x0) {
      pvVar3 = GlobalLock(hMem);
      if (pvVar3 != (LPVOID)0x0) {
        uVar6 = 0;
        do {
          BVar4 = IsDBCSLeadByte((BYTE)uVar6);
          uVar5 = (uint)uVar6;
          uVar6 = uVar6 + 1;
          *(BOOL *)((int)pvVar3 + uVar5 * 4) = BVar4;
        } while (uVar6 < 0x100);
      }
      GlobalUnlock(*(HGLOBAL *)(&DAT_00510280 + (uVar1 & 0xffff) * 4));
    }
  }
  return;
}


