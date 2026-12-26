
/* ==== FUN_1558_0a2a @ 1558:0a2a ==== 
 * signature: undefined __stdcall16far FUN_1558_0a2a(void)
 * body: 1558:0a2a-1558:0a93
 */

void __stdcall16far FUN_1558_0a2a(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = FUN_1010_02c0(*param_2);
  iVar2 = (int)lVar3;
  if (lVar3 != 0) {
    iVar1 = FUN_1040_0964();
    iVar2 = 0;
    if (iVar1 != 0) {
      lVar3 = FUN_13a8_0000(0xf0002,*(undefined4 *)((int)lVar3 + 0x20));
      iVar2 = (int)lVar3;
      if (lVar3 == 0) {
        return;
      }
    }
  }
  FUN_1558_066c(CONCAT11((char)((uint)iVar2 >> 8),param_1),5,param_2,param_3);
  FUN_1220_0868();
  return;
}


