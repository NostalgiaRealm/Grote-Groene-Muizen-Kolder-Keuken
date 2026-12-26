
/* ==== FUN_10d0_07ec @ 10d0:07ec ==== 
 * signature: undefined __stdcall16far FUN_10d0_07ec(void)
 * body: 10d0:07ec-10d0:08fb
 */

int __stdcall16far FUN_10d0_07ec(long param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_22;
  undefined2 local_20;
  undefined4 local_1e;
  int *local_1a;
  undefined4 local_16;
  undefined4 local_12;
  int local_e;
  int local_c;
  undefined4 local_6;
  
  if (0 < param_1) {
    local_22 = param_2;
    local_20 = param_3;
    local_1e = 0;
    local_1a = (int *)0x0;
    local_16 = 0;
    local_12 = 0;
    iVar1 = FUN_1078_169e(param_1,param_2,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_14f8_33a2(&local_6,unaff_SS,&local_22,unaff_SS);
    if ((iVar1 == 0) && (local_1a = (int *)FUN_1068_082c(), DAT_1610_143e == 0)) {
      FUN_1010_0446(0,local_1a);
      iVar1 = FUN_1078_16f6(local_6,*(undefined4 *)local_1a,param_2,param_3);
      FUN_10c8_04d2(*(undefined4 *)local_1a);
      FUN_1148_1986(*(long *)(*local_1a + 8) << 2,4,0x1152,0x1610,*local_1a + 0x14,
                    ((int *)local_1a)[1]);
      FUN_1010_0474(0,local_1a);
      while ((((iVar1 == 0 &&
               (iVar1 = FUN_14f8_3636(&local_e,unaff_SS,&local_22,unaff_SS), iVar1 == 0)) &&
              ((local_e != 2 || (local_c != 0)))) && (local_e == 6))) {
        local_e = 6;
        iVar1 = local_c;
      }
    }
    FUN_1058_0a5e(local_1a);
  }
  return 0;
}


