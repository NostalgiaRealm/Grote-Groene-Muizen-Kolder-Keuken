
/* ==== FUN_1078_0822 @ 1078:0822 ==== 
 * signature: undefined __stdcall16far FUN_1078_0822(void)
 * body: 1078:0822-1078:0976
 */

void __stdcall16far FUN_1078_0822(char param_1,char param_2,undefined2 param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_c6c [396];
  undefined4 local_63c [396];
  undefined4 local_c;
  char local_7;
  undefined4 local_6;
  
  if (*(char *)((int)DAT_1610_29f0 + 0x42) != '\0') {
    local_7 = param_1;
    local_6 = DAT_1610_29f8;
    FUN_1010_0546(&local_c,unaff_SS);
    FUN_1010_0592(*(undefined4 *)0x9152);
    uVar7 = (undefined2)((ulong)local_6 >> 0x10);
    iVar5 = (int)local_6;
    if ((*(byte *)(iVar5 + 0x16f8) & 2) == 0) {
      puVar4 = (undefined4 *)(iVar5 + 0x648);
      puVar6 = local_63c;
      for (iVar5 = 300; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar3 = puVar6;
        puVar6 = puVar6 + 1;
        puVar2 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar3 = *puVar2;
      }
      uVar7 = (undefined2)((ulong)local_6 >> 0x10);
      if ((*(byte *)((int)local_6 + 0x16f8) & 1) != 0) {
        pbVar1 = (byte *)((int)local_6 + 0x16f8);
        *pbVar1 = *pbVar1 | 2;
      }
    }
    else {
      puVar4 = (undefined4 *)(iVar5 + 0xc78);
      puVar6 = local_63c;
      for (iVar5 = 300; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar3 = puVar6;
        puVar6 = puVar6 + 1;
        puVar2 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar3 = *puVar2;
      }
    }
    FUN_1078_0000(param_3,local_6);
    if (local_7 != '\0') {
      uVar7 = local_6._2_2_;
      puVar4 = (undefined4 *)((int)local_6 + 0xc78);
      puVar6 = local_c6c;
      for (iVar5 = 300; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar3 = puVar6;
        puVar6 = puVar6 + 1;
        puVar2 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar3 = *puVar2;
      }
    }
    puVar4 = (undefined4 *)((int)local_6 + 0xc78);
    puVar6 = local_63c;
    for (iVar5 = 300; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar3 = puVar4;
      puVar4 = puVar4 + 1;
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar3 = *puVar2;
    }
    FUN_1030_0768();
    *(undefined1 *)((int)DAT_1610_29f8 + 0x16fe) = DAT_1610_2e05;
    if (param_2 != '\0') {
      FUN_1018_0d46();
      FUN_1250_0352(0x913e,0x1608,(int)DAT_1610_2b1c,(int)((ulong)DAT_1610_2b1c >> 0x10),
                    (int)DAT_1610_2b20,(int)((ulong)DAT_1610_2b20 >> 0x10),DAT_1610_29f8);
      FUN_1070_0322((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10),0x913e,0x1608,0x18);
    }
    if (local_7 != '\0') {
      puVar4 = (undefined4 *)((int)local_6 + 0xc78);
      puVar6 = local_c6c;
      for (iVar5 = 300; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar3 = puVar4;
        puVar4 = puVar4 + 1;
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        *puVar3 = *puVar2;
      }
    }
    FUN_1010_0592(local_c);
  }
  return;
}


