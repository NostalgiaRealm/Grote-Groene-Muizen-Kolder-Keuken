
/* ==== FUN_1058_0000 @ 1058:0000 ==== 
 * signature: undefined __stdcall16far FUN_1058_0000(void)
 * body: 1058:0000-1058:002a
 */

void __stdcall16far FUN_1058_0000(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
                    /* Segment:    12
                       Offset:     000cc000
                       Length:     128c
                       Min Alloc:  128c
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  uVar1 = FUN_1068_082c();
  *param_2 = (int)uVar1;
  param_2[1] = (int)((ulong)uVar1 >> 0x10);
  FUN_1058_006c(param_1,param_2,param_3);
  return;
}


