
/* ==== FUN_1490_1efc @ 1490:1efc ==== 
 * signature: undefined __stdcall16far FUN_1490_1efc(void)
 * body: 1490:1efc-1490:1f56;1490:1f58-1490:1f81
 */

void __stdcall16far FUN_1490_1efc(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined2 unaff_SS;
  undefined4 local_21e [69];
  byte local_108;
  char local_107 [261];
  
  puVar6 = local_21e;
  for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar3 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar3 = *puVar1;
  }
  *(undefined2 *)puVar6 = *(undefined2 *)param_1;
  FUN_1180_03c6(local_21e,unaff_SS);
  FUN_1170_0f02(&local_108,unaff_SS,local_21e,unaff_SS);
  if (local_108 == 0xff) {
    pcVar7 = local_107;
    uVar5 = 0xffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar2 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar2 != '\0');
    uVar5 = ~uVar5 - 1;
  }
  else {
    uVar5 = (uint)local_108;
  }
  FUN_11b8_0dba(uVar5 + 2,(int)(uVar5 + 2) >> 0xf,&local_108,unaff_SS,3,
                *(undefined4 *)((int)DAT_1610_29f0 + 0x5e));
  return;
}


