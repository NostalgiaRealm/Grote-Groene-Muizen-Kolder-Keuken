
/* ==== FUN_00466dc0 @ 00466dc0 ==== 
 * signature: int __stdcall FUN_00466dc0(int param_1, int * param_2)
 * body: 00466dc0-00466e33
 */

int FUN_00466dc0(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  byte local_108 [264];
  
  if (param_1 == 0) {
    return 0;
  }
  FUN_0042af00(param_2,local_108);
  bVar1 = FUN_0042af50(param_2);
  if (bVar1) {
    iVar2 = FUN_00466e40(param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_00466e60(param_1,local_108);
      return iVar2;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


