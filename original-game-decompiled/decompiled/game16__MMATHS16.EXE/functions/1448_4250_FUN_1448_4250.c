
/* ==== FUN_1448_4250 @ 1448:4250 ==== 
 * signature: undefined __stdcall16far FUN_1448_4250(void)
 * body: 1448:4250-1448:42a1
 */

long __stdcall16far FUN_1448_4250(undefined4 *param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 uVar2;
  undefined1 local_42 [56];
  undefined4 local_a;
  undefined2 local_4;
  
  lVar1 = FUN_1450_1022(local_42,unaff_SS,param_2);
  local_4 = (undefined2)((ulong)lVar1 >> 0x10);
  if (lVar1 == 0) {
    uVar2 = FUN_1448_4cf2(&local_a,unaff_SS,*(undefined4 *)((int)param_2 + 4));
    local_4 = (undefined2)((ulong)uVar2 >> 0x10);
    *param_1 = local_a;
    FUN_1450_114c(local_42,unaff_SS);
    lVar1 = CONCAT22(local_4,(int)uVar2);
  }
  return lVar1;
}


