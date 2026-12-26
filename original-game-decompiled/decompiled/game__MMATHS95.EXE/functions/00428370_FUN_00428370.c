
/* ==== FUN_00428370 @ 00428370 ==== 
 * signature: undefined __stdcall FUN_00428370(undefined4 * param_1, short * param_2, uint * param_3, undefined4 * param_4, undefined2 param_5, uint * param_6)
 * body: 00428370-004285b3
 */

void FUN_00428370(undefined4 *param_1,short *param_2,uint *param_3,undefined4 *param_4,
                 undefined2 param_5,uint *param_6)

{
  short *psVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  ushort uVar6;
  uint *puVar7;
  undefined4 uVar8;
  ushort *puVar9;
  
  puVar7 = (uint *)0x0;
  puVar9 = (ushort *)0x0;
  uVar8 = 0;
  if (param_3 != (uint *)0x0) {
    if ((param_1 == (undefined4 *)0x0) || (psVar1 = (short *)*param_1, psVar1 == (short *)0x0)) {
      if (param_2 != (short *)0x0) goto LAB_00428444;
    }
    else {
      if (*psVar1 == 1) {
        piVar2 = *(int **)(psVar1 + 1);
        if ((piVar2 == (int *)0x0) || ((undefined4 *)*piVar2 == (undefined4 *)0x0))
        goto LAB_0042858a;
        DAT_005130f0 = *(undefined4 *)*piVar2;
        DAT_005130f4 = *(ushort *)(*piVar2 + 4) & 0x3fff;
        DAT_005130f6 = *(undefined2 *)(*piVar2 + 0x1e);
        DAT_005130f8 = *(undefined2 *)(*piVar2 + 0x20);
        DAT_005130fa = *(undefined2 *)(*piVar2 + 0x22);
        DAT_005130fc = *(undefined2 *)(*piVar2 + 0x24);
        DAT_005130fe = *(undefined4 *)(*piVar2 + 0x2a);
        DAT_00513102 = *(short *)(*piVar2 + 0xc) - *(short *)(*piVar2 + 8);
        DAT_00513104 = *(short *)(*piVar2 + 10) - *(short *)(*piVar2 + 6);
      }
      else {
        param_2 = psVar1 + 10;
LAB_00428444:
        FUN_00428320(param_2);
      }
      puVar7 = thunk_FUN_0040de60();
      uVar8 = *(undefined4 *)(*puVar7 + 0x2a);
      if (puVar7 != (uint *)0x0) {
        puVar9 = FUN_0040e030(1);
        if (puVar9 == (ushort *)0x0) goto LAB_00428594;
        *(ushort **)*puVar7 = puVar9;
        uVar3 = *puVar7;
        uVar4 = param_4[1];
        *(undefined4 *)(uVar3 + 6) = *param_4;
        *(undefined4 *)(uVar3 + 10) = uVar4;
        *(short *)(*puVar7 + 8) = (*(short *)(*puVar7 + 8) / DAT_00513102) * DAT_00513102;
        *(short *)(*puVar7 + 6) = (*(short *)(*puVar7 + 6) / DAT_00513104) * DAT_00513104;
        uVar5 = *(ushort *)(DAT_005193e0 + 0x1a) & 7;
        uVar6 = *(ushort *)(DAT_005193e0 + 0x1c) & 7;
        if (uVar5 != 0) {
          *(short *)(*puVar7 + 8) = *(short *)(*puVar7 + 8) + (uVar5 - 8);
        }
        if (uVar6 != 0) {
          *(short *)(*puVar7 + 6) = *(short *)(*puVar7 + 6) + (uVar6 - 8);
        }
        uVar5 = FUN_004016d0((ushort *)(*puVar7 + 6));
        if ((char)uVar5 == '\0') {
          *(undefined2 *)(*puVar7 + 0x1e) = DAT_005130f6;
          *(undefined2 *)(*puVar7 + 0x20) = DAT_005130f8;
          *(undefined2 *)(*puVar7 + 0x22) = DAT_005130fa;
          *(undefined2 *)(*puVar7 + 0x24) = DAT_005130fc;
          uVar3 = *puVar7;
          FUN_004141f0(*(short *)(uVar3 + 0x20),*(short *)(uVar3 + 0xc) - *(short *)(uVar3 + 8),
                       (ushort *)(uVar3 + 4));
          *(ushort *)(*puVar7 + 4) = *(ushort *)(*puVar7 + 4) | 0x8000;
          uVar4 = DAT_005130fe;
          *(undefined4 *)(*puVar7 + 0x2a) = DAT_005130fe;
          DAT_005193a8 = 1;
          FUN_00408a90((uint *)*puVar7,param_3,param_4,param_4,
                       CONCAT22((short)((uint)uVar4 >> 0x10),param_5),param_6);
        }
      }
    }
  }
LAB_0042858a:
  if (puVar9 != (ushort *)0x0) {
    FUN_0040dd20((uint)puVar9);
  }
LAB_00428594:
  if (puVar7 != (uint *)0x0) {
    *(undefined4 *)(*puVar7 + 0x2a) = uVar8;
    FUN_00413ed0(puVar7);
  }
  DAT_005193a8 = 0;
  return;
}


