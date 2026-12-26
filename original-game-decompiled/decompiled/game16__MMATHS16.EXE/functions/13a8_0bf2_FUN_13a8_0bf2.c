
/* ==== FUN_13a8_0bf2 @ 13a8:0bf2 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0bf2(void)
 * body: 13a8:0bf2-13a8:0c5e;13a8:0c60-13a8:0ca0
 */

long __stdcall16far FUN_13a8_0bf2(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  long lVar4;
  undefined1 local_c [4];
  uint local_8;
  long local_6;
  
  local_8 = 0;
  local_6 = FUN_1010_0122(param_2);
  lVar4 = (ulong)local_8 << 0x10;
  if (local_6 != 0) {
    cVar1 = FUN_13d0_0000(local_6);
    if (cVar1 == '\0') {
      cVar1 = FUN_1040_0e20(local_c,unaff_SS,param_2);
      if (cVar1 == '\0') {
        return 0;
      }
      FUN_1040_0c48();
    }
    uVar3 = FUN_13a8_0000(0xf0002,*(undefined4 *)((int)local_6 + 0x20));
    lVar4 = (ulong)local_8 << 0x10;
    if ((int)((ulong)uVar3 >> 0x10) == 0) {
      uVar2 = (undefined2)((ulong)param_1 >> 0x10);
      if ((int)uVar3 == 0) {
        lVar4 = FUN_1440_0d8a(*(undefined2 *)((int)param_1 + 0x18),param_2,local_6);
      }
      else {
        lVar4 = (ulong)local_8 << 0x10;
        if ((int)uVar3 == 1) {
          lVar4 = FUN_13c0_2066(*(undefined2 *)((int)param_1 + 0x18),param_2,local_6);
        }
      }
    }
  }
  return lVar4;
}


