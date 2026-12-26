
/* ==== FUN_1050_1d9a @ 1050:1d9a ==== 
 * signature: undefined __stdcall16far FUN_1050_1d9a(void)
 * body: 1050:1d9a-1050:2000
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1050_1d9a(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
             undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *local_14;
  long local_10;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_10 = 0;
  local_6 = 0;
  DAT_1610_26d0 = 0;
  DAT_1610_26d2 = 0;
  DAT_1610_291c = 0;
  _DAT_1610_2920 = 0;
  DAT_1610_26dc = 0;
  uVar3 = (undefined2)((ulong)param_9 >> 0x10);
  if (((*(int *)((int)param_9 + 0x20) == 1) && (0x1f < (int)param_4)) && ((int)param_4 < 0x28)) {
    param_4 = *(uint *)(param_4 * 2 + 0x107a);
  }
  if (param_3 == (undefined4 *)0x0) {
    if (*(int *)((int)param_10 + 0x20) == 1) {
      if (DAT_1610_068c == (undefined4 *)0x0) {
        DAT_1610_068c = (undefined4 *)FUN_1200_008a();
      }
      param_3 = DAT_1610_068c;
    }
    if (param_3 == (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*DAT_1610_295c + 0x16);
      param_3 = (undefined4 *)*(undefined4 *)((int)uVar1 + 0x2a);
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    if ((param_4 & 0xffbf) == 0x24) {
      FUN_10a0_1f92();
    }
    DAT_1610_2934 = FUN_1028_0c54(&local_10,unaff_SS,param_2);
    if (param_1 != (undefined4 *)0x0) {
      cVar2 = FUN_1010_0518(CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 2));
      if (cVar2 == '\0') {
        DAT_1610_26d0 = FUN_1148_1441(&local_c,unaff_SS,&local_14,unaff_SS,param_1);
        if (DAT_1610_26d0 != 0) {
          local_6 = *local_14;
        }
      }
    }
    if (DAT_1610_26d0 == 0) {
      local_a = 0;
      local_8 = 0;
    }
    else {
      local_8 = local_6._2_2_;
      local_a = (undefined2)local_6;
    }
    FUN_1050_10f4(local_a,local_8,param_5,(int)param_6,(int)((ulong)param_6 >> 0x10),(int)param_9,
                  uVar3,(int)param_7,(int)((ulong)param_7 >> 0x10),param_8,param_10);
    DAT_1610_2d26 = DAT_1610_2d24;
    if (((0 < DAT_1610_2d22) && (0 < DAT_1610_2d24)) && ((0 < DAT_1610_2d4a && (0 < DAT_1610_2d48)))
       ) {
      FUN_1050_0cae((int)local_6,(int)((ulong)local_6 >> 0x10),param_9,param_10);
      FUN_1050_0ba8();
      if ((DAT_1610_26b2 == DAT_1610_26b0) && (*(long *)*param_2 != *(long *)*param_3)) {
        DAT_1610_26d6 = 1;
      }
      else {
        DAT_1610_26d6 = 0;
      }
      if (((param_4 & 0x40) == 0) || (*(long *)((int)*(undefined4 *)*DAT_1610_295c + 0xc) != 0)) {
        DAT_1610_26d4 = 0;
      }
      else {
        DAT_1610_26d4 = 1;
      }
      param_4 = param_4 & 0xffbf;
      if ((param_4 == 0x24) && (DAT_1610_26b2 == 1)) {
        param_4 = 1;
      }
      FUN_1050_143e((int)*param_2 + 8,(int)((ulong)*param_2 >> 0x10),(int)*param_3 + 8,
                    (int)((ulong)*param_3 >> 0x10),param_4,param_9,param_10);
    }
  }
  if ((DAT_1610_26d0 != 0) && (local_c != 0)) {
    FUN_1060_0d6e(local_14);
  }
  if (DAT_1610_26dc != 0) {
    FUN_1138_005a(DAT_1610_26dc);
  }
  if (DAT_1610_291c != 0) {
    FUN_1138_005a(DAT_1610_291c);
  }
  uVar1 = DAT_1610_2934;
  if (local_10 != 0) {
    FUN_1130_0c7c(local_10);
    uVar1 = DAT_1610_2934;
  }
  DAT_1610_2934._2_2_ = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1610_2934._0_2_ = (undefined2)uVar1;
  return;
}


