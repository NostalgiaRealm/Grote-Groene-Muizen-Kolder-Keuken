
/* ==== FUN_004a4c50 @ 004a4c50 ==== 
 * signature: bool __stdcall FUN_004a4c50(int * param_1, int * param_2)
 * body: 004a4c50-004a4c8c
 */

bool FUN_004a4c50(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  bool bVar5;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 4);
  cVar3 = FUN_004a4bd0(param_1,(short)param_1[1],iVar2);
  bVar5 = false;
  if (cVar3 != '\0') {
    sVar4 = FUN_004a94f0(param_2,0x4f4c4544,iVar2,*(uint **)(iVar1 + 0x3c),'\x01');
    bVar5 = sVar4 == 0;
  }
  return bVar5;
}


