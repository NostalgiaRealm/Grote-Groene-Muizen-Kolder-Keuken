
/* ==== FUN_00439a40 @ 00439a40 ==== 
 * signature: undefined __stdcall FUN_00439a40(ushort param_1, double * param_2, double * param_3)
 * body: 00439a40-00439b63
 */

void FUN_00439a40(ushort param_1,double *param_2,double *param_3)

{
  int iVar1;
  
  if ((short)param_1 < 0) {
    param_1 = param_1 + ((ushort)(0x167 - param_1) / 0x168) * 0x168;
  }
  if (0x167 < (short)param_1) {
    param_1 = param_1 % 0x168;
  }
  if ((short)param_1 < 0x5b) {
    iVar1 = (short)param_1 * 8;
    *(undefined4 *)((int)param_2 + 4) = *(undefined4 *)(&DAT_005131d4 + (short)param_1 * 8);
    *(undefined4 *)param_2 = *(undefined4 *)(&DAT_005131d0 + iVar1);
    *(undefined4 *)((int)param_3 + 4) = *(undefined4 *)(&DAT_005134b4 + iVar1);
    *(undefined4 *)param_3 = *(undefined4 *)(&DAT_005134b0 + iVar1);
    return;
  }
  if ((short)param_1 < 0xb5) {
    iVar1 = (short)(0xb4 - param_1) * 8;
    *param_2 = -*(double *)(&DAT_005131d0 + iVar1);
    *(undefined4 *)((int)param_3 + 4) = *(undefined4 *)(&DAT_005134b4 + iVar1);
    *(undefined4 *)param_3 = *(undefined4 *)(&DAT_005134b0 + iVar1);
    return;
  }
  if ((short)param_1 < 0x10f) {
    iVar1 = (short)(param_1 - 0xb4) * 8;
    *param_2 = -*(double *)(&DAT_005131d0 + iVar1);
    *param_3 = -*(double *)(&DAT_005134b0 + iVar1);
    return;
  }
  iVar1 = (short)(0x168 - param_1) * 8;
  *(undefined4 *)((int)param_2 + 4) = *(undefined4 *)(&DAT_005131d4 + (short)(0x168 - param_1) * 8);
  *(undefined4 *)param_2 = *(undefined4 *)(&DAT_005131d0 + iVar1);
  *param_3 = -*(double *)(&DAT_005134b0 + iVar1);
  return;
}


