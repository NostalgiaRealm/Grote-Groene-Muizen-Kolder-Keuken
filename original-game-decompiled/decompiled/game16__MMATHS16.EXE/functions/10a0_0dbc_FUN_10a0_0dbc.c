
/* ==== FUN_10a0_0dbc @ 10a0:0dbc ==== 
 * signature: undefined FUN_10a0_0dbc(void)
 * body: 10a0:0dbc-10a0:0ddc
 */

void FUN_10a0_0dbc(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  uVar2 = FUN_1008_0440();
  *(undefined2 *)(unaff_BP + -4) = uVar2;
  FUN_10a0_0e2c();
  return;
}


