
/* ==== FUN_10012ac2 @ 10012ac2 ==== 
 * signature: uint __fastcall FUN_10012ac2(undefined4 param_1, uint param_2)
 * body: 10012ac2-10012ac3
 */

uint __fastcall FUN_10012ac2(undefined4 param_1,uint param_2)

{
  return param_2 & 0xff | (uint)CONCAT12((char)(param_2 >> 0x18),(short)param_2) << 8;
}


