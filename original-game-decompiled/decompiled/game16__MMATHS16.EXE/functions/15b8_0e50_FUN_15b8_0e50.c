
/* ==== FUN_15b8_0e50 @ 15b8:0e50 ==== 
 * signature: undefined __stdcall16far FUN_15b8_0e50(void)
 * body: 15b8:0e50-15b8:0e74;15b8:0e76-15b8:0ebe
 */

undefined4 __stdcall16far
FUN_15b8_0e50(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined4 param_9)

{
  undefined2 uVar1;
  int local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  local_10 = (undefined2)((ulong)param_9 >> 0x10);
  local_12 = (int)param_9;
  if (*(char *)(local_12 + 0x2a) == '\0') {
    return 0x80040014;
  }
  local_e = param_3;
  local_c = param_4;
  local_a = param_1;
  local_8 = param_2;
  local_6 = local_12;
  local_4 = local_10;
  uVar1 = FUN_15b8_1558(param_7,param_8,param_5,param_6,0xd76,0x15b8,&local_12);
  return CONCAT22(param_2,uVar1);
}


