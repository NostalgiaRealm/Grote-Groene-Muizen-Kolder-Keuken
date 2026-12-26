
/* ==== FUN_004e55f0 @ 004e55f0 ==== 
 * signature: int __stdcall FUN_004e55f0(short param_1, int param_2)
 * body: 004e55f0-004e563e
 */

int FUN_004e55f0(short param_1,int param_2)

{
  undefined2 uVar1;
  int local_10 [2];
  int local_8;
  
  uVar1 = FUN_004e82c0(param_1);
  if ((char)uVar1 == '\0') {
    local_8 = 0;
  }
  else {
    FUN_004edaa0(param_1,local_10);
    if (param_2 < local_10[0]) {
      return local_10[0];
    }
    if (param_2 <= local_8) {
      return param_2;
    }
  }
  return local_8;
}


