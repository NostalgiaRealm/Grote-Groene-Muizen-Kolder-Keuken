
/* ==== FUN_1430_020e @ 1430:020e ==== 
 * signature: undefined __stdcall16far FUN_1430_020e(void)
 * body: 1430:020e-1430:02b8;1430:02ba-1430:02c4;1430:02c6-1430:02ce
 */

long __stdcall16far FUN_1430_020e(long param_1,long param_2,long param_3,uint param_4,int param_5)

{
  undefined4 local_a;
  undefined4 local_6;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    local_a = 0;
    if ((-1 < param_3) && ((0 < param_3._2_2_ || ((int)param_3 != 0)))) {
      do {
        local_6 = 0;
        if ((-1 < param_1) && ((0 < param_1._2_2_ || ((int)param_1 != 0)))) {
          do {
            if (*(char *)((uint)local_6 + (uint)local_a + param_4) !=
                *(char *)((uint)local_6 + (uint)param_2)) break;
            local_6 = local_6 + 1;
          } while (local_6 < param_1);
        }
        if (param_1 <= local_6) {
          return local_a;
        }
        local_a = local_a + 1;
      } while (local_a < param_3);
    }
  }
  return -1;
}


