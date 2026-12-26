
/* ==== FUN_004694d0 @ 004694d0 ==== 
 * signature: undefined __stdcall FUN_004694d0(uint * param_1, undefined1 param_2, ushort param_3, undefined1 param_4, short param_5)
 * body: 004694d0-00469516
 */

void FUN_004694d0(uint *param_1,undefined1 param_2,ushort param_3,undefined1 param_4,short param_5)

{
  uint local_4;
  
  local_4 = CONCAT22(CONCAT11(param_2,param_4),(param_5 != 0 | 0xff80) << 8 | param_3) | 0x80000000;
  *param_1 = local_4;
  return;
}


