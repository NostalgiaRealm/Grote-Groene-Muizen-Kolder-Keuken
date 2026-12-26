
/* ==== FUN_14f8_386a @ 14f8:386a ==== 
 * signature: undefined __stdcall16far FUN_14f8_386a(void)
 * body: 14f8:386a-14f8:39f3
 */

int __stdcall16far FUN_14f8_386a(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  long local_1a;
  long local_16;
  long local_12;
  undefined4 local_e;
  long local_a;
  long local_6;
  
  iVar1 = FUN_1078_169e(param_1,param_2,param_3);
  if (((((iVar1 == 0) && (iVar1 = FUN_1388_1be4(8,param_2,param_3), iVar1 == 0)) &&
       (iVar1 = FUN_1078_16f6(4,&local_e,unaff_SS,param_2,param_3), iVar1 == 0)) &&
      ((iVar1 = FUN_1388_1be4(0x1c,param_2,param_3), iVar1 == 0 &&
       (iVar1 = FUN_1078_16f6(4,&local_12,unaff_SS,param_2,param_3), iVar1 == 0)))) &&
     (iVar1 = FUN_1078_16f6(4,&local_16,unaff_SS,param_2,param_3), iVar1 == 0)) {
    local_e = FUN_1148_1aae(local_e);
    local_12 = FUN_1148_1aae(local_12);
    local_16 = FUN_1148_1aae(local_16);
    if ((local_12 != -1) && (iVar1 = FUN_1388_0e66(local_12,param_2,param_3), iVar1 != 0)) {
      return iVar1;
    }
    if ((local_16 != -1) && (iVar1 = FUN_1388_0e66(local_16,param_2,param_3), iVar1 != 0)) {
      return iVar1;
    }
    local_6 = 0;
    if ((-1 < local_e) && ((0 < local_e._2_2_ || ((int)local_e != 0)))) {
      local_a = 0x56;
      do {
        iVar1 = FUN_1388_1be4(local_a,param_2,param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_1078_16f6(4,&local_1a,unaff_SS,param_2,param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
        local_1a = FUN_1148_1aae(local_1a);
        if ((local_1a != -1) && (iVar1 = FUN_1388_0e66(local_1a,param_2,param_3), iVar1 != 0)) {
          return iVar1;
        }
        local_a = local_a + 0xc;
        local_6 = local_6 + 1;
      } while (local_6 < local_e);
    }
    iVar1 = FUN_1078_1902(param_2,param_3);
  }
  return iVar1;
}


