
/* ==== FUN_10c8_040a @ 10c8:040a ==== 
 * signature: undefined __stdcall16far FUN_10c8_040a(void)
 * body: 10c8:040a-10c8:0471
 */

void __stdcall16far FUN_10c8_040a(long param_1,undefined4 *param_2,undefined2 param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar4 = (int)*param_2;
  iVar2 = *(int *)(iVar4 + 0x12);
  lVar3 = ((*(long *)(iVar4 + 8) - param_1) + -1) * (long)iVar2;
  if (0 < lVar3) {
    uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar4 = (int)*param_2;
    iVar4 = iVar2 * (int)param_1 + *(int *)(iVar4 + 0x10) + iVar4;
    FUN_1120_0d42(lVar3,iVar4,uVar5,iVar4 + iVar2,uVar5);
  }
  plVar1 = (long *)((int)*param_2 + 8);
  *plVar1 = *plVar1 + -1;
  return;
}


