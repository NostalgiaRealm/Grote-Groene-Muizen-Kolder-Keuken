
/* ==== FUN_14e0_0000 @ 14e0:0000 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0000(void)
 * body: 14e0:0000-14e0:0048;14e0:004a-14e0:0050
 */

int __stdcall16far FUN_14e0_0000(long param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
                    /* Segment:    157
                       Offset:     0019e480
                       Length:     1792
                       Min Alloc:  1792
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar4 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  puVar1 = (undefined4 *)*(int *)((int)DAT_1610_29f8 + 0x16da);
  iVar3 = *(int *)((int)DAT_1610_29f8 + 0x16dc);
  if (iVar3 == 0 && puVar1 == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else {
    uVar2 = *puVar1;
    uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    iVar3 = (*(int *)(iVar3 + 0x20) - *(int *)(iVar3 + 0x22)) + *(int *)(iVar3 + 0x3c);
  }
  param_1 = iVar3 + param_1;
  if (0x7fbc < param_1) {
    return (int)((ulong)param_1 >> 8) << 8;
  }
  return (int)CONCAT31((int3)((ulong)param_1 >> 8),1);
}


