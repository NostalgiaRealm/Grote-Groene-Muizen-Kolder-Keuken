
/* ==== FUN_10012de0 @ 10012de0 ==== 
 * signature: undefined4 __fastcall FUN_10012de0(undefined4 param_1, int param_2)
 * body: 10012de0-10012de9
 */

undefined4 __fastcall FUN_10012de0(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


