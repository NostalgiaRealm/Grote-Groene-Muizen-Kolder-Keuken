
/* ==== FUN_0049e250 @ 0049e250 ==== 
 * signature: undefined __stdcall FUN_0049e250(int * param_1)
 * body: 0049e250-0049e27d
 */

void FUN_0049e250(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*param_1 + 0x1e);
  if (iVar1 != 0) {
    FUN_0049dfd0(param_1,iVar1);
    return;
  }
  uVar2 = FUN_0049e380(*(short *)(*param_1 + 0x3e));
  FUN_0049e1e0(param_1,uVar2);
  return;
}


