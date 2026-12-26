
/* ==== FUN_004abd20 @ 004abd20 ==== 
 * signature: uint __stdcall FUN_004abd20(int * param_1, int param_2)
 * body: 004abd20-004abd92
 */

uint FUN_004abd20(int *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int local_4;
  
  uVar1 = FUN_00411670(0);
  uVar2 = FUN_00491460(0,param_2,&local_4);
  FUN_00411670(uVar1);
  if (0 < (int)uVar2) {
    puVar3 = FUN_00440f80(param_1,uVar2);
    if (puVar3 == (undefined4 *)0x0) {
      return 0xffffff94;
    }
    uVar1 = FUN_00411670(0);
    uVar2 = FUN_00491460(*param_1,param_2,&local_4);
    FUN_00411670(uVar1);
  }
  return uVar2;
}


