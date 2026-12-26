
/* ==== FUN_1308_0000 @ 1308:0000 ==== 
 * signature: undefined __cdecl16far FUN_1308_0000(void)
 * body: 1308:0000-1308:0066
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1308_0000(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
                    /* Segment:    98
                       Offset:     00146a80
                       Length:     20d2
                       Min Alloc:  20d2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (*(int *)0x90d0 != 0) {
    puVar3 = (undefined4 *)FUN_1138_03fa(0x7a);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_1088_057a(0x76,(undefined4 *)puVar3 + 1,(int)((ulong)puVar3 >> 0x10),0x9070,0x1608);
      *puVar3 = _DAT_1610_2640;
      puVar2 = (undefined4 *)0x9070;
      _DAT_1610_2640 = puVar3;
      for (iVar1 = 0x1d; iVar1 != 0; iVar1 = iVar1 + -1) {
        puVar3 = puVar2;
        puVar2 = puVar2 + 1;
        *puVar3 = 0;
      }
      *(undefined2 *)puVar2 = 0;
    }
  }
  return;
}


