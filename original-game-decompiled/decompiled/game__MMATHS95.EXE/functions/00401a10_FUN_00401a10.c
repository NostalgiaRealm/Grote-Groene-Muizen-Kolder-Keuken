
/* ==== FUN_00401a10 @ 00401a10 ==== 
 * signature: undefined __stdcall FUN_00401a10(int * param_1, int * param_2, int * param_3)
 * body: 00401a10-00401a6b
 */

void FUN_00401a10(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 10) == DAT_00519430) {
    puVar2 = (uint *)FUN_0040f680(*(short *)(iVar1 + 4),*(short *)(iVar1 + 2),*(short *)(iVar1 + 8),
                                  *(short *)(iVar1 + 6));
    FUN_00401b80((int *)puVar2,param_2,param_3);
    FUN_004100a0(puVar2);
    return;
  }
  FUN_00401b80(param_1,param_2,param_3);
  return;
}


