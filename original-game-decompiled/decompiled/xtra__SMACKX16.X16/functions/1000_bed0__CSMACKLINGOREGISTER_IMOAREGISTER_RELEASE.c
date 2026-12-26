
/* ==== _CSMACKLINGOREGISTER_IMOAREGISTER_RELEASE @ 1000:bed0 ==== 
 * signature: int __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_RELEASE(int param_1, undefined2 param_2)
 * body: 1000:bed0-1000:bf8a
 */

int __cdecl16far _CSMACKLINGOREGISTER_IMOAREGISTER_RELEASE(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = *(int *)(param_1 + 10) + -1 + (uint)(*(int *)(param_1 + 8) != 0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = *(undefined2 *)(param_1 + 6);
  *(int *)(param_1 + 10) = iVar4;
  piVar3 = (int *)*(int *)(param_1 + 4);
  if (iVar4 == 0 && iVar1 == 0) {
    (*(code *)*(undefined2 *)(*(int *)piVar3[6] + 0x10))();
    bVar5 = DAT_1018_0064 == 0;
    DAT_1018_0064 = DAT_1018_0064 + -1;
    DAT_1018_0066 = DAT_1018_0066 - (uint)bVar5;
    (*(code *)*(undefined2 *)(*piVar3 + 8))();
  }
  (*(code *)*(undefined2 *)(*piVar3 + 8))();
  return iVar1;
}


