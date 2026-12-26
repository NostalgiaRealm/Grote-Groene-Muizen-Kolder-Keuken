
/* ==== FUN_004d4730 @ 004d4730 ==== 
 * signature: undefined2 __stdcall FUN_004d4730(short param_1, short param_2)
 * body: 004d4730-004d4755
 */

short FUN_004d4730(short param_1,short param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 >> 8);
  if ((param_2 != param_1) && ((param_1 != 0x3f || (param_2 != 0x8d)))) {
    return (ushort)bVar1 << 8;
  }
  return CONCAT11(bVar1,1);
}


