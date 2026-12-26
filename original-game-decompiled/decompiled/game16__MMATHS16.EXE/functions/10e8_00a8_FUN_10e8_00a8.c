
/* ==== FUN_10e8_00a8 @ 10e8:00a8 ==== 
 * signature: undefined __stdcall16far FUN_10e8_00a8(void)
 * body: 10e8:00a8-10e8:0259
 */

void __stdcall16far
FUN_10e8_00a8(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5)

{
  char cVar1;
  undefined2 unaff_SS;
  
  if ((param_1 == 6) && (param_2 == 0)) {
    FUN_1578_0eb6(param_5,param_3,param_4);
    FUN_10e8_03d9();
    return;
  }
  if ((*(int *)0x8780 == 6) && (*(int *)0x8782 == 0)) {
    FUN_1578_0eb6(param_5,*(undefined2 *)0x8784,*(undefined2 *)0x8786);
    FUN_10e8_03d9();
    return;
  }
  cVar1 = FUN_1240_0748(0x8780,0x1608,&param_1,unaff_SS);
  if (cVar1 != '\0') {
    FUN_10e8_025d();
    return;
  }
  FUN_10e8_02a0();
  return;
}


