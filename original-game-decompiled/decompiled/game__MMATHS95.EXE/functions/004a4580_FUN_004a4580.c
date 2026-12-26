
/* ==== FUN_004a4580 @ 004a4580 ==== 
 * signature: int __stdcall FUN_004a4580(undefined4 param_1, int * param_2)
 * body: 004a4580-004a45fd
 */

int FUN_004a4580(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  short sStack_2;
  
  iVar2 = FUN_004010c0(param_1);
  if (*param_2 == 0x65) {
    if (param_2[1] == 0x24d) {
      bVar1 = FUN_00407fb0(param_1,&sStack_2);
      if (bVar1) {
        iVar2 = FUN_004b94a0(*(undefined4 **)(iVar2 + 0x14),param_2 + 2);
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


