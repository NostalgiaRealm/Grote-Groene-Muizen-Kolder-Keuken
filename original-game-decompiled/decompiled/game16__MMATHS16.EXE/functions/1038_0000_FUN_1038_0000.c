
/* ==== FUN_1038_0000 @ 1038:0000 ==== 
 * signature: undefined __stdcall16far FUN_1038_0000(void)
 * body: 1038:0000-1038:008b
 */

undefined2 __stdcall16far FUN_1038_0000(undefined2 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uStack_8;
  
                    /* Segment:    8
                       Offset:     000c6600
                       Length:     100f
                       Min Alloc:  1010
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  iVar5 = 1;
  uStack_8 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
  iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
  if (0 < *(int *)(iVar2 + 8)) {
    iVar4 = 0x18;
    do {
      iVar3 = *(int *)(iVar2 + iVar4 + 8) * 0x166 + *DAT_1610_0cc8;
      iVar2 = *(int *)(iVar3 + -0x142);
      iVar3 = *(int *)(iVar3 + -0x140);
      if (iVar3 != 0 || iVar2 != 0) {
        cVar1 = FUN_1038_0118(param_1,iVar2,iVar3,DAT_1610_29fc);
        if (cVar1 != '\0') {
          return 1;
        }
      }
      iVar4 = iVar4 + 0x18;
      iVar5 = iVar5 + 1;
      uStack_8 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
    } while (iVar5 <= *(int *)(iVar2 + 8));
  }
  return 0;
}


