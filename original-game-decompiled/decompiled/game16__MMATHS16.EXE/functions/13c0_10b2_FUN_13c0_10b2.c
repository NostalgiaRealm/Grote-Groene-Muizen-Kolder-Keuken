
/* ==== FUN_13c0_10b2 @ 13c0:10b2 ==== 
 * signature: undefined __stdcall16far FUN_13c0_10b2(void)
 * body: 13c0:10b2-13c0:110b
 */

bool __stdcall16far FUN_13c0_10b2(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_6 = 0x20002;
  local_e = 0;
  local_a = 1;
  local_8 = 0;
  if (*(char *)((int)*param_1 + 0x50) != '\0') {
    local_6 = 0x30002;
  }
  iVar1 = FUN_13c0_1226(&local_e,unaff_SS,local_6,0x80e,*(undefined2 *)((int)*param_1 + 0x3a));
  return iVar1 == 0;
}


