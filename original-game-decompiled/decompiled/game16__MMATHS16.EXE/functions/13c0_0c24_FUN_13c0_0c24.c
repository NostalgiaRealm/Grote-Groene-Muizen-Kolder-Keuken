
/* ==== FUN_13c0_0c24 @ 13c0:0c24 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0c24(void)
 * body: 13c0:0c24-13c0:0c4c;13c0:0c4e-13c0:0cb2;13c0:0cb4-13c0:0cc1
 */

void __stdcall16far FUN_13c0_0c24(long param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  long local_6;
  
  if (*(char *)((int)*param_2 + 0xb) != '\0') {
    *(long *)((int)*param_2 + 0xe) = param_1;
    return;
  }
  local_6 = param_1;
  local_16 = 0;
  local_12 = 0;
  local_e = 0;
  local_a = 0;
  FUN_13c0_1226(&local_16,unaff_SS,0,0x80d0002,*(undefined2 *)((int)*param_2 + 0x3a));
  if ((*(char *)((int)*param_2 + 6) != '\0') && (*(char *)((int)*param_2 + 0xb) == '\0')) {
    if (param_1 != 0) {
      FUN_13c0_0828();
      return;
    }
    FUN_13c0_08e8();
  }
  return;
}


