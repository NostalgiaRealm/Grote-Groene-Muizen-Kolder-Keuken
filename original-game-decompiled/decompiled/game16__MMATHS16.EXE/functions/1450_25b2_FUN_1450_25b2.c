
/* ==== FUN_1450_25b2 @ 1450:25b2 ==== 
 * signature: undefined __stdcall16far FUN_1450_25b2(void)
 * body: 1450:25b2-1450:261c;1450:261e-1450:2630
 */

undefined4 __stdcall16far FUN_1450_25b2(int *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_6;
  
  uVar3 = 0;
  local_6 = 0;
  if (((undefined4 *)param_2 == (undefined4 *)0x0) && (param_2._2_2_ == 0)) {
    uVar3 = 0xbbe;
    local_6 = 0x8004;
  }
  else {
    uVar1 = FUN_1128_0000((undefined4 *)param_2,param_2._2_2_);
    iVar2 = FUN_1418_16de((int)*param_2,(int)((ulong)*param_2 >> 0x10));
    *param_1 = iVar2;
    if (((int *)param_1)[1] == 0 && iVar2 == 0) {
      uVar3 = 2;
      local_6 = 0x8004;
      if (((int *)param_1)[1] != 0 || iVar2 != 0) {
        DELETEOBJECT(0x1418,iVar2);
      }
    }
    FUN_1128_0050(uVar1,(undefined4 *)param_2,param_2._2_2_);
  }
  return CONCAT22(local_6,uVar3);
}


