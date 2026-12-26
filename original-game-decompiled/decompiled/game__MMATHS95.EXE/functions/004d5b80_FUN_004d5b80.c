
/* ==== FUN_004d5b80 @ 004d5b80 ==== 
 * signature: undefined __stdcall FUN_004d5b80(void)
 * body: 004d5b80-004d5bc6
 */

void FUN_004d5b80(void)

{
  short sVar1;
  int local_8;
  int local_4;
  
  FUN_00436b80((byte *)&local_8);
  if ((local_8 == 8) && (0x2a < local_4)) {
    FUN_004d5680((ushort)local_4);
    sVar1 = 1;
  }
  else {
    FUN_00439890(&local_8);
    sVar1 = 0;
  }
  FUN_00469970(0x13c,sVar1);
  return;
}


