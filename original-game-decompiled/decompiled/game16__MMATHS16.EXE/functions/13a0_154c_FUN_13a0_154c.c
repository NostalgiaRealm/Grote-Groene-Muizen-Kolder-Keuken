
/* ==== FUN_13a0_154c @ 13a0:154c ==== 
 * signature: undefined __cdecl16far FUN_13a0_154c(void)
 * body: 13a0:154c-13a0:1604
 */

void __cdecl16far FUN_13a0_154c(void)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 local_a;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if ((*(char *)((int)DAT_1610_29f8 + 0x16ec) != '\0') &&
     (*(long *)((int)DAT_1610_29f8 + 0x16da) != 0)) {
    cVar2 = FUN_1030_0000(*(undefined4 *)((int)DAT_1610_29f0 + 0x76));
    if (cVar2 != '\0') {
      lVar4 = FUN_1010_02c0(*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8));
      local_4 = (undefined2)((ulong)lVar4 >> 0x10);
      if (lVar4 != 0) {
        cVar2 = FUN_1058_0bba();
        if (cVar2 != '\0') {
          if (DAT_1610_2e02 != '\0') {
            FUN_1010_0546(&local_a,unaff_SS);
            uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f8 + 0x16da);
            FUN_1010_0592(*(undefined4 *)((int)uVar1 + 0x52));
            FUN_1018_011e((int)lVar4 + 0x1e,local_4);
          }
          FUN_1378_029c(*(undefined4 *)((int)DAT_1610_29f8 + 0x16da));
          if (DAT_1610_2e02 != '\0') {
            FUN_1040_0edc();
            FUN_1010_0592(local_a);
          }
        }
      }
    }
  }
  return;
}


