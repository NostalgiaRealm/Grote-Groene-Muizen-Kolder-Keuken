
/* ==== FUN_1600_9a9a @ 1600:9a9a ==== 
 * signature: undefined __cdecl16far FUN_1600_9a9a(void)
 * body: 1600:9a9a-1600:9ae1
 */

undefined2 __cdecl16far FUN_1600_9a9a(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int in_DX;
  
  FUN_1600_9ae2(param_1,param_2);
  uVar1 = FUN_15c0_1358(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
  *(undefined2 *)(param_1 + 0x14) = uVar1;
  *(int *)(param_1 + 0x16) = in_DX;
  if (in_DX == 0 && *(int *)(param_1 + 0x14) == 0) {
    return 2;
  }
  return 0;
}


