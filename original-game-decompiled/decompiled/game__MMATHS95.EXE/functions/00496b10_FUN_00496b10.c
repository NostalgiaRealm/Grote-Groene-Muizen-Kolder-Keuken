
/* ==== FUN_00496b10 @ 00496b10 ==== 
 * signature: undefined2 __stdcall FUN_00496b10(int param_1, char * param_2, size_t param_3)
 * body: 00496b10-00496b4a
 */

undefined2 FUN_00496b10(int param_1,char *param_2,size_t param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = 0xcb;
  FUN_004129d0(param_1);
  if (*(int *)(param_1 + 0x3c) != -1) {
    uVar1 = FUN_00496a10(param_1,param_2,param_3);
    uVar2 = (undefined2)uVar1;
  }
  *(undefined2 *)(param_1 + 0x66) = uVar2;
  FUN_00412a00(param_1);
  return uVar2;
}


