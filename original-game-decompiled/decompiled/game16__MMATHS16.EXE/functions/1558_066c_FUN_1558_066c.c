
/* ==== FUN_1558_066c @ 1558:066c ==== 
 * signature: undefined __stdcall16far FUN_1558_066c(void)
 * body: 1558:066c-1558:06ad
 */

void __stdcall16far
FUN_1558_066c(undefined1 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(*param_3);
  if (lVar2 != 0) {
    iVar1 = (int)lVar2 + 0x20;
    FUN_14b0_046a(CONCAT11((char)((uint)iVar1 >> 8),param_1),param_2,iVar1,
                  (int)((ulong)lVar2 >> 0x10));
    FUN_13a8_01b6(1,*param_3);
  }
  return;
}


