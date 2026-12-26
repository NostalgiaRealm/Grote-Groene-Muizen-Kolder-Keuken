
/* ==== FUN_004acc30 @ 004acc30 ==== 
 * signature: int __stdcall FUN_004acc30(int param_1, int param_2, uint param_3)
 * body: 004acc30-004accba
 */

int FUN_004acc30(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int local_4;
  
  bVar1 = param_1 < 0;
  bVar2 = param_2 < 0;
  bVar3 = (int)param_3 < 0;
  if (bVar1) {
    param_1 = -param_1;
  }
  if (bVar2) {
    param_2 = -param_2;
  }
  if (bVar3) {
    param_3 = -param_3;
  }
  local_4 = (int)((ulonglong)((longlong)param_1 * (longlong)param_2) / (ulonglong)param_3);
  if ((bVar3 != bVar2) != bVar1) {
    local_4 = -local_4;
  }
  return local_4;
}


