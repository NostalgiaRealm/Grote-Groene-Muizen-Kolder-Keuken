
/* ==== FUN_1010_5f26 @ 1010:5f26 ==== 
 * signature: undefined __cdecl16far FUN_1010_5f26(void)
 * body: 1010:5f26-1010:5f48
 */

void __cdecl16far
FUN_1010_5f26(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  uVar2 = 2;
  uVar1 = GLOBALALLOC(unaff_CS,param_1,param_2);
  *param_3 = uVar1;
  GLOBALLOCK(0x1088,uVar1,uVar2);
  return;
}


