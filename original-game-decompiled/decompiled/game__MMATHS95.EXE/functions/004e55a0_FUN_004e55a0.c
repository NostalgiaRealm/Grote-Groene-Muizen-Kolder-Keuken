
/* ==== FUN_004e55a0 @ 004e55a0 ==== 
 * signature: int __stdcall FUN_004e55a0(short param_1, int param_2)
 * body: 004e55a0-004e55ee
 */

int FUN_004e55a0(short param_1,int param_2)

{
  undefined2 uVar1;
  int local_10;
  int local_c;
  int local_4;
  
  uVar1 = FUN_004e82c0(param_1);
  if ((char)uVar1 == '\0') {
    local_4 = 0;
  }
  else {
    FUN_004edaa0(param_1,&local_10);
    if (param_2 < local_c) {
      return local_c;
    }
    if (param_2 <= local_4) {
      return param_2;
    }
  }
  return local_4;
}


