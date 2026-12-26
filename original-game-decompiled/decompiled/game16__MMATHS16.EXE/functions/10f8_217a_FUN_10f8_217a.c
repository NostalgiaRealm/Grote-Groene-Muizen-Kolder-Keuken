
/* ==== FUN_10f8_217a @ 10f8:217a ==== 
 * signature: undefined __stdcall16far FUN_10f8_217a(void)
 * body: 10f8:217a-10f8:21c1
 */

uint __stdcall16far FUN_10f8_217a(long param_1)

{
  int iVar1;
  undefined4 uStack_10;
  undefined2 local_6;
  
  iVar1 = FUN_1008_1c02();
  local_6 = FUN_1008_1c02();
  local_6 = iVar1 << 0xf | local_6;
  if (0 < param_1) {
    uStack_10 = (ulong)local_6;
    local_6 = (uint)((long)uStack_10 % param_1);
  }
  return local_6;
}


