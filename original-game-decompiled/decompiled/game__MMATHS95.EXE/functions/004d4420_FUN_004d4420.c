
/* ==== FUN_004d4420 @ 004d4420 ==== 
 * signature: undefined __stdcall FUN_004d4420(short param_1, uint * param_2)
 * body: 004d4420-004d44cc
 */

void FUN_004d4420(short param_1,uint *param_2)

{
  char cVar1;
  undefined1 local_d;
  size_t local_c;
  int local_8;
  int local_4;
  
  local_d = 0;
  local_c = FUN_00410d10(param_2);
  local_8 = (int)param_1;
  local_4 = FUN_00436dd0((int *)DAT_00510800);
  FUN_00436e10(DAT_00510800,(undefined1 *)&local_c,4);
  cVar1 = FUN_00436b60();
  if (cVar1 != '\0') {
    FUN_00401360(param_2);
    FUN_00436e10(DAT_00510800,(undefined1 *)*param_2,local_c);
    FUN_00401390(param_2);
    cVar1 = FUN_00436b60();
    if (cVar1 != '\0') {
      if ((local_c & 1) != 0) {
        FUN_00436e10(DAT_00510800,&local_d,1);
        cVar1 = FUN_00436b60();
        if (cVar1 == '\0') {
          return;
        }
      }
      FUN_004d43e0(&local_8);
    }
  }
  return;
}


