
/* ==== FUN_0044a640 @ 0044a640 ==== 
 * signature: undefined __stdcall FUN_0044a640(undefined4 param_1, int param_2)
 * body: 0044a640-0044a66b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044a640(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00514380;
  if (param_2 != 0) {
    puVar1 = DAT_005143ac;
  }
  *puVar1 = param_1;
  DAT_0051401e._1_1_ = DAT_0051401e._1_1_ | 1;
  _DAT_00518384 = 0xffff;
  return;
}


