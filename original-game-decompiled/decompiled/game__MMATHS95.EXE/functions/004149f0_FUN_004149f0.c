
/* ==== FUN_004149f0 @ 004149f0 ==== 
 * signature: undefined1 __stdcall FUN_004149f0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, int * param_5)
 * body: 004149f0-00414a9a
 */

undefined1
FUN_004149f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int *param_5)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_7;
  
  iVar3 = 0;
  local_7 = 0;
  pcVar1 = *(code **)(*param_1 + 0x18);
  iVar5 = -1;
  FUN_00401360(*(uint **)(*param_1 + 0x14));
  sVar2 = 1;
  iVar4 = *(int *)(*param_1 + 8) + -1;
  if (-1 < iVar4) {
    do {
      iVar5 = (iVar4 - iVar3 >> 1) + iVar3;
      sVar2 = (*pcVar1)(param_1,param_2,param_3,iVar5);
      if (sVar2 == 0) {
        local_7 = 1;
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = *(undefined4 *)(*param_1 + 0x20 + iVar5 * 8);
        }
        goto LAB_00414a5c;
      }
      if (sVar2 < 1) {
        iVar4 = iVar5 + -1;
      }
      else {
        iVar3 = iVar5 + 1;
      }
    } while (iVar3 <= iVar4);
  }
  if (0 < sVar2) {
    iVar5 = iVar5 + 1;
  }
LAB_00414a5c:
  if (param_5 != (int *)0x0) {
    *param_5 = iVar5;
  }
  FUN_00401390(*(uint **)(*param_1 + 0x14));
  return local_7;
}


