
/* ==== FUN_1360_0caa @ 1360:0caa ==== 
 * signature: undefined __stdcall16far FUN_1360_0caa(void)
 * body: 1360:0caa-1360:0d15
 */

int __stdcall16far FUN_1360_0caa(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined2 uStack_6;
  int local_4;
  
  local_4 = FUN_1358_0b1e(param_3);
  if (local_4 != -1) {
    local_a = *(undefined4 *)(local_4 * 10 + 0x114c);
    uStack_6 = *(undefined2 *)(local_4 * 10 + 0x1150);
    *param_2 = local_a;
    *(undefined2 *)((undefined4 *)param_2 + 1) = uStack_6;
    if (*(char *)((int)DAT_1610_07f2 + 0x108) == '\x01') {
      FUN_1360_0c26(param_3,1,&local_a,unaff_SS);
    }
    *param_1 = local_a;
    *(undefined2 *)((undefined4 *)param_1 + 1) = uStack_6;
  }
  return local_4;
}


