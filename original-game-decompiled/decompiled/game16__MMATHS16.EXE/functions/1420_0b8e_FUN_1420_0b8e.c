
/* ==== FUN_1420_0b8e @ 1420:0b8e ==== 
 * signature: undefined __cdecl16far FUN_1420_0b8e(void)
 * body: 1420:0b8e-1420:0bea
 */

uint __cdecl16far FUN_1420_0b8e(void)

{
  uint uVar1;
  uint uVar2;
  int in_DX;
  int iVar3;
  bool bVar4;
  
  uVar1 = FUN_1310_0a4e();
  uVar2 = uVar1 + DAT_1610_2b50;
  uVar1 = in_DX + DAT_1610_2b52 + (uint)CARRY2(uVar1,DAT_1610_2b50);
  if ((DAT_1610_2b5a <= uVar1) && ((DAT_1610_2b5a < uVar1 || (DAT_1610_2b58 < uVar2)))) {
    uVar2 = DAT_1610_2b66 - DAT_1610_2b62;
    iVar3 = (int)uVar2 >> 0xf;
    if (iVar3 < 0) {
      bVar4 = uVar2 != 0;
      uVar2 = -uVar2;
      iVar3 = -(iVar3 + (uint)bVar4);
    }
    if ((iVar3 < 1) && ((iVar3 < 0 || (uVar2 < 3)))) {
      uVar2 = DAT_1610_2b64 - DAT_1610_2b60;
      iVar3 = (int)uVar2 >> 0xf;
      if (iVar3 < 0) {
        bVar4 = uVar2 != 0;
        uVar2 = -uVar2;
        iVar3 = -(iVar3 + (uint)bVar4);
      }
      if ((iVar3 < 1) && ((iVar3 < 0 || (uVar2 < 3)))) {
        return CONCAT11((char)(uVar2 >> 8),1);
      }
    }
  }
  return uVar2 & 0xff00;
}


