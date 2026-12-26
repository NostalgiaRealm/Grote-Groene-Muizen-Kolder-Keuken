
/* ==== FUN_13d8_038a @ 13d8:038a ==== 
 * signature: undefined __stdcall16far FUN_13d8_038a(void)
 * body: 13d8:038a-13d8:03c8;13d8:03ca-13d8:046d
 */

undefined2 __stdcall16far FUN_13d8_038a(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined4 local_6;
  
  iVar1 = param_2;
  DAT_1610_2d6a = 0;
  if ((param_2 == 2) && (*(long *)*param_1 == 4)) {
LAB_13d8_03aa:
    uVar3 = 2;
  }
  else {
    if (param_3._2_2_ == 0) {
      uVar3 = FUN_14a0_0000((int)DAT_1610_29f0,(int)((ulong)DAT_1610_29f0 >> 0x10));
      puVar2 = (undefined4 *)FUN_13d8_0f2e(local_a,uVar3);
      local_6 = *puVar2;
      if (*(int *)((int)puVar2 + 2) == 0) goto LAB_13d8_03aa;
      FUN_13a8_0868((int)local_6,*(int *)((int)puVar2 + 2),(int)DAT_1610_29f8,
                    (int)((ulong)DAT_1610_29f8 >> 0x10));
      FUN_1188_0390((int)local_6,(int)((ulong)local_6 >> 0x10));
    }
    else {
      local_6 = param_3;
      FUN_1170_01d2(0xc,(int)param_3,param_3._2_2_);
    }
    FUN_1030_02f6(4);
    if (iVar1 == 1) {
      FUN_13d8_0272();
    }
    else {
      FUN_13e0_07fe(0,0,param_1,0x11,(int)local_6,(int)((ulong)local_6 >> 0x10),iVar1);
    }
    FUN_1030_02f6(0);
    param_1 = (undefined4 *)0x0;
    uVar3 = FUN_13d8_0000();
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_10c0_10be(&param_1,unaff_SS);
  }
  return uVar3;
}


