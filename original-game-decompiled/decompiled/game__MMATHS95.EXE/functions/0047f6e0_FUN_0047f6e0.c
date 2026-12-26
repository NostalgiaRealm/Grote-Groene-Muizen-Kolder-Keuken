
/* ==== FUN_0047f6e0 @ 0047f6e0 ==== 
 * signature: undefined __stdcall FUN_0047f6e0(HDC param_1, short * param_2, undefined4 * param_3)
 * body: 0047f6e0-0047f759
 */

void FUN_0047f6e0(HDC param_1,short *param_2,undefined4 *param_3)

{
  uint uVar1;
  short sVar2;
  HBITMAP ho;
  uint *puVar3;
  int iVar4;
  int local_90 [4];
  uint local_80 [32];
  
  puVar3 = (uint *)*param_3;
  sVar2 = 0;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    iVar4 = (int)sVar2;
    sVar2 = sVar2 + 1;
    local_80[iVar4] = ~uVar1;
  } while (sVar2 < 0x20);
  ho = CreateBitmap(0x20,0x20,1,1,local_80);
  FUN_004018d0(param_2,local_90);
  FUN_00494d50(param_1,ho,local_90,0,1,0xcc0020);
  DeleteObject(ho);
  return;
}


