
/* ==== FUN_10007a60 @ 10007a60 ==== 
 * signature: int __cdecl FUN_10007a60(int param_1, int param_2)
 * body: 10007a60-10007b4f
 */

int __cdecl FUN_10007a60(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = FUN_10005bb0(param_1);
  if (iVar3 == 0) {
    if (*(int *)(iVar1 + 0x7c) != 0) {
      local_10 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
      local_c = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      puVar4 = &local_10;
      (**(code **)(*piVar2 + 0x34))(piVar2,puVar4,local_14);
      *(int *)(iVar1 + 0x58) = unaff_EDI;
      iVar3 = *(int *)(*(int *)(param_2 + 0x18) + 0x10);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar2 + 0x34))(piVar2,&stack0xffffffe4,&stack0xffffffe0);
      piVar2 = (int *)(iVar1 + 0x5c);
      if ((int)puVar4 < -0x7fffffff) {
        *piVar2 = -0x7fffffff;
      }
      else {
        *piVar2 = (int)puVar4;
      }
      if (DAT_10017238 == 0) {
        SetWindowPos(*(HWND *)(iVar1 + 0x7c),(HWND)0x0,*(int *)(iVar1 + 0x58) + unaff_EDI,
                     *piVar2 + iVar3,0,0,1);
      }
      return 0;
    }
    iVar3 = -0x7ffbfffe;
  }
  return iVar3;
}


