
/* ==== FUN_13a0_14ca @ 13a0:14ca ==== 
 * signature: undefined __stdcall16far FUN_13a0_14ca(void)
 * body: 13a0:14ca-13a0:154a
 */

void __stdcall16far FUN_13a0_14ca(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(char *)(iVar2 + 0x16ec) != '\0') && (*(long *)(iVar2 + 0x16da) != 0)) {
    cVar1 = FUN_1030_0000(*(undefined4 *)((int)DAT_1610_29f0 + 0x76));
    if (cVar1 != '\0') {
      lVar4 = FUN_1010_02c0(*(undefined4 *)(iVar2 + 0x16e8));
      if (lVar4 != 0) {
        FUN_1010_0122(*(undefined4 *)(iVar2 + 0x16e8));
        cVar1 = FUN_1058_0bba();
        if (cVar1 != '\0') {
          FUN_1378_029c(*(undefined4 *)(iVar2 + 0x16da));
          return;
        }
      }
      FUN_11b8_2abc(0,DAT_1610_29f8);
    }
  }
  return;
}


