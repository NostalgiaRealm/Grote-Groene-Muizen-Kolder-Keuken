
/* ==== FUN_1438_00dc @ 1438:00dc ==== 
 * signature: undefined __stdcall16far FUN_1438_00dc(void)
 * body: 1438:00dc-1438:03b5
 */

undefined2 __stdcall16far
FUN_1438_00dc(long *param_1,undefined2 param_2,undefined2 *param_3,int *param_4,int param_5,
             undefined2 param_6,long param_7)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  long local_e;
  int local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_8 = 0;
  if ((((((-1 < param_7) && (param_5 != 0 || param_4 != (int *)0x0)) &&
        (param_3 != (undefined2 *)0x0)) &&
       ((lVar2 = FUN_1290_0550(0,param_6,(int)param_7,param_7._2_2_), lVar2 != -1 &&
        (lVar2 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_7._2_2_), lVar2 == 4)))) &&
      ((DAT_1610_0a8b == local_e &&
       ((lVar2 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_7._2_2_), lVar2 == 4 &&
        (lVar2 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_7._2_2_), lVar2 == 4)))))) &&
     (DAT_1610_0a90 == local_e)) {
    local_6 = FUN_1288_0bb4(0,(int)DAT_1610_0a95,(int)((ulong)DAT_1610_0a95 >> 0x10),param_7._2_2_);
    lVar2 = FUN_1220_0000(2,0,&local_a,unaff_SS,param_7._2_2_);
    if (lVar2 == 2) {
      *param_4 = local_a;
      if (local_a == 0x11) {
        *param_4 = 1;
        *param_1 = 0x776d69;
      }
      else {
        if (*param_4 != 1) {
          return local_8;
        }
        *param_1 = 0x6f6f6e;
      }
      lVar2 = FUN_1220_0000(2,0,&local_a,unaff_SS,param_7._2_2_);
      if (lVar2 == 2) {
        param_4[1] = local_a;
        lVar2 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_7._2_2_);
        if (lVar2 == 4) {
          *(long *)(param_4 + 2) = local_e;
          lVar2 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_7._2_2_);
          if (lVar2 == 4) {
            *(long *)(param_4 + 4) = local_e;
            lVar2 = FUN_1220_0000(2,0,&local_a,unaff_SS,param_7._2_2_);
            if (lVar2 == 2) {
              param_4[6] = local_a;
              if ((local_6._2_2_ != 0) || (0xe < (uint)local_6)) {
                uVar3 = FUN_1220_0000(2,0,&local_a,unaff_SS,param_7._2_2_);
                if ((int)uVar3 != 2) {
                  return local_8;
                }
                if ((int)((ulong)uVar3 >> 0x10) != 0) {
                  return local_8;
                }
                param_4[7] = local_a;
                if ((local_6._2_2_ != 0) || (0x10 < (uint)local_6)) {
                  if (*param_1 == 0x776d69) {
                    param_4[7] = 0x10;
                  }
                  uVar3 = FUN_1220_0000(2,0,(int)&local_6 + 2,unaff_SS,param_7._2_2_);
                  if ((int)uVar3 != 2) {
                    return local_8;
                  }
                  if ((int)((ulong)uVar3 >> 0x10) != 0) {
                    return local_8;
                  }
                  uVar3 = FUN_1220_0000(2,0,&local_a,unaff_SS,param_7._2_2_);
                  if ((int)uVar3 != 2) {
                    return local_8;
                  }
                  if ((int)((ulong)uVar3 >> 0x10) != 0) {
                    return local_8;
                  }
                  uVar1 = FUN_14c8_0000((int)*(undefined4 *)(param_4 + 2),
                                        (int)((ulong)*(undefined4 *)(param_4 + 2) >> 0x10),
                                        param_4[7],param_4[1],param_1,param_2);
                  *(undefined2 *)(param_1 + 1) = uVar1;
                  local_6._2_2_ = local_6._2_2_ + -2;
                  FUN_1290_0550(1,local_6._2_2_,0,param_7._2_2_);
                }
              }
              uVar3 = FUN_1288_0bb4(0,(int)DAT_1610_0a9a,(int)((ulong)DAT_1610_0a9a >> 0x10),
                                    param_7._2_2_);
              local_6 = uVar3;
              lVar2 = FUN_14c8_0042(*(undefined4 *)(param_4 + 2),param_4[7],param_4[1],uVar3,param_1
                                    ,param_2);
              if (lVar2 != 0) {
                *param_3 = (int)lVar2;
                ((undefined2 *)param_3)[1] = (int)((ulong)lVar2 >> 0x10);
                local_8 = 1;
              }
            }
          }
        }
      }
    }
  }
  return local_8;
}


