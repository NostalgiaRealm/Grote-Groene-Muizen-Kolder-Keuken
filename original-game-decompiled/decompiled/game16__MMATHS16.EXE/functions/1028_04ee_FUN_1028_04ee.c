
/* ==== FUN_1028_04ee @ 1028:04ee ==== 
 * signature: undefined __stdcall16far FUN_1028_04ee(void)
 * body: 1028:04ee-1028:0533
 */

undefined1 __stdcall16far FUN_1028_04ee(int param_1,int param_2,int param_3,undefined2 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_3;
  
  local_3 = 0;
  if (param_2 != 0 || param_1 != 0) {
    if (*(int *)(param_3 + 6) != 0 || *(int *)(param_3 + 4) != 0) {
      uVar2 = FUN_1018_045e(param_1,param_2);
      cVar1 = FUN_1028_00c4(uVar2,param_3,param_4);
      if (cVar1 != '\0') {
        local_3 = 1;
      }
    }
  }
  return local_3;
}


