
/* ==== FUN_14b0_0000 @ 14b0:0000 ==== 
 * signature: undefined __cdecl16far FUN_14b0_0000(void)
 * body: 14b0:0000-14b0:0054;14b0:0056-14b0:0059
 */

uint __cdecl16far FUN_14b0_0000(void)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined1 local_170c [8];
  undefined4 local_1704;
  undefined1 local_10c4 [6];
  int local_10be;
  int local_10ba;
  undefined1 *local_6;
  
                    /* Segment:    151
                       Offset:     00199700
                       Length:     0f29
                       Min Alloc:  0f2a
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  FUN_1198_0068(local_170c,unaff_SS);
  local_1704 = *(undefined4 *)((int)DAT_1610_29f8 + 8);
  do {
    uVar1 = FUN_1030_0370(local_170c,unaff_SS);
    if ((char)uVar1 != '\0') {
      return uVar1 & 0xff00;
    }
    FUN_1030_03a6(2,local_170c,unaff_SS);
    local_6 = local_10c4;
  } while ((local_10be == 0) && (local_10ba == 0));
  return (uint)CONCAT31((uint3)(byte)((uint)local_6 >> 8),1);
}


