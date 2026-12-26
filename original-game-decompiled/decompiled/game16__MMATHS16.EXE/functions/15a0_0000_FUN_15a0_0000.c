
/* ==== FUN_15a0_0000 @ 15a0:0000 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0000(void)
 * body: 15a0:0000-15a0:0072
 */

undefined1 * __stdcall16far FUN_15a0_0000(undefined1 param_1,int param_2,undefined2 param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
                    /* Segment:    181
                       Offset:     001c1500
                       Length:     121d
                       Min Alloc:  121e
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (DAT_1610_13fc == 0) {
    FUN_10c8_0396(0x5c20,0x1608,0x13fe,0x1610);
    if (*(byte *)0x5c20 == 0xff) {
      pcVar4 = (char *)0x5c21;
      uVar2 = 0xffff;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar1 = pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar1 != '\0');
      DAT_1610_13fc = ~uVar2 - 1;
    }
    else {
      DAT_1610_13fc = (uint)*(byte *)0x5c20;
    }
  }
  FUN_1188_0008(param_2,param_3,0x5c20,0x1608);
  puVar3 = (undefined1 *)(param_2 + DAT_1610_13fc);
  *puVar3 = param_1;
  return (undefined1 *)CONCAT22(param_3,puVar3 + 1);
}


