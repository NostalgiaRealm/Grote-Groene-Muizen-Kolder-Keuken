
/* ==== FUN_1028_09de @ 1028:09de ==== 
 * signature: undefined __stdcall16far FUN_1028_09de(void)
 * body: 1028:09de-1028:0b4c
 */

void __stdcall16far
FUN_1028_09de(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 param_4,uint *param_5,
             undefined2 param_6)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined2 unaff_SS;
  undefined1 local_4be [1200];
  int local_e;
  char local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = (undefined1 *)
            CONCAT22((((uint *)param_3)[1] + (uint)CARRY2(*param_3,*param_5)) * 0x1000 +
                     ((uint *)param_5)[1],*param_3 + *param_5);
  local_b = FUN_1020_0e50(&param_1,unaff_SS);
  if (local_b == '\0') {
    FUN_14c0_0160(param_1,param_2,0,local_4be,unaff_SS,(int)param_4,(int)((ulong)param_4 >> 0x10));
  }
  uVar10 = FUN_1028_09b8((int)local_a,(int)((ulong)local_a >> 0x10),param_6);
  if ((int)uVar10 < 1) {
    FUN_15a8_053a(0x4d30,0x1608,uVar10);
    return;
  }
  uVar1 = *param_3;
  *param_3 = *param_3 + uVar10;
  ((uint *)param_3)[1] = ((uint *)param_3)[1] + ((int)uVar10 >> 0xf) + (uint)CARRY2(uVar1,uVar10);
  local_a = (undefined1 *)
            CONCAT22(local_a._2_2_ + (-(uint)(0xfffd < (undefined1 *)local_a) & 0xd0),
                     (undefined1 *)((int)(undefined1 *)local_a + 2));
  iVar12 = uVar10 - 2;
  while (iVar12 != 0) {
    iVar11 = FUN_1028_09b8((undefined1 *)local_a,(int)((ulong)local_a >> 0x10),param_6);
    if (iVar11 < 0) break;
    puVar2 = (undefined1 *)local_a + 2;
    local_a._2_2_ = local_a._2_2_ + (-(uint)((undefined1 *)0xfffd < (undefined1 *)local_a) & 0xd0);
    local_a._0_2_ = puVar2;
    uVar10 = FUN_1028_09b8(puVar2,local_a._2_2_,param_6);
    local_6 = (undefined1 *)
              CONCAT22((((int)uVar10 >> 0xf) + (uint)CARRY2(uVar10,(uint)param_4)) * 0x1000 +
                       param_4._2_2_,(undefined1 *)(uVar10 + (uint)param_4));
    local_a = (undefined1 *)
              CONCAT22(local_a._2_2_ +
                       (-(uint)((undefined1 *)0xfffd < (undefined1 *)local_a) & 0xd0),
                       (undefined1 *)local_a + 2);
    iVar12 = iVar12 - (iVar11 + 4);
    while (puVar8 = local_6, puVar5 = local_a, local_e = iVar12, 0 < iVar11) {
      puVar4 = (undefined1 *)local_a;
      puVar2 = (undefined1 *)local_a + 1;
      if ((undefined1 *)local_a == (undefined1 *)0xffff) {
        local_a._2_2_ = local_a._2_2_ + 0xd0;
      }
      local_a = (undefined1 *)CONCAT22(local_a._2_2_,puVar2);
      puVar6 = local_a;
      puVar7 = (undefined1 *)local_6;
      puVar3 = (undefined1 *)local_6 + 1;
      if ((undefined1 *)local_6 == (undefined1 *)0xffff) {
        local_6._2_2_ = local_6._2_2_ + 0xd0;
      }
      local_6 = (undefined1 *)CONCAT22(local_6._2_2_,puVar3);
      puVar9 = local_6;
      *puVar8 = *puVar5;
      iVar11 = iVar11 + -2;
      if (puVar2 == (undefined1 *)0xffff) {
        local_a._2_2_ = local_a._2_2_ + 0xd0;
      }
      local_a = (undefined1 *)CONCAT22(local_a._2_2_,puVar4 + 2);
      if (puVar3 == (undefined1 *)0xffff) {
        local_6._2_2_ = local_6._2_2_ + 0xd0;
      }
      local_6 = (undefined1 *)CONCAT22(local_6._2_2_,puVar7 + 2);
      *puVar9 = *puVar6;
    }
  }
  if (local_b == '\0') {
    FUN_14c0_0160(param_1,param_2,1,(int)param_4,(int)((ulong)param_4 >> 0x10),local_4be,unaff_SS);
  }
  return;
}


