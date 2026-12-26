
/* ==== FUN_0043d8d0 @ 0043d8d0 ==== 
 * signature: undefined __stdcall FUN_0043d8d0(short param_1, short param_2, short param_3, short param_4)
 * body: 0043d8d0-0043d928
 */

void FUN_0043d8d0(short param_1,short param_2,short param_3,short param_4)

{
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  POINT local_60 [12];
  
  local_70 = (int)param_1;
  local_6c = (int)param_2;
  local_68 = (int)param_3;
  local_64 = (int)param_4;
  FUN_0043d8a0(2,(short *)&local_70,local_60);
  MoveToEx(DAT_005193e4,(int)param_3,(int)param_4,(LPPOINT)0x0);
  return;
}


