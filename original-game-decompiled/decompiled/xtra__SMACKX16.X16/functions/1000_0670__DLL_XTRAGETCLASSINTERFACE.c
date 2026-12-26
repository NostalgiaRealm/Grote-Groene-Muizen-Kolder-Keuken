
/* ==== _DLL_XTRAGETCLASSINTERFACE @ 1000:0670 ==== 
 * signature: bool __cdecl16far _DLL_XTRAGETCLASSINTERFACE(void)
 * body: 1000:0670-1000:06bc
 */

bool __cdecl16far _DLL_XTRAGETCLASSINTERFACE(void)

{
  long lVar1;
  undefined2 in_stack_00000014;
  undefined2 in_stack_00000016;
  int in_stack_00000018;
  undefined2 in_stack_0000001a;
  
  lVar1 = MOAEQUALID();
  if (lVar1 != 0) {
    *(undefined2 *)(in_stack_00000018 + 4) = in_stack_00000014;
    *(undefined2 *)(in_stack_00000018 + 6) = in_stack_00000016;
  }
  return lVar1 != 0;
}


