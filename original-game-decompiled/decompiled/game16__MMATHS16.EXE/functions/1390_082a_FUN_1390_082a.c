
/* ==== FUN_1390_082a @ 1390:082a ==== 
 * signature: undefined __stdcall16far FUN_1390_082a(void)
 * body: 1390:082a-1390:08be;1390:08c0-1390:08c8
 */

undefined2 __stdcall16far FUN_1390_082a(undefined4 param_1)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long *plVar4;
  undefined2 unaff_SS;
  long lVar5;
  long lVar6;
  long local_30 [6];
  int local_18;
  undefined2 uStack_16;
  undefined2 local_14;
  undefined4 local_10;
  long *local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_14 = 0;
  lVar5 = FUN_1010_02c0(param_1);
  uStack_16 = (undefined2)((ulong)lVar5 >> 0x10);
  if ((lVar5 != 0) && (local_10 = FUN_13d8_0568(param_1), local_10 != 0)) {
    FUN_1150_0000(0,0,local_30,unaff_SS,10,(int)lVar5,uStack_16);
    lVar6 = CONCAT22(local_a._2_2_,(undefined2)local_a);
    uVar2 = (undefined2)local_10;
    plVar4 = local_30;
    local_c = plVar4;
    local_18 = (int)lVar5;
    lVar5 = local_10;
    while( true ) {
      local_10._2_2_ = (undefined2)((ulong)lVar5 >> 0x10);
      lVar1 = *plVar4;
      if (lVar1 == 0) break;
      local_6._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
      uVar3 = local_6._2_2_;
      local_6 = lVar1;
      local_a = lVar6;
      lVar6 = FUN_1078_1e40((int)*(undefined4 *)(local_18 + 4),
                            (int)((ulong)*(undefined4 *)(local_18 + 4) >> 0x10),(int)lVar1,uVar3,
                            uVar2,local_10._2_2_);
      local_10 = lVar5;
      local_a = lVar6;
      lVar5 = local_10;
      if (lVar6 != -1) {
        local_14 = FUN_1390_031a(lVar6,uVar2,local_10._2_2_);
        lVar5 = local_10;
        lVar6 = local_a;
      }
      plVar4 = plVar4 + 1;
    }
  }
  return local_14;
}


