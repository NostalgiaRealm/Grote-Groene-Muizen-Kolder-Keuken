
/* ==== FUN_004990a0 @ 004990a0 ==== 
 * signature: uint __stdcall FUN_004990a0(undefined4 * param_1)
 * body: 004990a0-004990cc
 */

uint FUN_004990a0(undefined4 *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)*param_1;
  sVar1 = *psVar2;
  if (sVar1 == 0) {
    return (uint)(byte)(1 - (*(int *)(psVar2 + 0x1d) == 0));
  }
  if (sVar1 != 1) {
    return (uint)(uint3)(int3)(char)((ushort)sVar1 >> 8) << 8;
  }
  return (uint)(*(char *)((int)psVar2 + 0xb) == '\0');
}


