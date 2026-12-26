
/* ==== FUN_004d3290 @ 004d3290 ==== 
 * signature: undefined __stdcall FUN_004d3290(void)
 * body: 004d3290-004d32e0
 */

void FUN_004d3290(void)

{
  int local_8;
  int local_4;
  
  FUN_00436b80((byte *)&local_8);
  if ((local_8 != 8) || (local_4 < 0x2b)) {
    FUN_004d55b0(0xb);
    return;
  }
  if (local_4 == 0x41) {
    FUN_004d3230();
    return;
  }
  if (local_4 != 0x44) {
    FUN_004d55b0(0xb);
    return;
  }
  FUN_004d2fd0();
  return;
}


