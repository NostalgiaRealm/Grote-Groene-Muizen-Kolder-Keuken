
/* ==== FUN_12e8_07c6 @ 12e8:07c6 ==== 
 * signature: undefined __cdecl16far FUN_12e8_07c6(void)
 * body: 12e8:07c6-12e8:07f2;12e8:07f4-12e8:080a
 */

void __cdecl16far FUN_12e8_07c6(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_1610_1430 != 0) {
    iVar2 = FUN_12e8_06b6();
    if (iVar2 == 0) {
      uVar3 = CONCAT22(DAT_1610_28aa,DAT_1610_28a8);
    }
    else {
      uVar3 = 0;
      cVar1 = FUN_1420_088a(0,0);
      DAT_1610_1432 = 2 - (uint)(cVar1 == '\0');
    }
    FUN_1298_06dc(uVar3);
  }
  return;
}


