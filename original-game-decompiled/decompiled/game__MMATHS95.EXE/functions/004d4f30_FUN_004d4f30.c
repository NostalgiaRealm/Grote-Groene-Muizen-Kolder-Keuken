
/* ==== FUN_004d4f30 @ 004d4f30 ==== 
 * signature: uint __stdcall FUN_004d4f30(int param_1, undefined2 * param_2)
 * body: 004d4f30-004d4f7b
 */

uint FUN_004d4f30(int param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  uint in_EAX;
  int iVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar2 = FUN_0044a480((byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8)),
                       (ushort *)(param_1 + 0x18));
  *param_2 = uVar2;
  uVar1 = *(uint *)(param_1 + 0x10);
  iVar3 = (int)(short)*(ushort *)(param_1 + 0x18);
  if (iVar3 <= (int)uVar1) {
    *(uint *)(param_1 + 0x10) = uVar1 - iVar3;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar3;
    return CONCAT31((int3)(uVar1 - iVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


