
/* ==== FUN_1518_0a5c @ 1518:0a5c ==== 
 * signature: undefined __stdcall16far FUN_1518_0a5c(void)
 * body: 1518:0a5c-1518:0ae0;1518:0ae2-1518:0b44;1518:0b46-1518:0c2c;1518:0c2e-1518:0c3e;1518:0c40-1518:0c62
 */

/* WARNING: Removing unreachable block (ram,0x15180a8d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1518_0a5c(undefined4 param_1,undefined4 param_2)

{
  long *plVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  char cVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_1c;
  undefined4 local_18;
  long local_14;
  undefined4 *local_10;
  long local_c;
  long local_8;
  int local_4;
  
  uVar5 = 0x1610;
  if (param_2._2_2_ != 0 || (int)param_2 != 0) {
    local_8 = 0;
    local_c = FUN_1290_05e6((int)param_2,param_2._2_2_);
    if (0 < local_c) {
      do {
        FUN_12e0_16d2(&local_14,unaff_SS,local_8,param_2);
        if (local_14 == 6) {
          uVar2 = *(undefined2 *)&DAT_1610_216c;
          local_18 = (long *)CONCAT22(uVar2,(long *)0x877c);
          local_1c = (long *)CONCAT22(uVar2,(long *)0x8778);
          if (*(long *)0x877c + 8 < *(long *)0x8778) {
            cVar4 = '\x01';
          }
          else {
            cVar4 = FUN_12e0_2a8e(8);
          }
          if (cVar4 != '\0') {
            uVar5 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
            plVar1 = (long *)((int)*DAT_1608_8774 + DAT_1608_877c);
            *plVar1 = _DAT_1608_8780;
            plVar1[1] = (long)_DAT_1608_8784;
            _DAT_1608_877c = _DAT_1608_877c + 8;
            uVar5 = unaff_SS;
          }
          _DAT_1608_8780 = local_14;
          _DAT_1608_8784 = local_10;
          if (*local_18 + 8 < *local_1c) {
            local_4 = 1;
          }
          else {
            cVar4 = FUN_12e0_2a8e(8);
            local_4 = (int)cVar4;
          }
          if (local_4 != 0) {
            uVar5 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
            plVar1 = (long *)((int)*DAT_1608_8774 + DAT_1608_877c);
            *plVar1 = _DAT_1608_8780;
            plVar1[1] = (long)_DAT_1608_8784;
            _DAT_1608_877c = _DAT_1608_877c + 8;
            _DAT_1608_8780 = 4;
            uVar5 = unaff_SS;
          }
          *(undefined4 *)0x8784 = param_1;
          if (*local_18 + 8 < *local_1c) {
            cVar4 = '\x01';
          }
          else {
            cVar4 = FUN_12e0_2a8e(8);
          }
          if (cVar4 != '\0') {
            uVar5 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
            plVar1 = (long *)((int)*DAT_1608_8774 + DAT_1608_877c);
            *plVar1 = _DAT_1608_8780;
            plVar1[1] = (long)_DAT_1608_8784;
            _DAT_1608_877c = _DAT_1608_877c + 8;
            _DAT_1608_8780 = 4;
            uVar5 = unaff_SS;
          }
          *(undefined4 *)0x8784 = 2;
          puVar3 = (undefined2 *)((int)*(undefined4 *)*local_10 + 4);
          cVar4 = (*(code *)*puVar3)(0x12e0,0x1de,local_10);
          if (cVar4 == '\0') {
            FUN_1058_0230();
            FUN_1058_0230();
            FUN_11c8_0140();
          }
          else if ((*(int *)0x8800 == 2) && (FUN_1060_076e(0,0x20000), *(int *)0x8800 == 8)) {
            return;
          }
        }
        else {
          FUN_1058_0a96(local_14,local_10);
        }
        local_8 = local_8 + 1;
      } while (local_8 < local_c);
    }
  }
  return;
}


