
/* ==== FUN_11e8_0bc8 @ 11e8:0bc8 ==== 
 * signature: undefined __stdcall16far FUN_11e8_0bc8(void)
 * body: 11e8:0bc8-11e8:0c6e;11e8:0c70-11e8:0c98;11e8:0c9a-11e8:0cd6
 */

void __stdcall16far FUN_11e8_0bc8(double *param_1,double *param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  
  if ((int)param_3 < 0) {
    param_3 = param_3 + ((0x167 - param_3) / 0x168) * 0x168;
  }
  if (0x167 < (int)param_3) {
    param_3 = param_3 % 0x168;
  }
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if ((int)param_3 < 0x5b) {
    iVar2 = param_3 * 8;
    *(undefined4 *)param_2 = *(undefined4 *)(iVar2 + 0x6654);
    *(undefined4 *)((int)(double *)param_2 + 4) = *(undefined4 *)(iVar2 + 0x6658);
  }
  else {
    if (0xb4 < (int)param_3) {
      if ((int)param_3 < 0x10f) {
        iVar2 = (param_3 - 0xb4) * 8;
        *param_2 = -*(double *)(iVar2 + 0x6654);
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
      }
      else {
        iVar2 = (0x168 - param_3) * 8;
        *(undefined4 *)param_2 = *(undefined4 *)(iVar2 + 0x6654);
        *(undefined4 *)((int)(double *)param_2 + 4) = *(undefined4 *)(iVar2 + 0x6658);
      }
      *param_1 = -*(double *)(iVar2 + 0x692c);
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      return;
    }
    iVar2 = (0xb4 - param_3) * 8;
    *param_2 = -*(double *)(iVar2 + 0x6654);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
  }
  *(undefined4 *)param_1 = *(undefined4 *)(iVar2 + 0x692c);
  *(undefined4 *)((int)(double *)param_1 + 4) = *(undefined4 *)(iVar2 + 0x6930);
  return;
}


