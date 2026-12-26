
/* ==== FUN_004a8ed0 @ 004a8ed0 ==== 
 * signature: undefined __stdcall FUN_004a8ed0(int * param_1)
 * body: 004a8ed0-004a8f27
 */

void FUN_004a8ed0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  FUN_0040a110(param_1[1]);
  iVar1 = *param_1;
  if ((*(byte *)(iVar1 + 0xd) & 8) != 0) {
    if (*(int **)(iVar1 + 0x18) == (int *)0x0) {
      if (*(int *)(iVar1 + 0x2c) != 0) {
        FUN_00410cf0((int *)(iVar1 + 0x2c));
      }
    }
    else {
      iVar2 = FUN_004b9cc0(*(int **)(iVar1 + 0x18));
    }
  }
  if (iVar2 == 0) {
    *(byte *)(*param_1 + 0xd) = *(byte *)(*param_1 + 0xd) & 0xf7;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0;
  FUN_0040d940(param_1);
  return;
}


