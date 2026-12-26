
/* ==== FUN_1030_0352 @ 1030:0352 ==== 
 * signature: undefined __cdecl16far FUN_1030_0352(void)
 * body: 1030:0352-1030:036e
 */

undefined2 __cdecl16far FUN_1030_0352(void)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)DAT_1610_29f8 + 0x16f6);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (undefined2)(1000 / (long)iVar1);
  }
  return uVar2;
}


