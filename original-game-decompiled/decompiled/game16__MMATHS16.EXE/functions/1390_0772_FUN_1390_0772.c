
/* ==== FUN_1390_0772 @ 1390:0772 ==== 
 * signature: undefined __stdcall16far FUN_1390_0772(void)
 * body: 1390:0772-1390:080e;1390:0810-1390:081e;1390:0820-1390:0828
 */

undefined2 __stdcall16far FUN_1390_0772(undefined4 param_1)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  undefined2 unaff_SS;
  ulong uVar7;
  ulong uVar8;
  long local_30 [6];
  int local_18;
  undefined2 uStack_16;
  undefined2 local_12;
  undefined2 local_10;
  long *local_e;
  char local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  local_b = '\x01';
  uVar7 = FUN_1010_02c0(param_1);
  uStack_16 = (undefined2)(uVar7 >> 0x10);
  uVar5 = uVar7 & 0xffff;
  if (uVar7 != 0) {
    uVar8 = FUN_13d8_0568(param_1);
    local_10 = (undefined2)(uVar8 >> 0x10);
    uVar3 = (undefined2)uVar8;
    uVar5 = uVar8 & 0xffff;
    if (uVar8 != 0) {
      FUN_1150_0000(0,0,local_30,unaff_SS,10,(int)uVar7,uStack_16);
      uVar8 = CONCAT22(local_a._2_2_,(undefined2)local_a);
      plVar6 = local_30;
      local_e = plVar6;
      local_18 = (int)uVar7;
      local_12 = uVar3;
      while( true ) {
        lVar1 = *plVar6;
        uVar5 = 0;
        if (lVar1 == 0) break;
        local_6._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
        uVar2 = local_6._2_2_;
        local_6 = lVar1;
        local_a = uVar8;
        uVar8 = FUN_1078_1e40((int)*(undefined4 *)(local_18 + 4),
                              (int)((ulong)*(undefined4 *)(local_18 + 4) >> 0x10),(int)lVar1,uVar2,
                              uVar3,local_10);
        uVar5 = uVar8 & 0xffff;
        local_a = uVar8;
        if (uVar8 != 0xffffffff) {
          if (local_b == '\0') {
LAB_1390_0810:
            local_b = '\0';
            uVar8 = local_a;
          }
          else {
            uVar4 = FUN_1390_038c(uVar8,uVar3,local_10);
            uVar5 = (ulong)uVar4;
            if ((char)uVar4 == '\0') goto LAB_1390_0810;
            local_b = '\x01';
            uVar8 = local_a;
          }
          if (local_b == '\0') break;
        }
        plVar6 = plVar6 + 1;
      }
    }
  }
  return (int)CONCAT31((int3)(uVar5 >> 8),local_b);
}


