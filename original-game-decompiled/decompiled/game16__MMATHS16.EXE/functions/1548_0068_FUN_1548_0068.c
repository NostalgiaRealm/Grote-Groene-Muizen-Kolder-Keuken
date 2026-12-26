
/* ==== FUN_1548_0068 @ 1548:0068 ==== 
 * signature: undefined __stdcall16far FUN_1548_0068(void)
 * body: 1548:0068-1548:00da;1548:00dc-1548:0255
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __stdcall16far
FUN_1548_0068(long *param_1,undefined4 *param_2,undefined4 *param_3,ulong param_4,undefined2 param_5
             ,undefined2 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 extraout_AH;
  undefined1 uVar4;
  uint uVar3;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_e;
  int local_c;
  undefined4 local_6;
  
  uVar7 = 0x1610;
  *param_1 = 0;
  uVar3 = 0;
  if (param_7._2_2_ != 0 || (int)param_7 != 0) {
    if ((-1 < (long)param_4) && ((0 < param_4._2_2_ || ((int)param_4 != 0)))) {
      local_6 = param_3;
      local_c = (int)param_4;
      local_e = param_4._2_2_ + -1 + (uint)((int)param_4 != 0);
      do {
        if (*(long *)0x877c + 8 < *(long *)0x8778) {
          cVar2 = '\x01';
        }
        else {
          cVar2 = FUN_12e0_2a8e(8);
        }
        if (cVar2 != '\0') {
          uVar7 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
          puVar1 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
          *puVar1 = _DAT_1608_8780;
          puVar1[1] = _DAT_1608_8784;
          _DAT_1608_877c = _DAT_1608_877c + 8;
          uVar7 = unaff_SS;
        }
        _DAT_1608_8780 = *local_6;
        _DAT_1608_8784 = ((undefined4 *)local_6)[1];
        FUN_1068_04e0(0x8780,0x1608);
        local_6 = (undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)local_6 + 2);
        local_c = local_c + -1;
      } while ((local_c != 0) || (local_e = local_e + -1, -1 < local_e));
    }
    if (*(long *)0x877c + 8 < *(long *)0x8778) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = FUN_12e0_2a8e(8);
    }
    if (cVar2 != '\0') {
      uVar7 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
      puVar1 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
      *puVar1 = _DAT_1608_8780;
      puVar1[1] = _DAT_1608_8784;
      _DAT_1608_877c = _DAT_1608_877c + 8;
      _DAT_1608_8780 = 4;
    }
    _DAT_1608_8784 = param_4;
    if (param_2 != (undefined4 *)0x0) {
      _DAT_1608_8784 = param_4 | 0x80000000;
    }
    cVar2 = FUN_1090_06d8(param_5,(int)param_7 + -1);
    if (cVar2 != '\0') {
      local_6._3_1_ = 1;
      if (*(int *)0x8800 == 2) {
        local_6._3_1_ = FUN_1060_076e(0,0x20000);
        if (*(int *)0x8800 == 8) {
          *param_1 = (long)*(int *)0x8804;
        }
      }
      uVar4 = 0;
      if (param_2._2_2_ != 0 || (undefined4 *)param_2 != (undefined4 *)0x0) {
        *param_2 = _DAT_1608_8780;
        ((undefined4 *)param_2)[1] = _DAT_1608_8784;
        FUN_1058_0230();
        uVar4 = extraout_AH;
      }
      return CONCAT11(uVar4,local_6._3_1_);
    }
    uVar3 = 0;
    if (-1 < (long)param_4) {
      local_6._2_2_ = (int)(param_4 + 1 >> 0x10);
      iVar6 = (int)(param_4 + 1);
      iVar5 = local_6._2_2_ + -1 + (uint)(iVar6 != 0);
      do {
        do {
          uVar3 = FUN_11c8_0140();
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
    }
  }
  return uVar3 & 0xff00;
}


