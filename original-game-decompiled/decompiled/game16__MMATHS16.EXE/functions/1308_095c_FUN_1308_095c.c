
/* ==== FUN_1308_095c @ 1308:095c ==== 
 * signature: undefined __stdcall16far FUN_1308_095c(void)
 * body: 1308:095c-1308:099a
 */

void __stdcall16far FUN_1308_095c(int param_1,int param_2,int *param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_3;
  iVar2 = param_3[1];
  if ((iVar2 != 0 || iVar1 != 0) && ((iVar1 != param_1 || (iVar2 != param_2)))) {
    FUN_10e0_08d6(iVar1,iVar2);
    param_3[0] = 0;
    param_3[1] = 0;
  }
  return;
}


