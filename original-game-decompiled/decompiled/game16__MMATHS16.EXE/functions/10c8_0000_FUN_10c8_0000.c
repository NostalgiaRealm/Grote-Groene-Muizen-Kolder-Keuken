
/* ==== FUN_10c8_0000 @ 10c8:0000 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0000(void)
 * body: 10c8:0000-10c8:0107
 */

/* WARNING: Removing unreachable block (ram,0x10c800a7) */

uint __stdcall16far
FUN_10c8_0000(code *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined1 *param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 uVar1;
  char cVar2;
  uint uVar3;
  undefined2 unaff_SS;
  ulong uVar4;
  undefined1 local_216 [262];
  undefined1 local_110 [262];
  ulong local_a;
  long local_6;
  
                    /* Segment:    26
                       Offset:     000df600
                       Length:     156a
                       Min Alloc:  156b
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  cVar2 = FUN_1180_0822();
  if (cVar2 != '\0') {
    FUN_1170_105c(param_5,param_6,param_7,param_8);
    uVar3 = (*param_1)(0x1170,param_7,param_8,param_4);
    uVar4 = (ulong)uVar3;
    if (uVar3 != 0) goto LAB_10c8_003a;
    FUN_10c8_023e(local_110,unaff_SS,param_7,param_8);
    param_6 = (undefined1 *)CONCAT22(unaff_SS,local_110);
  }
  if (DAT_1610_2e2a != '\0') {
    FUN_10c8_01b4();
    FUN_1180_06c6(param_6,param_7,param_8);
    uVar3 = (*param_1)(0x1180,param_7,param_8,param_4);
    uVar4 = (ulong)uVar3;
    if (uVar3 != 0) {
LAB_10c8_003a:
      return (uint)CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  local_6 = 1;
  uVar4 = FUN_1530_16ac(DAT_1610_2b44);
  uVar1 = param_4;
  local_a = uVar4 & 0xffff;
  if (0 < (long)uVar4) {
    do {
      local_a = uVar4;
      FUN_1530_1622(local_216,unaff_SS,local_6,DAT_1610_2b44);
      FUN_1170_105c(2,local_216,unaff_SS,param_7,param_8);
      FUN_1180_06c6(param_6,param_7,param_8);
      uVar3 = (*param_1)(0x1180,param_7,param_8,uVar1);
      uVar4 = (ulong)uVar3;
      if (uVar3 != 0) goto LAB_10c8_003a;
      local_6 = local_6 + 1;
      uVar4 = local_a;
    } while (local_6 <= (long)local_a);
  }
  return (uint)local_a & 0xff00;
}


