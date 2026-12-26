
/* ==== FUN_0048f240 @ 0048f240 ==== 
 * signature: undefined __stdcall FUN_0048f240(uint * param_1, undefined4 * param_2)
 * body: 0048f240-0048f330
 */

void FUN_0048f240(uint *param_1,undefined4 *param_2)

{
  char cVar1;
  uint *puVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  
  if (((param_2 != (undefined4 *)0x0) &&
      (*(short *)((int)param_1 + 2) < *(short *)((int)param_1 + 6))) &&
     ((short)*param_1 < (short)param_1[1])) {
    bVar3 = false;
    puVar2 = (uint *)*param_2;
    *puVar2 = **(uint **)((int)puVar2 + 0x4e);
    if (DAT_005193d0 != 0) {
      pcVar8 = *(char **)((int)puVar2 + 0x32);
      sVar4 = (short)((int)*(short *)((int)puVar2 + 0x3e) - (int)*(short *)((int)puVar2 + 0x3a) >> 3
                     );
      sVar6 = (short)puVar2[0xf] - (short)puVar2[0xe];
      do {
        sVar5 = sVar4;
        if (sVar6 == 0) break;
        do {
          pcVar7 = pcVar8;
          if (sVar5 == 0) goto LAB_0048f2d6;
          pcVar7 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar7;
          sVar5 = sVar5 + -1;
        } while (cVar1 == -1);
        bVar3 = true;
LAB_0048f2d6:
        pcVar8 = pcVar7 + ((int)(short)(*(ushort *)((int)puVar2 + 0x36) & 0x3fff) - (int)sVar4);
        sVar6 = sVar6 + -1;
      } while (!bVar3);
    }
    if (bVar3) {
      FUN_0043f7a0(puVar2,(uint *)((int)puVar2 + 0x32),(uint *)(DAT_00512fec + 2),
                   (uint *)((int)puVar2 + 6),(uint *)((int)puVar2 + 6),param_1);
      return;
    }
    FUN_00408a90(puVar2,(uint *)(DAT_00512fec + 2),(undefined4 *)((int)puVar2 + 6),param_1,0,
                 (uint *)0x0);
  }
  return;
}


