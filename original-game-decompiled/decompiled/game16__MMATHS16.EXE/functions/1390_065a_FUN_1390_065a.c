
/* ==== FUN_1390_065a @ 1390:065a ==== 
 * signature: undefined __stdcall16far FUN_1390_065a(void)
 * body: 1390:065a-1390:071a
 */

void __stdcall16far FUN_1390_065a(undefined4 param_1)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long *plVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 uVar6;
  long local_30 [6];
  int local_18;
  undefined2 uStack_16;
  int local_14;
  undefined2 local_10;
  undefined2 local_e;
  long *local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_14 = 2;
  lVar5 = FUN_1010_02c0(param_1);
  uStack_16 = (undefined2)((ulong)lVar5 >> 0x10);
  local_18 = (int)lVar5;
  if ((lVar5 != 0) && ((*(byte *)(local_18 + 0xd) & 8) == 0)) {
    uVar6 = FUN_13d8_0568(param_1);
    local_e = (undefined2)((ulong)uVar6 >> 0x10);
    uVar3 = (undefined2)uVar6;
    FUN_1150_0000(0,0,local_30,unaff_SS,10,local_18,uStack_16);
    lVar5 = CONCAT22(local_a._2_2_,(undefined2)local_a);
    plVar4 = local_30;
    local_c = plVar4;
    local_10 = uVar3;
    for (; lVar1 = *plVar4, local_6 = lVar1, local_a = lVar5, lVar1 != 0; plVar4 = plVar4 + 1) {
      local_6._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
      uVar2 = local_6._2_2_;
      lVar5 = FUN_1078_1e40((int)*(undefined4 *)(local_18 + 4),
                            (int)((ulong)*(undefined4 *)(local_18 + 4) >> 0x10),(int)lVar1,uVar2,
                            uVar3,local_e);
      local_a = lVar5;
      if (lVar5 != -1) {
        local_14 = FUN_1390_03e2((int)*(undefined4 *)0x920a,
                                 (int)((ulong)*(undefined4 *)0x920a >> 0x10),lVar5,uVar3,local_e);
        lVar5 = local_a;
        if (local_14 != 0) {
          return;
        }
      }
    }
    if (local_14 == 0) {
      FUN_1400_0e36(param_1);
    }
  }
  return;
}


