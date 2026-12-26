
/* ==== FUN_1040_0000 @ 1040:0000 ==== 
 * signature: undefined __stdcall16far FUN_1040_0000(void)
 * body: 1040:0000-1040:0026;1040:0028-1040:0042;1040:0044-1040:0086
 */

void __stdcall16far FUN_1040_0000(undefined4 param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  
                    /* Segment:    9
                       Offset:     000c7700
                       Length:     0f89
                       Min Alloc:  0f8a
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar1 = *(uint *)(iVar3 + 0x16);
  if (uVar1 == 0xc) {
    if (*(long *)(iVar3 + 0xc) != 0) {
      FUN_1040_0326(iVar3,uVar4);
      return;
    }
    FUN_1010_0d48(0,0,*(undefined4 *)(iVar3 + 8));
  }
  else if (uVar1 < 0xd) {
    cVar2 = (char)uVar1;
    if ((cVar2 == '\0') || (cVar2 == '\x01')) {
      FUN_1050_08c2();
      return;
    }
    if ((cVar2 != '\t') && (cVar2 != '\v')) {
      return;
    }
    if (*(long *)(iVar3 + 0xc) != 0) {
      FUN_13a0_0000(iVar3,uVar4);
      return;
    }
  }
  return;
}


