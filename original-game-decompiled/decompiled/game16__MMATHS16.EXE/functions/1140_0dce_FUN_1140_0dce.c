
/* ==== FUN_1140_0dce @ 1140:0dce ==== 
 * signature: undefined __stdcall16far FUN_1140_0dce(void)
 * body: 1140:0dce-1140:0e0a;1140:0e0c-1140:0e1c;1140:0e1e-1140:0e88
 */

void __stdcall16far FUN_1140_0dce(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  bVar1 = *(byte *)(iVar2 + 1) & 0x3f;
  if (*(char *)0x913c != '\0') {
    if (9 < bVar1) {
      if (bVar1 == 0x20) {
        FUN_1218_10be(*(undefined1 *)(iVar2 + 0x15));
      }
      else if ((bVar1 == 0x21) || (bVar1 == 0x23)) {
        FUN_1158_07a8();
      }
    }
    FUN_1040_0f0c(*(undefined1 *)(iVar2 + 10));
    FUN_1018_039a(*(undefined1 *)(iVar2 + 0xb));
  }
  FUN_1140_0bfe(0,param_1,bVar1 + 8,*(byte *)(iVar2 + 0x16) & 0xf,param_2[2],
                *(undefined2 *)(param_2 + 5));
  if (*(char *)0x913c != '\0') {
    FUN_1040_0edc();
  }
  return;
}


