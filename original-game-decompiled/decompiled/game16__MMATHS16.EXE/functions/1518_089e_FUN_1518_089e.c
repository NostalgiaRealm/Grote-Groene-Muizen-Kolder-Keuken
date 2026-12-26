
/* ==== FUN_1518_089e @ 1518:089e ==== 
 * signature: undefined __stdcall16far FUN_1518_089e(void)
 * body: 1518:089e-1518:0a33
 */

/* WARNING: Removing unreachable block (ram,0x151808c9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1518_089e(undefined2 param_1,undefined4 param_2)

{
  long *plVar1;
  long lVar2;
  undefined2 *puVar3;
  char cVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  long local_10;
  undefined4 *local_c;
  undefined4 local_8;
  int local_4;
  
  uVar6 = 0x1610;
  if (param_2._2_2_ != 0 || (int)param_2 != 0) {
    local_8 = 0;
    lVar7 = FUN_1290_05e6((int)param_2,param_2._2_2_);
    lVar2 = local_8;
    if (0 < lVar7) {
      do {
        local_8 = lVar2;
        FUN_12e0_16d2(&local_10,unaff_SS,local_8,param_2);
        if (local_10 == 6) {
          if (*(long *)0x877c + 8 < *(long *)0x8778) {
            cVar4 = '\x01';
          }
          else {
            cVar4 = FUN_12e0_2a8e(8);
          }
          if (cVar4 != '\0') {
            uVar6 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
            plVar1 = (long *)((int)*DAT_1608_8774 + DAT_1608_877c);
            *plVar1 = _DAT_1608_8780;
            plVar1[1] = (long)_DAT_1608_8784;
            _DAT_1608_877c = _DAT_1608_877c + 8;
            uVar6 = unaff_SS;
          }
          _DAT_1608_8780 = local_10;
          _DAT_1608_8784 = local_c;
          if (*(long *)0x877c + 8 < *(long *)0x8778) {
            local_4 = 1;
          }
          else {
            cVar4 = FUN_12e0_2a8e(8);
            local_4 = (int)cVar4;
          }
          if (local_4 != 0) {
            uVar6 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
            plVar1 = (long *)((int)*DAT_1608_8774 + DAT_1608_877c);
            *plVar1 = _DAT_1608_8780;
            plVar1[1] = (long)_DAT_1608_8784;
            _DAT_1608_877c = _DAT_1608_877c + 8;
            _DAT_1608_8780 = 4;
            uVar6 = unaff_SS;
          }
          *(undefined4 *)0x8784 = 1;
          puVar3 = (undefined2 *)((int)*(undefined4 *)*local_c + 4);
          cVar4 = (*(code *)*puVar3)(0x12e0,param_1,local_c);
          if (cVar4 == '\0') {
            FUN_1058_0230();
            FUN_11c8_0140();
          }
          else if ((*(int *)0x8800 == 2) && (FUN_1060_076e(0,0x20000), *(int *)0x8800 == 8)) {
            return;
          }
        }
        else {
          FUN_1058_0a96(local_10,local_c);
        }
        uVar8 = FUN_1290_05e6(param_2);
        iVar5 = (int)((ulong)uVar8 >> 0x10);
        lVar2 = local_8 + 1;
        local_8._2_2_ = (int)((ulong)lVar2 >> 0x10);
      } while ((local_8._2_2_ < iVar5) ||
              ((local_8._2_2_ <= iVar5 && (local_8._0_2_ = (uint)lVar2, (uint)local_8 < (uint)uVar8)
               )));
    }
  }
  return;
}


