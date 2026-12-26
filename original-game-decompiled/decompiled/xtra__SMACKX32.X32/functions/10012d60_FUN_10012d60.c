
/* ==== FUN_10012d60 @ 10012d60 ==== 
 * signature: uint __fastcall FUN_10012d60(undefined4 param_1, undefined4 param_2)
 * body: 10012d60-10012d6b
 */

uint __fastcall FUN_10012d60(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}


