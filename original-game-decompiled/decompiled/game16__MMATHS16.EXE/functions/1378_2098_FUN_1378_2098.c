
/* ==== FUN_1378_2098 @ 1378:2098 ==== 
 * signature: undefined __stdcall16far FUN_1378_2098(void)
 * body: 1378:2098-1378:20ea;1378:20ec-1378:21dc;1378:21de-1378:22ba;1378:22bc-1378:2326
 */

void __stdcall16far
FUN_1378_2098(int *param_1,int *param_2,int *param_3,int *param_4,int param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int unaff_SS;
  undefined4 *puVar12;
  undefined4 local_2e;
  int local_2a;
  int local_28;
  int local_1a;
  int local_18;
  undefined4 local_16;
  int *local_12;
  int iStack_8;
  undefined4 local_6;
  
  uVar10 = (undefined2)((ulong)param_6 >> 0x10);
  local_16 = (int *)*param_6;
  puVar12 = (undefined4 *)FUN_1090_0a3a((undefined4 *)param_6,uVar10);
  piVar8 = (int *)local_16;
  uVar11 = (undefined2)((ulong)local_16 >> 0x10);
  if (((puVar12 == (undefined4 *)0x0) || (piVar8[0xc] != -1)) || (piVar8[0x28] != -1)) {
    local_1a = piVar8[0xc];
    local_28 = piVar8[0xd];
  }
  else {
    if (0 < *(int *)*puVar12) {
      _local_12 = *(int **)*(undefined4 *)((int)*puVar12 + 8);
      goto LAB_1378_2140;
    }
    uVar2 = *(undefined4 *)*(undefined4 *)((int)*puVar12 + 0x10);
    piVar3 = (int *)*(undefined4 *)((int)uVar2 + 4);
    iVar7 = ((int *)piVar3)[1];
    puVar4 = (undefined4 *)(*piVar3 + 2);
    puVar9 = &local_2e;
    for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar1 = puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = *puVar12;
    }
    local_1a = local_2a;
  }
  _local_12 = (int *)CONCAT22(unaff_SS,&local_1a);
  local_18 = local_28;
LAB_1378_2140:
  *param_1 = *_local_12;
  *param_2 = ((int *)_local_12)[1];
  uVar11 = (undefined2)((ulong)local_16 >> 0x10);
  piVar8 = (int *)local_16;
  *param_4 = piVar8[1];
  *param_3 = *local_16;
  if (((param_5 != 0) && (piVar8[0x1e] != 0)) && (piVar8[0x2f] != 0)) {
    if (((piVar8[0x1e] != param_5) || (param_5 == 0)) ||
       (*(char *)(param_5 + (int)**(undefined4 **)(piVar8 + 0x1f) + -1) != '\r')) {
      FUN_1128_0000(param_6);
      piVar3 = _local_12;
      local_16 = (int *)*param_6;
      uVar10 = *(undefined2 *)((int)(undefined4 *)param_6 + 2);
      iVar6 = (int)local_16;
      uVar11 = (undefined2)((ulong)local_16 >> 0x10);
      piVar8 = (int *)(iVar6 + 0x60);
      local_6 = (int *)CONCAT22(uVar11,piVar8);
      iVar5 = *(int *)(iVar6 + 0x5e);
      iStack_8 = 0;
      if (1 < iVar5) {
        do {
          if (param_5 < piVar8[1]) break;
          *param_3 = *param_3 + *param_1;
          iVar7 = (int)((ulong)piVar3 >> 0x10);
          if ((local_12 != &local_1a) || (iVar7 != unaff_SS)) {
            local_12 = local_12 + 2;
          }
          *param_1 = *local_12;
          *param_2 = local_12[1];
          piVar8 = piVar8 + 1;
          iVar7 = iStack_8 + 2;
          iStack_8 = iStack_8 + 1;
        } while (iVar7 < iVar5);
        local_6 = (int *)CONCAT22(uVar10,piVar8);
      }
      uVar2 = *(undefined4 *)*(undefined4 *)(iVar6 + 0x3e);
      _local_12 = piVar3;
      if (*(int *)(iVar6 + 0x3a) != 0) {
        iVar5 = FUN_10a8_0f60();
        *param_4 = *param_4 + iVar5;
      }
      iVar5 = FUN_1150_0564(param_5 - *local_6,*local_6,uVar2,param_6);
      *param_4 = *param_4 + iVar5;
      if (*(int *)(iVar6 + 6) <= *param_4) {
        *param_4 = *(int *)(iVar6 + 6) + -1;
      }
      FUN_1128_0050();
      return;
    }
    iVar5 = FUN_1150_0856(param_1,param_2,param_6,0,(long)piVar8[0x2f]);
    *param_3 = *param_3 + iVar5;
  }
  iVar7 = FUN_10a8_0f60();
  *param_4 = *param_4 + iVar7;
  return;
}


