
/* ==== FUN_00499140 @ 00499140 ==== 
 * signature: uint __stdcall FUN_00499140(undefined4 * param_1)
 * body: 00499140-0049916c
 */

uint FUN_00499140(undefined4 *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)*param_1;
  sVar1 = *psVar2;
  if (sVar1 == 0) {
    return (uint)(*(int *)(psVar2 + 0x29) == 0);
  }
  if (sVar1 != 1) {
    return CONCAT31((int3)(char)((ushort)sVar1 >> 8),1);
  }
  return (uint)(*(int *)(psVar2 + 0x24) == 0);
}


