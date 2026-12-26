
/* ==== FUN_004f14b0 @ 004f14b0 ==== 
 * signature: uint __stdcall FUN_004f14b0(undefined4 * param_1)
 * body: 004f14b0-004f15b9
 */

uint FUN_004f14b0(undefined4 *param_1)

{
  undefined4 *in_EAX;
  uint uVar1;
  undefined2 extraout_var;
  uint *puVar2;
  undefined4 uVar3;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  short local_10e;
  uint *local_10c;
  byte local_108 [264];
  
  if (param_1 != (undefined4 *)0x0) {
    local_10c = (uint *)*param_1;
    if (param_1[1] == 0) {
      in_EAX = (undefined4 *)0x0;
      if (local_10c != (uint *)0x0) {
        FUN_004f49b0((int *)&local_10c);
        uVar1 = FUN_00414730();
        local_10e = (short)uVar1;
        if (local_10e != 0) {
          return uVar1;
        }
        FUN_004cd060(local_10c,'\0',0xffffffff);
        FUN_004cd020(&local_10e,local_108);
        return CONCAT22(extraout_var,local_10e);
      }
    }
    else {
      puVar2 = (uint *)FUN_004ccfd0(local_10c);
      if (puVar2 == (uint *)0x0) {
        in_EAX = FUN_00422200((undefined4 *)param_1[1],0);
      }
      else {
        FUN_004cd020(&local_10e,local_108);
        uVar1 = FUN_00402540((int)puVar2);
        uVar3 = FUN_00414730();
        local_10e = (short)uVar3;
        if (local_10e != 0) {
          FUN_00414330(puVar2);
          return CONCAT22(extraout_var_00,local_10e);
        }
        FUN_00422200((undefined4 *)param_1[1],uVar1);
        uVar3 = FUN_00414730();
        local_10e = (short)uVar3;
        if (local_10e != 0) {
          FUN_00414330(puVar2);
          return CONCAT22(extraout_var_01,local_10e);
        }
        FUN_00414aa0((undefined4 *)*puVar2,*(undefined4 **)param_1[1],uVar1);
        in_EAX = (undefined4 *)FUN_00414330(puVar2);
      }
    }
  }
  return (uint)in_EAX & 0xffff0000;
}


