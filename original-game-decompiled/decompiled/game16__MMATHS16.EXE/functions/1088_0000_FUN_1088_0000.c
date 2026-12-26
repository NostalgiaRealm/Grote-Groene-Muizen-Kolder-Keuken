
/* ==== FUN_1088_0000 @ 1088:0000 ==== 
 * signature: undefined __stdcall16far FUN_1088_0000(void)
 * body: 1088:0000-1088:002c
 */

undefined2 __stdcall16far
FUN_1088_0000(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
                    /* Segment:    18
                       Offset:     000d2f00
                       Length:     0e4a
                       Min Alloc:  0e4b
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if ((param_1 == param_2) && (iVar1 = FUN_1080_0e96(param_1,param_2,param_3,param_4), iVar1 == 0))
  {
    return 0;
  }
  return 1;
}


