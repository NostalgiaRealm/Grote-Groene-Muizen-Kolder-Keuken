
/* ==== FUN_004a3a60 @ 004a3a60 ==== 
 * signature: int __stdcall FUN_004a3a60(undefined4 param_1, int * param_2)
 * body: 004a3a60-004a3b04
 */

int FUN_004a3a60(undefined4 param_1,int *param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  short sStack_2;
  
  iVar3 = FUN_004010c0(param_1);
  if (*param_2 == 0x241) {
    if (param_2[1] == 0x24b) {
      bVar1 = FUN_00407fb0(param_1,&sStack_2);
      if (bVar1) {
        sVar2 = 1;
        if (DAT_00512ab0 != '\0') {
          sVar2 = *(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
        }
        iVar3 = FUN_004b9470(*(uint **)(iVar3 + 0x14),sVar2,param_2 + 2);
        FUN_00407db0(param_1,sStack_2);
      }
      else {
        iVar3 = -0x7ffbfffe;
      }
    }
    else {
      iVar3 = -0x7ffbf444;
    }
  }
  else {
    iVar3 = -0x7ffbf445;
  }
  if (iVar3 != 0) {
    param_2[2] = 0;
  }
  return iVar3;
}


