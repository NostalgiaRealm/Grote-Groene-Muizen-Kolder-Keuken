
/* ==== FUN_12f0_020a @ 12f0:020a ==== 
 * signature: undefined __stdcall16far FUN_12f0_020a(void)
 * body: 12f0:020a-12f0:0274;12f0:0276-12f0:02aa;12f0:02ac-12f0:02e0
 */

void __stdcall16far FUN_12f0_020a(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (puVar3[3] == 0) {
    return;
  }
  uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  uVar8 = (undefined2)((ulong)puVar3[3] >> 0x10);
  iVar5 = (int)puVar3[3];
  FUN_1010_0d48(*(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 0x12),
                (*(int *)(iVar5 + 0x16) - *(int *)(iVar5 + 0x12)) + *(int *)(iVar4 + 0xe),
                *(undefined4 *)(iVar4 + 0xc),&local_a,unaff_SS);
  cVar1 = *(char *)((int)puVar3[3] + 0x21);
  if (cVar1 == '\0') {
    iVar4 = *(int *)((int)puVar3[3] + 0x26);
  }
  else {
    if (cVar1 == '\x01') {
      FUN_1020_0e90();
      iVar4 = *(int *)((int)puVar3[3] + 0x26);
      if (iVar4 < 0x1f) {
        iVar4 = 0x1f;
      }
      local_6 = CONCAT22(local_6._2_2_ + 0x10,iVar4 + (int)local_a);
      goto LAB_12f0_02c5;
    }
    if (cVar1 != '\x02') goto LAB_12f0_02c5;
    iVar4 = *(int *)((int)puVar3[3] + 0x26);
    if (iVar4 < 2) {
      iVar4 = 2;
    }
  }
  local_6 = CONCAT22(local_6._2_2_,iVar4 + (int)local_a);
LAB_12f0_02c5:
  puVar2 = *(undefined4 **)(puVar3 + 2);
  uVar6 = *(undefined2 *)((int)puVar3 + 10);
  *puVar2 = local_a;
  puVar2[1] = local_6;
  return;
}


