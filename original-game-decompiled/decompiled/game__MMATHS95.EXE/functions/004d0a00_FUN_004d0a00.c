
/* ==== FUN_004d0a00 @ 004d0a00 ==== 
 * signature: undefined __stdcall FUN_004d0a00(char * param_1)
 * body: 004d0a00-004d0a6e
 */

void FUN_004d0a00(char *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  short local_2;
  
  sVar3 = 0;
  if (*param_1 == '\x03') {
    piVar4 = (int *)FUN_00415cc0(*(int **)(*(int *)(param_1 + 2) + 0x10));
    sVar3 = *(short *)(param_1 + 0x22);
    iVar1 = **(int **)(*piVar4 + 8);
    local_2 = sVar3;
    sVar2 = FUN_004d0660(*(int *)(param_1 + 2),&local_2,sVar3);
    sVar3 = *(short *)(iVar1 + sVar2 * 4) + sVar3 + 3;
  }
  else if (*param_1 == '\f') {
    sVar3 = *(short *)(param_1 + 0x22) + 0xc;
  }
  FUN_004d0920(param_1,sVar3);
  return;
}


