
/* ==== FUN_00433a70 @ 00433a70 ==== 
 * signature: undefined __stdcall FUN_00433a70(short * param_1)
 * body: 00433a70-00433b30
 */

void FUN_00433a70(short *param_1)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  short sVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = DAT_00510ea6;
  local_4 = DAT_00510eaa;
  if (DAT_00512ab0 != '\0') {
    piVar3 = (int *)FUN_00431cf0();
    if (piVar3 != (int *)0x0) {
      local_8 = *(undefined4 *)(*piVar3 + 0x22);
      local_4 = *(undefined4 *)(*piVar3 + 0x26);
    }
  }
  cVar1 = FUN_0040a300((char *)&local_8,(char *)param_1);
  if (cVar1 == '\0') {
    sVar4 = param_1[3] - param_1[1];
    if (sVar4 <= (short)(local_4._2_2_ - local_8._2_2_)) {
      sVar2 = (short)(((int)(short)(local_4._2_2_ - local_8._2_2_) - (int)sVar4) / 2) +
              local_8._2_2_;
      param_1[1] = sVar2;
      param_1[3] = sVar2 + sVar4;
    }
    sVar4 = param_1[2] - *param_1;
    if (sVar4 <= (short)((short)local_4 - (short)local_8)) {
      local_8._0_2_ =
           (short)(((int)(short)((short)local_4 - (short)local_8) - (int)sVar4) / 2) +
           (short)local_8;
      *param_1 = (short)local_8;
      param_1[2] = (short)local_8 + sVar4;
    }
  }
  return;
}


