
/* ==== FUN_00508870 @ 00508870 ==== 
 * signature: undefined2 __stdcall FUN_00508870(int * param_1, int param_2)
 * body: 00508870-00508953
 */

undefined2 FUN_00508870(int *param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  undefined2 uVar7;
  
  if (param_2 == 0) {
    uVar7 = 0;
    FUN_00508000((int)param_1);
  }
  else {
    uVar6 = 0;
    FUN_00508ca0((int)param_1);
    FUN_00508000((int)param_1);
    uVar2 = *(ushort *)((int)param_1 + 0x77a);
    if (uVar2 != 0) {
      do {
        uVar5 = 0;
        do {
          iVar3 = *(int *)((int)param_1 + uVar5 * 4 + (uint)uVar6 * 0xaa + 0x784);
          if (iVar3 == 0) break;
          if (param_2 == iVar3) {
            uVar7 = 1;
            goto LAB_00508938;
          }
          uVar4 = (short)uVar5 + 1;
          uVar5 = (uint)uVar4;
        } while (uVar4 < 0x24);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar2);
    }
    uVar6 = 0;
    if ((short)param_1[0xb] != 0) {
      do {
        piVar1 = param_1 + (uint)uVar6 * 0x1d + 0xc;
        uVar5 = 0;
        if (uVar2 != 0) {
          do {
            if (((piVar1[uVar5 + 0x15] != 0) && (piVar1[uVar5 + 0xd] == param_2)) &&
               (((*piVar1 == 4 && ((*(byte *)(piVar1 + 5) & 1) == 0)) || (*piVar1 == 2)))) {
              uVar7 = 2;
              goto LAB_00508938;
            }
            uVar4 = (short)uVar5 + 1;
            uVar5 = (uint)uVar4;
          } while (uVar4 < uVar2);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_1 + 0xb));
    }
    uVar7 = 0;
  }
LAB_00508938:
  FUN_00508020(param_1);
  return uVar7;
}


