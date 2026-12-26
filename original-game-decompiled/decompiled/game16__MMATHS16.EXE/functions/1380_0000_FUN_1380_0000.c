
/* ==== FUN_1380_0000 @ 1380:0000 ==== 
 * signature: undefined __stdcall16far FUN_1380_0000(void)
 * body: 1380:0000-1380:0055
 */

undefined2 __stdcall16far FUN_1380_0000(int param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long local_8;
  undefined1 local_4 [2];
  
                    /* Segment:    113
                       Offset:     0015ec00
                       Length:     12d4
                       Min Alloc:  12d4
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar1 = 0;
  FUN_1220_05fa(local_4,unaff_SS,&local_8,unaff_SS,param_2);
  if ((param_1 == -4000) && (local_8 != 0)) {
    if (param_3 == 0) {
      *(long *)0x916 = local_8;
      FUN_1310_049c(6);
    }
    else {
      FUN_1320_0d60(0xffff);
    }
    uVar1 = 1;
  }
  return uVar1;
}


