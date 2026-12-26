
/* ==== FUN_1230_0c1a @ 1230:0c1a ==== 
 * signature: undefined __stdcall16far FUN_1230_0c1a(void)
 * body: 1230:0c1a-1230:0c3c;1230:0c3e-1230:0c7c;1230:0c7e-1230:0cce;1230:0cd0-1230:0dbc
 */

undefined4 * __stdcall16far
FUN_1230_0c1a(undefined4 *param_1,ulong param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined2 unaff_SS;
  longdouble lVar7;
  undefined8 local_c;
  undefined1 local_4;
  char local_3;
  
  cVar5 = FUN_1230_083e(param_3,param_4);
  if ((cVar5 == '\0') || ((param_2 & 1) == 0)) {
    local_4 = 0;
  }
  else {
    local_4 = 1;
  }
  if ((param_2 == 0) &&
     (((double)CONCAT44(param_4,param_3) == 0.0 ||
      (iVar6 = FUN_1230_0742(param_3,param_4), iVar6 != 0)))) {
    FUN_1370_0a84(0,0,&local_c,unaff_SS);
    goto LAB_1230_0da3;
  }
  if ((double)CONCAT44(param_4,param_3) == 0.0) {
    if (0 < (long)param_2) {
LAB_1230_0c95:
      local_c = (double)CONCAT44(DAT_1610_1eec,DAT_1610_1ee8);
      goto LAB_1230_0da3;
    }
  }
  else {
    iVar6 = FUN_1230_0742(param_3,param_4);
    if (iVar6 == 0) {
      local_3 = (long)param_2 < 0;
      if ((bool)local_3) {
        if (param_2 == 0x80000000) {
          lVar7 = (longdouble)(double)CONCAT44(param_4,param_3) *
                  (longdouble)(double)CONCAT44(param_4,param_3);
          param_2 = 0x40000000;
        }
        else {
          lVar7 = (longdouble)(double)CONCAT44(param_4,param_3);
          pcVar1 = (code *)swi(0x3d);
          (*pcVar1)();
          param_2 = CONCAT22(-(param_2._2_2_ + (uint)((int)param_2 != 0)),-(int)param_2);
        }
      }
      else {
        lVar7 = (longdouble)(double)CONCAT44(param_4,param_3);
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
      }
      local_c = (double)CONCAT44(DAT_1610_1efc,DAT_1610_1ef8);
      dVar2 = local_c;
      for (; local_c = dVar2, param_2 != 0; param_2 = (long)param_2 >> 1) {
        if ((param_2 & 1) != 0) {
          local_c = (double)(lVar7 * (longdouble)dVar2);
        }
        lVar7 = lVar7 * lVar7;
        dVar2 = local_c;
      }
      if (local_3 == '\0') goto LAB_1230_0da3;
      local_c._4_4_ = (undefined4)((qword)dVar2 >> 0x20);
      uVar3 = local_c._4_4_;
      local_c._0_4_ = SUB84(dVar2,0);
      uVar4 = (undefined4)local_c;
      iVar6 = FUN_1230_0742(uVar4,uVar3);
      if (iVar6 != 0) goto LAB_1230_0c95;
      if (local_c != 0.0) {
        local_c = 1.0 / local_c;
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
        goto LAB_1230_0da3;
      }
    }
    else if ((long)param_2 < 1) {
      local_c = 0.0;
      goto LAB_1230_0da3;
    }
  }
  FUN_1370_0a5c();
LAB_1230_0da3:
  *param_1 = (undefined4)local_c;
  param_1[1] = local_c._4_4_;
  return param_1;
}


