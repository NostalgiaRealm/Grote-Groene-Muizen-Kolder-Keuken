
/* ==== FUN_1520_0000 @ 1520:0000 ==== 
 * signature: undefined __stdcall16far FUN_1520_0000(void)
 * body: 1520:0000-1520:015c;1520:015e-1520:016f
 */

/* WARNING: Removing unreachable block (ram,0x15200124) */
/* WARNING: Removing unreachable block (ram,0x1520013e) */

int __stdcall16far FUN_1520_0000(ulong *param_1,ulong *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 local_16;
  undefined4 uStack_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
                    /* Segment:    165
                       Offset:     001b2100
                       Length:     159c
                       Min Alloc:  159d
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_4 = 0;
  local_a._0_2_ = 1;
  iVar4 = *(int *)0x8784;
  if (iVar4 < 1) {
    local_e = 0x10001;
    uVar2 = FUN_10a0_0e70();
    local_a = CONCAT22(local_a._2_2_,uVar2);
    uVar2 = FUN_1558_0062(uVar2);
    local_a = CONCAT22(uVar2,(undefined2)local_a);
  }
  else {
    piVar1 = (int *)*(undefined4 *)0x8774;
    puVar3 = (undefined4 *)(*(int *)0x877c - (iVar4 * 8 - *piVar1));
    local_16 = *puVar3;
    uStack_12 = puVar3[1];
    local_e = local_e & 0xffff0000;
    local_6 = iVar4;
    FUN_10a0_0858(&local_e,unaff_SS,0x131a,0x11f0,&local_16,unaff_SS);
    if (*(int *)0x8804 != 0) {
      return *(int *)0x8804;
    }
    if (local_6 < 2) {
      local_a = local_e;
    }
    else {
      piVar1 = (int *)*(undefined4 *)0x8774;
      iVar4 = *(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1);
      local_16 = *(undefined4 *)(iVar4 + 8);
      uStack_12 = *(undefined4 *)(iVar4 + 0xc);
      local_a = (ulong)local_a._2_2_ << 0x10;
      FUN_10a0_0858(&local_a,unaff_SS,0x131a,0x11f0,&local_16,unaff_SS);
    }
  }
  FUN_10a0_0988(&local_e,unaff_SS);
  FUN_10a0_0988(&local_a,unaff_SS);
  if ((-1 < (long)local_e) && (-1 < (long)local_a)) {
    lVar5 = FUN_1558_0062((undefined2)local_e);
    if (local_e._2_2_ <= lVar5) {
      lVar5 = FUN_1558_0062((undefined2)local_a);
      if ((int)local_a._2_2_ <= lVar5) {
        *param_2 = local_e;
        *param_1 = local_a;
        return local_4;
      }
    }
  }
  FUN_1500_64f4(0x24);
  return 0x24;
}


