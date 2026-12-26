
/* ==== FUN_10012620 @ 10012620 ==== 
 * signature: undefined4 __fastcall FUN_10012620(undefined4 param_1, int param_2)
 * body: 10012620-1001262e
 */

undefined4 __fastcall FUN_10012620(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 0x18);
  return CONCAT22((ushort)bVar1 | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(bVar1,(char)((uint)param_2 >> 8)));
}


