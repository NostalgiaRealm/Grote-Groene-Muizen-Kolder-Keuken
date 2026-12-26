
/* ==== FUN_1440_0c3a @ 1440:0c3a ==== 
 * signature: undefined __stdcall16far FUN_1440_0c3a(void)
 * body: 1440:0c3a-1440:0c71
 */

undefined2 __stdcall16far FUN_1440_0c3a(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  iVar1 = *(int *)(iVar2 + 0x36);
  iVar2 = *(int *)(iVar2 + 0x38);
  if (iVar2 != 0 || iVar1 != 0) {
    iVar1 = FUN_1008_6700(iVar1,iVar2);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


