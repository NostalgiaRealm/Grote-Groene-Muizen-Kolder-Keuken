
/* ==== FUN_1388_0404 @ 1388:0404 ==== 
 * signature: undefined __stdcall16far FUN_1388_0404(void)
 * body: 1388:0404-1388:04ac
 */

void __stdcall16far FUN_1388_0404(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined1 local_c [2];
  undefined4 local_a;
  undefined4 *local_6;
  
  uVar9 = (undefined2)((ulong)param_3 >> 0x10);
  iVar7 = (int)param_3;
  *(undefined4 *)(iVar7 + 0x20) = 1;
  uVar10 = FUN_1078_0f16(2,iVar7,uVar9);
  *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)((int)uVar10 + 8);
  uVar10 = FUN_1078_0f16(1,iVar7,uVar9);
  local_a = *(undefined4 *)((int)uVar10 + 0x10);
  local_6 = (undefined4 *)FUN_1010_0446(local_c,unaff_SS,local_a);
  uVar6 = (undefined2)((ulong)local_6 >> 0x10);
  puVar3 = (undefined4 *)local_6;
  puVar4 = (undefined4 *)(iVar7 + 0x20);
  puVar8 = puVar3;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)(puVar3 + 2) = param_1;
  *(undefined2 *)((int)puVar3 + 10) = param_2;
  if (*(char *)(iVar7 + 0x6a) != '\0') {
    FUN_11c0_057a(local_6);
  }
  FUN_1010_0474(local_c,unaff_SS,local_a);
  return;
}


