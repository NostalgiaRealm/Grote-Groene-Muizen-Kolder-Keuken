
/* ==== FUN_10012858 @ 10012858 ==== 
 * signature: undefined4 __fastcall FUN_10012858(undefined4 param_1, undefined4 param_2)
 * body: 10012858-10012866
 */

undefined4 __fastcall FUN_10012858(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


