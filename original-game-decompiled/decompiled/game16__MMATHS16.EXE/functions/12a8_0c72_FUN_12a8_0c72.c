
/* ==== FUN_12a8_0c72 @ 12a8:0c72 ==== 
 * signature: undefined __stdcall16far FUN_12a8_0c72(void)
 * body: 12a8:0c72-12a8:0ca8
 */

undefined2 __stdcall16far FUN_12a8_0c72(char param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_4 [2];
  
  iVar1 = FUN_12a8_0a4e(local_4,unaff_SS,param_1 + 'A');
  if ((iVar1 != -1) && (*(char *)(iVar1 + 0x19a0) == '\x02')) {
    return 1;
  }
  return 0;
}


