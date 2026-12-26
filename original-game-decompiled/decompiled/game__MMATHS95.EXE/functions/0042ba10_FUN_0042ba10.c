
/* ==== FUN_0042ba10 @ 0042ba10 ==== 
 * signature: int __stdcall FUN_0042ba10(int param_1)
 * body: 0042ba10-0042ba36
 */

int FUN_0042ba10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x16);
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 != -1) {
    iVar3 = FUN_00412990(param_1,iVar2);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
  }
  return iVar2;
}


