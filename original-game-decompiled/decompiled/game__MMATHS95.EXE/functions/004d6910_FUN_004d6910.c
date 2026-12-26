
/* ==== FUN_004d6910 @ 004d6910 ==== 
 * signature: short __stdcall FUN_004d6910(int * param_1, short param_2, int * param_3)
 * body: 004d6910-004d6a48
 */

short FUN_004d6910(int *param_1,short param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  if (param_2 == 0) {
    FUN_004f4020((uint *)param_1[2]);
    sVar4 = FUN_00410d10((uint *)param_1[2]);
    param_2 = FUN_004969a0(*param_1,*(int *)(*param_3 + 0x1c),param_1[4] + sVar4 + 4);
    if (param_2 == 0) {
      FUN_004d64d0(param_1,sVar4);
      FUN_00401360((uint *)param_1[2]);
      iVar1 = (*(undefined4 **)param_1[2])[2];
      FUN_0042b110(*(undefined4 **)param_1[2]);
      FUN_00421b50((undefined4 *)(*(int *)param_1[2] + 0x14),&DAT_0051b390,4,iVar1 << 2);
      param_2 = FUN_00496b10(*param_1,*(char **)param_1[2],sVar4);
      FUN_0042b110(*(undefined4 **)param_1[2]);
      FUN_00401390((uint *)param_1[2]);
      if (param_2 == 0) {
        FUN_004f4010((int *)param_1[2]);
        FUN_004957e0((int *)param_1[1]);
        iVar1 = *(int *)(*param_3 + 8);
        if (0 < iVar1) {
          iVar5 = 0;
          do {
            piVar2 = *(int **)(*param_3 + 0x60 + iVar5);
            if ((piVar2 != (int *)0x0) && ((*(byte *)(*piVar2 + 0x26) & 0x80) == 0)) {
              sVar3 = FUN_004d6690(param_1,piVar2);
              if (sVar3 != 0) break;
            }
            iVar5 = iVar5 + 0xc;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar1);
        }
        param_2 = FUN_004d6460(param_1);
        if (param_2 == 0) {
          param_2 = FUN_00437060(*param_1);
        }
      }
    }
  }
  FUN_0040eb00((uint *)param_1[1]);
  FUN_0040eb00((uint *)param_1[2]);
  return param_2;
}


