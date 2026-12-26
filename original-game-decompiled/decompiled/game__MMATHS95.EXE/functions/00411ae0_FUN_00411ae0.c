
/* ==== FUN_00411ae0 @ 00411ae0 ==== 
 * signature: undefined __stdcall FUN_00411ae0(int * param_1, short param_2)
 * body: 00411ae0-00411b6b
 */

void FUN_00411ae0(int *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_00410db0((int)param_1);
  if (((uint *)param_1[0x523] != (uint *)0x0) && (1 < param_2)) {
    FUN_00420200((int)param_1,(uint *)param_1[0x523],param_2 + -1);
  }
  sVar1 = (short)param_1[0x5bd];
  while ((int)sVar1 < param_2 + -1) {
    FUN_00413410(param_1);
    sVar1 = (short)param_1[0x5bd];
  }
  piVar3 = param_1 + 6;
  piVar4 = param_1 + 0x192;
  for (iVar2 = 300; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  piVar3 = param_1 + 0x192;
  piVar4 = param_1 + 0x31e;
  for (iVar2 = 0x18c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  *(byte *)((int)param_1 + 0x12c1) = *(byte *)((int)param_1 + 0x12c1) & 0x3b;
  if (0 < param_2) {
    FUN_00405300(param_1,0);
  }
  return;
}


