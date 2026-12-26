
/* ==== FUN_1380_016e @ 1380:016e ==== 
 * signature: undefined __stdcall16far FUN_1380_016e(void)
 * body: 1380:016e-1380:02c2;1380:02c4-1380:03b7
 */

undefined4 __stdcall16far
FUN_1380_016e(code *param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5,
             undefined4 param_6)

{
  int *piVar1;
  undefined2 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined1 local_20 [10];
  undefined1 local_16 [8];
  undefined4 local_e;
  undefined4 local_a;
  uint local_6;
  uint local_4;
  
  if ((param_5._2_2_ == -1) && ((int)param_5 == -4)) {
    FUN_1380_03b8(param_4,param_5,*(undefined4 *)0x91e);
  }
  else {
    FUN_12a8_0000(local_20,unaff_SS);
    FUN_10b0_1af8(0x10001);
    FUN_1040_0e76();
    FUN_10b8_05e8(*(undefined4 *)&DAT_1610_29e4);
    local_e = param_5;
    local_a = param_5;
    uVar4 = FUN_1028_0e18(param_3,(int)param_5,param_5._2_2_);
    FUN_1350_1220(param_6);
    local_6 = 1;
    if ((param_1 != (code *)0x0) &&
       ((param_1 != (code *)0x0 && ((*(byte *)&DAT_1610_0021 & 2) == 0)))) {
      param_1 = (code *)(*(code *)*(undefined2 *)&DAT_1610_299c)
                                  (0x1350,*(undefined2 *)&DAT_1610_2d20,param_1);
    }
    FUN_1310_05d8();
    cVar3 = FUN_1310_0936();
    uVar4 = uVar4 & 0xff;
    if (cVar3 != '\0') {
      piVar1 = (int *)param_4;
      uVar2 = (undefined2)param_6;
      do {
        if (param_1 != (code *)0x0) {
          (*(code *)param_1)();
        }
        FUN_10b0_1af8(0x10001);
        FUN_1040_0e76();
        FUN_10b8_05e8(*(undefined4 *)&DAT_1610_29e4);
        FUN_1028_0b4e(&local_a,unaff_SS);
        local_4 = FUN_1028_0e18(param_3,local_a);
        local_4 = local_4 & 0xff;
        if (local_4 != local_6) {
          FUN_1350_1220(uVar2,(int)((ulong)param_6 >> 0x10));
          local_6 = local_4;
        }
        if (param_2 == 1) {
          local_a = CONCAT22(local_a._2_2_,(int)local_e);
        }
        else if (param_2 == 2) {
          local_a = CONCAT22(local_e._2_2_,(int)local_a);
        }
        cVar3 = FUN_1028_0e18(piVar1,(int)((ulong)param_4 >> 0x10),local_a);
        if (cVar3 == '\0') {
          if (local_a._2_2_ < piVar1[1]) {
            iVar5 = piVar1[1];
LAB_1380_02ce:
            local_a = CONCAT22(iVar5,(int)local_a);
          }
          else if (piVar1[3] < local_a._2_2_) {
            iVar5 = piVar1[3];
            goto LAB_1380_02ce;
          }
          if ((int)local_a < *piVar1) {
            iVar5 = *piVar1;
          }
          else {
            if ((int)local_a <= piVar1[2]) goto LAB_1380_02eb;
            iVar5 = piVar1[2];
          }
          local_a = CONCAT22(local_a._2_2_,iVar5);
        }
LAB_1380_02eb:
        if (local_e._2_2_ == local_a._2_2_) {
          if ((int)local_e != (int)local_a) goto LAB_1380_02fb;
        }
        else {
LAB_1380_02fb:
          if ((local_4 != 0) && (local_6 != 0)) {
            FUN_1350_1220(uVar2,(int)((ulong)param_6 >> 0x10));
          }
          FUN_1168_0758((int)local_a - (int)local_e,local_a._2_2_ - local_e._2_2_,uVar2,
                        (int)((ulong)param_6 >> 0x10));
          if (local_4 != 0) {
            FUN_1350_1220(uVar2,(int)((ulong)param_6 >> 0x10));
            local_6 = 1;
          }
        }
        local_e = local_a;
        cVar3 = FUN_1310_0936();
        uVar4 = local_4;
      } while (cVar3 != '\0');
    }
    if (local_6 != 0) {
      FUN_1350_1220(param_6);
    }
    FUN_1310_05d8();
    if (((param_1 != (code *)0x0) && (param_1 != (code *)0x0)) &&
       ((*(byte *)&DAT_1610_0021 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1610_2990)();
    }
    FUN_1040_0e76();
    FUN_10b8_05e8(local_16,unaff_SS);
    if (uVar4 != 0) {
      iVar5 = (int)local_a - (int)param_5;
      local_a._2_2_ = local_a._2_2_ - param_5._2_2_;
      goto LAB_1380_03b1;
    }
  }
  iVar5 = -0x8000;
  local_a._2_2_ = -0x8000;
LAB_1380_03b1:
  return CONCAT22(iVar5,local_a._2_2_);
}


