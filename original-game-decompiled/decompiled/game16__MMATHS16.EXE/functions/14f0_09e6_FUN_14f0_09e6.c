
/* ==== FUN_14f0_09e6 @ 14f0:09e6 ==== 
 * signature: undefined __stdcall16far FUN_14f0_09e6(void)
 * body: 14f0:09e6-14f0:0a26
 */

void __stdcall16far FUN_14f0_09e6(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  cVar1 = FUN_1538_00ac(&local_6,unaff_SS,param_2,param_3);
  if (cVar1 == '\0') {
    FUN_14f0_0000(param_2,param_3,0x80040bb9);
    return;
  }
  *param_1 = local_6;
  return;
}


