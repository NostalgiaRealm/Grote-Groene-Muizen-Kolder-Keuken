
/* ==== FUN_1550_0bd0 @ 1550:0bd0 ==== 
 * signature: undefined __stdcall16far FUN_1550_0bd0(void)
 * body: 1550:0bd0-1550:0c0d
 */

void __stdcall16far FUN_1550_0bd0(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_1550_0972(param_2,param_3);
  if (lVar2 != 0) {
    iVar1 = (int)lVar2 + 0x20;
    FUN_14b0_046a(CONCAT11((char)((uint)iVar1 >> 8),param_1),10,iVar1,(int)((ulong)lVar2 >> 0x10));
    FUN_1220_0868(9,*param_2);
  }
  return;
}


