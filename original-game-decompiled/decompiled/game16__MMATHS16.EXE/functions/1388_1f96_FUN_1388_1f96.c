
/* ==== FUN_1388_1f96 @ 1388:1f96 ==== 
 * signature: undefined __stdcall16far FUN_1388_1f96(void)
 * body: 1388:1f96-1388:2030
 */

int __stdcall16far
FUN_1388_1f96(long param_1,undefined4 param_2,undefined4 param_3,long param_4,undefined4 param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_c [2];
  undefined4 local_a;
  long local_6;
  
  local_6 = FUN_1388_1f6a(param_3,param_4,param_5);
  if (param_4 != 0) {
    local_a = FUN_1010_0446(local_c,unaff_SS,param_4);
  }
  iVar1 = FUN_1388_1ec8(param_1,local_6,param_3,param_5);
  if (((iVar1 == 0) && (local_6 != 0)) && (param_4 != 0)) {
    iVar1 = FUN_1388_1f30(param_1 + 8,param_2,local_a,param_5);
  }
  if (param_4 != 0) {
    FUN_1010_0474(local_c,unaff_SS,param_4);
  }
  return iVar1;
}


