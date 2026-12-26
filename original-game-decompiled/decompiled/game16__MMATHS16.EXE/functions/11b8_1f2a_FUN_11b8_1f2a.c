
/* ==== FUN_11b8_1f2a @ 11b8:1f2a ==== 
 * signature: undefined __stdcall16far FUN_11b8_1f2a(void)
 * body: 11b8:1f2a-11b8:1fa1
 */

void __stdcall16far FUN_11b8_1f2a(undefined4 param_1,long param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_3 == (undefined4 *)0x0) {
    if (param_2 != 0) {
      FUN_11c8_033e((int)param_2,(int)((ulong)param_2 >> 0x10));
      return;
    }
  }
  else {
    uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar2 = (int)*param_3;
    iVar1 = *(int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 6);
    if (iVar2 != 0 || iVar1 != 0) {
      FUN_11c8_033e(iVar1,iVar2);
    }
    *(long *)((int)*param_3 + 4) = param_2;
    *(undefined4 *)*param_3 = param_1;
    FUN_11b8_1fa2(param_3);
    *(undefined4 *)*param_3 = 0;
  }
  return;
}


