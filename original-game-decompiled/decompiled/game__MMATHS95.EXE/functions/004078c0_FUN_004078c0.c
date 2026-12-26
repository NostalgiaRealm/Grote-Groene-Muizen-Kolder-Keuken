
/* ==== FUN_004078c0 @ 004078c0 ==== 
 * signature: undefined __stdcall FUN_004078c0(char * param_1, undefined4 * param_2, uint * param_3)
 * body: 004078c0-00407956
 */

void FUN_004078c0(char *param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1[1] != '\0') {
    FUN_00408a90((uint *)(*(int *)(param_1 + 6) + 2),param_3,param_2,param_2,0,(uint *)0x0);
    return;
  }
  if (*param_1 != '\0') {
    FUN_00408a90((uint *)**(undefined4 **)(param_1 + 0xe),param_3,param_2,param_2,0,(uint *)0x0);
    return;
  }
  uVar1 = *param_2;
  uVar2 = param_2[1];
  iVar3 = **(int **)(param_1 + 0x16);
  FUN_00407890();
  FUN_00407150(iVar3,uVar1,uVar2,*param_2,param_2[1],*(undefined4 **)(iVar3 + 0x2a));
  return;
}


