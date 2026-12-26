
/* ==== FUN_1398_0000 @ 1398:0000 ==== 
 * signature: undefined __stdcall16far FUN_1398_0000(void)
 * body: 1398:0000-1398:0176
 */

int __stdcall16far FUN_1398_0000(long param_1,long param_2,undefined2 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  long local_6;
  
                    /* Segment:    116
                       Offset:     00162d00
                       Length:     0645
                       Min Alloc:  0646
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if ((*(byte *)((undefined2 *)param_3 + 0x95) & 4) != 0) {
    FUN_1390_071c((undefined2 *)param_3,param_3._2_2_);
  }
  *(undefined4 *)((undefined2 *)param_3 + 0xe) = 0;
  if ((-1 < (int)((undefined2 *)param_3)[0xb]) &&
     ((0 < (int)((undefined2 *)param_3)[0xb] || (((undefined2 *)param_3)[10] != 0)))) {
    if (*(long *)((undefined2 *)param_3 + 0x10) == 0) {
      *(undefined4 *)((undefined2 *)param_3 + 0xc) = *(undefined4 *)((undefined2 *)param_3 + 1);
    }
    else if ((*(long *)((undefined2 *)param_3 + 0xc) + *(long *)((undefined2 *)param_3 + 0x10) !=
              *(long *)((undefined2 *)param_3 + 1)) &&
            (iVar2 = FUN_11c0_005a((undefined2 *)param_3,param_3._2_2_), iVar2 != 0)) {
      return iVar2;
    }
    uVar1 = (uint)param_2;
    do {
      local_6 = *(long *)((undefined2 *)param_3 + 10) - *(long *)((undefined2 *)param_3 + 0x10);
      if (param_1 < local_6) {
        local_6 = param_1;
      }
      uVar3 = (uint)local_6;
      iVar2 = (int)((ulong)local_6 >> 0x10);
      FUN_1120_0d42(uVar3,iVar2,
                    (int)**(undefined4 **)((undefined2 *)param_3 + 6) +
                    ((undefined2 *)param_3)[0x10],
                    (int)((ulong)**(undefined4 **)((undefined2 *)param_3 + 6) >> 0x10),uVar1,
                    param_2._2_2_);
      *(long *)((undefined2 *)param_3 + 0x10) = *(long *)((undefined2 *)param_3 + 0x10) + local_6;
      *(long *)((undefined2 *)param_3 + 1) = *(long *)((undefined2 *)param_3 + 1) + local_6;
      bVar4 = CARRY2(uVar3,uVar1);
      uVar1 = uVar3 + uVar1;
      uVar3 = (iVar2 + (uint)bVar4) * 0x1000 + param_2._2_2_;
      param_2 = (ulong)uVar3 << 0x10;
      param_1 = param_1 - local_6;
      if (param_1 < 1) {
        return 0;
      }
      iVar2 = FUN_11c0_005a(param_3);
      if (iVar2 != 0) {
        return iVar2;
      }
    } while (param_1 <= *(long *)((undefined2 *)param_3 + 10));
    param_2 = CONCAT22(uVar3,uVar1);
  }
  if (DAT_1610_0b36 != '\0') {
    FUN_1450_37be((undefined2 *)param_3 + 0x12,param_3._2_2_);
  }
  iVar2 = FUN_1398_0574(0,param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),
                        (int)*(undefined4 *)((undefined2 *)param_3 + 1),
                        (int)((ulong)*(undefined4 *)((undefined2 *)param_3 + 1) >> 0x10),*param_3,
                        (undefined2 *)param_3 + 0x96,param_3._2_2_);
  *(long *)((undefined2 *)param_3 + 1) = *(long *)((undefined2 *)param_3 + 1) + param_1;
  return iVar2;
}


