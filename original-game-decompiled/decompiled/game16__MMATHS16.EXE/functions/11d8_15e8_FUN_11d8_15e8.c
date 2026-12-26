
/* ==== FUN_11d8_15e8 @ 11d8:15e8 ==== 
 * signature: undefined __stdcall16far FUN_11d8_15e8(void)
 * body: 11d8:15e8-11d8:16d7
 */

void __stdcall16far
FUN_11d8_15e8(int param_1,long param_2,long param_3,long param_4,undefined4 *param_5,
             undefined2 param_6)

{
  long lVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_3 != -2) {
    uVar3 = (undefined2)((ulong)*param_5 >> 0x10);
    iVar2 = (int)*param_5;
    lVar1 = *(long *)((int)param_4 * 8 + iVar2 + 0x1a);
    *(long *)((int)param_4 * 8 + iVar2 + 0x1a) = param_3;
    if ((param_1 != 0) && (param_3 != -2)) {
      *(long *)*param_5 = *(long *)*param_5 + (lVar1 - param_3);
    }
  }
  if (param_2 != -2) {
    uVar3 = (undefined2)((ulong)*param_5 >> 0x10);
    iVar2 = (int)*param_5 + (int)param_4 * 8;
    lVar1 = *(long *)(iVar2 + 0x1e);
    *(long *)(iVar2 + 0x1e) = param_2;
    if ((param_1 != 0) && (param_2 != -2)) {
      *(long *)*param_5 = *(long *)*param_5 + (param_2 - lVar1);
    }
  }
  if ((((*(long *)((int)*param_5 + 0x10) == param_4) || (*(int *)((int)*param_5 + 0x12) < 0)) &&
      (param_1 != 0)) &&
     ((*(long *)((int)*param_5 + 0xc) < param_3 || (param_2 < *(long *)((int)*param_5 + 0xc))))) {
    FUN_11d8_0cd2(param_4,param_3,param_5,param_6);
  }
  return;
}


