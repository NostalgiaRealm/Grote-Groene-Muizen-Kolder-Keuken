
/* ==== FUN_1518_0c64 @ 1518:0c64 ==== 
 * signature: undefined __stdcall16far FUN_1518_0c64(void)
 * body: 1518:0c64-1518:0dea;1518:0dec-1518:0e1d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far FUN_1518_0c64(undefined4 param_1)

{
  long *plVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  long local_10;
  undefined4 *local_c;
  int local_8;
  undefined4 local_6;
  
  uVar5 = 0x1610;
  if (param_1._2_2_ != 0 || (int)param_1 != 0) {
    uVar6 = FUN_1290_05e6((int)param_1,param_1._2_2_);
    iVar4 = (int)((ulong)uVar6 >> 0x10) - (uint)((int)uVar6 == 0);
    local_6 = CONCAT22(iVar4,(int)uVar6 + -1);
    if (-1 < iVar4) {
      do {
        FUN_12e0_16d2(&local_10,unaff_SS,local_6,param_1);
        if (local_10 == 6) {
          if (*(long *)0x877c + 8 < *(long *)0x8778) {
            cVar3 = '\x01';
          }
          else {
            cVar3 = FUN_12e0_2a8e(8);
          }
          if (cVar3 != '\0') {
            uVar5 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
            plVar1 = (long *)((int)*DAT_1608_8774 + DAT_1608_877c);
            *plVar1 = _DAT_1608_8780;
            plVar1[1] = (long)_DAT_1608_8784;
            _DAT_1608_877c = _DAT_1608_877c + 8;
            uVar5 = unaff_SS;
          }
          _DAT_1608_8780 = local_10;
          _DAT_1608_8784 = local_c;
          if (*(long *)0x877c + 8 < *(long *)0x8778) {
            local_8 = 1;
          }
          else {
            cVar3 = FUN_12e0_2a8e(8);
            local_8 = (int)cVar3;
          }
          if (local_8 != 0) {
            uVar5 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
            plVar1 = (long *)((int)*DAT_1608_8774 + DAT_1608_877c);
            *plVar1 = _DAT_1608_8780;
            plVar1[1] = (long)_DAT_1608_8784;
            _DAT_1608_877c = _DAT_1608_877c + 8;
            _DAT_1608_8780 = 4;
            uVar5 = unaff_SS;
          }
          *(undefined4 *)0x8784 = 1;
          puVar2 = (undefined2 *)((int)*(undefined4 *)*local_c + 4);
          cVar3 = (*(code *)*puVar2)(0x12e0,0x1e3);
          if (cVar3 == '\0') {
            FUN_1058_0230();
            FUN_11c8_0140();
          }
          else {
            if ((DAT_1608_8800 == 2) && (FUN_1060_076e(0,0x20000), *(int *)0x8800 == 8)) {
              return (undefined4 *)0x0;
            }
            uVar5 = unaff_SS;
            if ((DAT_1608_8838 == 4) && (DAT_1608_883c != 0)) {
              FUN_12e0_16d2(&local_10,unaff_SS,local_6,param_1);
              return local_c;
            }
          }
        }
        else {
          FUN_1058_0a96(local_10,local_c);
        }
        local_6 = local_6 + -1;
      } while (-1 < local_6);
    }
  }
  return (undefined4 *)0x0;
}


