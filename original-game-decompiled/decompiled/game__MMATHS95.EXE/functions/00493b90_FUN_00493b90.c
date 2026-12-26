
/* ==== FUN_00493b90 @ 00493b90 ==== 
 * signature: int __stdcall FUN_00493b90(int param_1, int param_2, int param_3, int param_4)
 * body: 00493b90-00493be9
 */

int FUN_00493b90(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_3 == 0) || (param_4 == 0)) {
    return -1;
  }
  iVar1 = 0;
  if (0 < param_2) {
    do {
      iVar2 = 0;
      if (0 < param_4) {
        do {
          if (*(char *)(iVar1 + iVar2 + param_1) != *(char *)(param_3 + iVar2)) break;
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_4);
      }
      if (param_4 <= iVar2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return -1;
}


