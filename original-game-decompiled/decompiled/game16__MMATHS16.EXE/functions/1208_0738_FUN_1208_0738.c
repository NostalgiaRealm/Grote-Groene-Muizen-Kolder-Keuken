
/* ==== FUN_1208_0738 @ 1208:0738 ==== 
 * signature: undefined __stdcall16far FUN_1208_0738(void)
 * body: 1208:0738-1208:0861
 */

void __stdcall16far
FUN_1208_0738(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 param_12)

{
  bool bVar1;
  code *pcVar2;
  undefined2 local_8;
  uint local_6;
  
  DAT_1610_2988 = param_5;
  DAT_1610_298a = param_6;
  DAT_1610_298c = param_7;
  DAT_1610_298e = param_8;
  DAT_1610_2980 = param_1;
  DAT_1610_2982 = param_2;
  DAT_1610_2984 = param_3;
  DAT_1610_2986 = param_4;
  DAT_1610_2b90._0_2_ = 0;
  DAT_1610_2b90._2_2_ = 0;
  FUN_1050_10f4(0,0,param_1,param_2,param_3,param_4,param_9,param_10,param_5,param_6,param_7,param_8
                ,param_11,param_12);
  FUN_1050_0cae(0,0,param_9,param_10,param_11,param_12);
  pcVar2 = (code *)FUN_1208_062f(param_11,param_12);
  local_8 = (undefined2)((ulong)pcVar2 >> 0x10);
  if ((pcVar2 != (code *)0x0) && (DAT_1610_2d24 != 0)) {
    for (local_6 = 0; local_6 < DAT_1610_2d48; local_6 = local_6 + 1) {
      (*(code *)pcVar2)(0x1050,DAT_1610_2d24,DAT_1610_2998,DAT_1610_299a,(uint)DAT_1610_2994,
                        DAT_1610_2994._2_2_);
      bVar1 = CARRY2(DAT_1610_2d50,DAT_1610_2998);
      DAT_1610_2998 = DAT_1610_2d50 + DAT_1610_2998;
      DAT_1610_299a = (((int)DAT_1610_2d50 >> 0xf) + (uint)bVar1) * 0x1000 + DAT_1610_299a;
      bVar1 = CARRY2(DAT_1610_2d4e,(uint)DAT_1610_2994);
      DAT_1610_2994._0_2_ = DAT_1610_2d4e + (uint)DAT_1610_2994;
      DAT_1610_2994._2_2_ =
           (((int)DAT_1610_2d4e >> 0xf) + (uint)bVar1) * 0x1000 + DAT_1610_2994._2_2_;
    }
  }
  if (((int)DAT_1610_2b90 != 0) || (DAT_1610_2b90._2_2_ != 0)) {
    FUN_1138_005a((int)DAT_1610_2b90,DAT_1610_2b90._2_2_);
  }
  return;
}


