
/* ==== FUN_0049bf90 @ 0049bf90 ==== 
 * signature: undefined __stdcall FUN_0049bf90(int param_1)
 * body: 0049bf90-0049bfe4
 */

void FUN_0049bf90(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
  if (iVar1 == 0) {
    iVar3 = -0x7ffbf821;
  }
  else {
    piVar2 = (int *)FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
    iVar3 = FUN_004ba170(piVar2,iVar3);
    if (iVar3 == -0x7ffbf830) {
      *(undefined4 *)(param_1 + 0x1c) = 0x800407df;
      return;
    }
  }
  *(int *)(param_1 + 0x1c) = iVar3;
  return;
}


