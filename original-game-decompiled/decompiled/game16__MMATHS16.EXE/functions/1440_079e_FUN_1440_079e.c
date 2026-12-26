
/* ==== FUN_1440_079e @ 1440:079e ==== 
 * signature: undefined __stdcall16far FUN_1440_079e(void)
 * body: 1440:079e-1440:07f8;1440:07fa-1440:08de;1440:08e0-1440:08f2;1440:08f4-1440:093e
 */

void __stdcall16far FUN_1440_079e(long param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar10 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
  iVar7 = (int)*(undefined4 *)param_4;
  uVar4 = *(undefined2 *)(iVar7 + 0x36);
  local_8 = *(undefined2 *)(iVar7 + 0x38);
  local_1e = CONCAT22(local_8,uVar4);
  iVar5 = *(int *)(iVar7 + 0x3a);
  local_4 = *(int *)(iVar7 + 0x3c);
  if (local_1e != 0) {
    local_1a = CONCAT22(local_1a._2_2_,(undefined2)local_1a);
    if (param_3 == 0) {
      if (param_2 == 0) {
        local_16 = 0;
        local_22 = CONCAT22(local_8,uVar4);
        local_1a = FUN_1440_1130(param_1,uVar4,local_8);
        uVar4 = (undefined2)((ulong)local_1a >> 0x10);
        local_12 = FUN_1008_6796(local_22);
        local_10 = uVar4;
        local_e = 0;
        if (local_4 != 0 || iVar5 != 0) {
          *(undefined1 *)((int)*(undefined4 *)param_4 + 0x5b) = 1;
          uVar3 = *(undefined4 *)param_4;
          puVar9 = (undefined4 *)((int)uVar3 + 0x5c);
          puVar8 = &local_1a;
          for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
            puVar2 = puVar9;
            puVar9 = puVar9 + 1;
            puVar1 = puVar8;
            puVar8 = puVar8 + 1;
            *puVar2 = *puVar1;
          }
        }
      }
      else if (param_2 == 1) {
        local_6 = iVar5;
        if (*(long *)((int)*(undefined4 *)param_4 + 0x12) != param_1) {
          FUN_1008_6a8c();
        }
        if (local_4 != 0 || iVar5 != 0) {
          if ((0 < param_1) && (param_1 < 0x106)) {
            param_1 = 0x106;
          }
          FUN_1008_6a8c();
        }
        *(long *)((int)*(undefined4 *)param_4 + 0x12) = param_1;
        local_1a = CONCAT22(local_1a._2_2_,(undefined2)local_1a);
      }
      else if (param_2 == 2) {
        FUN_1440_11d4(param_1,uVar4,local_8,param_4);
        local_1a = CONCAT22(local_1a._2_2_,(undefined2)local_1a);
      }
      else if (param_2 == 3) {
        FUN_1440_12d6(param_1,uVar4,local_8,param_4);
        local_1a = CONCAT22(local_1a._2_2_,(undefined2)local_1a);
      }
      else {
        local_1a = CONCAT22(local_1a._2_2_,(undefined2)local_1a);
        if (param_2 == 4) {
          FUN_1440_1e72();
          local_1a = CONCAT22(local_1a._2_2_,(undefined2)local_1a);
        }
      }
    }
    iVar5 = *param_4;
    iVar7 = ((int *)param_4)[1];
    iVar6 = iVar7;
    uVar4 = FUN_1008_689a(*(undefined4 *)(iVar5 + 0x36),iVar5 + 0x3e,iVar7);
    *(undefined2 *)(iVar5 + 0x4e) = uVar4;
    *(int *)(iVar5 + 0x50) = iVar6;
    *(undefined1 *)((int)*(undefined4 *)param_4 + 0x5a) = 0;
  }
  return;
}


