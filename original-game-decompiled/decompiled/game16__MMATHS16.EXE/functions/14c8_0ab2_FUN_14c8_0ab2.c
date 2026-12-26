
/* ==== FUN_14c8_0ab2 @ 14c8:0ab2 ==== 
 * signature: undefined __stdcall16far FUN_14c8_0ab2(void)
 * body: 14c8:0ab2-14c8:0b4b
 */

void __stdcall16far FUN_14c8_0ab2(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1120_0d42(0x80,0x4d60,0x1608,param_1);
  local_a = &DAT_1608_4d60;
  local_e = (undefined2 *)
            CONCAT22(param_1._2_2_ + (-(uint)((undefined2 *)0xff7f < (undefined2 *)param_1) & 0xd0),
                     (undefined2 *)param_1 + 0x40);
  local_6 = param_1;
  iVar7 = 0x40;
  while (puVar6 = local_6, puVar3 = local_a, puVar2 = local_e, iVar7 != 0) {
    if ((undefined2 *)0xfffd < (undefined2 *)local_a) {
      local_a._2_2_ = local_a._2_2_ + 0xd0;
    }
    local_a = (undefined2 *)CONCAT22(local_a._2_2_,(undefined2 *)local_a + 1);
    puVar4 = (undefined2 *)local_6;
    puVar1 = (undefined2 *)local_6 + 1;
    if ((undefined2 *)0xfffd < (undefined2 *)local_6) {
      local_6._2_2_ = local_6._2_2_ + 0xd0;
    }
    local_6 = (undefined2 *)CONCAT22(local_6._2_2_,puVar1);
    puVar5 = local_6;
    *puVar6 = *puVar3;
    if ((undefined2 *)0xfffd < (undefined2 *)local_e) {
      local_e._2_2_ = local_e._2_2_ + 0xd0;
    }
    local_e = (undefined2 *)CONCAT22(local_e._2_2_,(undefined2 *)local_e + 1);
    if ((undefined2 *)0xfffd < puVar1) {
      local_6._2_2_ = local_6._2_2_ + 0xd0;
    }
    local_6 = (undefined2 *)CONCAT22(local_6._2_2_,puVar4 + 2);
    *puVar5 = *puVar2;
    iVar7 = iVar7 + -1;
  }
  return;
}


