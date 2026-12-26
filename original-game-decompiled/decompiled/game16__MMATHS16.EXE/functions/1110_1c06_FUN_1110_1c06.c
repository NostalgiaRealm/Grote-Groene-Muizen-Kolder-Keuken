
/* ==== FUN_1110_1c06 @ 1110:1c06 ==== 
 * signature: undefined __cdecl16far FUN_1110_1c06(void)
 * body: 1110:1c06-1110:1cee;1110:1cf0-1110:1d13
 */

void __cdecl16far FUN_1110_1c06(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  DAT_1610_2daa = DAT_1610_2dac;
  DAT_1610_2dac = (int)(char)*(undefined2 *)0x70d6;
  DAT_1610_2dae = *(uint *)0x70d6 >> 8;
  DAT_1610_2be0 = *(undefined4 *)0x70da;
  uVar4 = FUN_12b0_1bea(0x16);
  uVar1 = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1610_2da8 = (undefined2)uVar4;
  DAT_1610_2a94 = FUN_1028_095e();
  iVar2 = (int)DAT_1610_29f0;
  uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  DAT_1610_2a96 = uVar1;
  if ((*(byte *)0x70e3 & 1) == 0) {
    if ((*(char *)(iVar2 + 0x39d) == '\0') && (DAT_1610_2dac == 0x1b)) {
      *(undefined1 *)(iVar2 + 0x397) = 1;
      return;
    }
  }
  else {
    if ((*(char *)(iVar2 + 0x39d) == '\0') &&
       (((DAT_1610_2dac == 0x2e || (DAT_1610_2dac == 0x51)) || (DAT_1610_2dac == 0x71)))) {
      *(undefined1 *)(iVar2 + 0x397) = 1;
      if (DAT_1610_2dac == 0x2e) {
        return;
      }
      *(undefined1 *)((int)DAT_1610_29f0 + 0x396) = 1;
      return;
    }
    if ((*(char *)(iVar2 + 0x39d) == '\0') && ((DAT_1610_2dac == 0x60 || (DAT_1610_2dac == 0x7e))))
    {
      FUN_1108_00c4(DAT_1610_2e0a == '\0');
      return;
    }
    if (*(long *)(iVar2 + 0x9a) != 0) {
      uVar4 = FUN_1320_1634(DAT_1610_2dac);
      if ((int)((ulong)uVar4 >> 0x10) < 0x6000) {
        return;
      }
      FUN_1320_14a8(0);
      FUN_1110_052a(uVar4);
      return;
    }
  }
  FUN_1038_09b4();
  return;
}


