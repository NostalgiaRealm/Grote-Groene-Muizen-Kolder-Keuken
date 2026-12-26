
/* ==== FUN_00466f40 @ 00466f40 ==== 
 * signature: uint * __stdcall FUN_00466f40(int * param_1)
 * body: 00466f40-00467026
 */

uint * FUN_00466f40(int *param_1)

{
  uint *puVar1;
  short *psVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_11c;
  int local_118 [70];
  
  local_11c = 0;
  piVar6 = local_118;
  for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar6 = *param_1;
    param_1 = param_1 + 1;
    piVar6 = piVar6 + 1;
  }
  *(short *)piVar6 = (short)*param_1;
  puVar1 = (uint *)FUN_00410fa0(0x10,3);
  if (((puVar1 != (uint *)0x0) && (psVar2 = FUN_004345a0(local_118), psVar2 != (short *)0x0)) &&
     (puVar3 = FUN_0042f350(0x4150504c,0), puVar3 != (undefined4 *)0x0)) {
    *(undefined4 **)*puVar1 = puVar3;
    DAT_005125be = FUN_00463ea0((int)puVar3,psVar2,DAT_00511594);
    if (DAT_005125be == 0) {
      iVar5 = FUN_0042bc80((int)puVar3,0x4c697374);
      puVar4 = FUN_004270e0((int)puVar3,iVar5);
      DAT_005125be = FUN_004142f0((int)puVar3);
      if (puVar4 != (uint *)0x0) {
        *(uint **)(*puVar1 + 4) = puVar4;
        iVar5 = FUN_0042bc80((int)puVar3,0x44696374);
        DAT_005125be = FUN_004374c0((int)puVar3,iVar5,&local_11c);
        if (DAT_005125be == 0) {
          *(undefined4 *)(*puVar1 + 8) = local_11c;
          return puVar1;
        }
      }
    }
  }
  FUN_004c1400(puVar1);
  return (uint *)0x0;
}


