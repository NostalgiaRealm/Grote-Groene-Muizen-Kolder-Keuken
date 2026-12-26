
/* ==== FUN_14e0_147e @ 14e0:147e ==== 
 * signature: undefined __stdcall16far FUN_14e0_147e(void)
 * body: 14e0:147e-14e0:14d5
 */

void __stdcall16far
FUN_14e0_147e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_e [8];
  undefined1 local_6 [4];
  
  cVar1 = FUN_14e0_0c32(local_e,unaff_SS,param_4,param_5);
  if (cVar1 != '\0') {
    cVar1 = FUN_1310_0936();
    while (cVar1 != '\0') {
      FUN_1028_0b4e(local_6,unaff_SS);
      FUN_14e0_1456(param_3,param_4,param_5);
      FUN_14e0_0c32(local_e,unaff_SS,param_4,param_5);
      cVar1 = FUN_1310_0936();
    }
  }
  return;
}


