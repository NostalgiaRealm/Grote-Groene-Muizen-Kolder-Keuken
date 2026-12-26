
/* ==== FUN_1378_2328 @ 1378:2328 ==== 
 * signature: undefined __stdcall16far FUN_1378_2328(void)
 * body: 1378:2328-1378:2391
 */

void __stdcall16far
FUN_1378_2328(int param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6,undefined2 *param_7)

{
  undefined2 uVar1;
  undefined2 in_DX;
  int *piVar2;
  int iVar3;
  
  if (param_7 != (undefined2 *)0x0) {
    uVar1 = FUN_1010_0140(param_7);
    iVar3 = (int)(CONCAT22(in_DX,uVar1) / 2);
    piVar2 = (int *)*param_7;
    uVar1 = ((undefined2 *)param_7)[1];
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      if (*piVar2 < param_3) {
        if (param_5 < *piVar2) {
          *piVar2 = -1;
        }
      }
      else {
        *piVar2 = *piVar2 + param_1;
      }
      piVar2 = piVar2 + 1;
    }
  }
  return;
}


