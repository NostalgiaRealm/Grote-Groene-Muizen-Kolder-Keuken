
/* ==== FUN_11b8_133c @ 11b8:133c ==== 
 * signature: undefined __stdcall16far FUN_11b8_133c(void)
 * body: 11b8:133c-11b8:139b
 */

undefined4 * __stdcall16far FUN_11b8_133c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 local_12 [8];
  undefined4 local_a;
  undefined4 local_6;
  
  puVar1 = (undefined4 *)
           FUN_11b8_12d6(local_12,*(int *)0x9152 + 0x10,*(undefined2 *)0x9154,*(int *)0x9152,
                         *(undefined2 *)0x9154);
  local_a = *puVar1;
  local_6 = puVar1[1];
  FUN_10d0_0120(&local_a,unaff_SS);
  FUN_10d0_0120(&local_6,unaff_SS);
  *param_1 = local_a;
  param_1[1] = local_6;
  return param_1;
}


