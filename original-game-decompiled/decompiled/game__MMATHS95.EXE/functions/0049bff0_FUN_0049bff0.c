
/* ==== FUN_0049bff0 @ 0049bff0 ==== 
 * signature: undefined __stdcall FUN_0049bff0(int param_1)
 * body: 0049bff0-0049c031
 */

void FUN_0049bff0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  uVar3 = 0;
  puVar4 = *(undefined4 **)(param_1 + 4);
  iVar1 = FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
    uVar3 = FUN_004ba1a0(piVar2,puVar4);
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  return;
}


