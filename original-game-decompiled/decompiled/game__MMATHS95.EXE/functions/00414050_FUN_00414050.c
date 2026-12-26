
/* ==== FUN_00414050 @ 00414050 ==== 
 * signature: int __stdcall FUN_00414050(undefined4 * param_1, int param_2, int param_3)
 * body: 00414050-004140bf
 */

int FUN_00414050(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  if (param_1[1] != 0) {
    uVar1 = FUN_004a9ab0((int)param_1,param_2,&local_4,&local_8);
    if ((short)uVar1 != 0) {
      param_2 = -1;
    }
    return param_2;
  }
  if (param_1[2] != 0) {
    return param_3;
  }
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    iVar2 = FUN_004133b0((undefined4 *)*param_1,param_2,param_3);
    return iVar2;
  }
  return -1;
}


