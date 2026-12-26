
/* ==== FUN_1440_195e @ 1440:195e ==== 
 * signature: undefined __stdcall16far FUN_1440_195e(void)
 * body: 1440:195e-1440:1984;1440:1986-1440:1ba3
 */

undefined2 __stdcall16far
FUN_1440_195e(char param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4,int *param_5)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar6;
  uint uVar5;
  ulong in_EAX;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char local_f;
  long local_e;
  int local_a;
  undefined1 local_8;
  byte local_7;
  undefined4 local_6;
  
  local_f = '\0';
  local_a = 0;
  if (*(char *)((int)*(undefined4 *)param_5 + 10) != '\0') {
    local_e = *(long *)((int)*(undefined4 *)param_5 + 0x3a);
    in_EAX = 0;
    if (local_e != 0) {
      FUN_1010_0546(&local_14,unaff_SS);
      in_EAX = local_14;
      if (*(ulong *)0x9152 == local_14) {
        local_1c = *param_3;
        local_18 = param_3[1];
        iVar3 = FUN_14b8_07c0();
        local_18 = CONCAT22(local_18._2_2_,(int)local_18 - iVar3);
        local_24 = *param_3;
        local_20 = param_3[1];
        iVar3 = FUN_14b8_07c0();
        local_24 = CONCAT22(local_24._2_2_,-(iVar3 - (int)local_20));
        uVar7 = (undefined2)((ulong)*(undefined4 *)param_5 >> 0x10);
        iVar3 = (int)*(undefined4 *)param_5;
        local_6 = *(undefined4 *)(iVar3 + 0x36);
        if (*(ulong *)(iVar3 + 0x56) != local_14) {
          uVar7 = (undefined2)((ulong)*(undefined4 *)param_5 >> 0x10);
          iVar3 = (int)*(undefined4 *)param_5;
          *(undefined2 *)(iVar3 + 0x56) = (int)local_14;
          *(undefined2 *)(iVar3 + 0x58) = local_14._2_2_;
        }
        cVar2 = FUN_1048_07ca((int)*(undefined4 *)param_5 + 0x26,
                              (int)((ulong)*(undefined4 *)param_5 >> 0x10),&local_1c,unaff_SS);
        local_7 = cVar2 == '\0';
        uVar7 = (undefined2)((ulong)param_2 >> 0x10);
        iVar3 = (int)param_2;
        cVar2 = FUN_1048_07ca((int)*(undefined4 *)param_5 + 0x2e,
                              (int)((ulong)*(undefined4 *)param_5 >> 0x10),
                              (int)*(undefined4 *)(iVar3 + 8),
                              (int)((ulong)*(undefined4 *)(iVar3 + 8) >> 0x10));
        local_7 = local_7 | cVar2 == '\0';
        if (local_7 != 0) {
          FUN_1440_1f32(*(undefined4 *)(iVar3 + 8),&local_24,unaff_SS,&local_1c,unaff_SS,
                        (int *)param_5,param_5._2_2_);
          cVar2 = FUN_1010_0518((int)*(undefined4 *)param_5 + 0x26,
                                (int)((ulong)*(undefined4 *)param_5 >> 0x10));
          if (cVar2 == '\0') {
            local_2c = *(undefined4 *)(*param_5 + 0x26);
            local_28 = *(undefined4 *)(*param_5 + 0x2a);
            iVar4 = FUN_14b8_07c0();
            local_28 = CONCAT22(local_28._2_2_,(int)local_28 + iVar4);
            FUN_1278_16fc(&local_2c,unaff_SS);
          }
          FUN_1380_0686(&local_24,unaff_SS);
          uVar8 = (undefined2)((ulong)*(undefined4 *)param_5 >> 0x10);
          iVar4 = (int)*(undefined4 *)param_5;
          *(undefined4 *)(iVar4 + 0x26) = local_1c;
          *(undefined4 *)(iVar4 + 0x2a) = local_18;
          puVar1 = (undefined4 *)*(undefined2 *)(iVar3 + 8);
          uVar8 = *(undefined2 *)(iVar3 + 10);
          uVar9 = (undefined2)((ulong)*(undefined4 *)param_5 >> 0x10);
          iVar4 = (int)*(undefined4 *)param_5;
          *(undefined4 *)(iVar4 + 0x2e) = *puVar1;
          *(undefined4 *)(iVar4 + 0x32) = puVar1[1];
        }
        FUN_1440_1616(*(undefined2 *)((int)*(undefined4 *)(iVar3 + 0x10) + 0x16f4),
                      *(undefined2 *)(iVar3 + 0x18),(int *)param_5,param_5._2_2_);
        local_8 = FUN_1070_0370(0);
        if (param_1 != '\0') {
          iVar3 = FUN_1008_6700((int)local_6,(int)((ulong)local_6 >> 0x10));
          if (iVar3 == 0) {
            local_f = '\x01';
            FUN_1008_6868((int)local_6,(int)((ulong)local_6 >> 0x10),1);
          }
          if (local_f != '\0') {
            FUN_14b8_010c((int)local_14,(int)(local_14 >> 0x10),(int)local_e,
                          (int)((ulong)local_e >> 0x10));
          }
        }
        FUN_1008_6afc((int)local_e,(int)((ulong)local_e >> 0x10));
        uVar6 = extraout_AH;
        if (local_f != '\0') {
          FUN_1008_6868((int)local_6,(int)((ulong)local_6 >> 0x10),0);
          uVar6 = extraout_AH_00;
        }
        uVar5 = FUN_1070_0370(CONCAT11(uVar6,local_8));
        in_EAX = (ulong)uVar5;
        if ((param_1 != '\0') && (local_7 == 0)) {
          uVar5 = FUN_1278_16fc(&local_24,unaff_SS);
          in_EAX = (ulong)uVar5;
        }
        goto LAB_1440_1b96;
      }
    }
  }
  local_a = -0x32;
LAB_1440_1b96:
  return (int)CONCAT31((int3)(in_EAX >> 8),local_a == 0);
}


