
/* ==== FUN_10004470 @ 10004470 ==== 
 * signature: int __cdecl FUN_10004470(int param_1, int param_2)
 * body: 10004470-10004501
 */

int __cdecl FUN_10004470(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  undefined4 local_4;
  
  DAT_10017210 = 1;
  iVar2 = 0;
  local_4 = 0;
  FUN_10004510(param_1,param_2);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x34))(piVar1,param_2 + 0xc,&local_4);
  if (unaff_EDI == 0) {
    iVar2 = FUN_10005800(param_1,param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_10006320(param_1);
    }
    else {
      FUN_10006320(param_1);
    }
  }
  DAT_10017210 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 0x58))(piVar1,unaff_EDI,param_2 + 0xc);
  return iVar2;
}


