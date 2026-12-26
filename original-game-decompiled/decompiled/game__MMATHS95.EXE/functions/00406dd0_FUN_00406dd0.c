
/* ==== FUN_00406dd0 @ 00406dd0 ==== 
 * signature: int __stdcall FUN_00406dd0(int param_1)
 * body: 00406dd0-00406df9
 */

int FUN_00406dd0(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0xc);
  if (sVar1 == 0) {
    return 0;
  }
  if (sVar1 != 3) {
    if (sVar1 != 4) {
      return (uint)(uint3)(int3)(char)((ushort)sVar1 >> 8) << 8;
    }
    return 0;
  }
  return 1;
}


