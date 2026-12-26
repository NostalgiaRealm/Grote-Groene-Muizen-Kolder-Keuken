
/* ==== FUN_004cab10 @ 004cab10 ==== 
 * signature: short __stdcall FUN_004cab10(byte * param_1, short param_2, short param_3)
 * body: 004cab10-004cab69
 */

short FUN_004cab10(byte *param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  short local_8;
  short sStack_6;
  int local_4;
  
  FUN_00401700(&local_4);
  sVar1 = *(short *)(local_4 + 0x44);
  FUN_004caa90(param_3,&sStack_6,&local_8);
  FUN_004165b0(local_8);
  sVar2 = FUN_00428670(param_1,param_2);
  FUN_004165b0(sVar1);
  return sVar2;
}


