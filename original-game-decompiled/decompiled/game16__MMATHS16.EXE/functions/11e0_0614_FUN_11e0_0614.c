
/* ==== FUN_11e0_0614 @ 11e0:0614 ==== 
 * signature: undefined __stdcall16far FUN_11e0_0614(void)
 * body: 11e0:0614-11e0:0671
 */

void __stdcall16far FUN_11e0_0614(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar1 = *(int *)((int)*(undefined4 *)param_1 + 0x48);
  local_4 = 0;
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      iVar2 = param_1[1];
      iVar3 = *(int *)(*param_1 + 0x4a) + *param_1;
      FUN_11e8_0200(*(undefined2 *)(iVar3 + iVar4 + 2),local_4,param_1,param_2,
                    *(undefined2 *)(iVar3 + iVar4));
      iVar4 = iVar4 + 0x2a;
      local_4 = local_4 + 1;
    } while (local_4 < iVar1);
  }
  return;
}


