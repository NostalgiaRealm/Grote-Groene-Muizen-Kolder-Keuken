
/* ==== FUN_13d8_06c6 @ 13d8:06c6 ==== 
 * signature: undefined __stdcall16far FUN_13d8_06c6(void)
 * body: 13d8:06c6-13d8:076e;13d8:0770-13d8:07c4
 */

void __stdcall16far
FUN_13d8_06c6(char param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined2 unaff_SS;
  undefined4 local_220 [69];
  byte local_10a;
  char local_109 [261];
  undefined2 local_4;
  
  puVar7 = local_220;
  for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar3 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = param_2;
    param_2 = param_2 + 1;
    *puVar3 = *puVar1;
  }
  *(undefined2 *)puVar7 = *(undefined2 *)param_2;
  FUN_10c8_023e(&local_10a,unaff_SS,local_220,unaff_SS);
  if (local_10a == 0xff) {
    pcVar8 = local_109;
    uVar6 = 0xffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar2 != '\0');
    uVar6 = ~uVar6 - 1;
  }
  else {
    uVar6 = (uint)local_10a;
  }
  FUN_13d8_08c4(uVar6 + 2,(int)(uVar6 + 2) >> 0xf,&local_10a,unaff_SS,3,param_6);
  FUN_1180_03c6(local_220,unaff_SS);
  FUN_1170_0f02(&local_10a,unaff_SS,local_220,unaff_SS);
  if (local_10a == 0xff) {
    pcVar8 = local_109;
    uVar6 = 0xffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar2 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar2 != '\0');
    uVar6 = ~uVar6 - 1;
    local_4 = uVar6;
  }
  else {
    uVar6 = (uint)local_10a;
  }
  FUN_13d8_08c4(uVar6 + 2,(int)(uVar6 + 2) >> 0xf,&local_10a,unaff_SS,2,param_6);
  FUN_13d8_07e2(1,param_6);
  if (param_1 != '\0') {
    uVar4 = FUN_10d8_0024();
    local_4._1_1_ = uVar4;
    FUN_1220_0868();
    FUN_10d8_0024();
  }
  return;
}


