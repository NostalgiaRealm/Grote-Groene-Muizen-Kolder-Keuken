
/* ==== FUN_10c8_11b2 @ 10c8:11b2 ==== 
 * signature: undefined __stdcall16far FUN_10c8_11b2(void)
 * body: 10c8:11b2-10c8:1330;10c8:1332-10c8:1451
 */

void __stdcall16far FUN_10c8_11b2(char param_1,char param_2,long param_3,ulong param_4)

{
  qword qVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  
  if (param_2 != '\0') {
    FUN_1148_1986(0x18,0x18,0x972,0x1610,(uint)param_4,param_4._2_2_);
  }
  param_3 = param_3 + -0x18;
  if (param_1 == '\0') {
    lVar4 = param_3 / 0x14;
    if (0xccb < lVar4) {
      local_e = CONCAT22((uint)(0xb < (uint)param_4) * 0x1000 + param_4._2_2_,(uint)param_4 - 0xc);
      local_12 = CONCAT22(param_4._2_2_ + 0x1000,(uint)param_4);
      local_16 = 0xfff0;
      if (-1 < lVar4 + -0xccb) {
        local_a = (lVar4 + -0xccb) * 0x14;
        qVar1 = (qword)(lVar4 + 1) / 0xccc;
        iVar5 = (int)qVar1;
        iVar6 = (int)(qVar1 >> 0x10) + -1 + (uint)(iVar5 != 0);
        do {
          if (local_a < local_16) {
            local_16 = local_a;
          }
          FUN_1120_0d42(local_16,local_e,local_12);
          local_a = local_a + -0xfff0;
          local_e = CONCAT22(local_e._2_2_ + (uint)(0xf < (uint)local_e) * 0x1000,
                             (uint)local_e - 0x10);
          local_12 = CONCAT22(local_12._2_2_ + 0x1000,(undefined2)local_12);
          iVar5 = iVar5 + -1;
        } while ((iVar5 != 0) || (iVar6 = iVar6 + -1, -1 < iVar6));
      }
    }
    if (param_2 != '\0') {
      FUN_1148_1986(param_3,0x14,0x981,0x1610,CONCAT22(param_4._2_2_,(uint)param_4 + 0x18));
    }
  }
  else {
    if (param_2 != '\0') {
      FUN_1148_1986(param_3,0x14,0x97a,0x1610,(uint)param_4 + 0x18,param_4._2_2_);
    }
    if (0xccb < param_3 / 0x14) {
      lVar2 = ((param_3 / 0x14 + -0xccb) / 0xccc) * 0xccc;
      lVar3 = lVar2 + 0xccb;
      lVar4 = lVar3 * 0x14 + 0x18 + (param_4 & 0xffff);
      local_a = CONCAT22((int)((ulong)lVar4 >> 0x10) * 0x1000 + param_4._2_2_,(int)lVar4);
      local_e = CONCAT22(((int)(lVar2 / 0xccc) + 1) * 0x1000 + param_4._2_2_,(uint)param_4);
      local_12 = lVar3 * -0x14 + param_3;
      if (0xcca < lVar3) {
        qVar1 = (qword)(lVar2 + 0xccc) / 0xccc;
        local_16._2_2_ = (int)(qVar1 >> 0x10);
        iVar6 = (int)qVar1;
        iVar5 = local_16._2_2_ + -1 + (uint)(iVar6 != 0);
        do {
          do {
            FUN_1120_0d42(local_12,local_e,local_a);
            local_a = CONCAT22(local_a._2_2_ + ((0xffef < (uint)local_a) - 1) * 0x1000,
                               (uint)local_a + 0x10);
            local_e = CONCAT22(local_e._2_2_ + -0x1000,(uint)local_e);
            local_12 = 0xfff0;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
        return;
      }
    }
  }
  return;
}


