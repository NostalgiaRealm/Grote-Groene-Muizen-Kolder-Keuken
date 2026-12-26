
/* ==== FUN_1510_1310 @ 1510:1310 ==== 
 * signature: undefined __stdcall16far FUN_1510_1310(void)
 * body: 1510:1310-1510:134a;1510:134c-1510:137e;1510:1380-1510:1390
 */

undefined2 __stdcall16far FUN_1510_1310(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_a;
  long local_6;
  
  if ((param_1 == 0x98) || (param_1 == 500)) {
    local_6 = FUN_1098_0000(1,*(undefined4 *)((int)*param_2 + 0x1c));
    if (local_6 != 0) {
      local_a = 1;
    }
    FUN_1060_14ac(&local_a,unaff_SS);
    uVar2 = extraout_AH;
  }
  else {
    if (param_1 != 0x1f9) {
      uVar4 = 0;
      uVar3 = FUN_1510_0abe(param_1,(undefined4 *)param_2,param_2._2_2_);
      uVar1 = FUN_1510_0bb2(uVar3,param_1,(undefined4 *)param_2,param_2._2_2_,uVar4);
      return uVar1;
    }
    FUN_1510_1236(param_2);
    uVar2 = extraout_AH_00;
  }
  return CONCAT11(uVar2,1);
}


