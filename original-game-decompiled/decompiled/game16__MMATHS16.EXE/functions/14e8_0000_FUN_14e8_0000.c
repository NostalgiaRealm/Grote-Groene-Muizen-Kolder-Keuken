
/* ==== FUN_14e8_0000 @ 14e8:0000 ==== 
 * signature: undefined __stdcall16far FUN_14e8_0000(void)
 * body: 14e8:0000-14e8:0061
 */

long __stdcall16far FUN_14e8_0000(undefined2 param_1)

{
  long lVar1;
  long lVar2;
  
                    /* Segment:    158
                       Offset:     0019fd80
                       Length:     0a22
                       Min Alloc:  0a22
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  lVar2 = -1;
  lVar1 = FUN_1290_0550(1,0,param_1);
  if ((lVar1 != -1) && (lVar2 = FUN_1290_0550(2,0,param_1), lVar2 != -1)) {
    FUN_1290_0550(0,lVar1,param_1);
  }
  return lVar2;
}


