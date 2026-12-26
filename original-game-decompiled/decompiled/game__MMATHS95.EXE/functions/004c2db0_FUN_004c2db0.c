
/* ==== FUN_004c2db0 @ 004c2db0 ==== 
 * signature: undefined __stdcall FUN_004c2db0(undefined4 * param_1, short param_2, int param_3)
 * body: 004c2db0-004c2dfa
 */

void FUN_004c2db0(undefined4 *param_1,short param_2,int param_3)

{
  uint *local_4;
  
  DAT_005125be = FUN_004a01e0(DAT_005125f0,param_2,&local_4);
  if (DAT_005125be == 0) {
    DAT_005125be = FUN_004c1110(param_1,0x63636c20,param_3,local_4,'\0');
  }
  return;
}


