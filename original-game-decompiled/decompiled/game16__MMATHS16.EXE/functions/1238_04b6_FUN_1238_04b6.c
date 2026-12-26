
/* ==== FUN_1238_04b6 @ 1238:04b6 ==== 
 * signature: undefined __stdcall16far FUN_1238_04b6(void)
 * body: 1238:04b6-1238:0504;1238:0506-1238:05c6;1238:05c8-1238:0644;1238:0646-1238:064e;1238:0650-1238:0658;1238:065a-1238:066a
 */

/* WARNING: Removing unreachable block (ram,0x123804fa) */

undefined2 __stdcall16far FUN_1238_04b6(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined2 uVar10;
  long lVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 local_1e;
  undefined2 uStack_18;
  int local_e;
  int local_c;
  
  iVar7 = *(int *)(param_2 * 0x18 + (int)*(undefined4 *)*param_3 + 8) * 0x166 + *DAT_1610_0cc8;
  iVar8 = ((int *)DAT_1610_0cc8)[1];
  uStack_18 = param_1._2_2_;
  lVar11 = FUN_1068_0574((undefined2)param_1,param_1._2_2_);
  if (0 < lVar11) {
    FUN_11a8_014e((undefined2)param_1,param_1._2_2_);
    puVar1 = (undefined4 *)(iVar7 + -0x1a);
    local_1e = (undefined4 *)CONCAT22(iVar8,puVar1);
    FUN_10c0_10be(puVar1,iVar8);
    uVar12 = FUN_1158_0000(1,0x1a0006);
    *(int *)local_1e = (int)uVar12;
    *(undefined2 *)(iVar7 + -0x18) = (int)((ulong)uVar12 >> 0x10);
    local_e = 0;
    iVar8 = FUN_1240_0000((undefined2)param_1,param_1._2_2_);
    if (0 < iVar8) {
      local_c = 0;
      do {
        puVar13 = (undefined4 *)FUN_11a8_00a8();
        puVar5 = (undefined1 *)*puVar13;
        uVar3 = *puVar5;
        uVar4 = ((undefined1 *)puVar5)[1];
        if (puVar13 == (undefined4 *)0x0) {
          return 0x13;
        }
        cVar6 = FUN_1158_0098((long)local_e,*local_1e);
        if (cVar6 == '\0') {
          return 1;
        }
        if (*(char *)((int)*puVar13 + 2) == -1) {
          pcVar9 = (char *)((int)*puVar13 + 3);
          iVar8 = -1;
          do {
            if (iVar8 == 0) break;
            iVar8 = iVar8 + -1;
            pcVar2 = pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (*pcVar2 != '\0');
        }
        puVar14 = (undefined4 *)FUN_1068_082c();
        FUN_1170_10a6(*puVar14,CONCAT22((int)((ulong)*puVar13 >> 0x10),(int)*puVar13 + 2));
        uVar10 = (undefined2)((ulong)*(undefined4 *)*local_1e >> 0x10);
        iVar8 = (int)*(undefined4 *)*local_1e;
        *(undefined2 *)(iVar8 + local_c + 0x16) = (undefined4 *)puVar14;
        *(undefined2 *)(iVar8 + local_c + 0x18) = (int)((ulong)puVar14 >> 0x10);
        *(int *)((int)*(undefined4 *)*local_1e + local_c + 0x14) = -CONCAT11(uVar3,uVar4);
        local_c = local_c + 6;
        iVar8 = FUN_1240_0000(param_1);
        local_e = local_e + 1;
      } while (local_e < iVar8);
    }
    param_1 = CONCAT22(uStack_18,(undefined2)param_1);
  }
  FUN_1058_0a5e(param_1);
  return 0;
}


