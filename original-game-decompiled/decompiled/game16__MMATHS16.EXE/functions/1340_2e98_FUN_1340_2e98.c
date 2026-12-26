
/* ==== FUN_1340_2e98 @ 1340:2e98 ==== 
 * signature: undefined __stdcall16far FUN_1340_2e98(void)
 * body: 1340:2e98-1340:2ef4;1340:2ef6-1340:2f32;1340:2f34-1340:2f90;1340:2f92-1340:2fd4;1340:2fd6-1340:2fe4;1340:2fe6-1340:2ff8;1340:2ffa-1340:3016;1340:3018-1340:307a;1340:307c-1340:30d2;1340:30d4-1340:31bc;1340:31be-1340:32c2;1340:32c4-1340:3302;1340:3304-1340:3368;1340:336a-1340:33cf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1340_2e98(uint param_1,int param_2,uint param_3,uint param_4,uint param_5,int param_6,
             long *param_7,ulong param_8,undefined4 param_9,ulong param_10,int param_11)

{
  long lVar1;
  undefined1 uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 in_DX;
  int iVar7;
  long *plVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  uint *puVar11;
  uint *puVar12;
  undefined2 unaff_SS;
  undefined2 uVar13;
  undefined2 uVar14;
  ulong local_1c;
  int local_16;
  uint local_14;
  undefined4 local_12;
  uint local_e;
  undefined4 local_c;
  uint local_8;
  undefined4 local_6;
  
  uVar13 = 0x1610;
  uVar9 = (undefined2)((ulong)param_7 >> 0x10);
  plVar8 = (long *)param_7;
  local_6 = local_6 & 0xffff0000;
  DAT_1610_26a0 = *(undefined4 *)(int *)((int)plVar8 + 0x2a);
  local_12 = (code *)0x0;
  if ((param_1 & 2) == 0) {
    if (((param_1 & 4) == 0) || (param_2 == 0x18)) {
      if (((param_1 & 0x1800) != 0) || (param_2 == 0x18)) {
        if ((param_1 & 0x1000) == 0) {
          *(int *)(plVar8 + 4) = 1;
          *(int *)((int)plVar8 + 0x22) = 4;
          local_12._0_2_ = (code *)((int)(undefined4 *)&DAT_1610_26fc + 2);
        }
        else {
          *(int *)(plVar8 + 4) = 2;
          *(int *)((int)plVar8 + 0x22) = 3;
          local_12._0_2_ = (code *)((char *)s_M6106__MATH___floating_point_err_1610_2414 + 6);
        }
        local_12 = (code *)CONCAT22(0x1340,(code *)local_12);
        *(int *)(plVar8 + 8) = 0x20;
        *(int *)(plVar8 + 9) = 8;
        *(int *)((int)plVar8 + 0x1e) = 0x10;
      }
    }
    else {
      *(int *)(plVar8 + 4) = 1;
      *(int *)((int)plVar8 + 0x1e) = 0;
      *(int *)(plVar8 + 8) = param_2;
      *(int *)((int)plVar8 + 0x22) = 1;
      *(int *)(plVar8 + 9) = param_2;
      if ((param_1 & 0x10) == 0) {
        uVar10 = (undefined2)_DAT_1610_269c;
        uVar14 = (undefined2)((ulong)_DAT_1610_269c >> 0x10);
        if (param_2 == 8) {
          uVar10 = FUN_1340_2a5a(uVar10,uVar14,0x100,(int)*(undefined4 *)(int *)((int)plVar8 + 0x2a)
                                 ,(int)((ulong)*(undefined4 *)(int *)((int)plVar8 + 0x2a) >> 0x10));
          DAT_1610_26a0 = CONCAT22(in_DX,uVar10);
          local_12 = (code *)&UNK_1340_2b6e;
        }
        else if (param_2 == 1) {
          uVar10 = FUN_1340_2a5a(uVar10,uVar14,2,(int)*(undefined4 *)(int *)((int)plVar8 + 0x2a),
                                 (int)((ulong)*(undefined4 *)(int *)((int)plVar8 + 0x2a) >> 0x10));
          DAT_1610_26a0 = CONCAT22(in_DX,uVar10);
          local_12 = (code *)&UNK_1340_2bde;
        }
        else if (param_2 == 4) {
          uVar10 = FUN_1340_2a5a(uVar10,uVar14,0x10,(int)*(undefined4 *)(int *)((int)plVar8 + 0x2a),
                                 (int)((ulong)*(undefined4 *)(int *)((int)plVar8 + 0x2a) >> 0x10));
          DAT_1610_26a0 = CONCAT22(in_DX,uVar10);
          local_12 = (code *)&UNK_1340_2c1e;
        }
      }
      else {
        if (param_2 == 8) {
          if ((param_1 & 0x20) == 0) {
            pcVar3 = (code *)&DAT_1610_2ba8;
          }
          else {
            pcVar3 = (code *)((int)(undefined4 *)&DAT_1610_2b6c + 2);
          }
        }
        else if (param_2 == 1) {
          if ((param_1 & 0x20) == 0) {
            pcVar3 = (code *)&DAT_1610_2bc0;
          }
          else {
            pcVar3 = (code *)((int)(undefined4 *)&DAT_1610_2bdc + 2);
          }
        }
        else {
          if (param_2 != 4) goto LAB_1340_3103;
          if ((param_1 & 0x20) == 0) {
            pcVar3 = (code *)0x2c5a;
          }
          else {
            pcVar3 = (code *)((int)(undefined4 *)&DAT_1610_2c1c + 2);
          }
        }
        local_12 = (code *)CONCAT22(0x1340,pcVar3);
      }
    }
  }
  else {
    *(int *)(plVar8 + 4) = 1;
    if (*(int *)((int)plVar8 + 0x1e) == 0x10) {
      if ((int)plVar8[8] == 0x20) {
        local_12 = FUN_1340_26fe;
      }
      else if ((int)plVar8[8] == 0x10) {
        local_12 = (code *)&UNK_1340_220e;
      }
    }
    else {
      if (((int)plVar8[8] != 8) && ((int)plVar8[8] != 4)) {
        plVar8[8] = 0x10008;
      }
      if ((int)plVar8[8] == 8) {
        FUN_1340_212c(0x100,1 << ((byte)param_2 & 0x1f));
        local_12 = FUN_1340_1bf4;
      }
      else if ((int)plVar8[8] == 4) {
        FUN_1340_205e(0x10,1 << ((byte)param_2 & 0x1f));
        local_12 = (code *)&UNK_1340_1dc2;
      }
      uVar2 = DAT_1608_2408;
      uVar13 = unaff_SS;
      if (((param_2 == 4) && (param_11 != 0)) &&
         (uVar10 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_269c >> 0x10),
         iVar5 = (int)*(undefined4 *)&DAT_1610_269c,
         *(byte *)(iVar5 + 0x1e) < *(byte *)(iVar5 + 0x22))) {
        local_6 = CONCAT13(DAT_1608_2408,(undefined3)local_6);
        DAT_1608_2408 = DAT_1608_2407;
        DAT_1608_2407 = uVar2;
      }
    }
  }
LAB_1340_3103:
  puVar11 = (uint *)0x1080;
  FUN_1080_0d80(&local_14,unaff_SS,param_6,(int)plVar8[8]);
  uVar4 = local_14;
  if ((int)plVar8[4] == 2) {
    uVar4 = param_6 * 3;
  }
  *(int *)((int)plVar8 + 0x12) = (int)((ulong)uVar4 * (ulong)param_5);
  *(int *)(plVar8 + 5) = (int)((ulong)uVar4 * (ulong)param_5 >> 0x10);
  if ((param_1 & 4) != 0) {
    *(uint *)(plVar8 + 1) = local_14 | 0x8000;
  }
  if (local_12 != (code *)0x0) {
    *(int *)&DAT_1610_26ac = param_2;
    *(int *)&DAT_1610_26ae = param_6;
    local_c = *param_7;
    if (*(int *)((int)plVar8 + 2) == 0) {
      *param_7 = 0;
      local_c = 0;
    }
    uVar4 = *(uint *)(plVar8 + 1) & 0x3fff;
    if (uVar4 < local_14) {
      if (local_c._2_2_ != 0) {
        if ((param_1 & 8) != 0) goto LAB_1340_33c7;
        puVar11 = (uint *)0x1138;
        FUN_1138_005a((int)local_c,local_c._2_2_);
      }
      *param_7 = 0;
      local_c = 0;
    }
    else if (local_14 < uVar4) {
      local_14 = uVar4;
    }
    if ((*(long *)((int)plVar8 + 0x2a) != 0) &&
       (*(long *)((int)plVar8 + 0x2a) != *(long *)&DAT_1610_26a0)) {
      puVar11 = (uint *)0x10b0;
      FUN_10b0_0b18((int)*(undefined4 *)(int *)((int)plVar8 + 0x2a),
                    (int)((ulong)*(undefined4 *)(int *)((int)plVar8 + 0x2a) >> 0x10));
    }
    *(undefined4 *)(int *)((int)plVar8 + 0x2a) = *(undefined4 *)&DAT_1610_26a0;
    *(uint *)(plVar8 + 1) = local_14 | 0x8000;
    ((int *)((int)plVar8 + 0x16))[0] = 0x48;
    ((int *)((int)plVar8 + 0x16))[1] = 0;
    *(int *)((int)plVar8 + 0x1a) = 0x48;
    *(int *)(plVar8 + 7) = 0;
    ((int *)((int)plVar8 + 0x26))[0] = 0;
    ((int *)((int)plVar8 + 0x26))[1] = 0;
    ((int *)((int)plVar8 + 0x2e))[0] = 0;
    ((int *)((int)plVar8 + 0x2e))[1] = 0;
    if (local_c == 0) {
      iVar7 = (int)((ulong)local_14 * (ulong)param_5 >> 0x10);
      puVar11 = (uint *)0x1138;
      iVar5 = FUN_1138_03fa((ulong)local_14 * (ulong)param_5);
      local_c = CONCAT22(iVar7,iVar5);
      *(int *)param_7 = iVar5;
      *(int *)((int)plVar8 + 2) = iVar7;
      if (iVar7 == 0 && iVar5 == 0) goto LAB_1340_33c7;
    }
    if (param_11 == 0) {
      local_16 = param_3 * param_4;
      lVar1 = (ulong)param_4 * (ulong)param_5 + (param_10 & 0xffff);
      param_10 = CONCAT22(param_10._2_2_ + (int)((ulong)lVar1 >> 0x10) * 0x1000,(int)lVar1);
    }
    if (param_5 != 0) {
      local_1c = (ulong)param_4;
      local_e = param_5;
      do {
        uVar4 = local_e;
        if (local_e < param_3) {
          local_16 = param_4 * local_e;
          param_3 = local_e;
        }
        iVar5 = (int)(param_8 >> 0x10);
        if (param_11 == 0) {
          iVar7 = (uint)param_10 + -local_16;
          param_10._2_2_ =
               param_10._2_2_ +
               ((uint)CARRY2((uint)param_10,-local_16) - (uint)(local_16 != 0)) * 0x1000;
          param_10 = CONCAT22(param_10._2_2_,iVar7);
          puVar11 = (uint *)0x1008;
          local_8 = param_3;
          FUN_1008_0204((int)param_8,iVar5,iVar7,param_10._2_2_,local_16);
        }
        else {
          local_6 = local_6 & 0xffff;
          puVar12 = puVar11;
          if (*(int *)&DAT_1610_07e6 != 0) {
            puVar12 = (uint *)&UINT_1610_1740;
            uVar6 = GETDC(puVar11,0);
            local_6 = (ulong)uVar6 << 0x10;
          }
          local_6._0_2_ = local_6._2_2_;
          if (local_6._2_2_ == 0) {
            local_6._0_2_ = *(int *)&DAT_1610_07f6;
          }
          puVar11 = (uint *)&UINT_1610_1740;
          local_8 = GETDIBITS(puVar12,(param_1 & 0x10) != 0,param_9,(int)param_8,iVar5,param_3,
                              uVar4 - param_3,param_11);
          if (local_6._2_2_ != 0) {
            puVar11 = (uint *)&UINT_1610_1740;
            RELEASEDC((uint *)&UINT_1610_1740,local_6._2_2_);
          }
        }
        lVar1 = (local_8 - 1) * local_1c + (param_8 & 0xffff);
        local_6 = CONCAT22((int)((ulong)lVar1 >> 0x10) * 0x1000 + iVar5,(int)lVar1);
        uVar4 = local_8;
        while (uVar4 != 0) {
          *(long *)&DAT_1610_26a8 = local_c;
          *(ulong *)&DAT_1610_26a4 = local_6;
          local_c = CONCAT22(local_c._2_2_ + (uint)CARRY2((uint)local_c,local_14) * 0x1000,
                             (uint)local_c + local_14);
          local_6 = CONCAT22(local_6._2_2_ +
                             ((uint)CARRY2((uint)local_6,-param_4) - (uint)(param_4 != 0)) * 0x1000,
                             (uint)local_6 + -param_4);
          (*(code *)local_12)(puVar11);
          uVar4 = uVar4 - 1;
        }
        local_e = local_e - param_3;
      } while (local_e != 0);
    }
    local_6 = 1;
  }
LAB_1340_33c7:
  return (uint)local_6;
}


