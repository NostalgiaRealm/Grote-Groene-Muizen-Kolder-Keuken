
/* ==== FUN_00442170 @ 00442170 ==== 
 * signature: LONG __stdcall FUN_00442170(short param_1, LONG param_2, uint param_3)
 * body: 00442170-004421bb
 */

LONG FUN_00442170(short param_1,LONG param_2,uint param_3)

{
  short sVar1;
  LONG LVar2;
  
  if ((&DAT_00513f70)[param_1] == 0) {
    FUN_00476dd0(1,param_1);
  }
  sVar1 = (&DAT_00513f70)[param_1];
  if (0 < sVar1) {
    LVar2 = _llseek((int)sVar1,param_2,param_3 & 0xffff);
    return LVar2;
  }
  return -1;
}


