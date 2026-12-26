
/* ==== FUN_13d8_0630 @ 13d8:0630 ==== 
 * signature: undefined __stdcall16far FUN_13d8_0630(void)
 * body: 13d8:0630-13d8:06c4
 */

long __stdcall16far FUN_13d8_0630(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  long *plVar2;
  undefined2 unaff_SS;
  long lVar3;
  long lVar4;
  long local_2c [6];
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_a;
  long local_6;
  
  local_14._0_2_ = 0;
  local_14._2_2_ = 0;
  if (param_3 != 0 || param_2 != 0) {
    FUN_1150_0000(0,0,local_2c,unaff_SS,10,param_2,param_3);
    lVar3 = FUN_13d8_0568(param_1);
    local_e = (int)((ulong)lVar3 >> 0x10);
    if ((lVar3 != 0) && (local_6 = *(long *)(param_2 + 4), 0 < *(long *)(param_2 + 4))) {
      plVar2 = local_2c;
      local_10 = (int)lVar3;
      while( true ) {
        lVar4 = *plVar2;
        if (lVar4 == 0) break;
        local_a._2_2_ = (undefined2)((ulong)lVar4 >> 0x10);
        uVar1 = local_a._2_2_;
        local_a = lVar4;
        lVar4 = FUN_1488_149a((int)local_6,(int)((ulong)local_6 >> 0x10),(int)lVar4,uVar1,(int)lVar3
                              ,local_e);
        local_14 = lVar4 + local_14;
        plVar2 = plVar2 + 1;
      }
      return local_14;
    }
  }
  return 0;
}


