
/* ==== FUN_1490_0000 @ 1490:0000 ==== 
 * signature: undefined __stdcall16far FUN_1490_0000(void)
 * body: 1490:0000-1490:002e;1490:0030-1490:0036
 */

undefined2 __stdcall16far FUN_1490_0000(long *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
                    /* Segment:    147
                       Offset:     00192200
                       Length:     377b
                       Min Alloc:  377c
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*param_1;
    uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar3 = (int)uVar1;
    uVar2 = *(uint *)(iVar3 + 10) | *(uint *)(iVar3 + 8);
    if (uVar2 != 0) {
      return (int)CONCAT31((uint3)(byte)(uVar2 >> 8),1);
    }
  }
  return 0;
}


