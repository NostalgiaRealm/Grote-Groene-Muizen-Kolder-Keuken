
/* ==== FUN_0040ec10 @ 0040ec10 ==== 
 * signature: undefined2 __stdcall FUN_0040ec10(short param_1)
 * body: 0040ec10-0040ec2a
 */

short FUN_0040ec10(short param_1)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 >> 8);
  if ((param_1 != 3) && (param_1 != 7)) {
    return (ushort)bVar1 << 8;
  }
  return CONCAT11(bVar1,1);
}


