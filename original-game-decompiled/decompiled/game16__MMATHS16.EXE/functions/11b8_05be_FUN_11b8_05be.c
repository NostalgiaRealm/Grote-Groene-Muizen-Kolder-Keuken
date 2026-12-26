
/* ==== FUN_11b8_05be @ 11b8:05be ==== 
 * signature: undefined __stdcall16far FUN_11b8_05be(void)
 * body: 11b8:05be-11b8:06c0;11b8:06c2-11b8:079b
 */

void __stdcall16far FUN_11b8_05be(char param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 extraout_DX;
  undefined2 unaff_SS;
  undefined4 local_12 [2];
  undefined4 local_a;
  undefined2 local_4;
  
  iVar1 = (int)DAT_1610_29f8;
  local_4 = DAT_1610_29f8._2_2_;
  if (*(char *)((int)DAT_1610_29f0 + 0x42) != '\0') {
    if (DAT_1610_2da2 != 0) {
      FUN_1108_022e();
    }
    if (param_1 != '\0') {
      *(undefined1 *)(iVar1 + 0x16ff) = 1;
      FUN_11b8_25a4(iVar1 + 0x648,local_4);
    }
    DAT_1610_2e05 = 1;
    if ((DAT_1610_2e23 == '\0') && (*(char *)0x9146 != '\0')) {
      FUN_1288_0a88();
    }
    *(undefined1 *)(iVar1 + 0x1701) = 1;
    *(undefined1 *)(iVar1 + 0x16fe) = 1;
    FUN_1020_0e76(iVar1 + 0x12ec,local_4);
    if ((*(char *)(iVar1 + 0x1703) == '\0') && (DAT_1610_2e0a != '\0')) {
      FUN_1150_05fc(0x10001,iVar1,local_4);
      FUN_1150_05fc(0x10002,iVar1,local_4);
    }
    FUN_1018_0e38();
    FUN_11a8_10b0();
    FUN_1170_002c((int)DAT_1610_29f0 + 0x14);
    uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    uVar5 = CONCAT22(uVar2,(int)DAT_1610_29f0 + 0x14);
    if (*(int *)((int)DAT_1610_29f0 + 0x3a2) == 3) {
      iVar1 = (int)CONCAT31((int3)((ulong)uVar5 >> 8),1);
    }
    else {
      iVar1 = (int)((ulong)uVar5 >> 8) << 8;
    }
    FUN_11a8_0628(iVar1,*(undefined2 *)((int)DAT_1610_29f8 + 0x16f4),uVar5);
    if (*(char *)0x913c != '\0') {
      DAT_1610_2e21 = 1;
      uVar2 = FUN_11a8_0f6c();
      *(undefined2 *)0x74b6 = uVar2;
      if (DAT_1610_29f0 == 0x160870e4) {
        if (DAT_1610_0d02 != '\0') {
          puVar3 = (undefined4 *)FUN_1018_060c();
          local_a = *puVar3;
          FUN_12d8_1768(local_a);
          DAT_1610_0d02 = '\0';
        }
        FUN_10d0_0166();
        FUN_10d0_0000();
      }
    }
    if (*(char *)0x913c != '\0') {
      FUN_1010_0546(local_12,unaff_SS);
      uVar2 = extraout_DX;
      uVar4 = FUN_1018_046e();
      local_4 = uVar2;
      FUN_1018_0444(DAT_1610_2a18);
      FUN_1010_0592(*(undefined4 *)0x9152);
      FUN_1040_0edc();
      FUN_1010_0592(local_12[0]);
      FUN_1018_0444(uVar4,local_4);
    }
    if (DAT_1610_29f0 == 0x160870e4) {
      FUN_1070_0000(0x20,0x10005);
    }
  }
  return;
}


