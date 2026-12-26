
/* ==== FUN_1300_11e2 @ 1300:11e2 ==== 
 * signature: undefined __stdcall16far FUN_1300_11e2(void)
 * body: 1300:11e2-1300:1211
 */

undefined2 __stdcall16far FUN_1300_11e2(void)

{
  int in_stack_00000010;
  undefined2 in_stack_00000012;
  
  FUN_1010_0d48(0,0,in_stack_00000010 + 4,in_stack_00000012);
  *(byte *)(in_stack_00000010 + 0xc) = *(byte *)(in_stack_00000010 + 0xc) | 0x80;
  return 0;
}


