
/* ==== FUN_10f0_0000 @ 10f0:0000 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0000(void)
 * body: 10f0:0000-10f0:0051
 */

void __stdcall16far FUN_10f0_0000(byte *param_1,int param_2)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined1 local_3;
  
                    /* Segment:    31
                       Offset:     000e5880
                       Length:     1b31
                       Min Alloc:  1b32
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (param_2 == 0) {
    local_3 = 0;
  }
  else if (param_2 == 1) {
    local_3 = 2;
  }
  else if (param_2 == 2) {
    local_3 = 1;
  }
  FUN_10e0_09f6(&local_8,unaff_SS);
  FUN_1230_0472(param_1,CONCAT11(extraout_AH,local_3),local_8);
  ((byte *)param_1)[*param_1 + 1] = 0;
  return;
}


