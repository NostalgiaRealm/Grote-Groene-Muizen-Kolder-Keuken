
/* ==== FUN_1560_0000 @ 1560:0000 ==== 
 * signature: undefined __stdcall16far FUN_1560_0000(void)
 * body: 1560:0000-1560:0040
 */

void __stdcall16far FUN_1560_0000(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  long lVar2;
  
                    /* Segment:    173
                       Offset:     001b9d00
                       Length:     0bd6
                       Min Alloc:  0bd7
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  lVar2 = FUN_1010_02c0(*param_2);
  if (lVar2 != 0) {
    iVar1 = (int)lVar2 + 0x20;
    FUN_14b0_046a(CONCAT11((char)((uint)iVar1 >> 8),param_1),4,iVar1,(int)((ulong)lVar2 >> 0x10));
    FUN_1220_0868(9,*param_2);
  }
  return;
}


