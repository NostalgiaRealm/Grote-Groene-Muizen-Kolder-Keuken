
/* ==== FUN_1398_047a @ 1398:047a ==== 
 * signature: undefined __stdcall16far FUN_1398_047a(void)
 * body: 1398:047a-1398:04fe;1398:0500-1398:0507
 */

undefined2 __stdcall16far
FUN_1398_047a(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
             char *param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = FUN_1008_103c((int)*param_5);
  if (DAT_1610_0b36 != '\0') {
    FUN_1450_37be(param_5,param_6);
  }
  iVar1 = FUN_1008_0fde(iVar1 + -0x40,&local_a);
  if (iVar1 == 0) {
    *param_4 = local_6;
    ((undefined2 *)param_4)[1] = 0;
    *param_3 = local_4;
    ((undefined2 *)param_3)[1] = 0;
    *param_2 = local_8;
    ((undefined2 *)param_2)[1] = 0;
    *param_1 = local_a;
    ((undefined2 *)param_1)[1] = 0;
    return 1;
  }
  return 0;
}


