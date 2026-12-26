
/* ==== FUN_1118_0888 @ 1118:0888 ==== 
 * signature: undefined __stdcall16far FUN_1118_0888(void)
 * body: 1118:0888-1118:08ac;1118:08ae-1118:0a2c;1118:0a2e-1118:0a70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far
FUN_1118_0888(undefined4 *param_1,undefined4 *param_2,ulong param_3,undefined2 param_4,int param_5)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_16;
  int local_e;
  int local_c;
  undefined4 local_6;
  
  uVar5 = 0x1610;
  local_16 = 0;
  if (-1 < param_5) {
    if ((-1 < (long)param_3) && ((0 < param_3._2_2_ || ((int)param_3 != 0)))) {
      local_6 = param_2;
      local_c = (int)param_3;
      local_e = param_3._2_2_ + -1 + (uint)((int)param_3 != 0);
      do {
        if (*(long *)0x877c + 8 < *(long *)0x8778) {
          cVar2 = '\x01';
        }
        else {
          cVar2 = FUN_12e0_2a8e(8);
        }
        if (cVar2 != '\0') {
          uVar5 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
          puVar1 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
          *puVar1 = _DAT_1608_8780;
          puVar1[1] = _DAT_1608_8784;
          _DAT_1608_877c = _DAT_1608_877c + 8;
          uVar5 = unaff_SS;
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
      uVar5 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
      puVar1 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
      *puVar1 = _DAT_1608_8780;
      puVar1[1] = _DAT_1608_8784;
      _DAT_1608_877c = _DAT_1608_877c + 8;
      _DAT_1608_8780 = 4;
    }
    _DAT_1608_8784 = param_3;
    if (param_1 != (undefined4 *)0x0) {
      _DAT_1608_8784 = param_3 | 0x80000000;
    }
    cVar2 = FUN_1500_63a2();
    if (cVar2 == '\0') {
      if (-1 < (long)param_3) {
        local_6._2_2_ = (int)(param_3 + 1 >> 0x10);
        iVar4 = (int)(param_3 + 1);
        iVar3 = local_6._2_2_ + -1 + (uint)(iVar4 != 0);
        do {
          do {
            FUN_11c8_0140();
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
      }
      local_16 = 0x80040bc9;
    }
    else {
      if ((*(int *)0x8800 == 2) && (FUN_1060_076e(0,0x20000), *(int *)0x8800 == 8)) {
        local_16 = 0x80040001;
      }
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = _DAT_1608_8780;
        ((undefined4 *)param_1)[1] = _DAT_1608_8784;
        FUN_1058_0230();
      }
    }
    FUN_1118_086a();
    return local_16;
  }
  FUN_1500_64f4();
  return 0x800407da;
}


