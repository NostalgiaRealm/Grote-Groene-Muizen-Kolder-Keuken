
/* ==== FUN_004d0210 @ 004d0210 ==== 
 * signature: undefined __stdcall FUN_004d0210(short * param_1, undefined4 * param_2)
 * body: 004d0210-004d02d4
 */

void FUN_004d0210(short *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048c0f0();
  *param_2 = uVar1;
  FUN_004156d0(param_1[1] + 1,*param_1 + 8);
  FUN_0043b340(param_1[1] + 7,*param_1 + 2);
  FUN_0043b340(param_1[1] + 0xd,*param_1 + 8);
  FUN_0043b340(param_1[1] + 10,*param_1 + 8);
  FUN_0043b340(param_1[1] + 10,*param_1 + 0xc);
  FUN_0043b340(param_1[1] + 4,*param_1 + 0xc);
  FUN_0043b340(param_1[1] + 4,*param_1 + 8);
  FUN_0043b340(param_1[1] + 1,*param_1 + 8);
  FUN_0048bf00();
  return;
}


