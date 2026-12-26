
/* ==== FUN_1478_0890 @ 1478:0890 ==== 
 * signature: undefined __cdecl16far FUN_1478_0890(void)
 * body: 1478:0890-1478:08ad
 */

undefined2 __cdecl16far FUN_1478_0890(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  *(undefined4 *)((int)uVar1 + 0x18) = param_2;
  return 0;
}


