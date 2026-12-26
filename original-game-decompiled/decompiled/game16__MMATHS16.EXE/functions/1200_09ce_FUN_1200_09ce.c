
/* ==== FUN_1200_09ce @ 1200:09ce ==== 
 * signature: undefined __stdcall16far FUN_1200_09ce(void)
 * body: 1200:09ce-1200:09e9
 */

int __stdcall16far FUN_1200_09ce(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (param_1 = param_1 + -1; param_1 != 0; param_1 = param_1 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


