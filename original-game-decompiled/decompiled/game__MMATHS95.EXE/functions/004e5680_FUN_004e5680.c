
/* ==== FUN_004e5680 @ 004e5680 ==== 
 * signature: undefined __stdcall FUN_004e5680(undefined4 * param_1, short param_2, int param_3, int param_4)
 * body: 004e5680-004e56d1
 */

void FUN_004e5680(undefined4 *param_1,short param_2,int param_3,int param_4)

{
  char local_109;
  byte local_108 [264];
  
  FUN_00414420(param_1,local_108);
  local_109 = '\x01' - (param_3 == 0);
  FUN_004f2b40(local_108,param_2,&local_109,'\x01' - (param_4 == 0));
  return;
}


