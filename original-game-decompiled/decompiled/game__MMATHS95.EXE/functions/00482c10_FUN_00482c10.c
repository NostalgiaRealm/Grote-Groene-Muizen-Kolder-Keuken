
/* ==== FUN_00482c10 @ 00482c10 ==== 
 * signature: uint __stdcall FUN_00482c10(int param_1, short param_2, short param_3, uint param_4)
 * body: 00482c10-00482c80
 */

uint FUN_00482c10(int param_1,short param_2,short param_3,uint param_4)

{
  uint local_4;
  
  local_4 = 0;
  if (0 < param_3) {
    do {
      if (param_1 == 0) {
        (*DAT_00514160)(param_4,(int)param_2);
        param_4 = param_4 + (int)param_2;
      }
      else {
        param_4 = FUN_0044f550(4,(uint)(0xfa < param_2),&param_4,param_2,&local_4);
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return local_4;
}


