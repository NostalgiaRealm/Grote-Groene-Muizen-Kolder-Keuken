
/* ==== FUN_1430_0d34 @ 1430:0d34 ==== 
 * signature: undefined __stdcall16far FUN_1430_0d34(void)
 * body: 1430:0d34-1430:0daf
 */

void __stdcall16far FUN_1430_0d34(int param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  char cVar2;
  undefined1 local_3;
  
  local_3 = '\0';
  if ((param_1 == 1) && (cVar2 = FUN_1030_0370(param_2,param_3), cVar2 != '\0')) {
    *(undefined2 *)(param_2 + 0x16f4) = 1;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x16f4);
    while (iVar1 < param_1) {
      if (local_3 != '\0') {
        FUN_1430_0174(param_2,param_3);
        FUN_1430_090c(param_2,param_3);
      }
      local_3 = FUN_1030_0370(param_2,param_3);
      FUN_1030_03a6(0,param_2,param_3);
      iVar1 = *(int *)(param_2 + 0x16f4);
    }
  }
  FUN_1430_0174(param_2,param_3);
  return;
}


