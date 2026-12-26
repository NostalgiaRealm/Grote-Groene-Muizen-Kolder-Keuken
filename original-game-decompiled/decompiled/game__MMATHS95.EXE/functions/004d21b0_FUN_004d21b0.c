
/* ==== FUN_004d21b0 @ 004d21b0 ==== 
 * signature: undefined __stdcall FUN_004d21b0(short * param_1, undefined4 * param_2)
 * body: 004d21b0-004d21df
 */

void FUN_004d21b0(short *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*param_1 == -1) {
    iVar1 = FUN_004d2080(param_1[1]);
    FUN_004d1dd0(iVar1,param_2);
    return;
  }
  FUN_004d2190((undefined4 *)param_1,param_2);
  return;
}


