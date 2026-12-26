
/* ==== FUN_1010_0000 @ 1010:0000 ==== 
 * signature: undefined __stdcall16far FUN_1010_0000(void)
 * body: 1010:0000-1010:0022
 */

undefined4 * __stdcall16far FUN_1010_0000(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
                    /* Segment:    3
                       Offset:     000c0c00
                       Length:     10ab
                       Min Alloc:  10ac
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  local_6 = CONCAT22(param_2,param_3);
  *param_1 = local_6;
  return param_1;
}


