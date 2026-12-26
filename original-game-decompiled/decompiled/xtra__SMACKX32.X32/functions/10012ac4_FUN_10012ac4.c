
/* ==== FUN_10012ac4 @ 10012ac4 ==== 
 * signature: uint __fastcall FUN_10012ac4(undefined4 param_1, uint param_2)
 * body: 10012ac4-10012ad1
 */

uint __fastcall FUN_10012ac4(undefined4 param_1,uint param_2)

{
  return param_2 & 0xff | (uint)CONCAT12((char)(param_2 >> 0x18),(short)param_2) << 8;
}


