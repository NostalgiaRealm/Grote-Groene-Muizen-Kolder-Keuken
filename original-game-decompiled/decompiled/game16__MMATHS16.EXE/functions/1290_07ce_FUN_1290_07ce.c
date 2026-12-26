
/* ==== FUN_1290_07ce @ 1290:07ce ==== 
 * signature: undefined __stdcall16far FUN_1290_07ce(void)
 * body: 1290:07ce-1290:0866;1290:0868-1290:099d
 */

void __stdcall16far FUN_1290_07ce(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  long lVar12;
  undefined4 local_1e;
  undefined4 *local_1a;
  int local_16 [2];
  undefined2 local_12;
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  long *local_6;
  
  local_6 = (long *)FUN_1060_0b22(local_16,unaff_SS,1,param_1,param_3);
  uVar4 = (uint)((ulong)local_6 >> 0x10);
  plVar7 = (long *)local_6;
  uVar5 = uVar4 | (uint)plVar7;
  if (uVar5 != 0) {
    if (*local_6 == 3) {
      puVar2 = *(undefined4 **)(plVar7 + 1);
      local_a._2_2_ = *(undefined2 *)((int)plVar7 + 6);
      local_10 = *(long *)((int)*puVar2 + 8);
      FUN_11d0_147c(local_10);
      uVar11 = (undefined2)((ulong)*puVar2 >> 0x10);
      iVar6 = (int)*puVar2;
      puVar3 = (undefined4 *)*(undefined2 *)(iVar6 + 4);
      local_12 = *(undefined2 *)(iVar6 + 6);
      *(undefined2 *)((int)*puVar3 + 0x18) = 0xffff;
      plVar1 = (long *)((int)*param_2 + 4);
      *plVar1 = *plVar1 + *(long *)((int)*puVar3 + 4);
      FUN_1058_0eea(puVar3,local_12);
      local_a = (undefined4 *)CONCAT22(local_a._2_2_,puVar2);
    }
    else {
      iVar6 = FUN_10d8_0130();
      local_10 = CONCAT22(uVar5,iVar6);
      if (uVar5 == 0 && iVar6 == 0) {
        return;
      }
      local_1a = (undefined4 *)FUN_1068_082c(1,0x14);
      local_a = local_1a;
      if (local_1a == (undefined4 *)0x0) {
        FUN_1058_0a5e(local_10);
        return;
      }
      local_6 = (long *)*local_1a;
      uVar11 = (undefined2)((ulong)local_6 >> 0x10);
      plVar7 = (long *)local_6;
      *(undefined2 *)local_6 = 0x728;
      *(undefined2 *)((int)plVar7 + 2) = 0x10e0;
      *(undefined1 *)((int)plVar7 + 0x12) = 0;
      *(undefined2 *)((int)plVar7 + 0xe) = 0;
      *(undefined2 *)(plVar7 + 3) = 0;
      plVar7[2] = local_10;
      *(undefined2 *)(plVar7 + 4) = param_1;
      local_1e = 3;
      uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar6 = local_16[0] * 0xc + (int)*param_3;
      *(undefined4 *)(iVar6 + 0x18) = 3;
      *(undefined4 *)(iVar6 + 0x1c) = local_1a;
      FUN_1290_0608(&local_1e,unaff_SS,param_1);
    }
    *(undefined4 *)((int)*local_a + 4) = param_2;
    *(int *)((int)*param_2 + 0x18) = local_16[0];
    local_c = *(int *)((int)*param_2 + 0x48);
    iVar6 = 0;
    if (0 < local_c) {
      iVar10 = 0;
      do {
        uVar11 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar8 = (int)*param_2;
        puVar9 = (undefined2 *)(*(int *)(iVar8 + 0x4a) + iVar8 + iVar10);
        local_a = (undefined4 *)CONCAT22(uVar11,puVar9);
        lVar12 = local_10;
        uVar11 = FUN_10a8_1f52(*puVar9);
        local_6 = (long *)FUN_1060_0b22(0,0x10000,uVar11,lVar12);
        if (local_6 == (long *)0x0) {
          return;
        }
        *local_6 = 4;
        ((long *)local_6)[1] = (long)iVar6;
        iVar10 = iVar10 + 0x2a;
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_c);
    }
  }
  return;
}


