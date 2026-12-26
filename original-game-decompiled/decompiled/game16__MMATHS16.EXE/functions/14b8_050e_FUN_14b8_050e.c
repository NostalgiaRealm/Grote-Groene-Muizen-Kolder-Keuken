
/* ==== FUN_14b8_050e @ 14b8:050e ==== 
 * signature: undefined __cdecl16far FUN_14b8_050e(void)
 * body: 14b8:050e-14b8:054d
 */

int __cdecl16far FUN_14b8_050e(void)

{
  int iVar1;
  int iVar2;
  int in_DX;
  uint *puVar3;
  
  DAT_1610_0d45 = 1;
  iVar1 = FUN_1008_66ec();
  puVar3 = (uint *)0x1008;
  do {
    iVar2 = SHOWCURSOR(puVar3,0);
    puVar3 = (uint *)&UINT_1610_1740;
  } while (-1 < iVar2);
  do {
    iVar2 = SHOWCURSOR((uint *)&UINT_1610_1740,1);
  } while (iVar2 < 0);
  DAT_1610_0d46 = in_DX == 0 && iVar1 == 0;
  return iVar1;
}


