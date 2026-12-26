
/* ==== FUN_00489580 @ 00489580 ==== 
 * signature: int * __stdcall FUN_00489580(int * param_1, undefined4 param_2, ushort param_3)
 * body: 00489580-004895cc
 */

int * FUN_00489580(int *param_1,undefined4 param_2,ushort param_3)

{
  byte bVar1;
  int *piVar2;
  ushort uVar3;
  ushort uVar4;
  
  piVar2 = (int *)0x0;
  uVar4 = 0;
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  do {
    bVar1 = *(byte *)((int)param_1 + 0x59);
    if ((bVar1 & 0xf0) == param_3) {
      if ((bVar1 & 4) != 0) {
        return param_1;
      }
      uVar3 = bVar1 & 0xf;
      if (uVar4 < uVar3) {
        piVar2 = param_1;
        uVar4 = uVar3;
      }
    }
    param_1 = (int *)*param_1;
  } while (param_1 != (int *)0x0);
  return piVar2;
}


