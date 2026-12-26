
/* ==== FUN_004d9440 @ 004d9440 ==== 
 * signature: undefined __stdcall FUN_004d9440(int * param_1, short param_2, char param_3, int * param_4)
 * body: 004d9440-004d94c2
 */

void FUN_004d9440(int *param_1,short param_2,char param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_4;
  
  if (param_3 == '\0') {
    iVar4 = param_2 * 8 + *param_1;
    iVar2 = *(int *)(iVar4 + 0x18);
    *param_4 = *(int *)(iVar4 + 0x14);
    param_4[1] = iVar2;
    FUN_00410bf0(param_4);
    return;
  }
  uVar3 = FUN_00415570(param_4,&local_4);
  if ((char)uVar3 == '\0') {
    FUN_004ddfb0(7);
    return;
  }
  puVar1 = (undefined4 *)(*param_1 + 0x14 + param_2 * 8);
  *puVar1 = 4;
  puVar1[1] = local_4;
  return;
}


