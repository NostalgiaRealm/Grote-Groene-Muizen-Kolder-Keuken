
/* ==== FUN_12b0_0f2c @ 12b0:0f2c ==== 
 * signature: undefined __stdcall16far FUN_12b0_0f2c(void)
 * body: 12b0:0f2c-12b0:0f7a
 */

undefined2 __stdcall16far FUN_12b0_0f2c(void)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  bVar1 = false;
  uVar2 = FUN_12a0_0000();
  uVar4 = 0x12a8;
  iVar3 = FUN_12a8_0c72();
  if (iVar3 != 0) {
    uVar4 = 0x1600;
    iVar3 = FUN_1600_1576();
    if (iVar3 != -1) {
      uVar4 = 0x1600;
      FUN_1600_05ea();
      bVar1 = true;
    }
  }
  uVar4 = PRINTDLG(uVar4);
  if (bVar1) {
    FUN_1600_05ea(uVar2);
  }
  return uVar4;
}


