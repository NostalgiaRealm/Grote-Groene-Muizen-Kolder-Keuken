
/* ==== FUN_1198_00ea @ 1198:00ea ==== 
 * signature: undefined __stdcall16far FUN_1198_00ea(void)
 * body: 1198:00ea-1198:0116;1198:0118-1198:0122
 */

void __stdcall16far FUN_1198_00ea(int *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (0 < iVar1) {
    FUN_1488_0080(iVar1);
    FUN_12b0_05be(iVar1);
    *param_1 = -1;
    return;
  }
  *param_1 = iVar1;
  return;
}


