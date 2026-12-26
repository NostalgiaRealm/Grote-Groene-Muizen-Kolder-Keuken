
/* ==== FUN_004a63e0 @ 004a63e0 ==== 
 * signature: undefined __stdcall FUN_004a63e0(int * param_1)
 * body: 004a63e0-004a6472
 */

void FUN_004a63e0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined *local_c;
  uint *local_8;
  int local_4;
  
  FUN_0041fb50((undefined4 *)((int)param_1 + 10));
  FUN_0049a6b0(param_1[1],'\x01');
  iVar1 = FUN_00491460(0,0x54455854,&local_4);
  uVar2 = FUN_004cf8a0(iVar1);
  if ((char)uVar2 != '\0') {
    puVar3 = (uint *)FUN_0040f800();
    FUN_00401700(&local_c);
    FUN_00401750(*(undefined **)(**(int **)(*param_1 + 0x10) + 0x52));
    FUN_004c85a0((int *)puVar3,&local_8);
    FUN_004a63a0(*(int **)(*param_1 + 0x10));
    FUN_00450970(local_8);
    FUN_00401750(local_c);
    FUN_004100a0(puVar3);
  }
  return;
}


