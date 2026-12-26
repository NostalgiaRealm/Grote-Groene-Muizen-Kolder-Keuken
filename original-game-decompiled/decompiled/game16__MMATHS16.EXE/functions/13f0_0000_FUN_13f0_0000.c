
/* ==== FUN_13f0_0000 @ 13f0:0000 ==== 
 * signature: undefined __stdcall16far FUN_13f0_0000(void)
 * body: 13f0:0000-13f0:0077
 */

void __stdcall16far FUN_13f0_0000(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
                    /* Segment:    127
                       Offset:     00171800
                       Length:     124c
                       Min Alloc:  124c
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  FUN_1010_0446(0,*(undefined4 *)(param_1 + 0x3c));
  piVar3 = (int *)*(undefined4 *)(param_1 + 0x3c);
  puVar1 = (undefined2 *)*piVar3;
  iVar2 = ((int *)piVar3)[1];
  uVar4 = FUN_1148_1962();
  *puVar1 = uVar4;
  uVar4 = FUN_1148_1962();
  puVar1[1] = uVar4;
  uVar4 = FUN_1148_1962();
  puVar1[2] = uVar4;
  FUN_1010_0474(0,*(undefined4 *)(param_1 + 0x3c));
  return;
}


