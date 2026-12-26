
/* ==== FUN_0044bdc0 @ 0044bdc0 ==== 
 * signature: undefined __stdcall FUN_0044bdc0(int param_1)
 * body: 0044bdc0-0044be20
 */

void FUN_0044bdc0(int param_1)

{
  int *piVar1;
  bool bVar2;
  
  bVar2 = false;
  if ((0 < *(short *)(param_1 + 0x10)) || (*(char *)(param_1 + 0x12) != '\0')) {
    bVar2 = true;
  }
  piVar1 = *(int **)(param_1 + 4);
  if (*(char *)(*piVar1 + 0x16) != '\0') {
    bVar2 = true;
  }
  if (bVar2) {
    FUN_00467970(param_1,*(int **)(*piVar1 + 0x12),'\0');
  }
  *(undefined1 *)(*piVar1 + 0x16) = 0;
  *(undefined2 *)(*piVar1 + 2) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  if (DAT_0051a62c != '\0') {
    DAT_0051a62c = '\0';
    FUN_00402ee0(5);
  }
  return;
}


