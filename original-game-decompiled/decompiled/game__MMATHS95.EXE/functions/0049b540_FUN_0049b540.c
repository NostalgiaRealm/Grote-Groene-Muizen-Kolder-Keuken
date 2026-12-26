
/* ==== FUN_0049b540 @ 0049b540 ==== 
 * signature: undefined __stdcall FUN_0049b540(int param_1, int param_2, char param_3)
 * body: 0049b540-0049b5ba
 */

void FUN_0049b540(int param_1,int param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  uint local_2c [2];
  int local_24 [9];
  
  iVar1 = FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
  if (iVar1 != 0) {
    FUN_0049afc0(param_1,local_2c);
    FUN_0049b450(param_1,param_2,param_3,local_24);
    piVar4 = local_24;
    puVar3 = local_2c;
    piVar2 = (int *)FUN_00402eb0(*(int *)(param_1 + 0x10),*(short *)(param_1 + 0x1a),'\x0f');
    FUN_004ba0d0(piVar2,puVar3,piVar4);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


