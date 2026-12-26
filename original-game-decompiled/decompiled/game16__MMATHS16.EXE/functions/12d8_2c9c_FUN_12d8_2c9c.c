
/* ==== FUN_12d8_2c9c @ 12d8:2c9c ==== 
 * signature: undefined __stdcall16far FUN_12d8_2c9c(void)
 * body: 12d8:2c9c-12d8:2e29
 */

undefined2 __stdcall16far FUN_12d8_2c9c(uint param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_1c [2];
  undefined2 *local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1298_205a(0,0,param_3);
  iVar2 = 0x100;
  do {
    if ((iVar2 < 9) || (iVar3 = iVar2, iVar1 = SETMESSAGEQUEUE(), iVar1 != 0)) goto LAB_12d8_2cde;
    iVar2 = iVar2 + -0x10;
  } while (8 < iVar2);
  iVar2 = SETMESSAGEQUEUE((uint *)&UINT_1610_1740,8,iVar3);
  if (iVar2 != 0) {
LAB_12d8_2cde:
    iVar2 = FUN_12e8_0040();
    if (iVar2 != 0) {
      local_1c[0] = 0;
      local_1c[1] = 0x10e;
      local_18 = (undefined2 *)0x1168;
      local_16 = 0;
      local_14 = 0;
      local_12 = param_3;
      local_10 = LOADICON();
      local_e = LOADCURSOR((uint *)&UINT_1610_1740,0x7f00);
      local_c = 6;
      local_a = 0;
      local_6 = 0x4fb0;
      local_4 = 0x1608;
      REGISTERCLASS((uint *)&UINT_1610_1740,local_1c);
      local_1c[0] = param_1 | 0x20;
      local_1c[1] = 0xf48;
      local_18 = (undefined2 *)0x1228;
      local_14 = 0x28;
      local_10 = 0;
      local_a = 0;
      local_6 = 0x4fc0;
      local_4 = 0x1608;
      REGISTERCLASS((uint *)&UINT_1610_1740,local_1c);
      local_1c[1] = 0x950;
      local_18 = (undefined2 *)&DAT_1610_14e8;
      local_6 = 0x4fcf;
      local_4 = 0x1608;
      REGISTERCLASS((uint *)&UINT_1610_1740,local_1c);
      if ((DAT_1610_0dc8 & 1) != 0) {
        local_1c[1] = 0x932;
        local_18 = (undefined2 *)&DAT_1610_14e8;
        local_10 = LOADICON((uint *)&UINT_1610_1740,0x1af5,0);
        local_6 = 0x4fe0;
        local_4 = 0x1608;
        iVar2 = REGISTERCLASS((uint *)&UINT_1610_1740,local_1c);
        if (iVar2 == 0) {
          return 0;
        }
      }
      FUN_1070_0000(0,5,1);
      FUN_1070_0000(5,0xc,1);
      FUN_1070_0000(1,0x13,1);
      FUN_1070_0000(1,0x14,1);
      FUN_1070_0000(0,0x18,1);
      FUN_1070_0000(1,0x1e,1);
      return 1;
    }
  }
  return 0;
}


