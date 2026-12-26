
/* ==== FUN_0044f990 @ 0044f990 ==== 
 * signature: undefined __stdcall FUN_0044f990(int param_1, short * param_2, uint * param_3)
 * body: 0044f990-0044fa69
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044f990(int param_1,short *param_2,uint *param_3)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = DAT_00512fec;
  if ((param_1 != 0) || ((*(byte *)(**(int **)(DAT_00512fec + 0x82) + 0x15) & 1) != 0)) {
    if (param_2 != (short *)0x0) {
      param_3 = (uint *)FUN_0040f680(param_2[1],*param_2,param_2[3],param_2[2]);
    }
    if (param_3 != (uint *)0x0) {
      FUN_0040e0c0(param_3,DAT_00519434);
      FUN_00401ba0((&DAT_00512ff0)[*(short *)(iVar3 + 0x5a)],DAT_00519434);
      FUN_0044a7c0(*(HWND *)(**(int **)(iVar3 + 0x82) + 0x10),DAT_00519434);
      piVar2 = *(int **)(iVar3 + 0x7a);
      if (param_1 == 0) {
        FUN_00454c50(piVar2,DAT_00519434,piVar2);
      }
      else {
        FUN_0044ef70(piVar2,DAT_00519434,piVar2);
        pbVar1 = (byte *)(**(int **)(iVar3 + 0x82) + 0x15);
        *pbVar1 = *pbVar1 | 1;
        _DAT_00518384 = 0xffff;
        DAT_0051401e._0_1_ = (byte)DAT_0051401e | 0x40;
      }
      if (param_2 != (short *)0x0) {
        FUN_004100b0(param_3);
      }
    }
  }
  return;
}


