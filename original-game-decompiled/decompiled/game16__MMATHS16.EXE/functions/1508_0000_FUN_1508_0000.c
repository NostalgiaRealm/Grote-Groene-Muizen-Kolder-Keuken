
/* ==== FUN_1508_0000 @ 1508:0000 ==== 
 * signature: undefined __stdcall16far FUN_1508_0000(void)
 * body: 1508:0000-1508:002a
 */

void __stdcall16far FUN_1508_0000(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 local_a;
  
                    /* Segment:    162
                       Offset:     001ad280
                       Length:     0d66
                       Min Alloc:  0d66
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_a = (undefined4 *)CONCAT22(param_2,param_1);
  uVar3 = FUN_1508_0cc8(param_1,param_2);
  uVar2 = (undefined2)((ulong)*local_a >> 0x10);
  iVar1 = (int)*local_a;
  *(undefined2 *)(iVar1 + 0x22) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x24) = (int)((ulong)uVar3 >> 0x10);
  return;
}


