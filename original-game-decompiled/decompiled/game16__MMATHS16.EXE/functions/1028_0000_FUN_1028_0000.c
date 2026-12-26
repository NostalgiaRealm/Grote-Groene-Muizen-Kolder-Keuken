
/* ==== FUN_1028_0000 @ 1028:0000 ==== 
 * signature: undefined __cdecl16far FUN_1028_0000(void)
 * body: 1028:0000-1028:0026;1028:0028-1028:0034;1028:0036-1028:003a
 */

undefined2 __cdecl16far FUN_1028_0000(void)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* Segment:    6
                       Offset:     000c4500
                       Length:     0e4e
                       Min Alloc:  0e4f
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  iVar1 = *(int *)(*DAT_1610_2a18 + 4);
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      uVar2 = *(undefined4 *)*(undefined4 *)(*DAT_1610_2a18 + 0x16);
      return *(undefined2 *)((int)uVar2 + 0x20);
    }
    if (iVar1 == 2) {
      return 8;
    }
  }
  return 1;
}


