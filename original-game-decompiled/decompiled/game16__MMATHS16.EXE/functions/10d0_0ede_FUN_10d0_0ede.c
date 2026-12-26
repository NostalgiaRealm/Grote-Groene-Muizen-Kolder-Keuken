
/* ==== FUN_10d0_0ede @ 10d0:0ede ==== 
 * signature: undefined __stdcall16far FUN_10d0_0ede(void)
 * body: 10d0:0ede-10d0:0fac;10d0:0fae-10d0:0fc8
 */

void __stdcall16far
FUN_10d0_0ede(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined1 local_50 [56];
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  long local_c;
  undefined2 local_8;
  long local_6;
  
  if (param_4._2_2_ != 0) {
    FUN_10d0_0fca(&local_c,unaff_SS);
    if ((local_c == 1) ||
       (*(char *)((int)param_4 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 0x10) == '\0')) {
      FUN_10d0_0e5e(DAT_1610_29f8,param_1,param_2,param_3,(int)param_4,param_4._2_2_);
    }
    else {
      uVar1 = FUN_11c8_038e((int)param_4,param_4._2_2_);
      local_6 = 1;
      local_8 = uVar1;
      if (0 < local_c) {
        do {
          lVar3 = FUN_1448_00b8(local_14,unaff_SS,(int)local_6,(int)((ulong)local_6 >> 0x10));
          if ((lVar3 == 0) &&
             (lVar3 = FUN_1450_1022(local_50,unaff_SS,local_14,unaff_SS), lVar3 == 0)) {
            puVar2 = (undefined4 *)FUN_11c8_03ca(local_10,(int)param_4,param_4._2_2_,uVar1);
            local_18 = *puVar2;
            if (*(int *)((int)puVar2 + 2) != 0) {
              FUN_10d0_0e5e(DAT_1610_29f8,param_1,param_2,param_3,(int)local_18,
                            *(int *)((int)puVar2 + 2));
            }
            FUN_1450_114c(local_50,unaff_SS);
          }
          local_6 = local_6 + 1;
        } while (local_6 <= local_c);
        return;
      }
    }
  }
  return;
}


