
/* ==== FUN_00459870 @ 00459870 ==== 
 * signature: undefined __stdcall FUN_00459870(short * param_1)
 * body: 00459870-00459998
 */

void FUN_00459870(short *param_1)

{
  int *piVar1;
  ushort uVar2;
  int *piVar3;
  short sVar4;
  short local_8 [4];
  
  DAT_00512d08 = (int *)FUN_00431cf0();
  if (DAT_00512d08 == (int *)0x0) {
    DAT_00512d08 = (int *)FUN_00471c00();
  }
  sVar4 = 0;
  DAT_0050fc40 = 0;
  if (DAT_00512bed == '\0') {
    for (piVar3 = (int *)FUN_0042b150(); piVar3 != (int *)0x0; piVar3 = (int *)FUN_0042b190(piVar3))
    {
      uVar2 = FUN_00401be0(param_1,(short *)(*piVar3 + 0x22),local_8);
      if (((char)uVar2 != '\0') && (sVar4 = sVar4 + 1, 1 < sVar4)) goto LAB_004598dd;
    }
    if (1 < sVar4) {
LAB_004598dd:
      DAT_0050fc40 = 1;
    }
  }
  DAT_00512bd4 = 0;
  DAT_00512bd8 = DAT_00512d08;
  if (*(short *)(*DAT_00512d08 + 4) == 2) {
    DAT_00512bd8 = (int *)0x0;
    DAT_00512bd4 = 1;
    piVar3 = (int *)FUN_0042b150();
    while (piVar1 = piVar3, piVar1 != (int *)0x0) {
      if (*(short *)(*piVar1 + 4) < 2) {
        piVar3 = (int *)0x0;
        DAT_00512bd8 = piVar1;
      }
      else {
        piVar3 = (int *)FUN_0042b190(piVar1);
      }
    }
    if ((DAT_00512bd8 == (int *)0x0) || (*(short *)(**(int **)(*DAT_00512bd8 + 0x16) + 0x20) != 8))
    {
      if (DAT_00512518 == (int *)0x0) {
        DAT_00512518 = FUN_004ab2a0((int *)0x0,8);
      }
      DAT_00512bd8 = DAT_00512518;
    }
    if (DAT_00512b88 == '\0') {
      DAT_00512d08 = DAT_00512bd8;
    }
  }
  FUN_00432fe0();
  return;
}


