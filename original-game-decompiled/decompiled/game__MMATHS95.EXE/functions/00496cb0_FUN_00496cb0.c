
/* ==== FUN_00496cb0 @ 00496cb0 ==== 
 * signature: int __stdcall FUN_00496cb0(int param_1, int param_2, int param_3)
 * body: 00496cb0-00496d02
 */

int FUN_00496cb0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  FUN_004129d0(param_1);
  iVar2 = param_3 + 1;
  if (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
    do {
      piVar1 = (int *)FUN_00412990(param_1,iVar2);
      if (((param_2 == 0) && ((*(ushort *)(piVar1 + 3) & 4) == 0)) || (*piVar1 == param_2))
      goto LAB_00496cf4;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8));
  }
  iVar2 = 0;
LAB_00496cf4:
  FUN_00412a00(param_1);
  return iVar2;
}


