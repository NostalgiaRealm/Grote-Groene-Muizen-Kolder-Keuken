
/* ==== FUN_1308_1604 @ 1308:1604 ==== 
 * signature: undefined __stdcall16far FUN_1308_1604(void)
 * body: 1308:1604-1308:173e;1308:1740-1308:17b8
 */

void __stdcall16far FUN_1308_1604(int param_1,undefined4 *param_2,undefined2 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined4 local_16;
  undefined4 local_e;
  char local_8;
  char cStack_7;
  undefined4 local_6;
  
  uVar11 = (undefined2)((ulong)param_3 >> 0x10);
  local_e = (int *)((ulong)(uint)((undefined2 *)param_3)[1] << 0x10);
  local_16 = (char *)*param_2;
  param_1 = param_1 / 2;
  piVar9 = (int *)*param_3;
  piVar3 = local_e;
  do {
    local_e._2_2_ = (undefined2)((ulong)piVar3 >> 0x10);
    if (param_1 < 1) {
      *param_3 = piVar9;
      ((undefined2 *)param_3)[1] = local_e._2_2_;
      *param_2 = local_16;
      return;
    }
    local_6 = (int *)CONCAT22(local_e._2_2_,piVar9);
    if (((param_1 < 3) || (piVar9[1] != *piVar9)) || (piVar9[2] != *piVar9)) {
      local_e = (int *)CONCAT22(local_e._2_2_,piVar9);
      do {
        piVar2 = (int *)local_e;
        piVar10 = (int *)local_e + 1;
        local_e = (int *)CONCAT22(local_e._2_2_,piVar10);
        param_1 = param_1 + -1;
        if (param_1 < 1) break;
      } while (((param_1 < 3) || (piVar2[2] != *local_e)) || (piVar2[3] != *local_e));
      iVar4 = (int)piVar10 - (int)piVar9 >> 1;
      local_e = local_6;
      if (0 < iVar4) {
        pcVar7 = (char *)local_16;
        do {
          iVar6 = iVar4;
          if (0x7f < iVar4) {
            iVar6 = 0x7f;
          }
          pcVar8 = pcVar7 + 1;
          *pcVar7 = (char)iVar6 + -1;
          if (0 < iVar6) {
            uVar12 = (undefined2)((ulong)local_e >> 0x10);
            iVar5 = iVar6;
            piVar9 = (int *)local_e;
            do {
              piVar10 = piVar9 + 1;
              iVar1 = *piVar9;
              pcVar7 = pcVar8 + 1;
              *pcVar8 = (char)((uint)iVar1 >> 8);
              local_8 = (char)iVar1;
              pcVar8 = pcVar8 + 2;
              *pcVar7 = local_8;
              iVar5 = iVar5 + -1;
              piVar9 = piVar10;
            } while (iVar5 != 0);
            local_e = (int *)CONCAT22(uVar12,piVar10);
            local_16 = (char *)((ulong)local_16._2_2_ << 0x10);
          }
          iVar4 = iVar4 - iVar6;
          pcVar7 = pcVar8;
        } while (0 < iVar4);
        local_16 = (char *)CONCAT22(local_16._2_2_,pcVar8);
      }
      if (2 < param_1) {
        local_6 = (int *)((ulong)local_e & 0xffff);
        piVar9 = (int *)local_e;
        piVar3 = local_e;
        goto LAB_1308_1710;
      }
    }
    else {
LAB_1308_1710:
      local_e = piVar3;
      iVar4 = *piVar9;
      param_1 = param_1 + -3;
      for (piVar9 = piVar9 + 3; (0 < param_1 && (*piVar9 == iVar4)); piVar9 = piVar9 + 1) {
        param_1 = param_1 + -1;
      }
      local_e = (int *)CONCAT22(local_e._2_2_,piVar9);
      iVar6 = (int)piVar9 - (int)(int *)local_6 >> 1;
      if (0 < iVar6) {
        pcVar7 = (char *)local_16;
        do {
          iVar5 = iVar6;
          if (0x7f < iVar6) {
            iVar5 = 0x7f;
          }
          *pcVar7 = -((char)iVar5 + -1);
          cStack_7 = (char)((uint)iVar4 >> 8);
          pcVar8 = pcVar7 + 2;
          pcVar7[1] = cStack_7;
          local_8 = (char)iVar4;
          pcVar7 = pcVar7 + 3;
          *pcVar8 = local_8;
          iVar6 = iVar6 - iVar5;
        } while (0 < iVar6);
        local_16 = (char *)CONCAT22(local_16._2_2_,pcVar7);
      }
    }
    piVar9 = (int *)local_e;
    piVar3 = local_e;
  } while( true );
}


