
/* ==== FUN_004cd0e0 @ 004cd0e0 ==== 
 * signature: short __stdcall FUN_004cd0e0(uint * param_1)
 * body: 004cd0e0-004cd126
 */

short FUN_004cd0e0(uint *param_1)

{
  short sVar1;
  
  FUN_00410cf0(&DAT_0050ffac);
  FUN_004e8c10();
  FUN_004e84a0(0);
  FUN_004ccf60(param_1,'\0',0xffffffff,0);
  sVar1 = FUN_004e84b0();
  if (sVar1 == 0) {
    DAT_0050ffac = FUN_004e8c30();
  }
  return sVar1;
}


