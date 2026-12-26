
/* ==== FUN_004ea250 @ 004ea250 ==== 
 * signature: int __stdcall FUN_004ea250(short param_1)
 * body: 004ea250-004ea28d
 */

int FUN_004ea250(short param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(*(int *)*DAT_005125f0 + 10 + param_1 * 0x18);
  if (sVar1 == 0) {
    return 0;
  }
  if (sVar1 != 1) {
    if (sVar1 != 2) {
      return (uint)(ushort)(sVar1 >> 0xf) << 0x10;
    }
    return 1;
  }
  return 2;
}


