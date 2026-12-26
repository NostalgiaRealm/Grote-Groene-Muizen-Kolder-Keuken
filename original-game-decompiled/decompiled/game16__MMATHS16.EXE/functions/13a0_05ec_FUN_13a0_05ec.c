
/* ==== FUN_13a0_05ec @ 13a0:05ec ==== 
 * signature: undefined __stdcall16far FUN_13a0_05ec(void)
 * body: 13a0:05ec-13a0:06c4;13a0:06c6-13a0:07dd
 */

undefined4 __stdcall16far
FUN_13a0_05ec(uint param_1,uint param_2,long param_3,uint param_4,int param_5,long param_6)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  undefined1 *local_20;
  undefined1 *local_14;
  int local_10;
  uint local_e;
  undefined4 local_6;
  
  if (1 < (int)param_1) {
    local_10 = (int)param_2 / (int)param_1;
    local_14 = (undefined1 *)FUN_1090_0a6c(0,local_10,local_10 >> 0xf,0x398c,0x1608);
    if (local_14 == (undefined1 *)0x0) goto LAB_13a0_07b6;
  }
  lVar3 = FUN_1090_0a6c(0,param_2 * 3,(int)(param_2 * 3) >> 0xf,0x3980,0x1608);
  if (((lVar3 != 0) && (-1 < param_3)) && ((0 < param_3._2_2_ || ((int)param_3 != 0)))) {
    do {
      if (param_1 == 0) {
        FUN_1600_225e();
        if ((param_6._2_2_ != 0 || (int)param_6 != 0) &&
           (DAT_1610_2d6a = FUN_1410_037c(0,0,lVar3,(int)param_6,param_6._2_2_), DAT_1610_2d6a != 0)
           ) break;
      }
      else {
        local_e = 0;
        if (0 < (int)param_1) {
          do {
            local_20 = local_14;
            local_6 = (undefined1 *)
                      CONCAT22((((int)local_e >> 0xf) + (uint)CARRY2(local_e,param_4)) * 0x1000 +
                               param_5,(undefined1 *)(local_e + param_4));
            iVar1 = local_10;
            if (0 < local_10) {
              do {
                *local_20 = *local_6;
                local_20 = (undefined1 *)CONCAT22(local_20._2_2_,(undefined1 *)local_20 + 1);
                local_6 = (undefined1 *)
                          CONCAT22(local_6._2_2_ +
                                   (((int)param_1 >> 0xf) +
                                   (uint)CARRY2((uint)(undefined1 *)local_6,param_1)) * 0x1000,
                                   (undefined1 *)local_6 + param_1);
                iVar1 = iVar1 + -1;
              } while (iVar1 != 0);
            }
            FUN_1600_225e();
            if ((param_6 != 0) &&
               (DAT_1610_2d6a = FUN_1410_037c(0,0,lVar3,param_6), DAT_1610_2d6a != 0))
            goto LAB_13a0_07b6;
            local_e = local_e + 1;
          } while ((int)local_e < (int)param_1);
        }
        bVar2 = CARRY2(param_4,param_2);
        param_4 = param_4 + param_2;
        param_5 = param_5 + (((int)param_2 >> 0xf) + (uint)bVar2) * 0x1000;
      }
      param_3 = param_3 - (int)param_2;
    } while (0 < param_3);
  }
LAB_13a0_07b6:
  FUN_1090_0b22(0x3980,0x1608);
  if (1 < (int)param_1) {
    FUN_1090_0b22(0x398c,0x1608);
  }
  return 0;
}


