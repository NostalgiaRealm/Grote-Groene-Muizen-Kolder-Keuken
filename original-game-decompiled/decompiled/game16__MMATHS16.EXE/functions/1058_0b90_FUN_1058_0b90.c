
/* ==== FUN_1058_0b90 @ 1058:0b90 ==== 
 * signature: undefined __cdecl16far FUN_1058_0b90(void)
 * body: 1058:0b90-1058:0bb9
 */

void __cdecl16far FUN_1058_0b90(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_1610_285e) {
    puVar1 = (undefined4 *)0x4c40;
    do {
      FUN_1008_6afc(*puVar1);
      puVar1 = puVar1 + 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_1610_285e);
  }
  return;
}


