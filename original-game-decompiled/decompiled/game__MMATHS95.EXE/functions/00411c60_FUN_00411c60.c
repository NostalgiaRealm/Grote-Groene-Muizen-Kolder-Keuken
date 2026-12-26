
/* ==== FUN_00411c60 @ 00411c60 ==== 
 * signature: short __stdcall FUN_00411c60(int * param_1, int * param_2, char param_3)
 * body: 00411c60-00411d13
 */

short FUN_00411c60(int *param_1,int *param_2,char param_3)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  *param_1 = 0;
  *param_2 = 0;
  sVar1 = DAT_0051087c;
  iVar3 = (int)DAT_0051087c;
  if (iVar3 == 0) {
    if (param_3 == '\0') {
      FUN_004ddfe0(0x19);
      return sVar1;
    }
  }
  else {
    if (iVar3 == 1) {
      piVar4 = (int *)(*DAT_0051086c + -8 + DAT_00510874);
      iVar3 = piVar4[1];
      *param_1 = *piVar4;
      param_1[1] = iVar3;
    }
    else {
      piVar4 = (int *)(*DAT_0051086c + iVar3 * -8 + DAT_00510874);
      iVar3 = piVar4[1];
      *param_1 = *piVar4;
      param_1[1] = iVar3;
      FUN_00435150(2,1,param_2);
    }
    if (DAT_005108fc != 0) {
      return -1;
    }
    FUN_00410bf0(param_1);
    if ((uint *)*param_2 != (uint *)0x0) {
      puVar2 = FUN_004161d0((uint *)*param_2,1);
      *param_2 = (int)puVar2;
    }
  }
  return sVar1;
}


