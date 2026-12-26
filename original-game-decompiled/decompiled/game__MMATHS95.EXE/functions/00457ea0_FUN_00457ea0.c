
/* ==== FUN_00457ea0 @ 00457ea0 ==== 
 * signature: undefined __stdcall FUN_00457ea0(int param_1, int param_2)
 * body: 00457ea0-00457f06
 */

void FUN_00457ea0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  sVar3 = 1;
  while( true ) {
    iVar2 = FUN_004221d0(DAT_00512d10,sVar3);
    if (iVar2 == 0) break;
    piVar1 = *(int **)(iVar2 + 0x6a);
    if ((piVar1 != (int *)0x0) && (*(int *)(*piVar1 + 0x18) != -1)) {
      FUN_00499c20(piVar1,&local_10);
      local_c = local_c + param_1;
      local_4 = local_4 + param_1;
      local_10 = local_10 + param_2;
      local_8 = local_8 + param_2;
      FUN_00499cc0(piVar1,(short *)&local_10);
    }
    sVar3 = sVar3 + 1;
  }
  return;
}


