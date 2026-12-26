
/* ==== FUN_15b0_193d @ 15b0:193d ==== 
 * signature: undefined __stdcall16far FUN_15b0_193d(void)
 * body: 15b0:193d-15b0:19db
 */

undefined2 __stdcall16far FUN_15b0_193d(int param_1,int param_2)

{
  undefined2 uVar1;
  int local_6;
  
  if ((param_1 == 0) && (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x22) == 0)) {
      local_6 = FUN_11e8_0418(*(undefined2 *)(param_1 + 0xe));
    }
    else {
      local_6 = *(int *)(param_1 + 0x20);
    }
    uVar1 = FUN_15b0_1274(param_1 + 0x28 + local_6 * 4,param_2,param_1,param_2);
  }
  return uVar1;
}


