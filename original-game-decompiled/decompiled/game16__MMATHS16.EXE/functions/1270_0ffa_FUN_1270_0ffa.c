
/* ==== FUN_1270_0ffa @ 1270:0ffa ==== 
 * signature: undefined __stdcall16far FUN_1270_0ffa(void)
 * body: 1270:0ffa-1270:1045
 */

void __stdcall16far FUN_1270_0ffa(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = (int *)*param_1;
  local_8 = ((int *)param_1)[1];
  if (((int *)param_1)[1] != 0 || (int *)*param_1 != (int *)0x0) {
    do {
      piVar1 = (int *)*piVar3;
      iVar2 = piVar3[1];
      FUN_1138_005a(piVar3,local_8);
      piVar3 = piVar1;
      local_8 = iVar2;
    } while (iVar2 != 0 || piVar1 != (int *)0x0);
  }
  param_1[0] = 0;
  param_1[1] = 0;
  return;
}


