
/* ==== FUN_1160_0a54 @ 1160:0a54 ==== 
 * signature: undefined __stdcall16far FUN_1160_0a54(void)
 * body: 1160:0a54-1160:0bee
 */

void __stdcall16far
FUN_1160_0a54(long param_1,long param_2,long param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 local_30 [20];
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int local_c;
  int local_a;
  int local_8;
  int *local_6;
  int local_4;
  
  if (**(int **)param_4 != 0) {
    FUN_1160_043e(&local_1c,unaff_SS,&local_18,unaff_SS,&local_c,unaff_SS,&local_a,unaff_SS,param_2,
                  param_3,param_4);
    uVar7 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
    iVar6 = (int)*(undefined4 *)param_4;
    piVar3 = (int *)*(undefined4 *)(iVar6 + 4);
    FUN_1160_01f6(0,*(int *)(local_a * 4 + iVar6 + 0x16) * 0x12 + *piVar3,((int *)piVar3)[1],
                  local_30,unaff_SS);
    FUN_10a0_1e90(local_30,unaff_SS,param_4);
    if (param_2 - param_1 != param_3) {
      local_18 = (int *)CONCAT22(local_18._2_2_,(int *)local_18 + 2);
    }
    local_14 = local_18;
    local_10 = local_1c;
    uVar7 = (undefined2)((ulong)param_4 >> 0x10);
    piVar2 = (int *)*param_4;
    local_4 = ((int *)param_4)[1];
    iVar6 = 0;
    piVar4 = piVar2;
    if ((int *)local_18 < (int *)local_1c) {
      do {
        local_6 = piVar4;
        uVar8 = (undefined2)((ulong)local_18 >> 0x10);
        piVar3 = (int *)((int)**(undefined4 **)(piVar2 + 2) + ((int *)local_18)[1] * 0x12);
        *piVar3 = *piVar3 + -1;
        if (*(int *)((int)**(undefined4 **)(piVar2 + 2) + ((int *)local_18)[1] * 0x12) == 0) {
          FUN_1378_2928();
        }
        iVar6 = iVar6 + 1;
        piVar1 = (int *)local_18 + 2;
        local_18 = (int *)CONCAT22(local_18._2_2_,piVar1);
        piVar4 = local_6;
      } while (piVar1 < (int *)local_1c);
    }
    iVar5 = local_c;
    if (local_c <= *piVar2) {
      do {
        *local_1c = *local_1c - (int)param_1;
        local_1c = (int *)CONCAT22(local_1c._2_2_,(int *)local_1c + 2);
        iVar5 = iVar5 + 1;
        local_8 = iVar6;
        local_6 = piVar2;
      } while (iVar5 <= *piVar2);
    }
    local_18 = local_14;
    local_1c = local_10;
    if (iVar6 != 0) {
      FUN_1088_057a(((**(int **)param_4 - local_c) + 1) * 4,0,local_14,(int *)local_10,
                    (int)((ulong)local_10 >> 0x10));
      FUN_10c0_0324((**(int **)param_4 + 6) * 4,0,(int *)param_4,uVar7);
      **(int **)param_4 = **(int **)param_4 - iVar6;
    }
    FUN_1160_061a(local_a + 1,local_a + -1,param_4,param_5);
  }
  return;
}


