
/* ==== _DLL_XTRAGETCLASSFORM @ 1000:0730 ==== 
 * signature: undefined2 __cdecl16far _DLL_XTRAGETCLASSFORM(void)
 * body: 1000:0730-1000:0789
 */

undefined2 __cdecl16far _DLL_XTRAGETCLASSFORM(void)

{
  undefined2 *puVar1;
  undefined2 in_stack_0000000c;
  undefined2 in_stack_0000000e;
  undefined2 in_stack_00000010;
  undefined2 in_stack_00000012;
  undefined2 in_stack_00000014;
  undefined2 in_stack_00000016;
  undefined4 *in_stack_00000018;
  undefined2 in_stack_0000001a;
  
  puVar1 = (undefined2 *)*in_stack_00000018;
  *puVar1 = in_stack_0000000c;
  ((undefined2 *)puVar1)[1] = in_stack_0000000e;
  puVar1 = (undefined2 *)in_stack_00000018[1];
  *puVar1 = in_stack_00000010;
  ((undefined2 *)puVar1)[1] = in_stack_00000012;
  puVar1 = (undefined2 *)in_stack_00000018[2];
  *puVar1 = in_stack_00000014;
  ((undefined2 *)puVar1)[1] = in_stack_00000016;
  *(undefined1 *)(in_stack_00000018 + 3) = 1;
  return 1;
}


