
/* ==== FUN_1530_0000 @ 1530:0000 ==== 
 * signature: undefined __stdcall16far FUN_1530_0000(void)
 * body: 1530:0000-1530:0076;1530:0078-1530:0084
 */

void __stdcall16far FUN_1530_0000(char param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
                    /* Segment:    167
                       Offset:     001b3e00
                       Length:     176f
                       Min Alloc:  176f
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  FUN_1530_1724();
  piVar4 = (int *)*(undefined4 *)0x87b0;
  iVar1 = *piVar4;
  iVar2 = ((int *)piVar4)[1];
  *(byte *)(iVar1 + 0x26) = *(byte *)(iVar1 + 0x26) | 1;
  if (param_1 == '\0') {
    *(byte *)(iVar1 + 0x26) = *(byte *)(iVar1 + 0x26) & 0xbf;
    uVar3 = *(undefined4 *)(iVar1 + 0x1c);
    if ((((int)uVar3 != -1) || (*(int *)(iVar1 + 0x1e) != -1)) && (*(long *)(iVar1 + 0x18) != 0)) {
      *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
      FUN_1388_0e66(uVar3,*(undefined4 *)(iVar1 + 0x18));
      return;
    }
  }
  else {
    *(byte *)(iVar1 + 0x26) = *(byte *)(iVar1 + 0x26) | 0x40;
  }
  return;
}


