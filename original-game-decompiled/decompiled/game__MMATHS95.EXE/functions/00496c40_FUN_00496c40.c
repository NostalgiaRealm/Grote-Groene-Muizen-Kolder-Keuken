
/* ==== FUN_00496c40 @ 00496c40 ==== 
 * signature: short __stdcall FUN_00496c40(int param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 00496c40-00496cae
 */

short FUN_00496c40(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_004129d0(param_1);
  sVar1 = FUN_00412dc0(param_1,param_2,4);
  if (sVar1 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = FUN_00496bb0(param_1,param_2);
      *param_3 = uVar2;
    }
    if (param_4 != (int *)0x0) {
      iVar3 = FUN_00413d80(param_1,param_2);
      *param_4 = iVar3;
    }
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
  }
  FUN_00412a00(param_1);
  return sVar1;
}


