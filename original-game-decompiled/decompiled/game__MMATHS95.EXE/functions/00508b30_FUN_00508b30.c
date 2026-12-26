
/* ==== FUN_00508b30 @ 00508b30 ==== 
 * signature: undefined __stdcall FUN_00508b30(int * param_1, int * param_2)
 * body: 00508b30-00508bde
 */

void FUN_00508b30(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  
  FUN_00508000((int)param_1);
  if (param_2 != (int *)0x0) {
    uVar4 = 0;
    FUN_00508ca0((int)param_1);
    if (*(short *)((int)param_1 + 0x77a) != 0) {
      do {
        uVar2 = 0;
        do {
          piVar1 = *(int **)((int)param_1 + uVar2 * 4 + (uint)uVar4 * 0xaa + 0x784);
          if (piVar1 == (int *)0x0) break;
          if (piVar1 == param_2) {
            piVar1[0xb] = 0;
            FUN_0050a3e0((int)param_1,uVar4);
          }
          uVar3 = (short)uVar2 + 1;
          uVar2 = (uint)uVar3;
        } while (uVar3 < 0x24);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)((int)param_1 + 0x77a));
    }
    uVar2 = 0;
    do {
      piVar1 = (int *)((int)param_1 + uVar2 * 0x38 + 0xcce);
      if (piVar1 == param_2) {
        FUN_0050a800((int)param_1,piVar1);
      }
      uVar4 = (short)uVar2 + 1;
      uVar2 = (uint)uVar4;
    } while (uVar4 < 0x24);
  }
  FUN_00508020(param_1);
  return;
}


