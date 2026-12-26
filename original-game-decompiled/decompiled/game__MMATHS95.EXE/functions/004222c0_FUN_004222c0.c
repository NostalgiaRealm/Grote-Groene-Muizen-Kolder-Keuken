
/* ==== FUN_004222c0 @ 004222c0 ==== 
 * signature: undefined __stdcall FUN_004222c0(short * param_1)
 * body: 004222c0-00422327
 */

void FUN_004222c0(short *param_1)

{
  char *pcVar1;
  int iVar2;
  
  if ((DAT_005193c8 != 0) &&
     (((*(short *)(DAT_00512fec + 0x38) == 0 || (*(short *)(DAT_00512fec + 0x38) == 8)) &&
      (-1 < *(short *)(DAT_00512fec + 0x42))))) {
    if (*(short *)(DAT_00512fec + 6) < 0) {
      pcVar1 = (char *)(**(int **)(DAT_00512fec + 0x3a) + 0x14);
    }
    else {
      pcVar1 = (char *)(DAT_00512fec + 0x3a);
    }
    iVar2 = FUN_0040a320(param_1,pcVar1);
    if (iVar2 != 0) goto LAB_0042231d;
  }
  FUN_00414520(1,param_1);
LAB_0042231d:
  *DAT_00514584 = *DAT_00514584 | 0x80;
  return;
}


