
/* ==== FUN_0048dbe0 @ 0048dbe0 ==== 
 * signature: undefined __stdcall FUN_0048dbe0(int * param_1)
 * body: 0048dbe0-0048dc0a
 */

void FUN_0048dbe0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_1[2] < iVar1) {
    *param_1 = param_1[2];
    param_1[2] = (int)(short)iVar1;
  }
  iVar1 = param_1[1];
  if (param_1[3] < iVar1) {
    param_1[1] = param_1[3];
    param_1[3] = (int)(short)iVar1;
  }
  return;
}


