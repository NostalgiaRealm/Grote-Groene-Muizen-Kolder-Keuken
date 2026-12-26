
/* ==== FUN_005020ae @ 005020ae ==== 
 * signature: float10 __cdecl FUN_005020ae(int param_1, int param_2)
 * body: 005020ae-00502141
 */

float10 __cdecl FUN_005020ae(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_0050216e(param_2);
  if (iVar1 == 0) {
    FUN_005019c1();
    FUN_00502142(param_1);
  }
  else {
    FUN_005019c1();
    iVar1 = FUN_00504d11();
    if (iVar1 == 0) {
      FUN_00502142(param_1);
    }
  }
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}


