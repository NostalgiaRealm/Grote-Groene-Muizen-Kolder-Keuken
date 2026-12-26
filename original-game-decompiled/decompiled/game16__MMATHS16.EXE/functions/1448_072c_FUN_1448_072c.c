
/* ==== FUN_1448_072c @ 1448:072c ==== 
 * signature: undefined __stdcall16far FUN_1448_072c(void)
 * body: 1448:072c-1448:07a6
 */

long __stdcall16far
FUN_1448_072c(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined1 local_4e [56];
  undefined1 local_16 [10];
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  lVar1 = FUN_1450_1022(local_4e,unaff_SS,param_4);
  local_c = (undefined2)((ulong)lVar1 >> 0x10);
  if (lVar1 == 0) {
    local_6 = *param_2;
    local_a = param_2[1];
    lVar1 = FUN_1448_0554(local_16,unaff_SS,local_6,param_4);
    local_c = (undefined2)((ulong)lVar1 >> 0x10);
    if (lVar1 == 0) {
      lVar1 = FUN_1448_45d6(param_1,local_a,local_16,unaff_SS);
    }
    local_c = (undefined2)((ulong)lVar1 >> 0x10);
    FUN_1450_114c(local_4e,unaff_SS);
    lVar1 = CONCAT22(local_c,(int)lVar1);
  }
  return lVar1;
}


