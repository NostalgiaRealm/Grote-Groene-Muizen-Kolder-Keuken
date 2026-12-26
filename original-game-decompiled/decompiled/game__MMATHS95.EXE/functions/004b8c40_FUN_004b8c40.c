
/* ==== FUN_004b8c40 @ 004b8c40 ==== 
 * signature: int __stdcall FUN_004b8c40(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, uint param_5, byte * param_6, uint * param_7)
 * body: 004b8c40-004b8ec0
 */

int FUN_004b8c40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                uint param_5,byte *param_6,uint *param_7)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  uint local_20 [2];
  uint local_18 [2];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  undefined2 local_2;
  
  iVar5 = 0;
  local_28 = 0;
  local_26 = 0;
  local_24 = 0;
  bVar1 = false;
  local_30 = 0xffff;
  local_2e = 0xffff;
  bVar2 = false;
  local_2c = 0xffff;
  if ((param_5 == 9) || (param_5 == 8)) {
    return -0x7ffbf830;
  }
  local_10 = (undefined2)*param_3;
  local_e = (undefined2)param_3[1];
  local_c = (undefined2)param_3[2];
  local_a = (undefined2)param_3[3];
  local_8 = (undefined2)*param_4;
  local_6 = (undefined2)param_4[1];
  local_4 = (undefined2)param_4[2];
  local_2 = (undefined2)param_4[3];
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return -0x7ffbffff;
  }
  FUN_0048ef80((undefined2 *)local_18);
  FUN_0048ef50((undefined2 *)local_20);
  if (param_6 != (byte *)0x0) {
    if (param_6[3] == 1) {
      local_28 = CONCAT11(*param_6,*param_6);
      local_26 = CONCAT11(param_6[1],param_6[1]);
      local_24 = CONCAT11(param_6[2],param_6[2]);
    }
    else {
      FUN_00409f90((ushort)*param_6,(undefined4 *)&local_28);
    }
    if (param_6[7] == 1) {
      local_30 = CONCAT11(param_6[4],param_6[4]);
      local_2e = CONCAT11(param_6[5],param_6[5]);
      local_2c = CONCAT11(param_6[6],param_6[6]);
    }
    else {
      FUN_00409f90((ushort)param_6[4],(undefined4 *)&local_30);
    }
    if (param_6[0xc] != 0) {
      param_5 = 0x20;
      FUN_004417c0((short)*(undefined4 *)(param_6 + 8));
    }
  }
  if (param_5 == 0x21) {
    puVar6 = (undefined4 *)&DAT_005125e8;
  }
  else {
    if (param_5 != 0x23) goto LAB_004b8ddf;
    puVar6 = (undefined4 *)&DAT_00512668;
  }
  FUN_00423970(puVar6);
LAB_004b8ddf:
  FUN_00407dd0((uint *)&local_28);
  FUN_004021b0((uint *)&local_30);
  iVar3 = FUN_00476cb0(param_1);
  if (iVar3 != *(int *)*param_1) {
    uVar4 = FUN_00476b70();
    if ((char)uVar4 == '\0') {
      iVar5 = -0x7ffbfffe;
    }
    else {
      bVar1 = true;
    }
  }
  iVar3 = FUN_00476cb0(param_2);
  if (iVar3 != *(int *)*param_2) {
    uVar4 = FUN_00476b70();
    if ((char)uVar4 == '\0') {
      iVar5 = -0x7ffbfffe;
    }
    else {
      bVar2 = true;
    }
  }
  if (iVar5 == 0) {
    FUN_004c6160((uint *)*param_1,(uint *)*param_2,(undefined4 *)&local_10,(uint *)&local_8,param_5,
                 param_7);
  }
  if (bVar1) {
    FUN_00476b90();
  }
  if (bVar2) {
    FUN_00476b90();
  }
  FUN_00407dd0(local_18);
  FUN_004021b0(local_20);
  return iVar5;
}


