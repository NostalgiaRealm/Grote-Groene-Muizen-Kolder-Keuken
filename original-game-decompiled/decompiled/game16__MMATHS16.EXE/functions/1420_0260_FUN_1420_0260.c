
/* ==== FUN_1420_0260 @ 1420:0260 ==== 
 * signature: undefined __stdcall16far FUN_1420_0260(void)
 * body: 1420:0260-1420:02a4;1420:02a6-1420:0365
 */

undefined4 * __stdcall16far FUN_1420_0260(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined4 local_2e [8];
  undefined4 local_e;
  undefined4 *local_a;
  undefined2 local_4;
  
  local_a = (undefined4 *)0x0;
  if (*(long *)((int)param_1 + 10) != 0) {
    FUN_1080_0e30(*(undefined4 *)((int)param_1 + 10));
  }
  cVar4 = FUN_1420_0164(local_2e,unaff_SS,*(undefined4 *)((int)param_1 + 2));
  if (cVar4 == '\0') {
    return (undefined4 *)0x0;
  }
  local_a = (undefined4 *)FUN_1120_0c62(0x44);
  if (local_a != (undefined4 *)0x0) {
    puVar8 = *(undefined4 **)local_a;
    uVar3 = *(undefined2 *)((int)(undefined4 *)local_a + 2);
    puVar7 = local_2e;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar7;
      puVar7 = puVar7 + 1;
      *puVar2 = *puVar1;
    }
    if (*(int *)((int)param_1 + 8) != 0) {
      cVar4 = FUN_1420_0164(local_2e,unaff_SS,*(undefined4 *)((int)param_1 + 6));
      if (cVar4 != '\0') {
        uVar9 = *local_a;
        puVar8 = (undefined4 *)((int)uVar9 + 0x20);
        puVar7 = local_2e;
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar2 = puVar8;
          puVar8 = puVar8 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
      }
    }
    uVar9 = FUN_1010_0122(*(undefined4 *)((int)param_1 + 2));
    local_4 = (undefined2)((ulong)uVar9 >> 0x10);
    iVar6 = (int)uVar9;
    iVar5 = *(int *)(iVar6 + 0x30) - *(int *)(iVar6 + 0x20);
    iVar6 = *(int *)(iVar6 + 0x2e) - *(int *)(iVar6 + 0x1e);
    local_e = CONCAT22(iVar5,iVar6);
    if ((0x10 < iVar5) || (0x10 < iVar6)) {
      FUN_1368_0846(0x80008,&local_e,unaff_SS);
    }
    *(undefined4 *)((int)*local_a + 0x40) = local_e;
  }
  return local_a;
}


