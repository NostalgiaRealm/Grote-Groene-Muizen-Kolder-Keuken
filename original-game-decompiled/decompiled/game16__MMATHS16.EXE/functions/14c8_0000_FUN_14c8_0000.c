
/* ==== FUN_14c8_0000 @ 14c8:0000 ==== 
 * signature: undefined __stdcall16far FUN_14c8_0000(void)
 * body: 14c8:0000-14c8:0022;14c8:0024-14c8:0040
 */

int __stdcall16far FUN_14c8_0000(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int local_4;
  
                    /* Segment:    154
                       Offset:     0019bc80
                       Length:     0be9
                       Min Alloc:  0bea
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_4 = 1;
  if (*param_3 == 0x6d69) {
    if (((int *)param_3)[1] == 0x75) {
      local_4 = param_2._2_2_ * 0x22;
    }
    else if (((int *)param_3)[1] == 0x77) {
      local_4 = FUN_14c8_01d4(param_1,param_2);
    }
  }
  return local_4;
}


