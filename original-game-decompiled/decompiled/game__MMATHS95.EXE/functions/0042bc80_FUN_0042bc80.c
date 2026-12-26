
/* ==== FUN_0042bc80 @ 0042bc80 ==== 
 * signature: int __stdcall FUN_0042bc80(int param_1, int param_2)
 * body: 0042bc80-0042bcd5
 */

int FUN_0042bc80(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 3;
  FUN_004129d0(param_1);
  if (3 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
    do {
      piVar1 = (int *)FUN_00412990(param_1,iVar2);
      if (((param_2 == 0) && ((*(ushort *)(piVar1 + 3) & 4) == 0)) || (*piVar1 == param_2))
      goto LAB_0042bcc7;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8));
  }
  iVar2 = -1;
LAB_0042bcc7:
  FUN_00412a00(param_1);
  return iVar2;
}


