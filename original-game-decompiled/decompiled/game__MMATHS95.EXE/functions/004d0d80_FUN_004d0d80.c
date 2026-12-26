
/* ==== FUN_004d0d80 @ 004d0d80 ==== 
 * signature: undefined __stdcall FUN_004d0d80(char * param_1, uint param_2)
 * body: 004d0d80-004d0e61
 */

void FUN_004d0d80(char *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  short local_8 [2];
  short local_4;
  
  DAT_0050fff4 = 0xc;
  uVar1 = FUN_00401340();
  DAT_0050fff0 = uVar1 + 0xc;
  uVar2 = FUN_004d03f0((int)param_1,local_8);
  if ((char)uVar2 == '\0') {
    FUN_00401d90(local_8,param_2._2_2_,(short)param_2,param_2._2_2_,(short)param_2);
  }
  if ((int)(short)param_2 < *(short *)(param_1 + 6) + 0xf) {
    FUN_004d0c60(param_1,0x14,param_2);
    return;
  }
  if ((short)param_2 < local_8[0]) {
    FUN_004d0c00(param_1,0x16);
    return;
  }
  if (local_4 <= (short)param_2) {
    if (*(short *)(param_1 + 10) + -0x10 <= (int)(short)param_2) {
      FUN_004d0c60(param_1,0x15,param_2);
      return;
    }
    FUN_004d0c00(param_1,0x17);
    return;
  }
  FUN_004d0b00(param_1,0x81,param_2);
  return;
}


