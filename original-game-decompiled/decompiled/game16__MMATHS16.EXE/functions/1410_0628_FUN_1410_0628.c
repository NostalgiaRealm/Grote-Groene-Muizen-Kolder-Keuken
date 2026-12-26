
/* ==== FUN_1410_0628 @ 1410:0628 ==== 
 * signature: undefined __stdcall16far FUN_1410_0628(void)
 * body: 1410:0628-1410:0784;1410:0786-1410:078a;1410:078c-1410:07e0;1410:07e2-1410:080e;1410:0810-1410:0830;1410:0832-1410:083a
 */

long __stdcall16far
FUN_1410_0628(undefined2 param_1,undefined4 param_2,undefined4 param_3,long *param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  uint *puVar4;
  int iVar5;
  long *plVar6;
  undefined2 uVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  long local_12;
  undefined4 local_e;
  undefined2 uStack_8;
  
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  plVar6 = (long *)param_4;
  uVar12 = (undefined2)param_3;
  uVar13 = (undefined2)((ulong)param_3 >> 0x10);
  if (plVar6[1] == 0) {
    if (plVar6[2] == 0) {
      if (*param_4 == 0) {
        return 0;
      }
      lVar8 = FUN_1178_1242();
      return lVar8;
    }
    puVar1 = *(undefined4 **)(plVar6 + 2);
    uVar2 = *(undefined2 *)((int)plVar6 + 10);
    puVar3 = (undefined2 *)((int)*puVar1 + 0x28);
    uVar10 = (*(code *)*puVar3)();
    iVar5 = FUN_1410_0000(uVar10);
    *(int *)(plVar6 + 9) = iVar5;
    if ((iVar5 != 0) || (local_e = (undefined4 *)CONCAT22(uVar2,puVar1), local_12 == 0)) {
      return 0;
    }
    uVar14 = (undefined2)((ulong)local_12 >> 0x10);
    lVar8 = FUN_1068_082c(1,(int)local_12,uVar14);
    if (lVar8 != 0) {
      uVar10 = FUN_1010_0446(0,0,lVar8);
      puVar3 = (undefined2 *)((int)*local_e + 0x14);
      uVar11 = (*(code *)*puVar3)(0x1010,puVar1,uVar2,uVar10,(int)local_12,uVar14,0,0);
      iVar5 = FUN_1410_0000(uVar11);
      *(int *)(plVar6 + 9) = iVar5;
      if (iVar5 == 0) {
        FUN_10c0_0b14(uVar10,local_12,(undefined2)param_2,uVar12,uVar13,1);
        FUN_1010_0474(0,0,lVar8);
        return lVar8;
      }
      FUN_1010_0474(0,0,lVar8);
      FUN_1058_0a5e(lVar8);
      return 0;
    }
  }
  else {
    lVar8 = FUN_1080_0bb6(param_2,uVar12,uVar13,plVar6,uVar7);
    if (((lVar8 == -1) || (FUN_1080_0c26(lVar8,plVar6,uVar7), (int)plVar6[9] != 0)) ||
       (lVar8 = plVar6[6], lVar8 == 0)) {
      return 0;
    }
    uStack_8 = (undefined2)((ulong)lVar8 >> 0x10);
    lVar9 = FUN_1068_082c(1,(int)lVar8,uStack_8);
    if (lVar9 != 0) {
      uVar10 = FUN_1010_0446(0,0,lVar9);
      puVar4 = (uint *)plVar6[1];
      FUN_1120_0d42(lVar8,uVar10,*(uint *)(plVar6 + 7) + *puVar4,
                    (*(int *)((int)plVar6 + 0x1e) + (uint)CARRY2(*(uint *)(plVar6 + 7),*puVar4)) *
                    0x1000 + ((uint *)puVar4)[1]);
      FUN_10c0_0b14(uVar10,lVar8,(undefined2)param_2,uVar12,uVar13,1);
      FUN_1010_0474(0,0,lVar9);
      FUN_1080_0caa(plVar6,uVar7);
      return lVar9;
    }
  }
  *(undefined2 *)(plVar6 + 9) = DAT_1610_143e;
  return 0;
}


