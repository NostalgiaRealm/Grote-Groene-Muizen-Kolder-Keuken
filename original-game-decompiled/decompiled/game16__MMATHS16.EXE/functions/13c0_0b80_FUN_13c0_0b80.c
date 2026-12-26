
/* ==== FUN_13c0_0b80 @ 13c0:0b80 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0b80(void)
 * body: 13c0:0b80-13c0:0bbe;13c0:0bc0-13c0:0bc7
 */

undefined4 __stdcall16far FUN_13c0_0b80(undefined2 param_1)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 local_1a;
  undefined4 local_16;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  
  local_1a = 0;
  local_16 = 0;
  local_12 = 0x400e;
  local_10 = 0;
  local_e = 0;
  lVar1 = FUN_13c0_1226(&local_1a,unaff_SS,0x102,0x8140002,param_1);
  if (lVar1 == 0) {
    return local_16;
  }
  return 30000;
}


