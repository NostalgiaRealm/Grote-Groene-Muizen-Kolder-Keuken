
/* ==== FUN_1530_147a @ 1530:147a ==== 
 * signature: undefined __stdcall16far FUN_1530_147a(void)
 * body: 1530:147a-1530:156c
 */

/* WARNING: Removing unreachable block (ram,0x153014ca) */

void __stdcall16far FUN_1530_147a(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 *local_e;
  long local_a;
  long local_6;
  
  *param_1 = 2;
  ((undefined4 *)param_1)[1] = 0;
  local_16 = (undefined4 *)CONCAT22(DAT_1610_2172,(undefined4 *)0x8868);
  if (*(long *)0x8868 != 0) {
    local_6 = 0;
    local_a = FUN_1290_05e6(*(undefined4 *)0x8868);
    if (0 < local_a) {
      do {
        FUN_12e0_16d2(&local_12,unaff_SS,local_6,*local_16);
        cVar1 = FUN_12e0_4482(&local_12,unaff_SS);
        if ((cVar1 != '\0') &&
           (lVar2 = FUN_13b0_0826(*(undefined4 *)((int)*local_e + 8)),
           lVar2 == CONCAT22(param_3,param_2))) goto LAB_1530_154a;
        FUN_1058_0a96(local_12,local_e);
        local_6 = local_6 + 1;
      } while (local_6 < local_a);
    }
  }
  FUN_12e0_45a8(&local_12,unaff_SS);
  lVar2 = FUN_13b0_0826(*(undefined4 *)((int)*local_e + 8));
  if (lVar2 != CONCAT22(param_3,param_2)) {
    FUN_1058_0a96(local_12,local_e);
    return;
  }
LAB_1530_154a:
  *param_1 = local_12;
  ((undefined4 *)param_1)[1] = local_e;
  return;
}


