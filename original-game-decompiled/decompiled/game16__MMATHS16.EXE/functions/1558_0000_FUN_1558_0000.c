
/* ==== FUN_1558_0000 @ 1558:0000 ==== 
 * signature: undefined __stdcall16far FUN_1558_0000(void)
 * body: 1558:0000-1558:0056
 */

int __stdcall16far FUN_1558_0000(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined1 local_10a [262];
  int local_4;
  
                    /* Segment:    172
                       Offset:     001b8c80
                       Length:     0faa
                       Min Alloc:  0fab
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar1 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8);
  iVar3 = 1;
  local_4 = iVar1;
  if (0 < iVar1) {
    do {
      FUN_13e0_0228();
      iVar2 = FUN_1188_0184(param_1,local_10a,unaff_SS);
      if (iVar2 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar1);
  }
  return -1;
}


