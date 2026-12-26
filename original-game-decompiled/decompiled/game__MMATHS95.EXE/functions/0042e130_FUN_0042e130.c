
/* ==== FUN_0042e130 @ 0042e130 ==== 
 * signature: undefined __stdcall FUN_0042e130(short param_1)
 * body: 0042e130-0042e1d5
 */

void FUN_0042e130(short param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  int *piVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  
  uVar6 = 0;
  uVar2 = FUN_00422070();
  if ((short)uVar2 != 0) {
    do {
      uVar5 = (uint)uVar6;
      if ((&DAT_0050ff90)[uVar5] == param_1) {
        bVar1 = FUN_00435310(uVar6);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          piVar3 = (int *)0x0;
          if (*(short *)((int)&DAT_0050ff68 + uVar5 * 4 + 2) != 0) {
            piVar3 = FUN_00438ee0((&DAT_0050ff68)[uVar5]);
          }
          if ((piVar3 != (int *)0x0) && (iVar4 = FUN_00448250((int)piVar3), iVar4 != 0)) {
            FUN_004011d0((&DAT_0050ff68)[uVar5]);
            FUN_00448220((&DAT_0050ff68)[uVar5],0);
          }
        }
        uVar2 = FUN_00401030(0);
        (&DAT_0050ff90)[uVar5] = 0;
        (&DAT_0050ff68)[uVar5] = uVar2;
      }
      uVar6 = uVar6 + 1;
      uVar2 = FUN_00422070();
    } while (uVar6 < (ushort)uVar2);
  }
  return;
}


