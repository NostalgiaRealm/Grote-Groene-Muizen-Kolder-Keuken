
/* ==== FUN_13a0_13a6 @ 13a0:13a6 ==== 
 * signature: undefined __stdcall16far FUN_13a0_13a6(void)
 * body: 13a0:13a6-13a0:1423
 */

undefined2 __stdcall16far FUN_13a0_13a6(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = FUN_1010_0122(*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8));
  if (lVar3 != 0) {
    cVar1 = FUN_1058_0bba();
    if (cVar1 != '\0') {
      iVar2 = 0;
      if (0 < param_1) {
        do {
          FUN_14e0_0190(*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8),
                        (int)*(char *)((int)param_2 + iVar2),0);
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_1);
      }
      DAT_1610_2e12 = 1;
      FUN_1220_0868();
      return 1;
    }
  }
  return 0;
}


