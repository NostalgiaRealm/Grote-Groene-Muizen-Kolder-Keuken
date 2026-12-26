
/* ==== FUN_1198_0000 @ 1198:0000 ==== 
 * signature: undefined __stdcall16far FUN_1198_0000(void)
 * body: 1198:0000-1198:0066
 */

void __stdcall16far FUN_1198_0000(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 local_6;
  
                    /* Segment:    52
                       Offset:     00100e80
                       Length:     18cb
                       Min Alloc:  18cb
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  FUN_1068_0546(0,param_1 + 0x28,param_2);
  uVar1 = FUN_1068_082c(3,4);
  *(undefined2 *)(param_1 + 0x28) = (int)uVar1;
  *(undefined2 *)(param_1 + 0x2a) = (int)((ulong)uVar1 >> 0x10);
  local_6 = (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0x2c));
  FUN_1068_0546(1,(undefined2 *)(param_1 + 0x2c),param_2);
  uVar1 = FUN_1068_082c(1,0);
  *local_6 = (int)uVar1;
  *(undefined2 *)(param_1 + 0x2e) = (int)((ulong)uVar1 >> 0x10);
  *(undefined2 *)(param_1 + 0x26) = 0;
  DAT_1610_2e19 = 1;
  return;
}


