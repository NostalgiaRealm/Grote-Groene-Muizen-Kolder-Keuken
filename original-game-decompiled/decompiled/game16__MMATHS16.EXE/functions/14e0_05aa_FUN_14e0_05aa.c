
/* ==== FUN_14e0_05aa @ 14e0:05aa ==== 
 * signature: undefined __stdcall16far FUN_14e0_05aa(void)
 * body: 14e0:05aa-14e0:05d0;14e0:05d2-14e0:0652
 */

void __stdcall16far FUN_14e0_05aa(char param_1,int param_2,int param_3)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined1 local_46 [56];
  undefined1 local_e [4];
  long local_a;
  long local_6;
  
  FUN_10d0_0fca(&local_a,unaff_SS);
  if (1 < local_a) {
    local_6 = 1;
    if (0 < local_a) {
      do {
        lVar1 = FUN_1448_00b8(local_e,unaff_SS,local_6);
        if ((lVar1 == 0) && (lVar1 = FUN_1450_1022(local_46,unaff_SS,local_e,unaff_SS), lVar1 == 0))
        {
          if ((param_3 == 0 && param_2 == 0) ||
             ((param_2 == *(int *)0x9152 && (param_3 == *(int *)0x9154)))) {
            FUN_11b8_2abc(-(uint)(param_1 == '\0'),DAT_1610_29f8);
          }
          FUN_1450_114c(local_46,unaff_SS);
        }
        local_6 = local_6 + 1;
      } while (local_6 <= local_a);
    }
    return;
  }
  FUN_11b8_2abc(0,DAT_1610_29f8);
  return;
}


