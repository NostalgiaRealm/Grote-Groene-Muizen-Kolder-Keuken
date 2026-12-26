
/* ==== FUN_1098_0b2c @ 1098:0b2c ==== 
 * signature: undefined __stdcall16far FUN_1098_0b2c(void)
 * body: 1098:0b2c-1098:0b8c;1098:0b8e-1098:0bd6;1098:0bd8-1098:0be0;1098:0be2-1098:0c08
 */

void __stdcall16far FUN_1098_0b2c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  
  piVar3 = (int *)*param_2;
  iVar1 = *piVar3;
  iVar2 = ((int *)piVar3)[1];
  *(undefined2 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x12) = 0;
  *(int *)(iVar1 + 0x20) = param_1;
  *(undefined4 *)(iVar1 + 0x26) = 0;
  *(undefined4 *)(iVar1 + 0x2e) = 0;
  if (param_1 < 0x10) {
    *(undefined2 *)(iVar1 + 0x1e) = 0;
    *(undefined2 *)(iVar1 + 0x22) = 1;
    *(int *)(iVar1 + 0x24) = param_1;
    lVar4 = FUN_1098_0c0a();
  }
  else {
    *(undefined2 *)(iVar1 + 0x1e) = 0x10;
    *(undefined2 *)(iVar1 + 0x22) = 3;
    if (param_1 == 0x10) {
      *(undefined2 *)(iVar1 + 0x24) = 5;
    }
    else {
      *(undefined2 *)(iVar1 + 0x24) = 8;
    }
    lVar4 = DAT_1610_2af4;
    if (DAT_1610_2af4 == 0) {
      FUN_1070_0370();
      DAT_1610_2af4 = FUN_1120_0c62(0x10);
      FUN_1070_0370();
      lVar4 = DAT_1610_2af4;
      if (DAT_1610_2af4 == 0) {
        FUN_1258_0cd0(param_2);
        return;
      }
    }
  }
  *(undefined2 *)(iVar1 + 0x2a) = (int)lVar4;
  *(undefined2 *)(iVar1 + 0x2c) = (int)((ulong)lVar4 >> 0x10);
  return;
}


