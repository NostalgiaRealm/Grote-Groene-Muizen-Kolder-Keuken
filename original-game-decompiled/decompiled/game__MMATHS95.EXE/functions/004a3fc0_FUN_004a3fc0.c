
/* ==== FUN_004a3fc0 @ 004a3fc0 ==== 
 * signature: int __stdcall FUN_004a3fc0(undefined4 param_1, int * param_2)
 * body: 004a3fc0-004a403d
 */

int FUN_004a3fc0(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  short sStack_2;
  
  iVar2 = FUN_004010c0(param_1);
  if (*param_2 == 100) {
    if (param_2[1] == 0x24e) {
      bVar1 = FUN_00407fb0(param_1,&sStack_2);
      if (bVar1) {
        iVar2 = FUN_004b95c0(*(int **)(iVar2 + 0x14),param_2 + 2);
        FUN_00407db0(param_1,sStack_2);
      }
      else {
        iVar2 = -0x7ffbfffe;
      }
    }
    else {
      iVar2 = -0x7ffbf444;
    }
  }
  else {
    iVar2 = -0x7ffbf445;
  }
  if (iVar2 != 0) {
    param_2[2] = 0;
  }
  return iVar2;
}


