
/* ==== FUN_004a5790 @ 004a5790 ==== 
 * signature: int __stdcall FUN_004a5790(undefined4 param_1, int * param_2)
 * body: 004a5790-004a58b9
 */

int FUN_004a5790(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  short sStack_2;
  
  iVar4 = 0;
  iVar2 = FUN_004010c0(param_1);
  if (*param_2 == 0x71) {
    if (param_2[1] == 0x243) {
      bVar1 = FUN_00407fb0(param_1,&sStack_2);
      if (bVar1) {
        puVar3 = FUN_004161d0(*(uint **)(iVar2 + 0x38),1);
        param_2[2] = (int)puVar3;
        if (puVar3 == (uint *)0x0) {
          iVar4 = -0x7ffbfffe;
        }
        else {
          iVar2 = FUN_00410d10(puVar3);
          FUN_00412590(puVar3,iVar2 + 1);
          *(undefined1 *)(*puVar3 + iVar2) = 0;
        }
        FUN_00407db0(param_1,sStack_2);
      }
      else {
        iVar4 = -0x7ffbfffe;
      }
    }
    else {
      iVar4 = -0x7ffbf444;
    }
  }
  else if (*param_2 == 0x241) {
    if ((param_2[1] == 0x246) || (param_2[1] == 0x24b)) {
      bVar1 = FUN_00407fb0(param_1,&sStack_2);
      if (bVar1) {
        iVar4 = FUN_004a55e0(iVar2,param_2 + 2,param_2[1]);
        FUN_00407db0(param_1,sStack_2);
        if (iVar4 == 0) {
          param_2[3] = 1;
          param_2[4] = 0;
        }
      }
      else {
        iVar4 = -0x7ffbfffe;
      }
    }
    else {
      iVar4 = -0x7ffbf444;
    }
  }
  else {
    iVar4 = -0x7ffbf445;
  }
  if (iVar4 != 0) {
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
  }
  return iVar4;
}


