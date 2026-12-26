
/* ==== FUN_004a6ac0 @ 004a6ac0 ==== 
 * signature: undefined4 __stdcall FUN_004a6ac0(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004a6ac0-004a6bc4
 */

undefined4 FUN_004a6ac0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined *local_b0;
  short local_ac;
  short sStack_aa;
  short local_a8;
  short local_a6;
  undefined1 local_a4 [24];
  int local_8c [6];
  undefined2 local_74;
  undefined2 local_6c [54];
  
  FUN_004a6a00(param_1,&local_ac,local_8c,local_a4);
  local_74 = 0xc;
  FUN_00401ea0(local_8c);
  FUN_00401700(&local_b0);
  if (DAT_00512580 == '\0') {
    FUN_0048f180(local_6c);
  }
  else {
    FUN_0044ba40(local_6c);
  }
  FUN_00455e70(sStack_aa,local_ac);
  FUN_0044bd00(local_a6 - sStack_aa,local_a8 - local_ac);
  FUN_00458f20((int)local_6c,&local_ac);
  puVar1 = FUN_004752f0((undefined4 *)&local_ac);
  *param_3 = puVar1;
  FUN_00421c30(&local_ac);
  local_74 = 1;
  FUN_00401ea0(local_8c);
  FUN_004755e0();
  if (DAT_00512580 != '\0') {
    FUN_00401750(local_b0);
    FUN_0044f8a0((undefined *)local_6c);
    return 0;
  }
  FUN_00401750(local_b0);
  FUN_0048ecc0((undefined *)local_6c);
  return 0;
}


