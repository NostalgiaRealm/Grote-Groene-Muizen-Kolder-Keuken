
/* ==== FUN_10c8_01b4 @ 10c8:01b4 ==== 
 * signature: undefined __stdcall16far FUN_10c8_01b4(void)
 * body: 10c8:01b4-10c8:023d
 */

void __stdcall16far FUN_10c8_01b4(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined1 local_4 [2];
  
  iVar6 = *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166;
  uVar8 = (undefined2)((ulong)*DAT_1610_0cc8 >> 0x10);
  iVar4 = (int)*DAT_1610_0cc8;
  iVar3 = *(int *)(iVar4 + iVar6 + -0x1e);
  iVar4 = *(int *)(iVar4 + iVar6 + -0x1c);
  if (iVar4 == 0 && iVar3 == 0) {
    puVar5 = (undefined4 *)0x9218;
    uVar8 = (undefined2)((ulong)param_2 >> 0x10);
    puVar7 = (undefined4 *)param_2;
    for (iVar3 = 0x45; iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)puVar5;
    FUN_1180_03c6((undefined4 *)param_2,uVar8);
    return;
  }
  uVar9 = FUN_1010_0446(local_4,unaff_SS,iVar3,iVar4);
  FUN_1170_105c(2,uVar9,param_2);
  FUN_1010_0474(local_4,unaff_SS,iVar3,iVar4);
  return;
}


