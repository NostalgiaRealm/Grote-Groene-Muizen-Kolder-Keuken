
/* ==== FUN_004ec060 @ 004ec060 ==== 
 * signature: undefined __stdcall FUN_004ec060(short param_1, undefined4 * param_2)
 * body: 004ec060-004ec135
 */

void FUN_004ec060(short param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined3 extraout_var;
  undefined4 uVar4;
  undefined4 unaff_EDI;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    iVar2 = FUN_004ec050();
    *(undefined4 *)(iVar2 + 4) = *param_2;
    if (*(short *)((int)param_2 + 2) == 0) {
      *(uint *)(DAT_005125d4 + 0x12d4) = *(uint *)(DAT_005125d4 + 0x12d4) & 0xffffffef;
    }
    else {
      *(uint *)(DAT_005125d4 + 0x12d4) = *(uint *)(DAT_005125d4 + 0x12d4) | 0x10;
    }
    *(ushort *)((int)param_2 + 2) = ~*(ushort *)((int)param_2 + 2);
    *(undefined4 *)(DAT_005125d4 + 0x64c) = *param_2;
    FUN_00459c20(1);
    return;
  }
  if (0x20 < param_1) {
    param_1 = 1;
  }
  uVar5 = CONCAT22((short)((uint)unaff_EDI >> 0x10),param_1);
  if (*(short *)((int)param_2 + 2) == 0) {
    FUN_004ee220(uVar5);
    return;
  }
  piVar3 = (int *)FUN_004011d0(*param_2);
  if (piVar3 != (int *)0x0) {
    bVar1 = FUN_00407b20(*param_2,6);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      bVar1 = FUN_0041ebe0(*param_2);
      if (bVar1) {
        uVar4 = FUN_00413d50(piVar3,4);
        FUN_00407db0(*param_2,0x12);
        FUN_00440460(uVar5,(int *)piVar3[5],(char)uVar4 == '\0',*param_2);
      }
    }
  }
  return;
}


