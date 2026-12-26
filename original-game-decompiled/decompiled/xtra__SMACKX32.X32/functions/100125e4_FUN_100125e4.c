
/* ==== FUN_100125e4 @ 100125e4 ==== 
 * signature: undefined4 __fastcall FUN_100125e4(undefined4 param_1, undefined4 param_2)
 * body: 100125e4-100125ef
 */

undefined4 __fastcall FUN_100125e4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 0x18);
  return CONCAT31((uint3)bVar1 | (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8)
                  ,bVar1);
}


