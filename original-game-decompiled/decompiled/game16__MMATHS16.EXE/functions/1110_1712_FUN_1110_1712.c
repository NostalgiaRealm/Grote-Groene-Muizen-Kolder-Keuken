
/* ==== FUN_1110_1712 @ 1110:1712 ==== 
 * signature: undefined __stdcall16far FUN_1110_1712(void)
 * body: 1110:1712-1110:17fe;1110:1800-1110:197e
 */

undefined4 * __stdcall16far
FUN_1110_1712(undefined1 param_1,char param_2,char param_3,int *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 uVar6;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 local_2e [4];
  undefined1 local_2a [6];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_16;
  undefined4 uStack_12;
  undefined4 *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = (undefined4 *)0x0;
  local_6 = FUN_1010_0122(param_5);
  uVar8 = (undefined2)((ulong)local_6 >> 0x10);
  bVar2 = (byte)((ulong)local_6 >> 8);
  if ((*(int *)((int)local_6 + 0x1c) < 0) && (param_2 == '\0')) {
    local_a = (undefined4 *)FUN_1158_05b0(CONCAT11(bVar2,param_1),1,param_5);
    cVar3 = FUN_1050_2096(1,(int)*(char *)((int)local_6 + 0xf),
                          (int)*(char *)((int)local_6 + 0xf) >> 0xf);
    uVar8 = extraout_DX;
    if (cVar3 != '\0') goto LAB_1110_191d;
LAB_1110_176d:
    local_a = (undefined4 *)0x0;
  }
  else {
    if (*(int *)((int)local_6 + 0x1c) < 1) {
      param_3 = '\0';
      local_e = (undefined4 *)FUN_1158_05b0(CONCAT11(bVar2,param_1),(uint)bVar2 << 8,param_5);
      uVar8 = (undefined2)((ulong)local_e >> 0x10);
      if (local_e == (undefined4 *)0x0) goto LAB_1110_191d;
      FUN_14a8_168c(local_2e,unaff_SS,param_4);
      uVar8 = extraout_DX_02;
      if (DAT_1610_2d6a == 0) {
        puVar5 = (undefined4 *)FUN_1060_0590();
        local_a = (undefined4 *)CONCAT22(uVar8,puVar5);
        local_1c = *local_e;
        local_16 = *(undefined4 *)((int)local_6 + 0x1e);
        uStack_12 = *(undefined4 *)((int)local_6 + 0x22);
        local_18 = 0;
        FUN_1220_01b4(&local_1c,unaff_SS);
LAB_1110_18c8:
        param_3 = '\0';
        FUN_1168_0000(local_2e,unaff_SS);
        FUN_1128_094e(0,0,local_24,unaff_SS,&local_16,unaff_SS,local_2a,unaff_SS,&local_1c,unaff_SS)
        ;
        iVar7 = FUN_1350_092a(local_2a,unaff_SS,local_a);
        if (iVar7 != 0) {
          FUN_1060_0d6e(local_a);
          local_a = (undefined4 *)0x0;
        }
        FUN_14a8_184a(local_2e,unaff_SS);
        uVar8 = extraout_DX_03;
        goto LAB_1110_191d;
      }
    }
    else {
      local_e = (undefined4 *)FUN_1158_05b0(CONCAT11(bVar2,param_1),0,param_5);
      uVar8 = (undefined2)((ulong)local_e >> 0x10);
      if (local_e == (undefined4 *)0x0) goto LAB_1110_191d;
      param_3 = '\0';
      if (param_2 == '\0') {
        puVar5 = (undefined4 *)FUN_1060_0590();
        uVar6 = local_6._2_2_;
        local_a = (undefined4 *)CONCAT22(uVar8,puVar5);
        puVar4 = (undefined4 *)((int)local_6 + 0x18);
        puVar5 = &local_1c;
        for (iVar7 = 3; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          puVar10 = puVar4;
          puVar4 = puVar4 + 1;
          *puVar1 = *puVar10;
        }
        *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
        local_1c = *local_e;
        uVar9 = FUN_1350_092a(&local_1c,unaff_SS,local_a);
        uVar8 = (undefined2)((ulong)uVar9 >> 0x10);
        if ((int)uVar9 == 0) goto LAB_1110_191d;
        FUN_1060_0d6e(local_a);
        uVar8 = extraout_DX_00;
        goto LAB_1110_176d;
      }
      FUN_14a8_168c(local_2e,unaff_SS,param_4);
      uVar8 = extraout_DX_01;
      if (DAT_1610_2d6a == 0) {
        uVar6 = extraout_DX_01;
        puVar5 = (undefined4 *)FUN_1060_0590();
        uVar8 = local_6._2_2_;
        local_a = (undefined4 *)CONCAT22(uVar6,puVar5);
        puVar4 = (undefined4 *)((int)local_6 + 0x18);
        puVar5 = &local_1c;
        for (iVar7 = 3; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          puVar10 = puVar4;
          puVar4 = puVar4 + 1;
          *puVar1 = *puVar10;
        }
        *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
        local_1c = *local_e;
        goto LAB_1110_18c8;
      }
    }
    param_3 = '\0';
    DAT_1610_2d6a = 0;
  }
LAB_1110_191d:
  if (local_a != (undefined4 *)0x0) {
    if (param_3 != '\0') {
      puVar10 = local_a;
      puVar5 = (undefined4 *)FUN_1060_0590(local_a);
      local_6._2_2_ = uVar8;
      FUN_1138_04c8(puVar5,uVar8,puVar10);
      local_a = (undefined4 *)CONCAT22(uVar8,puVar5);
    }
    uVar8 = (undefined2)((ulong)*local_a >> 0x10);
    iVar7 = (int)*local_a;
    FUN_1168_0758(*param_4 - *(int *)(iVar7 + 2),((int *)param_4)[1] - *(int *)(iVar7 + 4),local_a);
  }
  return local_a;
}


