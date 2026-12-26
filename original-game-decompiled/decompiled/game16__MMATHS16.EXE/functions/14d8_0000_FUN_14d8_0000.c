
/* ==== FUN_14d8_0000 @ 14d8:0000 ==== 
 * signature: undefined __cdecl16far FUN_14d8_0000(void)
 * body: 14d8:0000-14d8:008c
 */

void __cdecl16far FUN_14d8_0000(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined1 local_22 [26];
  long local_8;
  int local_4;
  
                    /* Segment:    156
                       Offset:     0019d700
                       Length:     0c6a
                       Min Alloc:  0c6b
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar1 = *(int *)((int)DAT_1610_29f8 + 0x16ee);
  iVar3 = iVar1 + 1;
  local_4 = iVar1;
  if (0x35 < iVar3) {
    iVar3 = 6;
  }
  do {
    if (iVar3 == iVar1) {
      return;
    }
    cVar2 = FUN_1020_0f0a(iVar3,(int)DAT_1610_29f8 + 0x1444);
    if (cVar2 == '\0') {
      local_8 = 0;
      FUN_1010_0db0(local_22,unaff_SS,DAT_1610_29f8,0,0,0x28,iVar3);
      if (local_8 != 0) {
        if (DAT_1610_2e2d != '\0') {
          FUN_1600_5956();
        }
        FUN_14d8_0b56(iVar3,DAT_1610_29f8);
        if (*(int *)((int)DAT_1610_29f8 + 0x16f0) == iVar3) {
          return;
        }
      }
    }
    iVar3 = iVar3 + 1;
    if (0x35 < iVar3) {
      iVar3 = 6;
    }
  } while( true );
}


