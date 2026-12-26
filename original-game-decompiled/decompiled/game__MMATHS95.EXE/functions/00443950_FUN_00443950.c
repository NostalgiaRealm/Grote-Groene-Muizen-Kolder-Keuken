
/* ==== FUN_00443950 @ 00443950 ==== 
 * signature: bool __stdcall FUN_00443950(int * param_1)
 * body: 00443950-004439c3
 */

bool FUN_00443950(int *param_1)

{
  int iVar1;
  short sVar2;
  int local_248;
  byte local_244 [264];
  undefined1 local_13c [316];
  
  iVar1 = *param_1;
  if (iVar1 != 1) {
    if (iVar1 != 10) {
      return iVar1 == 8;
    }
    local_248 = param_1[1];
    param_1[1] = (int)&local_248;
  }
  FUN_00414420((undefined4 *)param_1[1],local_244);
  *param_1 = 8;
  sVar2 = FUN_00448a70((int)local_13c,local_244);
  param_1[1] = (int)sVar2;
  return true;
}


