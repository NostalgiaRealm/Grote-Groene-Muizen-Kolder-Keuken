
/* ==== FUN_004de810 @ 004de810 ==== 
 * signature: ushort __stdcall FUN_004de810(int * param_1, ushort param_2)
 * body: 004de810-004de8c2
 */

ushort FUN_004de810(int *param_1,ushort param_2)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  uint *puVar4;
  short *psVar5;
  ushort *puVar6;
  short sVar7;
  
  puVar4 = *(uint **)(*param_1 + 0x1e);
  if (puVar4 == (uint *)0x0) {
    sVar1 = *(short *)(*param_1 + 0x48);
    puVar4 = (uint *)FUN_004d5ce0(sVar1);
    if (puVar4 == (uint *)0x0) {
      return 0xffff;
    }
    sVar7 = 0;
    *(uint **)(*param_1 + 0x1e) = puVar4;
    sVar2 = *(short *)(*param_1 + 0x14);
    if (0 < sVar1) {
      do {
        psVar5 = (short *)FUN_004de8d0(param_1,sVar7);
        if (-1 < *psVar5) {
          uVar3 = FUN_004de7d0(sVar2,*psVar5);
          puVar6 = FUN_0040ff10(puVar4,uVar3,'\x01',(ushort *)0x0);
          if (puVar6 == (ushort *)0x0) break;
          *(int *)(puVar6 + 2) = (int)sVar7;
        }
        sVar7 = sVar7 + 1;
      } while (sVar7 < sVar1);
    }
  }
  puVar6 = FUN_0040ff10(puVar4,param_2,'\0',(ushort *)0x0);
  if (puVar6 != (ushort *)0x0) {
    return puVar6[2];
  }
  return 0xffff;
}


