
/* ==== FUN_1308_0e36 @ 1308:0e36 ==== 
 * signature: undefined __cdecl16far FUN_1308_0e36(void)
 * body: 1308:0e36-1308:0e7a;1308:0e7c-1308:0eb8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1308_0e36(void)

{
  long lVar1;
  undefined4 local_6;
  
  if ((DAT_1610_07a2 != 0) && (DAT_1610_07a6 != 0)) {
    if ((DAT_1610_07a6 & 1) != 0) {
      DAT_1610_07a6 = DAT_1610_07a6 + 1;
      *_DAT_1610_2710 = 0;
    }
    lVar1 = *(long *)((int)DAT_1610_2944 + 0x68);
    if (lVar1 == 0) {
      local_6 = FUN_1308_03c8;
    }
    else {
      local_6 = (code *)*(undefined4 *)((int)lVar1 + 0x30);
    }
    (*(code *)local_6)();
    DAT_1610_07a6 = 0;
  }
  if (DAT_1610_07a4 != 0) {
    GLOBALUNLOCK();
    FUN_10c0_079a(DAT_1610_07a4);
    DAT_1610_07a4 = 0;
  }
  return;
}


