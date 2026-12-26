
/* ==== FUN_004aa630 @ 004aa630 ==== 
 * signature: undefined __stdcall FUN_004aa630(short * param_1, undefined4 * param_2)
 * body: 004aa630-004aa688
 */

void FUN_004aa630(short *param_1,undefined4 *param_2)

{
  short sVar1;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  sVar1 = FUN_004aa3f0(param_1,&local_14,&local_10,&local_c,&local_8,&local_4);
  if ((sVar1 == 0) && (local_4 == 0x41494646)) {
    FUN_004aa160(&local_14,&local_10,&local_c,&local_8,param_2);
  }
  return;
}


