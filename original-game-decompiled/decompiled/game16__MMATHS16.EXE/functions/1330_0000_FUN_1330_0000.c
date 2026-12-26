
/* ==== FUN_1330_0000 @ 1330:0000 ==== 
 * signature: undefined __cdecl16far FUN_1330_0000(void)
 * body: 1330:0000-1330:0054
 */

void __cdecl16far FUN_1330_0000(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 uVar2;
  
                    /* Segment:    103
                       Offset:     0014de00
                       Length:     14e0
                       Min Alloc:  14e0
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if ((*(int *)((int)DAT_1610_2944 + 6) < 0) && (DAT_1610_019c == 0)) {
    uVar1 = FUN_10f0_0226();
    uVar2 = DAT_1610_1e54;
    *(undefined2 *)0x9026 = uVar1;
    *(undefined2 *)0x9028 = in_DX;
    uVar2 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
    DAT_1610_019c = *(long *)((int)DAT_1610_2944 + 0x20);
    *(undefined4 *)((int)DAT_1610_2944 + 0x20) = 0;
    FUN_10f0_0f02(*(undefined4 *)0x9026);
    FUN_1080_0e18(DAT_1610_294c);
  }
  return;
}


