
/* ==== FUN_00474300 @ 00474300 ==== 
 * signature: int __stdcall FUN_00474300(byte * param_1, short * param_2)
 * body: 00474300-0047432a
 */

int FUN_00474300(byte *param_1,short *param_2)

{
  short sVar1;
  ushort uVar2;
  
  sVar1 = *param_2;
  uVar2 = (ushort)((uint)(param_1 + sVar1) >> 0x10);
  if ((*param_1 & 0x40) != 0) {
    *param_2 = sVar1 + 2;
    return CONCAT22(uVar2,*(undefined2 *)(param_1 + sVar1));
  }
  return (uint)uVar2 << 0x10;
}


