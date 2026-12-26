
/* ==== FUN_00425470 @ 00425470 ==== 
 * signature: undefined __stdcall FUN_00425470(char param_1, int * param_2)
 * body: 00425470-004254b8
 */

void FUN_00425470(char param_1,int *param_2)

{
  int iVar1;
  int local_4;
  
  iVar1 = local_4;
  if (param_1 == '\0') {
    local_4 = param_2[1];
    iVar1 = *param_2;
  }
  FUN_00421c00((undefined1 *)param_2,0xc);
  if (param_1 != '\0') {
    local_4 = param_2[1];
    iVar1 = *param_2;
  }
  FUN_00421da0(param_1,(short *)(iVar1 + local_4 + (int)param_2));
  return;
}


