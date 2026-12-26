
/* ==== FUN_14f8_31f4 @ 14f8:31f4 ==== 
 * signature: undefined __stdcall16far FUN_14f8_31f4(void)
 * body: 14f8:31f4-14f8:3236
 */

int __stdcall16far FUN_14f8_31f4(int *param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)(*param_1 + 0x14);
  iVar1 = *(int *)(*param_1 + 0xc);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*piVar2 != -1) {
      iVar3 = iVar3 + 1;
    }
    piVar2 = piVar2 + 6;
  }
  return iVar3;
}


