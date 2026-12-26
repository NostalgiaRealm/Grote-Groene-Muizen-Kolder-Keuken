
/* ==== FUN_004942d0 @ 004942d0 ==== 
 * signature: uint __stdcall FUN_004942d0(int * param_1, uint param_2, short * param_3, short * param_4, short param_5, undefined * param_6)
 * body: 004942d0-0049454d
 */

uint FUN_004942d0(int *param_1,uint param_2,short *param_3,short *param_4,short param_5,
                 undefined *param_6)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  uint uVar5;
  char cVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  undefined4 uStack_c;
  
  if (param_2 == 0xfffffffc) {
    FUN_00494550(DAT_005196d4,0xfffffffc);
    return 0x80008000;
  }
  FUN_0045dae0(local_14);
  FUN_0041cb30(1,1);
  FUN_00408000(2);
  FUN_0041d1b0(DAT_00514590);
  local_18 = param_2;
  local_1c = param_2;
  cVar6 = '\x01';
  uVar3 = FUN_00404f70(param_2,param_4);
  cVar1 = (char)uVar3;
  FUN_0048cd80(param_1);
  if ((param_6 != (undefined *)0x0) && ((DAT_00518034._1_1_ & 2) == 0)) {
    param_6 = (undefined *)(*DAT_00514418)(param_6,DAT_00514350);
  }
  FUN_004764e0(1);
  uVar5 = FUN_004768c0();
  cVar2 = (char)uVar5;
  do {
    if (cVar2 == '\0') {
      if (cVar6 != '\0') {
        FUN_0048cd80(param_1);
      }
      FUN_004764e0(0);
      if ((param_6 != (undefined *)0x0) && ((DAT_00518034._1_1_ & 2) == 0)) {
        (*DAT_0051438c)(param_6);
      }
      FUN_00408000((short)uStack_c);
      FUN_0041d1b0((byte *)((int)&uStack_c + 2));
      if (cVar1 == '\0') {
        return 0x80008000;
      }
      return ((int)(short)local_1c - (int)(short)param_2) * 0x10000 |
             (int)local_1c._2_2_ - (int)param_2._2_2_ & 0xffffU;
    }
    if (param_6 != (undefined *)0x0) {
      (*(code *)param_6)();
    }
    FUN_0041cb30(1,1);
    FUN_00408000(2);
    FUN_0041d1b0(DAT_00514590);
    FUN_00404cd0((undefined2 *)&local_1c);
    uVar3 = FUN_00404f70(local_1c,param_4);
    cVar1 = (char)uVar3;
    if (cVar1 != cVar6) {
      FUN_0048cd80(param_1);
      cVar6 = cVar1;
    }
    if (param_5 == 1) {
      local_1c = CONCAT22(local_1c._2_2_,(short)local_18);
    }
    else if (param_5 == 2) {
      local_1c = CONCAT22(local_18._2_2_,(short)local_1c);
    }
    uVar3 = FUN_00404f70(local_1c,param_3);
    if ((char)uVar3 == '\0') {
      sVar4 = param_3[1];
      if ((local_1c._2_2_ < sVar4) || (sVar4 = param_3[3], sVar4 < local_1c._2_2_)) {
        local_1c = CONCAT22(sVar4,(short)local_1c);
      }
      sVar4 = *param_3;
      if (((short)local_1c < sVar4) || (sVar4 = param_3[2], sVar4 < (short)local_1c)) {
        local_1c = CONCAT22(local_1c._2_2_,sVar4);
      }
    }
    if (local_18._2_2_ == local_1c._2_2_) {
      if ((short)local_18 != (short)local_1c) goto LAB_00494480;
    }
    else {
LAB_00494480:
      if ((cVar1 != '\0') && (cVar6 != '\0')) {
        FUN_0048cd80(param_1);
      }
      FUN_004260a0(param_1,local_1c._2_2_ - local_18._2_2_,(short)local_1c - (short)local_18);
      if (cVar1 != '\0') {
        cVar6 = '\x01';
        FUN_0048cd80(param_1);
      }
    }
    local_18 = local_1c;
    uVar5 = FUN_004768c0();
    cVar2 = (char)uVar5;
  } while( true );
}


