
/* ==== FUN_004e0560 @ 004e0560 ==== 
 * signature: undefined __stdcall FUN_004e0560(short param_1)
 * body: 004e0560-004e0609
 */

void FUN_004e0560(short param_1)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  uint *puVar4;
  short sVar5;
  short sVar6;
  
  sVar6 = 0;
  sVar3 = *(short *)(*DAT_00510950 + 0xc);
  if (0 < sVar3) {
    do {
      psVar1 = (short *)(*DAT_00510950 + 0x14 + sVar6 * 0xc);
      if (((*psVar1 != -1) && (puVar4 = *(uint **)(psVar1 + 4), puVar4 != (uint *)0x0)) &&
         (*(int *)(*puVar4 + 0xc) == (int)param_1)) {
        if (0 < *(int *)(*puVar4 + 0x28)) {
          sVar5 = FUN_004ef710();
          if (sVar5 == 0) {
            *(undefined4 *)(*puVar4 + 0xc) = 0xffffffff;
            goto LAB_004e05f8;
          }
        }
        FUN_00459f40(*(ushort *)(*puVar4 + 0x10),(int *)puVar4);
        iVar2 = *DAT_00510950 + 0x14 + sVar6 * 0xc;
        *(undefined4 *)(iVar2 + 4) = 0;
        *(undefined4 *)(iVar2 + 8) = 0;
        FUN_004e1c40(puVar4);
      }
LAB_004e05f8:
      sVar6 = sVar6 + 1;
    } while (sVar6 < sVar3);
  }
  return;
}


