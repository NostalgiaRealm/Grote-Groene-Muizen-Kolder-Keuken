
/* ==== FUN_1500_4024 @ 1500:4024 ==== 
 * signature: undefined __stdcall16far FUN_1500_4024(void)
 * body: 1500:4024-1500:415a;1500:415c-1500:418c;1500:418e-1500:41b0
 */

char __stdcall16far FUN_1500_4024(char param_1,char param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 unaff_SS;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  int *piStack_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8 [2];
  char local_3;
  
  local_1c = (int *)CONCAT22(DAT_1610_2152,(int *)0x8784);
  if (*(int *)0x8784 != 3) {
    FUN_1500_64f4();
    return '\x01';
  }
  piVar3 = (int *)*(undefined4 *)0x8774;
  iVar5 = *(int *)0x877c - (*local_1c * 8 - *piVar3);
  local_18 = *(undefined4 *)(iVar5 + 8);
  local_14 = *(undefined4 *)(iVar5 + 0xc);
  piVar3 = (int *)*(undefined4 *)0x8774;
  iVar5 = *(int *)0x877c - (*local_1c * 8 - *piVar3);
  local_10 = *(undefined4 *)(iVar5 + 0x10);
  local_c = *(undefined4 *)(iVar5 + 0x14);
  FUN_1068_04e0();
  FUN_1068_04e0();
  if (param_2 == '\0') {
    piStack_2c = local_8;
    uStack_2e = 0x1068;
    uStack_30 = 0x416f;
    local_3 = FUN_1500_3dd2();
    if (local_3 == '\0') {
      if (param_1 == '\0') goto LAB_1500_418e;
      piStack_2c = (int *)0x418b;
      FUN_1170_06f4();
      goto LAB_1500_4154;
    }
  }
  else {
    piStack_2c = local_8;
    uStack_2e = 0x1068;
    uStack_30 = 0x40e7;
    local_3 = FUN_1500_3c86();
    if (local_3 == '\0') {
      if (param_1 == '\0') {
LAB_1500_418e:
        local_3 = '\0';
        piStack_2c = (int *)0x419b;
        FUN_1058_0a96();
        piStack_2c = (int *)0x41a8;
        FUN_1058_0a96();
        return local_3;
      }
      piStack_2c = (int *)&local_18;
      uStack_2e = 0x1068;
      uStack_30 = 0x4154;
      FUN_11e8_0b30();
LAB_1500_4154:
      FUN_1180_08f6();
      return local_3;
    }
  }
  iVar5 = ((int *)param_3)[1];
  puVar6 = (undefined4 *)(local_8[0] * 0x10 + *param_3 + 0x14);
  puVar8 = (undefined4 *)&uStack_30;
  for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  FUN_1500_3c64();
  uVar4 = *(undefined4 *)param_3;
  puVar6 = (undefined4 *)((int)uVar4 + local_8[0] * 0x10 + 0x14);
  puVar8 = &local_18;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  return local_3;
}


