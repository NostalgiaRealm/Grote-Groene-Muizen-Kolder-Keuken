
/* ==== FUN_0040a320 @ 0040a320 ==== 
 * signature: undefined4 __stdcall FUN_0040a320(short * param_1, char * param_2)
 * body: 0040a320-0040a422
 */

undefined4 FUN_0040a320(short *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  bool bVar9;
  undefined4 local_c;
  short local_8 [4];
  
  iVar2 = DAT_00512fec;
  local_c = 0;
  piVar1 = *(int **)(DAT_00512fec + 0x1c);
  FUN_00406d50((short *)(*piVar1 + 2),param_1,local_8);
  if ((param_1[2] <= *param_1) || (param_1[3] <= param_1[1])) {
    return 0;
  }
  iVar5 = *piVar1;
  if (((*(int *)(iVar5 + 10) == DAT_0051942c) &&
      (cVar3 = FUN_0040a300((char *)(iVar5 + 2),(char *)local_8), cVar3 != '\0')) &&
     (bVar8 = *(short *)(DAT_00512fec + 6) == 0, *(short *)(DAT_00512fec + 6) < 0)) {
    iVar5 = 8;
    pcVar6 = param_2;
    pcVar7 = DAT_00514578;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar8 = *pcVar6 == *pcVar7;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (!bVar8) {
      iVar5 = 8;
      bVar9 = true;
      pcVar6 = DAT_005145cc;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar9 = *param_2 == *pcVar6;
        param_2 = param_2 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar9);
      if (!bVar9) {
        return 0;
      }
    }
    if ((*(short *)(DAT_00512fec + 6) < 0) && (*(short *)(**(int **)(DAT_00512fec + 2) + 0x20) < 9))
    {
      if (bVar8) {
        bVar4 = (byte)*(undefined2 *)(DAT_00512fec + 0x50);
      }
      else {
        bVar4 = (byte)*(undefined2 *)(DAT_00512fec + 0x54);
      }
    }
    else {
      bVar4 = 0;
    }
    local_c = FUN_0040a590(**(int **)(iVar2 + 2),param_1,bVar4);
  }
  return local_c;
}


