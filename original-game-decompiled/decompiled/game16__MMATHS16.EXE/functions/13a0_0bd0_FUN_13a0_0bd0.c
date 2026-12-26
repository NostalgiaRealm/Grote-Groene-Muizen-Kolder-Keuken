
/* ==== FUN_13a0_0bd0 @ 13a0:0bd0 ==== 
 * signature: undefined __stdcall16far FUN_13a0_0bd0(void)
 * body: 13a0:0bd0-13a0:0bfa;13a0:0bfc-13a0:0c10;13a0:0c12-13a0:0d50;13a0:0d52-13a0:0d68
 */

undefined4 __stdcall16far FUN_13a0_0bd0(long *param_1,undefined2 param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  undefined1 local_14 [2];
  undefined4 local_12;
  long local_e;
  undefined4 *local_a;
  undefined4 local_6;
  
  uVar5 = FUN_1010_0122(param_3);
  uVar2 = (undefined2)((ulong)uVar5 >> 0x10);
  if (*param_1 == 0x241) {
    if ((int)param_1[1] == 0x24b && *(int *)((int)param_1 + 6) == 0) {
      local_12 = 0;
      local_e = 0;
      cVar1 = FUN_1040_0e20(local_14,unaff_SS,param_3);
      if (cVar1 != '\0') {
        local_a = (undefined4 *)FUN_1160_149e(param_3);
        if (local_a != (undefined4 *)0x0) {
          uVar6 = FUN_1018_045e(*local_a);
          cVar1 = FUN_1420_0a4a(uVar6);
          if (cVar1 != '\0') {
            if (*(int *)((undefined4 *)local_a + 2) < 0) {
              FUN_10b0_09fe(&local_6,param_3,DAT_1610_29f0);
              local_e = FUN_1028_0886();
              if (local_e != 0) {
                uVar6 = *(undefined4 *)*(undefined4 *)((int)uVar5 + 0x18);
                uVar4 = (undefined2)((ulong)uVar6 >> 0x10);
                iVar3 = (int)uVar6;
                local_12 = *(undefined4 *)(iVar3 + 0x2a);
                *(long *)(iVar3 + 0x2a) = local_e;
              }
            }
            local_1c = (long *)CONCAT22(param_2,param_1 + 2);
            local_6 = FUN_1450_23bc(param_1 + 2,param_2,local_a);
            if ((*local_1c == 0) || (local_6 != 0)) {
              local_6 = -0x7ffbfffe;
            }
            if (local_e != 0) {
              uVar5 = *(undefined4 *)*(undefined4 *)((int)uVar5 + 0x18);
              *(undefined4 *)((int)uVar5 + 0x2a) = local_12;
            }
            FUN_1040_0c48();
            iVar3 = (int)local_6;
            goto LAB_13a0_0d33;
          }
        }
        FUN_1040_0c48();
      }
      iVar3 = 2;
    }
    else {
      iVar3 = 0xbbc;
    }
  }
  else {
    iVar3 = 0xbbb;
  }
  local_6 = -0x7ffc0000;
LAB_13a0_0d33:
  if (local_6._2_2_ == 0 && iVar3 == 0) {
    param_1[3] = 1;
    param_1[4] = 0;
  }
  else {
    param_1[2] = 0;
  }
  return CONCAT22(local_6._2_2_,iVar3);
}


