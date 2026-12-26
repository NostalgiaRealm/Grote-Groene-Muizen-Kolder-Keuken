
/* ==== FUN_1298_0f0c @ 1298:0f0c ==== 
 * signature: undefined __cdecl16far FUN_1298_0f0c(void)
 * body: 1298:0f0c-1298:0f49
 */

void __cdecl16far FUN_1298_0f0c(void)

{
  uint uVar1;
  uint *unaff_CS;
  uint uVar2;
  
  uVar1 = 5;
  do {
    uVar2 = uVar1;
    FUN_1298_0e7a(uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x28);
  if (DAT_1610_00b8 != 0) {
    unaff_CS = (uint *)&UINT_1610_1740;
    uVar2 = DAT_1610_00b8;
    DESTROYCURSOR();
    DAT_1610_00b8 = 0;
  }
  if (DAT_1610_00ba != 0) {
    DESTROYCURSOR(unaff_CS,DAT_1610_00ba,uVar2);
    DAT_1610_00ba = 0;
  }
  return;
}


