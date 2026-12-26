
/* ==== FUN_13e8_0000 @ 13e8:0000 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0000(void)
 * body: 13e8:0000-13e8:0110
 */

void __stdcall16far FUN_13e8_0000(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  long local_c;
  
                    /* Segment:    126
                       Offset:     0016f900
                       Length:     1da4
                       Min Alloc:  1da5
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_c = 0;
  iVar3 = *param_1;
  iVar2 = ((int *)param_1)[1];
  uVar1 = DAT_1610_29f0;
  if (*(long *)(iVar3 + 0x26) != 0) {
    local_c = FUN_1068_0574(*(undefined4 *)(iVar3 + 0x26));
    if (*(long *)(iVar3 + 0x2a) != 0) {
      lVar5 = FUN_1068_0574(*(undefined4 *)(iVar3 + 0x2a));
      local_c = local_c + lVar5;
    }
    uVar1 = DAT_1610_29f0;
    DAT_1610_29f0 = *(undefined4 **)*(undefined4 *)(iVar3 + 0x26);
    if (0 < *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8)) {
      iVar2 = 0x18;
      iVar3 = 1;
      do {
        uVar4 = (undefined2)((ulong)DAT_1610_0cc8 >> 0x10);
        if (*(long *)(*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar2 + 8) * 0x166 +
                      *DAT_1610_0cc8 + -0x14e) != 0) {
          lVar5 = FUN_1068_0574(*(undefined4 *)
                                 (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar2 + 8) * 0x166 +
                                  *DAT_1610_0cc8 + -0x14e));
          local_c = lVar5 + local_c;
        }
        iVar2 = iVar2 + 0x18;
        iVar3 = iVar3 + 1;
      } while (iVar3 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8));
    }
  }
  DAT_1610_29f0 = (undefined4 *)uVar1;
  *(long *)((int *)param_1 + 0xd) = local_c;
  return;
}


