
/* ==== FUN_004d5a30 @ 004d5a30 ==== 
 * signature: undefined4 __stdcall FUN_004d5a30(void)
 * body: 004d5a30-004d5a72
 */

undefined4 FUN_004d5a30(void)

{
  undefined2 extraout_var;
  uint uVar1;
  int local_8;
  int local_4;
  
  FUN_00436b80((byte *)&local_8);
  if (((local_8 == 8) && (0x7a < local_4)) && (local_4 < 0x81)) {
    FUN_004d5680((ushort)local_4);
    return CONCAT22(extraout_var,1);
  }
  uVar1 = FUN_00439890(&local_8);
  return uVar1 & 0xffff0000;
}


