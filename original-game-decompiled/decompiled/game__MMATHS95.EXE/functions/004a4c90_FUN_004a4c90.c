
/* ==== FUN_004a4c90 @ 004a4c90 ==== 
 * signature: undefined __stdcall FUN_004a4c90(int * param_1, int param_2, short param_3)
 * body: 004a4c90-004a4cd5
 */

void FUN_004a4c90(int *param_1,int param_2,short param_3)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\0';
  if (*(uint **)(param_2 + 0x3c) != (uint *)0x0) {
    puVar2 = FUN_004161d0(*(uint **)(param_2 + 0x3c),0);
    *(undefined4 **)(*param_1 + 0x3c) = puVar2;
    cVar1 = '\x01' - (*(int *)(*param_1 + 0x3c) == 0);
  }
  if (cVar1 == '\0') {
    FUN_004a4bd0(param_1,param_3,*(int *)(param_2 + 4));
  }
  return;
}


