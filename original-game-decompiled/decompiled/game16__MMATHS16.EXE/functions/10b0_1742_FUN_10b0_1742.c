
/* ==== FUN_10b0_1742 @ 10b0:1742 ==== 
 * signature: undefined __stdcall16far FUN_10b0_1742(void)
 * body: 10b0:1742-10b0:1768;10b0:176a-10b0:1818;10b0:181a-10b0:187a;10b0:187c-10b0:1897
 */

void __stdcall16far FUN_10b0_1742(undefined4 *param_1)

{
  ulong uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (puVar3[3] == 0) {
    FUN_1010_0d48(0,0,puVar3[2]);
    return;
  }
  local_6 = param_1;
  local_e = *(undefined4 *)(*(int *)(puVar3 + 3) + 0x26);
  local_a = *(undefined4 *)(*(int *)(puVar3 + 3) + 0x2a);
  if (*(char *)((int)puVar3[3] + 0x1b) != '\0') {
    uVar1 = (ulong)local_a >> 0x10;
    local_a = CONCAT22((int)uVar1,*(int *)((int)puVar3[3] + 0x2e) + (int)local_e);
  }
  FUN_10b0_166c(&local_e,unaff_SS,&local_e,unaff_SS,*(undefined2 *)(puVar3 + 5),puVar3[3]);
  uVar6 = (undefined2)((ulong)*local_6 >> 0x10);
  iVar4 = (int)*local_6;
  FUN_1018_00f6(*(int *)(iVar4 + 0xc) - (int)local_e,*(int *)(iVar4 + 0xe) - local_e._2_2_,&local_e,
                unaff_SS);
  uVar7 = (undefined2)((ulong)local_6 >> 0x10);
  puVar5 = (undefined4 *)local_6;
  puVar3 = *(undefined4 **)(puVar5 + 2);
  uVar6 = *(undefined2 *)((int)puVar5 + 10);
  *puVar3 = local_e;
  puVar3[1] = local_a;
  iVar4 = *(int *)(puVar5 + 5);
  if (iVar4 == 7) {
    if (*(char *)((int)puVar5[3] + 0x1b) == '\x01') {
      FUN_1020_0e90();
    }
    cVar2 = FUN_1050_2096();
    if (cVar2 == '\0') {
      return;
    }
    FUN_1020_0e90();
  }
  else {
    if (iVar4 + -7 < 1) {
      return;
    }
    if (SBORROW2(iVar4 + -7,1)) {
      return;
    }
    if (1 < iVar4 + -9) {
      return;
    }
  }
  FUN_1020_0e90();
  return;
}


