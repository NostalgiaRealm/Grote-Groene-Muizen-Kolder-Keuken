
/* ==== FUN_0049bf20 @ 0049bf20 ==== 
 * signature: undefined __stdcall FUN_0049bf20(int param_1)
 * body: 0049bf20-0049bf8d
 */

void FUN_0049bf20(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  iVar2 = FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
  if (iVar2 == 0) {
    iVar2 = -0x7ffbf82b;
  }
  else {
    uVar5 = puVar1[1];
    uVar4 = *puVar1;
    if (puVar1[2] == 0) {
      piVar3 = (int *)FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
      iVar2 = FUN_004ba110(piVar3,uVar4,uVar5);
    }
    else {
      piVar3 = (int *)FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
      iVar2 = FUN_004ba140(piVar3,uVar4,uVar5);
    }
    if (iVar2 == -0x7ffbf830) {
      *(undefined4 *)(param_1 + 0x1c) = 0x800407d5;
      return;
    }
  }
  *(int *)(param_1 + 0x1c) = iVar2;
  return;
}


