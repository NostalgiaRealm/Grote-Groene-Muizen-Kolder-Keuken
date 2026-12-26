
/* ==== FUN_004a5250 @ 004a5250 ==== 
 * signature: undefined __stdcall FUN_004a5250(int * param_1)
 * body: 004a5250-004a527d
 */

void FUN_004a5250(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  FUN_004a4f70(param_1);
  uVar2 = FUN_004a9710(*(int **)((int)param_1 + 10),(char *)(iVar1 + 0x10),0x22);
  DAT_005125be = (undefined2)uVar2;
  FUN_004a4f70(param_1);
  return;
}


