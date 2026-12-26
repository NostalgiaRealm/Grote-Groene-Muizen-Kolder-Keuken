
/* ==== FUN_004417c0 @ 004417c0 ==== 
 * signature: undefined __stdcall FUN_004417c0(short param_1)
 * body: 004417c0-00441803
 */

void FUN_004417c0(short param_1)

{
  ushort local_8;
  ushort local_6;
  ushort local_4;
  
  local_8 = 0xffU - param_1 | (0xffU - param_1) * 0x100;
  if ((short)local_8 == 0x8080) {
    local_8 = 0x8000;
  }
  local_6 = local_8;
  local_4 = local_8;
  FUN_00423970((undefined4 *)&local_8);
  return;
}


