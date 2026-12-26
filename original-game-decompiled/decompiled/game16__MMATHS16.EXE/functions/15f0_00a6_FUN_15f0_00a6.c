
/* ==== FUN_15f0_00a6 @ 15f0:00a6 ==== 
 * signature: undefined __stdcall16far FUN_15f0_00a6(void)
 * body: 15f0:00a6-15f0:00d2;15f0:00d4-15f0:0126;15f0:0128-15f0:0184;15f0:0186-15f0:01bc;15f0:01be-15f0:0256;15f0:0258-15f0:032a;15f0:032c-15f0:0371
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __stdcall16far FUN_15f0_00a6(long param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  bVar3 = true;
  if ((((param_1 < 0) || ((int)param_1 < 0)) || (DAT_1610_270c <= param_1._2_2_)) ||
     (DAT_1610_270e <= (int)param_1)) {
    return false;
  }
  iVar2 = FUN_15f0_0052(param_1);
  if (iVar2 != 0) {
    if (DAT_1610_26fa < 999) {
      if ((-1 < (int)param_1 + 1) && ((int)param_1 + 1 < DAT_1610_270e)) {
        *DAT_1610_26f6 = (int)param_1;
        ((int *)DAT_1610_26f6)[1] = param_1._2_2_;
        ((int *)DAT_1610_26f6)[2] = param_1._2_2_;
        ((int *)DAT_1610_26f6)[3] = 1;
        DAT_1610_26f6 = (int *)CONCAT22(DAT_1610_26f6._2_2_,(int *)DAT_1610_26f6 + 4);
        DAT_1610_26fa = DAT_1610_26fa + 1;
      }
    }
    else {
      DAT_1610_26f4 = 1;
    }
    if (DAT_1610_26fa < 999) {
      if ((-1 < (int)param_1) && ((int)param_1 < DAT_1610_270e)) {
        *DAT_1610_26f6 = (int)param_1 + 1;
        ((int *)DAT_1610_26f6)[1] = param_1._2_2_;
        ((int *)DAT_1610_26f6)[2] = param_1._2_2_;
        ((int *)DAT_1610_26f6)[3] = -1;
        DAT_1610_26f6 = (int *)CONCAT22(DAT_1610_26f6._2_2_,(int *)DAT_1610_26f6 + 4);
        DAT_1610_26fa = DAT_1610_26fa + 1;
      }
    }
    else {
      DAT_1610_26f4 = 1;
    }
    while (0 < DAT_1610_26fa) {
      if (0 < DAT_1610_26fa) {
        DAT_1610_26fa = DAT_1610_26fa + -1;
        piVar1 = (int *)DAT_1610_26f6;
        DAT_1610_26f6 = (int *)CONCAT22(DAT_1610_26f6._2_2_,(int *)DAT_1610_26f6 + -4);
        local_c = piVar1[-1];
        param_1._0_2_ = local_c + *DAT_1610_26f6;
        local_8 = piVar1[-3];
        local_a = piVar1[-2];
      }
      param_1 = CONCAT22(local_8,(int)param_1);
      while (-1 < param_1) {
        iVar2 = FUN_15f0_0052(param_1);
        if (iVar2 == 0) break;
        *_DAT_1610_2704 = *_DAT_1610_2704 | 0x80U >> ((byte)((ulong)param_1 >> 0x10) & 7);
        param_1 = CONCAT22(param_1._2_2_ + -1,(int)param_1);
      }
      if (local_8 <= param_1._2_2_) goto LAB_15f0_0332;
      local_6 = param_1._2_2_ + 1;
      if (local_6 < local_8) {
        if (DAT_1610_26fa < 999) {
          if ((-1 < (int)param_1 - local_c) && ((int)param_1 - local_c < DAT_1610_270e)) {
            *DAT_1610_26f6 = (int)param_1;
            ((int *)DAT_1610_26f6)[1] = local_6;
            ((int *)DAT_1610_26f6)[2] = local_8 + -1;
            ((int *)DAT_1610_26f6)[3] = -local_c;
            DAT_1610_26f6 = (int *)CONCAT22(DAT_1610_26f6._2_2_,(int *)DAT_1610_26f6 + 4);
            DAT_1610_26fa = DAT_1610_26fa + 1;
          }
        }
        else {
          DAT_1610_26f4 = 1;
        }
      }
      param_1 = CONCAT22(local_8 + 1,(int)param_1);
LAB_15f0_027b:
      do {
        if (param_1._2_2_ < DAT_1610_270c) {
          iVar2 = FUN_15f0_0052(param_1);
          if (iVar2 != 0) {
            *_DAT_1610_2704 = *_DAT_1610_2704 | 0x80U >> ((byte)((ulong)param_1 >> 0x10) & 7);
            param_1 = CONCAT22(param_1._2_2_ + 1,(int)param_1);
            goto LAB_15f0_027b;
          }
        }
        if (DAT_1610_26fa < 999) {
          if ((-1 < local_c + (int)param_1) && (local_c + (int)param_1 < DAT_1610_270e)) {
            *DAT_1610_26f6 = (int)param_1;
            ((int *)DAT_1610_26f6)[1] = local_6;
            ((int *)DAT_1610_26f6)[2] = param_1._2_2_ + -1;
            ((int *)DAT_1610_26f6)[3] = local_c;
            DAT_1610_26f6 = (int *)CONCAT22(DAT_1610_26f6._2_2_,(int *)DAT_1610_26f6 + 4);
            DAT_1610_26fa = DAT_1610_26fa + 1;
          }
        }
        else {
          DAT_1610_26f4 = 1;
        }
        if (local_a + 1 < param_1._2_2_) {
          if (DAT_1610_26fa < 999) {
            if ((-1 < (int)param_1 - local_c) && ((int)param_1 - local_c < DAT_1610_270e)) {
              *DAT_1610_26f6 = (int)param_1;
              ((int *)DAT_1610_26f6)[1] = local_a + 1;
              ((int *)DAT_1610_26f6)[2] = param_1._2_2_ + -1;
              ((int *)DAT_1610_26f6)[3] = -local_c;
              DAT_1610_26f6 = (int *)CONCAT22(DAT_1610_26f6._2_2_,(int *)DAT_1610_26f6 + 4);
              DAT_1610_26fa = DAT_1610_26fa + 1;
            }
          }
          else {
            DAT_1610_26f4 = 1;
          }
        }
LAB_15f0_0332:
        do {
          local_6 = param_1._2_2_ + 1;
          param_1 = CONCAT22(local_6,(int)param_1);
          if (local_a < local_6) break;
          iVar2 = FUN_15f0_0052((int)param_1,local_6);
        } while (iVar2 == 0);
      } while (local_6 <= local_a);
    }
    bVar3 = DAT_1610_26f4 == 0;
  }
  return bVar3;
}


