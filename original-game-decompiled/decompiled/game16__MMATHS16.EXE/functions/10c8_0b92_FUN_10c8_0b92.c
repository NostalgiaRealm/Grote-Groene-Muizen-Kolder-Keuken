
/* ==== FUN_10c8_0b92 @ 10c8:0b92 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0b92(void)
 * body: 10c8:0b92-10c8:0c0a
 */

/* WARNING: Removing unreachable block (ram,0x10c80bc0) */

undefined2 __stdcall16far FUN_10c8_0b92(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 local_a;
  long local_6;
  
  FUN_1120_0e94(0x14,param_2 + 0x20,param_3);
  local_6 = FUN_1068_0574(param_1);
  if (0x18 < local_6) {
    local_6 = 0x18;
  }
  local_a = (long *)CONCAT22(param_3,(long *)(param_2 + 0x20));
  FUN_1120_0d42(local_6,(long *)(param_2 + 0x20),param_3,*param_1);
  uVar1 = 0;
  if (*local_a < 1) {
    uVar1 = 0xcf;
  }
  return uVar1;
}


