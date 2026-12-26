
/* ==== FUN_1448_0554 @ 1448:0554 ==== 
 * signature: undefined __stdcall16far FUN_1448_0554(void)
 * body: 1448:0554-1448:05b2;1448:05b4-1448:05d1
 */

long __stdcall16far
FUN_1448_0554(undefined4 *param_1,undefined2 param_2,long param_3,undefined4 *param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined1 local_42 [56];
  long local_a;
  undefined2 local_4;
  
  lVar2 = FUN_1450_1022(local_42,unaff_SS,param_4,param_5);
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 == 0) {
    FUN_1448_14ec(&local_a,unaff_SS);
    if ((param_3 < 1) || (local_a < param_3)) {
      uVar1 = 0x7d8;
      local_4 = 0x8004;
    }
    else {
      *(int *)(param_1 + 1) = (int)param_3;
      *(undefined2 *)((int)param_1 + 6) = param_3._2_2_;
      *param_1 = *param_4;
      uVar1 = 0;
    }
    FUN_1450_114c(local_42,unaff_SS);
    return CONCAT22(local_4,uVar1);
  }
  return lVar2;
}


