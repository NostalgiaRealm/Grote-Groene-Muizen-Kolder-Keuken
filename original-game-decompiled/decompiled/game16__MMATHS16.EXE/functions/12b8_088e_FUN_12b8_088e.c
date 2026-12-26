
/* ==== FUN_12b8_088e @ 12b8:088e ==== 
 * signature: undefined __stdcall16far FUN_12b8_088e(void)
 * body: 12b8:088e-12b8:08fa;12b8:08fc-12b8:0aaf
 */

void __stdcall16far FUN_12b8_088e(uint *param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint *puVar5;
  uint in_DX;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  undefined2 unaff_SS;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 local_2a;
  long local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  int local_12;
  int local_10;
  long *local_e;
  undefined4 local_c;
  undefined2 local_8;
  uint *local_6;
  
  uVar10 = 0x1610;
  local_16._2_2_ = 0;
  if (0 < DAT_1610_06ae) {
    local_12 = 0;
    do {
      local_22 = *(long *)((int)*(undefined4 *)&DAT_1610_06aa + local_12 + 6);
      puVar3 = (undefined1 *)FUN_1008_06ce((int)local_22,(int)((ulong)local_22 >> 0x10),0x2c);
      local_1e = (undefined1 *)CONCAT22(in_DX,puVar3);
      uVar6 = in_DX | (uint)puVar3;
      if (uVar6 == 0) {
        local_1a = (undefined1 *)0x0;
        in_DX = 0;
      }
      else {
        *local_1e = 0;
        local_1e = (undefined1 *)CONCAT22(in_DX,puVar3 + 1);
        puVar3 = (undefined1 *)FUN_1008_06ce(puVar3 + 1,in_DX,0x2c);
        local_1a = (undefined1 *)CONCAT22(uVar6,puVar3);
        in_DX = uVar6 | (uint)puVar3;
        if (in_DX != 0) {
          *local_1a = 0;
          local_1a = (undefined1 *)CONCAT22(uVar6,puVar3 + 1);
        }
      }
      local_10 = 0;
      local_e = &local_22;
      puVar7 = (uint *)0x1008;
      do {
        lVar1 = *local_e;
        if ((lVar1 == 0) || (local_10 != 0)) break;
        local_c = param_1;
        puVar5 = param_1;
        puVar8 = (uint *)param_1;
        puVar9 = puVar7;
        if (param_1 != (uint *)0x0) {
          do {
            puVar9 = puVar7;
            if (local_10 != 0) break;
            uVar11 = (undefined2)((ulong)lVar1 >> 0x10);
            puVar9 = (uint *)&UINT_1610_1740;
            uVar13 = local_c._2_2_;
            iVar4 = LSTRCMPI(puVar7,(int)lVar1,uVar11,(uint *)puVar5 + 0xc);
            if (iVar4 == 0) {
              uVar2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_06aa + local_12 + 2);
              uVar12 = (undefined2)((ulong)uVar2 >> 0x10);
              puVar9 = (uint *)&UINT_1610_1740;
              iVar4 = LSTRCMPI((uint *)&UINT_1610_1740,(int)lVar1,uVar11,(int)uVar2);
              if (iVar4 == 0) {
                local_2a = (uint *)CONCAT22(local_c._2_2_,puVar8 + 4);
                puVar9 = (uint *)0x1008;
                FUN_1008_047e(puVar8 + 5,local_c._2_2_,puVar8 + 4,local_c._2_2_,0xe,uVar12,uVar13);
                *local_2a = *(uint *)((int)*(undefined4 *)&DAT_1610_06aa + local_12);
LAB_12b8_09ec:
                local_10 = 1;
              }
              else {
                local_6 = puVar8 + 4;
                local_c = (uint *)CONCAT22(local_c._2_2_,puVar8);
                local_8 = 0;
                iVar4 = 0;
                puVar7 = local_6;
                do {
                  uVar10 = unaff_SS;
                  if (*puVar7 == 0xffff) {
                    puVar8[iVar4 + 4] = *(uint *)((int)*(undefined4 *)&DAT_1610_06aa + local_12);
                    goto LAB_12b8_09ec;
                  }
                  puVar7 = puVar7 + 1;
                  iVar4 = iVar4 + 1;
                } while (iVar4 < 8);
              }
            }
            puVar7 = (uint *)*puVar8;
            puVar5 = puVar8 + 1;
            local_c = (uint *)CONCAT22(*puVar5,(uint *)local_c);
            in_DX = *puVar5 | (uint)puVar7;
            puVar5 = (uint *)ZEXT24(puVar7);
            puVar8 = puVar7;
            puVar7 = puVar9;
          } while (in_DX != 0);
        }
        local_e = local_e + 1;
        puVar7 = puVar9;
      } while (local_e < &local_16);
      if (local_1e != (undefined1 *)0x0) {
        local_1e = (undefined1 *)CONCAT22(local_1e._2_2_,(undefined1 *)local_1e + -1);
        *local_1e = 0x2c;
      }
      if (local_1a != (undefined1 *)0x0) {
        local_1a = (undefined1 *)CONCAT22(local_1a._2_2_,(undefined1 *)local_1a + -1);
        *local_1a = 0x2c;
      }
      local_12 = local_12 + 0xc;
      local_16._2_2_ = local_16._2_2_ + 1;
    } while (local_16._2_2_ < *(int *)&DAT_1610_06ae);
  }
  local_c._2_2_ = param_1._2_2_;
  if (param_1._2_2_ != 0 || (uint *)param_1 != (uint *)0x0) {
    do {
      if (((uint *)param_1)[4] == 0xffff) {
        ((uint *)param_1)[4] = *(uint *)&DAT_1610_06c8;
        *(int *)&DAT_1610_06c8 = *(int *)&DAT_1610_06c8 + 1;
        iVar4 = FUN_1260_035c((char)((uint *)param_1)[0x2d]);
        if (iVar4 != 0) {
          iVar4 = FUN_1298_069e((char)((uint *)param_1)[0x2d]);
          ((uint *)param_1)[4] = ((uint *)param_1)[4] + (iVar4 + 0x1f) * 0x200;
        }
      }
      puVar5 = (uint *)param_1;
      local_c._2_2_ = ((uint *)param_1)[1];
      param_1._0_2_ = (uint *)*puVar5;
    } while (local_c._2_2_ != 0 || (uint *)*puVar5 != (uint *)0x0);
  }
  return;
}


