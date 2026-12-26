
/* ==== FUN_1298_05ec @ 1298:05ec ==== 
 * signature: undefined __stdcall16far FUN_1298_05ec(void)
 * body: 1298:05ec-1298:064c
 */

void __stdcall16far FUN_1298_05ec(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  FUN_1018_00f6(((piVar2[2] - *param_1) - (piVar1[2] - *param_2)) / 3 - *param_2,
                (-piVar1[3] - ((piVar2[1] - piVar1[1]) - piVar2[3]) >> 1) + (piVar2[1] - piVar1[1]),
                param_2);
  return;
}


