
/* ==== FUN_00485780 @ 00485780 ==== 
 * signature: HBITMAP __stdcall FUN_00485780(HANDLE param_1)
 * body: 00485780-00485858
 */

HBITMAP FUN_00485780(HANDLE param_1)

{
  int iVar1;
  UINT UVar2;
  uint uVar3;
  BITMAPINFO *lpbmi;
  HBITMAP pHVar4;
  DWORD *pDVar5;
  BITMAPINFO *pBVar6;
  undefined4 *local_58;
  undefined1 local_54 [20];
  undefined4 *local_40;
  uint local_3c [3];
  ushort local_2e;
  uint local_28;
  UINT local_1c;
  
  lpbmi = (BITMAPINFO *)0x0;
  pHVar4 = (HBITMAP)0x0;
  iVar1 = GetObjectA(param_1,0x54,local_54);
  if (iVar1 != 0) {
    iVar1 = 0;
    if (local_2e < 0x10) {
      iVar1 = local_1c << 2;
    }
    lpbmi = (BITMAPINFO *)FUN_0040e030(iVar1 + local_3c[0]);
    if (lpbmi == (BITMAPINFO *)0x0) {
      return (HBITMAP)0x0;
    }
    pDVar5 = local_3c;
    pBVar6 = lpbmi;
    for (uVar3 = local_3c[0] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      (pBVar6->bmiHeader).biSize = *pDVar5;
      pDVar5 = pDVar5 + 1;
      pBVar6 = (BITMAPINFO *)&(pBVar6->bmiHeader).biWidth;
    }
    for (local_3c[0] = local_3c[0] & 3; local_3c[0] != 0; local_3c[0] = local_3c[0] - 1) {
      *(char *)&(pBVar6->bmiHeader).biSize = (char)*pDVar5;
      pDVar5 = (DWORD *)((int)pDVar5 + 1);
      pBVar6 = (BITMAPINFO *)((int)&(pBVar6->bmiHeader).biSize + 1);
    }
    if (((0xf < local_2e) ||
        (UVar2 = FUN_00438f50(0,0,param_1,local_1c,lpbmi->bmiColors), UVar2 != 0)) &&
       (pHVar4 = CreateDIBSection(DAT_005193e4,lpbmi,0,&local_58,(HANDLE)0x0,0),
       pHVar4 != (HBITMAP)0x0)) {
      for (uVar3 = local_28 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *local_58 = *local_40;
        local_40 = local_40 + 1;
        local_58 = local_58 + 1;
      }
      for (local_28 = local_28 & 3; local_28 != 0; local_28 = local_28 - 1) {
        *(undefined1 *)local_58 = *(undefined1 *)local_40;
        local_40 = (undefined4 *)((int)local_40 + 1);
        local_58 = (undefined4 *)((int)local_58 + 1);
      }
    }
  }
  if (lpbmi != (BITMAPINFO *)0x0) {
    FUN_0040dd20((uint)lpbmi);
  }
  return pHVar4;
}


