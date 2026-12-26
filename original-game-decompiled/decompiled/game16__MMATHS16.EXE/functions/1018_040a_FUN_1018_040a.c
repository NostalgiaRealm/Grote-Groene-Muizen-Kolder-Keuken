
/* ==== FUN_1018_040a @ 1018:040a ==== 
 * signature: undefined __stdcall16far FUN_1018_040a(void)
 * body: 1018:040a-1018:0443
 */

void __stdcall16far FUN_1018_040a(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (DAT_1610_2e05 != '\0') {
    uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar1 = *(int *)((int)DAT_1610_29f0 + 0x3aa);
    iVar2 = *(int *)((int)DAT_1610_29f0 + 0x3ac);
    if (iVar2 != 0 || iVar1 != 0) {
      FUN_1600_6118(CONCAT11((char)((uint)iVar1 >> 8),*(undefined1 *)0x913c),param_1,iVar1,iVar2);
    }
  }
  return;
}


