
/* ==== FUN_1448_1cbc @ 1448:1cbc ==== 
 * signature: undefined __stdcall16far FUN_1448_1cbc(void)
 * body: 1448:1cbc-1448:1ce4;1448:1ce6-1448:1d02;1448:1d04-1448:1d28
 */

undefined4 __stdcall16far FUN_1448_1cbc(long param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 local_6;
  undefined1 local_3;
  
  uVar1 = 0;
  local_6 = 0;
  if (((param_1 < 0) || (0 < param_1._2_2_)) || (0x30 < (uint)param_1)) {
    uVar1 = 0x7d8;
    local_6 = 0x8004;
  }
  else {
    if (param_1 == 0) {
      local_3 = '\0';
    }
    else {
      local_3 = (char)param_1 + -0x79;
    }
    if (*(char *)(param_2 + 0x16fb) == '\0') {
      param_2 = param_2 + 0x18;
    }
    else {
      param_2 = param_2 + 0x648;
    }
    *(char *)(param_2 + 0x15) = local_3;
  }
  return CONCAT22(local_6,uVar1);
}


