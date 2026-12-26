
/* ==== FUN_1418_057a @ 1418:057a ==== 
 * signature: undefined __stdcall16far FUN_1418_057a(void)
 * body: 1418:057a-1418:06da;1418:06dc-1418:0702;1418:0704-1418:073e;1418:0740-1418:07a5
 */

int __stdcall16far
FUN_1418_057a(long *param_1,undefined2 param_2,long *param_3,long *param_4,long *param_5,
             long *param_6,undefined4 param_7)

{
  long lVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_18;
  long local_14;
  long local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  *param_6 = 0;
  *param_5 = 0;
  *param_4 = 0;
  *param_3 = 0;
  local_4 = FUN_1418_0086(param_1,param_2,&local_18,unaff_SS,&local_10,unaff_SS,param_7);
  lVar1 = local_8;
  if (local_4 == 0) {
    if ((local_10 == 0x464f524d) && (*param_1 == 0x41494646)) {
      local_c = local_18 + 8;
      local_8 = 0xc;
      do {
        if ((((*param_6 != 0) && (*param_5 != 0)) && (*param_3 != 0)) && (*param_4 != 0)) break;
        local_4 = FUN_1418_0114(&local_14,unaff_SS,&local_10,unaff_SS,(undefined2)param_7,
                                param_7._2_2_);
        lVar1 = local_8;
        if (local_4 != 0) goto LAB_1418_074b;
        local_4 = -0xd0;
        lVar1 = local_8 + (local_14 + 1U & 0xfffffffe) + 8;
        local_8._2_2_ = (int)((ulong)lVar1 >> 0x10);
        if ((local_c._2_2_ < local_8._2_2_) ||
           ((local_c._2_2_ <= local_8._2_2_ &&
            (local_8._0_2_ = (uint)lVar1, (uint)local_c < (uint)local_8)))) goto LAB_1418_074b;
        plVar2 = (long *)param_6;
        uVar3 = param_6._2_2_;
        local_8 = lVar1;
        if (local_10 == 0x434f4d4d) {
LAB_1418_0678:
          if (*plVar2 != 0) goto LAB_1418_074b;
          local_4 = FUN_1418_017a(local_14,local_10,plVar2,uVar3,(undefined2)param_7,param_7._2_2_);
        }
        else {
          if (local_10 != 0x53534e44) {
            if (local_10 == 0x4d41524b) {
              plVar2 = (long *)param_3;
              uVar3 = param_3._2_2_;
            }
            else {
              if (local_10 != 0x494e5354) {
                local_4 = FUN_1418_017a(local_14,local_10,0,(undefined2)param_7,param_7._2_2_);
                goto joined_r0x1418071d;
              }
              plVar2 = (long *)param_4;
              uVar3 = param_4._2_2_;
            }
            goto LAB_1418_0678;
          }
          if (*param_5 != 0) goto LAB_1418_074b;
          local_4 = FUN_1418_017a(local_14,0x53534e44,(long *)param_5,(int)((ulong)param_5 >> 0x10),
                                  (undefined2)param_7,param_7._2_2_);
        }
joined_r0x1418071d:
        lVar1 = local_8;
        if (local_4 != 0) goto LAB_1418_074b;
      } while (local_8 != local_c);
      if ((*param_6 != 0) && (lVar1 = local_8, *param_5 != 0)) goto LAB_1418_074b;
    }
    local_4 = -0xd0;
    lVar1 = local_8;
  }
LAB_1418_074b:
  local_8 = lVar1;
  if (local_4 != 0) {
    if (*param_6 != 0) {
      FUN_1080_0e30(*param_6);
    }
    if (*param_5 != 0) {
      FUN_1080_0e30(*param_5);
    }
    if (*param_4 != 0) {
      FUN_1080_0e30(*param_4);
    }
    if (*param_3 != 0) {
      FUN_1080_0e30(*param_3);
    }
  }
  return local_4;
}


