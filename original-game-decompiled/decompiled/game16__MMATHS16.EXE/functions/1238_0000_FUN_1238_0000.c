
/* ==== FUN_1238_0000 @ 1238:0000 ==== 
 * signature: undefined __stdcall16far FUN_1238_0000(void)
 * body: 1238:0000-1238:0039
 */

int __stdcall16far FUN_1238_0000(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 in_DX;
  
                    /* Segment:    72
                       Offset:     0011d400
                       Length:     092e
                       Min Alloc:  092f
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar1 = FUN_1078_0f16(0,param_1,param_2);
  return (int)*(undefined4 *)(iVar1 + 4) + (int)*(undefined4 *)(param_1 + 0x5e) + 8;
}


