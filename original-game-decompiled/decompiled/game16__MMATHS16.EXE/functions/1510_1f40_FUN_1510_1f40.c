
/* ==== FUN_1510_1f40 @ 1510:1f40 ==== 
 * signature: undefined __stdcall16far FUN_1510_1f40(void)
 * body: 1510:1f40-1510:1fa0;1510:1fa2-1510:1fb3
 */

void __stdcall16far FUN_1510_1f40(undefined4 *param_1,undefined2 *param_2,undefined4 param_3)

{
  long *plVar1;
  undefined2 uVar2;
  undefined4 local_6;
  
  local_6 = FUN_1510_1e72(param_1,*(undefined4 *)((int)*param_1 + 8));
  if (param_1 != (undefined4 *)0x0) {
    plVar1 = (long *)((int)*param_1 + 0x28);
    *plVar1 = *plVar1 + 1;
    FUN_1510_27b0(local_6,0,param_2,param_3);
    uVar2 = (undefined2)((ulong)param_2 >> 0x10);
    if (*(long *)((undefined2 *)param_2 + 1) == 0) {
      *param_2 = 3;
      *(undefined4 *)((undefined2 *)param_2 + 1) = local_6;
      return;
    }
    *param_2 = 4;
    FUN_1058_0a5e(local_6);
  }
  return;
}


