
/* ==== FUN_0043bd80 @ 0043bd80 ==== 
 * signature: undefined __stdcall FUN_0043bd80(char param_1, ushort param_2, int * param_3, int * param_4)
 * body: 0043bd80-0043beff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043bd80(char param_1,ushort param_2,int *param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if ((*param_3 != 6) ||
     (cVar2 = (**(code **)(**(int **)param_3[1] + 0x18))
                        ((undefined4 *)param_3[1],param_1,param_2,param_4), cVar2 == '\0')) {
    if (param_1 != '\0') {
      FUN_004de000(0x37);
      return;
    }
    cVar2 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar3 = FUN_0046c620(8);
      cVar2 = (char)uVar3;
    }
    if (cVar2 != '\0') {
      piVar4 = (int *)(*DAT_0051086c + DAT_00510874);
      *piVar4 = DAT_00510878;
      piVar4[1] = _DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
    }
    DAT_00510878 = *param_3;
    _DAT_0051087c = param_3[1];
    FUN_00410bf0(&DAT_00510878);
    cVar2 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar3 = FUN_0046c620(8);
      cVar2 = (char)uVar3;
    }
    if (cVar2 != '\0') {
      piVar4 = (int *)(*DAT_0051086c + DAT_00510874);
      *piVar4 = DAT_00510878;
      piVar4[1] = _DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
      DAT_00510878 = 4;
    }
    _DAT_0051087c = -0x7fffffff;
    DAT_00510928 = FUN_00424250(param_2);
    (**(code **)(*DAT_005108a4 + 0x14 + DAT_00510928 * 0xe))();
    iVar1 = _DAT_0051087c;
    if (DAT_005108fc == 0) {
      *param_4 = DAT_00510878;
      param_4[1] = iVar1;
      FUN_0040e3a0();
    }
    else if (DAT_005108fc == 4) {
      FUN_004de000(0x37);
      return;
    }
  }
  return;
}


