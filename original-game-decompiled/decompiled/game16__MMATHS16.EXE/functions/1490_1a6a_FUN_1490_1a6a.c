
/* ==== FUN_1490_1a6a @ 1490:1a6a ==== 
 * signature: undefined __stdcall16far FUN_1490_1a6a(void)
 * body: 1490:1a6a-1490:1bc1
 */

void __stdcall16far FUN_1490_1a6a(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined4 local_222 [69];
  char local_10c;
  char local_10b [259];
  int local_8;
  undefined4 local_6;
  
  local_6 = 0;
  puVar4 = (undefined2 *)
           (*(int *)(param_2 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 +
           *DAT_1610_0cc8);
  local_8 = ((int *)DAT_1610_0cc8)[1];
  if (local_8 != 0 || puVar4 != (undefined2 *)0x152) {
    if (*(long *)(puVar4 + -1) == 0) {
      uVar10 = FUN_1120_08b2();
      puVar4[-1] = (int)uVar10;
      *puVar4 = (int)((ulong)uVar10 >> 0x10);
    }
    local_6 = *(long *)(puVar4 + -1);
  }
  if (local_6._2_2_ != 0 || (int)local_6 != 0) {
    iVar7 = ((int *)DAT_1610_0cc8)[1];
    puVar5 = (undefined4 *)
             (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_2 * 0x18 + 8) * 0x166 +
              *DAT_1610_0cc8 + -0x138);
    puVar8 = local_222;
    for (iVar6 = 0x45; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar3 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar3 = *puVar1;
    }
    *(undefined2 *)puVar8 = *(undefined2 *)puVar5;
    FUN_1180_03c6(local_222,unaff_SS);
    FUN_1170_0f02(&local_10c,unaff_SS,local_222,unaff_SS);
    if (local_10c == -1) {
      pcVar9 = local_10b;
      iVar7 = -1;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar2 = pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar2 != '\0');
    }
    FUN_11b8_0dba();
    FUN_1120_09d8(local_6);
  }
  DAT_1610_2d6a = FUN_1488_141c(0,local_6,param_1,0x43696e66,param_3);
  if (local_6 != 0) {
    FUN_11a8_014e(local_6);
    FUN_11b8_0dba();
  }
  return;
}


