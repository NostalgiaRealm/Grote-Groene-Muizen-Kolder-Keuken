
/* ==== FUN_1600_1ca4 @ 1600:1ca4 ==== 
 * signature: undefined __stdcall16far FUN_1600_1ca4(void)
 * body: 1600:1ca4-1600:1d4e;1600:1d50-1600:1d5a;1600:1d5c-1600:1d64
 */

long __stdcall16far FUN_1600_1ca4(long param_1,long param_2,long param_3,uint param_4,int param_5)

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


