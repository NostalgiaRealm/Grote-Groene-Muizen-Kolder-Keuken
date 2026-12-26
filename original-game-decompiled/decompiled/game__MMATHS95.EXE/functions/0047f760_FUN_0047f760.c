
/* ==== FUN_0047f760 @ 0047f760 ==== 
 * signature: undefined __stdcall FUN_0047f760(HDC param_1, short * param_2, undefined4 * param_3)
 * body: 0047f760-0047f7d0
 */

void FUN_0047f760(HDC param_1,short *param_2,undefined4 *param_3)

{
  ushort uVar1;
  short sVar2;
  HBITMAP ho;
  ushort *puVar3;
  int iVar4;
  int local_30 [4];
  ushort local_20 [16];
  
  puVar3 = (ushort *)*param_3;
  sVar2 = 0;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    iVar4 = (int)sVar2;
    sVar2 = sVar2 + 1;
    local_20[iVar4] = ~uVar1;
  } while (sVar2 < 0x10);
  ho = CreateBitmap(0x10,0x10,1,1,local_20);
  FUN_004018d0(param_2,local_30);
  FUN_00494d50(param_1,ho,local_30,0,1,0xcc0020);
  DeleteObject(ho);
  return;
}


