
/* ==== FUN_1008_c2fe @ 1008:c2fe ==== 
 * signature: undefined __cdecl16far FUN_1008_c2fe(void)
 * body: 1008:c2fe-1008:c348
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_c2fe(void)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  
  DAT_1018_04fd = 0;
  for (uVar2 = 0; uVar2 < DAT_1018_0466; uVar2 = uVar2 + 1) {
    iVar1 = LSTRCMPI(unaff_CS,0x762e,0x1010,uVar2 * 0x11 + DAT_1018_05b4);
    if (iVar1 == 0) break;
    unaff_CS = 0x1088;
  }
  if ((uVar2 < DAT_1018_0466) && (*(char *)(uVar2 * 0x100 + (int)_DAT_1018_0476) != '\0')) {
    DAT_1018_04fd = (char)uVar2;
  }
  return;
}


