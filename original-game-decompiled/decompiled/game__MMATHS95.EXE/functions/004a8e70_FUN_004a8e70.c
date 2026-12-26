
/* ==== FUN_004a8e70 @ 004a8e70 ==== 
 * signature: undefined __stdcall FUN_004a8e70(int * param_1)
 * body: 004a8e70-004a8e9e
 */

void FUN_004a8e70(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = FUN_004a8a70(param_1,&local_8);
  puVar1 = *(undefined4 **)((int)param_1 + 0x16);
  *puVar1 = local_8;
  puVar1[1] = local_4;
  *(int *)((int)param_1 + 0x1a) = iVar2;
  return;
}


