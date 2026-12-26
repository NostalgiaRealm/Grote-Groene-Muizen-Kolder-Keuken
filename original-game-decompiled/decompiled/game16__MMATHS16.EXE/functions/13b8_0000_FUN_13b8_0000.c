
/* ==== FUN_13b8_0000 @ 13b8:0000 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0000(void)
 * body: 13b8:0000-13b8:0117
 */

long __stdcall16far FUN_13b8_0000(int param_1,undefined2 param_2)

{
  int *piVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 local_1a;
  undefined1 local_16 [4];
  uint local_12;
  long local_e;
  long local_a;
  uint local_4;
  
                    /* Segment:    120
                       Offset:     00167380
                       Length:     1b32
                       Min Alloc:  1b32
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_4 = 0;
  lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
  lVar4 = (ulong)local_4 << 0x10;
  if (lVar2 == 0) {
    local_12 = 0;
    local_16[0] = 0;
    local_e = 0;
    local_a = 0;
  }
  else {
    uVar3 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    lVar4 = FUN_1450_3336(local_16,unaff_SS,uVar3);
  }
  local_12 = local_12 & 0x7ff;
  if ((local_e == 2) || ((local_e == 0 && (local_a == 2)))) {
    local_12 = local_12 | 0x8000;
  }
  piVar1 = (int *)(param_1 + 0x10);
  local_1a = (int *)CONCAT22(param_2,piVar1);
  *(uint *)((int)(undefined2 *)&DAT_1610_1454 + *(int *)(param_1 + 0x18) * 0xc + *piVar1) =
       local_12 |
       (*(byte *)((int)(undefined2 *)&DAT_1610_1454 +
                 (int)*(undefined4 *)piVar1 + *(int *)(param_1 + 0x18) * 0xc + 1) & 0x58) << 8;
  *(undefined1 *)((int)(undefined2 *)&DAT_1610_1456 + *(int *)(param_1 + 0x18) * 0xc + *local_1a) =
       local_16[0];
  return lVar4;
}


