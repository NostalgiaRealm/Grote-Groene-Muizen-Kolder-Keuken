
/* ==== FUN_1150_0000 @ 1150:0000 ==== 
 * signature: undefined __stdcall16far FUN_1150_0000(void)
 * body: 1150:0000-1150:0050
 */

undefined4 __stdcall16far
FUN_1150_0000(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined4 local_e;
  undefined4 local_a;
  undefined1 local_6 [4];
  
                    /* Segment:    43
                       Offset:     000f6000
                       Length:     1645
                       Min Alloc:  1646
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_24 = param_4;
  local_a = 0;
  puVar1 = (undefined4 *)FUN_1010_0024(local_6,0);
  local_20 = *puVar1;
  local_1c = param_3;
  local_1a = param_2;
  local_e = param_1;
  FUN_1040_0998(&local_24,unaff_SS);
  return local_a;
}


