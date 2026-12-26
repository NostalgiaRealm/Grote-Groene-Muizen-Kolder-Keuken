
/* ==== FUN_15d8_02c6 @ 15d8:02c6 ==== 
 * signature: undefined __stdcall16near FUN_15d8_02c6(void)
 * body: 15d8:02c6-15d8:0302
 */

int FUN_15d8_02c6(int param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 local_4;
  
  iVar2 = 0;
  if (0 < param_1) {
    local_4 = param_1;
    do {
      if (*(int *)(param_2 + 2) != 0) {
        iVar1 = FUN_15d8_00b8(param_2,param_3,param_4);
        if (iVar1 != 0) {
          iVar2 = iVar2 + 1;
        }
      }
      param_2 = param_2 + 0x1c;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return iVar2;
}


