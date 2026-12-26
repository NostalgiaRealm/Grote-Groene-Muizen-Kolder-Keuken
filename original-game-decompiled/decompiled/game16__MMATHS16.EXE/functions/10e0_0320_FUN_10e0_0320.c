
/* ==== FUN_10e0_0320 @ 10e0:0320 ==== 
 * signature: undefined __stdcall16far FUN_10e0_0320(void)
 * body: 10e0:0320-10e0:0482;10e0:0484-10e0:0498;10e0:049a-10e0:055c
 */

void __stdcall16far FUN_10e0_0320(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  long lVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  uint local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 *puStack_6;
  int local_4;
  
  uVar10 = DAT_1610_2150;
  uVar9 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar8 = (int)*param_1;
  uVar1 = *(undefined4 *)(iVar8 + 8);
  local_8 = (undefined2)uVar1;
  puStack_6 = (undefined4 *)((ulong)uVar1 >> 0x10);
  *(undefined4 *)0x882a = *(undefined4 *)(iVar8 + 4);
  local_24 = (long *)CONCAT22(uVar10,(long *)0x8784);
  while( true ) {
    if ((int)*local_24 < 1) {
      FUN_1500_64f4(0x19);
      return;
    }
    local_28 = (undefined4 *)CONCAT22(DAT_1610_2150,(undefined4 *)0x8774);
    piVar3 = (int *)*(undefined4 *)0x8774;
    local_2c = (long *)CONCAT22(DAT_1610_2150,(long *)0x877c);
    puVar5 = (undefined4 *)(*(int *)0x877c - ((int)*local_24 * 8 - *piVar3));
    local_18 = *puVar5;
    local_14 = puVar5[1];
    cVar4 = FUN_10d8_0c0c(&local_18,unaff_SS);
    if (cVar4 == '\0') {
      FUN_1500_64c2((int)local_18,(int)((ulong)local_18 >> 0x10),(int)local_14,
                    (int)((ulong)local_14 >> 0x10),0xb);
      return;
    }
    local_4 = (int)local_14;
    lVar11 = FUN_1060_0b22(0,0,0,(int)local_14,local_8,puStack_6);
    local_a = (undefined2)((ulong)lVar11 >> 0x10);
    if (lVar11 != 0) {
      *(undefined2 *)0x882e = *(undefined2 *)((int)lVar11 + 4);
      if (param_2 == (undefined4 *)0x0) {
        uVar10 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar8 = (int)*param_1;
        uVar6 = *(uint *)(iVar8 + 0xc);
        local_e = *(uint *)(iVar8 + 0xe);
        uVar7 = local_e | uVar6;
        if (uVar7 == 0) {
          uVar6 = FUN_10d8_0130();
          uVar10 = (undefined2)((ulong)*param_1 >> 0x10);
          iVar8 = (int)*param_1;
          *(uint *)(iVar8 + 0xc) = uVar6;
          *(uint *)(iVar8 + 0xe) = uVar7;
          local_e = uVar7;
        }
        puStack_6 = (undefined4 *)param_1;
      }
      else {
        uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar8 = (int)*param_2;
        uVar6 = *(uint *)(iVar8 + 8);
        local_e = *(uint *)(iVar8 + 10);
        param_1._2_2_ = param_2._2_2_;
        puStack_6 = (undefined4 *)param_2;
      }
      if (local_e != 0 || uVar6 != 0) {
        local_4 = param_1._2_2_;
        puVar12 = (undefined4 *)FUN_1060_0b22(0,0,1,0x3d,uVar6,local_e);
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = 3;
          ((undefined4 *)puVar12)[1] = (undefined4 *)CONCAT22(local_4,puStack_6);
        }
      }
      uVar10 = DAT_1610_2150;
      *(uint *)0x8832 = uVar6;
      *(uint *)0x8834 = local_e;
      *(undefined2 *)0x8800 = 2;
      return;
    }
    iVar8 = FUN_10e0_01ea(param_1,(undefined4 *)param_2,param_2._2_2_,local_4,local_4 >> 0xf,
                          local_20,unaff_SS);
    if (iVar8 == 0) break;
    if (iVar8 == 1) {
      puVar13 = local_20;
      goto LAB_10e0_0487;
    }
    if (iVar8 != 3) {
      return;
    }
    uVar10 = (undefined2)((ulong)*(undefined4 *)*local_28 >> 0x10);
    iVar8 = (int)*(undefined4 *)*local_28 + (int)*local_24 * -8;
    uVar1 = *(undefined4 *)(iVar8 + (int)*local_2c + 4);
    uVar2 = *(undefined4 *)(iVar8 + (int)*local_2c);
    FUN_1058_0a96((int)uVar2,(int)((ulong)uVar2 >> 0x10),(int)uVar1,(int)((ulong)uVar1 >> 0x10));
    piVar3 = (int *)*local_28;
    iVar8 = (int)*local_2c - ((int)*local_24 * 8 - *piVar3);
    FUN_1120_0d42(((int)*local_24 + -1) * 8,0,iVar8,((int *)piVar3)[1],iVar8 + 8,((int *)piVar3)[1])
    ;
    *local_24 = *local_24 + -1;
    *local_2c = *local_2c + -8;
  }
  puVar13 = (undefined1 *)0x0;
  unaff_SS = 0;
LAB_10e0_0487:
  FUN_1060_14ac(puVar13,unaff_SS);
  return;
}


