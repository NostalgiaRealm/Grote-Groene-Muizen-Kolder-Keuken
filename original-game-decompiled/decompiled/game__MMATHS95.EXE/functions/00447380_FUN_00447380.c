
/* ==== FUN_00447380 @ 00447380 ==== 
 * signature: float10 __stdcall FUN_00447380(double param_1, uint param_2)
 * body: 00447380-0044753b
 */

float10 FUN_00447380(double param_1,uint param_2)

{
  double dVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  char cVar5;
  ushort unaff_SI;
  bool bVar6;
  float10 fVar7;
  float10 extraout_ST0;
  undefined8 local_8;
  
  uVar3 = FUN_00446fb0(param_1._0_4_,param_1._4_4_,unaff_SI);
  if (((char)uVar3 == '\0') || ((param_2 & 1) == 0)) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  if ((param_2 == 0) &&
     ((((ulonglong)param_1 & 0x7fffffff00000000) == 0 && param_1._0_4_ == 0 ||
      (iVar4 = FUN_00446ed0(param_1._0_4_,param_1._4_4_), iVar4 != 0)))) {
    FUN_00490300((undefined4 *)&local_8,0,0,0);
  }
  else if (((ulonglong)param_1 & 0x7fffffff00000000) == 0 && param_1._0_4_ == 0) {
    if ((int)param_2 < 1) {
      FUN_004902d0((undefined4 *)&local_8,cVar5);
    }
    else {
      local_8 = 0.0;
    }
  }
  else {
    iVar4 = FUN_00446ed0(param_1._0_4_,param_1._4_4_);
    if (iVar4 == 0) {
      bVar6 = (int)param_2 < 0;
      if (bVar6) {
        if (param_2 == 0x80000000) {
          param_1 = param_1 * param_1;
          param_2 = 0x40000000;
        }
        else {
          param_2 = -param_2;
        }
      }
      local_8 = 1.0;
      dVar1 = local_8;
      for (; param_2 != 0; param_2 = (int)param_2 >> 1) {
        if ((param_2 & 1) != 0) {
          dVar1 = dVar1 * param_1;
        }
        param_1 = param_1 * param_1;
      }
      local_8 = dVar1;
      if (bVar6) {
        local_8._4_4_ = (uint)((ulonglong)dVar1 >> 0x20);
        iVar4 = local_8._4_4_;
        local_8._0_4_ = SUB84(dVar1,0);
        iVar2 = (int)local_8;
        iVar4 = FUN_00446ed0(iVar2,iVar4);
        if (iVar4 == 0) {
          if (((ulonglong)local_8 & 0x7fffffff00000000) == 0 && (int)local_8 == 0) {
            FUN_004902d0((undefined4 *)&local_8,cVar5);
          }
          else {
            if (DAT_0051c2b0 == 0) {
              fVar7 = (float10)1 / (float10)local_8;
            }
            else {
              __adj_fdiv_m64((int)local_8,local_8._4_4_);
              fVar7 = extraout_ST0;
            }
            local_8 = (double)fVar7;
          }
        }
        else {
          local_8 = 0.0;
        }
      }
    }
    else if ((int)param_2 < 1) {
      if (cVar5 == '\0') {
        local_8 = 0.0;
      }
      else {
        local_8 = 0.0;
      }
    }
    else {
      FUN_004902d0((undefined4 *)&local_8,cVar5);
    }
  }
  return (float10)local_8;
}


