
/* ==== FUN_004966a0 @ 004966a0 ==== 
 * signature: short __stdcall FUN_004966a0(int param_1, int param_2, int param_3, int param_4)
 * body: 004966a0-0049679b
 */

short FUN_004966a0(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  char *pcVar3;
  size_t local_c;
  size_t local_8;
  uint *local_4;
  
  FUN_004129d0(param_1);
  FUN_004129d0(param_3);
  sVar1 = FUN_00412dc0(param_1,param_2,4);
  if (sVar1 == 0) {
    sVar1 = FUN_00412dc0(param_3,param_4,4);
    if (sVar1 == 0) {
      uVar2 = FUN_004969a0(param_3,param_4,-1);
      *(undefined2 *)(param_3 + 0x66) = uVar2;
      FUN_00412e20(param_1,param_2);
      FUN_004976f0(*(int *)(param_1 + 0xe),&local_4,&local_8);
      pcVar3 = (char *)FUN_00401360(local_4);
      do {
        local_c = local_8;
        sVar1 = FUN_00412e90(param_1,pcVar3,&local_c,'\x01');
        if (sVar1 != 0) goto LAB_00496767;
        sVar1 = FUN_00496b10(param_3,pcVar3,local_c);
        if (sVar1 != 0) goto LAB_00496767;
      } while (0 < (int)local_c);
      sVar1 = FUN_00437060(param_3);
    }
  }
LAB_00496767:
  FUN_00401390(local_4);
  FUN_00497740(*(int *)(param_1 + 0xe));
  FUN_00412a00(param_1);
  FUN_00412a00(param_3);
  *(short *)(param_1 + 0x66) = sVar1;
  return sVar1;
}


