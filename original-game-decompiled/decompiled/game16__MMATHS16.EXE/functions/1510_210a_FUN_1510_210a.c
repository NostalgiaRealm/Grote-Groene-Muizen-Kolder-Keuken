
/* ==== FUN_1510_210a @ 1510:210a ==== 
 * signature: undefined __stdcall16far FUN_1510_210a(void)
 * body: 1510:210a-1510:2226;1510:2228-1510:22a0;1510:22a2-1510:230f
 */

void __stdcall16far
FUN_1510_210a(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,long param_4)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  long lVar9;
  undefined4 uVar10;
  long local_12;
  long local_e;
  undefined1 local_a [4];
  undefined4 local_6;
  
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  puVar5 = (undefined4 *)param_3;
  iVar2 = *(int *)((int)puVar5 + 6);
  local_12 = (long)iVar2;
  lVar3 = puVar5[2];
  local_e = lVar3;
  FUN_10d8_0c0c(&local_12,unaff_SS);
  *(undefined2 *)((int)puVar5 + 6) = (undefined2)local_12;
  puVar5[2] = local_e;
  if ((local_12 == 8) && (0x2a < local_e)) {
    iVar6 = *(int *)(puVar5 + 2);
    local_6._2_2_ = iVar6;
    if (iVar6 == 0x5c) {
      FUN_1590_04f4(param_1);
      goto LAB_1510_22f7;
    }
    if (iVar6 < 0x5d) {
      if (iVar6 == 0x5a) {
        FUN_1510_1f40(param_1,puVar5,uVar7,param_4);
        goto LAB_1510_22f7;
      }
      if (iVar6 == 0x5b) {
        *(undefined2 *)param_3 = 1;
        uVar10 = FUN_1510_20d8();
        *(undefined2 *)((int)puVar5 + 2) = (int)uVar10;
        *(int *)(puVar5 + 1) = (int)((ulong)uVar10 >> 0x10);
        goto LAB_1510_22f7;
      }
    }
    else {
      if (iVar6 == 0x82) {
        puVar1 = (undefined4 *)((int)puVar5 + 6);
        FUN_1510_210a(param_1,param_2,puVar1,uVar7,param_4 + -1);
        *param_3 = *puVar1;
        *(undefined2 *)(puVar5 + 1) = *(undefined2 *)((int)puVar5 + 10);
        *(undefined2 *)puVar1 = 0;
        goto LAB_1510_22f7;
      }
      if (0x13 < iVar6 + -0x82) {
        uVar4 = iVar6 - 0x97;
        if (uVar4 == 0 || iVar6 + -0x96 < 1) {
          if (iVar6 == 0x97) {
            uVar4 = 1;
          }
          else {
            uVar4 = uVar4 & 0xff00;
          }
          FUN_1510_1fb4(uVar4,1,*(undefined4 *)((int)*param_1 + 0x12),puVar5,uVar7,param_4);
          goto LAB_1510_22f7;
        }
        if (uVar4 == 1) {
          uVar10 = FUN_1590_0292(param_1);
          iVar6 = (int)((ulong)uVar10 >> 0x10);
          *(undefined2 *)((int)puVar5 + 2) = (int)uVar10;
          *(int *)(puVar5 + 1) = iVar6;
          if (iVar6 != 0 || *(int *)((int)puVar5 + 2) != 0) {
            *(undefined2 *)param_3 = 1;
          }
          goto LAB_1510_22f7;
        }
      }
    }
    lVar9 = FUN_1060_0b22(local_a,unaff_SS,0,iVar6,*(undefined4 *)((int)*param_1 + 0x12));
    uVar8 = (undefined2)((ulong)lVar9 >> 0x10);
    local_6 = CONCAT22(local_6._2_2_,uVar8);
    if ((lVar9 != 0) && (*(int *)((int)lVar9 + 6) < 0)) {
      local_6 = *(long *)((int)*param_1 + 0x1a);
      if (local_6 == 0) {
        local_6 = FUN_1510_1e72((undefined4 *)param_1,param_1._2_2_,
                                *(undefined4 *)((int)*param_1 + 8));
        uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar6 = (int)*param_1;
        *(undefined2 *)(iVar6 + 0x1a) = (int)local_6;
        *(undefined2 *)(iVar6 + 0x1c) = (int)((ulong)local_6 >> 0x10);
      }
      FUN_1510_27b0(local_6,param_2,param_3,param_4);
      goto LAB_1510_22f7;
    }
  }
  FUN_1500_64f4();
LAB_1510_22f7:
  *(int *)((int)puVar5 + 6) = iVar2;
  puVar5[2] = lVar3;
  return;
}


