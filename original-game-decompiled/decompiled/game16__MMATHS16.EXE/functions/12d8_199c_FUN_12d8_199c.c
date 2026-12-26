
/* ==== FUN_12d8_199c @ 12d8:199c ==== 
 * signature: undefined __cdecl16far FUN_12d8_199c(void)
 * body: 12d8:199c-12d8:1a28
 */

void __cdecl16far FUN_12d8_199c(void)

{
  char cVar1;
  undefined2 uVar2;
  long lVar3;
  
  uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if ((*(char *)((int)DAT_1610_29f8 + 0x1701) == '\0') && (DAT_1610_2e0d == '\0')) {
    FUN_11a8_05ec((int)DAT_1610_29f8,uVar2);
  }
  else {
    lVar3 = FUN_12e8_0372(*(undefined4 *)((int)DAT_1610_29f0 + 0x8a));
    if (lVar3 != -1) {
      FUN_12e8_01ae(*(undefined4 *)((int)DAT_1610_29f0 + 0x8a));
      FUN_1258_02c4(0x913e,0x1608);
    }
    cVar1 = *(char *)0x9146;
    FUN_11b8_29fc();
    DAT_1610_2e0d = '\0';
    if ((cVar1 == '\0') || (*(long *)((int)DAT_1610_29f0 + 0x9a) == 0)) {
      FUN_12c8_0d8a();
    }
    FUN_12d8_193c();
  }
  FUN_12d8_220c();
  return;
}


