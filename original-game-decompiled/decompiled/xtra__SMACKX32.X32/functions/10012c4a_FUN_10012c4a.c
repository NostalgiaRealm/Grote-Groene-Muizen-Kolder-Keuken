
/* ==== FUN_10012c4a @ 10012c4a ==== 
 * signature: undefined4 __fastcall FUN_10012c4a(undefined4 param_1, int param_2)
 * body: 10012c4a-10012c4b
 */

undefined4 __fastcall FUN_10012c4a(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


