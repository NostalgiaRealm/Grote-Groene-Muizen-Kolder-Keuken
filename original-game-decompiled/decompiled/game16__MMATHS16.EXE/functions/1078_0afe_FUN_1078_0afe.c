
/* ==== FUN_1078_0afe @ 1078:0afe ==== 
 * signature: undefined __stdcall16far FUN_1078_0afe(void)
 * body: 1078:0afe-1078:0c44;1078:0c46-1078:0c6c
 */

void __stdcall16far FUN_1078_0afe(long param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = (int)DAT_1610_29f8;
  uVar3 = DAT_1610_29f8._2_2_;
  cVar1 = *(char *)((int)DAT_1610_29f8 + 0x16fb);
  if (cVar1 != '\0') {
    if ((*(int *)((int)DAT_1610_29f8 + 0x16f4) == param_2) && (param_1 == 0)) {
      return;
    }
    FUN_1568_019a();
  }
  if (DAT_1610_2e03 != '\0') {
    DAT_1610_2e0d = '\x01';
  }
  if ((((DAT_1610_2e0d != '\0') || ((int)DAT_1610_29f0 != 0x70e4)) ||
      (DAT_1610_29f0._2_2_ != 0x1608)) && (*(char *)(iVar2 + 0x1701) == '\0')) {
    FUN_11b8_05be(0);
  }
  FUN_1078_0822(0,0,param_2);
  if (param_1 != 0) {
    FUN_11b8_25a4(iVar2 + 0xc78,uVar3);
  }
  FUN_1070_0322(DAT_1610_29f8,0x70d4,0x1608,0x10);
  FUN_1018_0eac();
  FUN_1078_07f8(param_2,(int)DAT_1610_29f0 + 0x14,(int)((ulong)DAT_1610_29f0 >> 0x10));
  *(undefined1 *)((int)DAT_1610_29f0 + 0x391) = 1;
  FUN_1030_0624(0);
  if (*(char *)(iVar2 + 0x1704) != '\0') {
    FUN_1110_14d4(iVar2,uVar3);
  }
  *(undefined1 *)(iVar2 + 0x16fe) = 1;
  *(byte *)(iVar2 + 0x16f8) = *(byte *)(iVar2 + 0x16f8) & 0x9f;
  FUN_1018_0ee2(0);
  *(undefined2 *)((int)DAT_1610_29f0 + 0x7e) = 0xfffe;
  *(undefined4 *)((int)DAT_1610_29f0 + 0x82) = 0;
  *(undefined2 *)((int)DAT_1610_29f0 + 0x80) = 0;
  *(undefined1 *)((int)DAT_1610_29f0 + 0x38f) = 0;
  *(undefined1 *)(iVar2 + 0x1703) = 0;
  if (param_1 != 0) {
    DAT_1610_13a4 = DAT_1610_13a4 + 1;
    if (3 < DAT_1610_13a4) {
      FUN_1570_0098(param_1,0,10,0x166);
      return;
    }
    FUN_1038_0000(0xc);
    DAT_1610_13a4 = DAT_1610_13a4 + -1;
  }
  if (cVar1 != '\0') {
    FUN_1568_0000();
    return;
  }
  FUN_1038_00c4();
  return;
}


