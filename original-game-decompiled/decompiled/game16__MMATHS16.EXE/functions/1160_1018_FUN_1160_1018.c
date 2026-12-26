
/* ==== FUN_1160_1018 @ 1160:1018 ==== 
 * signature: undefined __stdcall16far FUN_1160_1018(void)
 * body: 1160:1018-1160:1052;1160:1054-1160:10ea;1160:10ec-1160:11e2
 */

void __stdcall16far
FUN_1160_1018(undefined4 *param_1,undefined2 param_2,int *param_3,int *param_4,undefined2 *param_5,
             int param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 local_c;
  int iStack_a;
  undefined4 *local_8;
  undefined2 local_6;
  int local_4;
  
  if (*(int *)((int)*param_1 + 0x50) == -1) {
    puVar8 = (undefined4 *)FUN_1090_0a3a(param_1,param_2);
    local_6 = (undefined2)((ulong)puVar8 >> 0x10);
    puVar3 = (undefined4 *)puVar8;
    if (puVar8 != (undefined4 *)0x0) {
      local_4 = FUN_10a0_054a((long)param_6,puVar8);
      if (*(int *)*puVar3 < 1) {
        uVar2 = *(undefined4 *)*(undefined4 *)((int)*puVar3 + 0x10);
        piVar1 = (int *)*(undefined4 *)((int)uVar2 + 4);
        iVar6 = *piVar1;
        iVar4 = ((int *)piVar1)[1];
        if (*(int *)((int)*param_1 + 0x18) != -1) {
          *(undefined2 *)(iVar6 + 6) = *(undefined2 *)((int)*param_1 + 0x18);
        }
        local_8 = puVar3;
        FUN_1378_2892(iVar6 + 2,iVar4,param_5);
        *param_4 = *(int *)(iVar6 + 6);
        iVar6 = *(int *)(iVar6 + 8);
      }
      else {
        if (*(int *)*puVar3 == local_4) {
          local_4 = local_4 + -1;
        }
        uVar7 = (undefined2)((ulong)*puVar3 >> 0x10);
        iVar6 = (int)*puVar3;
        piVar1 = (int *)*(undefined4 *)(iVar6 + 4);
        iStack_a = ((int *)piVar1)[1];
        iVar6 = *(int *)(local_4 * 4 + iVar6 + 0x16) * 0x12 + *piVar1;
        FUN_11e0_0ad4(iVar6,iStack_a,param_5);
        if (*(int *)((int)*param_1 + 0x18) == -1) {
          iVar4 = *(int *)(iVar6 + 2);
        }
        else {
          iVar4 = *(int *)((int)*param_1 + 0x18);
        }
        *param_4 = iVar4;
        iVar6 = *(int *)(iVar6 + 4);
      }
      *param_3 = iVar6;
      return;
    }
    FUN_1098_08f0(&iStack_a,unaff_SS);
    *param_3 = local_4 + iStack_a;
    iVar6 = (int)local_8 + local_4 + iStack_a + 1;
    uVar7 = (undefined2)((ulong)param_4 >> 0x10);
    piVar5 = (int *)param_4;
  }
  else {
    *param_4 = *(int *)((int)*param_1 + 0x18);
    iVar6 = *(int *)((int)*param_1 + 0x1a);
    uVar7 = (undefined2)((ulong)param_3 >> 0x10);
    piVar5 = (int *)param_3;
  }
  *piVar5 = iVar6;
  *param_5 = *(undefined2 *)((int)*param_1 + 0x4a);
  *(undefined1 *)((undefined2 *)param_5 + 1) = *(undefined1 *)((int)*param_1 + 0x4c);
  ((undefined2 *)param_5)[2] = *(undefined2 *)((int)*param_1 + 0x50);
  ((undefined2 *)param_5)[3] = 0;
  ((undefined2 *)param_5)[4] = 0;
  ((undefined2 *)param_5)[5] = 0;
  return;
}


