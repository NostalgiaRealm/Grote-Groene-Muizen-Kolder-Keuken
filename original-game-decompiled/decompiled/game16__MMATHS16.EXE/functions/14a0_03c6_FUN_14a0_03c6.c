
/* ==== FUN_14a0_03c6 @ 14a0:03c6 ==== 
 * signature: undefined __stdcall16far FUN_14a0_03c6(void)
 * body: 14a0:03c6-14a0:040c;14a0:040e-14a0:056e
 */

int __stdcall16far FUN_14a0_03c6(uint *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined2 unaff_SS;
  byte local_22c;
  char local_22b [165];
  undefined1 local_186 [26];
  undefined4 local_16c [17];
  char local_126;
  char local_125 [259];
  undefined1 local_22;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined1 local_c;
  int local_8;
  int local_6;
  uint local_4;
  
  FUN_1198_12aa();
  FUN_1188_0bba(&local_20,unaff_SS);
  local_c = 1;
  FUN_1170_0f02(&local_126,unaff_SS,param_2);
  if (local_126 == -1) {
    pcVar6 = local_125;
    iVar4 = -1;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar2 = pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar2 != '\0');
  }
  local_1c = (undefined4 *)FUN_1068_082c();
  FUN_1170_10a6(*local_1c,&local_126,unaff_SS);
  FUN_12d8_1892(0,&local_22c,unaff_SS,param_2);
  if (local_22c == 0xff) {
    pcVar6 = local_22b;
    uVar5 = 0xffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar2 = pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar2 != '\0');
    local_4 = ~uVar5 - 1;
  }
  else {
    local_4 = (uint)local_22c;
  }
  local_20 = (undefined4 *)FUN_1068_082c();
  FUN_1170_10a6(*local_20,&local_22c,unaff_SS);
  iVar4 = FUN_1188_0b62(&local_20,unaff_SS,param_3);
  if (iVar4 != 0) goto LAB_14a0_0560;
  local_8 = FUN_1198_0c56(0xffffffff,param_2);
  local_4 = *(uint *)((int)*(undefined4 *)*param_3 + 8);
  if (local_8 < 1) {
    iVar4 = FUN_1198_0cd8(local_186,unaff_SS);
    if (iVar4 != 0) goto LAB_14a0_0560;
    puVar7 = local_16c;
    for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar3 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = (undefined4 *)param_2;
      param_2._0_2_ = (undefined4 *)param_2 + 1;
      *puVar3 = *puVar1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)(undefined4 *)param_2;
    local_22 = 1;
    iVar4 = FUN_1198_0ae6(&local_8,unaff_SS,local_186,unaff_SS);
    local_6 = iVar4;
    if (iVar4 != 0) goto LAB_14a0_0560;
  }
  else {
    FUN_1198_0c24();
  }
  *(int *)(local_4 * 0x18 + (int)*(undefined4 *)*param_3 + 8) = local_8;
  *param_1 = local_4;
  FUN_10c0_070a(1,local_4,param_3);
  FUN_1198_06ae(param_3);
LAB_14a0_0560:
  FUN_1198_12de();
  return iVar4;
}


