
/* ==== FUN_10007d80 @ 10007d80 ==== 
 * signature: int __cdecl FUN_10007d80(int param_1, int param_2)
 * body: 10007d80-10007e94
 */

int __cdecl FUN_10007d80(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0;
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(iVar3 + 0x48) == 0) {
    return 0;
  }
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  iVar2 = (**(code **)(**(int **)(iVar3 + 0x24) + 0x34))(*(int **)(iVar3 + 0x24),&local_8,local_10);
  if (unaff_EDI < 0) {
    return -0x7ffbf828;
  }
  if (unaff_EDI == 0) {
    if (iVar2 == 0) {
      while (unaff_ESI != 2) {
        FUN_10005800(param_1,param_2);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,param_2 + 0xc,&stack0xffffffe8);
        iVar2 = 0;
        if (iVar3 != 0) {
          return iVar3;
        }
      }
    }
  }
  else {
    while (((0 < unaff_EDI && (iVar2 == 0)) && (unaff_ESI != 2))) {
      FUN_10005800(param_1,param_2);
      piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_2 + 0xc,&stack0xffffffe8);
      unaff_EDI = unaff_EDI + -1;
      _SmackGoto_8(*(int *)(iVar3 + 0x48),*(int *)(iVar3 + 0x4c));
    }
  }
  return iVar2;
}


