
/* ==== FUN_1510_24e8 @ 1510:24e8 ==== 
 * signature: undefined __stdcall16far FUN_1510_24e8(void)
 * body: 1510:24e8-1510:25e4;1510:25e6-1510:263c;1510:263e-1510:26f8;1510:26fa-1510:2719
 */

void __stdcall16far
FUN_1510_24e8(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4,
             long param_5)

{
  undefined4 *puVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined2 local_34;
  long local_30;
  undefined4 local_2c;
  long local_28;
  undefined4 local_24;
  long local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_16;
  undefined4 *local_12;
  int local_10;
  uint local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_5 < 1) {
    FUN_1500_64f4();
    return;
  }
  local_30 = (long)*(int *)((int)(undefined4 *)param_4 + 6);
  local_2c = ((undefined4 *)param_4)[2];
  local_28 = local_30;
  local_24 = local_2c;
  FUN_10d8_0c0c(&local_30,unaff_SS);
  *(undefined2 *)((int)(undefined4 *)param_4 + 6) = (undefined2)local_30;
  ((undefined4 *)param_4)[2] = local_2c;
  uVar9 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar6 = (int)*param_1;
  puVar1 = (undefined4 *)*(undefined2 *)(iVar6 + 8);
  local_c = *(undefined2 *)(iVar6 + 10);
  iVar6 = *(int *)((int)(undefined4 *)param_4 + 6);
  lVar2 = ((undefined4 *)param_4)[2];
  *(undefined1 *)((int)*puVar1 + 0x26) = 1;
  uVar9 = (undefined2)((ulong)*puVar1 >> 0x10);
  iVar7 = (int)*puVar1;
  local_6 = *(ulong *)(iVar7 + 0x12);
  iVar7 = *(int *)(iVar7 + 0x14);
  if (((iVar6 == 8) && (0x2a < lVar2)) && (iVar7 != 0 || (int)local_6 != 0)) {
    local_34 = (undefined2)lVar2;
    local_a = (int *)FUN_1060_0b22(0,0,0,local_34,(int)local_6,iVar7);
    uVar9 = (undefined2)((ulong)local_a >> 0x10);
    if (local_a == (int *)0x0) {
      FUN_1510_237e(puVar1,local_c,param_1,local_34,(int)((ulong)lVar2 >> 0x10),
                    (undefined4 *)param_4,param_4._2_2_,param_5);
      goto LAB_1510_2701;
    }
    piVar3 = (int *)*(undefined4 *)((int)*puVar1 + 0x16);
    local_10 = ((int *)piVar3)[1];
    iVar6 = *piVar3 + ((int *)local_a)[2] * 0x16;
    local_12 = (undefined4 *)(iVar6 + 0x14);
    local_18 = *(uint *)(iVar6 + 0x18);
    local_16 = *local_12;
    local_6 = CONCAT22(local_18,(int)local_6) & 0xfffff;
    if ((local_18 & 0xf0) != 0x40) {
      local_e = (int)param_5 - 1;
      if (local_e != (local_18 & 0xf)) goto LAB_1510_26fc;
      iVar6 = 0;
      if (0 < (int)local_e) {
        piVar8 = (int *)((undefined4 *)param_4 + 3);
        local_a = (int *)CONCAT22(uVar9,piVar8);
        do {
          iVar4 = (int)*(char *)((int)local_12 + iVar6 + 6);
          iVar7 = *piVar8;
          local_6 = CONCAT22(iVar7,(int)local_6);
          iVar5 = iVar7;
          if (iVar7 == 8) {
            iVar5 = 4;
          }
          if ((iVar4 != 0) && (iVar5 != iVar4)) {
            local_6 = CONCAT22(iVar7,iVar4);
            iVar7 = *(int *)((int)(undefined4 *)param_4 + iVar6 * 6 + 0xc);
            local_20 = (long)iVar7;
            local_1c = *(undefined4 *)((int)(undefined4 *)param_4 + iVar6 * 6 + 0xe);
            local_c = iVar6;
            FUN_1510_248e(iVar7,iVar7 >> 0xf,(int)local_1c,
                          *(undefined2 *)((int)(undefined4 *)param_4 + iVar6 * 6 + 0x10),iVar4);
            goto LAB_1510_2701;
          }
          piVar8 = piVar8 + 3;
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)local_e);
      }
    }
    FUN_1590_0574(param_1,local_16,local_18,(int)local_18 >> 0xf,
                  (undefined4 *)((int)(undefined4 *)param_4 + 6),param_4._2_2_,param_5 + -1);
    *param_4 = *(undefined4 *)((int)(undefined4 *)param_4 + 6);
    *(undefined2 *)((undefined4 *)param_4 + 1) = *(undefined2 *)((int)(undefined4 *)param_4 + 10);
  }
  else {
LAB_1510_26fc:
    FUN_1500_64f4();
  }
LAB_1510_2701:
  *(undefined2 *)((int)(undefined4 *)param_4 + 6) = (undefined2)local_28;
  ((undefined4 *)param_4)[2] = local_24;
  return;
}


