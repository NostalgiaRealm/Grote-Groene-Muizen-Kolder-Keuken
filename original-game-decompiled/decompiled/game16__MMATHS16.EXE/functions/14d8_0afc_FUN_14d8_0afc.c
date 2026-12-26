
/* ==== FUN_14d8_0afc @ 14d8:0afc ==== 
 * signature: undefined __stdcall16far FUN_14d8_0afc(void)
 * body: 14d8:0afc-14d8:0b54
 */

void __stdcall16far FUN_14d8_0afc(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (*(long *)((int)DAT_1610_29f8 + 0x16da) != 0) {
    if (DAT_1610_2e02 != '\0') {
      uVar2 = FUN_1010_0122(*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8));
      FUN_1018_011e((int)uVar2 + 0x1e,(int)((ulong)uVar2 >> 0x10));
    }
    FUN_10a8_1966(*(undefined4 *)((int)DAT_1610_29f8 + 0x16da),(long)param_1,(long)param_2);
    if (DAT_1610_2e02 != '\0') {
      FUN_1040_0edc();
    }
  }
  return;
}


