
/* ==== FUN_1098_0000 @ 1098:0000 ==== 
 * signature: undefined __stdcall16far FUN_1098_0000(void)
 * body: 1098:0000-1098:005f
 */

undefined4 * __stdcall16far FUN_1098_0000(undefined2 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_6;
  
                    /* Segment:    20
                       Offset:     000d5080
                       Length:     1035
                       Min Alloc:  1035
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  puVar1 = (undefined4 *)0x0;
  DAT_1610_143e = 0;
  local_6 = FUN_1068_0574(param_2);
  if (DAT_1610_143e == 0) {
    puVar1 = (undefined4 *)FUN_1068_0840();
    if ((puVar1 != (undefined4 *)0x0) && (DAT_1610_143e == 0)) {
      FUN_1120_0d42(local_6,*puVar1,*param_2);
    }
  }
  return puVar1;
}


