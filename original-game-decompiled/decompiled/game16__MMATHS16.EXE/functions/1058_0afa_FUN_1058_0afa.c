
/* ==== FUN_1058_0afa @ 1058:0afa ==== 
 * signature: undefined __cdecl16far FUN_1058_0afa(void)
 * body: 1058:0afa-1058:0b68
 */

void __cdecl16far FUN_1058_0afa(void)

{
  undefined4 uVar1;
  
  uVar1 = GETTICKCOUNT();
  if (((int)((ulong)uVar1 >> 0x10) - DAT_1610_0b00._2_2_ !=
       (uint)((uint)uVar1 < (uint)DAT_1610_0b00)) || (100 < (uint)uVar1 - (uint)DAT_1610_0b00)) {
    DAT_1610_0b00 = uVar1;
    if (*(int *)((int)DAT_1610_2a68 + 0x778) != 0) {
      FUN_1438_0724();
    }
    (*DAT_1610_2b04)();
    if (*(int *)((int)DAT_1610_2a68 + 0x77a) != 0) {
      _SPOOLINGTIMERPROC(0,0,0);
    }
  }
  return;
}


