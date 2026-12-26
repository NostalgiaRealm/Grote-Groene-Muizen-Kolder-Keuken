
/* ==== FUN_11b8_0954 @ 11b8:0954 ==== 
 * signature: undefined __stdcall16far FUN_11b8_0954(void)
 * body: 11b8:0954-11b8:0ba7
 */

/* WARNING: Removing unreachable block (ram,0x11b80a9c) */

int __stdcall16far
FUN_11b8_0954(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined4 *puVar13;
  long lVar14;
  int local_1e;
  undefined4 local_18;
  int local_14;
  int local_12;
  int iStack_c;
  
  puVar13 = (undefined4 *)FUN_1170_07a4(param_3,(undefined2)param_4,param_4._2_2_);
  puVar4 = (undefined4 *)puVar13;
  local_18 = (undefined4 *)((ulong)puVar13 & 0xffff0000);
  local_1e = FUN_1080_0dec((undefined2)param_4,param_4._2_2_);
  if ((local_1e == 0) && (puVar13 != (undefined4 *)0x0)) {
    FUN_11b8_0c94();
    uVar10 = (undefined2)((ulong)*puVar13 >> 0x10);
    iVar6 = (int)*puVar13;
    lVar2 = *(long *)(iVar6 + 8);
    iStack_c = (int)((ulong)lVar2 >> 0x10);
    if (0 < lVar2) {
      iVar9 = (int)lVar2;
      iVar5 = iStack_c + -1 + (uint)(iVar9 != 0);
      puVar7 = (undefined4 *)(iVar6 + 0x60);
      do {
        do {
          puVar8 = puVar7 + 3;
          *puVar7 = 0;
          iVar9 = iVar9 + -1;
          puVar7 = puVar8;
        } while (iVar9 != 0);
        iVar5 = iVar5 + -1;
        local_18 = puVar13;
      } while (-1 < iVar5);
    }
    uVar10 = local_18._2_2_;
    *(undefined4 *)((int)*puVar4 + 0x18) = param_4;
    *(undefined2 *)((int)*puVar4 + 0x28) = 0xffff;
    uVar11 = (undefined2)((ulong)*puVar4 >> 0x10);
    iVar6 = (int)*puVar4;
    lVar2 = *(long *)(iVar6 + 8);
    iVar6 = *(int *)(iVar6 + 10);
    local_12 = 0;
    local_14 = 0;
    if ((-1 < iVar6) && ((0 < iVar6 || ((int)lVar2 != 0)))) {
      local_18 = (undefined4 *)CONCAT22(local_18._2_2_,puVar4);
      iVar6 = 0;
      do {
        uVar11 = (undefined2)((ulong)*local_18 >> 0x10);
        iVar5 = (int)*local_18;
        uVar3 = *(undefined4 *)(iVar5 + iVar6 + 100);
        iVar5 = *(int *)(iVar5 + iVar6 + 0x66);
        iVar9 = (int)uVar3;
        if ((iVar9 == -1) && (iVar5 == -1)) {
LAB_11b8_0b31:
          uVar11 = (undefined2)((ulong)*local_18 >> 0x10);
          iVar5 = (int)*local_18;
          *(undefined2 *)(iVar5 + iVar6 + 0x6a) = *(undefined2 *)(iVar5 + 0x28);
          *(int *)((int)*local_18 + 0x28) = local_14;
        }
        else {
          puVar13 = (undefined4 *)FUN_1170_07a4(iVar9,iVar5,param_4);
          uVar11 = (undefined2)((ulong)puVar13 >> 0x10);
          local_1e = FUN_1080_0dec(param_4);
          if ((local_1e != 0) || (puVar13 == (undefined4 *)0x0)) goto LAB_11b8_0b92;
          FUN_11a0_081a();
          lVar14 = FUN_1068_0574(puVar13);
          if ((lVar14 < 0x5c) || ((*(byte *)((int)*puVar13 + 0x26) & 1) != 0)) {
            *(undefined4 *)((int)*local_18 + iVar6 + 100) = 0xffffffff;
            FUN_1388_0e66(uVar3,param_4);
            FUN_1058_0a5e(puVar13);
            goto LAB_11b8_0b31;
          }
          puVar1 = *(undefined2 **)puVar13;
          uVar12 = *(undefined2 *)((int)(undefined4 *)puVar13 + 2);
          *puVar1 = 0x57d0;
          puVar1[1] = 0x1608;
          *(undefined4 *)(puVar1 + 2) = 1;
          puVar1[10] = param_2;
          *(undefined4 *)(puVar1 + 0xf) = 0;
          *(undefined4 *)(puVar1 + 0x11) = 0;
          *(undefined4 *)(puVar1 + 0xd) = 0;
          uVar12 = (undefined2)((ulong)*local_18 >> 0x10);
          iVar5 = (int)*local_18;
          *(undefined2 *)(iVar5 + iVar6 + 0x60) = (undefined4 *)puVar13;
          *(undefined2 *)(iVar5 + iVar6 + 0x62) = uVar11;
          local_12 = local_12 + 1;
        }
        iVar6 = iVar6 + 0xc;
        local_14 = local_14 + 1;
      } while (local_14 < lVar2);
    }
    *(int *)((int)*puVar4 + 0x24) = local_12;
    *(undefined2 *)((int)*puVar4 + 0x2c) = 0xffff;
    *(undefined2 *)((int)*puVar4 + 0x2a) = 0xffff;
    iVar6 = 0;
    local_18 = (undefined4 *)((ulong)local_18 & 0xffff0000);
    do {
      *(undefined2 *)(iVar6 + (int)*puVar4 + 0x2e) = 0xffff;
      iVar6 = iVar6 + 2;
    } while (iVar6 < 0x32);
  }
LAB_11b8_0b92:
  *param_1 = puVar4;
  ((undefined2 *)param_1)[1] = local_18._2_2_;
  return local_1e;
}


