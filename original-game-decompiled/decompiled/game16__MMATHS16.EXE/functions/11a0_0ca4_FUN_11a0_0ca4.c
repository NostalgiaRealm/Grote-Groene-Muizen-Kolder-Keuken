
/* ==== FUN_11a0_0ca4 @ 11a0:0ca4 ==== 
 * signature: undefined __stdcall16far FUN_11a0_0ca4(void)
 * body: 11a0:0ca4-11a0:0d5c;11a0:0d5e-11a0:0da2;11a0:0da4-11a0:0dd9
 */

int __stdcall16far FUN_11a0_0ca4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_6;
  int local_4;
  
  FUN_1120_0e94(0x16,&local_1a,unaff_SS);
  local_1a = FUN_1150_15a6(0x7f00c0);
  uVar8 = (undefined2)((ulong)local_1a >> 0x10);
  cVar3 = FUN_1180_08f6();
  if (cVar3 != '\0') {
    uVar4 = FUN_11a0_0c22();
    local_16 = CONCAT22(uVar8,uVar4);
    cVar3 = FUN_1180_08f6();
    if (cVar3 != '\0') {
      uVar4 = FUN_11a0_0c32();
      local_12 = CONCAT22(uVar8,uVar4);
      cVar3 = FUN_1180_08f6();
      if (cVar3 != '\0') {
        uVar4 = FUN_11a0_080e();
        local_e = CONCAT22(uVar8,uVar4);
        cVar3 = FUN_1180_08f6();
        if (cVar3 != '\0') {
          local_a = FUN_1068_082c();
          cVar3 = FUN_1180_08f6();
          if (cVar3 != '\0') {
            local_6 = 0xffff;
            local_4 = *(int *)((int)*param_1 + 0x14);
            if (local_4 < 0) {
              local_4 = *(int *)((int)*param_1 + 8);
              FUN_1158_0098(local_4,local_4 >> 0xf,param_1);
              cVar3 = FUN_1180_08f6();
              if (cVar3 == '\0') goto LAB_11a0_0da4;
            }
            else {
              uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
              iVar5 = (int)*param_1;
              *(undefined2 *)(iVar5 + 0x14) = *(undefined2 *)(iVar5 + local_4 * 0x16 + 0x2a);
            }
            uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
            puVar7 = (undefined4 *)(local_4 * 0x16 + (int)*param_1 + 0x16);
            puVar6 = &local_1a;
            for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
              puVar2 = puVar7;
              puVar7 = puVar7 + 1;
              puVar1 = puVar6;
              puVar6 = puVar6 + 1;
              *puVar2 = *puVar1;
            }
            *(undefined2 *)puVar7 = *(undefined2 *)puVar6;
            return local_4;
          }
        }
      }
    }
  }
LAB_11a0_0da4:
  FUN_1168_09c0(local_1a);
  FUN_11c0_03a2(local_16);
  FUN_1058_0a5e(local_12);
  FUN_1168_09c0(local_e);
  FUN_1058_0a5e(local_a);
  return -1;
}


