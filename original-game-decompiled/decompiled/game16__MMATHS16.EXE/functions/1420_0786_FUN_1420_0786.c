
/* ==== FUN_1420_0786 @ 1420:0786 ==== 
 * signature: undefined __stdcall16far FUN_1420_0786(void)
 * body: 1420:0786-1420:0813
 */

undefined2 __stdcall16far FUN_1420_0786(undefined2 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined2 local_8;
  int *local_6;
  
  FUN_1010_0546(&local_c,unaff_SS);
  local_6 = (int *)FUN_10b0_082a(param_2._2_2_,0x414c5254);
  FUN_1148_1b62(local_6);
  local_14 = *(undefined4 *)*local_6;
  uStack_10 = ((undefined4 *)*local_6)[1];
  FUN_1420_072c(&local_1c,unaff_SS,&local_14,unaff_SS);
  puVar1 = (undefined4 *)*local_6;
  iVar2 = ((int *)local_6)[1];
  *puVar1 = local_1c;
  puVar1[1] = uStack_18;
  FUN_12c8_0d7c();
  local_8 = FUN_1600_03a0(param_1,param_2);
  FUN_1010_0592(local_c);
  return local_8;
}


