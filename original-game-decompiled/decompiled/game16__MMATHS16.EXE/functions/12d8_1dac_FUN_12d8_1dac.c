
/* ==== FUN_12d8_1dac @ 12d8:1dac ==== 
 * signature: undefined __stdcall16far FUN_12d8_1dac(void)
 * body: 12d8:1dac-12d8:1f50
 */

int __stdcall16far FUN_12d8_1dac(char param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  
  DAT_1610_2e4d = 1;
  FUN_1298_0854();
  FUN_12d8_2468();
  FUN_12d8_1c38();
  FUN_1280_0ef4();
  FUN_12c8_0d0c(0);
  DAT_1610_2a9c = FUN_12d8_013c(0xa0000);
  FUN_12d8_14fa();
  DAT_1610_2e07 = FUN_12d8_2456();
  DAT_1610_2b18 = FUN_1068_082c();
  iVar6 = 4;
  do {
    piVar3 = (int *)*(undefined4 *)&DAT_1610_2b18;
    iVar1 = *piVar3;
    iVar2 = ((int *)piVar3)[1];
    *(undefined2 *)(iVar1 + iVar6 + -4) = 0xff;
    *(undefined1 *)(iVar1 + iVar6 + -2) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 < 0x81);
  uVar5 = FUN_1250_0334();
  *(undefined2 *)&DAT_1610_2da6 = uVar5;
  uVar7 = FUN_1068_082c();
  *(int *)(undefined4 *)&DAT_1610_2a34 = (int)uVar7;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2a34 + 2) = (int)((ulong)uVar7 >> 0x10);
  FUN_12d8_1d7a();
  FUN_12c8_057e();
  FUN_1168_0b90(0xffff0000);
  FUN_12d8_2230();
  FUN_12d8_1b88();
  FUN_1198_007a();
  FUN_12c8_0dd4();
  iVar6 = FUN_12d8_1196();
  uVar7 = DAT_1610_2a9c;
  uVar4 = DAT_1610_2b18;
  if (iVar6 == 0) {
    *(undefined4 *)((int)*(undefined4 *)&DAT_1610_29f0 + 0x76) = *(undefined4 *)0x9152;
    iVar1 = *(int *)&DAT_1610_2d6a;
    FUN_12d8_1bda();
    FUN_1120_0e94(0x14,0x74a8,0x1608);
    if (*(char *)0x913c != '\0') {
      FUN_12d8_1308(0x74a8,0x1608);
    }
    if (iVar1 == 0) {
      FUN_12d8_2628();
    }
    else {
      *(undefined1 *)&DAT_1610_0d52 = 0;
    }
    if ((*(char *)&DAT_1610_0d52 != '\0') && (param_1 != '\0')) {
      *(undefined1 *)0x2e4a = 0;
    }
    FUN_12c8_0364();
    FUN_12c8_0dba();
    FUN_12c0_09e8(0x1e66,0x1078);
    FUN_1250_0334();
    FUN_12d0_08c2();
    FUN_1250_0422();
    if (*(char *)&DAT_1610_0d52 != '\0') {
      FUN_12d8_279e();
    }
    *(undefined1 *)&DAT_1610_2e4d = 0;
    *(int *)&DAT_1610_2d6a = iVar1;
    FUN_12c0_0a78();
    FUN_12a0_0864();
    uVar7 = DAT_1610_2a9c;
    uVar4 = DAT_1610_2b18;
  }
  DAT_1610_2b18._2_2_ = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1610_2b18._0_2_ = (undefined2)uVar4;
  DAT_1610_2a9c._2_2_ = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1610_2a9c._0_2_ = (undefined2)uVar7;
  return iVar6;
}


