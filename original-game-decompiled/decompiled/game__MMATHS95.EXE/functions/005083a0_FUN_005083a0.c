
/* ==== FUN_005083a0 @ 005083a0 ==== 
 * signature: undefined __stdcall FUN_005083a0(int * param_1, int param_2)
 * body: 005083a0-005083f2
 */

void FUN_005083a0(int *param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  if (param_2 == 0) {
    FUN_00508ca0((int)param_1);
    if ((*param_1 != 0) && (*(int *)((int)param_1 + 0x16) != 0)) {
      uVar1 = 0;
      if (*(short *)((int)param_1 + 0x77a) != 0) {
        do {
          FUN_005085c0(param_1,uVar1);
          uVar2 = uVar1 + 1;
          FUN_00508550((int)param_1,uVar1);
          uVar1 = uVar2;
        } while (uVar2 < *(ushort *)((int)param_1 + 0x77a));
      }
      FUN_0050a830((int)param_1);
    }
  }
  *param_1 = param_2;
  return;
}


