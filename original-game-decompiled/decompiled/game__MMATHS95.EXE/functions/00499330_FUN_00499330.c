
/* ==== FUN_00499330 @ 00499330 ==== 
 * signature: uint __stdcall FUN_00499330(undefined4 * param_1)
 * body: 00499330-00499356
 */

uint FUN_00499330(undefined4 *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)*param_1;
  if (sVar1 == 0) {
    return (uint)(byte)(1 - (*(int *)((short *)*param_1 + 0x1b) == 0));
  }
  if (sVar1 != 1) {
    return (uint)(uint3)(int3)(char)((ushort)sVar1 >> 8) << 8;
  }
  return 0;
}


