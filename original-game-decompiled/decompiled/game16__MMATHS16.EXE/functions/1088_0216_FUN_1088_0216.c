
/* ==== FUN_1088_0216 @ 1088:0216 ==== 
 * signature: undefined __stdcall16far FUN_1088_0216(void)
 * body: 1088:0216-1088:02f4;1088:02f6-1088:03cc
 */

void __stdcall16far
FUN_1088_0216(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined2 uVar2;
  uint *unaff_CS;
  uint *puVar3;
  uint *puVar4;
  undefined4 local_6;
  
  if (DAT_1610_1454 != 0) {
    param_6 = 0xd;
  }
  if (param_5 != -1) {
    unaff_CS = (uint *)0x1070;
    FUN_1070_03f2(1,param_5);
  }
  iVar1 = (int)DAT_1610_07f2;
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  if (((DAT_1610_076e != 0) && (DAT_1610_07f6 != DAT_1610_05b0)) &&
     ((param_6 == 0xd || (param_6 == 9)))) {
    local_6 = 0xf00021;
    if (param_6 == 9) {
      local_6 = 0xa000c9;
    }
    if ((DAT_1610_2d3a != 0) && (param_6 == 9)) {
      puVar3 = unaff_CS;
      if (*(int *)(iVar1 + 0x38) != 9) {
        *(undefined2 *)(iVar1 + 0x38) = 9;
        puVar3 = (uint *)&UINT_1610_1740;
        SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x38));
      }
      uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      if (*(int *)((int)DAT_1610_07f2 + 0x3e) != 2) {
        *(undefined2 *)((int)DAT_1610_07f2 + 0x3e) = 2;
        SETBKMODE(puVar3,*(undefined2 *)((int)DAT_1610_07f2 + 0x3e));
      }
      POLYGON();
      return;
    }
    PATBLT(unaff_CS,local_6,param_4 - param_2,param_3 - param_1,param_2,param_1);
    return;
  }
  if (DAT_1610_07f6 == DAT_1610_05b0) {
    if (param_4 - param_2 < DAT_1610_2d3e) {
      param_4 = param_2 + DAT_1610_2d3e;
    }
    if (param_3 - param_1 < DAT_1610_2d3e) {
      param_3 = param_1 + DAT_1610_2d3e;
    }
    param_3 = param_3 + DAT_1610_2d3e;
    param_4 = param_4 + DAT_1610_2d3e;
  }
  else {
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
  }
  puVar3 = unaff_CS;
  if (*(int *)(iVar1 + 0x38) != param_6) {
    *(int *)(iVar1 + 0x38) = param_6;
    puVar3 = (uint *)&UINT_1610_1740;
    SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x38));
  }
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  puVar4 = puVar3;
  if (*(int *)((int)DAT_1610_07f2 + 0x3e) != 2) {
    *(undefined2 *)((int)DAT_1610_07f2 + 0x3e) = 2;
    puVar4 = (uint *)&UINT_1610_1740;
    SETBKMODE(puVar3,*(undefined2 *)((int)DAT_1610_07f2 + 0x3e));
  }
  if ((*(byte *)((int)DAT_1610_07f2 + 0x41) & 0x80) == 0) {
    puVar4 = (uint *)0x1060;
    FUN_1060_0ee8();
  }
  RECTANGLE(puVar4,param_4,param_3,param_2,param_1);
  return;
}


