
/* ==== FUN_15f0_0000 @ 15f0:0000 ==== 
 * signature: undefined __stdcall16near FUN_15f0_0000(void)
 * body: 15f0:0000-15f0:0050
 */

undefined2 FUN_15f0_0000(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  byte *pbVar1;
  undefined1 uVar2;
  byte *pbVar3;
  
                    /* Segment:    191
                       Offset:     001d7f80
                       Length:     0371
                       Min Alloc:  0372
                       Flags:      1c10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  pbVar1 = (byte *)((long)param_3 * (long)param_1 + (ulong)(param_2 >> 3) + (ulong)param_4);
  pbVar3 = (byte *)pbVar1;
  param_5 = param_5 + (int)((ulong)pbVar1 >> 0x10) * 8;
  if ((*pbVar3 & 0x80U >> ((byte)param_2 & 7)) == 0) {
    uVar2 = 0;
    DAT_1610_2704 = pbVar3;
    DAT_1610_2706 = param_5;
  }
  else {
    uVar2 = 0xff;
  }
  return CONCAT11((char)((uint)param_5 >> 8),uVar2);
}


