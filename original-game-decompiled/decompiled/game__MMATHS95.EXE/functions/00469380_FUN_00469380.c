
/* ==== FUN_00469380 @ 00469380 ==== 
 * signature: undefined __stdcall FUN_00469380(void)
 * body: 00469380-004694b9
 */

void FUN_00469380(void)

{
  short sVar1;
  short *psVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  DWORD local_224;
  byte local_220 [264];
  int local_118 [70];
  
  local_224 = 0;
  FUN_00451970(local_220,0x108,9);
  piVar4 = &DAT_00512bf0;
  piVar6 = local_118;
  for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar6 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 1;
  }
  *(short *)piVar6 = (short)*piVar4;
  FUN_004294d0(local_118);
  FUN_00429780(local_118,local_220);
  psVar2 = FUN_004345a0(local_118);
  sVar1 = FUN_00434600(psVar2);
  if (sVar1 == 0) {
    FUN_004132c0(psVar2,&local_224);
    puVar3 = (uint *)FUN_00410fa0(local_224,1);
    if (puVar3 != (uint *)0x0) {
      FUN_00401360(puVar3);
      sVar1 = FUN_00413090(psVar2,(char *)*puVar3,local_224);
      if (sVar1 != 0) {
        FUN_004f4560((byte *)s_rawFile_Read__fname__p_err__d_0051a7a8);
      }
      FUN_00434500(psVar2);
      FUN_00401390(puVar3);
      iVar5 = FUN_004e8670();
      if (iVar5 != 0) {
        piVar4 = FUN_004e8970(DAT_00512618,iVar5,puVar3,5,0);
        if (piVar4 == (int *)0x0) {
          FUN_0042f020(DAT_00512618,iVar5);
          return;
        }
        iVar5 = FUN_004e8d90(DAT_00512618,piVar4);
        if ((char)iVar5 == '\0') {
          FUN_00410120(DAT_00512618,piVar4,0);
        }
      }
    }
  }
  return;
}


