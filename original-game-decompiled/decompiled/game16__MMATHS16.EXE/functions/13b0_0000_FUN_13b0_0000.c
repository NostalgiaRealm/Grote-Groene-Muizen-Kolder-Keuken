
/* ==== FUN_13b0_0000 @ 13b0:0000 ==== 
 * signature: undefined __stdcall16far FUN_13b0_0000(void)
 * body: 13b0:0000-13b0:005b
 */

void __stdcall16far FUN_13b0_0000(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
                    /* Segment:    119
                       Offset:     00166900
                       Length:     098c
                       Min Alloc:  098d
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_e = *(undefined4 *)((int)param_1 + 0x10);
  local_a = *(undefined4 *)((int)param_1 + 0x14);
  FUN_1010_0546(&local_6,unaff_SS);
  FUN_1010_0592(param_1);
  local_e = CONCAT22(local_a._2_2_ + -0x10,(int)local_a + -0x10);
  FUN_1380_0686(&local_e,unaff_SS);
  FUN_1010_0592(local_6);
  return;
}


