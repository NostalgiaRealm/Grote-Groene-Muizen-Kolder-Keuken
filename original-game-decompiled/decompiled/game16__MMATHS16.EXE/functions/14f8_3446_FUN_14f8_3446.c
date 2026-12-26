
/* ==== FUN_14f8_3446 @ 14f8:3446 ==== 
 * signature: undefined __stdcall16far FUN_14f8_3446(void)
 * body: 14f8:3446-14f8:348c
 */

undefined2 __stdcall16far FUN_14f8_3446(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  undefined2 local_4;
  
  local_4 = FUN_1078_16f6(8,local_c,unaff_SS,*param_2);
  FUN_1290_0586(local_c,unaff_SS);
  puVar1 = (undefined4 *)FUN_1500_679c(local_14,local_c,unaff_SS);
  *param_1 = *puVar1;
  ((undefined4 *)param_1)[1] = puVar1[1];
  return local_4;
}


