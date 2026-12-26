
/* ==== FUN_004e8c70 @ 004e8c70 ==== 
 * signature: undefined4 __stdcall FUN_004e8c70(undefined4 param_1, int param_2, uint * param_3)
 * body: 004e8c70-004e8d13
 */

undefined4 FUN_004e8c70(undefined4 param_1,int param_2,uint *param_3)

{
  int local_148;
  int local_144;
  undefined4 local_140;
  undefined1 local_13c [316];
  
  if ((int)DAT_005108b6 != param_2 + -1) {
    FUN_0040ec30((short)(param_2 + -1));
  }
  FUN_0041d400((int)local_13c,param_3);
  FUN_00436800((int)local_13c,-1,0xc5,0,0,&local_148);
  if (local_148 == 0) {
    return 0;
  }
  FUN_0040fea0((short)DAT_0051b7a0,local_148,0);
  local_144 = DAT_00510930;
  DAT_00510930 = 2;
  local_140 = DAT_00510934;
  FUN_0041ab20(&local_144);
  return local_140;
}


