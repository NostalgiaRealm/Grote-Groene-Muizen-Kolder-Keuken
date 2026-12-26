
/* ==== FUN_13c8_0000 @ 13c8:0000 ==== 
 * signature: undefined __stdcall16far FUN_13c8_0000(void)
 * body: 13c8:0000-13c8:0024;13c8:0026-13c8:002b
 */

int __stdcall16far FUN_13c8_0000(int *param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  
                    /* Segment:    122
                       Offset:     0016b780
                       Length:     0994
                       Min Alloc:  0995
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  piVar1 = (int *)*DAT_1610_29f0;
  iVar2 = *param_1 * 0x18 + *piVar1 + -4;
  bVar3 = (byte)((uint)iVar2 >> 8);
  if (((int *)piVar1)[1] == 0 && iVar2 == 0) {
    return (uint)bVar3 << 8;
  }
  return CONCAT11(bVar3,1);
}


