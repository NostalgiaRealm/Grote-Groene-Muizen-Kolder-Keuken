
/* ==== FUN_004b1b60 @ 004b1b60 ==== 
 * signature: int __stdcall FUN_004b1b60(undefined4 param_1, int param_2)
 * body: 004b1b60-004b1bdd
 */

int FUN_004b1b60(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  
  iVar1 = FUN_004f4c14();
  if (param_2 == -2) {
    local_10 = FUN_004f4c48();
    FUN_004f4c96();
  }
  else {
    local_10 = param_2;
    FUN_004b0f30();
  }
  FUN_004f4c96();
  FUN_004f4b5e();
  if (local_10 <= iVar1) {
    iVar1 = local_10;
  }
  return iVar1;
}


