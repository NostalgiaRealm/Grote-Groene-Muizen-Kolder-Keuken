
/* ==== FUN_004d4fa0 @ 004d4fa0 ==== 
 * signature: uint __stdcall FUN_004d4fa0(int param_1, ushort param_2)
 * body: 004d4fa0-004d5012
 */

uint FUN_004d4fa0(int param_1,ushort param_2)

{
  ushort uVar1;
  uint3 uVar3;
  uint uVar2;
  
  if (DAT_00511078 == '\0') {
    uVar2 = FUN_0044a480((byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8)),
                         (ushort *)(param_1 + 0x18));
    if ((ushort)uVar2 == param_2) {
      uVar1 = *(ushort *)(param_1 + 0x18);
      uVar2 = (uint)(short)uVar1;
      if ((int)uVar2 <= *(int *)(param_1 + 0x10)) {
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uVar2;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar2;
        return CONCAT31((int3)(char)(uVar1 >> 8),1);
      }
    }
    return uVar2 & 0xffffff00;
  }
  uVar3 = (uint3)(char)(param_2 >> 8);
  if (*(byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8)) == param_2) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}


